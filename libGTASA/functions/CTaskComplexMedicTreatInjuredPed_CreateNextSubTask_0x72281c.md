# Function: `CreateNextSubTask`

> **Qualified Name:** `CTaskComplexMedicTreatInjuredPed::CreateNextSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72281c` |
| **Signature** | `CTask * CreateNextSubTask(CTaskComplexMedicTreatInjuredPed * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexMedicTreatInjuredPed` |
| **Class** | `CTaskComplexMedicTreatInjuredPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 255 |
| **Body Range** | `0x72281c` .. `0x722c17` |

## Function Metadata

**Comment:**

TaskEmergencyServices.cpp:369
DWARF DIE: f6c657
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexMedicTreatInjuredPed * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x72281c
 * Qualified namespace: CTaskComplexMedicTreatInjuredPed
 * Class / struct (namespace): CTaskComplexMedicTreatInjuredPed
 * Signature: CTask * CreateNextSubTask(CTaskComplexMedicTreatInjuredPed * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: Add @ 0x329860 | CInterestingEvents
 * CALLEE: GetBonePosition @ 0x31c100 | CPed
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: CTaskComplexWander @ 0x32d3a0 | CTaskComplexWander
 * CALLEE: GetAccidentManager @ 0x329f90 | (global)
 * CALLEE: GetNearestFreeAccident @ 0x3210c0 | CAccidentManager
 * CALLEE: CTaskComplexEnterCarAsDriver @ 0x32a870 | CTaskComplexEnterCarAsDriver
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: CTaskSimpleCarDrive @ 0x31c520 | CTaskSimpleCarDrive
 * CALLEE: CTaskComplexEnterCarAsPassenger @ 0x31e580 | CTaskComplexEnterCarAsPassenger
 * CALLEE: CreateDealWithNextAccidentTask @ 0x722ee8 | CTaskComplexMedicTreatInjuredPed
 * CALLEE: CTaskSimpleStandStill @ 0x322130 | CTaskSimpleStandStill
 * CALLEE: CTaskComplexGoToPointAndStandStill @ 0x319aa0 | CTaskComplexGoToPointAndStandStill
 * TYPE: CAccidentManager * | CAccidentManager
 * TYPE: CTaskComplexWander * | CTaskComplexWander
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: undefined4 | undefined4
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
 * TYPE: CPed * | CPed
 * TYPE: CMatrix * | CMatrix
 * TYPE: undefined * | undefined
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTaskComplexGoToPointAndStandStill * | CTaskComplexGoToPointAndStandStill
 * TYPE: CTaskSimpleStandStill * | CTaskSimpleStandStill
 * TYPE: CTaskSimpleCarDrive * | CTaskSimpleCarDrive
 * TYPE: CTask * | CTask
 * TYPE: CAccident * | CAccident
 * TYPE: CTaskComplexMedicTreatInjuredPed * | CTaskComplexMedicTreatInjuredPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskEmergencyServices.cpp:369
   DWARF DIE: f6c657
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexMedicTreatInjuredPed * this, CPed
   * pPed) */

CTask * __thiscall
CTaskComplexMedicTreatInjuredPed::CreateNextSubTask
          (CTaskComplexMedicTreatInjuredPed *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  CTaskComplexWander *this_00;
  CAccidentManager *pCVar5;
  CAccident *pCVar6;
  CTask *pCVar7;
  CTaskSimpleCarDrive *this_01;
  CTaskSimpleStandStill *this_02;
  CTaskComplexGoToPointAndStandStill *this_03;
  CVehicle *pTargetVehicle;
  undefined *puVar8;
  CMatrix *pCVar9;
  CPed *pCVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  RwV3d local_50;
  RwV3d local_40;
  
                    /* Unresolved local var: CTask * pNextSubTask@[???] */
  iVar3 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
  if (700 < iVar3) {
    if (iVar3 == 0x2bd) {
LAB_0072293c:
      if (((pPed->m_nPedFlags).field_0x1 & 1) != 0) {
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexMedicTreatInjuredPed * this,
                       int iSubTaskType)
                       Unresolved local var: CTask * pSubTask@[???] */
        this_01 = CTask::operator_new(0x78);
        CTaskSimpleCarDrive::CTaskSimpleCarDrive
                  (this_01,this->m_pAmbulance,(CTaskUtilityLineUpPedWithCar *)0x0,false);
        return (CTask *)this_01;
      }
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexMedicTreatInjuredPed * this,
                       int iSubTaskType)
                       Unresolved local var: CTask * pSubTask@[???] */
      this_00 = CTask::operator_new(0x38);
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
      uVar4 = rand();
                    /* Begin: inline void CTaskComplexWanderMedic(CTaskComplexWanderMedic * this,
                       int iMoveState, UINT8 iDir, bool bWanderSensibly) */
      CTaskComplexWander::CTaskComplexWander
                (this_00,4,(UINT8)(int)((float)(uVar4 & 0xffff) * 1.5258789e-05 * 8.0),true,0.5);
      puVar8 = &CTaskComplexWanderMedic::vtable;
LAB_00722a60:
      (this_00->super_CTaskComplex).super_CTask._vptr_CTask = (_func_int **)(puVar8 + 0x10);
      return (CTask *)this_00;
    }
    if (iVar3 == 0x387) {
                    /* Begin: lexical_block_15 - Disjoint
                       Unresolved local var: float mag2d@[???]
                       Unresolved local var: CVector diff@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar9 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      uVar11 = (this->m_vTarget).super_RwV3d.x;
      uVar12 = (this->m_vTarget).super_RwV3d.y;
      pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar9 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar9->tx;
      }
      uVar13 = (pCVar1->m_translate).super_RwV3d.x;
      uVar14 = (pCVar1->m_translate).super_RwV3d.y;
                    /* Begin: inline float Magnitude2D(CVector * this) */
                    /* Begin: inline float Abs(float f) */
      if ((1.0 < SQRT(((float)uVar13 - (float)uVar11) * ((float)uVar13 - (float)uVar11) +
                      ((float)uVar14 - (float)uVar12) * ((float)uVar14 - (float)uVar12))) ||
         (2.0 < ABS((pCVar1->m_translate).super_RwV3d.z - (this->m_vTarget).super_RwV3d.z))) {
        pCVar7 = CreateDealWithNextAccidentTask(this,pPed,this->m_pAccident);
        return pCVar7;
      }
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexMedicTreatInjuredPed * this,
                       int iSubTaskType)
                       Unresolved local var: CTask * pSubTask@[???] */
      this_00 = CTask::operator_new(0x20);
      pCVar6 = this->m_pAccident;
                    /* Begin: inline void CTaskComplexTreatAccident(CTaskComplexTreatAccident *
                       this, CAccident * pAccident) */
      CTaskComplex::CTaskComplex(&this_00->super_CTaskComplex);
      puVar8 = &CTaskComplexTreatAccident::vtable;
      *(CAccident **)&this_00->m_iMoveState = pCVar6;
      goto LAB_00722a60;
    }
    if (iVar3 != 0x2c0) {
      return (CTask *)0x0;
    }
    CInterestingEvents::Add(&g_InterestingEvents,EEmergencyServicesArrived,(CEntity *)pPed);
    if (this->m_bIsDriver == false) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar9 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline void GetNearestAccident(CTaskComplexMedicTreatInjuredPed *
                       this, CVector * vPos) */
      this->m_pAccident = (CAccident *)0x0;
      pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar9 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar9->tx;
      }
      pCVar5 = GetAccidentManager();
      pCVar6 = CAccidentManager::GetNearestFreeAccident(pCVar5,&pCVar1->m_translate,true);
      this->m_pAccident = pCVar6;
      if (pCVar6 == (CAccident *)0x0) {
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexMedicTreatInjuredPed * this,
                       int iSubTaskType)
                       Unresolved local var: CTask * pSubTask@[???] */
        this_02 = CTask::operator_new(0x28);
        CTaskSimpleStandStill::CTaskSimpleStandStill(this_02,10000,false,false,8.0);
        return (CTask *)this_02;
      }
    }
    else {
      pCVar10 = this->m_pAccident->m_pInjuredPed;
      if ((pCVar10 != (CPed *)0x0) && (this->m_pAccident->m_bBeingDealtWith != false)) {
                    /* Begin: inline void CalcTargetPosWithOffset(CTaskComplexMedicTreatInjuredPed *
                       this, CPed * pMedicPed, CPed * pInjuredPed)
                       Unresolved local var: CVector vPos1@[???]
                       Unresolved local var: CVector vPos2@[???] */
        CPed::GetBonePosition(pCVar10,&local_40,0x29,false);
        CPed::GetBonePosition(pCVar10,&local_50,0x33,false);
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexMedicTreatInjuredPed * this,
                       int iSubTaskType)
                       Unresolved local var: CTask * pSubTask@[???] */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
        (this->m_vTarget).super_RwV3d.x = (local_40.x + local_50.x) * 0.5;
        (this->m_vTarget).super_RwV3d.y = (local_40.y + local_50.y) * 0.5;
        (this->m_vTarget).super_RwV3d.z = (local_40.z + local_50.z) * 0.5;
        this_03 = CTask::operator_new(0x38);
        goto LAB_00722be0;
      }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar9 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline void GetNearestAccident(CTaskComplexMedicTreatInjuredPed *
                       this, CVector * vPos) */
      this->m_pAccident = (CAccident *)0x0;
      pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar9 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar9->tx;
      }
      pCVar5 = GetAccidentManager();
      pCVar6 = CAccidentManager::GetNearestFreeAccident(pCVar5,&pCVar1->m_translate,true);
      this->m_pAccident = pCVar6;
      if (pCVar6 == (CAccident *)0x0) {
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexMedicTreatInjuredPed * this,
                       int iSubTaskType) */
        pCVar7 = CTask::operator_new(0x70);
        pTargetVehicle = this->m_pAmbulance;
        goto LAB_007229e0;
      }
    }
LAB_00722b50:
    pCVar6->m_bBeingDealtWith = true;
                    /* Begin: inline void CalcTargetPosWithOffset(CTaskComplexMedicTreatInjuredPed *
                       this, CPed * pMedicPed, CPed * pInjuredPed)
                       Unresolved local var: CVector vPos1@[???]
                       Unresolved local var: CVector vPos2@[???] */
    pCVar10 = this->m_pAccident->m_pInjuredPed;
    CPed::GetBonePosition(pCVar10,&local_40,0x29,false);
    CPed::GetBonePosition(pCVar10,&local_50,0x33,false);
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexMedicTreatInjuredPed * this,
                       int iSubTaskType)
                       Unresolved local var: CTask * pSubTask@[???] */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
    (this->m_vTarget).super_RwV3d.x = (local_40.x + local_50.x) * 0.5;
    (this->m_vTarget).super_RwV3d.y = (local_40.y + local_50.y) * 0.5;
    (this->m_vTarget).super_RwV3d.z = (local_40.z + local_50.z) * 0.5;
    this_03 = CTask::operator_new(0x38);
LAB_00722be0:
    CTaskComplexGoToPointAndStandStill::CTaskComplexGoToPointAndStandStill
              (this_03,6,&this->m_vTarget,0.125,2.0,false,false);
    return (CTask *)this_03;
  }
  if (iVar3 == 0x65) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar9 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline void GetNearestAccident(CTaskComplexMedicTreatInjuredPed *
                       this, CVector * vPos) */
    this->m_pAccident = (CAccident *)0x0;
    pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar9 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar9->tx;
    }
    pCVar5 = GetAccidentManager();
    pCVar6 = CAccidentManager::GetNearestFreeAccident(pCVar5,&pCVar1->m_translate,true);
    this->m_pAccident = pCVar6;
    if (pCVar6 != (CAccident *)0x0) goto LAB_00722b50;
  }
  else if (iVar3 != 0xcb) {
    if (iVar3 != 700) {
      return (CTask *)0x0;
    }
    goto LAB_0072293c;
  }
  bVar2 = this->m_bIsDriver;
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexMedicTreatInjuredPed * this,
                       int iSubTaskType)
                       Unresolved local var: CTask * pSubTask@[???] */
  pCVar7 = CTask::operator_new(0x70);
  if (bVar2 == false) {
    CTaskComplexEnterCarAsPassenger::CTaskComplexEnterCarAsPassenger
              ((CTaskComplexEnterCarAsPassenger *)pCVar7,this->m_pAmbulance,0xb,false);
    return pCVar7;
  }
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexMedicTreatInjuredPed * this,
                       int iSubTaskType)
                       Unresolved local var: CTask * pSubTask@[???] */
  pTargetVehicle = this->m_pAmbulance;
LAB_007229e0:
  CTaskComplexEnterCarAsDriver::CTaskComplexEnterCarAsDriver
            ((CTaskComplexEnterCarAsDriver *)pCVar7,pTargetVehicle);
  return pCVar7;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x72281c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x72281c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x722834` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x722834` | **PTRSUB** | `(unique, 0x10000189, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x722834` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000189, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x72283c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000199, 8)` | Load value from memory address |
| 6 | `0x72283c` | **PTRSUB** | `(unique, 0x10000199, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x722840` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x722840` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x722844` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 10 | `0x722844` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x722844` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x722844` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x722844` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x722844` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x722844` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x722850` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x2bc, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 17 | `0x722850` | **CBRANCH** | `` | `(ram, 0x722870, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 18 | `0x722854` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x65, 4)` | Integer equality comparison (==) |
| 19 | `0x722858` | **CBRANCH** | `` | `(ram, 0x722994, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x72285c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xcb, 4)` | Integer inequality comparison (!=) |
| 21 | `0x722860` | **CBRANCH** | `` | `(ram, 0x7229c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x722864` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2bc, 4)` | Integer inequality comparison (!=) |
| 23 | `0x722868` | **CBRANCH** | `` | `(ram, 0x72293c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x722870` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2bd, 4)` | Integer equality comparison (==) |
| 25 | `0x722874` | **CBRANCH** | `` | `(ram, 0x72293c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x722878` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x387, 4)` | Integer equality comparison (==) |
| 27 | `0x72287c` | **CBRANCH** | `` | `(ram, 0x7229ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x722880` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2c0, 4)` | Integer inequality comparison (!=) |
| 29 | `0x722884` | **CBRANCH** | `` | `(ram, 0x722bec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x722898` | **CALL** | `` | `(ram, 0x329860, 8), (unique, 0x10000171, 8), (const, 0xc, 4), (unique...` | Direct function call |
| 31 | `0x722898` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x722898` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x722898` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x722898` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x722898` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x722898` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x722898` | **PTRSUB** | `(unique, 0x10000171, 8)` | `(const, 0x0, 8), (const, 0xd8c180, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x722898` | **CAST** | `(unique, 0x10000685, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 39 | `0x72289c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 40 | `0x72289c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x7228a0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 42 | `0x7228a0` | **CBRANCH** | `` | `(ram, 0x722ac4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 43 | `0x7228a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 44 | `0x7228a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x7228a8` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x100001b1, 8)` | Load value from memory address |
| 46 | `0x7228a8` | **PTRSUB** | `(unique, 0x100001b1, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x7228ac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 48 | `0x7228ac` | **CBRANCH** | `` | `(ram, 0x722b1c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 49 | `0x7228b0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 50 | `0x7228b0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x7228b4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 52 | `0x7228b4` | **CBRANCH** | `` | `(ram, 0x722b1c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 53 | `0x7228b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x7228c8` | **CALL** | `` | `(ram, 0x31c100, 8), (register, 0x40a0, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 55 | `0x7228c8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x7228c8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x7228c8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x7228c8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x7228c8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x7228c8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x7228dc` | **CALL** | `` | `(ram, 0x31c100, 8), (register, 0x40a0, 8), (register, 0x8, 8), (const...` | Direct function call |
| 62 | `0x7228dc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x7228dc` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x7228dc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x7228dc` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x7228dc` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x7228dc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x7228f4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffb0, 4)` | Floating-point addition |
| 69 | `0x7228f8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffb4, 4)` | Floating-point addition |
| 70 | `0x722900` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffb8, 4)` | Floating-point addition |
| 71 | `0x722904` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 72 | `0x722908` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 73 | `0x72290c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 74 | `0x722910` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003c1, 8), (register, 0x5000, 4)` | Store value to memory address |
| 75 | `0x722910` | **PTRSUB** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x722910` | **PTRSUB** | `(unique, 0x100001d1, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x722910` | **PTRSUB** | `(unique, 0x100003c1, 8)` | `(unique, 0x100001d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x722914` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4)` | Store value to memory address |
| 79 | `0x722914` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 80 | `0x722914` | **PTRSUB** | `(unique, 0x100001d9, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x722914` | **PTRSUB** | `(unique, 0x100001e9, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x722914` | **PTRSUB** | `(unique, 0x100003c9, 8)` | `(unique, 0x100001d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x722914` | **PTRSUB** | `(unique, 0x100003d9, 8)` | `(unique, 0x100001e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x722914` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100003c9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x722914` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100003d9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x722918` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 87 | `0x722938` | **BRANCH** | `` | `(ram, 0x722be0, 1)` | Unconditional jump to target address |
| 88 | `0x72293c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 89 | `0x72293c` | **PTRSUB** | `(unique, 0x100001f9, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x72293c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001f9, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x722940` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000015d, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 92 | `0x722940` | **CBRANCH** | `` | `(ram, 0x722a6c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 93 | `0x722940` | **INT_AND** | `(unique, 0x1000015d, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 94 | `0x722948` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 95 | `0x722950` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 96 | `0x722964` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 97 | `0x722968` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 98 | `0x72296c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 99 | `0x722974` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5020, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| 100 | `0x722974` | **TRUNC** | `(register, 0x4010, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 101 | `0x722984` | **CALL** | `` | `(ram, 0x32d3a0, 8), (register, 0x4000, 8), (const, 0x4, 4), (register...` | Direct function call |
| 102 | `0x722984` | **SUBPIECE** | `(register, 0x4010, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 103 | `0x72298c` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x938370, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x722990` | **BRANCH** | `` | `(ram, 0x722a60, 1)` | Unconditional jump to target address |
| 105 | `0x722994` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 106 | `0x722994` | **PTRSUB** | `(unique, 0x10000209, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x722994` | **PTRSUB** | `(unique, 0x100003f1, 8)` | `(unique, 0x10000209, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x722994` | **PTRSUB** | `(unique, 0x100004d9, 8)` | `(unique, 0x100003f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x722994` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004d9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x722998` | **PTRSUB** | `(unique, 0x10000219, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x722998` | **PTRSUB** | `(unique, 0x10000401, 8)` | `(unique, 0x10000219, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x722998` | **PTRSUB** | `(unique, 0x100004e9, 8)` | `(unique, 0x10000401, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x722998` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004e9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x72299c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 115 | `0x72299c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x7229a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x7229a4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 118 | `0x7229a8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 119 | `0x7229a8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000655, 8), (unique, 0x1000065d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x7229a8` | **COPY** | `(unique, 0x10000655, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 121 | `0x7229a8` | **COPY** | `(unique, 0x1000065d, 8)` | `(unique, 0x10000665, 8)` | Direct copy/assignment of a value |
| 122 | `0x7229a8` | **CAST** | `(unique, 0x10000665, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 123 | `0x7229ac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329f90, 8)` | Direct function call |
| 124 | `0x7229ac` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x7229ac` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x7229ac` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x7229ac` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x7229ac` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x7229ac` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x7229bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3210c0, 8), (register, 0x4000, 8), (unique, 0x1000066d, 8), (...` | Direct function call |
| 131 | `0x7229bc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x7229bc` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x7229bc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x7229bc` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x7229bc` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x7229bc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x7229bc` | **PTRSUB** | `(unique, 0x1000066d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 138 | `0x7229c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 139 | `0x7229c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x7229c4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 141 | `0x7229c4` | **CBRANCH** | `` | `(ram, 0x722b50, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 142 | `0x7229c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 143 | `0x7229c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x7229d0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x70, 8)` | Direct function call |
| 145 | `0x7229d8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 146 | `0x7229d8` | **CBRANCH** | `` | `(ram, 0x722a8c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 147 | `0x7229dc` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 148 | `0x7229dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x7229e0` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x7229e0` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x7229e4` | **CALL** | `` | `(ram, 0x32a870, 8), (unique, 0x100006b5, 8), (register, 0x4008, 8)` | Direct function call |
| 152 | `0x7229e4` | **CAST** | `(unique, 0x100006b5, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 153 | `0x7229ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 154 | `0x7229ec` | **PTRSUB** | `(unique, 0x10000251, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x7229ec` | **PTRSUB** | `(unique, 0x10000411, 8)` | `(unique, 0x10000251, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x7229ec` | **PTRSUB** | `(unique, 0x100004f9, 8)` | `(unique, 0x10000411, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x7229ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004f9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x7229f0` | **PTRSUB** | `(unique, 0x10000261, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x7229f0` | **PTRSUB** | `(unique, 0x10000421, 8)` | `(unique, 0x10000261, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x7229f0` | **PTRSUB** | `(unique, 0x10000509, 8)` | `(unique, 0x10000421, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x7229f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000509, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x7229f4` | **PTRSUB** | `(unique, 0x100005c5, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x7229f4` | **PTRSUB** | `(unique, 0x100005cd, 8)` | `(unique, 0x100005c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x7229f4` | **PTRSUB** | `(unique, 0x100005d5, 8)` | `(unique, 0x100005cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x7229f4` | **PTRSUB** | `(unique, 0x100005dd, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x7229f4` | **PTRSUB** | `(unique, 0x100005e5, 8)` | `(unique, 0x100005dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x7229f4` | **PTRSUB** | `(unique, 0x100005ed, 8)` | `(unique, 0x100005e5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x7229f4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100005d5, 8)` | Load value from memory address |
| 169 | `0x7229f4` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x100005ed, 8)` | Load value from memory address |
| 170 | `0x7229f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x7229fc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 172 | `0x722a00` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 173 | `0x722a00` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000645, 8), (unique, 0x1000064d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x722a00` | **COPY** | `(unique, 0x10000645, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 175 | `0x722a00` | **COPY** | `(unique, 0x1000064d, 8)` | `(unique, 0x100006c5, 8)` | Direct copy/assignment of a value |
| 176 | `0x722a00` | **CAST** | `(unique, 0x100006c5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 177 | `0x722a04` | **PTRSUB** | `(unique, 0x100005f5, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x722a04` | **PTRSUB** | `(unique, 0x100005fd, 8)` | `(unique, 0x100005f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x722a04` | **PTRSUB** | `(unique, 0x10000605, 8)` | `(unique, 0x100005fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x722a04` | **PTRSUB** | `(unique, 0x1000060d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x722a04` | **PTRSUB** | `(unique, 0x10000615, 8)` | `(unique, 0x1000060d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x722a04` | **PTRSUB** | `(unique, 0x1000061d, 8)` | `(unique, 0x10000615, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x722a04` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000605, 8)` | Load value from memory address |
| 184 | `0x722a04` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x1000061d, 8)` | Load value from memory address |
| 185 | `0x722a08` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x100006cd, 4), (unique, 0x100006d1, 4)` | Floating-point subtraction |
| 186 | `0x722a08` | **FLOAT_SUB** | `(register, 0x5004, 4)` | `(unique, 0x100006d5, 4), (unique, 0x100006d9, 4)` | Floating-point subtraction |
| 187 | `0x722a08` | **CAST** | `(unique, 0x100006cd, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 188 | `0x722a08` | **CAST** | `(unique, 0x100006d1, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 189 | `0x722a08` | **CAST** | `(unique, 0x100006d5, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 190 | `0x722a08` | **CAST** | `(unique, 0x100006d9, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 191 | `0x722a0c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 192 | `0x722a0c` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x5004, 4)` | Floating-point multiplication |
| 193 | `0x722a10` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5004, 4)` | Floating-point addition |
| 194 | `0x722a14` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 195 | `0x722a20` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 196 | `0x722a20` | **CBRANCH** | `` | `(ram, 0x722aa4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 197 | `0x722a24` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 198 | `0x722a24` | **PTRSUB** | `(unique, 0x10000291, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x722a24` | **PTRSUB** | `(unique, 0x10000439, 8)` | `(unique, 0x10000291, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x722a24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000439, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x722a28` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 202 | `0x722a28` | **PTRSUB** | `(unique, 0x100002a1, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x722a28` | **PTRSUB** | `(unique, 0x10000449, 8)` | `(unique, 0x100002a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x722a28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000449, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x722a2c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 206 | `0x722a30` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 207 | `0x722a3c` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x40000000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 208 | `0x722a3c` | **CBRANCH** | `` | `(ram, 0x722aa4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 209 | `0x722a44` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 210 | `0x722a48` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 211 | `0x722a48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x722a50` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x100006dd, 8)` | Direct function call |
| 213 | `0x722a50` | **PTRSUB** | `(unique, 0x100006dd, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 214 | `0x722a58` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x938018, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x722a5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006e5, 8), (register, 0x4098, 8)` | Store value to memory address |
| 216 | `0x722a5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x722a5c` | **CAST** | `(unique, 0x100006e5, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 218 | `0x722a60` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 219 | `0x722a60` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x722a60` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x722a64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000529, 8), (unique, 0x100006ed, 8)` | Store value to memory address |
| 222 | `0x722a64` | **PTRSUB** | `(unique, 0x100002c1, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x722a64` | **PTRSUB** | `(unique, 0x10000459, 8)` | `(unique, 0x100002c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x722a64` | **PTRSUB** | `(unique, 0x10000529, 8)` | `(unique, 0x10000459, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x722a64` | **CAST** | `(unique, 0x100006ed, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 226 | `0x722a70` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x78, 8)` | Direct function call |
| 227 | `0x722a74` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 228 | `0x722a74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x722a84` | **CALL** | `` | `(ram, 0x31c520, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 230 | `0x722a8c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 231 | `0x722a8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x722a9c` | **CALL** | `` | `(ram, 0x31e580, 8), (unique, 0x10000675, 8), (register, 0x4008, 8), (...` | Direct function call |
| 233 | `0x722a9c` | **CAST** | `(unique, 0x10000675, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 234 | `0x722aa4` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 235 | `0x722aa4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x722ac0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x722ee8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 237 | `0x722ac0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 238 | `0x722ac4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 239 | `0x722ac4` | **PTRSUB** | `(unique, 0x100002e1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x722ac4` | **PTRSUB** | `(unique, 0x10000461, 8)` | `(unique, 0x100002e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x722ac4` | **PTRSUB** | `(unique, 0x10000531, 8)` | `(unique, 0x10000461, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x722ac4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000531, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x722ac8` | **PTRSUB** | `(unique, 0x100002f1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x722ac8` | **PTRSUB** | `(unique, 0x10000471, 8)` | `(unique, 0x100002f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x722ac8` | **PTRSUB** | `(unique, 0x10000541, 8)` | `(unique, 0x10000471, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x722ac8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000541, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x722acc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 248 | `0x722acc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x722ad0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x722ad4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 251 | `0x722ad8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 252 | `0x722ad8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000635, 8), (unique, 0x1000063d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x722ad8` | **COPY** | `(unique, 0x10000635, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 254 | `0x722ad8` | **COPY** | `(unique, 0x1000063d, 8)` | `(unique, 0x1000068d, 8)` | Direct copy/assignment of a value |
| 255 | `0x722ad8` | **CAST** | `(unique, 0x1000068d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 256 | `0x722adc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329f90, 8)` | Direct function call |
| 257 | `0x722adc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x722adc` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x722adc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x722adc` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x722adc` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x722adc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x722aec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3210c0, 8), (register, 0x4000, 8), (unique, 0x10000695, 8), (...` | Direct function call |
| 264 | `0x722aec` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x722aec` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x722aec` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x722aec` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x722aec` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x722aec` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x722aec` | **PTRSUB** | `(unique, 0x10000695, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 271 | `0x722af0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 272 | `0x722af0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x722af4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 274 | `0x722af4` | **CBRANCH** | `` | `(ram, 0x722b50, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 275 | `0x722afc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 276 | `0x722b14` | **CALL** | `` | `(ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x2710, 4), (const...` | Direct function call |
| 277 | `0x722b1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 278 | `0x722b1c` | **PTRSUB** | `(unique, 0x10000319, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x722b1c` | **PTRSUB** | `(unique, 0x10000481, 8)` | `(unique, 0x10000319, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x722b1c` | **PTRSUB** | `(unique, 0x10000551, 8)` | `(unique, 0x10000481, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x722b1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000551, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x722b20` | **PTRSUB** | `(unique, 0x10000329, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x722b20` | **PTRSUB** | `(unique, 0x10000491, 8)` | `(unique, 0x10000329, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x722b20` | **PTRSUB** | `(unique, 0x10000561, 8)` | `(unique, 0x10000491, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x722b20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000561, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x722b24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 287 | `0x722b24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x722b28` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x722b2c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 290 | `0x722b30` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 291 | `0x722b30` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000625, 8), (unique, 0x1000062d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x722b30` | **COPY** | `(unique, 0x10000625, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 293 | `0x722b30` | **COPY** | `(unique, 0x1000062d, 8)` | `(unique, 0x100006a5, 8)` | Direct copy/assignment of a value |
| 294 | `0x722b30` | **CAST** | `(unique, 0x100006a5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 295 | `0x722b34` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329f90, 8)` | Direct function call |
| 296 | `0x722b34` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x722b34` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x722b34` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x722b34` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x722b34` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x722b34` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x722b44` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3210c0, 8), (register, 0x4000, 8), (unique, 0x100006ad, 8), (...` | Direct function call |
| 303 | `0x722b44` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x722b44` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x722b44` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x722b44` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x722b44` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x722b44` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x722b44` | **PTRSUB** | `(unique, 0x100006ad, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 310 | `0x722b48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 311 | `0x722b48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x722b4c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 313 | `0x722b4c` | **CBRANCH** | `` | `(ram, 0x722c04, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 314 | `0x722b50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 315 | `0x722b50` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x722b50` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x722b50` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x722b50` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x722b50` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x722b50` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x722b50` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x722b50` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x722b54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 324 | `0x722b54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x722b58` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x722b64` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000369, 8)` | Load value from memory address |
| 327 | `0x722b64` | **PTRSUB** | `(unique, 0x10000369, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x722b6c` | **CALL** | `` | `(ram, 0x31c100, 8), (register, 0x40a0, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 329 | `0x722b6c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x722b6c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x722b6c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x722b6c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x722b6c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x722b6c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x722b80` | **CALL** | `` | `(ram, 0x31c100, 8), (register, 0x40a0, 8), (register, 0x8, 8), (const...` | Direct function call |
| 336 | `0x722b80` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x722b80` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x722b80` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x722b80` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x722b80` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x722b80` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x722b98` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffb0, 4)` | Floating-point addition |
| 343 | `0x722b9c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffb4, 4)` | Floating-point addition |
| 344 | `0x722ba0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffb8, 4)` | Floating-point addition |
| 345 | `0x722ba8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 346 | `0x722bac` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 347 | `0x722bb0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 348 | `0x722bb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004a1, 8), (register, 0x5000, 4)` | Store value to memory address |
| 349 | `0x722bb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 350 | `0x722bb8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x722bb8` | **PTRSUB** | `(unique, 0x10000379, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x722bb8` | **PTRSUB** | `(unique, 0x10000381, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x722bb8` | **PTRSUB** | `(unique, 0x100004a1, 8)` | `(unique, 0x10000379, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x722bb8` | **PTRSUB** | `(unique, 0x100004a9, 8)` | `(unique, 0x10000381, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x722bb8` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100004a9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x722bbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 357 | `0x722bbc` | **PTRSUB** | `(unique, 0x10000391, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x722bbc` | **PTRSUB** | `(unique, 0x100004b9, 8)` | `(unique, 0x10000391, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x722bbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004b9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x722bc0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 361 | `0x722be0` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x722be0` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x722be8` | **CALL** | `` | `(ram, 0x319aa0, 8), (register, 0x4000, 8), (const, 0x6, 4), (register...` | Direct function call |
| 364 | `0x722bec` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 365 | `0x722bec` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 366 | `0x722bec` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 367 | `0x722bec` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 368 | `0x722bec` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 369 | `0x722bec` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 370 | `0x722bec` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 371 | `0x722bec` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 372 | `0x722c00` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100006f5, 8)` | Return from current function |
| 373 | `0x722c00` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 374 | `0x722c00` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000069d, 8)` | Return from current function |
| 375 | `0x722c00` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 376 | `0x722c00` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100006bd, 8)` | Return from current function |
| 377 | `0x722c00` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 378 | `0x722c00` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 379 | `0x722c00` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000067d, 8)` | Return from current function |
| 380 | `0x722c00` | **CAST** | `(unique, 0x1000067d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 381 | `0x722c00` | **CAST** | `(unique, 0x1000069d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 382 | `0x722c00` | **CAST** | `(unique, 0x100006bd, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 383 | `0x722c00` | **CAST** | `(unique, 0x100006f5, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 384 | `0x722c08` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x70, 8)` | Direct function call |
| 385 | `0x722c0c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 386 | `0x722c0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x722c14` | **BRANCH** | `` | `(ram, 0x7229e0, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| FLOAT_ADD | Floating-point addition |
| FLOAT_MULT | Floating-point multiplication |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| TRUNC | P-code operation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_ABS | Floating-point absolute value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar5 | (register, 0x4000, 8) | ? | — | 247 | 252 | 5 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 666 | 671 | 5 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 613 | 618 | 5 |
| this_00 | (register, 0x4000, 8) | ? | — | 118 | 1738 | 1620 |
| this_00 | (register, 0x4000, 8) | ? | — | 819 | 3642 | 2823 |
| this_00 | (register, 0x40a0, 8) | ? | — | 82 | 3478 | 3396 |
| uVar4 | (register, 0x4000, 4) | ? | — | 121 | 132 | 11 |
| iVar3 | (register, 0x4000, 4) | ? | — | 32 | 425 | 393 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 188 | 196 | 8 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1048 | 3626 | 2578 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1044 | 3631 | 2587 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1041 | 3634 | 2593 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1046 | 3611 | 2565 |
| pCVar1 | (unique, 0x10000625, 8) | ? | — | 1041 | 3617 | 2576 |
| pCVar1 | (unique, 0x1000062d, 8) | ? | — | 1041 | 3618 | 2577 |
| pCVar1 | (unique, 0x10000635, 8) | ? | — | 1044 | 3619 | 2575 |
| pCVar1 | (unique, 0x1000063d, 8) | ? | — | 1044 | 3620 | 2576 |
| pCVar1 | (unique, 0x10000645, 8) | ? | — | 1046 | 3621 | 2575 |
| pCVar1 | (unique, 0x1000064d, 8) | ? | — | 1046 | 3622 | 2576 |
| pCVar1 | (unique, 0x10000655, 8) | ? | — | 1048 | 3623 | 2575 |
| pCVar1 | (unique, 0x1000065d, 8) | ? | — | 1048 | 3624 | 2576 |
| uVar14 | (register, 0x5024, 4) | ? | — | 3616 | 3640 | 24 |
| uVar13 | (register, 0x5020, 4) | ? | — | 3615 | 3638 | 23 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 3143 | 3143 | 0 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 3143 | 3158 | 15 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 3147 | 3155 | 8 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 3155 | 3156 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 516 | 3156 | 2640 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 3158 | 3159 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 3159 | 3175 | 16 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 3148 | 3149 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 3149 | 3175 | 26 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 3152 | 3153 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 3153 | 3175 | 22 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 3160 | 3175 | 15 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 3160 | 3161 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 323 | 3161 | 2838 |
| pPed | (register, 0x4008, 8) | ? | — | 855 | 3629 | 2774 |
| uVar12 | (register, 0x5004, 4) | ? | — | 3607 | 3641 | 34 |
| uVar11 | (register, 0x5000, 4) | ? | — | 3606 | 3639 | 33 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 3038 | 3038 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 3038 | 3053 | 15 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 3042 | 3050 | 8 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 3050 | 3051 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 516 | 3051 | 2535 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 3053 | 3054 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 3054 | 3070 | 16 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 3043 | 3044 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 3044 | 3070 | 26 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 3047 | 3048 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 3048 | 3070 | 22 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 3055 | 3070 | 15 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 3055 | 3056 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 323 | 3056 | 2733 |
| pCVar10 | (register, 0x40a0, 8) | ? | — | 449 | 476 | 27 |
| pCVar10 | (register, 0x40a0, 8) | ? | — | 273 | 283 | 10 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 214 | 3460 | 3246 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 633 | 3487 | 2854 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 580 | 3494 | 2914 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 694 | 3470 | 2776 |
| puVar8 | (register, 0x4040, 8) | ? | — | 166 | 1658 | 1492 |
| puVar8 | (register, 0x4040, 8) | ? | — | 161 | 1658 | 1497 |
| puVar8 | (register, 0x4040, 8) | ? | — | 827 | 1658 | 831 |
| pTargetVehicle | (register, 0x4008, 8) | ? | — | 202 | 1490 | 1288 |
| pTargetVehicle | (register, 0x4008, 8) | ? | — | 199 | 1490 | 1291 |
| pTargetVehicle | (register, 0x4008, 8) | ? | — | 629 | 1490 | 861 |
| this_03 | (register, 0x4000, 8) | ? | — | 397 | 3584 | 3187 |
| this_03 | (register, 0x4000, 8) | ? | — | 372 | 1454 | 1082 |
| this_03 | (register, 0x4000, 8) | ? | — | 558 | 1454 | 896 |
| this_02 | (register, 0x4000, 8) | ? | — | 678 | 3578 | 2900 |
| this_01 | (register, 0x4000, 8) | ? | — | 177 | 3593 | 3416 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 194 | 3627 | 3433 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 627 | 1737 | 1110 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 855 | 856 | 1 |
| pCVar7 | (register, 0x40a0, 8) | ? | — | 1737 | 3635 | 1898 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 1452 | 3496 | 2044 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 252 | 1452 | 1200 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 618 | 1452 | 834 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 671 | 1452 | 781 |
| pCVar6 | (register, 0x4098, 8) | ? | — | 821 | 829 | 8 |
| this | (register, 0x4000, 8) | ? | — | 855 | 3602 | 2747 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexMedicTreatInjuredPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar5 | CAccidentManager * | (register, 0x4000, 8) |
| pCVar5 | CAccidentManager * | (register, 0x4000, 8) |
| pCVar5 | CAccidentManager * | (register, 0x4000, 8) |
| this_00 | CTaskComplexWander * | (register, 0x4000, 8) |
| this_00 | CTaskComplexWander * | (register, 0x4000, 8) |
| this_03 | CTaskComplexGoToPointAndStandStill * | (register, 0x4000, 8) |
| this_03 | CTaskComplexGoToPointAndStandStill * | (register, 0x4000, 8) |
| this_03 | CTaskComplexGoToPointAndStandStill * | (register, 0x4000, 8) |
| this_02 | CTaskSimpleStandStill * | (register, 0x4000, 8) |
| this_01 | CTaskSimpleCarDrive * | (register, 0x4000, 8) |
| pCVar7 | CTask * | (register, 0x4000, 8) |
| pCVar7 | CTask * | (register, 0x4000, 8) |
| pCVar7 | CTask * | (register, 0x4000, 8) |
| pCVar6 | CAccident * | (register, 0x4000, 8) |
| pCVar6 | CAccident * | (register, 0x4000, 8) |
| pCVar6 | CAccident * | (register, 0x4000, 8) |
| pCVar6 | CAccident * | (register, 0x4000, 8) |
| this | CTaskComplexMedicTreatInjuredPed * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (register, 0x40a0, 8) | 0x722a60 | PTRSUB@0x722a64, COPY@0x722bec |
| pCVar1 | (unique, 0x3b500, 8) | 0x7229a8 | PTRSUB@0x7229bc |
| pCVar1 | (unique, 0x3b500, 8) | 0x722ad8 | PTRSUB@0x722aec |
| pCVar1 | (unique, 0x3b500, 8) | 0x722b30 | PTRSUB@0x722b44 |
| pCVar1 | (unique, 0x3b500, 8) | 0x722a00 | PTRSUB@0x722a04, PTRSUB@0x722a04, PTRSUB@0x722a24 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x722b50 | INDIRECT@0x722b6c |
| local_50 | (stack, 0xffffffffffffffb0, 4) | 0x722b50 | INDIRECT@0x722b6c |
| puVar8 | (register, 0x4040, 8) | 0x722a60 | PTRADD@0x722a60 |
| pTargetVehicle | (register, 0x4008, 8) | 0x7229e0 | CALL@0x7229e4 |
| this_03 | (register, 0x4000, 8) | 0x722be0 | CALL@0x722be8, COPY@0x722bec |
| pCVar7 | (register, 0x40a0, 8) | 0x7229e0 | CAST@0x7229e4, COPY@0x722bec |
| pCVar6 | (register, 0x4000, 8) | 0x722b50 | PTRSUB@0x722b50 |

### SSA Def-Use Graph

Nodes: 81 | Edges: 232

## Decompiler AST

Nodes: 817 | Edges: 816

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x72281c | — |
| block_1 | BlockNode | B1 | 0x722854 | — |
| block_2 | BlockNode | B2 | 0x722994 | — |
| block_3 | BlockNode | B3 | 0x7229a8 | — |
| block_4 | BlockNode | B4 | 0x7229a8 | — |
| block_5 | BlockNode | B5 | 0x72285c | — |
| block_6 | BlockNode | B6 | 0x722864 | — |
| block_7 | BlockNode | B7 | 0x722bec | — |
| block_8 | BlockNode | B8 | 0x7229c8 | — |
| block_9 | BlockNode | B9 | 0x722a8c | — |
| block_10 | BlockNode | B10 | 0x7229dc | — |
| block_11 | BlockNode | B11 | 0x722870 | — |
| block_12 | BlockNode | B12 | 0x72293c | — |
| block_13 | BlockNode | B13 | 0x722a6c | — |
| block_14 | BlockNode | B14 | 0x722944 | — |
| block_15 | BlockNode | B15 | 0x722878 | — |
| block_16 | BlockNode | B16 | 0x722880 | — |
| block_17 | BlockNode | B17 | 0x722bec | — |
| block_18 | BlockNode | B18 | 0x722888 | — |
| block_19 | BlockNode | B19 | 0x722ac4 | — |
| block_20 | BlockNode | B20 | 0x722ad8 | — |
| block_21 | BlockNode | B21 | 0x722ad8 | — |
| block_22 | BlockNode | B22 | 0x722af8 | — |
| block_23 | BlockNode | B23 | 0x7228a4 | — |
| block_24 | BlockNode | B24 | 0x7228b0 | — |
| block_25 | BlockNode | B25 | 0x722b1c | — |
| block_26 | BlockNode | B26 | 0x722b30 | — |
| block_27 | BlockNode | B27 | 0x722b30 | — |
| block_28 | BlockNode | B28 | 0x722c04 | — |
| block_29 | BlockNode | B29 | 0x7229e0 | — |
| block_30 | BlockNode | B30 | 0x722b50 | — |
| block_31 | BlockNode | B31 | 0x7228b8 | — |
| block_32 | BlockNode | B32 | 0x722be0 | — |
| block_33 | BlockNode | B33 | 0x7229ec | — |
| block_34 | BlockNode | B34 | 0x722a00 | — |
| block_35 | BlockNode | B35 | 0x722a00 | — |
| block_36 | BlockNode | B36 | 0x722a24 | — |
| block_37 | BlockNode | B37 | 0x722aa4 | — |
| block_38 | BlockNode | B38 | 0x722a40 | — |
| block_39 | BlockNode | B39 | 0x722a60 | — |
| stmt_0 | StmtNode | assignment | 0x72281c | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x72281c | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x722834 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x722834 | 3 |
| expr_7 | ExprNode | (unique, 0x10000189, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x722834 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000189, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | load | 0x72283c | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000199, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x72283c | 6 |
| expr_13 | ExprNode | (unique, 0x10000199, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | load | 0x722840 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x722840 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | call | 0x722844 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x722844 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x20, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x722844 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x20, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x722844 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x20, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x722844 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x20, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x722844 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x20, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x722844 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x20, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x722850 | 16 |
| expr_33 | ExprNode | (unique, 0x2800, 1) (const, 0x2bc, 4), (register, 0x4000, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x722850 | 17 |
| expr_35 | ExprNode | None (ram, 0x722870, 1), (unique, 0x2800, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x722854 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x65, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x722858 | 19 |
| expr_39 | ExprNode | None (ram, 0x722994, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x72285c | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xcb, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x722860 | 21 |
| expr_43 | ExprNode | None (ram, 0x7229c8, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x722864 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2bc, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x722868 | 23 |
| expr_47 | ExprNode | None (ram, 0x72293c, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x722870 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2bd, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x722874 | 25 |
| expr_51 | ExprNode | None (ram, 0x72293c, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x722878 | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x387, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x72287c | 27 |
| expr_55 | ExprNode | None (ram, 0x7229ec, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x722880 | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2c0, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x722884 | 29 |
| expr_59 | ExprNode | None (ram, 0x722bec, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | call | 0x722898 | 30 |
| expr_61 | ExprNode | None (ram, 0x329860, 8), (unique, 0x10000171, 8), (const, 0xc, 4), (unique, 0... | — | — |
| stmt_62 | StmtNode | assignment | 0x722898 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x1b8, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x722898 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x1b8, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x722898 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x1b8, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x722898 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x1b8, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x722898 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x1b8, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x722898 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x1b8, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x722898 | 37 |
| expr_75 | ExprNode | (unique, 0x10000171, 8) (const, 0x0, 8), (const, 0xd8c180, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x722898 | 38 |
| expr_77 | ExprNode | (unique, 0x10000685, 8) (register, 0x4008, 8) | — | — |
| stmt_78 | StmtNode | load | 0x72289c | 39 |
| expr_79 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x72289c | 40 |
| expr_81 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7228a0 | 41 |
| expr_83 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_84 | StmtNode | branch | 0x7228a0 | 42 |
| expr_85 | ExprNode | None (ram, 0x722ac4, 1), (unique, 0x31500, 1) | — | — |
| stmt_86 | StmtNode | load | 0x7228a4 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7228a4 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_90 | StmtNode | load | 0x7228a8 | 45 |
| expr_91 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0x100001b1, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7228a8 | 46 |
| expr_93 | ExprNode | (unique, 0x100001b1, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7228ac | 47 |
| expr_95 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x7228ac | 48 |
| expr_97 | ExprNode | None (ram, 0x722b1c, 1), (unique, 0x31600, 1) | — | — |
| stmt_98 | StmtNode | load | 0x7228b0 | 49 |
| expr_99 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7228b0 | 50 |
| expr_101 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7228b4 | 51 |
| expr_103 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_104 | StmtNode | branch | 0x7228b4 | 52 |
| expr_105 | ExprNode | None (ram, 0x722b1c, 1), (unique, 0x31500, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x7228b8 | 53 |
| expr_107 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_108 | StmtNode | call | 0x7228c8 | 54 |
| expr_109 | ExprNode | None (ram, 0x31c100, 8), (register, 0x40a0, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_110 | StmtNode | assignment | 0x7228c8 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x1d5, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7228c8 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x1d5, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7228c8 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x1d5, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7228c8 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x1d5, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7228c8 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x1d5, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7228c8 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x1d5, 4) | — | — |
| stmt_122 | StmtNode | call | 0x7228dc | 61 |
| expr_123 | ExprNode | None (ram, 0x31c100, 8), (register, 0x40a0, 8), (register, 0x8, 8), (const, 0... | — | — |
| stmt_124 | StmtNode | assignment | 0x7228dc | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x1dc, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7228dc | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x1dc, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7228dc | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x1dc, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7228dc | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x1dc, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7228dc | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x1dc, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7228dc | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x1dc, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7228f4 | 68 |
| expr_137 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_138 | StmtNode | assignment | 0x7228f8 | 69 |
| expr_139 | ExprNode | (register, 0x5020, 4) (stack, 0xffffffffffffffc4, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_140 | StmtNode | assignment | 0x722900 | 70 |
| expr_141 | ExprNode | (register, 0x5040, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_142 | StmtNode | assignment | 0x722904 | 71 |
| expr_143 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x722908 | 72 |
| expr_145 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3f000000, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x72290c | 73 |
| expr_147 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x3f000000, 4) | — | — |
| stmt_148 | StmtNode | store | 0x722910 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003c1, 8), (register, 0x5000, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x722910 | 75 |
| expr_151 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x722910 | 76 |
| expr_153 | ExprNode | (unique, 0x100001d1, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x722910 | 77 |
| expr_155 | ExprNode | (unique, 0x100003c1, 8) (unique, 0x100001d1, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | store | 0x722914 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4) | — | — |
| stmt_158 | StmtNode | store | 0x722914 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x722914 | 80 |
| expr_161 | ExprNode | (unique, 0x100001d9, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x722914 | 81 |
| expr_163 | ExprNode | (unique, 0x100001e9, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x722914 | 82 |
| expr_165 | ExprNode | (unique, 0x100003c9, 8) (unique, 0x100001d9, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x722914 | 83 |
| expr_167 | ExprNode | (unique, 0x100003d9, 8) (unique, 0x100001e9, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x722914 | 84 |
| expr_169 | ExprNode | (unique, 0xef00, 8) (unique, 0x100003c9, 8), (const, 0x4, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x722914 | 85 |
| expr_171 | ExprNode | (unique, 0x282500, 8) (unique, 0x100003d9, 8), (const, 0x8, 8) | — | — |
| stmt_172 | StmtNode | call | 0x722918 | 86 |
| expr_173 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_174 | StmtNode | branch | 0x722938 | 87 |
| expr_175 | ExprNode | None (ram, 0x722be0, 1) | — | — |
| stmt_176 | StmtNode | load | 0x72293c | 88 |
| expr_177 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x72293c | 89 |
| expr_179 | ExprNode | (unique, 0x100001f9, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x72293c | 90 |
| expr_181 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001f9, 8), (const, 0x1, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x722940 | 91 |
| expr_183 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000015d, 1), (const, 0x0, 1) | — | — |
| stmt_184 | StmtNode | branch | 0x722940 | 92 |
| expr_185 | ExprNode | None (ram, 0x722a6c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x722940 | 93 |
| expr_187 | ExprNode | (unique, 0x1000015d, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_188 | StmtNode | call | 0x722948 | 94 |
| expr_189 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_190 | StmtNode | call | 0x722950 | 95 |
| expr_191 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x722964 | 96 |
| expr_193 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x722968 | 97 |
| expr_195 | ExprNode | (register, 0x5040, 4) (unique, 0x24300, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x72296c | 98 |
| expr_197 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (const, 0x37800000, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x722974 | 99 |
| expr_199 | ExprNode | (unique, 0x170900, 4) (register, 0x5020, 4), (const, 0x41000000, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x722974 | 100 |
| expr_201 | ExprNode | (register, 0x4010, 4) (unique, 0x170900, 4) | — | — |
| stmt_202 | StmtNode | call | 0x722984 | 101 |
| expr_203 | ExprNode | None (ram, 0x32d3a0, 8), (register, 0x4000, 8), (const, 0x4, 4), (register, 0... | — | — |
| stmt_204 | StmtNode | assignment | 0x722984 | 102 |
| expr_205 | ExprNode | (register, 0x4010, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x72298c | 103 |
| expr_207 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x938370, 8) | — | — |
| stmt_208 | StmtNode | branch | 0x722990 | 104 |
| expr_209 | ExprNode | None (ram, 0x722a60, 1) | — | — |
| stmt_210 | StmtNode | load | 0x722994 | 105 |
| expr_211 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x722994 | 106 |
| expr_213 | ExprNode | (unique, 0x10000209, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x722994 | 107 |
| expr_215 | ExprNode | (unique, 0x100003f1, 8) (unique, 0x10000209, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x722994 | 108 |
| expr_217 | ExprNode | (unique, 0x100004d9, 8) (unique, 0x100003f1, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x722994 | 109 |
| expr_219 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004d9, 8), (const, 0x18, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x722998 | 110 |
| expr_221 | ExprNode | (unique, 0x10000219, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x722998 | 111 |
| expr_223 | ExprNode | (unique, 0x10000401, 8) (unique, 0x10000219, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x722998 | 112 |
| expr_225 | ExprNode | (unique, 0x100004e9, 8) (unique, 0x10000401, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x722998 | 113 |
| expr_227 | ExprNode | (unique, 0x23700, 8) (unique, 0x100004e9, 8), (const, 0x8, 8) | — | — |
| stmt_228 | StmtNode | store | 0x72299c | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x72299c | 115 |
| expr_231 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7229a0 | 116 |
| expr_233 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x7229a4 | 117 |
| expr_235 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | branch | 0x7229a8 | 118 |
| expr_237 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x7229a8 | 119 |
| expr_239 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000655, 8), (unique, 0x1000065d, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x7229a8 | 120 |
| expr_241 | ExprNode | (unique, 0x10000655, 8) (unique, 0x23700, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x7229a8 | 121 |
| expr_243 | ExprNode | (unique, 0x1000065d, 8) (unique, 0x10000665, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x7229a8 | 122 |
| expr_245 | ExprNode | (unique, 0x10000665, 8) (unique, 0x23700, 8) | — | — |
| stmt_246 | StmtNode | call | 0x7229ac | 123 |
| expr_247 | ExprNode | (register, 0x4000, 8) (ram, 0x329f90, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x7229ac | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xf7, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7229ac | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0xf7, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7229ac | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xf7, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7229ac | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0xf7, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7229ac | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0xf7, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7229ac | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xf7, 4) | — | — |
| stmt_260 | StmtNode | call | 0x7229bc | 130 |
| expr_261 | ExprNode | (register, 0x4000, 8) (ram, 0x3210c0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_262 | StmtNode | assignment | 0x7229bc | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xfc, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7229bc | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0xfc, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7229bc | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xfc, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7229bc | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0xfc, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7229bc | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0xfc, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7229bc | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xfc, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7229bc | 137 |
| expr_275 | ExprNode | (unique, 0x1000066d, 8) (unique, 0x3b500, 8), (const, 0x0, 4) | — | — |
| stmt_276 | StmtNode | store | 0x7229c0 | 138 |
| expr_277 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x7229c0 | 139 |
| expr_279 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x7229c4 | 140 |
| expr_281 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | branch | 0x7229c4 | 141 |
| expr_283 | ExprNode | None (ram, 0x722b50, 1), (unique, 0x31400, 1) | — | — |
| stmt_284 | StmtNode | load | 0x7229c8 | 142 |
| expr_285 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x7229c8 | 143 |
| expr_287 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_288 | StmtNode | call | 0x7229d0 | 144 |
| expr_289 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x70, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x7229d8 | 145 |
| expr_291 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_292 | StmtNode | branch | 0x7229d8 | 146 |
| expr_293 | ExprNode | None (ram, 0x722a8c, 1), (unique, 0x31500, 1) | — | — |
| stmt_294 | StmtNode | load | 0x7229dc | 147 |
| expr_295 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x7229dc | 148 |
| expr_297 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x7229e0 | 149 |
| expr_299 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x7229e0 | 150 |
| expr_301 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_302 | StmtNode | call | 0x7229e4 | 151 |
| expr_303 | ExprNode | None (ram, 0x32a870, 8), (unique, 0x100006b5, 8), (register, 0x4008, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x7229e4 | 152 |
| expr_305 | ExprNode | (unique, 0x100006b5, 8) (register, 0x40a0, 8) | — | — |
| stmt_306 | StmtNode | load | 0x7229ec | 153 |
| expr_307 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x7229ec | 154 |
| expr_309 | ExprNode | (unique, 0x10000251, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x7229ec | 155 |
| expr_311 | ExprNode | (unique, 0x10000411, 8) (unique, 0x10000251, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x7229ec | 156 |
| expr_313 | ExprNode | (unique, 0x100004f9, 8) (unique, 0x10000411, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x7229ec | 157 |
| expr_315 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004f9, 8), (const, 0x18, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x7229f0 | 158 |
| expr_317 | ExprNode | (unique, 0x10000261, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x7229f0 | 159 |
| expr_319 | ExprNode | (unique, 0x10000421, 8) (unique, 0x10000261, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x7229f0 | 160 |
| expr_321 | ExprNode | (unique, 0x10000509, 8) (unique, 0x10000421, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x7229f0 | 161 |
| expr_323 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000509, 8), (const, 0x8, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x7229f4 | 162 |
| expr_325 | ExprNode | (unique, 0x100005c5, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x7229f4 | 163 |
| expr_327 | ExprNode | (unique, 0x100005cd, 8) (unique, 0x100005c5, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x7229f4 | 164 |
| expr_329 | ExprNode | (unique, 0x100005d5, 8) (unique, 0x100005cd, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x7229f4 | 165 |
| expr_331 | ExprNode | (unique, 0x100005dd, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x7229f4 | 166 |
| expr_333 | ExprNode | (unique, 0x100005e5, 8) (unique, 0x100005dd, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x7229f4 | 167 |
| expr_335 | ExprNode | (unique, 0x100005ed, 8) (unique, 0x100005e5, 8), (const, 0x4, 8) | — | — |
| stmt_336 | StmtNode | load | 0x7229f4 | 168 |
| expr_337 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100005d5, 8) | — | — |
| stmt_338 | StmtNode | load | 0x7229f4 | 169 |
| expr_339 | ExprNode | (register, 0x5004, 4) (const, 0x1b1, 4), (unique, 0x100005ed, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x7229f8 | 170 |
| expr_341 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x7229fc | 171 |
| expr_343 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | branch | 0x722a00 | 172 |
| expr_345 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x722a00 | 173 |
| expr_347 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000645, 8), (unique, 0x1000064d, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x722a00 | 174 |
| expr_349 | ExprNode | (unique, 0x10000645, 8) (unique, 0x23700, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x722a00 | 175 |
| expr_351 | ExprNode | (unique, 0x1000064d, 8) (unique, 0x100006c5, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x722a00 | 176 |
| expr_353 | ExprNode | (unique, 0x100006c5, 8) (unique, 0x23700, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x722a04 | 177 |
| expr_355 | ExprNode | (unique, 0x100005f5, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x722a04 | 178 |
| expr_357 | ExprNode | (unique, 0x100005fd, 8) (unique, 0x100005f5, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x722a04 | 179 |
| expr_359 | ExprNode | (unique, 0x10000605, 8) (unique, 0x100005fd, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x722a04 | 180 |
| expr_361 | ExprNode | (unique, 0x1000060d, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x722a04 | 181 |
| expr_363 | ExprNode | (unique, 0x10000615, 8) (unique, 0x1000060d, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x722a04 | 182 |
| expr_365 | ExprNode | (unique, 0x1000061d, 8) (unique, 0x10000615, 8), (const, 0x4, 8) | — | — |
| stmt_366 | StmtNode | load | 0x722a04 | 183 |
| expr_367 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000605, 8) | — | — |
| stmt_368 | StmtNode | load | 0x722a04 | 184 |
| expr_369 | ExprNode | (register, 0x5024, 4) (const, 0x1b1, 4), (unique, 0x1000061d, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x722a08 | 185 |
| expr_371 | ExprNode | (register, 0x5000, 4) (unique, 0x100006cd, 4), (unique, 0x100006d1, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x722a08 | 186 |
| expr_373 | ExprNode | (register, 0x5004, 4) (unique, 0x100006d5, 4), (unique, 0x100006d9, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x722a08 | 187 |
| expr_375 | ExprNode | (unique, 0x100006cd, 4) (register, 0x5020, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x722a08 | 188 |
| expr_377 | ExprNode | (unique, 0x100006d1, 4) (register, 0x5000, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x722a08 | 189 |
| expr_379 | ExprNode | (unique, 0x100006d5, 4) (register, 0x5024, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x722a08 | 190 |
| expr_381 | ExprNode | (unique, 0x100006d9, 4) (register, 0x5004, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x722a0c | 191 |
| expr_383 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x722a0c | 192 |
| expr_385 | ExprNode | (register, 0x5004, 4) (register, 0x5004, 4), (register, 0x5004, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x722a10 | 193 |
| expr_387 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5004, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x722a14 | 194 |
| expr_389 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x722a20 | 195 |
| expr_391 | ExprNode | (unique, 0x2800, 1) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_392 | StmtNode | branch | 0x722a20 | 196 |
| expr_393 | ExprNode | None (ram, 0x722aa4, 1), (unique, 0x2800, 1) | — | — |
| stmt_394 | StmtNode | load | 0x722a24 | 197 |
| expr_395 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x722a24 | 198 |
| expr_397 | ExprNode | (unique, 0x10000291, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x722a24 | 199 |
| expr_399 | ExprNode | (unique, 0x10000439, 8) (unique, 0x10000291, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x722a24 | 200 |
| expr_401 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000439, 8), (const, 0x8, 8) | — | — |
| stmt_402 | StmtNode | load | 0x722a28 | 201 |
| expr_403 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x722a28 | 202 |
| expr_405 | ExprNode | (unique, 0x100002a1, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x722a28 | 203 |
| expr_407 | ExprNode | (unique, 0x10000449, 8) (unique, 0x100002a1, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x722a28 | 204 |
| expr_409 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000449, 8), (const, 0x8, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x722a2c | 205 |
| expr_411 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x722a30 | 206 |
| expr_413 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x722a3c | 207 |
| expr_415 | ExprNode | (unique, 0x2800, 1) (const, 0x40000000, 4), (register, 0x5000, 4) | — | — |
| stmt_416 | StmtNode | branch | 0x722a3c | 208 |
| expr_417 | ExprNode | None (ram, 0x722aa4, 1), (unique, 0x2800, 1) | — | — |
| stmt_418 | StmtNode | call | 0x722a44 | 209 |
| expr_419 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_420 | StmtNode | load | 0x722a48 | 210 |
| expr_421 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x722a48 | 211 |
| expr_423 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_424 | StmtNode | call | 0x722a50 | 212 |
| expr_425 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x100006dd, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x722a50 | 213 |
| expr_427 | ExprNode | (unique, 0x100006dd, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x722a58 | 214 |
| expr_429 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x938018, 8) | — | — |
| stmt_430 | StmtNode | store | 0x722a5c | 215 |
| expr_431 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006e5, 8), (register, 0x4098, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x722a5c | 216 |
| expr_433 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x722a5c | 217 |
| expr_435 | ExprNode | (unique, 0x100006e5, 8) (unique, 0xc200, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x722a60 | 218 |
| expr_437 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x722a60 | 219 |
| expr_439 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x722a60 | 220 |
| expr_441 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_442 | StmtNode | store | 0x722a64 | 221 |
| expr_443 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000529, 8), (unique, 0x100006ed, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x722a64 | 222 |
| expr_445 | ExprNode | (unique, 0x100002c1, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x722a64 | 223 |
| expr_447 | ExprNode | (unique, 0x10000459, 8) (unique, 0x100002c1, 8), (const, 0x0, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x722a64 | 224 |
| expr_449 | ExprNode | (unique, 0x10000529, 8) (unique, 0x10000459, 8), (const, 0x0, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x722a64 | 225 |
| expr_451 | ExprNode | (unique, 0x100006ed, 8) (unique, 0x23700, 8) | — | — |
| stmt_452 | StmtNode | call | 0x722a70 | 226 |
| expr_453 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x78, 8) | — | — |
| stmt_454 | StmtNode | load | 0x722a74 | 227 |
| expr_455 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x722a74 | 228 |
| expr_457 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_458 | StmtNode | call | 0x722a84 | 229 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x72281c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 1 | 0x72281c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 2 | 0x722834 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x722834 | (unique, 0x10000189, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000189, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x722834 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000189, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000189, 8), (const, 0x10, 8) | inferred |
| 5 | 0x72283c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000199, 8) | exact |
| 6 | 0x72283c | (unique, 0x10000199, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000199, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x722840 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x722840 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 9 | 0x722844 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 10 | 0x722844 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x20, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x20, 4) | inferred |
| 11 | 0x722844 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x20, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x20, 4) | inferred |
| 12 | 0x722844 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x20, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x20, 4) | inferred |
| 13 | 0x722844 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x20, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x20, 4) | inferred |
| 14 | 0x722844 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x20, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x20, 4) | inferred |
| 15 | 0x722844 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x20, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x20, 4) | inferred |
| 16 | 0x722850 | (unique, 0x2800, 1) = int_sless((const, 0x2bc, 4), (register, 0x4000, 4)) | (unique, 0x2800, 1) | (const, 0x2bc, 4), (register, 0x4000, 4) | inferred |
| 17 | 0x722850 | if ((unique, 0x2800, 1)) goto (ram, 0x722870, 1) |  | (ram, 0x722870, 1), (unique, 0x2800, 1) | inferred |
| 18 | 0x722854 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x65, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x65, 4) | inferred |
| 19 | 0x722858 | if ((register, 0x108, 1)) goto (ram, 0x722994, 1) |  | (ram, 0x722994, 1), (register, 0x108, 1) | inferred |
| 20 | 0x72285c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xcb, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xcb, 4) | inferred |
| 21 | 0x722860 | if ((register, 0x108, 1)) goto (ram, 0x7229c8, 1) |  | (ram, 0x7229c8, 1), (register, 0x108, 1) | inferred |
| 22 | 0x722864 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x2bc, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2bc, 4) | inferred |
| 23 | 0x722868 | if ((register, 0x108, 1)) goto (ram, 0x72293c, 1) |  | (ram, 0x72293c, 1), (register, 0x108, 1) | inferred |
| 24 | 0x722870 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2bd, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2bd, 4) | inferred |
| 25 | 0x722874 | if ((register, 0x108, 1)) goto (ram, 0x72293c, 1) |  | (ram, 0x72293c, 1), (register, 0x108, 1) | inferred |
| 26 | 0x722878 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x387, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x387, 4) | inferred |
| 27 | 0x72287c | if ((register, 0x108, 1)) goto (ram, 0x7229ec, 1) |  | (ram, 0x7229ec, 1), (register, 0x108, 1) | inferred |
| 28 | 0x722880 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x2c0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2c0, 4) | inferred |
| 29 | 0x722884 | if ((register, 0x108, 1)) goto (ram, 0x722bec, 1) |  | (ram, 0x722bec, 1), (register, 0x108, 1) | inferred |
| 30 | 0x722898 | (ram, 0x329860, 8)((unique, 0x10000171, 8), (const, 0xc, 4), (unique, 0x10000685, 8)) |  | (ram, 0x329860, 8), (unique, 0x10000171, 8), (const, 0xc, 4), (uniq... | inferred |
| 31 | 0x722898 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x1b8, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x1b8, 4) | inferred |
| 32 | 0x722898 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x1b8, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x1b8, 4) | inferred |
| 33 | 0x722898 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1b8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1b8, 4) | inferred |
| 34 | 0x722898 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x1b8, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x1b8, 4) | inferred |
| 35 | 0x722898 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x1b8, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x1b8, 4) | inferred |
| 36 | 0x722898 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x1b8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x1b8, 4) | inferred |
| 37 | 0x722898 | (unique, 0x10000171, 8) = ptrsub((const, 0x0, 8), (const, 0xd8c180, 8)) | (unique, 0x10000171, 8) | (const, 0x0, 8), (const, 0xd8c180, 8) | inferred |
| 38 | 0x722898 | (unique, 0x10000685, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000685, 8) | (register, 0x4008, 8) | inferred |
| 39 | 0x72289c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 40 | 0x72289c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 41 | 0x7228a0 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 42 | 0x7228a0 | if ((unique, 0x31500, 1)) goto (ram, 0x722ac4, 1) |  | (ram, 0x722ac4, 1), (unique, 0x31500, 1) | inferred |
| 43 | 0x7228a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 44 | 0x7228a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 45 | 0x7228a8 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x100001b1, 8) | exact |
| 46 | 0x7228a8 | (unique, 0x100001b1, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001b1, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 47 | 0x7228ac | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 48 | 0x7228ac | if ((unique, 0x31600, 1)) goto (ram, 0x722b1c, 1) |  | (ram, 0x722b1c, 1), (unique, 0x31600, 1) | inferred |
| 49 | 0x7228b0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 50 | 0x7228b0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 51 | 0x7228b4 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 52 | 0x7228b4 | if ((unique, 0x31500, 1)) goto (ram, 0x722b1c, 1) |  | (ram, 0x722b1c, 1), (unique, 0x31500, 1) | inferred |
| 53 | 0x7228b8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 54 | 0x7228c8 | (ram, 0x31c100, 8)((register, 0x40a0, 8), (unique, 0x23700, 8), (const, 0x29, 4), (const, 0x0, 1)) |  | (ram, 0x31c100, 8), (register, 0x40a0, 8), (unique, 0x23700, 8), (c... | inferred |
| 55 | 0x7228c8 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x1d5, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x1d5, 4) | inferred |
| 56 | 0x7228c8 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x1d5, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x1d5, 4) | inferred |
| 57 | 0x7228c8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1d5, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1d5, 4) | inferred |
| 58 | 0x7228c8 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x1d5, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x1d5, 4) | inferred |
| 59 | 0x7228c8 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x1d5, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x1d5, 4) | inferred |
| 60 | 0x7228c8 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x1d5, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x1d5, 4) | inferred |
| 61 | 0x7228dc | (ram, 0x31c100, 8)((register, 0x40a0, 8), (register, 0x8, 8), (const, 0x33, 4), (const, 0x0, 1)) |  | (ram, 0x31c100, 8), (register, 0x40a0, 8), (register, 0x8, 8), (con... | inferred |
| 62 | 0x7228dc | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x1dc, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x1dc, 4) | inferred |
| 63 | 0x7228dc | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x1dc, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x1dc, 4) | inferred |
| 64 | 0x7228dc | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1dc, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1dc, 4) | inferred |
| 65 | 0x7228dc | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x1dc, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x1dc, 4) | inferred |
| 66 | 0x7228dc | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x1dc, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x1dc, 4) | inferred |
| 67 | 0x7228dc | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x1dc, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x1dc, 4) | inferred |
| 68 | 0x7228f4 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffb0, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 69 | 0x7228f8 | (register, 0x5020, 4) = float_add((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffb4, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 70 | 0x722900 | (register, 0x5040, 4) = float_add((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffb8, 4)) | (register, 0x5040, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 71 | 0x722904 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 72 | 0x722908 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 73 | 0x72290c | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x3f000000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x3f000000, 4) | inferred |
| 74 | 0x722910 | *((unique, 0x100003c1, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100003c1, 8), (register, 0x5000, 4) | exact |
| 75 | 0x722910 | (register, 0x4098, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 76 | 0x722910 | (unique, 0x100001d1, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100001d1, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 77 | 0x722910 | (unique, 0x100003c1, 8) = ptrsub((unique, 0x100001d1, 8), (const, 0x0, 8)) | (unique, 0x100003c1, 8) | (unique, 0x100001d1, 8), (const, 0x0, 8) | inferred |
| 78 | 0x722914 | *((unique, 0xef00, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4) | exact |
| 79 | 0x722914 | *((unique, 0x282500, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | exact |
| 80 | 0x722914 | (unique, 0x100001d9, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100001d9, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 81 | 0x722914 | (unique, 0x100001e9, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100001e9, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 82 | 0x722914 | (unique, 0x100003c9, 8) = ptrsub((unique, 0x100001d9, 8), (const, 0x0, 8)) | (unique, 0x100003c9, 8) | (unique, 0x100001d9, 8), (const, 0x0, 8) | inferred |
| 83 | 0x722914 | (unique, 0x100003d9, 8) = ptrsub((unique, 0x100001e9, 8), (const, 0x0, 8)) | (unique, 0x100003d9, 8) | (unique, 0x100001e9, 8), (const, 0x0, 8) | inferred |
| 84 | 0x722914 | (unique, 0xef00, 8) = ptrsub((unique, 0x100003c9, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100003c9, 8), (const, 0x4, 8) | inferred |
| 85 | 0x722914 | (unique, 0x282500, 8) = ptrsub((unique, 0x100003d9, 8), (const, 0x8, 8)) | (unique, 0x282500, 8) | (unique, 0x100003d9, 8), (const, 0x8, 8) | inferred |
| 86 | 0x722918 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 87 | 0x722938 | branch((ram, 0x722be0, 1)) |  | (ram, 0x722be0, 1) | inferred |
| 88 | 0x72293c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 89 | 0x72293c | (unique, 0x100001f9, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x100001f9, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 90 | 0x72293c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001f9, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001f9, 8), (const, 0x1, 8) | inferred |
| 91 | 0x722940 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000015d, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000015d, 1), (const, 0x0, 1) | inferred |
| 92 | 0x722940 | if ((unique, 0x30c00, 1)) goto (ram, 0x722a6c, 1) |  | (ram, 0x722a6c, 1), (unique, 0x30c00, 1) | inferred |
| 93 | 0x722940 | (unique, 0x1000015d, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000015d, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 94 | 0x722948 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 95 | 0x722950 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 96 | 0x722964 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 97 | 0x722968 | (register, 0x5040, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5040, 4) | (unique, 0x24300, 4) | inferred |
| 98 | 0x72296c | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (const, 0x37800000, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (const, 0x37800000, 4) | inferred |
| 99 | 0x722974 | (unique, 0x170900, 4) = float_mult((register, 0x5020, 4), (const, 0x41000000, 4)) | (unique, 0x170900, 4) | (register, 0x5020, 4), (const, 0x41000000, 4) | inferred |
| 100 | 0x722974 | (register, 0x4010, 4) = trunc((unique, 0x170900, 4)) | (register, 0x4010, 4) | (unique, 0x170900, 4) | inferred |
| 101 | 0x722984 | (ram, 0x32d3a0, 8)((register, 0x4000, 8), (const, 0x4, 4), (register, 0x4010, 1), (const, 0x1, 1), (const, 0x3f000000, 4)) |  | (ram, 0x32d3a0, 8), (register, 0x4000, 8), (const, 0x4, 4), (regist... | inferred |
| 102 | 0x722984 | (register, 0x4010, 1) = subpiece((register, 0x4010, 4), (const, 0x0, 4)) | (register, 0x4010, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 103 | 0x72298c | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x938370, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x938370, 8) | inferred |
| 104 | 0x722990 | branch((ram, 0x722a60, 1)) |  | (ram, 0x722a60, 1) | inferred |
| 105 | 0x722994 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 106 | 0x722994 | (unique, 0x10000209, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000209, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 107 | 0x722994 | (unique, 0x100003f1, 8) = ptrsub((unique, 0x10000209, 8), (const, 0x0, 8)) | (unique, 0x100003f1, 8) | (unique, 0x10000209, 8), (const, 0x0, 8) | inferred |
| 108 | 0x722994 | (unique, 0x100004d9, 8) = ptrsub((unique, 0x100003f1, 8), (const, 0x0, 8)) | (unique, 0x100004d9, 8) | (unique, 0x100003f1, 8), (const, 0x0, 8) | inferred |
| 109 | 0x722994 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004d9, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100004d9, 8), (const, 0x18, 8) | inferred |
| 110 | 0x722998 | (unique, 0x10000219, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000219, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 111 | 0x722998 | (unique, 0x10000401, 8) = ptrsub((unique, 0x10000219, 8), (const, 0x0, 8)) | (unique, 0x10000401, 8) | (unique, 0x10000219, 8), (const, 0x0, 8) | inferred |
| 112 | 0x722998 | (unique, 0x100004e9, 8) = ptrsub((unique, 0x10000401, 8), (const, 0x0, 8)) | (unique, 0x100004e9, 8) | (unique, 0x10000401, 8), (const, 0x0, 8) | inferred |
| 113 | 0x722998 | (unique, 0x23700, 8) = ptrsub((unique, 0x100004e9, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100004e9, 8), (const, 0x8, 8) | inferred |
| 114 | 0x72299c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 115 | 0x72299c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 116 | 0x7229a0 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 117 | 0x7229a4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 118 | 0x7229a8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 119 | 0x7229a8 | (unique, 0x3b500, 8) = phi((unique, 0x10000655, 8), (unique, 0x1000065d, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000655, 8), (unique, 0x1000065d, 8) | inferred |
| 120 | 0x7229a8 | (unique, 0x10000655, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000655, 8) | (unique, 0x23700, 8) | inferred |
| 121 | 0x7229a8 | (unique, 0x1000065d, 8) = copy((unique, 0x10000665, 8)) | (unique, 0x1000065d, 8) | (unique, 0x10000665, 8) | inferred |
| 122 | 0x7229a8 | (unique, 0x10000665, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000665, 8) | (unique, 0x23700, 8) | inferred |
| 123 | 0x7229ac | (register, 0x4000, 8) = (ram, 0x329f90, 8)() | (register, 0x4000, 8) | (ram, 0x329f90, 8) | inferred |
| 124 | 0x7229ac | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xf7, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xf7, 4) | inferred |
| 125 | 0x7229ac | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xf7, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xf7, 4) | inferred |
| 126 | 0x7229ac | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xf7, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xf7, 4) | inferred |
| 127 | 0x7229ac | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xf7, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xf7, 4) | inferred |
| 128 | 0x7229ac | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0xf7, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0xf7, 4) | inferred |
| 129 | 0x7229ac | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xf7, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xf7, 4) | inferred |
| 130 | 0x7229bc | (register, 0x4000, 8) = (ram, 0x3210c0, 8)((register, 0x4000, 8), (unique, 0x1000066d, 8), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x3210c0, 8), (register, 0x4000, 8), (unique, 0x1000066d, 8),... | inferred |
| 131 | 0x7229bc | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xfc, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xfc, 4) | inferred |
| 132 | 0x7229bc | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xfc, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xfc, 4) | inferred |
| 133 | 0x7229bc | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xfc, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xfc, 4) | inferred |
| 134 | 0x7229bc | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xfc, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xfc, 4) | inferred |
| 135 | 0x7229bc | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0xfc, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0xfc, 4) | inferred |
| 136 | 0x7229bc | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xfc, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xfc, 4) | inferred |
| 137 | 0x7229bc | (unique, 0x1000066d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x1000066d, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 138 | 0x7229c0 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 139 | 0x7229c0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 140 | 0x7229c4 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 141 | 0x7229c4 | if ((unique, 0x31400, 1)) goto (ram, 0x722b50, 1) |  | (ram, 0x722b50, 1), (unique, 0x31400, 1) | inferred |
| 142 | 0x7229c8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 143 | 0x7229c8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 144 | 0x7229d0 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x70, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x70, 8) | inferred |
| 145 | 0x7229d8 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 146 | 0x7229d8 | if ((unique, 0x31500, 1)) goto (ram, 0x722a8c, 1) |  | (ram, 0x722a8c, 1), (unique, 0x31500, 1) | inferred |
| 147 | 0x7229dc | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 148 | 0x7229dc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 149 | 0x7229e0 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 150 | 0x7229e0 | (register, 0x40a0, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 151 | 0x7229e4 | (ram, 0x32a870, 8)((unique, 0x100006b5, 8), (register, 0x4008, 8)) |  | (ram, 0x32a870, 8), (unique, 0x100006b5, 8), (register, 0x4008, 8) | inferred |
| 152 | 0x7229e4 | (unique, 0x100006b5, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100006b5, 8) | (register, 0x40a0, 8) | inferred |
| 153 | 0x7229ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 154 | 0x7229ec | (unique, 0x10000251, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000251, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 155 | 0x7229ec | (unique, 0x10000411, 8) = ptrsub((unique, 0x10000251, 8), (const, 0x0, 8)) | (unique, 0x10000411, 8) | (unique, 0x10000251, 8), (const, 0x0, 8) | inferred |
| 156 | 0x7229ec | (unique, 0x100004f9, 8) = ptrsub((unique, 0x10000411, 8), (const, 0x0, 8)) | (unique, 0x100004f9, 8) | (unique, 0x10000411, 8), (const, 0x0, 8) | inferred |
| 157 | 0x7229ec | (unique, 0xc200, 8) = ptrsub((unique, 0x100004f9, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100004f9, 8), (const, 0x18, 8) | inferred |
| 158 | 0x7229f0 | (unique, 0x10000261, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000261, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 159 | 0x7229f0 | (unique, 0x10000421, 8) = ptrsub((unique, 0x10000261, 8), (const, 0x0, 8)) | (unique, 0x10000421, 8) | (unique, 0x10000261, 8), (const, 0x0, 8) | inferred |
| 160 | 0x7229f0 | (unique, 0x10000509, 8) = ptrsub((unique, 0x10000421, 8), (const, 0x0, 8)) | (unique, 0x10000509, 8) | (unique, 0x10000421, 8), (const, 0x0, 8) | inferred |
| 161 | 0x7229f0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000509, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000509, 8), (const, 0x8, 8) | inferred |
| 162 | 0x7229f4 | (unique, 0x100005c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100005c5, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 163 | 0x7229f4 | (unique, 0x100005cd, 8) = ptrsub((unique, 0x100005c5, 8), (const, 0x0, 8)) | (unique, 0x100005cd, 8) | (unique, 0x100005c5, 8), (const, 0x0, 8) | inferred |
| 164 | 0x7229f4 | (unique, 0x100005d5, 8) = ptrsub((unique, 0x100005cd, 8), (const, 0x0, 8)) | (unique, 0x100005d5, 8) | (unique, 0x100005cd, 8), (const, 0x0, 8) | inferred |
| 165 | 0x7229f4 | (unique, 0x100005dd, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100005dd, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 166 | 0x7229f4 | (unique, 0x100005e5, 8) = ptrsub((unique, 0x100005dd, 8), (const, 0x0, 8)) | (unique, 0x100005e5, 8) | (unique, 0x100005dd, 8), (const, 0x0, 8) | inferred |
| 167 | 0x7229f4 | (unique, 0x100005ed, 8) = ptrsub((unique, 0x100005e5, 8), (const, 0x4, 8)) | (unique, 0x100005ed, 8) | (unique, 0x100005e5, 8), (const, 0x4, 8) | inferred |
| 168 | 0x7229f4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100005d5, 8) | exact |
| 169 | 0x7229f4 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x100005ed, 8) | exact |
| 170 | 0x7229f8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 171 | 0x7229fc | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 172 | 0x722a00 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 173 | 0x722a00 | (unique, 0x3b500, 8) = phi((unique, 0x10000645, 8), (unique, 0x1000064d, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000645, 8), (unique, 0x1000064d, 8) | inferred |
| 174 | 0x722a00 | (unique, 0x10000645, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000645, 8) | (unique, 0x23700, 8) | inferred |
| 175 | 0x722a00 | (unique, 0x1000064d, 8) = copy((unique, 0x100006c5, 8)) | (unique, 0x1000064d, 8) | (unique, 0x100006c5, 8) | inferred |
| 176 | 0x722a00 | (unique, 0x100006c5, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100006c5, 8) | (unique, 0x23700, 8) | inferred |
| 177 | 0x722a04 | (unique, 0x100005f5, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100005f5, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 178 | 0x722a04 | (unique, 0x100005fd, 8) = ptrsub((unique, 0x100005f5, 8), (const, 0x0, 8)) | (unique, 0x100005fd, 8) | (unique, 0x100005f5, 8), (const, 0x0, 8) | inferred |
| 179 | 0x722a04 | (unique, 0x10000605, 8) = ptrsub((unique, 0x100005fd, 8), (const, 0x0, 8)) | (unique, 0x10000605, 8) | (unique, 0x100005fd, 8), (const, 0x0, 8) | inferred |
| 180 | 0x722a04 | (unique, 0x1000060d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000060d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 181 | 0x722a04 | (unique, 0x10000615, 8) = ptrsub((unique, 0x1000060d, 8), (const, 0x0, 8)) | (unique, 0x10000615, 8) | (unique, 0x1000060d, 8), (const, 0x0, 8) | inferred |
| 182 | 0x722a04 | (unique, 0x1000061d, 8) = ptrsub((unique, 0x10000615, 8), (const, 0x4, 8)) | (unique, 0x1000061d, 8) | (unique, 0x10000615, 8), (const, 0x4, 8) | inferred |
| 183 | 0x722a04 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000605, 8) | exact |
| 184 | 0x722a04 | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x1000061d, 8) | exact |
| 185 | 0x722a08 | (register, 0x5000, 4) = float_sub((unique, 0x100006cd, 4), (unique, 0x100006d1, 4)) | (register, 0x5000, 4) | (unique, 0x100006cd, 4), (unique, 0x100006d1, 4) | inferred |
| 186 | 0x722a08 | (register, 0x5004, 4) = float_sub((unique, 0x100006d5, 4), (unique, 0x100006d9, 4)) | (register, 0x5004, 4) | (unique, 0x100006d5, 4), (unique, 0x100006d9, 4) | inferred |
| 187 | 0x722a08 | (unique, 0x100006cd, 4) = cast((register, 0x5020, 4)) | (unique, 0x100006cd, 4) | (register, 0x5020, 4) | inferred |
| 188 | 0x722a08 | (unique, 0x100006d1, 4) = cast((register, 0x5000, 4)) | (unique, 0x100006d1, 4) | (register, 0x5000, 4) | inferred |
| 189 | 0x722a08 | (unique, 0x100006d5, 4) = cast((register, 0x5024, 4)) | (unique, 0x100006d5, 4) | (register, 0x5024, 4) | inferred |
| 190 | 0x722a08 | (unique, 0x100006d9, 4) = cast((register, 0x5004, 4)) | (unique, 0x100006d9, 4) | (register, 0x5004, 4) | inferred |
| 191 | 0x722a0c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 192 | 0x722a0c | (register, 0x5004, 4) = float_mult((register, 0x5004, 4), (register, 0x5004, 4)) | (register, 0x5004, 4) | (register, 0x5004, 4), (register, 0x5004, 4) | inferred |
| 193 | 0x722a10 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5004, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5004, 4) | inferred |
| 194 | 0x722a14 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 195 | 0x722a20 | (unique, 0x2800, 1) = float_less((const, 0x3f800000, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 196 | 0x722a20 | if ((unique, 0x2800, 1)) goto (ram, 0x722aa4, 1) |  | (ram, 0x722aa4, 1), (unique, 0x2800, 1) | inferred |
| 197 | 0x722a24 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 198 | 0x722a24 | (unique, 0x10000291, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000291, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 199 | 0x722a24 | (unique, 0x10000439, 8) = ptrsub((unique, 0x10000291, 8), (const, 0x0, 8)) | (unique, 0x10000439, 8) | (unique, 0x10000291, 8), (const, 0x0, 8) | inferred |
| 200 | 0x722a24 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000439, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000439, 8), (const, 0x8, 8) | inferred |
| 201 | 0x722a28 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 202 | 0x722a28 | (unique, 0x100002a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100002a1, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 203 | 0x722a28 | (unique, 0x10000449, 8) = ptrsub((unique, 0x100002a1, 8), (const, 0x0, 8)) | (unique, 0x10000449, 8) | (unique, 0x100002a1, 8), (const, 0x0, 8) | inferred |
| 204 | 0x722a28 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000449, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000449, 8), (const, 0x8, 8) | inferred |
| 205 | 0x722a2c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 206 | 0x722a30 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 207 | 0x722a3c | (unique, 0x2800, 1) = float_less((const, 0x40000000, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (const, 0x40000000, 4), (register, 0x5000, 4) | inferred |
| 208 | 0x722a3c | if ((unique, 0x2800, 1)) goto (ram, 0x722aa4, 1) |  | (ram, 0x722aa4, 1), (unique, 0x2800, 1) | inferred |
| 209 | 0x722a44 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 210 | 0x722a48 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 211 | 0x722a48 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 212 | 0x722a50 | (ram, 0x329ba0, 8)((unique, 0x100006dd, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x100006dd, 8) | inferred |
| 213 | 0x722a50 | (unique, 0x100006dd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100006dd, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 214 | 0x722a58 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x938018, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x938018, 8) | inferred |
| 215 | 0x722a5c | *((unique, 0x100006e5, 8)) = (register, 0x4098, 8) |  | (const, 0x1b1, 4), (unique, 0x100006e5, 8), (register, 0x4098, 8) | exact |
| 216 | 0x722a5c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 217 | 0x722a5c | (unique, 0x100006e5, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100006e5, 8) | (unique, 0xc200, 8) | inferred |
| 218 | 0x722a60 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 219 | 0x722a60 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 220 | 0x722a60 | (register, 0x40a0, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 221 | 0x722a64 | *((unique, 0x10000529, 8)) = (unique, 0x100006ed, 8) |  | (const, 0x1b1, 4), (unique, 0x10000529, 8), (unique, 0x100006ed, 8) | exact |
| 222 | 0x722a64 | (unique, 0x100002c1, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100002c1, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 223 | 0x722a64 | (unique, 0x10000459, 8) = ptrsub((unique, 0x100002c1, 8), (const, 0x0, 8)) | (unique, 0x10000459, 8) | (unique, 0x100002c1, 8), (const, 0x0, 8) | inferred |
| 224 | 0x722a64 | (unique, 0x10000529, 8) = ptrsub((unique, 0x10000459, 8), (const, 0x0, 8)) | (unique, 0x10000529, 8) | (unique, 0x10000459, 8), (const, 0x0, 8) | inferred |
| 225 | 0x722a64 | (unique, 0x100006ed, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100006ed, 8) | (unique, 0x23700, 8) | inferred |
| 226 | 0x722a70 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x78, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x78, 8) | inferred |
| 227 | 0x722a74 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 228 | 0x722a74 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 229 | 0x722a84 | (ram, 0x31c520, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 8), (const, 0x0, 1)) |  | (ram, 0x31c520, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 230 | 0x722a8c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 231 | 0x722a8c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 232 | 0x722a9c | (ram, 0x31e580, 8)((unique, 0x10000675, 8), (register, 0x4008, 8), (const, 0xb, 4), (const, 0x0, 1)) |  | (ram, 0x31e580, 8), (unique, 0x10000675, 8), (register, 0x4008, 8),... | inferred |
| 233 | 0x722a9c | (unique, 0x10000675, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000675, 8) | (register, 0x4000, 8) | inferred |
| 234 | 0x722aa4 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 235 | 0x722aa4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 236 | 0x722ac0 | (register, 0x4000, 8) = (ram, 0x722ee8, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) | (register, 0x4000, 8) | (ram, 0x722ee8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 237 | 0x722ac0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 238 | 0x722ac4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 239 | 0x722ac4 | (unique, 0x100002e1, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002e1, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 240 | 0x722ac4 | (unique, 0x10000461, 8) = ptrsub((unique, 0x100002e1, 8), (const, 0x0, 8)) | (unique, 0x10000461, 8) | (unique, 0x100002e1, 8), (const, 0x0, 8) | inferred |
| 241 | 0x722ac4 | (unique, 0x10000531, 8) = ptrsub((unique, 0x10000461, 8), (const, 0x0, 8)) | (unique, 0x10000531, 8) | (unique, 0x10000461, 8), (const, 0x0, 8) | inferred |
| 242 | 0x722ac4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000531, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000531, 8), (const, 0x18, 8) | inferred |
| 243 | 0x722ac8 | (unique, 0x100002f1, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002f1, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 244 | 0x722ac8 | (unique, 0x10000471, 8) = ptrsub((unique, 0x100002f1, 8), (const, 0x0, 8)) | (unique, 0x10000471, 8) | (unique, 0x100002f1, 8), (const, 0x0, 8) | inferred |
| 245 | 0x722ac8 | (unique, 0x10000541, 8) = ptrsub((unique, 0x10000471, 8), (const, 0x0, 8)) | (unique, 0x10000541, 8) | (unique, 0x10000471, 8), (const, 0x0, 8) | inferred |
| 246 | 0x722ac8 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000541, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000541, 8), (const, 0x8, 8) | inferred |
| 247 | 0x722acc | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 248 | 0x722acc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 249 | 0x722ad0 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 250 | 0x722ad4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 251 | 0x722ad8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 252 | 0x722ad8 | (unique, 0x3b500, 8) = phi((unique, 0x10000635, 8), (unique, 0x1000063d, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000635, 8), (unique, 0x1000063d, 8) | inferred |
| 253 | 0x722ad8 | (unique, 0x10000635, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000635, 8) | (unique, 0x23700, 8) | inferred |
| 254 | 0x722ad8 | (unique, 0x1000063d, 8) = copy((unique, 0x1000068d, 8)) | (unique, 0x1000063d, 8) | (unique, 0x1000068d, 8) | inferred |
| 255 | 0x722ad8 | (unique, 0x1000068d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000068d, 8) | (unique, 0x23700, 8) | inferred |
| 256 | 0x722adc | (register, 0x4000, 8) = (ram, 0x329f90, 8)() | (register, 0x4000, 8) | (ram, 0x329f90, 8) | inferred |
| 257 | 0x722adc | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x29a, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x29a, 4) | inferred |
| 258 | 0x722adc | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x29a, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x29a, 4) | inferred |
| 259 | 0x722adc | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x29a, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x29a, 4) | inferred |
| 260 | 0x722adc | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x29a, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x29a, 4) | inferred |
| 261 | 0x722adc | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x29a, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x29a, 4) | inferred |
| 262 | 0x722adc | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x29a, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x29a, 4) | inferred |
| 263 | 0x722aec | (register, 0x4000, 8) = (ram, 0x3210c0, 8)((register, 0x4000, 8), (unique, 0x10000695, 8), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x3210c0, 8), (register, 0x4000, 8), (unique, 0x10000695, 8),... | inferred |
| 264 | 0x722aec | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x29f, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x29f, 4) | inferred |
| 265 | 0x722aec | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x29f, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x29f, 4) | inferred |
| 266 | 0x722aec | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x29f, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x29f, 4) | inferred |
| 267 | 0x722aec | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x29f, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x29f, 4) | inferred |
| 268 | 0x722aec | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x29f, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x29f, 4) | inferred |
| 269 | 0x722aec | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x29f, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x29f, 4) | inferred |
| 270 | 0x722aec | (unique, 0x10000695, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x10000695, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 271 | 0x722af0 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 272 | 0x722af0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 273 | 0x722af4 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 274 | 0x722af4 | if ((unique, 0x31400, 1)) goto (ram, 0x722b50, 1) |  | (ram, 0x722b50, 1), (unique, 0x31400, 1) | inferred |
| 275 | 0x722afc | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 276 | 0x722b14 | (ram, 0x322130, 8)((register, 0x4000, 8), (const, 0x2710, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x41000000, 4)) |  | (ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x2710, 4), (con... | inferred |
| 277 | 0x722b1c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 278 | 0x722b1c | (unique, 0x10000319, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000319, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 279 | 0x722b1c | (unique, 0x10000481, 8) = ptrsub((unique, 0x10000319, 8), (const, 0x0, 8)) | (unique, 0x10000481, 8) | (unique, 0x10000319, 8), (const, 0x0, 8) | inferred |
| 280 | 0x722b1c | (unique, 0x10000551, 8) = ptrsub((unique, 0x10000481, 8), (const, 0x0, 8)) | (unique, 0x10000551, 8) | (unique, 0x10000481, 8), (const, 0x0, 8) | inferred |
| 281 | 0x722b1c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000551, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000551, 8), (const, 0x18, 8) | inferred |
| 282 | 0x722b20 | (unique, 0x10000329, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000329, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 283 | 0x722b20 | (unique, 0x10000491, 8) = ptrsub((unique, 0x10000329, 8), (const, 0x0, 8)) | (unique, 0x10000491, 8) | (unique, 0x10000329, 8), (const, 0x0, 8) | inferred |
| 284 | 0x722b20 | (unique, 0x10000561, 8) = ptrsub((unique, 0x10000491, 8), (const, 0x0, 8)) | (unique, 0x10000561, 8) | (unique, 0x10000491, 8), (const, 0x0, 8) | inferred |
| 285 | 0x722b20 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000561, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000561, 8), (const, 0x8, 8) | inferred |
| 286 | 0x722b24 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 287 | 0x722b24 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 288 | 0x722b28 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 289 | 0x722b2c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 290 | 0x722b30 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 291 | 0x722b30 | (unique, 0x3b500, 8) = phi((unique, 0x10000625, 8), (unique, 0x1000062d, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000625, 8), (unique, 0x1000062d, 8) | inferred |
| 292 | 0x722b30 | (unique, 0x10000625, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000625, 8) | (unique, 0x23700, 8) | inferred |
| 293 | 0x722b30 | (unique, 0x1000062d, 8) = copy((unique, 0x100006a5, 8)) | (unique, 0x1000062d, 8) | (unique, 0x100006a5, 8) | inferred |
| 294 | 0x722b30 | (unique, 0x100006a5, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100006a5, 8) | (unique, 0x23700, 8) | inferred |
| 295 | 0x722b34 | (register, 0x4000, 8) = (ram, 0x329f90, 8)() | (register, 0x4000, 8) | (ram, 0x329f90, 8) | inferred |
| 296 | 0x722b34 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x265, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x265, 4) | inferred |
| 297 | 0x722b34 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x265, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x265, 4) | inferred |
| 298 | 0x722b34 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x265, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x265, 4) | inferred |
| 299 | 0x722b34 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x265, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x265, 4) | inferred |
| 300 | 0x722b34 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x265, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x265, 4) | inferred |
| 301 | 0x722b34 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x265, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x265, 4) | inferred |
| 302 | 0x722b44 | (register, 0x4000, 8) = (ram, 0x3210c0, 8)((register, 0x4000, 8), (unique, 0x100006ad, 8), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x3210c0, 8), (register, 0x4000, 8), (unique, 0x100006ad, 8),... | inferred |
| 303 | 0x722b44 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x26a, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x26a, 4) | inferred |
| 304 | 0x722b44 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x26a, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x26a, 4) | inferred |
| 305 | 0x722b44 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x26a, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x26a, 4) | inferred |
| 306 | 0x722b44 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x26a, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x26a, 4) | inferred |
| 307 | 0x722b44 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x26a, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x26a, 4) | inferred |
| 308 | 0x722b44 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x26a, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x26a, 4) | inferred |
| 309 | 0x722b44 | (unique, 0x100006ad, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x100006ad, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 310 | 0x722b48 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 311 | 0x722b48 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 312 | 0x722b4c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 313 | 0x722b4c | if ((unique, 0x31600, 1)) goto (ram, 0x722c04, 1) |  | (ram, 0x722c04, 1), (unique, 0x31600, 1) | inferred |
| 314 | 0x722b50 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 315 | 0x722b50 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 316 | 0x722b50 | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (st... | inferred |
| 317 | 0x722b50 | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (st... | inferred |
| 318 | 0x722b50 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (st... | inferred |
| 319 | 0x722b50 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (st... | inferred |
| 320 | 0x722b50 | (stack, 0xffffffffffffffc4, 4) = phi((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4), (st... | inferred |
| 321 | 0x722b50 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (st... | inferred |
| 322 | 0x722b50 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 323 | 0x722b54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 324 | 0x722b54 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 325 | 0x722b58 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 326 | 0x722b64 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x10000369, 8) | exact |
| 327 | 0x722b64 | (unique, 0x10000369, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000369, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 328 | 0x722b6c | (ram, 0x31c100, 8)((register, 0x40a0, 8), (unique, 0x23700, 8), (const, 0x29, 4), (const, 0x0, 1)) |  | (ram, 0x31c100, 8), (register, 0x40a0, 8), (unique, 0x23700, 8), (c... | inferred |
| 329 | 0x722b6c | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x114, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x114, 4) | inferred |
| 330 | 0x722b6c | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x114, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x114, 4) | inferred |
| 331 | 0x722b6c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x114, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x114, 4) | inferred |
| 332 | 0x722b6c | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x114, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x114, 4) | inferred |
| 333 | 0x722b6c | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x114, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x114, 4) | inferred |
| 334 | 0x722b6c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x114, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x114, 4) | inferred |
| 335 | 0x722b80 | (ram, 0x31c100, 8)((register, 0x40a0, 8), (register, 0x8, 8), (const, 0x33, 4), (const, 0x0, 1)) |  | (ram, 0x31c100, 8), (register, 0x40a0, 8), (register, 0x8, 8), (con... | inferred |
| 336 | 0x722b80 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x11b, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x11b, 4) | inferred |
| 337 | 0x722b80 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x11b, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x11b, 4) | inferred |
| 338 | 0x722b80 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x11b, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x11b, 4) | inferred |
| 339 | 0x722b80 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x11b, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x11b, 4) | inferred |
| 340 | 0x722b80 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x11b, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x11b, 4) | inferred |
| 341 | 0x722b80 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x11b, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x11b, 4) | inferred |
| 342 | 0x722b98 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffb0, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 343 | 0x722b9c | (register, 0x5020, 4) = float_add((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffb4, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 344 | 0x722ba0 | (register, 0x5040, 4) = float_add((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffb8, 4)) | (register, 0x5040, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 345 | 0x722ba8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 346 | 0x722bac | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 347 | 0x722bb0 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x3f000000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x3f000000, 4) | inferred |
| 348 | 0x722bb8 | *((unique, 0x100004a1, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100004a1, 8), (register, 0x5000, 4) | exact |
| 349 | 0x722bb8 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 350 | 0x722bb8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 351 | 0x722bb8 | (unique, 0x10000379, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000379, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 352 | 0x722bb8 | (unique, 0x10000381, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000381, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 353 | 0x722bb8 | (unique, 0x100004a1, 8) = ptrsub((unique, 0x10000379, 8), (const, 0x0, 8)) | (unique, 0x100004a1, 8) | (unique, 0x10000379, 8), (const, 0x0, 8) | inferred |
| 354 | 0x722bb8 | (unique, 0x100004a9, 8) = ptrsub((unique, 0x10000381, 8), (const, 0x0, 8)) | (unique, 0x100004a9, 8) | (unique, 0x10000381, 8), (const, 0x0, 8) | inferred |
| 355 | 0x722bb8 | (unique, 0x282500, 8) = ptrsub((unique, 0x100004a9, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100004a9, 8), (const, 0x4, 8) | inferred |
| 356 | 0x722bbc | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 357 | 0x722bbc | (unique, 0x10000391, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000391, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 358 | 0x722bbc | (unique, 0x100004b9, 8) = ptrsub((unique, 0x10000391, 8), (const, 0x0, 8)) | (unique, 0x100004b9, 8) | (unique, 0x10000391, 8), (const, 0x0, 8) | inferred |
| 359 | 0x722bbc | (unique, 0xc000, 8) = ptrsub((unique, 0x100004b9, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004b9, 8), (const, 0x8, 8) | inferred |
| 360 | 0x722bc0 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 361 | 0x722be0 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 362 | 0x722be0 | (register, 0x4010, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (register, 0x4010, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 363 | 0x722be8 | (ram, 0x319aa0, 8)((register, 0x4000, 8), (const, 0x6, 4), (register, 0x4010, 8), (const, 0x3e000000, 4), (const, 0x40000000, 4), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x319aa0, 8), (register, 0x4000, 8), (const, 0x6, 4), (regist... | inferred |
| 364 | 0x722bec | (register, 0x4000, 8) = copy((register, 0x40a0, 8)) | (register, 0x4000, 8) | (register, 0x40a0, 8) | inferred |
| 365 | 0x722bec | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 366 | 0x722bec | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 367 | 0x722bec | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 368 | 0x722bec | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 369 | 0x722bec | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 370 | 0x722bec | (register, 0x4000, 8) = copy((register, 0x40a0, 8)) | (register, 0x4000, 8) | (register, 0x40a0, 8) | inferred |
| 371 | 0x722bec | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 372 | 0x722c00 | return (unique, 0x100006f5, 8) |  | (const, 0x0, 8), (unique, 0x100006f5, 8) | inferred |
| 373 | 0x722c00 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 374 | 0x722c00 | return (unique, 0x1000069d, 8) |  | (const, 0x0, 8), (unique, 0x1000069d, 8) | inferred |
| 375 | 0x722c00 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 376 | 0x722c00 | return (unique, 0x100006bd, 8) |  | (const, 0x0, 8), (unique, 0x100006bd, 8) | inferred |
| 377 | 0x722c00 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 378 | 0x722c00 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 379 | 0x722c00 | return (unique, 0x1000067d, 8) |  | (const, 0x0, 8), (unique, 0x1000067d, 8) | inferred |
| 380 | 0x722c00 | (unique, 0x1000067d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000067d, 8) | (register, 0x4000, 8) | inferred |
| 381 | 0x722c00 | (unique, 0x1000069d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000069d, 8) | (register, 0x4000, 8) | inferred |
| 382 | 0x722c00 | (unique, 0x100006bd, 8) = cast((register, 0x4000, 8)) | (unique, 0x100006bd, 8) | (register, 0x4000, 8) | inferred |
| 383 | 0x722c00 | (unique, 0x100006f5, 8) = cast((register, 0x4000, 8)) | (unique, 0x100006f5, 8) | (register, 0x4000, 8) | inferred |
| 384 | 0x722c08 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x70, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x70, 8) | inferred |
| 385 | 0x722c0c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 386 | 0x722c0c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 387 | 0x722c14 | branch((ram, 0x7229e0, 1)) |  | (ram, 0x7229e0, 1) | inferred |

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

**Basic Blocks:** 40 | **Edges:** 52

```mermaid
flowchart TD
    BB0["Block 0\n0x72281c\n0x722850"]
    BB1["Block 1\n0x722854\n0x722858"]
    BB2["Block 2\n0x722994\n0x7229a8"]
    BB3["Block 3\n0x7229a8\n0x7229a8"]
    BB4["Block 4\n0x7229a8\n0x7229c4"]
    BB5["Block 5\n0x72285c\n0x722860"]
    BB6["Block 6\n0x722864\n0x722868"]
    BB7["Block 7\n0x722bec\n0x722c00"]
    BB8["Block 8\n0x7229c8\n0x7229d8"]
    BB9["Block 9\n0x722a8c\n0x722c00"]
    BB10["Block 10\n0x7229dc\n0x7229dc"]
    BB11["Block 11\n0x722870\n0x722874"]
    BB12["Block 12\n0x72293c\n0x722940"]
    BB13["Block 13\n0x722a6c\n0x722c00"]
    BB14["Block 14\n0x722944\n0x722990"]
    BB15["Block 15\n0x722878\n0x72287c"]
    BB16["Block 16\n0x722880\n0x722884"]
    BB17["Block 17\n0x722bec\n0x722c00"]
    BB18["Block 18\n0x722888\n0x7228a0"]
    BB19["Block 19\n0x722ac4\n0x722ad8"]
    BB20["Block 20\n0x722ad8\n0x722ad8"]
    BB21["Block 21\n0x722ad8\n0x722af4"]
    BB22["Block 22\n0x722af8\n0x722c00"]
    BB23["Block 23\n0x7228a4\n0x7228ac"]
    BB24["Block 24\n0x7228b0\n0x7228b4"]
    BB25["Block 25\n0x722b1c\n0x722b30"]
    BB26["Block 26\n0x722b30\n0x722b30"]
    BB27["Block 27\n0x722b30\n0x722b4c"]
    BB28["Block 28\n0x722c04\n0x722c14"]
    BB29["Block 29\n0x7229e0\n0x722c00"]
    BB30["Block 30\n0x722b50\n0x722bdc"]
    BB31["Block 31\n0x7228b8\n0x722938"]
    BB32["Block 32\n0x722be0\n0x722c00"]
    BB33["Block 33\n0x7229ec\n0x722a00"]
    BB34["Block 34\n0x722a00\n0x722a00"]
    BB35["Block 35\n0x722a00\n0x722a20"]
    BB36["Block 36\n0x722a24\n0x722a3c"]
    BB37["Block 37\n0x722aa4\n0x722ac0"]
    BB38["Block 38\n0x722a40\n0x722a5c"]
    BB39["Block 39\n0x722a60\n0x722c00"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB11
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB30
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB17
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"fallthrough"| BB29
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB14 -->|"fallthrough"| BB39
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB33
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB18 -->|"branch false"| BB23
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB30
    BB21 -->|"branch true"| BB22
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB31
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB30
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"fallthrough"| BB32
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB37
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB38 -->|"fallthrough"| BB39
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72281c | 0x722850 | 0 | 2 |
| 1 | 0x722854 | 0x722858 | 1 | 2 |
| 2 | 0x722994 | 0x7229a8 | 1 | 2 |
| 3 | 0x7229a8 | 0x7229a8 | 1 | 1 |
| 4 | 0x7229a8 | 0x7229c4 | 2 | 2 |
| 5 | 0x72285c | 0x722860 | 1 | 2 |
| 6 | 0x722864 | 0x722868 | 1 | 2 |
| 7 | 0x722bec | 0x722c00 | 1 | 0 |
| 8 | 0x7229c8 | 0x7229d8 | 2 | 2 |
| 9 | 0x722a8c | 0x722c00 | 1 | 0 |
| 10 | 0x7229dc | 0x7229dc | 1 | 1 |
| 11 | 0x722870 | 0x722874 | 1 | 2 |
| 12 | 0x72293c | 0x722940 | 2 | 2 |
| 13 | 0x722a6c | 0x722c00 | 1 | 0 |
| 14 | 0x722944 | 0x722990 | 1 | 1 |
| 15 | 0x722878 | 0x72287c | 1 | 2 |
| 16 | 0x722880 | 0x722884 | 1 | 2 |
| 17 | 0x722bec | 0x722c00 | 1 | 0 |
| 18 | 0x722888 | 0x7228a0 | 1 | 2 |
| 19 | 0x722ac4 | 0x722ad8 | 1 | 2 |
| 20 | 0x722ad8 | 0x722ad8 | 1 | 1 |
| 21 | 0x722ad8 | 0x722af4 | 2 | 2 |
| 22 | 0x722af8 | 0x722c00 | 1 | 0 |
| 23 | 0x7228a4 | 0x7228ac | 1 | 2 |
| 24 | 0x7228b0 | 0x7228b4 | 1 | 2 |
| 25 | 0x722b1c | 0x722b30 | 2 | 2 |
| 26 | 0x722b30 | 0x722b30 | 1 | 1 |
| 27 | 0x722b30 | 0x722b4c | 2 | 2 |
| 28 | 0x722c04 | 0x722c14 | 1 | 1 |
| 29 | 0x7229e0 | 0x722c00 | 2 | 0 |
| 30 | 0x722b50 | 0x722bdc | 3 | 1 |
| 31 | 0x7228b8 | 0x722938 | 1 | 1 |
| 32 | 0x722be0 | 0x722c00 | 2 | 0 |
| 33 | 0x7229ec | 0x722a00 | 1 | 2 |
| 34 | 0x722a00 | 0x722a00 | 1 | 1 |
| 35 | 0x722a00 | 0x722a20 | 2 | 2 |
| 36 | 0x722a24 | 0x722a3c | 1 | 2 |
| 37 | 0x722aa4 | 0x722ac0 | 2 | 0 |
| 38 | 0x722a40 | 0x722a5c | 1 | 1 |
| 39 | 0x722a60 | 0x722c00 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 32 | **Edges:** 47

```mermaid
flowchart TD
    BB0["Block 0\n0x72281c\n0x722853"]
    BB1["Block 1\n0x722854\n0x72285b"]
    BB2["Block 2\n0x72285c\n0x722863"]
    BB3["Block 3\n0x722864\n0x72286b"]
    BB4["Block 4\n0x72286c\n0x72286f"]
    BB5["Block 5\n0x722870\n0x722877"]
    BB6["Block 6\n0x722878\n0x72287f"]
    BB7["Block 7\n0x722880\n0x722887"]
    BB8["Block 8\n0x722888\n0x7228a3"]
    BB9["Block 9\n0x7228a4\n0x7228af"]
    BB10["Block 10\n0x7228b0\n0x7228b7"]
    BB11["Block 11\n0x7228b8\n0x72293b"]
    BB12["Block 12\n0x72293c\n0x722943"]
    BB13["Block 13\n0x722944\n0x722993"]
    BB14["Block 14\n0x722994\n0x7229c7"]
    BB15["Block 15\n0x7229c8\n0x7229db"]
    BB16["Block 16\n0x7229dc\n0x7229df"]
    BB17["Block 17\n0x7229e0\n0x7229eb"]
    BB18["Block 18\n0x7229ec\n0x722a23"]
    BB19["Block 19\n0x722a24\n0x722a3f"]
    BB20["Block 20\n0x722a40\n0x722a5f"]
    BB21["Block 21\n0x722a60\n0x722a6b"]
    BB22["Block 22\n0x722a6c\n0x722a8b"]
    BB23["Block 23\n0x722a8c\n0x722aa3"]
    BB24["Block 24\n0x722aa4\n0x722ac3"]
    BB25["Block 25\n0x722ac4\n0x722af7"]
    BB26["Block 26\n0x722af8\n0x722b1b"]
    BB27["Block 27\n0x722b1c\n0x722b4f"]
    BB28["Block 28\n0x722b50\n0x722bdf"]
    BB29["Block 29\n0x722be0\n0x722beb"]
    BB30["Block 30\n0x722bec\n0x722c03"]
    BB31["Block 31\n0x722c04\n0x722c17"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB14
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB15
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB12
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB30
    BB5 -->|"CONDITIONAL JUMP"| BB12
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB18
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB30
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB25
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB27
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB27
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB29
    BB12 -->|"CONDITIONAL JUMP"| BB22
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB21
    BB14 -->|"CONDITIONAL JUMP"| BB28
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB23
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB30
    BB18 -->|"CONDITIONAL JUMP"| BB24
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB24
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB30
    BB22 -->|"UNCONDITIONAL JUMP"| BB30
    BB23 -->|"UNCONDITIONAL JUMP"| BB30
    BB25 -->|"CONDITIONAL JUMP"| BB28
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB30
    BB27 -->|"CONDITIONAL JUMP"| BB31
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB31 -->|"UNCONDITIONAL JUMP"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x72281c | 0x722853 | 14 |
| 1 | 0x722854 | 0x72285b | 2 |
| 2 | 0x72285c | 0x722863 | 2 |
| 3 | 0x722864 | 0x72286b | 2 |
| 4 | 0x72286c | 0x72286f | 1 |
| 5 | 0x722870 | 0x722877 | 2 |
| 6 | 0x722878 | 0x72287f | 2 |
| 7 | 0x722880 | 0x722887 | 2 |
| 8 | 0x722888 | 0x7228a3 | 7 |
| 9 | 0x7228a4 | 0x7228af | 3 |
| 10 | 0x7228b0 | 0x7228b7 | 2 |
| 11 | 0x7228b8 | 0x72293b | 33 |
| 12 | 0x72293c | 0x722943 | 2 |
| 13 | 0x722944 | 0x722993 | 20 |
| 14 | 0x722994 | 0x7229c7 | 13 |
| 15 | 0x7229c8 | 0x7229db | 5 |
| 16 | 0x7229dc | 0x7229df | 1 |
| 17 | 0x7229e0 | 0x7229eb | 3 |
| 18 | 0x7229ec | 0x722a23 | 14 |
| 19 | 0x722a24 | 0x722a3f | 7 |
| 20 | 0x722a40 | 0x722a5f | 8 |
| 21 | 0x722a60 | 0x722a6b | 3 |
| 22 | 0x722a6c | 0x722a8b | 8 |
| 23 | 0x722a8c | 0x722aa3 | 6 |
| 24 | 0x722aa4 | 0x722ac3 | 8 |
| 25 | 0x722ac4 | 0x722af7 | 13 |
| 26 | 0x722af8 | 0x722b1b | 9 |
| 27 | 0x722b1c | 0x722b4f | 13 |
| 28 | 0x722b50 | 0x722bdf | 36 |
| 29 | 0x722be0 | 0x722beb | 3 |
| 30 | 0x722bec | 0x722c03 | 6 |
| 31 | 0x722c04 | 0x722c17 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 5 |
| 5 | 6 |
| 8 | 9 |
| 8 | 10 |
| 0 | 11 |
| 0 | 12 |
| 12 | 13 |
| 12 | 14 |
| 11 | 15 |
| 15 | 16 |
| 0 | 17 |
| 16 | 18 |
| 18 | 19 |
| 21 | 22 |
| 18 | 23 |
| 23 | 24 |
| 23 | 25 |
| 27 | 28 |
| 24 | 31 |
| 15 | 33 |
| 35 | 36 |
| 35 | 37 |
| 36 | 38 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexMedicTreatInjuredPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x329860, 8) |
| call_arg | callee: (ram, 0x31c100, 8) |
| call_arg | callee: (ram, 0x31c100, 8) |
| global_write | addr: (unique, 0x100003c1, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x32d3a0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x329f90, 8) |
| call_arg | callee: (ram, 0x3210c0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32a870, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x100006e5, 8) |
| global_write | addr: (unique, 0x10000529, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x31c520, 8) |
| call_arg | callee: (ram, 0x31e580, 8) |
| call_arg | callee: (ram, 0x722ee8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x329f90, 8) |
| call_arg | callee: (ram, 0x3210c0, 8) |
| global_write | addr: (unique, 0xc200, 8) |

## Call Graph

```mermaid
flowchart LR
    CreateNextSubTask["CreateNextSubTask"]
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    Add_callee["Add"]
    CreateNextSubTask -->|"call"| Add_callee
    GetBonePosition_callee["GetBonePosition"]
    CreateNextSubTask -->|"call"| GetBonePosition_callee
    GetBonePosition_callee["GetBonePosition"]
    CreateNextSubTask -->|"call"| GetBonePosition_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    rand_callee["rand"]
    CreateNextSubTask -->|"call"| rand_callee
    CTaskComplexWander_callee["CTaskComplexWander"]
    CreateNextSubTask -->|"call"| CTaskComplexWander_callee
    GetAccidentManager_callee["GetAccidentManager"]
    CreateNextSubTask -->|"call"| GetAccidentManager_callee
    GetNearestFreeAccident_callee["GetNearestFreeAccident"]
    CreateNextSubTask -->|"call"| GetNearestFreeAccident_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskComplexEnterCarAsDriver_callee["CTaskComplexEnterCarAsDriver"]
    CreateNextSubTask -->|"call"| CTaskComplexEnterCarAsDriver_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    CreateNextSubTask -->|"call"| CTaskComplex_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskSimpleCarDrive_callee["CTaskSimpleCarDrive"]
    CreateNextSubTask -->|"call"| CTaskSimpleCarDrive_callee
    CTaskComplexEnterCarAsPassenger_callee["CTaskComplexEnterCarAsPassenger"]
    CreateNextSubTask -->|"call"| CTaskComplexEnterCarAsPassenger_callee
    CreateDealWithNextAccidentTask_callee["CreateDealWithNextAccidentTask"]
    CreateNextSubTask -->|"call"| CreateDealWithNextAccidentTask_callee
    GetAccidentManager_callee["GetAccidentManager"]
    CreateNextSubTask -->|"call"| GetAccidentManager_callee
    GetNearestFreeAccident_callee["GetNearestFreeAccident"]
    CreateNextSubTask -->|"call"| GetNearestFreeAccident_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskSimpleStandStill_callee["CTaskSimpleStandStill"]
    CreateNextSubTask -->|"call"| CTaskSimpleStandStill_callee
    GetAccidentManager_callee["GetAccidentManager"]
    CreateNextSubTask -->|"call"| GetAccidentManager_callee
    GetNearestFreeAccident_callee["GetNearestFreeAccident"]
    CreateNextSubTask -->|"call"| GetNearestFreeAccident_callee
    GetBonePosition_callee["GetBonePosition"]
    CreateNextSubTask -->|"call"| GetBonePosition_callee
    GetBonePosition_callee["GetBonePosition"]
    CreateNextSubTask -->|"call"| GetBonePosition_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskComplexGoToPointAndStandStill_callee["CTaskComplexGoToPointAndStandStill"]
    CreateNextSubTask -->|"call"| CTaskComplexGoToPointAndStandStill_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x722844` | Yes | No |  |
| `Add` | `CInterestingEvents` | `0x329860` | `0x722898` | No | Yes | Add |
| `GetBonePosition` | `CPed` | `0x31c100` | `0x7228c8` | No | Yes | GetBonePosition |
| `GetBonePosition` | `CPed` | `0x31c100` | `0x7228dc` | No | Yes | GetBonePosition |
| `operator_new` | `CTask` | `0x32c460` | `0x722918` | No | Yes | operator_new |
| `operator_new` | `CTask` | `0x32c460` | `0x722948` | No | Yes | operator_new |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x722950` | No | Yes | rand |
| `CTaskComplexWander` | `CTaskComplexWander` | `0x32d3a0` | `0x722984` | No | Yes | CTaskComplexWander |
| `GetAccidentManager` | `—` | `0x329f90` | `0x7229ac` | No | Yes | GetAccidentManager |
| `GetNearestFreeAccident` | `CAccidentManager` | `0x3210c0` | `0x7229bc` | No | Yes | GetNearestFreeAccident |
| `operator_new` | `CTask` | `0x32c460` | `0x7229d0` | No | Yes | operator_new |
| `CTaskComplexEnterCarAsDriver` | `CTaskComplexEnterCarAsDriver` | `0x32a870` | `0x7229e4` | No | Yes | CTaskComplexEnterCarAsDriver |
| `operator_new` | `CTask` | `0x32c460` | `0x722a44` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x722a50` | No | Yes | CTaskComplex |
| `operator_new` | `CTask` | `0x32c460` | `0x722a70` | No | Yes | operator_new |
| `CTaskSimpleCarDrive` | `CTaskSimpleCarDrive` | `0x31c520` | `0x722a84` | No | Yes | CTaskSimpleCarDrive |
| `CTaskComplexEnterCarAsPassenger` | `CTaskComplexEnterCarAsPassenger` | `0x31e580` | `0x722a9c` | No | Yes | CTaskComplexEnterCarAsPassenger |
| `CreateDealWithNextAccidentTask` | `CTaskComplexMedicTreatInjuredPed` | `0x722ee8` | `0x722ac0` | No | No |  |
| `GetAccidentManager` | `—` | `0x329f90` | `0x722adc` | No | Yes | GetAccidentManager |
| `GetNearestFreeAccident` | `CAccidentManager` | `0x3210c0` | `0x722aec` | No | Yes | GetNearestFreeAccident |
| `operator_new` | `CTask` | `0x32c460` | `0x722afc` | No | Yes | operator_new |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x322130` | `0x722b14` | No | Yes | CTaskSimpleStandStill |
| `GetAccidentManager` | `—` | `0x329f90` | `0x722b34` | No | Yes | GetAccidentManager |
| `GetNearestFreeAccident` | `CAccidentManager` | `0x3210c0` | `0x722b44` | No | Yes | GetNearestFreeAccident |
| `GetBonePosition` | `CPed` | `0x31c100` | `0x722b6c` | No | Yes | GetBonePosition |
| `GetBonePosition` | `CPed` | `0x31c100` | `0x722b80` | No | Yes | GetBonePosition |
| `operator_new` | `CTask` | `0x32c460` | `0x722bc0` | No | Yes | operator_new |
| `CTaskComplexGoToPointAndStandStill` | `CTaskComplexGoToPointAndStandStill` | `0x319aa0` | `0x722be8` | No | Yes | CTaskComplexGoToPointAndStandStill |
| `operator_new` | `CTask` | `0x32c460` | `0x722c08` | No | Yes | operator_new |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881e80` | — | — | INDIRECTION | No | Yes |
| `0x8f75a0` | — | — | DATA | No | Yes |
| `0x9380f0` | — | — | DATA | No | Yes |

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
