# Function: `CreateDealWithNextAccidentTask`

> **Qualified Name:** `CTaskComplexMedicTreatInjuredPed::CreateDealWithNextAccidentTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x722ee8` |
| **Signature** | `CTask * CreateDealWithNextAccidentTask(CTaskComplexMedicTreatInjuredPed * this, CPed * pMedicPed, CAccident * exclude)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexMedicTreatInjuredPed` |
| **Class** | `CTaskComplexMedicTreatInjuredPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 124 |
| **Body Range** | `0x722ee8` .. `0x7230d7` |

## Function Metadata

**Comment:**

TaskEmergencyServices.cpp:731
DWARF DIE: f6cdfa
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateDealWithNextAccidentTask(CTaskComplexMedicTreatInjuredPed * this, CPed * pMedicPed, CAccident * exclude)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x722ee8
 * Qualified namespace: CTaskComplexMedicTreatInjuredPed
 * Class / struct (namespace): CTaskComplexMedicTreatInjuredPed
 * Signature: CTask * CreateDealWithNextAccidentTask(CTaskComplexMedicTreatInjuredPed * this, CPed * pMedicPed, CAccident * exclude)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetAccidentManager @ 0x329f90 | (global)
 * CALLEE: GetNearestFreeAccidentExceptThisOne @ 0x320240 | CAccidentManager
 * CALLEE: GetBonePosition @ 0x31c100 | CPed
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexEnterCarAsDriver @ 0x32a870 | CTaskComplexEnterCarAsDriver
 * CALLEE: CTaskComplexGoToPointAndStandStill @ 0x319aa0 | CTaskComplexGoToPointAndStandStill
 * CALLEE: CTaskComplexEnterCarAsPassenger @ 0x31e580 | CTaskComplexEnterCarAsPassenger
 * TYPE: int | int
 * TYPE: CPed * | CPed
 * TYPE: bool | bool
 * TYPE: CAccident * | CAccident
 * TYPE: CAccidentManager * | CAccidentManager
 * TYPE: CTaskComplexGoToPointAndStandStill * | CTaskComplexGoToPointAndStandStill
 * TYPE: CTask * | CTask
 * TYPE: undefined8 | undefined8
 * TYPE: CMatrix * | CMatrix
 * TYPE: CTaskComplexMedicTreatInjuredPed * | CTaskComplexMedicTreatInjuredPed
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
 * TYPE: byte | byte
 * TYPE: CSimpleTransform * | CSimpleTransform
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskEmergencyServices.cpp:731
   DWARF DIE: f6cdfa
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateDealWithNextAccidentTask(CTaskComplexMedicTreatInjuredPed
   * this, CPed * pMedicPed, CAccident * exclude) */

CTask * __thiscall
CTaskComplexMedicTreatInjuredPed::CreateDealWithNextAccidentTask
          (CTaskComplexMedicTreatInjuredPed *this,CPed *pMedicPed,CAccident *exclude)

{
  CSimpleTransform *vPos;
  byte bVar1;
  bool bVar2;
  int iVar3;
  CAccidentManager *this_00;
  CAccident *pCVar4;
  CTask *pCVar5;
  CTaskComplexGoToPointAndStandStill *this_01;
  CMatrix *pCVar6;
  undefined8 uVar7;
  CPed *this_02;
  RwV3d local_50;
  RwV3d local_40;
  
                    /* Unresolved local var: CTask * pReturnTask@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar6 = (pMedicPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetTranslate(CSimpleTransform * this) */
  vPos = &(pMedicPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar6 != (CMatrix *)0x0) {
    vPos = (CSimpleTransform *)&pCVar6->tx;
  }
                    /* Begin: inline void
                       GetNearestAccidentExceptThisOne(CTaskComplexMedicTreatInjuredPed * this,
                       CVector * vPos, CAccident * exclude) */
  this->m_pAccident = (CAccident *)0x0;
  this_00 = GetAccidentManager();
  pCVar4 = CAccidentManager::GetNearestFreeAccidentExceptThisOne
                     (this_00,&vPos->m_translate,exclude,true);
  this->m_pAccident = pCVar4;
  if ((pCVar4 == (CAccident *)0x0) || (pCVar4->m_pInjuredPed == (CPed *)0x0)) {
    bVar2 = this->m_bIsDriver;
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexMedicTreatInjuredPed * this,
                       int iSubTaskType)
                       Unresolved local var: CTask * pSubTask@[???] */
    pCVar5 = CTask::operator_new(0x70);
    if (bVar2 == false) {
      CTaskComplexEnterCarAsPassenger::CTaskComplexEnterCarAsPassenger
                ((CTaskComplexEnterCarAsPassenger *)pCVar5,this->m_pAmbulance,0xb,false);
    }
    else {
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexMedicTreatInjuredPed * this,
                       int iSubTaskType)
                       Unresolved local var: CTask * pSubTask@[???] */
      CTaskComplexEnterCarAsDriver::CTaskComplexEnterCarAsDriver
                ((CTaskComplexEnterCarAsDriver *)pCVar5,this->m_pAmbulance);
    }
  }
  else {
    pCVar4->m_bBeingDealtWith = true;
                    /* Begin: inline void CalcTargetPosWithOffset(CTaskComplexMedicTreatInjuredPed *
                       this, CPed * pMedicPed, CPed * pInjuredPed)
                       Unresolved local var: CVector vPos1@[???]
                       Unresolved local var: CVector vPos2@[???] */
    this_02 = this->m_pAccident->m_pInjuredPed;
    CPed::GetBonePosition(this_02,&local_40,0x29,false);
    CPed::GetBonePosition(this_02,&local_50,0x33,false);
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
    pCVar5 = (this->super_CTaskComplex).m_pSubTask;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
    (this->m_vTarget).super_RwV3d.x = (local_40.x + local_50.x) * 0.5;
    (this->m_vTarget).super_RwV3d.y = (local_40.y + local_50.y) * 0.5;
    (this->m_vTarget).super_RwV3d.z = (local_40.z + local_50.z) * 0.5;
    if ((pCVar5 == (CTask *)0x0) || (iVar3 = (*pCVar5->_vptr_CTask[5])(), iVar3 != 0x387)) {
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexMedicTreatInjuredPed * this,
                       int iSubTaskType)
                       Unresolved local var: CTask * pSubTask@[???] */
      this_01 = CTask::operator_new(0x38);
      CTaskComplexGoToPointAndStandStill::CTaskComplexGoToPointAndStandStill
                (this_01,6,&this->m_vTarget,0.125,2.0,false,false);
      pCVar5 = (CTask *)0x0;
    }
    else {
                    /* Begin: lexical_block_3
                       Unresolved local var: CTaskComplexGoToPointAndStandStill *
                       pTaskGoToPointAndStandStill@[???]
                       Begin: inline void SetTarget(CTaskComplexGoToPointAndStandStill * this,
                       CVector * vTarget, float fTargetRadius, float fSlowDownDistance, bool bForce)
                       Begin: inline bool operator!=(CVector * v1, CVector * v2)
                       Begin: inline bool operator==(CVector * v1, CVector * v2) */
      pCVar5 = (this->super_CTaskComplex).m_pSubTask;
      if ((((*(float *)((long)&pCVar5[1].m_pParent + 4) != (this->m_vTarget).super_RwV3d.x) ||
           (*(float *)&pCVar5[2]._vptr_CTask != (this->m_vTarget).super_RwV3d.y)) ||
          (*(float *)((long)&pCVar5[2]._vptr_CTask + 4) != (this->m_vTarget).super_RwV3d.z)) ||
         (*(float *)((long)&pCVar5[2].m_pParent + 4) != 2.0)) {
        bVar1 = *(byte *)&pCVar5[3]._vptr_CTask;
        *(RwReal *)((long)&pCVar5[2]._vptr_CTask + 4) = (this->m_vTarget).super_RwV3d.z;
        uVar7 = *(undefined8 *)&(this->m_vTarget).super_RwV3d;
        *(float *)&pCVar5[2].m_pParent = 0.5;
        *(float *)((long)&pCVar5[2].m_pParent + 4) = 2.0;
        *(undefined8 *)((long)&pCVar5[1].m_pParent + 4) = uVar7;
        *(byte *)&pCVar5[3]._vptr_CTask = bVar1 | 4;
      }
                    /* Begin: inline void SetMoveState(CTaskComplexGoToPointAndStandStill * this,
                       int iMoveState) */
      *(undefined4 *)&pCVar5[1].m_pParent = 6;
    }
  }
  return pCVar5;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x722ee8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x722efc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x722efc` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x722efc` | **PTRSUB** | `(unique, 0x10000294, 8)` | `(unique, 0x10000094, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x722efc` | **PTRSUB** | `(unique, 0x1000032c, 8)` | `(unique, 0x10000294, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x722efc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000032c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x722f04` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x722f04` | **PTRSUB** | `(unique, 0x100002a4, 8)` | `(unique, 0x100000a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x722f04` | **PTRSUB** | `(unique, 0x1000033c, 8)` | `(unique, 0x100002a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x722f04` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000033c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x722f0c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x722f10` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 12 | `0x722f14` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x722f14` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000384, 8), (unique, 0x1000038c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x722f14` | **COPY** | `(unique, 0x10000384, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 15 | `0x722f14` | **COPY** | `(unique, 0x1000038c, 8)` | `(unique, 0x10000394, 8)` | Direct copy/assignment of a value |
| 16 | `0x722f14` | **CAST** | `(unique, 0x10000394, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 17 | `0x722f18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 18 | `0x722f18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x722f1c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329f90, 8)` | Direct function call |
| 20 | `0x722f1c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x722f1c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x722f1c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x722f1c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x722f1c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x722f1c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x722f2c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320240, 8), (register, 0x4000, 8), (unique, 0x1000039c, 8), (...` | Direct function call |
| 27 | `0x722f2c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x722f2c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x722f2c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x722f2c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x722f2c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x722f2c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x722f2c` | **PTRSUB** | `(unique, 0x1000039c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 34 | `0x722f30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 35 | `0x722f30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x722f34` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 37 | `0x722f34` | **CBRANCH** | `` | `(ram, 0x723054, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 38 | `0x722f38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000cc, 8)` | Load value from memory address |
| 39 | `0x722f38` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x722f3c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 41 | `0x722f3c` | **CBRANCH** | `` | `(ram, 0x723054, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 42 | `0x722f44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 43 | `0x722f44` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x722f48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 45 | `0x722f48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x722f4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x722f58` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ec, 8)` | Load value from memory address |
| 48 | `0x722f58` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x722f60` | **CALL** | `` | `(ram, 0x31c100, 8), (register, 0x40a0, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 50 | `0x722f60` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x722f60` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x722f60` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x722f60` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x722f60` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x722f60` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x722f74` | **CALL** | `` | `(ram, 0x31c100, 8), (register, 0x40a0, 8), (register, 0x8, 8), (const...` | Direct function call |
| 57 | `0x722f74` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x722f74` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x722f74` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x722f74` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x722f74` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x722f74` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x722f88` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 64 | `0x722f88` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x722f88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000f4, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x722f8c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffb0, 4)` | Floating-point addition |
| 67 | `0x722f90` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffb4, 4)` | Floating-point addition |
| 68 | `0x722f94` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffb8, 4)` | Floating-point addition |
| 69 | `0x722f9c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 70 | `0x722fa0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 71 | `0x722fa4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 72 | `0x722fa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002bc, 8), (register, 0x5000, 4)` | Store value to memory address |
| 73 | `0x722fa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 74 | `0x722fa8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x722fa8` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x722fa8` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x722fa8` | **PTRSUB** | `(unique, 0x100002bc, 8)` | `(unique, 0x1000010c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x722fa8` | **PTRSUB** | `(unique, 0x100002c4, 8)` | `(unique, 0x10000114, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x722fa8` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100002c4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x722fac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 81 | `0x722fac` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x722fac` | **PTRSUB** | `(unique, 0x100002d4, 8)` | `(unique, 0x10000124, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x722fac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002d4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x722fb0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 85 | `0x722fb0` | **CBRANCH** | `` | `(ram, 0x723078, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 86 | `0x722fb4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000134, 8)` | Load value from memory address |
| 87 | `0x722fb4` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x722fb8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 89 | `0x722fb8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x722fbc` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 91 | `0x722fc0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x387, 4)` | Integer inequality comparison (!=) |
| 92 | `0x722fc4` | **CBRANCH** | `` | `(ram, 0x723078, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 93 | `0x722fcc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100002ec, 8)` | Load value from memory address |
| 94 | `0x722fcc` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x722fcc` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x722fcc` | **PTRSUB** | `(unique, 0x100002ec, 8)` | `(unique, 0x10000144, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x722fd4` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 98 | `0x722fd4` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x722fd4` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x1000014c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x722fd8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 101 | `0x722fd8` | **PTRADD** | `(unique, 0x1000015c, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x722fd8` | **PTRSUB** | `(unique, 0x10000164, 8)` | `(unique, 0x1000015c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x722fd8` | **INT_ADD** | `(unique, 0x100003bc, 8)` | `(unique, 0x100003b4, 8), (const, 0x4, 8)` | Integer addition |
| 104 | `0x722fd8` | **CAST** | `(unique, 0x100003b4, 8)` | `(unique, 0x10000164, 8)` | Type cast without changing bit representation |
| 105 | `0x722fd8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100003bc, 8)` | Type cast without changing bit representation |
| 106 | `0x722fe0` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point inequality comparison |
| 107 | `0x722fe8` | **CBRANCH** | `` | `(ram, 0x723018, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 108 | `0x722fec` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100003c4, 8)` | Load value from memory address |
| 109 | `0x722fec` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x722fec` | **PTRSUB** | `(unique, 0x1000017c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x722fec` | **CAST** | `(unique, 0x100003c4, 8)` | `(unique, 0x1000017c, 8)` | Type cast without changing bit representation |
| 112 | `0x722ff0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 113 | `0x722ff0` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x722ff0` | **PTRSUB** | `(unique, 0x100002fc, 8)` | `(unique, 0x10000184, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x722ff0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002fc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x722ff4` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point inequality comparison |
| 117 | `0x722ff8` | **CBRANCH** | `` | `(ram, 0x723018, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 118 | `0x722ffc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 119 | `0x722ffc` | **PTRADD** | `(unique, 0x10000194, 8)` | `(register, 0x40a0, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x722ffc` | **PTRSUB** | `(unique, 0x1000019c, 8)` | `(unique, 0x10000194, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x722ffc` | **INT_ADD** | `(unique, 0x100003d4, 8)` | `(unique, 0x100003cc, 8), (const, 0x4, 8)` | Integer addition |
| 122 | `0x722ffc` | **CAST** | `(unique, 0x100003cc, 8)` | `(unique, 0x1000019c, 8)` | Type cast without changing bit representation |
| 123 | `0x722ffc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100003d4, 8)` | Type cast without changing bit representation |
| 124 | `0x723000` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 125 | `0x723000` | **PTRSUB** | `(unique, 0x100001ac, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x723000` | **PTRSUB** | `(unique, 0x1000030c, 8)` | `(unique, 0x100001ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x723000` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000030c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x723004` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point inequality comparison |
| 129 | `0x723008` | **CBRANCH** | `` | `(ram, 0x723018, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 130 | `0x72300c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 131 | `0x72300c` | **PTRADD** | `(unique, 0x100001bc, 8)` | `(register, 0x40a0, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x72300c` | **PTRSUB** | `(unique, 0x100001c4, 8)` | `(unique, 0x100001bc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x72300c` | **INT_ADD** | `(unique, 0x100003e4, 8)` | `(unique, 0x100003dc, 8), (const, 0x4, 8)` | Integer addition |
| 134 | `0x72300c` | **CAST** | `(unique, 0x100003dc, 8)` | `(unique, 0x100001c4, 8)` | Type cast without changing bit representation |
| 135 | `0x72300c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100003e4, 8)` | Type cast without changing bit representation |
| 136 | `0x723010` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x40000000, 4)` | Floating-point inequality comparison |
| 137 | `0x723014` | **CBRANCH** | `` | `(ram, 0x723048, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 138 | `0x72301c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 139 | `0x72301c` | **PTRSUB** | `(unique, 0x100001d4, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x72301c` | **PTRSUB** | `(unique, 0x1000031c, 8)` | `(unique, 0x100001d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x72301c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000031c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x723024` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100003ec, 8)` | Load value from memory address |
| 143 | `0x723024` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x40a0, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 144 | `0x723024` | **PTRSUB** | `(unique, 0x100001ec, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x723024` | **CAST** | `(unique, 0x100003ec, 8)` | `(unique, 0x100001ec, 8)` | Type cast without changing bit representation |
| 146 | `0x72302c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 147 | `0x72302c` | **PTRADD** | `(unique, 0x100001f4, 8)` | `(register, 0x40a0, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 148 | `0x72302c` | **PTRSUB** | `(unique, 0x100001fc, 8)` | `(unique, 0x100001f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x72302c` | **INT_ADD** | `(unique, 0x100003fc, 8)` | `(unique, 0x100003f4, 8), (const, 0x4, 8)` | Integer addition |
| 150 | `0x72302c` | **CAST** | `(unique, 0x100003f4, 8)` | `(unique, 0x100001fc, 8)` | Type cast without changing bit representation |
| 151 | `0x72302c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100003fc, 8)` | Type cast without changing bit representation |
| 152 | `0x723030` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000404, 8)` | Load value from memory address |
| 153 | `0x723030` | **PTRSUB** | `(unique, 0x1000020c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x723030` | **CAST** | `(unique, 0x10000404, 8)` | `(unique, 0x1000020c, 8)` | Type cast without changing bit representation |
| 155 | `0x723034` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Bitwise OR |
| 156 | `0x723038` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000040c, 8), (const, 0x3f000000, 4)` | Store value to memory address |
| 157 | `0x723038` | **PTRADD** | `(unique, 0x10000214, 8)` | `(register, 0x40a0, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 158 | `0x723038` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000214, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x723038` | **CAST** | `(unique, 0x1000040c, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 160 | `0x72303c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40000000, 4)` | Store value to memory address |
| 161 | `0x72303c` | **PTRADD** | `(unique, 0x10000224, 8)` | `(register, 0x40a0, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 162 | `0x72303c` | **PTRSUB** | `(unique, 0x1000022c, 8)` | `(unique, 0x10000224, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x72303c` | **INT_ADD** | `(unique, 0x1000041c, 8)` | `(unique, 0x10000414, 8), (const, 0x4, 8)` | Integer addition |
| 164 | `0x72303c` | **CAST** | `(unique, 0x10000414, 8)` | `(unique, 0x1000022c, 8)` | Type cast without changing bit representation |
| 165 | `0x72303c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000041c, 8)` | Type cast without changing bit representation |
| 166 | `0x723040` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4040, 8)` | Store value to memory address |
| 167 | `0x723040` | **PTRADD** | `(unique, 0x1000023c, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 168 | `0x723040` | **PTRSUB** | `(unique, 0x10000244, 8)` | `(unique, 0x1000023c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x723040` | **INT_ADD** | `(unique, 0x1000042c, 8)` | `(unique, 0x10000424, 8), (const, 0x4, 8)` | Integer addition |
| 170 | `0x723040` | **CAST** | `(unique, 0x10000424, 8)` | `(unique, 0x10000244, 8)` | Type cast without changing bit representation |
| 171 | `0x723040` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000042c, 8)` | Type cast without changing bit representation |
| 172 | `0x723044` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000434, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 173 | `0x723044` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x40a0, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 174 | `0x723044` | **PTRSUB** | `(unique, 0x1000025c, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x723044` | **CAST** | `(unique, 0x10000434, 8)` | `(unique, 0x1000025c, 8)` | Type cast without changing bit representation |
| 176 | `0x72304c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000043c, 8), (const, 0x6, 4)` | Store value to memory address |
| 177 | `0x72304c` | **PTRADD** | `(unique, 0x10000264, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 178 | `0x72304c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000264, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x72304c` | **CAST** | `(unique, 0x1000043c, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 180 | `0x723050` | **BRANCH** | `` | `(ram, 0x7230c0, 1)` | Unconditional jump to target address |
| 181 | `0x723054` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 182 | `0x723054` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x72305c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x70, 8)` | Direct function call |
| 184 | `0x723064` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 185 | `0x723064` | **CBRANCH** | `` | `(ram, 0x7230ac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 186 | `0x723068` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 187 | `0x723068` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x723070` | **CALL** | `` | `(ram, 0x32a870, 8), (unique, 0x100003ac, 8), (register, 0x4008, 8)` | Direct function call |
| 189 | `0x723070` | **CAST** | `(unique, 0x100003ac, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 190 | `0x723074` | **BRANCH** | `` | `(ram, 0x7230c0, 1)` | Unconditional jump to target address |
| 191 | `0x72307c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 192 | `0x723088` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x7230a0` | **CALL** | `` | `(ram, 0x319aa0, 8), (register, 0x4000, 8), (const, 0x6, 4), (unique, ...` | Direct function call |
| 194 | `0x7230a4` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 195 | `0x7230a8` | **BRANCH** | `` | `(ram, 0x7230c0, 1)` | Unconditional jump to target address |
| 196 | `0x7230ac` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 197 | `0x7230ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x7230bc` | **CALL** | `` | `(ram, 0x31e580, 8), (unique, 0x100003a4, 8), (register, 0x4008, 8), (...` | Direct function call |
| 199 | `0x7230bc` | **CAST** | `(unique, 0x100003a4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 200 | `0x7230c0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 201 | `0x7230c0` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x7230d4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_ADD | Floating-point addition |
| FLOAT_MULT | Floating-point multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ADD | Integer addition |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| INT_OR | Bitwise OR |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar3 | (register, 0x4000, 4) | ? | — | 187 | 193 | 6 |
| pMedicPed | (register, 0x4008, 8) | ? | — | 1346 | 1348 | 2 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 405 | 413 | 8 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 63 | 1354 | 1291 |
| exclude | (register, 0x4010, 8) | ? | — | 63 | 63 | 0 |
| this_00 | (register, 0x4000, 8) | ? | — | 58 | 63 | 5 |
| this_01 | (register, 0x4000, 8) | ? | — | 371 | 401 | 30 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 411 | 1445 | 1034 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 137 | 1366 | 1229 |
| pCVar5 | (register, 0x40a0, 8) | ? | — | 343 | 770 | 427 |
| pCVar5 | (register, 0x40a0, 8) | ? | — | 209 | 1404 | 1195 |
| pCVar5 | (register, 0x40a0, 8) | ? | — | 402 | 770 | 368 |
| uVar7 | (register, 0x4040, 8) | ? | — | 324 | 333 | 9 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 23 | 1350 | 1327 |
| this | (register, 0x4000, 8) | ? | — | 1351 | 1409 | 58 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1235 | 1235 | 0 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1235 | 1236 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1236 | 1240 | 4 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1240 | 1241 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 138 | 1241 | 1103 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 316 | 1188 | 872 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1199 | 1199 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1199 | 1200 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1200 | 1204 | 4 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1204 | 1205 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 138 | 1205 | 1067 |
| vPos | (unique, 0x3b500, 8) | ? | — | 492 | 1443 | 951 |
| vPos | (unique, 0x10000384, 8) | ? | — | 492 | 1440 | 948 |
| vPos | (unique, 0x1000038c, 8) | ? | — | 492 | 1441 | 949 |
| this_02 | (register, 0x40a0, 8) | ? | — | 89 | 99 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pMedicPed | CPed * | 1 |
| exclude | CAccident * | 1 |
| this | CTaskComplexMedicTreatInjuredPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar4 | CAccident * | (register, 0x4000, 8) |
| this_00 | CAccidentManager * | (register, 0x4000, 8) |
| this_01 | CTaskComplexGoToPointAndStandStill * | (register, 0x4000, 8) |
| pCVar5 | CTask * | (register, 0x4000, 8) |
| pCVar5 | CTask * | (register, 0x4000, 8) |
| this | CTaskComplexMedicTreatInjuredPed * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar5 | (register, 0x40a0, 8) | 0x7230c0 | COPY@0x7230c0 |
| vPos | (unique, 0x3b500, 8) | 0x722f14 | PTRSUB@0x722f2c |

### SSA Def-Use Graph

Nodes: 30 | Edges: 91

## Decompiler AST

Nodes: 424 | Edges: 423

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x722ee8 | — |
| block_1 | BlockNode | B1 | 0x722f14 | — |
| block_2 | BlockNode | B2 | 0x722f14 | — |
| block_3 | BlockNode | B3 | 0x722f38 | — |
| block_4 | BlockNode | B4 | 0x723054 | — |
| block_5 | BlockNode | B5 | 0x7230ac | — |
| block_6 | BlockNode | B6 | 0x723068 | — |
| block_7 | BlockNode | B7 | 0x722f40 | — |
| block_8 | BlockNode | B8 | 0x722fb4 | — |
| block_9 | BlockNode | B9 | 0x723078 | — |
| block_10 | BlockNode | B10 | 0x722fc8 | — |
| block_11 | BlockNode | B11 | 0x722fec | — |
| block_12 | BlockNode | B12 | 0x722ffc | — |
| block_13 | BlockNode | B13 | 0x72300c | — |
| block_14 | BlockNode | B14 | 0x723018 | — |
| block_15 | BlockNode | B15 | 0x723048 | — |
| block_16 | BlockNode | B16 | 0x7230c0 | — |
| stmt_0 | StmtNode | assignment | 0x722ee8 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x722efc | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x722efc | 2 |
| expr_5 | ExprNode | (unique, 0x10000094, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x722efc | 3 |
| expr_7 | ExprNode | (unique, 0x10000294, 8) (unique, 0x10000094, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x722efc | 4 |
| expr_9 | ExprNode | (unique, 0x1000032c, 8) (unique, 0x10000294, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x722efc | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000032c, 8), (const, 0x18, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x722f04 | 6 |
| expr_13 | ExprNode | (unique, 0x100000a4, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x722f04 | 7 |
| expr_15 | ExprNode | (unique, 0x100002a4, 8) (unique, 0x100000a4, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x722f04 | 8 |
| expr_17 | ExprNode | (unique, 0x1000033c, 8) (unique, 0x100002a4, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x722f04 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000033c, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x722f0c | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x722f10 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x722f14 | 12 |
| expr_25 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x722f14 | 13 |
| expr_27 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000384, 8), (unique, 0x1000038c, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x722f14 | 14 |
| expr_29 | ExprNode | (unique, 0x10000384, 8) (unique, 0x23700, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x722f14 | 15 |
| expr_31 | ExprNode | (unique, 0x1000038c, 8) (unique, 0x10000394, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x722f14 | 16 |
| expr_33 | ExprNode | (unique, 0x10000394, 8) (unique, 0x23700, 8) | — | — |
| stmt_34 | StmtNode | store | 0x722f18 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x722f18 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_38 | StmtNode | call | 0x722f1c | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (ram, 0x329f90, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x722f1c | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x3a, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x722f1c | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x3a, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x722f1c | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x3a, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x722f1c | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x3a, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x722f1c | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x3a, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x722f1c | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x3a, 4) | — | — |
| stmt_52 | StmtNode | call | 0x722f2c | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (ram, 0x320240, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_54 | StmtNode | assignment | 0x722f2c | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x3f, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x722f2c | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x3f, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x722f2c | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x3f, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x722f2c | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x3f, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x722f2c | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x3f, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x722f2c | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x3f, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x722f2c | 33 |
| expr_67 | ExprNode | (unique, 0x1000039c, 8) (unique, 0x3b500, 8), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | store | 0x722f30 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x722f30 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x722f34 | 36 |
| expr_73 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x722f34 | 37 |
| expr_75 | ExprNode | None (ram, 0x723054, 1), (unique, 0x31600, 1) | — | — |
| stmt_76 | StmtNode | load | 0x722f38 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000cc, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x722f38 | 39 |
| expr_79 | ExprNode | (unique, 0x100000cc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x722f3c | 40 |
| expr_81 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x722f3c | 41 |
| expr_83 | ExprNode | None (ram, 0x723054, 1), (unique, 0x31600, 1) | — | — |
| stmt_84 | StmtNode | store | 0x722f44 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x722f44 | 43 |
| expr_87 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | load | 0x722f48 | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x722f48 | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x722f4c | 46 |
| expr_93 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_94 | StmtNode | load | 0x722f58 | 47 |
| expr_95 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0x100000ec, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x722f58 | 48 |
| expr_97 | ExprNode | (unique, 0x100000ec, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | call | 0x722f60 | 49 |
| expr_99 | ExprNode | None (ram, 0x31c100, 8), (register, 0x40a0, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_100 | StmtNode | assignment | 0x722f60 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x5c, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x722f60 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x5c, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x722f60 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x5c, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x722f60 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x5c, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x722f60 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x5c, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x722f60 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x5c, 4) | — | — |
| stmt_112 | StmtNode | call | 0x722f74 | 56 |
| expr_113 | ExprNode | None (ram, 0x31c100, 8), (register, 0x40a0, 8), (register, 0x8, 8), (const, 0... | — | — |
| stmt_114 | StmtNode | assignment | 0x722f74 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x63, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x722f74 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x63, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x722f74 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x63, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x722f74 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x63, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x722f74 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x63, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x722f74 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x63, 4) | — | — |
| stmt_126 | StmtNode | load | 0x722f88 | 63 |
| expr_127 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x722f88 | 64 |
| expr_129 | ExprNode | (unique, 0x100000f4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x722f88 | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f4, 8), (const, 0x10, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x722f8c | 66 |
| expr_133 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_134 | StmtNode | assignment | 0x722f90 | 67 |
| expr_135 | ExprNode | (register, 0x5020, 4) (stack, 0xffffffffffffffc4, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_136 | StmtNode | assignment | 0x722f94 | 68 |
| expr_137 | ExprNode | (register, 0x5040, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_138 | StmtNode | assignment | 0x722f9c | 69 |
| expr_139 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x722fa0 | 70 |
| expr_141 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3f000000, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x722fa4 | 71 |
| expr_143 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x3f000000, 4) | — | — |
| stmt_144 | StmtNode | store | 0x722fa8 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002bc, 8), (register, 0x5000, 4) | — | — |
| stmt_146 | StmtNode | store | 0x722fa8 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x722fa8 | 74 |
| expr_149 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x722fa8 | 75 |
| expr_151 | ExprNode | (unique, 0x1000010c, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x722fa8 | 76 |
| expr_153 | ExprNode | (unique, 0x10000114, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x722fa8 | 77 |
| expr_155 | ExprNode | (unique, 0x100002bc, 8) (unique, 0x1000010c, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x722fa8 | 78 |
| expr_157 | ExprNode | (unique, 0x100002c4, 8) (unique, 0x10000114, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x722fa8 | 79 |
| expr_159 | ExprNode | (unique, 0x282500, 8) (unique, 0x100002c4, 8), (const, 0x4, 8) | — | — |
| stmt_160 | StmtNode | store | 0x722fac | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x722fac | 81 |
| expr_163 | ExprNode | (unique, 0x10000124, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x722fac | 82 |
| expr_165 | ExprNode | (unique, 0x100002d4, 8) (unique, 0x10000124, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x722fac | 83 |
| expr_167 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002d4, 8), (const, 0x8, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x722fb0 | 84 |
| expr_169 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | branch | 0x722fb0 | 85 |
| expr_171 | ExprNode | None (ram, 0x723078, 1), (unique, 0x31600, 1) | — | — |
| stmt_172 | StmtNode | load | 0x722fb4 | 86 |
| expr_173 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000134, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x722fb4 | 87 |
| expr_175 | ExprNode | (unique, 0x10000134, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | load | 0x722fb8 | 88 |
| expr_177 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x722fb8 | 89 |
| expr_179 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_180 | StmtNode | call | 0x722fbc | 90 |
| expr_181 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x722fc0 | 91 |
| expr_183 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x387, 4) | — | — |
| stmt_184 | StmtNode | branch | 0x722fc4 | 92 |
| expr_185 | ExprNode | None (ram, 0x723078, 1), (register, 0x108, 1) | — | — |
| stmt_186 | StmtNode | load | 0x722fcc | 93 |
| expr_187 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100002ec, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x722fcc | 94 |
| expr_189 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x722fcc | 95 |
| expr_191 | ExprNode | (unique, 0x10000144, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x722fcc | 96 |
| expr_193 | ExprNode | (unique, 0x100002ec, 8) (unique, 0x10000144, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | load | 0x722fd4 | 97 |
| expr_195 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x722fd4 | 98 |
| expr_197 | ExprNode | (unique, 0x1000014c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x722fd4 | 99 |
| expr_199 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000014c, 8), (const, 0x10, 8) | — | — |
| stmt_200 | StmtNode | load | 0x722fd8 | 100 |
| expr_201 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x722fd8 | 101 |
| expr_203 | ExprNode | (unique, 0x1000015c, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x722fd8 | 102 |
| expr_205 | ExprNode | (unique, 0x10000164, 8) (unique, 0x1000015c, 8), (const, 0x8, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x722fd8 | 103 |
| expr_207 | ExprNode | (unique, 0x100003bc, 8) (unique, 0x100003b4, 8), (const, 0x4, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x722fd8 | 104 |
| expr_209 | ExprNode | (unique, 0x100003b4, 8) (unique, 0x10000164, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x722fd8 | 105 |
| expr_211 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003bc, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x722fe0 | 106 |
| expr_213 | ExprNode | (register, 0x101, 1) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_214 | StmtNode | branch | 0x722fe8 | 107 |
| expr_215 | ExprNode | None (ram, 0x723018, 1), (register, 0x101, 1) | — | — |
| stmt_216 | StmtNode | load | 0x722fec | 108 |
| expr_217 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100003c4, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x722fec | 109 |
| expr_219 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x722fec | 110 |
| expr_221 | ExprNode | (unique, 0x1000017c, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x722fec | 111 |
| expr_223 | ExprNode | (unique, 0x100003c4, 8) (unique, 0x1000017c, 8) | — | — |
| stmt_224 | StmtNode | load | 0x722ff0 | 112 |
| expr_225 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x722ff0 | 113 |
| expr_227 | ExprNode | (unique, 0x10000184, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x722ff0 | 114 |
| expr_229 | ExprNode | (unique, 0x100002fc, 8) (unique, 0x10000184, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x722ff0 | 115 |
| expr_231 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002fc, 8), (const, 0x4, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x722ff4 | 116 |
| expr_233 | ExprNode | (register, 0x101, 1) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_234 | StmtNode | branch | 0x722ff8 | 117 |
| expr_235 | ExprNode | None (ram, 0x723018, 1), (register, 0x101, 1) | — | — |
| stmt_236 | StmtNode | load | 0x722ffc | 118 |
| expr_237 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x722ffc | 119 |
| expr_239 | ExprNode | (unique, 0x10000194, 8) (register, 0x40a0, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x722ffc | 120 |
| expr_241 | ExprNode | (unique, 0x1000019c, 8) (unique, 0x10000194, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x722ffc | 121 |
| expr_243 | ExprNode | (unique, 0x100003d4, 8) (unique, 0x100003cc, 8), (const, 0x4, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x722ffc | 122 |
| expr_245 | ExprNode | (unique, 0x100003cc, 8) (unique, 0x1000019c, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x722ffc | 123 |
| expr_247 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003d4, 8) | — | — |
| stmt_248 | StmtNode | load | 0x723000 | 124 |
| expr_249 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x723000 | 125 |
| expr_251 | ExprNode | (unique, 0x100001ac, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x723000 | 126 |
| expr_253 | ExprNode | (unique, 0x1000030c, 8) (unique, 0x100001ac, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x723000 | 127 |
| expr_255 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000030c, 8), (const, 0x8, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x723004 | 128 |
| expr_257 | ExprNode | (register, 0x101, 1) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_258 | StmtNode | branch | 0x723008 | 129 |
| expr_259 | ExprNode | None (ram, 0x723018, 1), (register, 0x101, 1) | — | — |
| stmt_260 | StmtNode | load | 0x72300c | 130 |
| expr_261 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x72300c | 131 |
| expr_263 | ExprNode | (unique, 0x100001bc, 8) (register, 0x40a0, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x72300c | 132 |
| expr_265 | ExprNode | (unique, 0x100001c4, 8) (unique, 0x100001bc, 8), (const, 0x8, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x72300c | 133 |
| expr_267 | ExprNode | (unique, 0x100003e4, 8) (unique, 0x100003dc, 8), (const, 0x4, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x72300c | 134 |
| expr_269 | ExprNode | (unique, 0x100003dc, 8) (unique, 0x100001c4, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x72300c | 135 |
| expr_271 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003e4, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x723010 | 136 |
| expr_273 | ExprNode | (register, 0x101, 1) (register, 0x5020, 4), (const, 0x40000000, 4) | — | — |
| stmt_274 | StmtNode | branch | 0x723014 | 137 |
| expr_275 | ExprNode | None (ram, 0x723048, 1), (register, 0x101, 1) | — | — |
| stmt_276 | StmtNode | load | 0x72301c | 138 |
| expr_277 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x72301c | 139 |
| expr_279 | ExprNode | (unique, 0x100001d4, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x72301c | 140 |
| expr_281 | ExprNode | (unique, 0x1000031c, 8) (unique, 0x100001d4, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x72301c | 141 |
| expr_283 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000031c, 8), (const, 0x8, 8) | — | — |
| stmt_284 | StmtNode | load | 0x723024 | 142 |
| expr_285 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100003ec, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x723024 | 143 |
| expr_287 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a0, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x723024 | 144 |
| expr_289 | ExprNode | (unique, 0x100001ec, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x723024 | 145 |
| expr_291 | ExprNode | (unique, 0x100003ec, 8) (unique, 0x100001ec, 8) | — | — |
| stmt_292 | StmtNode | store | 0x72302c | 146 |
| expr_293 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x72302c | 147 |
| expr_295 | ExprNode | (unique, 0x100001f4, 8) (register, 0x40a0, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x72302c | 148 |
| expr_297 | ExprNode | (unique, 0x100001fc, 8) (unique, 0x100001f4, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x72302c | 149 |
| expr_299 | ExprNode | (unique, 0x100003fc, 8) (unique, 0x100003f4, 8), (const, 0x4, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x72302c | 150 |
| expr_301 | ExprNode | (unique, 0x100003f4, 8) (unique, 0x100001fc, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x72302c | 151 |
| expr_303 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003fc, 8) | — | — |
| stmt_304 | StmtNode | load | 0x723030 | 152 |
| expr_305 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000404, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x723030 | 153 |
| expr_307 | ExprNode | (unique, 0x1000020c, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x723030 | 154 |
| expr_309 | ExprNode | (unique, 0x10000404, 8) (unique, 0x1000020c, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x723034 | 155 |
| expr_311 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0x4, 1) | — | — |
| stmt_312 | StmtNode | store | 0x723038 | 156 |
| expr_313 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000040c, 8), (const, 0x3f000000, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x723038 | 157 |
| expr_315 | ExprNode | (unique, 0x10000214, 8) (register, 0x40a0, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x723038 | 158 |
| expr_317 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000214, 8), (const, 0x8, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x723038 | 159 |
| expr_319 | ExprNode | (unique, 0x1000040c, 8) (unique, 0xc000, 8) | — | — |
| stmt_320 | StmtNode | store | 0x72303c | 160 |
| expr_321 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40000000, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x72303c | 161 |
| expr_323 | ExprNode | (unique, 0x10000224, 8) (register, 0x40a0, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x72303c | 162 |
| expr_325 | ExprNode | (unique, 0x1000022c, 8) (unique, 0x10000224, 8), (const, 0x8, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x72303c | 163 |
| expr_327 | ExprNode | (unique, 0x1000041c, 8) (unique, 0x10000414, 8), (const, 0x4, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x72303c | 164 |
| expr_329 | ExprNode | (unique, 0x10000414, 8) (unique, 0x1000022c, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x72303c | 165 |
| expr_331 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000041c, 8) | — | — |
| stmt_332 | StmtNode | store | 0x723040 | 166 |
| expr_333 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4040, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x723040 | 167 |
| expr_335 | ExprNode | (unique, 0x1000023c, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x723040 | 168 |
| expr_337 | ExprNode | (unique, 0x10000244, 8) (unique, 0x1000023c, 8), (const, 0x8, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x723040 | 169 |
| expr_339 | ExprNode | (unique, 0x1000042c, 8) (unique, 0x10000424, 8), (const, 0x4, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x723040 | 170 |
| expr_341 | ExprNode | (unique, 0x10000424, 8) (unique, 0x10000244, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x723040 | 171 |
| expr_343 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000042c, 8) | — | — |
| stmt_344 | StmtNode | store | 0x723044 | 172 |
| expr_345 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000434, 8), (unique, 0x59b00, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x723044 | 173 |
| expr_347 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a0, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x723044 | 174 |
| expr_349 | ExprNode | (unique, 0x1000025c, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x723044 | 175 |
| expr_351 | ExprNode | (unique, 0x10000434, 8) (unique, 0x1000025c, 8) | — | — |
| stmt_352 | StmtNode | store | 0x72304c | 176 |
| expr_353 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000043c, 8), (const, 0x6, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x72304c | 177 |
| expr_355 | ExprNode | (unique, 0x10000264, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x72304c | 178 |
| expr_357 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000264, 8), (const, 0x8, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x72304c | 179 |
| expr_359 | ExprNode | (unique, 0x1000043c, 8) (unique, 0xc000, 8) | — | — |
| stmt_360 | StmtNode | branch | 0x723050 | 180 |
| expr_361 | ExprNode | None (ram, 0x7230c0, 1) | — | — |
| stmt_362 | StmtNode | load | 0x723054 | 181 |
| expr_363 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x723054 | 182 |
| expr_365 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_366 | StmtNode | call | 0x72305c | 183 |
| expr_367 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x70, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x723064 | 184 |
| expr_369 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_370 | StmtNode | branch | 0x723064 | 185 |
| expr_371 | ExprNode | None (ram, 0x7230ac, 1), (unique, 0x31500, 1) | — | — |
| stmt_372 | StmtNode | load | 0x723068 | 186 |
| expr_373 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x723068 | 187 |
| expr_375 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_376 | StmtNode | call | 0x723070 | 188 |
| expr_377 | ExprNode | None (ram, 0x32a870, 8), (unique, 0x100003ac, 8), (register, 0x4008, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x723070 | 189 |
| expr_379 | ExprNode | (unique, 0x100003ac, 8) (register, 0x4000, 8) | — | — |
| stmt_380 | StmtNode | branch | 0x723074 | 190 |
| expr_381 | ExprNode | None (ram, 0x7230c0, 1) | — | — |
| stmt_382 | StmtNode | call | 0x72307c | 191 |
| expr_383 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x723088 | 192 |
| expr_385 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_386 | StmtNode | call | 0x7230a0 | 193 |
| expr_387 | ExprNode | None (ram, 0x319aa0, 8), (register, 0x4000, 8), (const, 0x6, 4), (unique, 0x2... | — | — |
| stmt_388 | StmtNode | assignment | 0x7230a4 | 194 |
| expr_389 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | branch | 0x7230a8 | 195 |
| expr_391 | ExprNode | None (ram, 0x7230c0, 1) | — | — |
| stmt_392 | StmtNode | load | 0x7230ac | 196 |
| expr_393 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x7230ac | 197 |
| expr_395 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_396 | StmtNode | call | 0x7230bc | 198 |
| expr_397 | ExprNode | None (ram, 0x31e580, 8), (unique, 0x100003a4, 8), (register, 0x4008, 8), (con... | — | — |
| stmt_398 | StmtNode | assignment | 0x7230bc | 199 |
| expr_399 | ExprNode | (unique, 0x100003a4, 8) (register, 0x4000, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x7230c0 | 200 |
| expr_401 | ExprNode | (register, 0x4000, 8) (register, 0x40a0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x7230c0 | 201 |
| expr_403 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8), (register... | — | — |
| stmt_404 | StmtNode | return | 0x7230d4 | 202 |
| expr_405 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x722ee8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 1 | 0x722efc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x722efc | (unique, 0x10000094, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000094, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x722efc | (unique, 0x10000294, 8) = ptrsub((unique, 0x10000094, 8), (const, 0x0, 8)) | (unique, 0x10000294, 8) | (unique, 0x10000094, 8), (const, 0x0, 8) | inferred |
| 4 | 0x722efc | (unique, 0x1000032c, 8) = ptrsub((unique, 0x10000294, 8), (const, 0x0, 8)) | (unique, 0x1000032c, 8) | (unique, 0x10000294, 8), (const, 0x0, 8) | inferred |
| 5 | 0x722efc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000032c, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000032c, 8), (const, 0x18, 8) | inferred |
| 6 | 0x722f04 | (unique, 0x100000a4, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000a4, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 7 | 0x722f04 | (unique, 0x100002a4, 8) = ptrsub((unique, 0x100000a4, 8), (const, 0x0, 8)) | (unique, 0x100002a4, 8) | (unique, 0x100000a4, 8), (const, 0x0, 8) | inferred |
| 8 | 0x722f04 | (unique, 0x1000033c, 8) = ptrsub((unique, 0x100002a4, 8), (const, 0x0, 8)) | (unique, 0x1000033c, 8) | (unique, 0x100002a4, 8), (const, 0x0, 8) | inferred |
| 9 | 0x722f04 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000033c, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000033c, 8), (const, 0x8, 8) | inferred |
| 10 | 0x722f0c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 11 | 0x722f10 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 12 | 0x722f14 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 13 | 0x722f14 | (unique, 0x3b500, 8) = phi((unique, 0x10000384, 8), (unique, 0x1000038c, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000384, 8), (unique, 0x1000038c, 8) | inferred |
| 14 | 0x722f14 | (unique, 0x10000384, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000384, 8) | (unique, 0x23700, 8) | inferred |
| 15 | 0x722f14 | (unique, 0x1000038c, 8) = copy((unique, 0x10000394, 8)) | (unique, 0x1000038c, 8) | (unique, 0x10000394, 8) | inferred |
| 16 | 0x722f14 | (unique, 0x10000394, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000394, 8) | (unique, 0x23700, 8) | inferred |
| 17 | 0x722f18 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 18 | 0x722f18 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 19 | 0x722f1c | (register, 0x4000, 8) = (ram, 0x329f90, 8)() | (register, 0x4000, 8) | (ram, 0x329f90, 8) | inferred |
| 20 | 0x722f1c | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x3a, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x3a, 4) | inferred |
| 21 | 0x722f1c | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x3a, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x3a, 4) | inferred |
| 22 | 0x722f1c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x3a, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x3a, 4) | inferred |
| 23 | 0x722f1c | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x3a, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x3a, 4) | inferred |
| 24 | 0x722f1c | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x3a, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x3a, 4) | inferred |
| 25 | 0x722f1c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x3a, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x3a, 4) | inferred |
| 26 | 0x722f2c | (register, 0x4000, 8) = (ram, 0x320240, 8)((register, 0x4000, 8), (unique, 0x1000039c, 8), (register, 0x4010, 8), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x320240, 8), (register, 0x4000, 8), (unique, 0x1000039c, 8),... | inferred |
| 27 | 0x722f2c | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x3f, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x3f, 4) | inferred |
| 28 | 0x722f2c | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x3f, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x3f, 4) | inferred |
| 29 | 0x722f2c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x3f, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x3f, 4) | inferred |
| 30 | 0x722f2c | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x3f, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x3f, 4) | inferred |
| 31 | 0x722f2c | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x3f, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x3f, 4) | inferred |
| 32 | 0x722f2c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x3f, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x3f, 4) | inferred |
| 33 | 0x722f2c | (unique, 0x1000039c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x1000039c, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 34 | 0x722f30 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 35 | 0x722f30 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 36 | 0x722f34 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x722f34 | if ((unique, 0x31600, 1)) goto (ram, 0x723054, 1) |  | (ram, 0x723054, 1), (unique, 0x31600, 1) | inferred |
| 38 | 0x722f38 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000cc, 8) | exact |
| 39 | 0x722f38 | (unique, 0x100000cc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000cc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x722f3c | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 41 | 0x722f3c | if ((unique, 0x31600, 1)) goto (ram, 0x723054, 1) |  | (ram, 0x723054, 1), (unique, 0x31600, 1) | inferred |
| 42 | 0x722f44 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 43 | 0x722f44 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 44 | 0x722f48 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 45 | 0x722f48 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 46 | 0x722f4c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 47 | 0x722f58 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x100000ec, 8) | exact |
| 48 | 0x722f58 | (unique, 0x100000ec, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000ec, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 49 | 0x722f60 | (ram, 0x31c100, 8)((register, 0x40a0, 8), (unique, 0x23700, 8), (const, 0x29, 4), (const, 0x0, 1)) |  | (ram, 0x31c100, 8), (register, 0x40a0, 8), (unique, 0x23700, 8), (c... | inferred |
| 50 | 0x722f60 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x5c, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x5c, 4) | inferred |
| 51 | 0x722f60 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x5c, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x5c, 4) | inferred |
| 52 | 0x722f60 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x5c, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x5c, 4) | inferred |
| 53 | 0x722f60 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x5c, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x5c, 4) | inferred |
| 54 | 0x722f60 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x5c, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x5c, 4) | inferred |
| 55 | 0x722f60 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x5c, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x5c, 4) | inferred |
| 56 | 0x722f74 | (ram, 0x31c100, 8)((register, 0x40a0, 8), (register, 0x8, 8), (const, 0x33, 4), (const, 0x0, 1)) |  | (ram, 0x31c100, 8), (register, 0x40a0, 8), (register, 0x8, 8), (con... | inferred |
| 57 | 0x722f74 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x63, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x63, 4) | inferred |
| 58 | 0x722f74 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x63, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x63, 4) | inferred |
| 59 | 0x722f74 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x63, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x63, 4) | inferred |
| 60 | 0x722f74 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x63, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x63, 4) | inferred |
| 61 | 0x722f74 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x63, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x63, 4) | inferred |
| 62 | 0x722f74 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x63, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x63, 4) | inferred |
| 63 | 0x722f88 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 64 | 0x722f88 | (unique, 0x100000f4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 65 | 0x722f88 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000f4, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f4, 8), (const, 0x10, 8) | inferred |
| 66 | 0x722f8c | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffb0, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 67 | 0x722f90 | (register, 0x5020, 4) = float_add((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffb4, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 68 | 0x722f94 | (register, 0x5040, 4) = float_add((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffb8, 4)) | (register, 0x5040, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 69 | 0x722f9c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 70 | 0x722fa0 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 71 | 0x722fa4 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x3f000000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x3f000000, 4) | inferred |
| 72 | 0x722fa8 | *((unique, 0x100002bc, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100002bc, 8), (register, 0x5000, 4) | exact |
| 73 | 0x722fa8 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 74 | 0x722fa8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 75 | 0x722fa8 | (unique, 0x1000010c, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000010c, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 76 | 0x722fa8 | (unique, 0x10000114, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000114, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 77 | 0x722fa8 | (unique, 0x100002bc, 8) = ptrsub((unique, 0x1000010c, 8), (const, 0x0, 8)) | (unique, 0x100002bc, 8) | (unique, 0x1000010c, 8), (const, 0x0, 8) | inferred |
| 78 | 0x722fa8 | (unique, 0x100002c4, 8) = ptrsub((unique, 0x10000114, 8), (const, 0x0, 8)) | (unique, 0x100002c4, 8) | (unique, 0x10000114, 8), (const, 0x0, 8) | inferred |
| 79 | 0x722fa8 | (unique, 0x282500, 8) = ptrsub((unique, 0x100002c4, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100002c4, 8), (const, 0x4, 8) | inferred |
| 80 | 0x722fac | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 81 | 0x722fac | (unique, 0x10000124, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000124, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 82 | 0x722fac | (unique, 0x100002d4, 8) = ptrsub((unique, 0x10000124, 8), (const, 0x0, 8)) | (unique, 0x100002d4, 8) | (unique, 0x10000124, 8), (const, 0x0, 8) | inferred |
| 83 | 0x722fac | (unique, 0xc000, 8) = ptrsub((unique, 0x100002d4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002d4, 8), (const, 0x8, 8) | inferred |
| 84 | 0x722fb0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 85 | 0x722fb0 | if ((unique, 0x31600, 1)) goto (ram, 0x723078, 1) |  | (ram, 0x723078, 1), (unique, 0x31600, 1) | inferred |
| 86 | 0x722fb4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000134, 8) | exact |
| 87 | 0x722fb4 | (unique, 0x10000134, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000134, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 88 | 0x722fb8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 89 | 0x722fb8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 90 | 0x722fbc | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 91 | 0x722fc0 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x387, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x387, 4) | inferred |
| 92 | 0x722fc4 | if ((register, 0x108, 1)) goto (ram, 0x723078, 1) |  | (ram, 0x723078, 1), (register, 0x108, 1) | inferred |
| 93 | 0x722fcc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100002ec, 8) | exact |
| 94 | 0x722fcc | (register, 0x4040, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (register, 0x4040, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 95 | 0x722fcc | (unique, 0x10000144, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000144, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 96 | 0x722fcc | (unique, 0x100002ec, 8) = ptrsub((unique, 0x10000144, 8), (const, 0x0, 8)) | (unique, 0x100002ec, 8) | (unique, 0x10000144, 8), (const, 0x0, 8) | inferred |
| 97 | 0x722fd4 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 98 | 0x722fd4 | (unique, 0x1000014c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000014c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 99 | 0x722fd4 | (unique, 0xcb00, 8) = ptrsub((unique, 0x1000014c, 8), (const, 0x10, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000014c, 8), (const, 0x10, 8) | inferred |
| 100 | 0x722fd8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 101 | 0x722fd8 | (unique, 0x1000015c, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000015c, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 102 | 0x722fd8 | (unique, 0x10000164, 8) = ptrsub((unique, 0x1000015c, 8), (const, 0x8, 8)) | (unique, 0x10000164, 8) | (unique, 0x1000015c, 8), (const, 0x8, 8) | inferred |
| 103 | 0x722fd8 | (unique, 0x100003bc, 8) = (unique, 0x100003b4, 8) + (const, 0x4, 8) | (unique, 0x100003bc, 8) | (unique, 0x100003b4, 8), (const, 0x4, 8) | exact |
| 104 | 0x722fd8 | (unique, 0x100003b4, 8) = cast((unique, 0x10000164, 8)) | (unique, 0x100003b4, 8) | (unique, 0x10000164, 8) | inferred |
| 105 | 0x722fd8 | (unique, 0xc000, 8) = cast((unique, 0x100003bc, 8)) | (unique, 0xc000, 8) | (unique, 0x100003bc, 8) | inferred |
| 106 | 0x722fe0 | (register, 0x101, 1) = float_notequal((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x101, 1) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 107 | 0x722fe8 | if ((register, 0x101, 1)) goto (ram, 0x723018, 1) |  | (ram, 0x723018, 1), (register, 0x101, 1) | inferred |
| 108 | 0x722fec | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100003c4, 8) | exact |
| 109 | 0x722fec | (unique, 0xc000, 8) = ptradd((register, 0x40a0, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 110 | 0x722fec | (unique, 0x1000017c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000017c, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 111 | 0x722fec | (unique, 0x100003c4, 8) = cast((unique, 0x1000017c, 8)) | (unique, 0x100003c4, 8) | (unique, 0x1000017c, 8) | inferred |
| 112 | 0x722ff0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 113 | 0x722ff0 | (unique, 0x10000184, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000184, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 114 | 0x722ff0 | (unique, 0x100002fc, 8) = ptrsub((unique, 0x10000184, 8), (const, 0x0, 8)) | (unique, 0x100002fc, 8) | (unique, 0x10000184, 8), (const, 0x0, 8) | inferred |
| 115 | 0x722ff0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002fc, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002fc, 8), (const, 0x4, 8) | inferred |
| 116 | 0x722ff4 | (register, 0x101, 1) = float_notequal((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 117 | 0x722ff8 | if ((register, 0x101, 1)) goto (ram, 0x723018, 1) |  | (ram, 0x723018, 1), (register, 0x101, 1) | inferred |
| 118 | 0x722ffc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 119 | 0x722ffc | (unique, 0x10000194, 8) = ptradd((register, 0x40a0, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000194, 8) | (register, 0x40a0, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 120 | 0x722ffc | (unique, 0x1000019c, 8) = ptrsub((unique, 0x10000194, 8), (const, 0x0, 8)) | (unique, 0x1000019c, 8) | (unique, 0x10000194, 8), (const, 0x0, 8) | inferred |
| 121 | 0x722ffc | (unique, 0x100003d4, 8) = (unique, 0x100003cc, 8) + (const, 0x4, 8) | (unique, 0x100003d4, 8) | (unique, 0x100003cc, 8), (const, 0x4, 8) | exact |
| 122 | 0x722ffc | (unique, 0x100003cc, 8) = cast((unique, 0x1000019c, 8)) | (unique, 0x100003cc, 8) | (unique, 0x1000019c, 8) | inferred |
| 123 | 0x722ffc | (unique, 0xc000, 8) = cast((unique, 0x100003d4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003d4, 8) | inferred |
| 124 | 0x723000 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 125 | 0x723000 | (unique, 0x100001ac, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100001ac, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 126 | 0x723000 | (unique, 0x1000030c, 8) = ptrsub((unique, 0x100001ac, 8), (const, 0x0, 8)) | (unique, 0x1000030c, 8) | (unique, 0x100001ac, 8), (const, 0x0, 8) | inferred |
| 127 | 0x723000 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000030c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000030c, 8), (const, 0x8, 8) | inferred |
| 128 | 0x723004 | (register, 0x101, 1) = float_notequal((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 129 | 0x723008 | if ((register, 0x101, 1)) goto (ram, 0x723018, 1) |  | (ram, 0x723018, 1), (register, 0x101, 1) | inferred |
| 130 | 0x72300c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 131 | 0x72300c | (unique, 0x100001bc, 8) = ptradd((register, 0x40a0, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100001bc, 8) | (register, 0x40a0, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 132 | 0x72300c | (unique, 0x100001c4, 8) = ptrsub((unique, 0x100001bc, 8), (const, 0x8, 8)) | (unique, 0x100001c4, 8) | (unique, 0x100001bc, 8), (const, 0x8, 8) | inferred |
| 133 | 0x72300c | (unique, 0x100003e4, 8) = (unique, 0x100003dc, 8) + (const, 0x4, 8) | (unique, 0x100003e4, 8) | (unique, 0x100003dc, 8), (const, 0x4, 8) | exact |
| 134 | 0x72300c | (unique, 0x100003dc, 8) = cast((unique, 0x100001c4, 8)) | (unique, 0x100003dc, 8) | (unique, 0x100001c4, 8) | inferred |
| 135 | 0x72300c | (unique, 0xc000, 8) = cast((unique, 0x100003e4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003e4, 8) | inferred |
| 136 | 0x723010 | (register, 0x101, 1) = float_notequal((register, 0x5020, 4), (const, 0x40000000, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (const, 0x40000000, 4) | inferred |
| 137 | 0x723014 | if ((register, 0x101, 1)) goto (ram, 0x723048, 1) |  | (ram, 0x723048, 1), (register, 0x101, 1) | inferred |
| 138 | 0x72301c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 139 | 0x72301c | (unique, 0x100001d4, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100001d4, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 140 | 0x72301c | (unique, 0x1000031c, 8) = ptrsub((unique, 0x100001d4, 8), (const, 0x0, 8)) | (unique, 0x1000031c, 8) | (unique, 0x100001d4, 8), (const, 0x0, 8) | inferred |
| 141 | 0x72301c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000031c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000031c, 8), (const, 0x8, 8) | inferred |
| 142 | 0x723024 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100003ec, 8) | exact |
| 143 | 0x723024 | (unique, 0xbc00, 8) = ptradd((register, 0x40a0, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x40a0, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 144 | 0x723024 | (unique, 0x100001ec, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100001ec, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 145 | 0x723024 | (unique, 0x100003ec, 8) = cast((unique, 0x100001ec, 8)) | (unique, 0x100003ec, 8) | (unique, 0x100001ec, 8) | inferred |
| 146 | 0x72302c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 147 | 0x72302c | (unique, 0x100001f4, 8) = ptradd((register, 0x40a0, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100001f4, 8) | (register, 0x40a0, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 148 | 0x72302c | (unique, 0x100001fc, 8) = ptrsub((unique, 0x100001f4, 8), (const, 0x0, 8)) | (unique, 0x100001fc, 8) | (unique, 0x100001f4, 8), (const, 0x0, 8) | inferred |
| 149 | 0x72302c | (unique, 0x100003fc, 8) = (unique, 0x100003f4, 8) + (const, 0x4, 8) | (unique, 0x100003fc, 8) | (unique, 0x100003f4, 8), (const, 0x4, 8) | exact |
| 150 | 0x72302c | (unique, 0x100003f4, 8) = cast((unique, 0x100001fc, 8)) | (unique, 0x100003f4, 8) | (unique, 0x100001fc, 8) | inferred |
| 151 | 0x72302c | (unique, 0xc000, 8) = cast((unique, 0x100003fc, 8)) | (unique, 0xc000, 8) | (unique, 0x100003fc, 8) | inferred |
| 152 | 0x723030 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000404, 8) | exact |
| 153 | 0x723030 | (unique, 0x1000020c, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000020c, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 154 | 0x723030 | (unique, 0x10000404, 8) = cast((unique, 0x1000020c, 8)) | (unique, 0x10000404, 8) | (unique, 0x1000020c, 8) | inferred |
| 155 | 0x723034 | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x4, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x4, 1) | inferred |
| 156 | 0x723038 | *((unique, 0x1000040c, 8)) = (const, 0x3f000000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000040c, 8), (const, 0x3f000000, 4) | exact |
| 157 | 0x723038 | (unique, 0x10000214, 8) = ptradd((register, 0x40a0, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000214, 8) | (register, 0x40a0, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 158 | 0x723038 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000214, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000214, 8), (const, 0x8, 8) | inferred |
| 159 | 0x723038 | (unique, 0x1000040c, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000040c, 8) | (unique, 0xc000, 8) | inferred |
| 160 | 0x72303c | *((unique, 0xc000, 8)) = (const, 0x40000000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40000000, 4) | exact |
| 161 | 0x72303c | (unique, 0x10000224, 8) = ptradd((register, 0x40a0, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000224, 8) | (register, 0x40a0, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 162 | 0x72303c | (unique, 0x1000022c, 8) = ptrsub((unique, 0x10000224, 8), (const, 0x8, 8)) | (unique, 0x1000022c, 8) | (unique, 0x10000224, 8), (const, 0x8, 8) | inferred |
| 163 | 0x72303c | (unique, 0x1000041c, 8) = (unique, 0x10000414, 8) + (const, 0x4, 8) | (unique, 0x1000041c, 8) | (unique, 0x10000414, 8), (const, 0x4, 8) | exact |
| 164 | 0x72303c | (unique, 0x10000414, 8) = cast((unique, 0x1000022c, 8)) | (unique, 0x10000414, 8) | (unique, 0x1000022c, 8) | inferred |
| 165 | 0x72303c | (unique, 0xc000, 8) = cast((unique, 0x1000041c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000041c, 8) | inferred |
| 166 | 0x723040 | *((unique, 0xcb00, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4040, 8) | exact |
| 167 | 0x723040 | (unique, 0x1000023c, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000023c, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 168 | 0x723040 | (unique, 0x10000244, 8) = ptrsub((unique, 0x1000023c, 8), (const, 0x8, 8)) | (unique, 0x10000244, 8) | (unique, 0x1000023c, 8), (const, 0x8, 8) | inferred |
| 169 | 0x723040 | (unique, 0x1000042c, 8) = (unique, 0x10000424, 8) + (const, 0x4, 8) | (unique, 0x1000042c, 8) | (unique, 0x10000424, 8), (const, 0x4, 8) | exact |
| 170 | 0x723040 | (unique, 0x10000424, 8) = cast((unique, 0x10000244, 8)) | (unique, 0x10000424, 8) | (unique, 0x10000244, 8) | inferred |
| 171 | 0x723040 | (unique, 0xcb00, 8) = cast((unique, 0x1000042c, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000042c, 8) | inferred |
| 172 | 0x723044 | *((unique, 0x10000434, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0x10000434, 8), (unique, 0x59b00, 1) | exact |
| 173 | 0x723044 | (unique, 0xbc00, 8) = ptradd((register, 0x40a0, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x40a0, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 174 | 0x723044 | (unique, 0x1000025c, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000025c, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 175 | 0x723044 | (unique, 0x10000434, 8) = cast((unique, 0x1000025c, 8)) | (unique, 0x10000434, 8) | (unique, 0x1000025c, 8) | inferred |
| 176 | 0x72304c | *((unique, 0x1000043c, 8)) = (const, 0x6, 4) |  | (const, 0x1b1, 4), (unique, 0x1000043c, 8), (const, 0x6, 4) | exact |
| 177 | 0x72304c | (unique, 0x10000264, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000264, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 178 | 0x72304c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000264, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000264, 8), (const, 0x8, 8) | inferred |
| 179 | 0x72304c | (unique, 0x1000043c, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000043c, 8) | (unique, 0xc000, 8) | inferred |
| 180 | 0x723050 | branch((ram, 0x7230c0, 1)) |  | (ram, 0x7230c0, 1) | inferred |
| 181 | 0x723054 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 182 | 0x723054 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 183 | 0x72305c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x70, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x70, 8) | inferred |
| 184 | 0x723064 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 185 | 0x723064 | if ((unique, 0x31500, 1)) goto (ram, 0x7230ac, 1) |  | (ram, 0x7230ac, 1), (unique, 0x31500, 1) | inferred |
| 186 | 0x723068 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 187 | 0x723068 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 188 | 0x723070 | (ram, 0x32a870, 8)((unique, 0x100003ac, 8), (register, 0x4008, 8)) |  | (ram, 0x32a870, 8), (unique, 0x100003ac, 8), (register, 0x4008, 8) | inferred |
| 189 | 0x723070 | (unique, 0x100003ac, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003ac, 8) | (register, 0x4000, 8) | inferred |
| 190 | 0x723074 | branch((ram, 0x7230c0, 1)) |  | (ram, 0x7230c0, 1) | inferred |
| 191 | 0x72307c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 192 | 0x723088 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 193 | 0x7230a0 | (ram, 0x319aa0, 8)((register, 0x4000, 8), (const, 0x6, 4), (unique, 0x23700, 8), (const, 0x3e000000, 4), (const, 0x40000000, 4), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x319aa0, 8), (register, 0x4000, 8), (const, 0x6, 4), (unique... | inferred |
| 194 | 0x7230a4 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 195 | 0x7230a8 | branch((ram, 0x7230c0, 1)) |  | (ram, 0x7230c0, 1) | inferred |
| 196 | 0x7230ac | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 197 | 0x7230ac | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 198 | 0x7230bc | (ram, 0x31e580, 8)((unique, 0x100003a4, 8), (register, 0x4008, 8), (const, 0xb, 4), (const, 0x0, 1)) |  | (ram, 0x31e580, 8), (unique, 0x100003a4, 8), (register, 0x4008, 8),... | inferred |
| 199 | 0x7230bc | (unique, 0x100003a4, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003a4, 8) | (register, 0x4000, 8) | inferred |
| 200 | 0x7230c0 | (register, 0x4000, 8) = copy((register, 0x40a0, 8)) | (register, 0x4000, 8) | (register, 0x40a0, 8) | inferred |
| 201 | 0x7230c0 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x4000, 8)... | inferred |
| 202 | 0x7230d4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined4 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x722ee8\n0x722f14"]
    BB1["Block 1\n0x722f14\n0x722f14"]
    BB2["Block 2\n0x722f14\n0x722f34"]
    BB3["Block 3\n0x722f38\n0x722f3c"]
    BB4["Block 4\n0x723054\n0x723064"]
    BB5["Block 5\n0x7230ac\n0x7230bc"]
    BB6["Block 6\n0x723068\n0x723074"]
    BB7["Block 7\n0x722f40\n0x722fb0"]
    BB8["Block 8\n0x722fb4\n0x722fc4"]
    BB9["Block 9\n0x723078\n0x7230a8"]
    BB10["Block 10\n0x722fc8\n0x722fe8"]
    BB11["Block 11\n0x722fec\n0x722ff8"]
    BB12["Block 12\n0x722ffc\n0x723008"]
    BB13["Block 13\n0x72300c\n0x723014"]
    BB14["Block 14\n0x723018\n0x723044"]
    BB15["Block 15\n0x723048\n0x723050"]
    BB16["Block 16\n0x7230c0\n0x7230d4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB16
    BB6 -->|"fallthrough"| BB16
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB16
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB14
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB14
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x722ee8 | 0x722f14 | 0 | 2 |
| 1 | 0x722f14 | 0x722f14 | 1 | 1 |
| 2 | 0x722f14 | 0x722f34 | 2 | 2 |
| 3 | 0x722f38 | 0x722f3c | 1 | 2 |
| 4 | 0x723054 | 0x723064 | 2 | 2 |
| 5 | 0x7230ac | 0x7230bc | 1 | 1 |
| 6 | 0x723068 | 0x723074 | 1 | 1 |
| 7 | 0x722f40 | 0x722fb0 | 1 | 2 |
| 8 | 0x722fb4 | 0x722fc4 | 1 | 2 |
| 9 | 0x723078 | 0x7230a8 | 2 | 1 |
| 10 | 0x722fc8 | 0x722fe8 | 1 | 2 |
| 11 | 0x722fec | 0x722ff8 | 1 | 2 |
| 12 | 0x722ffc | 0x723008 | 1 | 2 |
| 13 | 0x72300c | 0x723014 | 1 | 2 |
| 14 | 0x723018 | 0x723044 | 4 | 1 |
| 15 | 0x723048 | 0x723050 | 2 | 1 |
| 16 | 0x7230c0 | 0x7230d4 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x722ee8\n0x722f37"]
    BB1["Block 1\n0x722f38\n0x722f3f"]
    BB2["Block 2\n0x722f40\n0x722fb3"]
    BB3["Block 3\n0x722fb4\n0x722fc7"]
    BB4["Block 4\n0x722fc8\n0x722feb"]
    BB5["Block 5\n0x722fec\n0x722ffb"]
    BB6["Block 6\n0x722ffc\n0x72300b"]
    BB7["Block 7\n0x72300c\n0x723017"]
    BB8["Block 8\n0x723018\n0x723047"]
    BB9["Block 9\n0x723048\n0x723053"]
    BB10["Block 10\n0x723054\n0x723067"]
    BB11["Block 11\n0x723068\n0x723077"]
    BB12["Block 12\n0x723078\n0x7230ab"]
    BB13["Block 13\n0x7230ac\n0x7230bf"]
    BB14["Block 14\n0x7230c0\n0x7230d7"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB10
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB12
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB12
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB14
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB14
    BB12 -->|"UNCONDITIONAL JUMP"| BB14
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x722ee8 | 0x722f37 | 20 |
| 1 | 0x722f38 | 0x722f3f | 2 |
| 2 | 0x722f40 | 0x722fb3 | 29 |
| 3 | 0x722fb4 | 0x722fc7 | 5 |
| 4 | 0x722fc8 | 0x722feb | 9 |
| 5 | 0x722fec | 0x722ffb | 4 |
| 6 | 0x722ffc | 0x72300b | 4 |
| 7 | 0x72300c | 0x723017 | 3 |
| 8 | 0x723018 | 0x723047 | 12 |
| 9 | 0x723048 | 0x723053 | 3 |
| 10 | 0x723054 | 0x723067 | 5 |
| 11 | 0x723068 | 0x723077 | 4 |
| 12 | 0x723078 | 0x7230ab | 13 |
| 13 | 0x7230ac | 0x7230bf | 5 |
| 14 | 0x7230c0 | 0x7230d7 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 3 | 7 |
| 7 | 8 |
| 7 | 9 |
| 8 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 10 | 14 |
| 10 | 15 |
| 2 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pMedicPed | CPed * |
| parameter | exclude | CAccident * |
| parameter | this | CTaskComplexMedicTreatInjuredPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x329f90, 8) |
| call_arg | callee: (ram, 0x320240, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31c100, 8) |
| call_arg | callee: (ram, 0x31c100, 8) |
| global_write | addr: (unique, 0x100002bc, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000040c, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000434, 8) |
| global_write | addr: (unique, 0x1000043c, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32a870, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x319aa0, 8) |
| call_arg | callee: (ram, 0x31e580, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateDealWithNextAccidentTask["CreateDealWithNextAccidentTask"]
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> CreateDealWithNextAccidentTask
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CreateDealWithNextAccidentTask
    GetAccidentManager_callee["GetAccidentManager"]
    CreateDealWithNextAccidentTask -->|"call"| GetAccidentManager_callee
    GetNearestFreeAccidentExceptThisOne_callee["GetNearestFreeAccidentExceptThisOne"]
    CreateDealWithNextAccidentTask -->|"call"| GetNearestFreeAccidentExceptThisOne_callee
    GetBonePosition_callee["GetBonePosition"]
    CreateDealWithNextAccidentTask -->|"call"| GetBonePosition_callee
    GetBonePosition_callee["GetBonePosition"]
    CreateDealWithNextAccidentTask -->|"call"| GetBonePosition_callee
    None_callee[""]
    CreateDealWithNextAccidentTask --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    CreateDealWithNextAccidentTask -->|"call"| operator_new_callee
    CTaskComplexEnterCarAsDriver_callee["CTaskComplexEnterCarAsDriver"]
    CreateDealWithNextAccidentTask -->|"call"| CTaskComplexEnterCarAsDriver_callee
    operator_new_callee["operator_new"]
    CreateDealWithNextAccidentTask -->|"call"| operator_new_callee
    CTaskComplexGoToPointAndStandStill_callee["CTaskComplexGoToPointAndStandStill"]
    CreateDealWithNextAccidentTask -->|"call"| CTaskComplexGoToPointAndStandStill_callee
    CTaskComplexEnterCarAsPassenger_callee["CTaskComplexEnterCarAsPassenger"]
    CreateDealWithNextAccidentTask -->|"call"| CTaskComplexEnterCarAsPassenger_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ControlSubTask` | `CTaskComplexMedicTreatInjuredPed` | `0x723148` |
| `CreateNextSubTask` | `CTaskComplexMedicTreatInjuredPed` | `0x72281c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetAccidentManager` | `—` | `0x329f90` | `0x722f1c` | No | Yes | GetAccidentManager |
| `GetNearestFreeAccidentExceptThisOne` | `CAccidentManager` | `0x320240` | `0x722f2c` | No | Yes | GetNearestFreeAccidentExceptThisOne |
| `GetBonePosition` | `CPed` | `0x31c100` | `0x722f60` | No | Yes | GetBonePosition |
| `GetBonePosition` | `CPed` | `0x31c100` | `0x722f74` | No | Yes | GetBonePosition |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x722fbc` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x72305c` | No | Yes | operator_new |
| `CTaskComplexEnterCarAsDriver` | `CTaskComplexEnterCarAsDriver` | `0x32a870` | `0x723070` | No | Yes | CTaskComplexEnterCarAsDriver |
| `operator_new` | `CTask` | `0x32c460` | `0x72307c` | No | Yes | operator_new |
| `CTaskComplexGoToPointAndStandStill` | `CTaskComplexGoToPointAndStandStill` | `0x319aa0` | `0x7230a0` | No | Yes | CTaskComplexGoToPointAndStandStill |
| `CTaskComplexEnterCarAsPassenger` | `CTaskComplexEnterCarAsPassenger` | `0x31e580` | `0x7230bc` | No | Yes | CTaskComplexEnterCarAsPassenger |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881ea0` | — | — | INDIRECTION | No | Yes |
| `0x8f7620` | — | — | DATA | No | Yes |
| `0x722ac0` | CTaskComplexMedicTreatInjuredPed::CreateNextSubTask | CTaskComplexMedicTreatInjuredPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x723504` | CTaskComplexMedicTreatInjuredPed::ControlSubTask | CTaskComplexMedicTreatInjuredPed | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CTaskComplexMedicTreatInjuredPed`

```mermaid
classDiagram
    class CTaskComplexMedicTreatInjuredPed {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CreateTask()
        CTaskComplexMedicTreatInjuredPed()
        CreateTask()
        CTaskComplexMedicTreatInjuredPed()
        virtual ~CTaskComplexMedicTreatInjuredPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938090`
