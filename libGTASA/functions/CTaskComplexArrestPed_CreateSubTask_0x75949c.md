# Function: `CreateSubTask`

> **Qualified Name:** `CTaskComplexArrestPed::CreateSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x75949c` |
| **Signature** | `CTask * CreateSubTask(CTaskComplexArrestPed * this, int iSubTaskType, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexArrestPed` |
| **Class** | `CTaskComplexArrestPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 179 |
| **Body Range** | `0x75949c` .. `0x759767` |

## Function Metadata

**Comment:**

TaskPolice.cpp:571
DWARF DIE: 104d169
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateSubTask(CTaskComplexArrestPed * this, int iSubTaskType, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x75949c
 * Qualified namespace: CTaskComplexArrestPed
 * Class / struct (namespace): CTaskComplexArrestPed
 * Signature: CTask * CreateSubTask(CTaskComplexArrestPed * this, int iSubTaskType, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexOpenDriverDoor @ 0x31bd90 | CTaskComplexOpenDriverDoor
 * CALLEE: CTaskComplexKillPedOnFoot @ 0x328040 | CTaskComplexKillPedOnFoot
 * CALLEE: CTaskSimpleWaitUntilPedIsOutCar @ 0x32ca20 | CTaskSimpleWaitUntilPedIsOutCar
 * CALLEE: IsDriver @ 0x323c90 | CVehicle
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: CTaskComplexDragPedFromCar @ 0x31b560 | CTaskComplexDragPedFromCar
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: CTaskComplexOpenPassengerDoor @ 0x31d770 | CTaskComplexOpenPassengerDoor
 * CALLEE: CTaskComplexDestroyCar @ 0x328500 | CTaskComplexDestroyCar
 * TYPE: undefined4 | undefined4
 * TYPE: CPed * | CPed
 * TYPE: int | int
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
 * TYPE: CTaskSimpleWaitUntilPedIsOutCar * | CTaskSimpleWaitUntilPedIsOutCar
 * TYPE: CTaskComplexArrestPed * | CTaskComplexArrestPed
 * TYPE: CTaskComplexKillPedOnFoot * | CTaskComplexKillPedOnFoot
 * TYPE: CTaskComplexDragPedFromCar * | CTaskComplexDragPedFromCar
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTaskComplexDestroyCar * | CTaskComplexDestroyCar
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: CMatrix * | CMatrix
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: byte | byte
 * TYPE: CTask * | CTask
 * TYPE: bool | bool
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskPolice.cpp:571
   DWARF DIE: 104d169
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateSubTask(CTaskComplexArrestPed * this, int iSubTaskType,
   CPed * pPed) */

CTask * __thiscall
CTaskComplexArrestPed::CreateSubTask(CTaskComplexArrestPed *this,int iSubTaskType,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  byte bVar3;
  CTaskComplex *ppAddress;
  bool bVar4;
  CTask *pCVar5;
  CTaskComplexKillPedOnFoot *this_00;
  CTaskSimpleWaitUntilPedIsOutCar *this_01;
  CVehicle *pCVar6;
  CTaskComplexDragPedFromCar *this_02;
  CTaskComplex *this_03;
  CTaskComplexDestroyCar *this_04;
  CMatrix *pCVar7;
  CMatrix *pCVar8;
  CPed *this_05;
  undefined4 uVar9;
  CVector local_40;
  
                    /* Unresolved local var: CTask * pSubTask@[???] */
  if (0x38a < iSubTaskType) {
    if (iSubTaskType < 0x3eb) {
      if (iSubTaskType != 0x38b) {
        if (iSubTaskType != 1000) {
          return (CTask *)0x0;
        }
        this_00 = CTask::operator_new(0x50);
        CTaskComplexKillPedOnFoot::CTaskComplexKillPedOnFoot(this_00,this->m_pTargetPed,-1,0,0,0,1);
        return (CTask *)this_00;
      }
                    /* Begin: lexical_block_4
                       Unresolved local var: float fTargetRadius@[???] */
      uVar9 = 0x40400000;
      if ((*(ulong *)&(this->m_pTargetPed->m_nPedFlags).field_0x8 & 0x40) != 0) {
        uVar9 = 0x40800000;
      }
      this_03 = CTask::operator_new(0x60);
      this_05 = this->m_pTargetPed;
                    /* Begin: inline void
                       CTaskComplexSeekEntity(CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>
                       * this, CEntity * pEntity, int iMaxSeekTime, int iPeriod, float
                       fTargetRadius, float fSlowDownDistance, float
                       fFollowNodeThresholdHeightChange, bool8 bPlayTiredAnim, bool8
                       bFaceEntityWhenDone) */
      CTaskComplex::CTaskComplex(this_03);
      (this_03->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexSeekEntity_0092bdc8;
      ppAddress = this_03 + 1;
      (ppAddress->super_CTask)._vptr_CTask = (_func_int **)this_05;
      *(undefined8 *)((long)&this_03[1].m_pSubTask + 4) = 0x40000000;
      *(undefined4 *)((long)&this_03[2].super_CTask._vptr_CTask + 4) = 0x40000000;
      bVar3 = *(undefined1 *)((long)&this_03[3].m_pSubTask + 4);
      this_03[1].super_CTask.m_pParent = (CTask *)0x3e80000c350;
                    /* Begin: inline void
                       CEntitySeekPosCalculatorStandard(CEntitySeekPosCalculatorStandard * this) */
      *(byte *)((long)&this_03[3].m_pSubTask + 4) = bVar3 & 0xf0 | 3;
      this_03[3].super_CTask.m_pParent = (CTask *)&PTR_ComputeEntitySeekPos_0092be40;
      *(undefined4 *)&this_03[1].m_pSubTask = uVar9;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
      *(undefined2 *)&this_03[2].m_pSubTask = 0;
      this_03[2].super_CTask.m_pParent = (CTask *)0x0;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
      *(undefined2 *)((long)&this_03[3].super_CTask._vptr_CTask + 4) = 0;
      *(undefined8 *)((long)&this_03[2].m_pSubTask + 4) = 0;
      *(undefined4 *)&this_03[3].m_pSubTask = 6;
    }
    else {
      if (iSubTaskType == 0x3eb) {
        this_04 = CTask::operator_new(0x38);
        CTaskComplexDestroyCar::CTaskComplexDestroyCar
                  (this_04,this->m_pTargetPed->m_pMyVehicle,0,0,0);
        return (CTask *)this_04;
      }
      if (iSubTaskType != 0x44c) {
        return (CTask *)0x0;
      }
      pCVar6 = this->m_pTargetPed->m_pMyVehicle;
      if ((pCVar6 != (CVehicle *)0x0) &&
         (bVar4 = CVehicle::IsDriver(pCVar6,this->m_pTargetPed), bVar4)) {
                    /* Begin: inline void SetStatus(CEntity * this, int32 nStatus) */
        pCVar6 = this->m_pTargetPed->m_pMyVehicle;
                    /* Begin: inline void SetIsHandbrakeOn(CVehicle * this, bool bNewIsHandbrakeOn)
                        */
        pCVar6->m_nVehicleFlags = (CVehicleFlags)((ulong)pCVar6->m_nVehicleFlags | 0x20);
        pCVar6 = this->m_pTargetPed->m_pMyVehicle;
        (pCVar6->super_CPhysical).super_CEntity.m_info =
             (CEntityInfo)((byte)(pCVar6->super_CPhysical).super_CEntity.m_info & 7 | 0x48);
      }
      this_03 = CTask::operator_new(0x28);
      this_05 = this->m_pTargetPed;
                    /* Begin: inline void CTaskSimpleArrestPed(CTaskSimpleArrestPed * this, CPed *
                       pArrestedPed) */
      CTaskSimple::CTaskSimple((CTaskSimple *)this_03);
      (this_03->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskSimpleArrestPed_0093ad80;
      ppAddress = (CTaskComplex *)&this_03->m_pSubTask;
      *(CPed **)ppAddress = this_05;
      *(undefined1 *)&this_03[1].super_CTask._vptr_CTask = 0;
      this_03[1].super_CTask.m_pParent = (CTask *)0x0;
    }
    if (this_05 != (CPed *)0x0) {
      CEntity::RegisterReference((CEntity *)this_05,(CEntity **)ppAddress);
    }
    return &this_03->super_CTask;
  }
  if (0x2d7 < iSubTaskType) {
    if (iSubTaskType == 0x2d8) {
      pCVar5 = CTask::operator_new(0x70);
      CTaskComplexOpenPassengerDoor::CTaskComplexOpenPassengerDoor
                ((CTaskComplexOpenPassengerDoor *)pCVar5,this->m_pTargetPed->m_pMyVehicle,8);
      return pCVar5;
    }
    if (iSubTaskType != 0x33d) {
      return (CTask *)0x0;
    }
                    /* Begin: lexical_block_0
                       Unresolved local var: CVector vDir@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar8 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar7 = (this->m_pTargetPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar1 = &(this->m_pTargetPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar7 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar7->tx;
    }
    pCVar2 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar8 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar8->tx;
    }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    local_40.super_RwV3d.x =
         (pCVar1->m_translate).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x;
    local_40.super_RwV3d.y =
         (pCVar1->m_translate).super_RwV3d.y - (pCVar2->m_translate).super_RwV3d.y;
    local_40.super_RwV3d.z =
         (pCVar1->m_translate).super_RwV3d.z - (pCVar2->m_translate).super_RwV3d.z;
    this_01 = CTask::operator_new(0x28);
    CTaskSimpleWaitUntilPedIsOutCar::CTaskSimpleWaitUntilPedIsOutCar
              (this_01,this->m_pTargetPed,&local_40);
    return (CTask *)this_01;
  }
  if (iSubTaskType == 0x2bf) {
    this_02 = CTask::operator_new(0x78);
    CTaskComplexDragPedFromCar::CTaskComplexDragPedFromCar(this_02,this->m_pTargetPed,100000);
    return (CTask *)this_02;
  }
  if (iSubTaskType != 0x2d2) {
    return (CTask *)0x0;
  }
  pCVar5 = CTask::operator_new(0x70);
  CTaskComplexOpenDriverDoor::CTaskComplexOpenDriverDoor
            ((CTaskComplexOpenDriverDoor *)pCVar5,this->m_pTargetPed->m_pMyVehicle);
  return pCVar5;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x75949c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7594bc` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x38a, 4), (register, 0x4008, 4)` | Signed integer less-than (<) |
| 2 | `0x7594bc` | **CBRANCH** | `` | `(ram, 0x7594f4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 3 | `0x7594c4` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x2d7, 4), (register, 0x4008, 4)` | Signed integer less-than (<) |
| 4 | `0x7594c4` | **CBRANCH** | `` | `(ram, 0x759538, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 5 | `0x7594c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x2bf, 4)` | Integer equality comparison (==) |
| 6 | `0x7594cc` | **CBRANCH** | `` | `(ram, 0x759640, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x7594d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x2d2, 4)` | Integer inequality comparison (!=) |
| 8 | `0x7594d4` | **CBRANCH** | `` | `(ram, 0x759750, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x7594dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x70, 8)` | Direct function call |
| 10 | `0x7594e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x7594e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7594e8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x7594e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7594ec` | **CALL** | `` | `(ram, 0x31bd90, 8), (unique, 0x10000892, 8), (register, 0x4008, 8)` | Direct function call |
| 15 | `0x7594ec` | **CAST** | `(unique, 0x10000892, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 16 | `0x7594f8` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4008, 4), (const, 0x3eb, 4)` | Signed integer less-than (<) |
| 17 | `0x7594f8` | **CBRANCH** | `` | `(ram, 0x7595b4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 18 | `0x7594fc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x38b, 4)` | Integer inequality comparison (!=) |
| 19 | `0x759500` | **CBRANCH** | `` | `(ram, 0x759660, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x759504` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x3e8, 4)` | Integer inequality comparison (!=) |
| 21 | `0x759508` | **CBRANCH** | `` | `(ram, 0x759750, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x759510` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 23 | `0x759514` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x759514` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x759530` | **CALL** | `` | `(ram, 0x328040, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 26 | `0x759538` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x2d8, 4)` | Integer equality comparison (==) |
| 27 | `0x75953c` | **CBRANCH** | `` | `(ram, 0x75970c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x759540` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x33d, 4)` | Integer inequality comparison (!=) |
| 29 | `0x759544` | **CBRANCH** | `` | `(ram, 0x759750, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x759548` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x759548` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x75954c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x75954c` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x75954c` | **PTRSUB** | `(unique, 0x100003cd, 8)` | `(unique, 0x1000013c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x75954c` | **PTRSUB** | `(unique, 0x10000546, 8)` | `(unique, 0x100003cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x75954c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000546, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x759550` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x759550` | **PTRSUB** | `(unique, 0x100003dd, 8)` | `(unique, 0x1000014c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x759550` | **PTRSUB** | `(unique, 0x10000556, 8)` | `(unique, 0x100003dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x759550` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000556, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x759558` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x759558` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x759558` | **PTRSUB** | `(unique, 0x100003ed, 8)` | `(unique, 0x1000015c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x759558` | **PTRSUB** | `(unique, 0x10000566, 8)` | `(unique, 0x100003ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x759558` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000566, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x75955c` | **PTRSUB** | `(unique, 0x1000016c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x75955c` | **PTRSUB** | `(unique, 0x100003fd, 8)` | `(unique, 0x1000016c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x75955c` | **PTRSUB** | `(unique, 0x10000576, 8)` | `(unique, 0x100003fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x75955c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000576, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x759560` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 51 | `0x759564` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x759568` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 53 | `0x759568` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000085a, 8), (unique, 0x10000862, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x759568` | **COPY** | `(unique, 0x1000085a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 55 | `0x759568` | **COPY** | `(unique, 0x10000862, 8)` | `(unique, 0x10000872, 8)` | Direct copy/assignment of a value |
| 56 | `0x759568` | **CAST** | `(unique, 0x10000872, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 57 | `0x75956c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x759570` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 59 | `0x759574` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 60 | `0x759574` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000084a, 8), (unique, 0x10000852, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x759574` | **COPY** | `(unique, 0x1000084a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 62 | `0x759574` | **COPY** | `(unique, 0x10000852, 8)` | `(unique, 0x1000087a, 8)` | Direct copy/assignment of a value |
| 63 | `0x759574` | **CAST** | `(unique, 0x1000087a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 64 | `0x759578` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000586, 8)` | Load value from memory address |
| 65 | `0x759578` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 66 | `0x759578` | **PTRSUB** | `(unique, 0x1000018c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x759578` | **PTRSUB** | `(unique, 0x10000194, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x759578` | **PTRSUB** | `(unique, 0x1000040d, 8)` | `(unique, 0x1000018c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x759578` | **PTRSUB** | `(unique, 0x10000415, 8)` | `(unique, 0x10000194, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x759578` | **PTRSUB** | `(unique, 0x10000586, 8)` | `(unique, 0x1000040d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x759578` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000415, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x75957c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 73 | `0x75957c` | **PTRSUB** | `(unique, 0x100001a4, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x75957c` | **PTRSUB** | `(unique, 0x10000425, 8)` | `(unique, 0x100001a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x75957c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000425, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x759580` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000059e, 8)` | Load value from memory address |
| 77 | `0x759580` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 78 | `0x759580` | **PTRSUB** | `(unique, 0x100001b4, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x759580` | **PTRSUB** | `(unique, 0x100001bc, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x759580` | **PTRSUB** | `(unique, 0x10000435, 8)` | `(unique, 0x100001b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x759580` | **PTRSUB** | `(unique, 0x1000043d, 8)` | `(unique, 0x100001bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x759580` | **PTRSUB** | `(unique, 0x1000059e, 8)` | `(unique, 0x10000435, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x759580` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000043d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x759584` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 85 | `0x759584` | **PTRSUB** | `(unique, 0x100001cc, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x759584` | **PTRSUB** | `(unique, 0x1000044d, 8)` | `(unique, 0x100001cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x759584` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000044d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x759588` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 89 | `0x75958c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 90 | `0x759590` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 91 | `0x75959c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 92 | `0x75959c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(register, 0x5000, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x75959c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x5020, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x75959c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0x5040, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x7595a0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 96 | `0x7595a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x7595ac` | **CALL** | `` | `(ram, 0x32ca20, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 98 | `0x7595ac` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x7595ac` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x7595ac` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x7595b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x3eb, 4)` | Integer equality comparison (==) |
| 102 | `0x7595b8` | **CBRANCH** | `` | `(ram, 0x75972c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 103 | `0x7595bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x44c, 4)` | Integer inequality comparison (!=) |
| 104 | `0x7595c0` | **CBRANCH** | `` | `(ram, 0x759750, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 105 | `0x7595c4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 106 | `0x7595c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x7595c8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 108 | `0x7595c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x7595cc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 110 | `0x7595cc` | **CBRANCH** | `` | `(ram, 0x759604, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 111 | `0x7595d0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x323c90, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 112 | `0x7595d4` | **CBRANCH** | `` | `(ram, 0x759604, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 113 | `0x7595d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 114 | `0x7595d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x7595e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 116 | `0x7595e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x7595e4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 118 | `0x7595e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x7595e8` | **INT_OR** | `(register, 0x4048, 8)` | `(unique, 0x100008a2, 8), (const, 0x20, 8)` | Bitwise OR |
| 120 | `0x7595e8` | **CAST** | `(unique, 0x100008a2, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 121 | `0x7595ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100008aa, 8)` | Store value to memory address |
| 122 | `0x7595ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x7595ec` | **CAST** | `(unique, 0x100008aa, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 124 | `0x7595f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 125 | `0x7595f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x7595f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 127 | `0x7595f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x7595f8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 129 | `0x7595f8` | **PTRSUB** | `(unique, 0x10000224, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x7595f8` | **PTRSUB** | `(unique, 0x1000045d, 8)` | `(unique, 0x10000224, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x7595f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000045d, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x7595fc` | **INT_AND** | `(unique, 0x100000eb, 1)` | `(unique, 0x100008b2, 1), (const, 0x7, 1)` | Bitwise AND |
| 133 | `0x7595fc` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x100000eb, 1), (const, 0x48, 1)` | Bitwise OR |
| 134 | `0x7595fc` | **CAST** | `(unique, 0x100008b2, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 135 | `0x759600` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x100008b3, 1)` | Store value to memory address |
| 136 | `0x759600` | **PTRSUB** | `(unique, 0x10000234, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x759600` | **PTRSUB** | `(unique, 0x1000046d, 8)` | `(unique, 0x10000234, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x759600` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000046d, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x759600` | **CAST** | `(unique, 0x100008b3, 1)` | `(unique, 0x74700, 1)` | Type cast without changing bit representation |
| 140 | `0x759608` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 141 | `0x75960c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 142 | `0x75960c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x759614` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x100008b4, 8)` | Direct function call |
| 144 | `0x759614` | **CAST** | `(unique, 0x100008b4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 145 | `0x759628` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000047d, 8), (unique, 0x100008bc, 8)` | Store value to memory address |
| 146 | `0x759628` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(const, 0x0, 8), (const, 0x93ad80, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x759628` | **PTRSUB** | `(unique, 0x1000024c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x759628` | **PTRSUB** | `(unique, 0x1000047d, 8)` | `(unique, 0x1000024c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x759628` | **CAST** | `(unique, 0x100008bc, 8)` | `(unique, 0x1000010c, 8)` | Type cast without changing bit representation |
| 150 | `0x75962c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008cc, 8), (register, 0x40a0, 8)` | Store value to memory address |
| 151 | `0x75962c` | **PTRSUB** | `(unique, 0x100008c4, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x75962c` | **CAST** | `(unique, 0x10000254, 8)` | `(unique, 0x100008c4, 8)` | Type cast without changing bit representation |
| 153 | `0x75962c` | **CAST** | `(unique, 0x100008cc, 8)` | `(unique, 0x10000254, 8)` | Type cast without changing bit representation |
| 154 | `0x759630` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008d4, 8), (const, 0x0, 1)` | Store value to memory address |
| 155 | `0x759630` | **PTRSUB** | `(unique, 0x1000064e, 8)` | `(unique, 0x10000264, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x759630` | **PTRADD** | `(unique, 0x10000264, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 157 | `0x759630` | **PTRSUB** | `(unique, 0x100007fa, 8)` | `(unique, 0x1000064e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x759630` | **CAST** | `(unique, 0x100008d4, 8)` | `(unique, 0x100007fa, 8)` | Type cast without changing bit representation |
| 159 | `0x759634` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000274, 8), (const, 0x0, 8)` | Store value to memory address |
| 160 | `0x759634` | **PTRADD** | `(unique, 0x10000666, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 161 | `0x759634` | **PTRSUB** | `(unique, 0x1000066e, 8)` | `(unique, 0x10000666, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x759634` | **PTRSUB** | `(unique, 0x10000274, 8)` | `(unique, 0x1000066e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x759638` | **INT_NOTEQUAL** | `(unique, 0x100003c4, 1)` | `(unique, 0x100003b4, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 164 | `0x759638` | **CBRANCH** | `` | `(ram, 0x759700, 1), (unique, 0x100003c4, 1)` | Conditional branch based on boolean condition |
| 165 | `0x759638` | **MULTIEQUAL** | `(unique, 0x100003b4, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x759638` | **MULTIEQUAL** | `(unique, 0x100003bc, 8)` | `(unique, 0x10000254, 8), (unique, 0x100002b4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x759638` | **MULTIEQUAL** | `(unique, 0x100003c5, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x759644` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x78, 8)` | Direct function call |
| 169 | `0x759648` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 170 | `0x759648` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x759658` | **CALL** | `` | `(ram, 0x31b560, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 172 | `0x759660` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 173 | `0x759660` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x759670` | **PTRSUB** | `(unique, 0x10000294, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x759670` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000294, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x759674` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100008e4, 8)` | Load value from memory address |
| 177 | `0x759674` | **CAST** | `(unique, 0x100008e4, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 178 | `0x759678` | **INT_AND** | `(unique, 0x7e500, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Bitwise AND |
| 179 | `0x759678` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e500, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 180 | `0x75967c` | **CBRANCH** | `` | `(ram, 0x759680, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 181 | `0x75967c` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x40400000, 4)` | Direct copy/assignment of a value |
| 182 | `0x75967c` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x40800000, 4)` | Direct copy/assignment of a value |
| 183 | `0x759680` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x60, 8)` | Direct function call |
| 184 | `0x759680` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x759684` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 186 | `0x759684` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x75968c` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 188 | `0x7596a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004ad, 8), (unique, 0x100008ec, 8)` | Store value to memory address |
| 189 | `0x7596a8` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(const, 0x0, 8), (const, 0x92bdc8, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x7596a8` | **PTRSUB** | `(unique, 0x100002ac, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x7596a8` | **PTRSUB** | `(unique, 0x100004ad, 8)` | `(unique, 0x100002ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x7596a8` | **CAST** | `(unique, 0x100008ec, 8)` | `(unique, 0x100000fc, 8)` | Type cast without changing bit representation |
| 193 | `0x7596b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000080a, 8), (unique, 0x100008f4, 8)` | Store value to memory address |
| 194 | `0x7596b0` | **PTRSUB** | `(unique, 0x1000067e, 8)` | `(unique, 0x100002b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x7596b0` | **PTRADD** | `(unique, 0x100002b4, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 196 | `0x7596b0` | **PTRSUB** | `(unique, 0x1000080a, 8)` | `(unique, 0x1000067e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x7596b0` | **CAST** | `(unique, 0x100008f4, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 198 | `0x7596b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002c4, 8), (const, 0x40000000, 8)` | Store value to memory address |
| 199 | `0x7596b4` | **PTRADD** | `(unique, 0x10000696, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 200 | `0x7596b4` | **PTRSUB** | `(unique, 0x1000069e, 8)` | `(unique, 0x10000696, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x7596b4` | **INT_ADD** | `(unique, 0x10000904, 8)` | `(unique, 0x100008fc, 8), (const, 0x4, 8)` | Integer addition |
| 202 | `0x7596b4` | **CAST** | `(unique, 0x100008fc, 8)` | `(unique, 0x1000069e, 8)` | Type cast without changing bit representation |
| 203 | `0x7596b4` | **CAST** | `(unique, 0x100002c4, 8)` | `(unique, 0x10000904, 8)` | Type cast without changing bit representation |
| 204 | `0x7596b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002d4, 8), (const, 0x40000000, 4)` | Store value to memory address |
| 205 | `0x7596b8` | **PTRADD** | `(unique, 0x100006b6, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 206 | `0x7596b8` | **PTRSUB** | `(unique, 0x100006be, 8)` | `(unique, 0x100006b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x7596b8` | **PTRSUB** | `(unique, 0x10000812, 8)` | `(unique, 0x100006be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x7596b8` | **INT_ADD** | `(unique, 0x10000914, 8)` | `(unique, 0x1000090c, 8), (const, 0x4, 8)` | Integer addition |
| 209 | `0x7596b8` | **CAST** | `(unique, 0x1000090c, 8)` | `(unique, 0x10000812, 8)` | Type cast without changing bit representation |
| 210 | `0x7596b8` | **CAST** | `(unique, 0x100002d4, 8)` | `(unique, 0x10000914, 8)` | Type cast without changing bit representation |
| 211 | `0x7596bc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100002e4, 8)` | Load value from memory address |
| 212 | `0x7596bc` | **PTRADD** | `(unique, 0x100006d6, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 213 | `0x7596bc` | **PTRSUB** | `(unique, 0x100006de, 8)` | `(unique, 0x100006d6, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x7596bc` | **INT_ADD** | `(unique, 0x10000924, 8)` | `(unique, 0x1000091c, 8), (const, 0x4, 8)` | Integer addition |
| 215 | `0x7596bc` | **CAST** | `(unique, 0x1000091c, 8)` | `(unique, 0x100006de, 8)` | Type cast without changing bit representation |
| 216 | `0x7596bc` | **CAST** | `(unique, 0x100002e4, 8)` | `(unique, 0x10000924, 8)` | Type cast without changing bit representation |
| 217 | `0x7596c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002f4, 8), (const, 0x3e80000c350, 8)` | Store value to memory address |
| 218 | `0x7596c0` | **PTRADD** | `(unique, 0x100006f6, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 219 | `0x7596c0` | **PTRSUB** | `(unique, 0x100006fe, 8)` | `(unique, 0x100006f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x7596c0` | **PTRSUB** | `(unique, 0x100002f4, 8)` | `(unique, 0x100006fe, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x7596cc` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf0, 1)` | Bitwise AND |
| 222 | `0x7596d0` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Bitwise OR |
| 223 | `0x7596d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000304, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 224 | `0x7596d4` | **PTRADD** | `(unique, 0x10000716, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 225 | `0x7596d4` | **PTRSUB** | `(unique, 0x1000071e, 8)` | `(unique, 0x10000716, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x7596d4` | **INT_ADD** | `(unique, 0x10000934, 8)` | `(unique, 0x1000092c, 8), (const, 0x4, 8)` | Integer addition |
| 227 | `0x7596d4` | **CAST** | `(unique, 0x1000092c, 8)` | `(unique, 0x1000071e, 8)` | Type cast without changing bit representation |
| 228 | `0x7596d4` | **CAST** | `(unique, 0x10000304, 8)` | `(unique, 0x10000934, 8)` | Type cast without changing bit representation |
| 229 | `0x7596e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000314, 8), (unique, 0x1000093c, 8)` | Store value to memory address |
| 230 | `0x7596e0` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(const, 0x0, 8), (const, 0x92be40, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x7596e0` | **PTRADD** | `(unique, 0x10000736, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 232 | `0x7596e0` | **PTRSUB** | `(unique, 0x1000073e, 8)` | `(unique, 0x10000736, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x7596e0` | **PTRSUB** | `(unique, 0x10000314, 8)` | `(unique, 0x1000073e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x7596e0` | **CAST** | `(unique, 0x1000093c, 8)` | `(unique, 0x10000104, 8)` | Type cast without changing bit representation |
| 235 | `0x7596e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000944, 8), (register, 0x5100, 4)` | Store value to memory address |
| 236 | `0x7596e4` | **PTRADD** | `(unique, 0x10000756, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 237 | `0x7596e4` | **PTRSUB** | `(unique, 0x1000032c, 8)` | `(unique, 0x10000756, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x7596e4` | **CAST** | `(unique, 0x10000944, 8)` | `(unique, 0x1000032c, 8)` | Type cast without changing bit representation |
| 239 | `0x7596e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000094c, 8), (const, 0x0, 2)` | Store value to memory address |
| 240 | `0x7596e8` | **PTRADD** | `(unique, 0x1000076e, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 241 | `0x7596e8` | **PTRSUB** | `(unique, 0x1000033c, 8)` | `(unique, 0x1000076e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x7596e8` | **CAST** | `(unique, 0x1000094c, 8)` | `(unique, 0x1000033c, 8)` | Type cast without changing bit representation |
| 243 | `0x7596ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000354, 8), (const, 0x0, 8)` | Store value to memory address |
| 244 | `0x7596ec` | **PTRADD** | `(unique, 0x10000786, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 245 | `0x7596ec` | **PTRSUB** | `(unique, 0x1000078e, 8)` | `(unique, 0x10000786, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x7596ec` | **PTRSUB** | `(unique, 0x10000354, 8)` | `(unique, 0x1000078e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x7596f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000364, 8), (const, 0x0, 2)` | Store value to memory address |
| 248 | `0x7596f0` | **PTRADD** | `(unique, 0x100007a6, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 249 | `0x7596f0` | **PTRSUB** | `(unique, 0x100007ae, 8)` | `(unique, 0x100007a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x7596f0` | **PTRSUB** | `(unique, 0x1000083a, 8)` | `(unique, 0x100007ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x7596f0` | **INT_ADD** | `(unique, 0x1000095c, 8)` | `(unique, 0x10000954, 8), (const, 0x4, 8)` | Integer addition |
| 252 | `0x7596f0` | **CAST** | `(unique, 0x10000954, 8)` | `(unique, 0x1000083a, 8)` | Type cast without changing bit representation |
| 253 | `0x7596f0` | **CAST** | `(unique, 0x10000364, 8)` | `(unique, 0x1000095c, 8)` | Type cast without changing bit representation |
| 254 | `0x7596f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000374, 8), (const, 0x0, 8)` | Store value to memory address |
| 255 | `0x7596f4` | **PTRADD** | `(unique, 0x100007c6, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 256 | `0x7596f4` | **PTRSUB** | `(unique, 0x100007ce, 8)` | `(unique, 0x100007c6, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x7596f4` | **INT_ADD** | `(unique, 0x1000096c, 8)` | `(unique, 0x10000964, 8), (const, 0x4, 8)` | Integer addition |
| 258 | `0x7596f4` | **CAST** | `(unique, 0x10000964, 8)` | `(unique, 0x100007ce, 8)` | Type cast without changing bit representation |
| 259 | `0x7596f4` | **CAST** | `(unique, 0x10000374, 8)` | `(unique, 0x1000096c, 8)` | Type cast without changing bit representation |
| 260 | `0x7596f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000974, 8), (const, 0x6, 4)` | Store value to memory address |
| 261 | `0x7596f8` | **PTRADD** | `(unique, 0x100007e6, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 262 | `0x7596f8` | **PTRSUB** | `(unique, 0x10000384, 8)` | `(unique, 0x100007e6, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x7596f8` | **CAST** | `(unique, 0x10000974, 8)` | `(unique, 0x10000384, 8)` | Type cast without changing bit representation |
| 264 | `0x759704` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000097c, 8), (unique, 0x10000984, 8)` | Direct function call |
| 265 | `0x759704` | **CAST** | `(unique, 0x1000097c, 8)` | `(unique, 0x100003b4, 8)` | Type cast without changing bit representation |
| 266 | `0x759704` | **CAST** | `(unique, 0x10000984, 8)` | `(unique, 0x100003bc, 8)` | Type cast without changing bit representation |
| 267 | `0x759708` | **BRANCH** | `` | `(ram, 0x759750, 1)` | Unconditional jump to target address |
| 268 | `0x759710` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x70, 8)` | Direct function call |
| 269 | `0x759714` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 270 | `0x759714` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x759720` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 272 | `0x759720` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x759724` | **CALL** | `` | `(ram, 0x31d770, 8), (unique, 0x1000086a, 8), (register, 0x4008, 8), (...` | Direct function call |
| 274 | `0x759724` | **CAST** | `(unique, 0x1000086a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 275 | `0x759730` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 276 | `0x759734` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 277 | `0x759734` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x759744` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 279 | `0x759744` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x75974c` | **CALL** | `` | `(ram, 0x328500, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 281 | `0x759750` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x100003c5, 8)` | Direct copy/assignment of a value |
| 282 | `0x759750` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 283 | `0x759750` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 284 | `0x759750` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 285 | `0x759750` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 286 | `0x759750` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 287 | `0x759750` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 288 | `0x759750` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 289 | `0x759750` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 290 | `0x759750` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 291 | `0x759750` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 292 | `0x759764` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000098c, 8)` | Return from current function |
| 293 | `0x759764` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000089a, 8)` | Return from current function |
| 294 | `0x759764` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 295 | `0x759764` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100008dc, 8)` | Return from current function |
| 296 | `0x759764` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 297 | `0x759764` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 298 | `0x759764` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000882, 8)` | Return from current function |
| 299 | `0x759764` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 300 | `0x759764` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000088a, 8)` | Return from current function |
| 301 | `0x759764` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 302 | `0x759764` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 303 | `0x759764` | **CAST** | `(unique, 0x10000882, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 304 | `0x759764` | **CAST** | `(unique, 0x1000088a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 305 | `0x759764` | **CAST** | `(unique, 0x1000089a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 306 | `0x759764` | **CAST** | `(unique, 0x100008dc, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 307 | `0x759764` | **PTRSUB** | `(unique, 0x1000098c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| FLOAT_SUB | Floating-point subtraction |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| INT_AND | Bitwise AND |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar9 | (register, 0x5100, 4) | ? | — | 453 | 1942 | 1489 |
| uVar9 | (register, 0x5100, 4) | ? | — | 1847 | 1942 | 95 |
| uVar9 | (register, 0x5100, 4) | ? | — | 1942 | 1943 | 1 |
| this_05 | (unique, 0x100003b4, 8) | ? | — | 572 | 2454 | 1882 |
| this_05 | (register, 0x40a0, 8) | ? | — | 545 | 2232 | 1687 |
| this_05 | (register, 0x40a0, 8) | ? | — | 396 | 2437 | 2041 |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 36 | 493 | 457 |
| local_40 | (register, 0x5000, 4) | ? | — | 252 | 1978 | 1726 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1978 | 1979 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1979 | 1979 | 0 |
| pPed | (register, 0x4010, 8) | ? | — | 2153 | 2155 | 2 |
| this_01 | (register, 0x4000, 8) | ? | — | 274 | 2331 | 2057 |
| this | (register, 0x4000, 8) | ? | — | 2149 | 2230 | 81 |
| this_00 | (register, 0x4000, 8) | ? | — | 335 | 2322 | 1987 |
| this_02 | (register, 0x4000, 8) | ? | — | 119 | 2337 | 2218 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 503 | 507 | 4 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 517 | 2179 | 1662 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 526 | 2184 | 1658 |
| this_04 | (register, 0x4000, 8) | ? | — | 579 | 2316 | 1737 |
| this_03 | (unique, 0x100003c5, 8) | ? | — | 88 | 2235 | 2147 |
| this_03 | (register, 0x4000, 8) | ? | — | 543 | 2429 | 1886 |
| this_03 | (register, 0x4000, 8) | ? | — | 394 | 2398 | 2004 |
| pCVar8 | (register, 0x4050, 8) | ? | — | 156 | 2162 | 2006 |
| pCVar7 | (register, 0x4048, 8) | ? | — | 166 | 2161 | 1995 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 704 | 2171 | 1467 |
| pCVar2 | (unique, 0x1000084a, 8) | ? | — | 704 | 2414 | 1710 |
| pCVar2 | (unique, 0x10000852, 8) | ? | — | 704 | 2415 | 1711 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 706 | 2166 | 1460 |
| pCVar1 | (unique, 0x1000085a, 8) | ? | — | 706 | 2416 | 1710 |
| pCVar1 | (unique, 0x10000862, 8) | ? | — | 706 | 2417 | 1711 |
| ppAddress | (unique, 0x10000254, 8) | ? | — | 2233 | 2432 | 199 |
| ppAddress | (unique, 0x100002b4, 8) | ? | — | 2233 | 2354 | 121 |
| ppAddress | (unique, 0x100003bc, 8) | ? | — | 2233 | 2455 | 222 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 426 | 1946 | 1520 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 286 | 2418 | 2132 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 79 | 2423 | 2344 |
| bVar4 | (register, 0x4000, 1) | ? | — | 507 | 512 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iSubTaskType | int | 1 |
| pPed | CPed * | 1 |
| this | CTaskComplexArrestPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this_01 | CTaskSimpleWaitUntilPedIsOutCar * | (register, 0x4000, 8) |
| this | CTaskComplexArrestPed * | (register, 0x4000, 8) |
| this_00 | CTaskComplexKillPedOnFoot * | (register, 0x4000, 8) |
| this_02 | CTaskComplexDragPedFromCar * | (register, 0x4000, 8) |
| pCVar6 | CVehicle * | (register, 0x4000, 8) |
| this_04 | CTaskComplexDestroyCar * | (register, 0x4000, 8) |
| this_03 | CTaskComplex * | (register, 0x4000, 8) |
| this_03 | CTaskComplex * | (register, 0x4000, 8) |
| pCVar5 | CTask * | (register, 0x4000, 8) |
| pCVar5 | CTask * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar9 | (register, 0x5100, 4) | 0x759680 | STORE@0x7596e4 |
| this_05 | (unique, 0x100003b4, 8) | 0x759638 | INT_NOTEQUAL@0x759638, CAST@0x759704 |
| this_03 | (unique, 0x100003c5, 8) | 0x759638 | COPY@0x759750 |
| pCVar2 | (unique, 0x3b500, 8) | 0x759574 | PTRSUB@0x759580, PTRSUB@0x759580, PTRSUB@0x759584 |
| pCVar1 | (unique, 0x3b500, 8) | 0x759568 | PTRSUB@0x759578, PTRSUB@0x759578, PTRSUB@0x75957c |
| ppAddress | (unique, 0x100003bc, 8) | 0x759638 | CAST@0x759704 |

### SSA Def-Use Graph

Nodes: 37 | Edges: 133

## Decompiler AST

Nodes: 652 | Edges: 651

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x75949c | — |
| block_1 | BlockNode | B1 | 0x7594c0 | — |
| block_2 | BlockNode | B2 | 0x759538 | — |
| block_3 | BlockNode | B3 | 0x75970c | — |
| block_4 | BlockNode | B4 | 0x759540 | — |
| block_5 | BlockNode | B5 | 0x759548 | — |
| block_6 | BlockNode | B6 | 0x759568 | — |
| block_7 | BlockNode | B7 | 0x759568 | — |
| block_8 | BlockNode | B8 | 0x759574 | — |
| block_9 | BlockNode | B9 | 0x759574 | — |
| block_10 | BlockNode | B10 | 0x759750 | — |
| block_11 | BlockNode | B11 | 0x7594c8 | — |
| block_12 | BlockNode | B12 | 0x759640 | — |
| block_13 | BlockNode | B13 | 0x7594d0 | — |
| block_14 | BlockNode | B14 | 0x7594d8 | — |
| block_15 | BlockNode | B15 | 0x759750 | — |
| block_16 | BlockNode | B16 | 0x7594f4 | — |
| block_17 | BlockNode | B17 | 0x7595b4 | — |
| block_18 | BlockNode | B18 | 0x75972c | — |
| block_19 | BlockNode | B19 | 0x7595bc | — |
| block_20 | BlockNode | B20 | 0x759750 | — |
| block_21 | BlockNode | B21 | 0x7595c4 | — |
| block_22 | BlockNode | B22 | 0x7595d0 | — |
| block_23 | BlockNode | B23 | 0x7595d8 | — |
| block_24 | BlockNode | B24 | 0x759604 | — |
| block_25 | BlockNode | B25 | 0x7594fc | — |
| block_26 | BlockNode | B26 | 0x759504 | — |
| block_27 | BlockNode | B27 | 0x75950c | — |
| block_28 | BlockNode | B28 | 0x759750 | — |
| block_29 | BlockNode | B29 | 0x759660 | — |
| block_30 | BlockNode | B30 | 0x75967c | — |
| block_31 | BlockNode | B31 | 0x759680 | — |
| block_32 | BlockNode | B32 | 0x759638 | — |
| block_33 | BlockNode | B33 | 0x759700 | — |
| block_34 | BlockNode | B34 | 0x759750 | — |
| stmt_0 | StmtNode | assignment | 0x75949c | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7594bc | 1 |
| expr_3 | ExprNode | (unique, 0x2800, 1) (const, 0x38a, 4), (register, 0x4008, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x7594bc | 2 |
| expr_5 | ExprNode | None (ram, 0x7594f4, 1), (unique, 0x2800, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x7594c4 | 3 |
| expr_7 | ExprNode | (unique, 0x2800, 1) (const, 0x2d7, 4), (register, 0x4008, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x7594c4 | 4 |
| expr_9 | ExprNode | None (ram, 0x759538, 1), (unique, 0x2800, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x7594c8 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x2bf, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x7594cc | 6 |
| expr_13 | ExprNode | None (ram, 0x759640, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x7594d0 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x2d2, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x7594d4 | 8 |
| expr_17 | ExprNode | None (ram, 0x759750, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | call | 0x7594dc | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x70, 8) | — | — |
| stmt_20 | StmtNode | load | 0x7594e0 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7594e0 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_24 | StmtNode | load | 0x7594e8 | 12 |
| expr_25 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7594e8 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x708, 8) | — | — |
| stmt_28 | StmtNode | call | 0x7594ec | 14 |
| expr_29 | ExprNode | None (ram, 0x31bd90, 8), (unique, 0x10000892, 8), (register, 0x4008, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7594ec | 15 |
| expr_31 | ExprNode | (unique, 0x10000892, 8) (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7594f8 | 16 |
| expr_33 | ExprNode | (unique, 0x2800, 1) (register, 0x4008, 4), (const, 0x3eb, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x7594f8 | 17 |
| expr_35 | ExprNode | None (ram, 0x7595b4, 1), (unique, 0x2800, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x7594fc | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x38b, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x759500 | 19 |
| expr_39 | ExprNode | None (ram, 0x759660, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x759504 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x3e8, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x759508 | 21 |
| expr_43 | ExprNode | None (ram, 0x759750, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | call | 0x759510 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_46 | StmtNode | load | 0x759514 | 23 |
| expr_47 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x759514 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_50 | StmtNode | call | 0x759530 | 25 |
| expr_51 | ExprNode | None (ram, 0x328040, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_52 | StmtNode | assignment | 0x759538 | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x2d8, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x75953c | 27 |
| expr_55 | ExprNode | None (ram, 0x75970c, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x759540 | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x33d, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x759544 | 29 |
| expr_59 | ExprNode | None (ram, 0x759750, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | load | 0x759548 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x759548 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_64 | StmtNode | load | 0x75954c | 32 |
| expr_65 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x75954c | 33 |
| expr_67 | ExprNode | (unique, 0x1000013c, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x75954c | 34 |
| expr_69 | ExprNode | (unique, 0x100003cd, 8) (unique, 0x1000013c, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x75954c | 35 |
| expr_71 | ExprNode | (unique, 0x10000546, 8) (unique, 0x100003cd, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x75954c | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000546, 8), (const, 0x18, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x759550 | 37 |
| expr_75 | ExprNode | (unique, 0x1000014c, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x759550 | 38 |
| expr_77 | ExprNode | (unique, 0x100003dd, 8) (unique, 0x1000014c, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x759550 | 39 |
| expr_79 | ExprNode | (unique, 0x10000556, 8) (unique, 0x100003dd, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x759550 | 40 |
| expr_81 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000556, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | load | 0x759558 | 41 |
| expr_83 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x759558 | 42 |
| expr_85 | ExprNode | (unique, 0x1000015c, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x759558 | 43 |
| expr_87 | ExprNode | (unique, 0x100003ed, 8) (unique, 0x1000015c, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x759558 | 44 |
| expr_89 | ExprNode | (unique, 0x10000566, 8) (unique, 0x100003ed, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x759558 | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000566, 8), (const, 0x18, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x75955c | 46 |
| expr_93 | ExprNode | (unique, 0x1000016c, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x75955c | 47 |
| expr_95 | ExprNode | (unique, 0x100003fd, 8) (unique, 0x1000016c, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x75955c | 48 |
| expr_97 | ExprNode | (unique, 0x10000576, 8) (unique, 0x100003fd, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x75955c | 49 |
| expr_99 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000576, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x759560 | 50 |
| expr_101 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x759564 | 51 |
| expr_103 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x759568 | 52 |
| expr_105 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x759568 | 53 |
| expr_107 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000085a, 8), (unique, 0x10000862, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x759568 | 54 |
| expr_109 | ExprNode | (unique, 0x1000085a, 8) (unique, 0x23700, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x759568 | 55 |
| expr_111 | ExprNode | (unique, 0x10000862, 8) (unique, 0x10000872, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x759568 | 56 |
| expr_113 | ExprNode | (unique, 0x10000872, 8) (unique, 0x23700, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x75956c | 57 |
| expr_115 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x759570 | 58 |
| expr_117 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x759574 | 59 |
| expr_119 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x759574 | 60 |
| expr_121 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000084a, 8), (unique, 0x10000852, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x759574 | 61 |
| expr_123 | ExprNode | (unique, 0x1000084a, 8) (unique, 0x23700, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x759574 | 62 |
| expr_125 | ExprNode | (unique, 0x10000852, 8) (unique, 0x1000087a, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x759574 | 63 |
| expr_127 | ExprNode | (unique, 0x1000087a, 8) (unique, 0x23700, 8) | — | — |
| stmt_128 | StmtNode | load | 0x759578 | 64 |
| expr_129 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000586, 8) | — | — |
| stmt_130 | StmtNode | load | 0x759578 | 65 |
| expr_131 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x759578 | 66 |
| expr_133 | ExprNode | (unique, 0x1000018c, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x759578 | 67 |
| expr_135 | ExprNode | (unique, 0x10000194, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x759578 | 68 |
| expr_137 | ExprNode | (unique, 0x1000040d, 8) (unique, 0x1000018c, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x759578 | 69 |
| expr_139 | ExprNode | (unique, 0x10000415, 8) (unique, 0x10000194, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x759578 | 70 |
| expr_141 | ExprNode | (unique, 0x10000586, 8) (unique, 0x1000040d, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x759578 | 71 |
| expr_143 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000415, 8), (const, 0x4, 8) | — | — |
| stmt_144 | StmtNode | load | 0x75957c | 72 |
| expr_145 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x75957c | 73 |
| expr_147 | ExprNode | (unique, 0x100001a4, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x75957c | 74 |
| expr_149 | ExprNode | (unique, 0x10000425, 8) (unique, 0x100001a4, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x75957c | 75 |
| expr_151 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000425, 8), (const, 0x8, 8) | — | — |
| stmt_152 | StmtNode | load | 0x759580 | 76 |
| expr_153 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1000059e, 8) | — | — |
| stmt_154 | StmtNode | load | 0x759580 | 77 |
| expr_155 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x759580 | 78 |
| expr_157 | ExprNode | (unique, 0x100001b4, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x759580 | 79 |
| expr_159 | ExprNode | (unique, 0x100001bc, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x759580 | 80 |
| expr_161 | ExprNode | (unique, 0x10000435, 8) (unique, 0x100001b4, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x759580 | 81 |
| expr_163 | ExprNode | (unique, 0x1000043d, 8) (unique, 0x100001bc, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x759580 | 82 |
| expr_165 | ExprNode | (unique, 0x1000059e, 8) (unique, 0x10000435, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x759580 | 83 |
| expr_167 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000043d, 8), (const, 0x4, 8) | — | — |
| stmt_168 | StmtNode | load | 0x759584 | 84 |
| expr_169 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x759584 | 85 |
| expr_171 | ExprNode | (unique, 0x100001cc, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x759584 | 86 |
| expr_173 | ExprNode | (unique, 0x1000044d, 8) (unique, 0x100001cc, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x759584 | 87 |
| expr_175 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000044d, 8), (const, 0x8, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x759588 | 88 |
| expr_177 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x75958c | 89 |
| expr_179 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x759590 | 90 |
| expr_181 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x50a0, 4) | — | — |
| stmt_182 | StmtNode | call | 0x75959c | 91 |
| expr_183 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x75959c | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffffc0, 4) (register, 0x5000, 4), (const, 0x112, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x75959c | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffffc4, 4) (register, 0x5020, 4), (const, 0x112, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x75959c | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffffc8, 4) (register, 0x5040, 4), (const, 0x112, 4) | — | — |
| stmt_190 | StmtNode | load | 0x7595a0 | 95 |
| expr_191 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7595a0 | 96 |
| expr_193 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_194 | StmtNode | call | 0x7595ac | 97 |
| expr_195 | ExprNode | None (ram, 0x32ca20, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_196 | StmtNode | assignment | 0x7595ac | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x118, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7595ac | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x118, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7595ac | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x118, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7595b4 | 101 |
| expr_203 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x3eb, 4) | — | — |
| stmt_204 | StmtNode | branch | 0x7595b8 | 102 |
| expr_205 | ExprNode | None (ram, 0x75972c, 1), (register, 0x108, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x7595bc | 103 |
| expr_207 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x44c, 4) | — | — |
| stmt_208 | StmtNode | branch | 0x7595c0 | 104 |
| expr_209 | ExprNode | None (ram, 0x759750, 1), (register, 0x108, 1) | — | — |
| stmt_210 | StmtNode | load | 0x7595c4 | 105 |
| expr_211 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7595c4 | 106 |
| expr_213 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_214 | StmtNode | load | 0x7595c8 | 107 |
| expr_215 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7595c8 | 108 |
| expr_217 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x7595cc | 109 |
| expr_219 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | branch | 0x7595cc | 110 |
| expr_221 | ExprNode | None (ram, 0x759604, 1), (unique, 0x31600, 1) | — | — |
| stmt_222 | StmtNode | call | 0x7595d0 | 111 |
| expr_223 | ExprNode | (register, 0x4000, 1) (ram, 0x323c90, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_224 | StmtNode | branch | 0x7595d4 | 112 |
| expr_225 | ExprNode | None (ram, 0x759604, 1), (register, 0x4000, 1) | — | — |
| stmt_226 | StmtNode | load | 0x7595d8 | 113 |
| expr_227 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x7595d8 | 114 |
| expr_229 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_230 | StmtNode | load | 0x7595e0 | 115 |
| expr_231 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7595e0 | 116 |
| expr_233 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x708, 8) | — | — |
| stmt_234 | StmtNode | load | 0x7595e4 | 117 |
| expr_235 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7595e4 | 118 |
| expr_237 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x568, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x7595e8 | 119 |
| expr_239 | ExprNode | (register, 0x4048, 8) (unique, 0x100008a2, 8), (const, 0x20, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x7595e8 | 120 |
| expr_241 | ExprNode | (unique, 0x100008a2, 8) (register, 0x4048, 8) | — | — |
| stmt_242 | StmtNode | store | 0x7595ec | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100008aa, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x7595ec | 122 |
| expr_245 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x568, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x7595ec | 123 |
| expr_247 | ExprNode | (unique, 0x100008aa, 8) (register, 0x4048, 8) | — | — |
| stmt_248 | StmtNode | load | 0x7595f0 | 124 |
| expr_249 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x7595f0 | 125 |
| expr_251 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_252 | StmtNode | load | 0x7595f4 | 126 |
| expr_253 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x7595f4 | 127 |
| expr_255 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x708, 8) | — | — |
| stmt_256 | StmtNode | load | 0x7595f8 | 128 |
| expr_257 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x7595f8 | 129 |
| expr_259 | ExprNode | (unique, 0x10000224, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x7595f8 | 130 |
| expr_261 | ExprNode | (unique, 0x1000045d, 8) (unique, 0x10000224, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x7595f8 | 131 |
| expr_263 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000045d, 8), (const, 0x5a, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x7595fc | 132 |
| expr_265 | ExprNode | (unique, 0x100000eb, 1) (unique, 0x100008b2, 1), (const, 0x7, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x7595fc | 133 |
| expr_267 | ExprNode | (unique, 0x74700, 1) (unique, 0x100000eb, 1), (const, 0x48, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x7595fc | 134 |
| expr_269 | ExprNode | (unique, 0x100008b2, 1) (unique, 0x4a100, 1) | — | — |
| stmt_270 | StmtNode | store | 0x759600 | 135 |
| expr_271 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x100008b3, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x759600 | 136 |
| expr_273 | ExprNode | (unique, 0x10000234, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x759600 | 137 |
| expr_275 | ExprNode | (unique, 0x1000046d, 8) (unique, 0x10000234, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x759600 | 138 |
| expr_277 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000046d, 8), (const, 0x5a, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x759600 | 139 |
| expr_279 | ExprNode | (unique, 0x100008b3, 1) (unique, 0x74700, 1) | — | — |
| stmt_280 | StmtNode | call | 0x759608 | 140 |
| expr_281 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_282 | StmtNode | load | 0x75960c | 141 |
| expr_283 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x75960c | 142 |
| expr_285 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_286 | StmtNode | call | 0x759614 | 143 |
| expr_287 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x100008b4, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x759614 | 144 |
| expr_289 | ExprNode | (unique, 0x100008b4, 8) (register, 0x4000, 8) | — | — |
| stmt_290 | StmtNode | store | 0x759628 | 145 |
| expr_291 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000047d, 8), (unique, 0x100008bc, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x759628 | 146 |
| expr_293 | ExprNode | (unique, 0x1000010c, 8) (const, 0x0, 8), (const, 0x93ad80, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x759628 | 147 |
| expr_295 | ExprNode | (unique, 0x1000024c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x759628 | 148 |
| expr_297 | ExprNode | (unique, 0x1000047d, 8) (unique, 0x1000024c, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x759628 | 149 |
| expr_299 | ExprNode | (unique, 0x100008bc, 8) (unique, 0x1000010c, 8) | — | — |
| stmt_300 | StmtNode | store | 0x75962c | 150 |
| expr_301 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100008cc, 8), (register, 0x40a0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x75962c | 151 |
| expr_303 | ExprNode | (unique, 0x100008c4, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x75962c | 152 |
| expr_305 | ExprNode | (unique, 0x10000254, 8) (unique, 0x100008c4, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x75962c | 153 |
| expr_307 | ExprNode | (unique, 0x100008cc, 8) (unique, 0x10000254, 8) | — | — |
| stmt_308 | StmtNode | store | 0x759630 | 154 |
| expr_309 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100008d4, 8), (const, 0x0, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x759630 | 155 |
| expr_311 | ExprNode | (unique, 0x1000064e, 8) (unique, 0x10000264, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x759630 | 156 |
| expr_313 | ExprNode | (unique, 0x10000264, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x759630 | 157 |
| expr_315 | ExprNode | (unique, 0x100007fa, 8) (unique, 0x1000064e, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x759630 | 158 |
| expr_317 | ExprNode | (unique, 0x100008d4, 8) (unique, 0x100007fa, 8) | — | — |
| stmt_318 | StmtNode | store | 0x759634 | 159 |
| expr_319 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000274, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x759634 | 160 |
| expr_321 | ExprNode | (unique, 0x10000666, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x759634 | 161 |
| expr_323 | ExprNode | (unique, 0x1000066e, 8) (unique, 0x10000666, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x759634 | 162 |
| expr_325 | ExprNode | (unique, 0x10000274, 8) (unique, 0x1000066e, 8), (const, 0x8, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x759638 | 163 |
| expr_327 | ExprNode | (unique, 0x100003c4, 1) (unique, 0x100003b4, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | branch | 0x759638 | 164 |
| expr_329 | ExprNode | None (ram, 0x759700, 1), (unique, 0x100003c4, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x759638 | 165 |
| expr_331 | ExprNode | (unique, 0x100003b4, 8) (register, 0x40a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x759638 | 166 |
| expr_333 | ExprNode | (unique, 0x100003bc, 8) (unique, 0x10000254, 8), (unique, 0x100002b4, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x759638 | 167 |
| expr_335 | ExprNode | (unique, 0x100003c5, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_336 | StmtNode | call | 0x759644 | 168 |
| expr_337 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x78, 8) | — | — |
| stmt_338 | StmtNode | load | 0x759648 | 169 |
| expr_339 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x759648 | 170 |
| expr_341 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_342 | StmtNode | call | 0x759658 | 171 |
| expr_343 | ExprNode | None (ram, 0x31b560, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_344 | StmtNode | load | 0x759660 | 172 |
| expr_345 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x759660 | 173 |
| expr_347 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x759670 | 174 |
| expr_349 | ExprNode | (unique, 0x10000294, 8) (register, 0x4040, 8), (const, 0x584, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x759670 | 175 |
| expr_351 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000294, 8), (const, 0x8, 8) | — | — |
| stmt_352 | StmtNode | load | 0x759674 | 176 |
| expr_353 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100008e4, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x759674 | 177 |
| expr_355 | ExprNode | (unique, 0x100008e4, 8) (unique, 0x23700, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x759678 | 178 |
| expr_357 | ExprNode | (unique, 0x7e500, 8) (register, 0x4040, 8), (const, 0x40, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x759678 | 179 |
| expr_359 | ExprNode | (register, 0x108, 1) (unique, 0x7e500, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | branch | 0x75967c | 180 |
| expr_361 | ExprNode | None (ram, 0x759680, 1), (register, 0x108, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x75967c | 181 |
| expr_363 | ExprNode | (register, 0x5100, 4) (const, 0x40400000, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x75967c | 182 |
| expr_365 | ExprNode | (register, 0x5100, 4) (const, 0x40800000, 4) | — | — |
| stmt_366 | StmtNode | call | 0x759680 | 183 |
| expr_367 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x60, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x759680 | 184 |
| expr_369 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_370 | StmtNode | load | 0x759684 | 185 |
| expr_371 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x759684 | 186 |
| expr_373 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_374 | StmtNode | call | 0x75968c | 187 |
| expr_375 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_376 | StmtNode | store | 0x7596a8 | 188 |
| expr_377 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004ad, 8), (unique, 0x100008ec, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x7596a8 | 189 |
| expr_379 | ExprNode | (unique, 0x100000fc, 8) (const, 0x0, 8), (const, 0x92bdc8, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x7596a8 | 190 |
| expr_381 | ExprNode | (unique, 0x100002ac, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x7596a8 | 191 |
| expr_383 | ExprNode | (unique, 0x100004ad, 8) (unique, 0x100002ac, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x7596a8 | 192 |
| expr_385 | ExprNode | (unique, 0x100008ec, 8) (unique, 0x100000fc, 8) | — | — |
| stmt_386 | StmtNode | store | 0x7596b0 | 193 |
| expr_387 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000080a, 8), (unique, 0x100008f4, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x7596b0 | 194 |
| expr_389 | ExprNode | (unique, 0x1000067e, 8) (unique, 0x100002b4, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x7596b0 | 195 |
| expr_391 | ExprNode | (unique, 0x100002b4, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x7596b0 | 196 |
| expr_393 | ExprNode | (unique, 0x1000080a, 8) (unique, 0x1000067e, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x7596b0 | 197 |
| expr_395 | ExprNode | (unique, 0x100008f4, 8) (register, 0x40a0, 8) | — | — |
| stmt_396 | StmtNode | store | 0x7596b4 | 198 |
| expr_397 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002c4, 8), (const, 0x40000000, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x7596b4 | 199 |
| expr_399 | ExprNode | (unique, 0x10000696, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x7596b4 | 200 |
| expr_401 | ExprNode | (unique, 0x1000069e, 8) (unique, 0x10000696, 8), (const, 0x10, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x7596b4 | 201 |
| expr_403 | ExprNode | (unique, 0x10000904, 8) (unique, 0x100008fc, 8), (const, 0x4, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x7596b4 | 202 |
| expr_405 | ExprNode | (unique, 0x100008fc, 8) (unique, 0x1000069e, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x7596b4 | 203 |
| expr_407 | ExprNode | (unique, 0x100002c4, 8) (unique, 0x10000904, 8) | — | — |
| stmt_408 | StmtNode | store | 0x7596b8 | 204 |
| expr_409 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002d4, 8), (const, 0x40000000, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x7596b8 | 205 |
| expr_411 | ExprNode | (unique, 0x100006b6, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x7596b8 | 206 |
| expr_413 | ExprNode | (unique, 0x100006be, 8) (unique, 0x100006b6, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x7596b8 | 207 |
| expr_415 | ExprNode | (unique, 0x10000812, 8) (unique, 0x100006be, 8), (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x7596b8 | 208 |
| expr_417 | ExprNode | (unique, 0x10000914, 8) (unique, 0x1000090c, 8), (const, 0x4, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x7596b8 | 209 |
| expr_419 | ExprNode | (unique, 0x1000090c, 8) (unique, 0x10000812, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x7596b8 | 210 |
| expr_421 | ExprNode | (unique, 0x100002d4, 8) (unique, 0x10000914, 8) | — | — |
| stmt_422 | StmtNode | load | 0x7596bc | 211 |
| expr_423 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100002e4, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x7596bc | 212 |
| expr_425 | ExprNode | (unique, 0x100006d6, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x7596bc | 213 |
| expr_427 | ExprNode | (unique, 0x100006de, 8) (unique, 0x100006d6, 8), (const, 0x10, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x7596bc | 214 |
| expr_429 | ExprNode | (unique, 0x10000924, 8) (unique, 0x1000091c, 8), (const, 0x4, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x7596bc | 215 |
| expr_431 | ExprNode | (unique, 0x1000091c, 8) (unique, 0x100006de, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x7596bc | 216 |
| expr_433 | ExprNode | (unique, 0x100002e4, 8) (unique, 0x10000924, 8) | — | — |
| stmt_434 | StmtNode | store | 0x7596c0 | 217 |
| expr_435 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002f4, 8), (const, 0x3e80000c350, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x7596c0 | 218 |
| expr_437 | ExprNode | (unique, 0x100006f6, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x7596c0 | 219 |
| expr_439 | ExprNode | (unique, 0x100006fe, 8) (unique, 0x100006f6, 8), (const, 0x0, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x7596c0 | 220 |
| expr_441 | ExprNode | (unique, 0x100002f4, 8) (unique, 0x100006fe, 8), (const, 0x8, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x7596cc | 221 |
| expr_443 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xf0, 1) | — | — |
| stmt_444 | StmtNode | assignment | 0x7596d0 | 222 |
| expr_445 | ExprNode | (unique, 0x59b00, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_446 | StmtNode | store | 0x7596d4 | 223 |
| expr_447 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000304, 8), (unique, 0x59b00, 1) | — | — |
| stmt_448 | StmtNode | assignment | 0x7596d4 | 224 |
| expr_449 | ExprNode | (unique, 0x10000716, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x7596d4 | 225 |
| expr_451 | ExprNode | (unique, 0x1000071e, 8) (unique, 0x10000716, 8), (const, 0x10, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x7596d4 | 226 |
| expr_453 | ExprNode | (unique, 0x10000934, 8) (unique, 0x1000092c, 8), (const, 0x4, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x7596d4 | 227 |
| expr_455 | ExprNode | (unique, 0x1000092c, 8) (unique, 0x1000071e, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x7596d4 | 228 |
| expr_457 | ExprNode | (unique, 0x10000304, 8) (unique, 0x10000934, 8) | — | — |
| stmt_458 | StmtNode | store | 0x7596e0 | 229 |
| expr_459 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000314, 8), (unique, 0x1000093c, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x7596e0 | 230 |
| expr_461 | ExprNode | (unique, 0x10000104, 8) (const, 0x0, 8), (const, 0x92be40, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x7596e0 | 231 |
| expr_463 | ExprNode | (unique, 0x10000736, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x75949c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 1 | 0x7594bc | (unique, 0x2800, 1) = int_sless((const, 0x38a, 4), (register, 0x4008, 4)) | (unique, 0x2800, 1) | (const, 0x38a, 4), (register, 0x4008, 4) | inferred |
| 2 | 0x7594bc | if ((unique, 0x2800, 1)) goto (ram, 0x7594f4, 1) |  | (ram, 0x7594f4, 1), (unique, 0x2800, 1) | inferred |
| 3 | 0x7594c4 | (unique, 0x2800, 1) = int_sless((const, 0x2d7, 4), (register, 0x4008, 4)) | (unique, 0x2800, 1) | (const, 0x2d7, 4), (register, 0x4008, 4) | inferred |
| 4 | 0x7594c4 | if ((unique, 0x2800, 1)) goto (ram, 0x759538, 1) |  | (ram, 0x759538, 1), (unique, 0x2800, 1) | inferred |
| 5 | 0x7594c8 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x2bf, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x2bf, 4) | inferred |
| 6 | 0x7594cc | if ((register, 0x108, 1)) goto (ram, 0x759640, 1) |  | (ram, 0x759640, 1), (register, 0x108, 1) | inferred |
| 7 | 0x7594d0 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x2d2, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x2d2, 4) | inferred |
| 8 | 0x7594d4 | if ((register, 0x108, 1)) goto (ram, 0x759750, 1) |  | (ram, 0x759750, 1), (register, 0x108, 1) | inferred |
| 9 | 0x7594dc | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x70, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x70, 8) | inferred |
| 10 | 0x7594e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x7594e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 12 | 0x7594e8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x7594e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x708, 8) | inferred |
| 14 | 0x7594ec | (ram, 0x31bd90, 8)((unique, 0x10000892, 8), (register, 0x4008, 8)) |  | (ram, 0x31bd90, 8), (unique, 0x10000892, 8), (register, 0x4008, 8) | inferred |
| 15 | 0x7594ec | (unique, 0x10000892, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000892, 8) | (register, 0x4000, 8) | inferred |
| 16 | 0x7594f8 | (unique, 0x2800, 1) = int_sless((register, 0x4008, 4), (const, 0x3eb, 4)) | (unique, 0x2800, 1) | (register, 0x4008, 4), (const, 0x3eb, 4) | inferred |
| 17 | 0x7594f8 | if ((unique, 0x2800, 1)) goto (ram, 0x7595b4, 1) |  | (ram, 0x7595b4, 1), (unique, 0x2800, 1) | inferred |
| 18 | 0x7594fc | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x38b, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x38b, 4) | inferred |
| 19 | 0x759500 | if ((register, 0x108, 1)) goto (ram, 0x759660, 1) |  | (ram, 0x759660, 1), (register, 0x108, 1) | inferred |
| 20 | 0x759504 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x3e8, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x3e8, 4) | inferred |
| 21 | 0x759508 | if ((register, 0x108, 1)) goto (ram, 0x759750, 1) |  | (ram, 0x759750, 1), (register, 0x108, 1) | inferred |
| 22 | 0x759510 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 23 | 0x759514 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x759514 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 25 | 0x759530 | (ram, 0x328040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0xffffffff, 4), (const, 0x0, 4), (const, 0x0, 4), (const, 0x0, 4), (const, 0x1, 4)) |  | (ram, 0x328040, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 26 | 0x759538 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x2d8, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x2d8, 4) | inferred |
| 27 | 0x75953c | if ((register, 0x108, 1)) goto (ram, 0x75970c, 1) |  | (ram, 0x75970c, 1), (register, 0x108, 1) | inferred |
| 28 | 0x759540 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x33d, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x33d, 4) | inferred |
| 29 | 0x759544 | if ((register, 0x108, 1)) goto (ram, 0x759750, 1) |  | (ram, 0x759750, 1), (register, 0x108, 1) | inferred |
| 30 | 0x759548 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x759548 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 32 | 0x75954c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x75954c | (unique, 0x1000013c, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000013c, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 34 | 0x75954c | (unique, 0x100003cd, 8) = ptrsub((unique, 0x1000013c, 8), (const, 0x0, 8)) | (unique, 0x100003cd, 8) | (unique, 0x1000013c, 8), (const, 0x0, 8) | inferred |
| 35 | 0x75954c | (unique, 0x10000546, 8) = ptrsub((unique, 0x100003cd, 8), (const, 0x0, 8)) | (unique, 0x10000546, 8) | (unique, 0x100003cd, 8), (const, 0x0, 8) | inferred |
| 36 | 0x75954c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000546, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000546, 8), (const, 0x18, 8) | inferred |
| 37 | 0x759550 | (unique, 0x1000014c, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000014c, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 38 | 0x759550 | (unique, 0x100003dd, 8) = ptrsub((unique, 0x1000014c, 8), (const, 0x0, 8)) | (unique, 0x100003dd, 8) | (unique, 0x1000014c, 8), (const, 0x0, 8) | inferred |
| 39 | 0x759550 | (unique, 0x10000556, 8) = ptrsub((unique, 0x100003dd, 8), (const, 0x0, 8)) | (unique, 0x10000556, 8) | (unique, 0x100003dd, 8), (const, 0x0, 8) | inferred |
| 40 | 0x759550 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000556, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000556, 8), (const, 0x8, 8) | inferred |
| 41 | 0x759558 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x759558 | (unique, 0x1000015c, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000015c, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 43 | 0x759558 | (unique, 0x100003ed, 8) = ptrsub((unique, 0x1000015c, 8), (const, 0x0, 8)) | (unique, 0x100003ed, 8) | (unique, 0x1000015c, 8), (const, 0x0, 8) | inferred |
| 44 | 0x759558 | (unique, 0x10000566, 8) = ptrsub((unique, 0x100003ed, 8), (const, 0x0, 8)) | (unique, 0x10000566, 8) | (unique, 0x100003ed, 8), (const, 0x0, 8) | inferred |
| 45 | 0x759558 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000566, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000566, 8), (const, 0x18, 8) | inferred |
| 46 | 0x75955c | (unique, 0x1000016c, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000016c, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 47 | 0x75955c | (unique, 0x100003fd, 8) = ptrsub((unique, 0x1000016c, 8), (const, 0x0, 8)) | (unique, 0x100003fd, 8) | (unique, 0x1000016c, 8), (const, 0x0, 8) | inferred |
| 48 | 0x75955c | (unique, 0x10000576, 8) = ptrsub((unique, 0x100003fd, 8), (const, 0x0, 8)) | (unique, 0x10000576, 8) | (unique, 0x100003fd, 8), (const, 0x0, 8) | inferred |
| 49 | 0x75955c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000576, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000576, 8), (const, 0x8, 8) | inferred |
| 50 | 0x759560 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 51 | 0x759564 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 52 | 0x759568 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 53 | 0x759568 | (unique, 0x3b500, 8) = phi((unique, 0x1000085a, 8), (unique, 0x10000862, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000085a, 8), (unique, 0x10000862, 8) | inferred |
| 54 | 0x759568 | (unique, 0x1000085a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000085a, 8) | (unique, 0x23700, 8) | inferred |
| 55 | 0x759568 | (unique, 0x10000862, 8) = copy((unique, 0x10000872, 8)) | (unique, 0x10000862, 8) | (unique, 0x10000872, 8) | inferred |
| 56 | 0x759568 | (unique, 0x10000872, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000872, 8) | (unique, 0x23700, 8) | inferred |
| 57 | 0x75956c | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 58 | 0x759570 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 59 | 0x759574 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 60 | 0x759574 | (unique, 0x3b500, 8) = phi((unique, 0x1000084a, 8), (unique, 0x10000852, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000084a, 8), (unique, 0x10000852, 8) | inferred |
| 61 | 0x759574 | (unique, 0x1000084a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000084a, 8) | (unique, 0x23700, 8) | inferred |
| 62 | 0x759574 | (unique, 0x10000852, 8) = copy((unique, 0x1000087a, 8)) | (unique, 0x10000852, 8) | (unique, 0x1000087a, 8) | inferred |
| 63 | 0x759574 | (unique, 0x1000087a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000087a, 8) | (unique, 0x23700, 8) | inferred |
| 64 | 0x759578 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000586, 8) | exact |
| 65 | 0x759578 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 66 | 0x759578 | (unique, 0x1000018c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000018c, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 67 | 0x759578 | (unique, 0x10000194, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000194, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 68 | 0x759578 | (unique, 0x1000040d, 8) = ptrsub((unique, 0x1000018c, 8), (const, 0x0, 8)) | (unique, 0x1000040d, 8) | (unique, 0x1000018c, 8), (const, 0x0, 8) | inferred |
| 69 | 0x759578 | (unique, 0x10000415, 8) = ptrsub((unique, 0x10000194, 8), (const, 0x0, 8)) | (unique, 0x10000415, 8) | (unique, 0x10000194, 8), (const, 0x0, 8) | inferred |
| 70 | 0x759578 | (unique, 0x10000586, 8) = ptrsub((unique, 0x1000040d, 8), (const, 0x0, 8)) | (unique, 0x10000586, 8) | (unique, 0x1000040d, 8), (const, 0x0, 8) | inferred |
| 71 | 0x759578 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000415, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000415, 8), (const, 0x4, 8) | inferred |
| 72 | 0x75957c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 73 | 0x75957c | (unique, 0x100001a4, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001a4, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 74 | 0x75957c | (unique, 0x10000425, 8) = ptrsub((unique, 0x100001a4, 8), (const, 0x0, 8)) | (unique, 0x10000425, 8) | (unique, 0x100001a4, 8), (const, 0x0, 8) | inferred |
| 75 | 0x75957c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000425, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000425, 8), (const, 0x8, 8) | inferred |
| 76 | 0x759580 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1000059e, 8) | exact |
| 77 | 0x759580 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 78 | 0x759580 | (unique, 0x100001b4, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001b4, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 79 | 0x759580 | (unique, 0x100001bc, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001bc, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 80 | 0x759580 | (unique, 0x10000435, 8) = ptrsub((unique, 0x100001b4, 8), (const, 0x0, 8)) | (unique, 0x10000435, 8) | (unique, 0x100001b4, 8), (const, 0x0, 8) | inferred |
| 81 | 0x759580 | (unique, 0x1000043d, 8) = ptrsub((unique, 0x100001bc, 8), (const, 0x0, 8)) | (unique, 0x1000043d, 8) | (unique, 0x100001bc, 8), (const, 0x0, 8) | inferred |
| 82 | 0x759580 | (unique, 0x1000059e, 8) = ptrsub((unique, 0x10000435, 8), (const, 0x0, 8)) | (unique, 0x1000059e, 8) | (unique, 0x10000435, 8), (const, 0x0, 8) | inferred |
| 83 | 0x759580 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000043d, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000043d, 8), (const, 0x4, 8) | inferred |
| 84 | 0x759584 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 85 | 0x759584 | (unique, 0x100001cc, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001cc, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 86 | 0x759584 | (unique, 0x1000044d, 8) = ptrsub((unique, 0x100001cc, 8), (const, 0x0, 8)) | (unique, 0x1000044d, 8) | (unique, 0x100001cc, 8), (const, 0x0, 8) | inferred |
| 87 | 0x759584 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000044d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000044d, 8), (const, 0x8, 8) | inferred |
| 88 | 0x759588 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 89 | 0x75958c | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 90 | 0x759590 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 91 | 0x75959c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 92 | 0x75959c | (stack, 0xffffffffffffffc0, 4) = indirect((register, 0x5000, 4), (const, 0x112, 4)) | (stack, 0xffffffffffffffc0, 4) | (register, 0x5000, 4), (const, 0x112, 4) | inferred |
| 93 | 0x75959c | (stack, 0xffffffffffffffc4, 4) = indirect((register, 0x5020, 4), (const, 0x112, 4)) | (stack, 0xffffffffffffffc4, 4) | (register, 0x5020, 4), (const, 0x112, 4) | inferred |
| 94 | 0x75959c | (stack, 0xffffffffffffffc8, 4) = indirect((register, 0x5040, 4), (const, 0x112, 4)) | (stack, 0xffffffffffffffc8, 4) | (register, 0x5040, 4), (const, 0x112, 4) | inferred |
| 95 | 0x7595a0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 96 | 0x7595a0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 97 | 0x7595ac | (ram, 0x32ca20, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x8, 8)) |  | (ram, 0x32ca20, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 98 | 0x7595ac | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x118, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x118, 4) | inferred |
| 99 | 0x7595ac | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x118, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x118, 4) | inferred |
| 100 | 0x7595ac | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x118, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x118, 4) | inferred |
| 101 | 0x7595b4 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x3eb, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x3eb, 4) | inferred |
| 102 | 0x7595b8 | if ((register, 0x108, 1)) goto (ram, 0x75972c, 1) |  | (ram, 0x75972c, 1), (register, 0x108, 1) | inferred |
| 103 | 0x7595bc | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x44c, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x44c, 4) | inferred |
| 104 | 0x7595c0 | if ((register, 0x108, 1)) goto (ram, 0x759750, 1) |  | (ram, 0x759750, 1), (register, 0x108, 1) | inferred |
| 105 | 0x7595c4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 106 | 0x7595c4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 107 | 0x7595c8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 108 | 0x7595c8 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 109 | 0x7595cc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 110 | 0x7595cc | if ((unique, 0x31600, 1)) goto (ram, 0x759604, 1) |  | (ram, 0x759604, 1), (unique, 0x31600, 1) | inferred |
| 111 | 0x7595d0 | (register, 0x4000, 1) = (ram, 0x323c90, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x323c90, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 112 | 0x7595d4 | if ((register, 0x4000, 1)) goto (ram, 0x759604, 1) |  | (ram, 0x759604, 1), (register, 0x4000, 1) | inferred |
| 113 | 0x7595d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 114 | 0x7595d8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 115 | 0x7595e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 116 | 0x7595e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x708, 8) | inferred |
| 117 | 0x7595e4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 118 | 0x7595e4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x568, 8) | inferred |
| 119 | 0x7595e8 | (register, 0x4048, 8) = int_or((unique, 0x100008a2, 8), (const, 0x20, 8)) | (register, 0x4048, 8) | (unique, 0x100008a2, 8), (const, 0x20, 8) | inferred |
| 120 | 0x7595e8 | (unique, 0x100008a2, 8) = cast((register, 0x4048, 8)) | (unique, 0x100008a2, 8) | (register, 0x4048, 8) | inferred |
| 121 | 0x7595ec | *((unique, 0xc200, 8)) = (unique, 0x100008aa, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100008aa, 8) | exact |
| 122 | 0x7595ec | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x568, 8) | inferred |
| 123 | 0x7595ec | (unique, 0x100008aa, 8) = cast((register, 0x4048, 8)) | (unique, 0x100008aa, 8) | (register, 0x4048, 8) | inferred |
| 124 | 0x7595f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 125 | 0x7595f0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 126 | 0x7595f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 127 | 0x7595f4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x708, 8) | inferred |
| 128 | 0x7595f8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 129 | 0x7595f8 | (unique, 0x10000224, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000224, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 130 | 0x7595f8 | (unique, 0x1000045d, 8) = ptrsub((unique, 0x10000224, 8), (const, 0x0, 8)) | (unique, 0x1000045d, 8) | (unique, 0x10000224, 8), (const, 0x0, 8) | inferred |
| 131 | 0x7595f8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000045d, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000045d, 8), (const, 0x5a, 8) | inferred |
| 132 | 0x7595fc | (unique, 0x100000eb, 1) = int_and((unique, 0x100008b2, 1), (const, 0x7, 1)) | (unique, 0x100000eb, 1) | (unique, 0x100008b2, 1), (const, 0x7, 1) | inferred |
| 133 | 0x7595fc | (unique, 0x74700, 1) = int_or((unique, 0x100000eb, 1), (const, 0x48, 1)) | (unique, 0x74700, 1) | (unique, 0x100000eb, 1), (const, 0x48, 1) | inferred |
| 134 | 0x7595fc | (unique, 0x100008b2, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100008b2, 1) | (unique, 0x4a100, 1) | inferred |
| 135 | 0x759600 | *((unique, 0xbc00, 8)) = (unique, 0x100008b3, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x100008b3, 1) | exact |
| 136 | 0x759600 | (unique, 0x10000234, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000234, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 137 | 0x759600 | (unique, 0x1000046d, 8) = ptrsub((unique, 0x10000234, 8), (const, 0x0, 8)) | (unique, 0x1000046d, 8) | (unique, 0x10000234, 8), (const, 0x0, 8) | inferred |
| 138 | 0x759600 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000046d, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000046d, 8), (const, 0x5a, 8) | inferred |
| 139 | 0x759600 | (unique, 0x100008b3, 1) = cast((unique, 0x74700, 1)) | (unique, 0x100008b3, 1) | (unique, 0x74700, 1) | inferred |
| 140 | 0x759608 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 141 | 0x75960c | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 142 | 0x75960c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 143 | 0x759614 | (ram, 0x32b7f0, 8)((unique, 0x100008b4, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x100008b4, 8) | inferred |
| 144 | 0x759614 | (unique, 0x100008b4, 8) = cast((register, 0x4000, 8)) | (unique, 0x100008b4, 8) | (register, 0x4000, 8) | inferred |
| 145 | 0x759628 | *((unique, 0x1000047d, 8)) = (unique, 0x100008bc, 8) |  | (const, 0x1b1, 4), (unique, 0x1000047d, 8), (unique, 0x100008bc, 8) | exact |
| 146 | 0x759628 | (unique, 0x1000010c, 8) = ptrsub((const, 0x0, 8), (const, 0x93ad80, 8)) | (unique, 0x1000010c, 8) | (const, 0x0, 8), (const, 0x93ad80, 8) | inferred |
| 147 | 0x759628 | (unique, 0x1000024c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000024c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 148 | 0x759628 | (unique, 0x1000047d, 8) = ptrsub((unique, 0x1000024c, 8), (const, 0x0, 8)) | (unique, 0x1000047d, 8) | (unique, 0x1000024c, 8), (const, 0x0, 8) | inferred |
| 149 | 0x759628 | (unique, 0x100008bc, 8) = cast((unique, 0x1000010c, 8)) | (unique, 0x100008bc, 8) | (unique, 0x1000010c, 8) | inferred |
| 150 | 0x75962c | *((unique, 0x100008cc, 8)) = (register, 0x40a0, 8) |  | (const, 0x1b1, 4), (unique, 0x100008cc, 8), (register, 0x40a0, 8) | exact |
| 151 | 0x75962c | (unique, 0x100008c4, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100008c4, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 152 | 0x75962c | (unique, 0x10000254, 8) = cast((unique, 0x100008c4, 8)) | (unique, 0x10000254, 8) | (unique, 0x100008c4, 8) | inferred |
| 153 | 0x75962c | (unique, 0x100008cc, 8) = cast((unique, 0x10000254, 8)) | (unique, 0x100008cc, 8) | (unique, 0x10000254, 8) | inferred |
| 154 | 0x759630 | *((unique, 0x100008d4, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100008d4, 8), (const, 0x0, 1) | exact |
| 155 | 0x759630 | (unique, 0x1000064e, 8) = ptrsub((unique, 0x10000264, 8), (const, 0x0, 8)) | (unique, 0x1000064e, 8) | (unique, 0x10000264, 8), (const, 0x0, 8) | inferred |
| 156 | 0x759630 | (unique, 0x10000264, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000264, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 157 | 0x759630 | (unique, 0x100007fa, 8) = ptrsub((unique, 0x1000064e, 8), (const, 0x0, 8)) | (unique, 0x100007fa, 8) | (unique, 0x1000064e, 8), (const, 0x0, 8) | inferred |
| 158 | 0x759630 | (unique, 0x100008d4, 8) = cast((unique, 0x100007fa, 8)) | (unique, 0x100008d4, 8) | (unique, 0x100007fa, 8) | inferred |
| 159 | 0x759634 | *((unique, 0x10000274, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000274, 8), (const, 0x0, 8) | exact |
| 160 | 0x759634 | (unique, 0x10000666, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000666, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 161 | 0x759634 | (unique, 0x1000066e, 8) = ptrsub((unique, 0x10000666, 8), (const, 0x0, 8)) | (unique, 0x1000066e, 8) | (unique, 0x10000666, 8), (const, 0x0, 8) | inferred |
| 162 | 0x759634 | (unique, 0x10000274, 8) = ptrsub((unique, 0x1000066e, 8), (const, 0x8, 8)) | (unique, 0x10000274, 8) | (unique, 0x1000066e, 8), (const, 0x8, 8) | inferred |
| 163 | 0x759638 | (unique, 0x100003c4, 1) = int_notequal((unique, 0x100003b4, 8), (const, 0x0, 8)) | (unique, 0x100003c4, 1) | (unique, 0x100003b4, 8), (const, 0x0, 8) | inferred |
| 164 | 0x759638 | if ((unique, 0x100003c4, 1)) goto (ram, 0x759700, 1) |  | (ram, 0x759700, 1), (unique, 0x100003c4, 1) | inferred |
| 165 | 0x759638 | (unique, 0x100003b4, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (unique, 0x100003b4, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 166 | 0x759638 | (unique, 0x100003bc, 8) = phi((unique, 0x10000254, 8), (unique, 0x100002b4, 8)) | (unique, 0x100003bc, 8) | (unique, 0x10000254, 8), (unique, 0x100002b4, 8) | inferred |
| 167 | 0x759638 | (unique, 0x100003c5, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x100003c5, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 168 | 0x759644 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x78, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x78, 8) | inferred |
| 169 | 0x759648 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 170 | 0x759648 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 171 | 0x759658 | (ram, 0x31b560, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x186a0, 4)) |  | (ram, 0x31b560, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 172 | 0x759660 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 173 | 0x759660 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 174 | 0x759670 | (unique, 0x10000294, 8) = ptrsub((register, 0x4040, 8), (const, 0x584, 8)) | (unique, 0x10000294, 8) | (register, 0x4040, 8), (const, 0x584, 8) | inferred |
| 175 | 0x759670 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000294, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000294, 8), (const, 0x8, 8) | inferred |
| 176 | 0x759674 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100008e4, 8) | exact |
| 177 | 0x759674 | (unique, 0x100008e4, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100008e4, 8) | (unique, 0x23700, 8) | inferred |
| 178 | 0x759678 | (unique, 0x7e500, 8) = int_and((register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0x7e500, 8) | (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 179 | 0x759678 | (register, 0x108, 1) = int_notequal((unique, 0x7e500, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (unique, 0x7e500, 8), (const, 0x0, 8) | inferred |
| 180 | 0x75967c | if ((register, 0x108, 1)) goto (ram, 0x759680, 1) |  | (ram, 0x759680, 1), (register, 0x108, 1) | inferred |
| 181 | 0x75967c | (register, 0x5100, 4) = copy((const, 0x40400000, 4)) | (register, 0x5100, 4) | (const, 0x40400000, 4) | inferred |
| 182 | 0x75967c | (register, 0x5100, 4) = copy((const, 0x40800000, 4)) | (register, 0x5100, 4) | (const, 0x40800000, 4) | inferred |
| 183 | 0x759680 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x60, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x60, 8) | inferred |
| 184 | 0x759680 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 185 | 0x759684 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 186 | 0x759684 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 187 | 0x75968c | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 188 | 0x7596a8 | *((unique, 0x100004ad, 8)) = (unique, 0x100008ec, 8) |  | (const, 0x1b1, 4), (unique, 0x100004ad, 8), (unique, 0x100008ec, 8) | exact |
| 189 | 0x7596a8 | (unique, 0x100000fc, 8) = ptrsub((const, 0x0, 8), (const, 0x92bdc8, 8)) | (unique, 0x100000fc, 8) | (const, 0x0, 8), (const, 0x92bdc8, 8) | inferred |
| 190 | 0x7596a8 | (unique, 0x100002ac, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002ac, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 191 | 0x7596a8 | (unique, 0x100004ad, 8) = ptrsub((unique, 0x100002ac, 8), (const, 0x0, 8)) | (unique, 0x100004ad, 8) | (unique, 0x100002ac, 8), (const, 0x0, 8) | inferred |
| 192 | 0x7596a8 | (unique, 0x100008ec, 8) = cast((unique, 0x100000fc, 8)) | (unique, 0x100008ec, 8) | (unique, 0x100000fc, 8) | inferred |
| 193 | 0x7596b0 | *((unique, 0x1000080a, 8)) = (unique, 0x100008f4, 8) |  | (const, 0x1b1, 4), (unique, 0x1000080a, 8), (unique, 0x100008f4, 8) | exact |
| 194 | 0x7596b0 | (unique, 0x1000067e, 8) = ptrsub((unique, 0x100002b4, 8), (const, 0x0, 8)) | (unique, 0x1000067e, 8) | (unique, 0x100002b4, 8), (const, 0x0, 8) | inferred |
| 195 | 0x7596b0 | (unique, 0x100002b4, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100002b4, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 196 | 0x7596b0 | (unique, 0x1000080a, 8) = ptrsub((unique, 0x1000067e, 8), (const, 0x0, 8)) | (unique, 0x1000080a, 8) | (unique, 0x1000067e, 8), (const, 0x0, 8) | inferred |
| 197 | 0x7596b0 | (unique, 0x100008f4, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100008f4, 8) | (register, 0x40a0, 8) | inferred |
| 198 | 0x7596b4 | *((unique, 0x100002c4, 8)) = (const, 0x40000000, 8) |  | (const, 0x1b1, 4), (unique, 0x100002c4, 8), (const, 0x40000000, 8) | exact |
| 199 | 0x7596b4 | (unique, 0x10000696, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000696, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 200 | 0x7596b4 | (unique, 0x1000069e, 8) = ptrsub((unique, 0x10000696, 8), (const, 0x10, 8)) | (unique, 0x1000069e, 8) | (unique, 0x10000696, 8), (const, 0x10, 8) | inferred |
| 201 | 0x7596b4 | (unique, 0x10000904, 8) = (unique, 0x100008fc, 8) + (const, 0x4, 8) | (unique, 0x10000904, 8) | (unique, 0x100008fc, 8), (const, 0x4, 8) | exact |
| 202 | 0x7596b4 | (unique, 0x100008fc, 8) = cast((unique, 0x1000069e, 8)) | (unique, 0x100008fc, 8) | (unique, 0x1000069e, 8) | inferred |
| 203 | 0x7596b4 | (unique, 0x100002c4, 8) = cast((unique, 0x10000904, 8)) | (unique, 0x100002c4, 8) | (unique, 0x10000904, 8) | inferred |
| 204 | 0x7596b8 | *((unique, 0x100002d4, 8)) = (const, 0x40000000, 4) |  | (const, 0x1b1, 4), (unique, 0x100002d4, 8), (const, 0x40000000, 4) | exact |
| 205 | 0x7596b8 | (unique, 0x100006b6, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100006b6, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 206 | 0x7596b8 | (unique, 0x100006be, 8) = ptrsub((unique, 0x100006b6, 8), (const, 0x0, 8)) | (unique, 0x100006be, 8) | (unique, 0x100006b6, 8), (const, 0x0, 8) | inferred |
| 207 | 0x7596b8 | (unique, 0x10000812, 8) = ptrsub((unique, 0x100006be, 8), (const, 0x0, 8)) | (unique, 0x10000812, 8) | (unique, 0x100006be, 8), (const, 0x0, 8) | inferred |
| 208 | 0x7596b8 | (unique, 0x10000914, 8) = (unique, 0x1000090c, 8) + (const, 0x4, 8) | (unique, 0x10000914, 8) | (unique, 0x1000090c, 8), (const, 0x4, 8) | exact |
| 209 | 0x7596b8 | (unique, 0x1000090c, 8) = cast((unique, 0x10000812, 8)) | (unique, 0x1000090c, 8) | (unique, 0x10000812, 8) | inferred |
| 210 | 0x7596b8 | (unique, 0x100002d4, 8) = cast((unique, 0x10000914, 8)) | (unique, 0x100002d4, 8) | (unique, 0x10000914, 8) | inferred |
| 211 | 0x7596bc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100002e4, 8) | exact |
| 212 | 0x7596bc | (unique, 0x100006d6, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x100006d6, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 213 | 0x7596bc | (unique, 0x100006de, 8) = ptrsub((unique, 0x100006d6, 8), (const, 0x10, 8)) | (unique, 0x100006de, 8) | (unique, 0x100006d6, 8), (const, 0x10, 8) | inferred |
| 214 | 0x7596bc | (unique, 0x10000924, 8) = (unique, 0x1000091c, 8) + (const, 0x4, 8) | (unique, 0x10000924, 8) | (unique, 0x1000091c, 8), (const, 0x4, 8) | exact |
| 215 | 0x7596bc | (unique, 0x1000091c, 8) = cast((unique, 0x100006de, 8)) | (unique, 0x1000091c, 8) | (unique, 0x100006de, 8) | inferred |
| 216 | 0x7596bc | (unique, 0x100002e4, 8) = cast((unique, 0x10000924, 8)) | (unique, 0x100002e4, 8) | (unique, 0x10000924, 8) | inferred |
| 217 | 0x7596c0 | *((unique, 0x100002f4, 8)) = (const, 0x3e80000c350, 8) |  | (const, 0x1b1, 4), (unique, 0x100002f4, 8), (const, 0x3e80000c350, 8) | exact |
| 218 | 0x7596c0 | (unique, 0x100006f6, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100006f6, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 219 | 0x7596c0 | (unique, 0x100006fe, 8) = ptrsub((unique, 0x100006f6, 8), (const, 0x0, 8)) | (unique, 0x100006fe, 8) | (unique, 0x100006f6, 8), (const, 0x0, 8) | inferred |
| 220 | 0x7596c0 | (unique, 0x100002f4, 8) = ptrsub((unique, 0x100006fe, 8), (const, 0x8, 8)) | (unique, 0x100002f4, 8) | (unique, 0x100006fe, 8), (const, 0x8, 8) | inferred |
| 221 | 0x7596cc | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xf0, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xf0, 1) | inferred |
| 222 | 0x7596d0 | (unique, 0x59b00, 1) = int_or((unique, 0x24300, 1), (const, 0x3, 1)) | (unique, 0x59b00, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 223 | 0x7596d4 | *((unique, 0x10000304, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0x10000304, 8), (unique, 0x59b00, 1) | exact |
| 224 | 0x7596d4 | (unique, 0x10000716, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x10000716, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 225 | 0x7596d4 | (unique, 0x1000071e, 8) = ptrsub((unique, 0x10000716, 8), (const, 0x10, 8)) | (unique, 0x1000071e, 8) | (unique, 0x10000716, 8), (const, 0x10, 8) | inferred |
| 226 | 0x7596d4 | (unique, 0x10000934, 8) = (unique, 0x1000092c, 8) + (const, 0x4, 8) | (unique, 0x10000934, 8) | (unique, 0x1000092c, 8), (const, 0x4, 8) | exact |
| 227 | 0x7596d4 | (unique, 0x1000092c, 8) = cast((unique, 0x1000071e, 8)) | (unique, 0x1000092c, 8) | (unique, 0x1000071e, 8) | inferred |
| 228 | 0x7596d4 | (unique, 0x10000304, 8) = cast((unique, 0x10000934, 8)) | (unique, 0x10000304, 8) | (unique, 0x10000934, 8) | inferred |
| 229 | 0x7596e0 | *((unique, 0x10000314, 8)) = (unique, 0x1000093c, 8) |  | (const, 0x1b1, 4), (unique, 0x10000314, 8), (unique, 0x1000093c, 8) | exact |
| 230 | 0x7596e0 | (unique, 0x10000104, 8) = ptrsub((const, 0x0, 8), (const, 0x92be40, 8)) | (unique, 0x10000104, 8) | (const, 0x0, 8), (const, 0x92be40, 8) | inferred |
| 231 | 0x7596e0 | (unique, 0x10000736, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x10000736, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 232 | 0x7596e0 | (unique, 0x1000073e, 8) = ptrsub((unique, 0x10000736, 8), (const, 0x0, 8)) | (unique, 0x1000073e, 8) | (unique, 0x10000736, 8), (const, 0x0, 8) | inferred |
| 233 | 0x7596e0 | (unique, 0x10000314, 8) = ptrsub((unique, 0x1000073e, 8), (const, 0x8, 8)) | (unique, 0x10000314, 8) | (unique, 0x1000073e, 8), (const, 0x8, 8) | inferred |
| 234 | 0x7596e0 | (unique, 0x1000093c, 8) = cast((unique, 0x10000104, 8)) | (unique, 0x1000093c, 8) | (unique, 0x10000104, 8) | inferred |
| 235 | 0x7596e4 | *((unique, 0x10000944, 8)) = (register, 0x5100, 4) |  | (const, 0x1b1, 4), (unique, 0x10000944, 8), (register, 0x5100, 4) | exact |
| 236 | 0x7596e4 | (unique, 0x10000756, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000756, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 237 | 0x7596e4 | (unique, 0x1000032c, 8) = ptrsub((unique, 0x10000756, 8), (const, 0x10, 8)) | (unique, 0x1000032c, 8) | (unique, 0x10000756, 8), (const, 0x10, 8) | inferred |
| 238 | 0x7596e4 | (unique, 0x10000944, 8) = cast((unique, 0x1000032c, 8)) | (unique, 0x10000944, 8) | (unique, 0x1000032c, 8) | inferred |
| 239 | 0x7596e8 | *((unique, 0x1000094c, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x1000094c, 8), (const, 0x0, 2) | exact |
| 240 | 0x7596e8 | (unique, 0x1000076e, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000076e, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 241 | 0x7596e8 | (unique, 0x1000033c, 8) = ptrsub((unique, 0x1000076e, 8), (const, 0x10, 8)) | (unique, 0x1000033c, 8) | (unique, 0x1000076e, 8), (const, 0x10, 8) | inferred |
| 242 | 0x7596e8 | (unique, 0x1000094c, 8) = cast((unique, 0x1000033c, 8)) | (unique, 0x1000094c, 8) | (unique, 0x1000033c, 8) | inferred |
| 243 | 0x7596ec | *((unique, 0x10000354, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000354, 8), (const, 0x0, 8) | exact |
| 244 | 0x7596ec | (unique, 0x10000786, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000786, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 245 | 0x7596ec | (unique, 0x1000078e, 8) = ptrsub((unique, 0x10000786, 8), (const, 0x0, 8)) | (unique, 0x1000078e, 8) | (unique, 0x10000786, 8), (const, 0x0, 8) | inferred |
| 246 | 0x7596ec | (unique, 0x10000354, 8) = ptrsub((unique, 0x1000078e, 8), (const, 0x8, 8)) | (unique, 0x10000354, 8) | (unique, 0x1000078e, 8), (const, 0x8, 8) | inferred |
| 247 | 0x7596f0 | *((unique, 0x10000364, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000364, 8), (const, 0x0, 2) | exact |
| 248 | 0x7596f0 | (unique, 0x100007a6, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x100007a6, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 249 | 0x7596f0 | (unique, 0x100007ae, 8) = ptrsub((unique, 0x100007a6, 8), (const, 0x0, 8)) | (unique, 0x100007ae, 8) | (unique, 0x100007a6, 8), (const, 0x0, 8) | inferred |
| 250 | 0x7596f0 | (unique, 0x1000083a, 8) = ptrsub((unique, 0x100007ae, 8), (const, 0x0, 8)) | (unique, 0x1000083a, 8) | (unique, 0x100007ae, 8), (const, 0x0, 8) | inferred |
| 251 | 0x7596f0 | (unique, 0x1000095c, 8) = (unique, 0x10000954, 8) + (const, 0x4, 8) | (unique, 0x1000095c, 8) | (unique, 0x10000954, 8), (const, 0x4, 8) | exact |
| 252 | 0x7596f0 | (unique, 0x10000954, 8) = cast((unique, 0x1000083a, 8)) | (unique, 0x10000954, 8) | (unique, 0x1000083a, 8) | inferred |
| 253 | 0x7596f0 | (unique, 0x10000364, 8) = cast((unique, 0x1000095c, 8)) | (unique, 0x10000364, 8) | (unique, 0x1000095c, 8) | inferred |
| 254 | 0x7596f4 | *((unique, 0x10000374, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000374, 8), (const, 0x0, 8) | exact |
| 255 | 0x7596f4 | (unique, 0x100007c6, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100007c6, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 256 | 0x7596f4 | (unique, 0x100007ce, 8) = ptrsub((unique, 0x100007c6, 8), (const, 0x10, 8)) | (unique, 0x100007ce, 8) | (unique, 0x100007c6, 8), (const, 0x10, 8) | inferred |
| 257 | 0x7596f4 | (unique, 0x1000096c, 8) = (unique, 0x10000964, 8) + (const, 0x4, 8) | (unique, 0x1000096c, 8) | (unique, 0x10000964, 8), (const, 0x4, 8) | exact |
| 258 | 0x7596f4 | (unique, 0x10000964, 8) = cast((unique, 0x100007ce, 8)) | (unique, 0x10000964, 8) | (unique, 0x100007ce, 8) | inferred |
| 259 | 0x7596f4 | (unique, 0x10000374, 8) = cast((unique, 0x1000096c, 8)) | (unique, 0x10000374, 8) | (unique, 0x1000096c, 8) | inferred |
| 260 | 0x7596f8 | *((unique, 0x10000974, 8)) = (const, 0x6, 4) |  | (const, 0x1b1, 4), (unique, 0x10000974, 8), (const, 0x6, 4) | exact |
| 261 | 0x7596f8 | (unique, 0x100007e6, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x100007e6, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 262 | 0x7596f8 | (unique, 0x10000384, 8) = ptrsub((unique, 0x100007e6, 8), (const, 0x10, 8)) | (unique, 0x10000384, 8) | (unique, 0x100007e6, 8), (const, 0x10, 8) | inferred |
| 263 | 0x7596f8 | (unique, 0x10000974, 8) = cast((unique, 0x10000384, 8)) | (unique, 0x10000974, 8) | (unique, 0x10000384, 8) | inferred |
| 264 | 0x759704 | (ram, 0x325aa0, 8)((unique, 0x1000097c, 8), (unique, 0x10000984, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000097c, 8), (unique, 0x10000984, 8) | inferred |
| 265 | 0x759704 | (unique, 0x1000097c, 8) = cast((unique, 0x100003b4, 8)) | (unique, 0x1000097c, 8) | (unique, 0x100003b4, 8) | inferred |
| 266 | 0x759704 | (unique, 0x10000984, 8) = cast((unique, 0x100003bc, 8)) | (unique, 0x10000984, 8) | (unique, 0x100003bc, 8) | inferred |
| 267 | 0x759708 | branch((ram, 0x759750, 1)) |  | (ram, 0x759750, 1) | inferred |
| 268 | 0x759710 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x70, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x70, 8) | inferred |
| 269 | 0x759714 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 270 | 0x759714 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 271 | 0x759720 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 272 | 0x759720 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x708, 8) | inferred |
| 273 | 0x759724 | (ram, 0x31d770, 8)((unique, 0x1000086a, 8), (register, 0x4008, 8), (const, 0x8, 4)) |  | (ram, 0x31d770, 8), (unique, 0x1000086a, 8), (register, 0x4008, 8),... | inferred |
| 274 | 0x759724 | (unique, 0x1000086a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000086a, 8) | (register, 0x4000, 8) | inferred |
| 275 | 0x759730 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 276 | 0x759734 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 277 | 0x759734 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 278 | 0x759744 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 279 | 0x759744 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x708, 8) | inferred |
| 280 | 0x75974c | (ram, 0x328500, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 4), (const, 0x0, 4), (const, 0x0, 4)) |  | (ram, 0x328500, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 281 | 0x759750 | (register, 0x4000, 8) = copy((unique, 0x100003c5, 8)) | (register, 0x4000, 8) | (unique, 0x100003c5, 8) | inferred |
| 282 | 0x759750 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 283 | 0x759750 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 284 | 0x759750 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 285 | 0x759750 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 286 | 0x759750 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 287 | 0x759750 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 288 | 0x759750 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 289 | 0x759750 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 290 | 0x759750 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 291 | 0x759750 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 292 | 0x759764 | return (unique, 0x1000098c, 8) |  | (const, 0x0, 8), (unique, 0x1000098c, 8) | inferred |
| 293 | 0x759764 | return (unique, 0x1000089a, 8) |  | (const, 0x0, 8), (unique, 0x1000089a, 8) | inferred |
| 294 | 0x759764 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 295 | 0x759764 | return (unique, 0x100008dc, 8) |  | (const, 0x0, 8), (unique, 0x100008dc, 8) | inferred |
| 296 | 0x759764 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 297 | 0x759764 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 298 | 0x759764 | return (unique, 0x10000882, 8) |  | (const, 0x0, 8), (unique, 0x10000882, 8) | inferred |
| 299 | 0x759764 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 300 | 0x759764 | return (unique, 0x1000088a, 8) |  | (const, 0x0, 8), (unique, 0x1000088a, 8) | inferred |
| 301 | 0x759764 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 302 | 0x759764 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 303 | 0x759764 | (unique, 0x10000882, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000882, 8) | (register, 0x4000, 8) | inferred |
| 304 | 0x759764 | (unique, 0x1000088a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000088a, 8) | (register, 0x4000, 8) | inferred |
| 305 | 0x759764 | (unique, 0x1000089a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000089a, 8) | (register, 0x4000, 8) | inferred |
| 306 | 0x759764 | (unique, 0x100008dc, 8) = cast((register, 0x4000, 8)) | (unique, 0x100008dc, 8) | (register, 0x4000, 8) | inferred |
| 307 | 0x759764 | (unique, 0x1000098c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000098c, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined4 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 35 | **Edges:** 41

```mermaid
flowchart TD
    BB0["Block 0\n0x75949c\n0x7594bc"]
    BB1["Block 1\n0x7594c0\n0x7594c4"]
    BB2["Block 2\n0x759538\n0x75953c"]
    BB3["Block 3\n0x75970c\n0x759764"]
    BB4["Block 4\n0x759540\n0x759544"]
    BB5["Block 5\n0x759548\n0x759568"]
    BB6["Block 6\n0x759568\n0x759568"]
    BB7["Block 7\n0x759568\n0x759574"]
    BB8["Block 8\n0x759574\n0x759574"]
    BB9["Block 9\n0x759574\n0x759764"]
    BB10["Block 10\n0x759750\n0x759764"]
    BB11["Block 11\n0x7594c8\n0x7594cc"]
    BB12["Block 12\n0x759640\n0x759764"]
    BB13["Block 13\n0x7594d0\n0x7594d4"]
    BB14["Block 14\n0x7594d8\n0x759764"]
    BB15["Block 15\n0x759750\n0x759764"]
    BB16["Block 16\n0x7594f4\n0x7594f8"]
    BB17["Block 17\n0x7595b4\n0x7595b8"]
    BB18["Block 18\n0x75972c\n0x759764"]
    BB19["Block 19\n0x7595bc\n0x7595c0"]
    BB20["Block 20\n0x759750\n0x759764"]
    BB21["Block 21\n0x7595c4\n0x7595cc"]
    BB22["Block 22\n0x7595d0\n0x7595d4"]
    BB23["Block 23\n0x7595d8\n0x759600"]
    BB24["Block 24\n0x759604\n0x759638"]
    BB25["Block 25\n0x7594fc\n0x759500"]
    BB26["Block 26\n0x759504\n0x759508"]
    BB27["Block 27\n0x75950c\n0x759764"]
    BB28["Block 28\n0x759750\n0x759764"]
    BB29["Block 29\n0x759660\n0x75967c"]
    BB30["Block 30\n0x75967c\n0x75967c"]
    BB31["Block 31\n0x759680\n0x7596fc"]
    BB32["Block 32\n0x759638\n0x759638"]
    BB33["Block 33\n0x759700\n0x759708"]
    BB34["Block 34\n0x759750\n0x759764"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB16
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB34
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB34
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB25
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB34
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB32
    BB25 -->|"branch false"| BB29
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB34
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x75949c | 0x7594bc | 0 | 2 |
| 1 | 0x7594c0 | 0x7594c4 | 1 | 2 |
| 2 | 0x759538 | 0x75953c | 1 | 2 |
| 3 | 0x75970c | 0x759764 | 1 | 0 |
| 4 | 0x759540 | 0x759544 | 1 | 2 |
| 5 | 0x759548 | 0x759568 | 1 | 2 |
| 6 | 0x759568 | 0x759568 | 1 | 1 |
| 7 | 0x759568 | 0x759574 | 2 | 2 |
| 8 | 0x759574 | 0x759574 | 1 | 1 |
| 9 | 0x759574 | 0x759764 | 2 | 0 |
| 10 | 0x759750 | 0x759764 | 1 | 0 |
| 11 | 0x7594c8 | 0x7594cc | 1 | 2 |
| 12 | 0x759640 | 0x759764 | 1 | 0 |
| 13 | 0x7594d0 | 0x7594d4 | 1 | 2 |
| 14 | 0x7594d8 | 0x759764 | 1 | 0 |
| 15 | 0x759750 | 0x759764 | 1 | 0 |
| 16 | 0x7594f4 | 0x7594f8 | 1 | 2 |
| 17 | 0x7595b4 | 0x7595b8 | 1 | 2 |
| 18 | 0x75972c | 0x759764 | 1 | 0 |
| 19 | 0x7595bc | 0x7595c0 | 1 | 2 |
| 20 | 0x759750 | 0x759764 | 1 | 0 |
| 21 | 0x7595c4 | 0x7595cc | 1 | 2 |
| 22 | 0x7595d0 | 0x7595d4 | 1 | 2 |
| 23 | 0x7595d8 | 0x759600 | 1 | 1 |
| 24 | 0x759604 | 0x759638 | 3 | 1 |
| 25 | 0x7594fc | 0x759500 | 1 | 2 |
| 26 | 0x759504 | 0x759508 | 1 | 2 |
| 27 | 0x75950c | 0x759764 | 1 | 0 |
| 28 | 0x759750 | 0x759764 | 1 | 0 |
| 29 | 0x759660 | 0x75967c | 1 | 2 |
| 30 | 0x75967c | 0x75967c | 1 | 1 |
| 31 | 0x759680 | 0x7596fc | 2 | 1 |
| 32 | 0x759638 | 0x759638 | 2 | 2 |
| 33 | 0x759700 | 0x759708 | 1 | 1 |
| 34 | 0x759750 | 0x759764 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 25 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x75949c\n0x7594bf"]
    BB1["Block 1\n0x7594c0\n0x7594c7"]
    BB2["Block 2\n0x7594c8\n0x7594cf"]
    BB3["Block 3\n0x7594d0\n0x7594d7"]
    BB4["Block 4\n0x7594d8\n0x7594f3"]
    BB5["Block 5\n0x7594f4\n0x7594fb"]
    BB6["Block 6\n0x7594fc\n0x759503"]
    BB7["Block 7\n0x759504\n0x75950b"]
    BB8["Block 8\n0x75950c\n0x759537"]
    BB9["Block 9\n0x759538\n0x75953f"]
    BB10["Block 10\n0x759540\n0x759547"]
    BB11["Block 11\n0x759548\n0x7595b3"]
    BB12["Block 12\n0x7595b4\n0x7595bb"]
    BB13["Block 13\n0x7595bc\n0x7595c3"]
    BB14["Block 14\n0x7595c4\n0x7595cf"]
    BB15["Block 15\n0x7595d0\n0x7595d7"]
    BB16["Block 16\n0x7595d8\n0x759603"]
    BB17["Block 17\n0x759604\n0x75963b"]
    BB18["Block 18\n0x75963c\n0x75963f"]
    BB19["Block 19\n0x759640\n0x75965f"]
    BB20["Block 20\n0x759660\n0x7596ff"]
    BB21["Block 21\n0x759700\n0x75970b"]
    BB22["Block 22\n0x75970c\n0x75972b"]
    BB23["Block 23\n0x75972c\n0x75974f"]
    BB24["Block 24\n0x759750\n0x759767"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB19
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB24
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB24
    BB5 -->|"CONDITIONAL JUMP"| BB12
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB20
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB24
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB24
    BB9 -->|"CONDITIONAL JUMP"| BB22
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB24
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB24
    BB12 -->|"CONDITIONAL JUMP"| BB23
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB24
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB21
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB24
    BB19 -->|"UNCONDITIONAL JUMP"| BB24
    BB20 -->|"CONDITIONAL JUMP"| BB24
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB24
    BB22 -->|"UNCONDITIONAL JUMP"| BB24
    BB23 -->|"FALL THROUGH"| BB24
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x75949c | 0x7594bf | 9 |
| 1 | 0x7594c0 | 0x7594c7 | 2 |
| 2 | 0x7594c8 | 0x7594cf | 2 |
| 3 | 0x7594d0 | 0x7594d7 | 2 |
| 4 | 0x7594d8 | 0x7594f3 | 7 |
| 5 | 0x7594f4 | 0x7594fb | 2 |
| 6 | 0x7594fc | 0x759503 | 2 |
| 7 | 0x759504 | 0x75950b | 2 |
| 8 | 0x75950c | 0x759537 | 11 |
| 9 | 0x759538 | 0x75953f | 2 |
| 10 | 0x759540 | 0x759547 | 2 |
| 11 | 0x759548 | 0x7595b3 | 27 |
| 12 | 0x7595b4 | 0x7595bb | 2 |
| 13 | 0x7595bc | 0x7595c3 | 2 |
| 14 | 0x7595c4 | 0x7595cf | 3 |
| 15 | 0x7595d0 | 0x7595d7 | 2 |
| 16 | 0x7595d8 | 0x759603 | 11 |
| 17 | 0x759604 | 0x75963b | 14 |
| 18 | 0x75963c | 0x75963f | 1 |
| 19 | 0x759640 | 0x75965f | 8 |
| 20 | 0x759660 | 0x7596ff | 40 |
| 21 | 0x759700 | 0x75970b | 3 |
| 22 | 0x75970c | 0x75972b | 8 |
| 23 | 0x75972c | 0x75974f | 9 |
| 24 | 0x759750 | 0x759767 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 1 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 0 | 16 |
| 16 | 17 |
| 17 | 18 |
| 17 | 19 |
| 19 | 21 |
| 21 | 22 |
| 22 | 23 |
| 21 | 24 |
| 16 | 25 |
| 25 | 26 |
| 26 | 27 |
| 25 | 29 |
| 29 | 30 |
| 29 | 31 |
| 16 | 32 |
| 32 | 33 |
| 0 | 34 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iSubTaskType | int |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexArrestPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x31bd90, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x328040, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32ca20, 8) |
| call_arg | callee: (ram, 0x323c90, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x1000047d, 8) |
| global_write | addr: (unique, 0x100008cc, 8) |
| global_write | addr: (unique, 0x100008d4, 8) |
| global_write | addr: (unique, 0x10000274, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x31b560, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x100004ad, 8) |
| global_write | addr: (unique, 0x1000080a, 8) |
| global_write | addr: (unique, 0x100002c4, 8) |
| global_write | addr: (unique, 0x100002d4, 8) |
| global_write | addr: (unique, 0x100002f4, 8) |
| global_write | addr: (unique, 0x10000304, 8) |
| global_write | addr: (unique, 0x10000314, 8) |
| global_write | addr: (unique, 0x10000944, 8) |
| global_write | addr: (unique, 0x1000094c, 8) |
| global_write | addr: (unique, 0x10000354, 8) |
| global_write | addr: (unique, 0x10000364, 8) |

## Call Graph

```mermaid
flowchart LR
    CreateSubTask["CreateSubTask"]
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CreateSubTask
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> CreateSubTask
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CreateSubTask
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplexOpenDriverDoor_callee["CTaskComplexOpenDriverDoor"]
    CreateSubTask -->|"call"| CTaskComplexOpenDriverDoor_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplexKillPedOnFoot_callee["CTaskComplexKillPedOnFoot"]
    CreateSubTask -->|"call"| CTaskComplexKillPedOnFoot_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimpleWaitUntilPedIsOutCar_callee["CTaskSimpleWaitUntilPedIsOutCar"]
    CreateSubTask -->|"call"| CTaskSimpleWaitUntilPedIsOutCar_callee
    IsDriver_callee["IsDriver"]
    CreateSubTask -->|"call"| IsDriver_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    CreateSubTask -->|"call"| CTaskSimple_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplexDragPedFromCar_callee["CTaskComplexDragPedFromCar"]
    CreateSubTask -->|"call"| CTaskComplexDragPedFromCar_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    CreateSubTask -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CreateSubTask -->|"call"| RegisterReference_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplexOpenPassengerDoor_callee["CTaskComplexOpenPassengerDoor"]
    CreateSubTask -->|"call"| CTaskComplexOpenPassengerDoor_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplexDestroyCar_callee["CTaskComplexDestroyCar"]
    CreateSubTask -->|"call"| CTaskComplexDestroyCar_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateFirstSubTask` | `CTaskComplexArrestPed` | `0x759768` |
| `ControlSubTask` | `CTaskComplexArrestPed` | `0x759884` |
| `CreateNextSubTask` | `CTaskComplexArrestPed` | `0x759100` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x7594dc` | No | Yes | operator_new |
| `CTaskComplexOpenDriverDoor` | `CTaskComplexOpenDriverDoor` | `0x31bd90` | `0x7594ec` | No | Yes | CTaskComplexOpenDriverDoor |
| `operator_new` | `CTask` | `0x32c460` | `0x759510` | No | Yes | operator_new |
| `CTaskComplexKillPedOnFoot` | `CTaskComplexKillPedOnFoot` | `0x328040` | `0x759530` | No | Yes | CTaskComplexKillPedOnFoot |
| `operator_new` | `CTask` | `0x32c460` | `0x75959c` | No | Yes | operator_new |
| `CTaskSimpleWaitUntilPedIsOutCar` | `CTaskSimpleWaitUntilPedIsOutCar` | `0x32ca20` | `0x7595ac` | No | Yes | CTaskSimpleWaitUntilPedIsOutCar |
| `IsDriver` | `CVehicle` | `0x323c90` | `0x7595d0` | No | Yes | IsDriver |
| `operator_new` | `CTask` | `0x32c460` | `0x759608` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x759614` | No | Yes | CTaskSimple |
| `operator_new` | `CTask` | `0x32c460` | `0x759644` | No | Yes | operator_new |
| `CTaskComplexDragPedFromCar` | `CTaskComplexDragPedFromCar` | `0x31b560` | `0x759658` | No | Yes | CTaskComplexDragPedFromCar |
| `operator_new` | `CTask` | `0x32c460` | `0x759680` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x75968c` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x759704` | No | Yes | RegisterReference |
| `operator_new` | `CTask` | `0x32c460` | `0x759710` | No | Yes | operator_new |
| `CTaskComplexOpenPassengerDoor` | `CTaskComplexOpenPassengerDoor` | `0x31d770` | `0x759724` | No | Yes | CTaskComplexOpenPassengerDoor |
| `operator_new` | `CTask` | `0x32c460` | `0x759730` | No | Yes | operator_new |
| `CTaskComplexDestroyCar` | `CTaskComplexDestroyCar` | `0x328500` | `0x75974c` | No | Yes | CTaskComplexDestroyCar |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883d20` | — | — | INDIRECTION | No | Yes |
| `0x8ff648` | — | — | DATA | No | Yes |
| `0x759424` | CTaskComplexArrestPed::CreateNextSubTask | CTaskComplexArrestPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75981c` | CTaskComplexArrestPed::CreateFirstSubTask | CTaskComplexArrestPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x759d2c` | CTaskComplexArrestPed::ControlSubTask | CTaskComplexArrestPed | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CTaskComplexArrestPed`

```mermaid
classDiagram
    class CTaskComplexArrestPed {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskComplexArrestPed()
        CTaskComplexArrestPed()
        virtual ~CTaskComplexArrestPed()
        virtual ~CTaskComplexArrestPed()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93add8`
