# Function: `CreateSubTask`

> **Qualified Name:** `CTaskComplexFleeAnyMeans::CreateSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7275c8` |
| **Signature** | `CTask * CreateSubTask(CTaskComplexFleeAnyMeans * this, int iSubTaskType, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexFleeAnyMeans` |
| **Class** | `CTaskComplexFleeAnyMeans` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 135 |
| **Body Range** | `0x7275c8` .. `0x7277e3` |

## Function Metadata

**Comment:**

TaskFlee.cpp:1083
DWARF DIE: f80b89
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateSubTask(CTaskComplexFleeAnyMeans * this, int iSubTaskType, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7275c8
 * Qualified namespace: CTaskComplexFleeAnyMeans
 * Class / struct (namespace): CTaskComplexFleeAnyMeans
 * Signature: CTask * CreateSubTask(CTaskComplexFleeAnyMeans * this, int iSubTaskType, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: CTaskComplexCarDriveMission @ 0x32f320 | CTaskComplexCarDriveMission
 * CALLEE: CTaskComplexGoToPointShooting @ 0x32f830 | CTaskComplexGoToPointShooting
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: CTaskComplexWander @ 0x32d3a0 | CTaskComplexWander
 * CALLEE: CTaskComplexStealCar @ 0x319750 | CTaskComplexStealCar
 * TYPE: CMatrix * | CMatrix
 * TYPE: uint | uint
 * TYPE: CVehicle * * | CVehicle
 * TYPE: CTaskComplexCarDriveMission * | CTaskComplexCarDriveMission
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: bool | bool
 * TYPE: CPed * | CPed
 * TYPE: undefined1 | undefined1
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CTaskComplexFleeAnyMeans * | CTaskComplexFleeAnyMeans
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskFlee.cpp:1083
   DWARF DIE: f80b89
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateSubTask(CTaskComplexFleeAnyMeans * this, int
   iSubTaskType, CPed * pPed) */

CTask * __thiscall
CTaskComplexFleeAnyMeans::CreateSubTask(CTaskComplexFleeAnyMeans *this,int iSubTaskType,CPed *pPed)

{
  CSimpleTransform *vecMovePos;
  int iVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  float fVar5;
  bool bVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  uint uVar11;
  CMatrix *pCVar12;
  CTaskComplexCarDriveMission *this_00;
  CVehicle **ppAddress;
  CVehicle *pCVar13;
  
                    /* Unresolved local var: CTask * p@[???] */
  this_00 = (CTaskComplexCarDriveMission *)0x0;
  if (iSubTaskType < 0x385) {
    if (iSubTaskType == 0x2be) {
      this_00 = CTask::operator_new(0x38);
      CTaskComplexStealCar::CTaskComplexStealCar
                ((CTaskComplexStealCar *)this_00,this->m_pStealVehicle);
    }
    else if (iSubTaskType == 0x2d4) {
      this_00 = CTask::operator_new(0x48);
      CTaskComplexCarDriveMission::CTaskComplexCarDriveMission
                (this_00,pPed->m_pMyVehicle,(CEntity *)0x0,1,3,40.0);
    }
  }
  else if (iSubTaskType == 0x385) {
    this_00 = CTask::operator_new(0x50);
    pCVar13 = this->m_pStealVehicle;
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar12 = (pCVar13->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    vecMovePos = &(pCVar13->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar12 != (CMatrix *)0x0) {
      vecMovePos = (CSimpleTransform *)&pCVar12->tx;
    }
    CTaskComplexGoToPointShooting::CTaskComplexGoToPointShooting
              ((CTaskComplexGoToPointShooting *)this_00,6,&vecMovePos->m_translate,
               (CEntity *)pCVar13,(CVector)ZEXT812(0),
               (CModelInfo::ms_modelInfoPtrs[(pCVar13->super_CPhysical).super_CEntity.m_nModelIndex]
                ->m_pColModel->super_CBoundingBox).m_sphereBound.m_fRadius + 0.35,4.0);
  }
  else if (iSubTaskType == 0x390) {
    this_00 = CTask::operator_new(0x38);
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
    uVar11 = rand();
                    /* Begin: inline void CTaskComplexWanderFlee(CTaskComplexWanderFlee * this, int
                       iMoveState, UINT8 iDir) */
    CTaskComplexWander::CTaskComplexWander
              ((CTaskComplexWander *)this_00,7,
               (UINT8)(int)((float)(uVar11 & 0xffff) * 1.5258789e-05 * 8.0),false,0.5);
    (this_00->super_CTaskComplexCarDrive).super_CTaskComplex.super_CTask._vptr_CTask =
         (_func_int **)&PTR__CTaskComplexWanderFlee_00938418;
  }
  else if (iSubTaskType == 0x3a0) {
    this_00 = CTask::operator_new(0x68);
    pCVar13 = (CVehicle *)(this->super_CTaskComplexSmartFleeEntity).m_pFleeEntity;
    bVar6 = (this->super_CTaskComplexSmartFleeEntity).m_bScream;
    uVar7 = *(undefined1 *)&(this->super_CTaskComplexSmartFleeEntity).m_iFleeTime;
    uVar8 = *(undefined1 *)((long)&(this->super_CTaskComplexSmartFleeEntity).m_iFleeTime + 1);
    uVar9 = *(undefined1 *)((long)&(this->super_CTaskComplexSmartFleeEntity).m_iFleeTime + 2);
    uVar10 = *(undefined1 *)((long)&(this->super_CTaskComplexSmartFleeEntity).m_iFleeTime + 3);
    fVar3 = (this->super_CTaskComplexSmartFleeEntity).m_fSafeDistance;
    iVar1 = this->m_iShootTime;
    iVar4 = this->m_iShootRecoverTime;
    iVar2 = (this->super_CTaskComplexSmartFleeEntity).m_iEntityPosCheckPeriod;
    fVar5 = (this->super_CTaskComplexSmartFleeEntity).m_fEntityPosChangeThreshold;
                    /* Begin: inline void CTaskComplexFleeShooting(CTaskComplexFleeShooting * this,
                       CEntity * pFleeEntity, bool bScream, float fSafeDistance, int iFleeTime, int
                       iShootTime, int iShootRecoverTime, int iEntityPosCheckPeriod, float
                       fEntityPosChangeThreshold)
                       Begin: inline void CTaskComplexSmartFleeEntity(CTaskComplexSmartFleeEntity *
                       this, CEntity * pFleeEntity, bool bScream, float fSafeDistance, int
                       iFleeTime, int iEntityPosCheckPeriod, float fEntityPosChangeThreshold) */
    CTaskComplex::CTaskComplex((CTaskComplex *)this_00);
    (this_00->super_CTaskComplexCarDrive).super_CTaskComplex.super_CTask._vptr_CTask =
         (_func_int **)&PTR__CTaskComplexSmartFleeEntity_00938618;
    ppAddress = &(this_00->super_CTaskComplexCarDrive).m_pVehicle;
    *ppAddress = pCVar13;
    (this_00->super_CTaskComplexCarDrive).m_bAsDriver = (bool)uVar7;
    (this_00->super_CTaskComplexCarDrive).m_origDrivingMode = uVar8;
    (this_00->super_CTaskComplexCarDrive).m_origMission = uVar9;
    (this_00->super_CTaskComplexCarDrive).m_origCruiseSpeed = uVar10;
    *(float *)&(this_00->super_CTaskComplexCarDrive).m_bIsCarSetUp = fVar3;
    (this_00->super_CTaskComplexCarDrive).field_0x34 = bVar6;
    *(int *)&this_00->m_pTargetEntity = iVar2;
    *(float *)((long)&this_00->m_pTargetEntity + 4) = fVar5;
    this_00->m_iMission = 7;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
    *(undefined2 *)
     ((long)&this_00[1].super_CTaskComplexCarDrive.super_CTaskComplex.super_CTask._vptr_CTask + 4) =
         0;
    *(undefined8 *)&this_00->field_0x44 = 0;
    if (pCVar13 == (CVehicle *)0x0) {
      pCVar13 = (CVehicle *)0x0;
    }
    else {
      CEntity::RegisterReference((CEntity *)pCVar13,(CEntity **)ppAddress);
      pCVar13 = *ppAddress;
    }
    *(int *)&this_00[1].super_CTaskComplexCarDrive.super_CTaskComplex.super_CTask.m_pParent = iVar1;
    *(int *)((long)&this_00[1].super_CTaskComplexCarDrive.super_CTaskComplex.super_CTask.m_pParent +
            4) = iVar4;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
    *(undefined2 *)&this_00[1].super_CTaskComplexCarDrive.m_pVehicle = 0;
    this_00[1].super_CTaskComplexCarDrive.super_CTaskComplex.m_pSubTask = (CTask *)0x0;
    (this_00->super_CTaskComplexCarDrive).super_CTaskComplex.super_CTask._vptr_CTask =
         (_func_int **)&PTR__CTaskComplexFleeShooting_00938690;
    if (pCVar13 != (CVehicle *)0x0) {
      CEntity::RegisterReference((CEntity *)pCVar13,(CEntity **)ppAddress);
    }
  }
  return (CTask *)this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7275f0` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x7275f4` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4008, 4), (const, 0x385, 4)` | Signed integer less-than (<) |
| 2 | `0x7275f4` | **CBRANCH** | `` | `(ram, 0x727680, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 3 | `0x7275f8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x385, 4)` | Integer equality comparison (==) |
| 4 | `0x7275fc` | **CBRANCH** | `` | `(ram, 0x7276bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x727600` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x390, 4)` | Integer equality comparison (==) |
| 6 | `0x727604` | **CBRANCH** | `` | `(ram, 0x727728, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x727608` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x3a0, 4)` | Integer equality comparison (==) |
| 8 | `0x72760c` | **CBRANCH** | `` | `(ram, 0x7277c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x727614` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x68, 8)` | Direct function call |
| 10 | `0x727618` | **LOAD** | `(unique, 0x10000579, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x727618` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x727618` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000c9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x727618` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x10000579, 8)` | Type cast without changing bit representation |
| 14 | `0x72761c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 15 | `0x72761c` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x72761c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000d9, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x727620` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 18 | `0x727620` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x727620` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x100000f9, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x727620` | **PTRSUB** | `(unique, 0x10000481, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x727620` | **PTRSUB** | `(unique, 0x10000489, 8)` | `(unique, 0x10000481, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x727620` | **COPY** | `(unique, 0x10000491, 8)` | `(unique, 0x10000581, 8)` | Direct copy/assignment of a value |
| 23 | `0x727620` | **PTRSUB** | `(unique, 0x10000499, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x727620` | **PTRSUB** | `(unique, 0x100004a1, 8)` | `(unique, 0x10000499, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x727620` | **INT_ADD** | `(unique, 0x10000591, 8)` | `(unique, 0x10000589, 8), (const, 0x1, 8)` | Integer addition |
| 26 | `0x727620` | **PTRSUB** | `(unique, 0x100004b1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x727620` | **PTRSUB** | `(unique, 0x100004b9, 8)` | `(unique, 0x100004b1, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x727620` | **INT_ADD** | `(unique, 0x100005a1, 8)` | `(unique, 0x10000599, 8), (const, 0x2, 8)` | Integer addition |
| 29 | `0x727620` | **PTRSUB** | `(unique, 0x100004c9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x727620` | **PTRSUB** | `(unique, 0x100004d1, 8)` | `(unique, 0x100004c9, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x727620` | **INT_ADD** | `(unique, 0x100005b1, 8)` | `(unique, 0x100005a9, 8), (const, 0x3, 8)` | Integer addition |
| 32 | `0x727620` | **LOAD** | `(unique, 0x100004e1, 1)` | `(const, 0x1b1, 4), (unique, 0x10000491, 8)` | Load value from memory address |
| 33 | `0x727620` | **LOAD** | `(unique, 0x100004e2, 1)` | `(const, 0x1b1, 4), (unique, 0x100004a9, 8)` | Load value from memory address |
| 34 | `0x727620` | **LOAD** | `(unique, 0x100004e3, 1)` | `(const, 0x1b1, 4), (unique, 0x100004c1, 8)` | Load value from memory address |
| 35 | `0x727620` | **LOAD** | `(unique, 0x100004e4, 1)` | `(const, 0x1b1, 4), (unique, 0x100004d9, 8)` | Load value from memory address |
| 36 | `0x727620` | **CAST** | `(unique, 0x10000581, 8)` | `(unique, 0x10000489, 8)` | Type cast without changing bit representation |
| 37 | `0x727620` | **CAST** | `(unique, 0x10000589, 8)` | `(unique, 0x100004a1, 8)` | Type cast without changing bit representation |
| 38 | `0x727620` | **CAST** | `(unique, 0x100004a9, 8)` | `(unique, 0x10000591, 8)` | Type cast without changing bit representation |
| 39 | `0x727620` | **CAST** | `(unique, 0x10000599, 8)` | `(unique, 0x100004b9, 8)` | Type cast without changing bit representation |
| 40 | `0x727620` | **CAST** | `(unique, 0x100004c1, 8)` | `(unique, 0x100005a1, 8)` | Type cast without changing bit representation |
| 41 | `0x727620` | **CAST** | `(unique, 0x100005a9, 8)` | `(unique, 0x100004d1, 8)` | Type cast without changing bit representation |
| 42 | `0x727620` | **CAST** | `(unique, 0x100004d9, 8)` | `(unique, 0x100005b1, 8)` | Type cast without changing bit representation |
| 43 | `0x727624` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 44 | `0x727624` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 45 | `0x727624` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x727624` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x727628` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 48 | `0x727628` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 49 | `0x727628` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x727628` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x727628` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000119, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x727628` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x10000129, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x727630` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x100005b9, 8)` | Direct function call |
| 54 | `0x727630` | **CAST** | `(unique, 0x100005b9, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 55 | `0x727648` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000429, 8), (unique, 0x100005c1, 8)` | Store value to memory address |
| 56 | `0x727648` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(const, 0x0, 8), (const, 0x938618, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x727648` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x727648` | **PTRSUB** | `(unique, 0x100002d9, 8)` | `(unique, 0x10000139, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x727648` | **PTRSUB** | `(unique, 0x100003a1, 8)` | `(unique, 0x100002d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x727648` | **PTRSUB** | `(unique, 0x10000429, 8)` | `(unique, 0x100003a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x727648` | **CAST** | `(unique, 0x100005c1, 8)` | `(unique, 0x100000b1, 8)` | Type cast without changing bit representation |
| 62 | `0x72764c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (register, 0x40a8, 8)` | Store value to memory address |
| 63 | `0x72764c` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x72764c` | **PTRSUB** | `(register, 0x40a0, 8)` | `(unique, 0x10000141, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x727650` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004ed, 8), (unique, 0x100005c9, 1)` | Store value to memory address |
| 66 | `0x727650` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005ca, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 67 | `0x727650` | **PTRSUB** | `(unique, 0x10000169, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x727650` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000169, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x727650` | **PTRSUB** | `(unique, 0x100004e5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x727650` | **PTRSUB** | `(unique, 0x100004ed, 8)` | `(unique, 0x100004e5, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x727650` | **PTRSUB** | `(unique, 0x100004f5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x727650` | **PTRSUB** | `(unique, 0x100004fd, 8)` | `(unique, 0x100004f5, 8), (const, 0x2d, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x727650` | **PTRSUB** | `(unique, 0x10000505, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x727650` | **PTRSUB** | `(unique, 0x1000050d, 8)` | `(unique, 0x10000505, 8), (const, 0x2e, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x727650` | **PTRSUB** | `(unique, 0x10000515, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x727650` | **PTRSUB** | `(unique, 0x1000051d, 8)` | `(unique, 0x10000515, 8), (const, 0x2f, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x727650` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004fd, 8), (unique, 0x100004e2, 1)` | Store value to memory address |
| 78 | `0x727650` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000050d, 8), (unique, 0x100004e3, 1)` | Store value to memory address |
| 79 | `0x727650` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000051d, 8), (unique, 0x100004e4, 1)` | Store value to memory address |
| 80 | `0x727650` | **CAST** | `(unique, 0x100005c9, 1)` | `(unique, 0x100004e1, 1)` | Type cast without changing bit representation |
| 81 | `0x727650` | **CAST** | `(unique, 0x100005ca, 8)` | `(unique, 0x73e00, 8)` | Type cast without changing bit representation |
| 82 | `0x727654` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 83 | `0x727654` | **PTRSUB** | `(unique, 0x10000181, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x727654` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000181, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x727658` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005d2, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 86 | `0x727658` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 87 | `0x727658` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x727658` | **PTRSUB** | `(unique, 0x10000199, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x727658` | **INT_ADD** | `(unique, 0x100005e2, 8)` | `(unique, 0x100005da, 8), (const, 0x4, 8)` | Integer addition |
| 90 | `0x727658` | **CAST** | `(unique, 0x100005d2, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 91 | `0x727658` | **CAST** | `(unique, 0x100005da, 8)` | `(unique, 0x10000199, 8)` | Type cast without changing bit representation |
| 92 | `0x727658` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x100005e2, 8)` | Type cast without changing bit representation |
| 93 | `0x72765c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x7, 4)` | Store value to memory address |
| 94 | `0x72765c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x727660` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 96 | `0x727660` | **PTRADD** | `(unique, 0x100001b1, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x727660` | **PTRSUB** | `(unique, 0x100001b9, 8)` | `(unique, 0x100001b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x727660` | **PTRSUB** | `(unique, 0x10000301, 8)` | `(unique, 0x100001b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x727660` | **PTRSUB** | `(unique, 0x100003a9, 8)` | `(unique, 0x10000301, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x727660` | **PTRSUB** | `(unique, 0x10000431, 8)` | `(unique, 0x100003a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x727660` | **INT_ADD** | `(unique, 0x100005f2, 8)` | `(unique, 0x100005ea, 8), (const, 0x4, 8)` | Integer addition |
| 102 | `0x727660` | **CAST** | `(unique, 0x100005ea, 8)` | `(unique, 0x10000431, 8)` | Type cast without changing bit representation |
| 103 | `0x727660` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100005f2, 8)` | Type cast without changing bit representation |
| 104 | `0x727664` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005fa, 8), (const, 0x0, 8)` | Store value to memory address |
| 105 | `0x727664` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x727664` | **CAST** | `(unique, 0x100005fa, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 107 | `0x727668` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 108 | `0x727668` | **CBRANCH** | `` | `(ram, 0x727798, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 109 | `0x727674` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000602, 8), (unique, 0x1000060a, 8)` | Direct function call |
| 110 | `0x727674` | **CAST** | `(unique, 0x10000602, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 111 | `0x727674` | **CAST** | `(unique, 0x1000060a, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 112 | `0x727678` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 113 | `0x72767c` | **BRANCH** | `` | `(ram, 0x72779c, 1)` | Unconditional jump to target address |
| 114 | `0x727680` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x2be, 4)` | Integer equality comparison (==) |
| 115 | `0x727684` | **CBRANCH** | `` | `(ram, 0x727780, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 116 | `0x727688` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x2d4, 4)` | Integer equality comparison (==) |
| 117 | `0x72768c` | **CBRANCH** | `` | `(ram, 0x7277c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 118 | `0x727694` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x48, 8)` | Direct function call |
| 119 | `0x72769c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 120 | `0x72769c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x7276b4` | **CALL** | `` | `(ram, 0x32f320, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 122 | `0x7276b8` | **BRANCH** | `` | `(ram, 0x7277c4, 1)` | Unconditional jump to target address |
| 123 | `0x7276c0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 124 | `0x7276c4` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 125 | `0x7276c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x7276d4` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 127 | `0x7276d4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 128 | `0x7276d4` | **PTRSUB** | `(unique, 0x100001e9, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x7276d4` | **PTRSUB** | `(unique, 0x10000311, 8)` | `(unique, 0x100001e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x7276d4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000311, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x7276e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 132 | `0x7276e0` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x7276e0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000c1, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x7276ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 135 | `0x7276ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x7276f0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 137 | `0x7276f0` | **PTRSUB** | `(unique, 0x10000329, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x7276f0` | **PTRSUB** | `(unique, 0x100003c1, 8)` | `(unique, 0x10000329, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x7276f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003c1, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x7276fc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 141 | `0x7276fc` | **PTRSUB** | `(unique, 0x10000201, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x7276fc` | **PTRSUB** | `(unique, 0x10000339, 8)` | `(unique, 0x10000201, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x7276fc` | **PTRSUB** | `(unique, 0x100003d1, 8)` | `(unique, 0x10000339, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x7276fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003d1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x727700` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (const, 0x3eb33333, 4)` | Floating-point addition |
| 146 | `0x72770c` | **PTRSUB** | `(unique, 0x10000211, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x72770c` | **PTRSUB** | `(unique, 0x10000349, 8)` | `(unique, 0x10000211, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x72770c` | **PTRSUB** | `(unique, 0x100003e1, 8)` | `(unique, 0x10000349, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x72770c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003e1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x727710` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x727714` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 152 | `0x727718` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 153 | `0x727718` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000525, 8), (unique, 0x1000052d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x727718` | **COPY** | `(unique, 0x10000525, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 155 | `0x727718` | **COPY** | `(unique, 0x1000052d, 8)` | `(unique, 0x1000053d, 8)` | Direct copy/assignment of a value |
| 156 | `0x727718` | **CAST** | `(unique, 0x1000053d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 157 | `0x727720` | **CALL** | `` | `(ram, 0x32f830, 8), (unique, 0x10000545, 8), (const, 0x6, 4), (unique...` | Direct function call |
| 158 | `0x727720` | **INT_ZEXT** | `(VARIABLE, 0x0, 12)` | `(const, 0x0, 8)` | Zero-extend integer to a larger bit-width |
| 159 | `0x727720` | **CAST** | `(unique, 0x10000545, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 160 | `0x727720` | **PTRSUB** | `(unique, 0x1000054d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 161 | `0x727720` | **CAST** | `(unique, 0x10000555, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 162 | `0x727720` | **CAST** | `(unique, 0x1000055d, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |
| 163 | `0x727724` | **BRANCH** | `` | `(ram, 0x7277c4, 1)` | Unconditional jump to target address |
| 164 | `0x72772c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 165 | `0x727734` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 166 | `0x727748` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 167 | `0x72774c` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 168 | `0x727750` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 169 | `0x727758` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5020, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| 170 | `0x727758` | **TRUNC** | `(register, 0x4010, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 171 | `0x727768` | **CALL** | `` | `(ram, 0x32d3a0, 8), (unique, 0x10000569, 8), (const, 0x7, 4), (regist...` | Direct function call |
| 172 | `0x727768` | **SUBPIECE** | `(register, 0x4010, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 173 | `0x727768` | **CAST** | `(unique, 0x10000569, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 174 | `0x727778` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000459, 8), (unique, 0x10000571, 8)` | Store value to memory address |
| 175 | `0x727778` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(const, 0x0, 8), (const, 0x938418, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x727778` | **PTRSUB** | `(unique, 0x10000229, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x727778` | **PTRSUB** | `(unique, 0x10000359, 8)` | `(unique, 0x10000229, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x727778` | **PTRSUB** | `(unique, 0x100003f1, 8)` | `(unique, 0x10000359, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x727778` | **PTRSUB** | `(unique, 0x10000459, 8)` | `(unique, 0x100003f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x727778` | **CAST** | `(unique, 0x10000571, 8)` | `(unique, 0x100000a9, 8)` | Type cast without changing bit representation |
| 181 | `0x72777c` | **BRANCH** | `` | `(ram, 0x7277c4, 1)` | Unconditional jump to target address |
| 182 | `0x727784` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 183 | `0x727788` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 184 | `0x727788` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x727790` | **CALL** | `` | `(ram, 0x319750, 8), (unique, 0x10000535, 8), (register, 0x4008, 8)` | Direct function call |
| 186 | `0x727790` | **CAST** | `(unique, 0x10000535, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 187 | `0x727794` | **BRANCH** | `` | `(ram, 0x7277c4, 1)` | Unconditional jump to target address |
| 188 | `0x727798` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 189 | `0x72779c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x7277a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000612, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 191 | `0x7277a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 192 | `0x7277a4` | **PTRADD** | `(unique, 0x10000239, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 193 | `0x7277a4` | **PTRSUB** | `(unique, 0x10000241, 8)` | `(unique, 0x10000239, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x7277a4` | **PTRADD** | `(unique, 0x10000251, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 195 | `0x7277a4` | **PTRSUB** | `(unique, 0x10000259, 8)` | `(unique, 0x10000251, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x7277a4` | **PTRSUB** | `(unique, 0x10000361, 8)` | `(unique, 0x10000241, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x7277a4` | **PTRSUB** | `(unique, 0x10000371, 8)` | `(unique, 0x10000259, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x7277a4` | **PTRSUB** | `(unique, 0x100003f9, 8)` | `(unique, 0x10000361, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x7277a4` | **PTRSUB** | `(unique, 0x10000409, 8)` | `(unique, 0x10000371, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x7277a4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100003f9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x7277a4` | **PTRSUB** | `(unique, 0x10000469, 8)` | `(unique, 0x10000409, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x7277a4` | **INT_ADD** | `(unique, 0x10000622, 8)` | `(unique, 0x1000061a, 8), (const, 0x4, 8)` | Integer addition |
| 203 | `0x7277a4` | **CAST** | `(unique, 0x10000612, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 204 | `0x7277a4` | **CAST** | `(unique, 0x1000061a, 8)` | `(unique, 0x10000469, 8)` | Type cast without changing bit representation |
| 205 | `0x7277a4` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x10000622, 8)` | Type cast without changing bit representation |
| 206 | `0x7277a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000062a, 8), (const, 0x0, 2)` | Store value to memory address |
| 207 | `0x7277a8` | **PTRADD** | `(unique, 0x10000269, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 208 | `0x7277a8` | **PTRSUB** | `(unique, 0x10000271, 8)` | `(unique, 0x10000269, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x7277a8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000271, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x7277a8` | **CAST** | `(unique, 0x1000062a, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 211 | `0x7277ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 212 | `0x7277ac` | **PTRADD** | `(unique, 0x10000289, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 213 | `0x7277ac` | **PTRSUB** | `(unique, 0x10000291, 8)` | `(unique, 0x10000289, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x7277ac` | **PTRSUB** | `(unique, 0x10000389, 8)` | `(unique, 0x10000291, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x7277ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000389, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x7277b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000479, 8), (unique, 0x10000632, 8)` | Store value to memory address |
| 217 | `0x7277b4` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(const, 0x0, 8), (const, 0x938690, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x7277b4` | **PTRSUB** | `(unique, 0x100002a1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x7277b4` | **PTRSUB** | `(unique, 0x10000399, 8)` | `(unique, 0x100002a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x7277b4` | **PTRSUB** | `(unique, 0x10000421, 8)` | `(unique, 0x10000399, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x7277b4` | **PTRSUB** | `(unique, 0x10000479, 8)` | `(unique, 0x10000421, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x7277b4` | **CAST** | `(unique, 0x10000632, 8)` | `(unique, 0x100000b9, 8)` | Type cast without changing bit representation |
| 223 | `0x7277b8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 224 | `0x7277b8` | **CBRANCH** | `` | `(ram, 0x7277c4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 225 | `0x7277c0` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000063a, 8), (unique, 0x10000642, 8)` | Direct function call |
| 226 | `0x7277c0` | **CAST** | `(unique, 0x1000063a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 227 | `0x7277c0` | **CAST** | `(unique, 0x10000642, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 228 | `0x7277c4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 229 | `0x7277c4` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x7277e0` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000064a, 8)` | Return from current function |
| 231 | `0x7277e0` | **CAST** | `(unique, 0x1000064a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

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
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT_ADD | Floating-point addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar12 | (register, 0x4048, 8) | ? | — | 358 | 1492 | 1134 |
| uVar11 | (register, 0x4000, 4) | ? | — | 259 | 270 | 11 |
| ppAddress | (register, 0x40a0, 8) | ? | — | 146 | 1631 | 1485 |
| this_00 | (register, 0x4000, 8) | ? | — | 95 | 1613 | 1518 |
| this_00 | (register, 0x4000, 8) | ? | — | 256 | 1603 | 1347 |
| this_00 | (register, 0x4000, 8) | ? | — | 315 | 1599 | 1284 |
| this_00 | (register, 0x4000, 8) | ? | — | 438 | 834 | 396 |
| this_00 | (register, 0x4000, 8) | ? | — | 461 | 1597 | 1136 |
| this_00 | (register, 0x4098, 8) | ? | — | 211 | 834 | 623 |
| this_00 | (register, 0x4098, 8) | ? | — | 55 | 834 | 779 |
| pCVar13 | (register, 0x4000, 8) | ? | — | 206 | 1630 | 1424 |
| pCVar13 | (register, 0x4000, 8) | ? | — | 179 | 697 | 518 |
| pCVar13 | (register, 0x4000, 8) | ? | — | 251 | 697 | 446 |
| pCVar13 | (register, 0x4018, 8) | ? | — | 317 | 1601 | 1284 |
| pCVar13 | (register, 0x40a8, 8) | ? | — | 146 | 1623 | 1477 |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 57 | 429 | 372 |
| iVar4 | (unique, 0x48000, 4) | ? | — | 113 | 189 | 76 |
| fVar3 | (unique, 0x48000, 4) | ? | — | 105 | 152 | 47 |
| bVar6 | (unique, 0x4a100, 1) | ? | — | 99 | 155 | 56 |
| fVar5 | (unique, 0x48000, 4) | ? | — | 121 | 161 | 40 |
| pPed | (register, 0x4010, 8) | ? | — | 1483 | 1483 | 0 |
| uVar8 | (unique, 0x100004e2, 1) | ? | — | 1581 | 1592 | 11 |
| uVar7 | (unique, 0x100004e1, 1) | ? | — | 1580 | 1615 | 35 |
| uVar10 | (unique, 0x100004e4, 1) | ? | — | 1583 | 1594 | 11 |
| uVar9 | (unique, 0x100004e3, 1) | ? | — | 1582 | 1593 | 11 |
| vecMovePos | (unique, 0x3b500, 8) | ? | — | 528 | 1600 | 1072 |
| vecMovePos | (unique, 0x10000525, 8) | ? | — | 528 | 1595 | 1067 |
| vecMovePos | (unique, 0x1000052d, 8) | ? | — | 528 | 1596 | 1068 |
| iVar2 | (unique, 0x47c00, 4) | ? | — | 118 | 159 | 41 |
| iVar1 | (unique, 0x47c00, 4) | ? | — | 110 | 187 | 77 |
| this | (register, 0x4000, 8) | ? | — | 1449 | 1577 | 128 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iSubTaskType | int | 1 |
| pPed | CPed * | 1 |
| this | CTaskComplexFleeAnyMeans * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (register, 0x4098, 8) | 0x7277c4 | COPY@0x7277c4 |
| pCVar13 | (register, 0x4000, 8) | 0x72779c | INT_NOTEQUAL@0x7277b8, CAST@0x7277c0 |
| vecMovePos | (unique, 0x3b500, 8) | 0x727718 | PTRSUB@0x727720 |

### SSA Def-Use Graph

Nodes: 31 | Edges: 112

## Decompiler AST

Nodes: 483 | Edges: 482

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7275c8 | — |
| block_1 | BlockNode | B1 | 0x727680 | — |
| block_2 | BlockNode | B2 | 0x727780 | — |
| block_3 | BlockNode | B3 | 0x727688 | — |
| block_4 | BlockNode | B4 | 0x727690 | — |
| block_5 | BlockNode | B5 | 0x7275f8 | — |
| block_6 | BlockNode | B6 | 0x7276bc | — |
| block_7 | BlockNode | B7 | 0x727718 | — |
| block_8 | BlockNode | B8 | 0x727718 | — |
| block_9 | BlockNode | B9 | 0x727600 | — |
| block_10 | BlockNode | B10 | 0x727728 | — |
| block_11 | BlockNode | B11 | 0x727608 | — |
| block_12 | BlockNode | B12 | 0x727610 | — |
| block_13 | BlockNode | B13 | 0x727798 | — |
| block_14 | BlockNode | B14 | 0x72766c | — |
| block_15 | BlockNode | B15 | 0x72779c | — |
| block_16 | BlockNode | B16 | 0x7277bc | — |
| block_17 | BlockNode | B17 | 0x7277c4 | — |
| stmt_0 | StmtNode | assignment | 0x7275f0 | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7275f4 | 1 |
| expr_3 | ExprNode | (unique, 0x2b00, 1) (register, 0x4008, 4), (const, 0x385, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x7275f4 | 2 |
| expr_5 | ExprNode | None (ram, 0x727680, 1), (unique, 0x2b00, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x7275f8 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x385, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x7275fc | 4 |
| expr_9 | ExprNode | None (ram, 0x7276bc, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x727600 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x390, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x727604 | 6 |
| expr_13 | ExprNode | None (ram, 0x727728, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x727608 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x3a0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x72760c | 8 |
| expr_17 | ExprNode | None (ram, 0x7277c4, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | call | 0x727614 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x68, 8) | — | — |
| stmt_20 | StmtNode | load | 0x727618 | 10 |
| expr_21 | ExprNode | (unique, 0x10000579, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x727618 | 11 |
| expr_23 | ExprNode | (unique, 0x100000c9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x727618 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c9, 8), (const, 0x18, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x727618 | 13 |
| expr_27 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000579, 8) | — | — |
| stmt_28 | StmtNode | load | 0x72761c | 14 |
| expr_29 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x72761c | 15 |
| expr_31 | ExprNode | (unique, 0x100000d9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x72761c | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000d9, 8), (const, 0x34, 8) | — | — |
| stmt_34 | StmtNode | load | 0x727620 | 17 |
| expr_35 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x727620 | 18 |
| expr_37 | ExprNode | (unique, 0x100000f9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x727620 | 19 |
| expr_39 | ExprNode | (unique, 0x47f00, 8) (unique, 0x100000f9, 8), (const, 0x30, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x727620 | 20 |
| expr_41 | ExprNode | (unique, 0x10000481, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x727620 | 21 |
| expr_43 | ExprNode | (unique, 0x10000489, 8) (unique, 0x10000481, 8), (const, 0x2c, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x727620 | 22 |
| expr_45 | ExprNode | (unique, 0x10000491, 8) (unique, 0x10000581, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x727620 | 23 |
| expr_47 | ExprNode | (unique, 0x10000499, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x727620 | 24 |
| expr_49 | ExprNode | (unique, 0x100004a1, 8) (unique, 0x10000499, 8), (const, 0x2c, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x727620 | 25 |
| expr_51 | ExprNode | (unique, 0x10000591, 8) (unique, 0x10000589, 8), (const, 0x1, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x727620 | 26 |
| expr_53 | ExprNode | (unique, 0x100004b1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x727620 | 27 |
| expr_55 | ExprNode | (unique, 0x100004b9, 8) (unique, 0x100004b1, 8), (const, 0x2c, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x727620 | 28 |
| expr_57 | ExprNode | (unique, 0x100005a1, 8) (unique, 0x10000599, 8), (const, 0x2, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x727620 | 29 |
| expr_59 | ExprNode | (unique, 0x100004c9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x727620 | 30 |
| expr_61 | ExprNode | (unique, 0x100004d1, 8) (unique, 0x100004c9, 8), (const, 0x2c, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x727620 | 31 |
| expr_63 | ExprNode | (unique, 0x100005b1, 8) (unique, 0x100005a9, 8), (const, 0x3, 8) | — | — |
| stmt_64 | StmtNode | load | 0x727620 | 32 |
| expr_65 | ExprNode | (unique, 0x100004e1, 1) (const, 0x1b1, 4), (unique, 0x10000491, 8) | — | — |
| stmt_66 | StmtNode | load | 0x727620 | 33 |
| expr_67 | ExprNode | (unique, 0x100004e2, 1) (const, 0x1b1, 4), (unique, 0x100004a9, 8) | — | — |
| stmt_68 | StmtNode | load | 0x727620 | 34 |
| expr_69 | ExprNode | (unique, 0x100004e3, 1) (const, 0x1b1, 4), (unique, 0x100004c1, 8) | — | — |
| stmt_70 | StmtNode | load | 0x727620 | 35 |
| expr_71 | ExprNode | (unique, 0x100004e4, 1) (const, 0x1b1, 4), (unique, 0x100004d9, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x727620 | 36 |
| expr_73 | ExprNode | (unique, 0x10000581, 8) (unique, 0x10000489, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x727620 | 37 |
| expr_75 | ExprNode | (unique, 0x10000589, 8) (unique, 0x100004a1, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x727620 | 38 |
| expr_77 | ExprNode | (unique, 0x100004a9, 8) (unique, 0x10000591, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x727620 | 39 |
| expr_79 | ExprNode | (unique, 0x10000599, 8) (unique, 0x100004b9, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x727620 | 40 |
| expr_81 | ExprNode | (unique, 0x100004c1, 8) (unique, 0x100005a1, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x727620 | 41 |
| expr_83 | ExprNode | (unique, 0x100005a9, 8) (unique, 0x100004d1, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x727620 | 42 |
| expr_85 | ExprNode | (unique, 0x100004d9, 8) (unique, 0x100005b1, 8) | — | — |
| stmt_86 | StmtNode | load | 0x727624 | 43 |
| expr_87 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_88 | StmtNode | load | 0x727624 | 44 |
| expr_89 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x727624 | 45 |
| expr_91 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x727624 | 46 |
| expr_93 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_94 | StmtNode | load | 0x727628 | 47 |
| expr_95 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_96 | StmtNode | load | 0x727628 | 48 |
| expr_97 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x727628 | 49 |
| expr_99 | ExprNode | (unique, 0x10000119, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x727628 | 50 |
| expr_101 | ExprNode | (unique, 0x10000129, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x727628 | 51 |
| expr_103 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000119, 8), (const, 0x38, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x727628 | 52 |
| expr_105 | ExprNode | (unique, 0x47f00, 8) (unique, 0x10000129, 8), (const, 0x3c, 8) | — | — |
| stmt_106 | StmtNode | call | 0x727630 | 53 |
| expr_107 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x100005b9, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x727630 | 54 |
| expr_109 | ExprNode | (unique, 0x100005b9, 8) (register, 0x4000, 8) | — | — |
| stmt_110 | StmtNode | store | 0x727648 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000429, 8), (unique, 0x100005c1, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x727648 | 56 |
| expr_113 | ExprNode | (unique, 0x100000b1, 8) (const, 0x0, 8), (const, 0x938618, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x727648 | 57 |
| expr_115 | ExprNode | (unique, 0x10000139, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x727648 | 58 |
| expr_117 | ExprNode | (unique, 0x100002d9, 8) (unique, 0x10000139, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x727648 | 59 |
| expr_119 | ExprNode | (unique, 0x100003a1, 8) (unique, 0x100002d9, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x727648 | 60 |
| expr_121 | ExprNode | (unique, 0x10000429, 8) (unique, 0x100003a1, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x727648 | 61 |
| expr_123 | ExprNode | (unique, 0x100005c1, 8) (unique, 0x100000b1, 8) | — | — |
| stmt_124 | StmtNode | store | 0x72764c | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a0, 8), (register, 0x40a8, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x72764c | 63 |
| expr_127 | ExprNode | (unique, 0x10000141, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x72764c | 64 |
| expr_129 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000141, 8), (const, 0x18, 8) | — | — |
| stmt_130 | StmtNode | store | 0x727650 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004ed, 8), (unique, 0x100005c9, 1) | — | — |
| stmt_132 | StmtNode | store | 0x727650 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005ca, 8), (unique, 0x48000, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x727650 | 67 |
| expr_135 | ExprNode | (unique, 0x10000169, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x727650 | 68 |
| expr_137 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000169, 8), (const, 0x30, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x727650 | 69 |
| expr_139 | ExprNode | (unique, 0x100004e5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x727650 | 70 |
| expr_141 | ExprNode | (unique, 0x100004ed, 8) (unique, 0x100004e5, 8), (const, 0x2c, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x727650 | 71 |
| expr_143 | ExprNode | (unique, 0x100004f5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x727650 | 72 |
| expr_145 | ExprNode | (unique, 0x100004fd, 8) (unique, 0x100004f5, 8), (const, 0x2d, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x727650 | 73 |
| expr_147 | ExprNode | (unique, 0x10000505, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x727650 | 74 |
| expr_149 | ExprNode | (unique, 0x1000050d, 8) (unique, 0x10000505, 8), (const, 0x2e, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x727650 | 75 |
| expr_151 | ExprNode | (unique, 0x10000515, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x727650 | 76 |
| expr_153 | ExprNode | (unique, 0x1000051d, 8) (unique, 0x10000515, 8), (const, 0x2f, 8) | — | — |
| stmt_154 | StmtNode | store | 0x727650 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004fd, 8), (unique, 0x100004e2, 1) | — | — |
| stmt_156 | StmtNode | store | 0x727650 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000050d, 8), (unique, 0x100004e3, 1) | — | — |
| stmt_158 | StmtNode | store | 0x727650 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000051d, 8), (unique, 0x100004e4, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x727650 | 80 |
| expr_161 | ExprNode | (unique, 0x100005c9, 1) (unique, 0x100004e1, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x727650 | 81 |
| expr_163 | ExprNode | (unique, 0x100005ca, 8) (unique, 0x73e00, 8) | — | — |
| stmt_164 | StmtNode | store | 0x727654 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x727654 | 83 |
| expr_167 | ExprNode | (unique, 0x10000181, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x727654 | 84 |
| expr_169 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000181, 8), (const, 0x34, 8) | — | — |
| stmt_170 | StmtNode | store | 0x727658 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005d2, 8), (unique, 0x47c00, 4) | — | — |
| stmt_172 | StmtNode | store | 0x727658 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x727658 | 87 |
| expr_175 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x727658 | 88 |
| expr_177 | ExprNode | (unique, 0x10000199, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x727658 | 89 |
| expr_179 | ExprNode | (unique, 0x100005e2, 8) (unique, 0x100005da, 8), (const, 0x4, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x727658 | 90 |
| expr_181 | ExprNode | (unique, 0x100005d2, 8) (unique, 0xef00, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x727658 | 91 |
| expr_183 | ExprNode | (unique, 0x100005da, 8) (unique, 0x10000199, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x727658 | 92 |
| expr_185 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100005e2, 8) | — | — |
| stmt_186 | StmtNode | store | 0x72765c | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x7, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x72765c | 94 |
| expr_189 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_190 | StmtNode | store | 0x727660 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_192 | StmtNode | assignment | 0x727660 | 96 |
| expr_193 | ExprNode | (unique, 0x100001b1, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x727660 | 97 |
| expr_195 | ExprNode | (unique, 0x100001b9, 8) (unique, 0x100001b1, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x727660 | 98 |
| expr_197 | ExprNode | (unique, 0x10000301, 8) (unique, 0x100001b9, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x727660 | 99 |
| expr_199 | ExprNode | (unique, 0x100003a9, 8) (unique, 0x10000301, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x727660 | 100 |
| expr_201 | ExprNode | (unique, 0x10000431, 8) (unique, 0x100003a9, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x727660 | 101 |
| expr_203 | ExprNode | (unique, 0x100005f2, 8) (unique, 0x100005ea, 8), (const, 0x4, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x727660 | 102 |
| expr_205 | ExprNode | (unique, 0x100005ea, 8) (unique, 0x10000431, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x727660 | 103 |
| expr_207 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100005f2, 8) | — | — |
| stmt_208 | StmtNode | store | 0x727664 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005fa, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x727664 | 105 |
| expr_211 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x727664 | 106 |
| expr_213 | ExprNode | (unique, 0x100005fa, 8) (unique, 0xcb00, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x727668 | 107 |
| expr_215 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | branch | 0x727668 | 108 |
| expr_217 | ExprNode | None (ram, 0x727798, 1), (unique, 0x31600, 1) | — | — |
| stmt_218 | StmtNode | call | 0x727674 | 109 |
| expr_219 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000602, 8), (unique, 0x1000060a, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x727674 | 110 |
| expr_221 | ExprNode | (unique, 0x10000602, 8) (register, 0x40a8, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x727674 | 111 |
| expr_223 | ExprNode | (unique, 0x1000060a, 8) (register, 0x40a0, 8) | — | — |
| stmt_224 | StmtNode | load | 0x727678 | 112 |
| expr_225 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_226 | StmtNode | branch | 0x72767c | 113 |
| expr_227 | ExprNode | None (ram, 0x72779c, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x727680 | 114 |
| expr_229 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x2be, 4) | — | — |
| stmt_230 | StmtNode | branch | 0x727684 | 115 |
| expr_231 | ExprNode | None (ram, 0x727780, 1), (register, 0x108, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x727688 | 116 |
| expr_233 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x2d4, 4) | — | — |
| stmt_234 | StmtNode | branch | 0x72768c | 117 |
| expr_235 | ExprNode | None (ram, 0x7277c4, 1), (register, 0x108, 1) | — | — |
| stmt_236 | StmtNode | call | 0x727694 | 118 |
| expr_237 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x48, 8) | — | — |
| stmt_238 | StmtNode | load | 0x72769c | 119 |
| expr_239 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x72769c | 120 |
| expr_241 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x708, 8) | — | — |
| stmt_242 | StmtNode | call | 0x7276b4 | 121 |
| expr_243 | ExprNode | None (ram, 0x32f320, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_244 | StmtNode | branch | 0x7276b8 | 122 |
| expr_245 | ExprNode | None (ram, 0x7277c4, 1) | — | — |
| stmt_246 | StmtNode | call | 0x7276c0 | 123 |
| expr_247 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_248 | StmtNode | load | 0x7276c4 | 124 |
| expr_249 | ExprNode | (register, 0x4018, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x7276c4 | 125 |
| expr_251 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_252 | StmtNode | load | 0x7276d4 | 126 |
| expr_253 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x7276d4 | 127 |
| expr_255 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_256 | StmtNode | assignment | 0x7276d4 | 128 |
| expr_257 | ExprNode | (unique, 0x100001e9, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x7276d4 | 129 |
| expr_259 | ExprNode | (unique, 0x10000311, 8) (unique, 0x100001e9, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x7276d4 | 130 |
| expr_261 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000311, 8), (const, 0x32, 8) | — | — |
| stmt_262 | StmtNode | load | 0x7276e0 | 131 |
| expr_263 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x7276e0 | 132 |
| expr_265 | ExprNode | (unique, 0x100000c1, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x7276e0 | 133 |
| expr_267 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000c1, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_268 | StmtNode | load | 0x7276ec | 134 |
| expr_269 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x7276ec | 135 |
| expr_271 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_272 | StmtNode | load | 0x7276f0 | 136 |
| expr_273 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x7276f0 | 137 |
| expr_275 | ExprNode | (unique, 0x10000329, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x7276f0 | 138 |
| expr_277 | ExprNode | (unique, 0x100003c1, 8) (unique, 0x10000329, 8), (const, 0x18, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x7276f0 | 139 |
| expr_279 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003c1, 8), (const, 0xc, 8) | — | — |
| stmt_280 | StmtNode | load | 0x7276fc | 140 |
| expr_281 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x7276fc | 141 |
| expr_283 | ExprNode | (unique, 0x10000201, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x7276fc | 142 |
| expr_285 | ExprNode | (unique, 0x10000339, 8) (unique, 0x10000201, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x7276fc | 143 |
| expr_287 | ExprNode | (unique, 0x100003d1, 8) (unique, 0x10000339, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x7276fc | 144 |
| expr_289 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003d1, 8), (const, 0x18, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x727700 | 145 |
| expr_291 | ExprNode | (register, 0x5060, 4) (register, 0x5020, 4), (const, 0x3eb33333, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x72770c | 146 |
| expr_293 | ExprNode | (unique, 0x10000211, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x72770c | 147 |
| expr_295 | ExprNode | (unique, 0x10000349, 8) (unique, 0x10000211, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x72770c | 148 |
| expr_297 | ExprNode | (unique, 0x100003e1, 8) (unique, 0x10000349, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x72770c | 149 |
| expr_299 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003e1, 8), (const, 0x8, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x727710 | 150 |
| expr_301 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x727714 | 151 |
| expr_303 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | branch | 0x727718 | 152 |
| expr_305 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x727718 | 153 |
| expr_307 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000525, 8), (unique, 0x1000052d, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x727718 | 154 |
| expr_309 | ExprNode | (unique, 0x10000525, 8) (unique, 0x23700, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x727718 | 155 |
| expr_311 | ExprNode | (unique, 0x1000052d, 8) (unique, 0x1000053d, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x727718 | 156 |
| expr_313 | ExprNode | (unique, 0x1000053d, 8) (unique, 0x23700, 8) | — | — |
| stmt_314 | StmtNode | call | 0x727720 | 157 |
| expr_315 | ExprNode | None (ram, 0x32f830, 8), (unique, 0x10000545, 8), (const, 0x6, 4), (unique, 0... | — | — |
| stmt_316 | StmtNode | assignment | 0x727720 | 158 |
| expr_317 | ExprNode | (VARIABLE, 0x0, 12) (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x727720 | 159 |
| expr_319 | ExprNode | (unique, 0x10000545, 8) (register, 0x4000, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x727720 | 160 |
| expr_321 | ExprNode | (unique, 0x1000054d, 8) (unique, 0x3b500, 8), (const, 0x0, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x727720 | 161 |
| expr_323 | ExprNode | (unique, 0x10000555, 8) (register, 0x4018, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x727720 | 162 |
| expr_325 | ExprNode | (unique, 0x1000055d, 12) (VARIABLE, 0x0, 12) | — | — |
| stmt_326 | StmtNode | branch | 0x727724 | 163 |
| expr_327 | ExprNode | None (ram, 0x7277c4, 1) | — | — |
| stmt_328 | StmtNode | call | 0x72772c | 164 |
| expr_329 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_330 | StmtNode | call | 0x727734 | 165 |
| expr_331 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x727748 | 166 |
| expr_333 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x72774c | 167 |
| expr_335 | ExprNode | (register, 0x5040, 4) (unique, 0x24300, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x727750 | 168 |
| expr_337 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (const, 0x37800000, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x727758 | 169 |
| expr_339 | ExprNode | (unique, 0x170900, 4) (register, 0x5020, 4), (const, 0x41000000, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x727758 | 170 |
| expr_341 | ExprNode | (register, 0x4010, 4) (unique, 0x170900, 4) | — | — |
| stmt_342 | StmtNode | call | 0x727768 | 171 |
| expr_343 | ExprNode | None (ram, 0x32d3a0, 8), (unique, 0x10000569, 8), (const, 0x7, 4), (register,... | — | — |
| stmt_344 | StmtNode | assignment | 0x727768 | 172 |
| expr_345 | ExprNode | (register, 0x4010, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x727768 | 173 |
| expr_347 | ExprNode | (unique, 0x10000569, 8) (register, 0x4000, 8) | — | — |
| stmt_348 | StmtNode | store | 0x727778 | 174 |
| expr_349 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000459, 8), (unique, 0x10000571, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x727778 | 175 |
| expr_351 | ExprNode | (unique, 0x100000a9, 8) (const, 0x0, 8), (const, 0x938418, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x727778 | 176 |
| expr_353 | ExprNode | (unique, 0x10000229, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x727778 | 177 |
| expr_355 | ExprNode | (unique, 0x10000359, 8) (unique, 0x10000229, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x727778 | 178 |
| expr_357 | ExprNode | (unique, 0x100003f1, 8) (unique, 0x10000359, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x727778 | 179 |
| expr_359 | ExprNode | (unique, 0x10000459, 8) (unique, 0x100003f1, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x727778 | 180 |
| expr_361 | ExprNode | (unique, 0x10000571, 8) (unique, 0x100000a9, 8) | — | — |
| stmt_362 | StmtNode | branch | 0x72777c | 181 |
| expr_363 | ExprNode | None (ram, 0x7277c4, 1) | — | — |
| stmt_364 | StmtNode | call | 0x727784 | 182 |
| expr_365 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_366 | StmtNode | load | 0x727788 | 183 |
| expr_367 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x727788 | 184 |
| expr_369 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_370 | StmtNode | call | 0x727790 | 185 |
| expr_371 | ExprNode | None (ram, 0x319750, 8), (unique, 0x10000535, 8), (register, 0x4008, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x727790 | 186 |
| expr_373 | ExprNode | (unique, 0x10000535, 8) (register, 0x4000, 8) | — | — |
| stmt_374 | StmtNode | branch | 0x727794 | 187 |
| expr_375 | ExprNode | None (ram, 0x7277c4, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x727798 | 188 |
| expr_377 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x72779c | 189 |
| expr_379 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_380 | StmtNode | store | 0x7277a4 | 190 |
| expr_381 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000612, 8), (unique, 0x47c00, 4) | — | — |
| stmt_382 | StmtNode | store | 0x7277a4 | 191 |
| expr_383 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x7277a4 | 192 |
| expr_385 | ExprNode | (unique, 0x10000239, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x7277a4 | 193 |
| expr_387 | ExprNode | (unique, 0x10000241, 8) (unique, 0x10000239, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x7277a4 | 194 |
| expr_389 | ExprNode | (unique, 0x10000251, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x7277a4 | 195 |
| expr_391 | ExprNode | (unique, 0x10000259, 8) (unique, 0x10000251, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x7277a4 | 196 |
| expr_393 | ExprNode | (unique, 0x10000361, 8) (unique, 0x10000241, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x7277a4 | 197 |
| expr_395 | ExprNode | (unique, 0x10000371, 8) (unique, 0x10000259, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x7277a4 | 198 |
| expr_397 | ExprNode | (unique, 0x100003f9, 8) (unique, 0x10000361, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x7277a4 | 199 |
| expr_399 | ExprNode | (unique, 0x10000409, 8) (unique, 0x10000371, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x7277a4 | 200 |
| expr_401 | ExprNode | (unique, 0xef00, 8) (unique, 0x100003f9, 8), (const, 0x8, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x7277a4 | 201 |
| expr_403 | ExprNode | (unique, 0x10000469, 8) (unique, 0x10000409, 8), (const, 0x8, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x7277a4 | 202 |
| expr_405 | ExprNode | (unique, 0x10000622, 8) (unique, 0x1000061a, 8), (const, 0x4, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x7277a4 | 203 |
| expr_407 | ExprNode | (unique, 0x10000612, 8) (unique, 0xef00, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x7277a4 | 204 |
| expr_409 | ExprNode | (unique, 0x1000061a, 8) (unique, 0x10000469, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x7277a4 | 205 |
| expr_411 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000622, 8) | — | — |
| stmt_412 | StmtNode | store | 0x7277a8 | 206 |
| expr_413 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000062a, 8), (const, 0x0, 2) | — | — |
| stmt_414 | StmtNode | assignment | 0x7277a8 | 207 |
| expr_415 | ExprNode | (unique, 0x10000269, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x7277a8 | 208 |
| expr_417 | ExprNode | (unique, 0x10000271, 8) (unique, 0x10000269, 8), (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x7277a8 | 209 |
| expr_419 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000271, 8), (const, 0x18, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x7277a8 | 210 |
| expr_421 | ExprNode | (unique, 0x1000062a, 8) (unique, 0xbe00, 8) | — | — |
| stmt_422 | StmtNode | store | 0x7277ac | 211 |
| expr_423 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x7277ac | 212 |
| expr_425 | ExprNode | (unique, 0x10000289, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x7277ac | 213 |
| expr_427 | ExprNode | (unique, 0x10000291, 8) (unique, 0x10000289, 8), (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x7277ac | 214 |
| expr_429 | ExprNode | (unique, 0x10000389, 8) (unique, 0x10000291, 8), (const, 0x0, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x7277ac | 215 |
| expr_431 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000389, 8), (const, 0x10, 8) | — | — |
| stmt_432 | StmtNode | store | 0x7277b4 | 216 |
| expr_433 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000479, 8), (unique, 0x10000632, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x7277b4 | 217 |
| expr_435 | ExprNode | (unique, 0x100000b9, 8) (const, 0x0, 8), (const, 0x938690, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x7277b4 | 218 |
| expr_437 | ExprNode | (unique, 0x100002a1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x7277b4 | 219 |
| expr_439 | ExprNode | (unique, 0x10000399, 8) (unique, 0x100002a1, 8), (const, 0x0, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x7277b4 | 220 |
| expr_441 | ExprNode | (unique, 0x10000421, 8) (unique, 0x10000399, 8), (const, 0x0, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x7277b4 | 221 |
| expr_443 | ExprNode | (unique, 0x10000479, 8) (unique, 0x10000421, 8), (const, 0x0, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x7277b4 | 222 |
| expr_445 | ExprNode | (unique, 0x10000632, 8) (unique, 0x100000b9, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x7277b8 | 223 |
| expr_447 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_448 | StmtNode | branch | 0x7277b8 | 224 |
| expr_449 | ExprNode | None (ram, 0x7277c4, 1), (unique, 0x31600, 1) | — | — |
| stmt_450 | StmtNode | call | 0x7277c0 | 225 |
| expr_451 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x1000063a, 8), (unique, 0x10000642, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x7277c0 | 226 |
| expr_453 | ExprNode | (unique, 0x1000063a, 8) (register, 0x4000, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x7277c0 | 227 |
| expr_455 | ExprNode | (unique, 0x10000642, 8) (register, 0x40a0, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x7277c4 | 228 |
| expr_457 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x7277c4 | 229 |
| expr_459 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_460 | StmtNode | return | 0x7277e0 | 230 |
| expr_461 | ExprNode | None (const, 0x0, 8), (unique, 0x1000064a, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x7277e0 | 231 |
| expr_463 | ExprNode | (unique, 0x1000064a, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7275f0 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x7275f4 | (unique, 0x2b00, 1) = int_sless((register, 0x4008, 4), (const, 0x385, 4)) | (unique, 0x2b00, 1) | (register, 0x4008, 4), (const, 0x385, 4) | inferred |
| 2 | 0x7275f4 | if ((unique, 0x2b00, 1)) goto (ram, 0x727680, 1) |  | (ram, 0x727680, 1), (unique, 0x2b00, 1) | inferred |
| 3 | 0x7275f8 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x385, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x385, 4) | inferred |
| 4 | 0x7275fc | if ((register, 0x108, 1)) goto (ram, 0x7276bc, 1) |  | (ram, 0x7276bc, 1), (register, 0x108, 1) | inferred |
| 5 | 0x727600 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x390, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x390, 4) | inferred |
| 6 | 0x727604 | if ((register, 0x108, 1)) goto (ram, 0x727728, 1) |  | (ram, 0x727728, 1), (register, 0x108, 1) | inferred |
| 7 | 0x727608 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x3a0, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x3a0, 4) | inferred |
| 8 | 0x72760c | if ((register, 0x108, 1)) goto (ram, 0x7277c4, 1) |  | (ram, 0x7277c4, 1), (register, 0x108, 1) | inferred |
| 9 | 0x727614 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x68, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x68, 8) | inferred |
| 10 | 0x727618 | (unique, 0x10000579, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000579, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x727618 | (unique, 0x100000c9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x727618 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000c9, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c9, 8), (const, 0x18, 8) | inferred |
| 13 | 0x727618 | (register, 0x40a8, 8) = cast((unique, 0x10000579, 8)) | (register, 0x40a8, 8) | (unique, 0x10000579, 8) | inferred |
| 14 | 0x72761c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 15 | 0x72761c | (unique, 0x100000d9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x72761c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000d9, 8), (const, 0x34, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000d9, 8), (const, 0x34, 8) | inferred |
| 17 | 0x727620 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 18 | 0x727620 | (unique, 0x100000f9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x727620 | (unique, 0x47f00, 8) = ptrsub((unique, 0x100000f9, 8), (const, 0x30, 8)) | (unique, 0x47f00, 8) | (unique, 0x100000f9, 8), (const, 0x30, 8) | inferred |
| 20 | 0x727620 | (unique, 0x10000481, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000481, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x727620 | (unique, 0x10000489, 8) = ptrsub((unique, 0x10000481, 8), (const, 0x2c, 8)) | (unique, 0x10000489, 8) | (unique, 0x10000481, 8), (const, 0x2c, 8) | inferred |
| 22 | 0x727620 | (unique, 0x10000491, 8) = copy((unique, 0x10000581, 8)) | (unique, 0x10000491, 8) | (unique, 0x10000581, 8) | inferred |
| 23 | 0x727620 | (unique, 0x10000499, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000499, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x727620 | (unique, 0x100004a1, 8) = ptrsub((unique, 0x10000499, 8), (const, 0x2c, 8)) | (unique, 0x100004a1, 8) | (unique, 0x10000499, 8), (const, 0x2c, 8) | inferred |
| 25 | 0x727620 | (unique, 0x10000591, 8) = (unique, 0x10000589, 8) + (const, 0x1, 8) | (unique, 0x10000591, 8) | (unique, 0x10000589, 8), (const, 0x1, 8) | exact |
| 26 | 0x727620 | (unique, 0x100004b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004b1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x727620 | (unique, 0x100004b9, 8) = ptrsub((unique, 0x100004b1, 8), (const, 0x2c, 8)) | (unique, 0x100004b9, 8) | (unique, 0x100004b1, 8), (const, 0x2c, 8) | inferred |
| 28 | 0x727620 | (unique, 0x100005a1, 8) = (unique, 0x10000599, 8) + (const, 0x2, 8) | (unique, 0x100005a1, 8) | (unique, 0x10000599, 8), (const, 0x2, 8) | exact |
| 29 | 0x727620 | (unique, 0x100004c9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004c9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x727620 | (unique, 0x100004d1, 8) = ptrsub((unique, 0x100004c9, 8), (const, 0x2c, 8)) | (unique, 0x100004d1, 8) | (unique, 0x100004c9, 8), (const, 0x2c, 8) | inferred |
| 31 | 0x727620 | (unique, 0x100005b1, 8) = (unique, 0x100005a9, 8) + (const, 0x3, 8) | (unique, 0x100005b1, 8) | (unique, 0x100005a9, 8), (const, 0x3, 8) | exact |
| 32 | 0x727620 | (unique, 0x100004e1, 1) = *((const, 0x1b1, 4)) | (unique, 0x100004e1, 1) | (const, 0x1b1, 4), (unique, 0x10000491, 8) | exact |
| 33 | 0x727620 | (unique, 0x100004e2, 1) = *((const, 0x1b1, 4)) | (unique, 0x100004e2, 1) | (const, 0x1b1, 4), (unique, 0x100004a9, 8) | exact |
| 34 | 0x727620 | (unique, 0x100004e3, 1) = *((const, 0x1b1, 4)) | (unique, 0x100004e3, 1) | (const, 0x1b1, 4), (unique, 0x100004c1, 8) | exact |
| 35 | 0x727620 | (unique, 0x100004e4, 1) = *((const, 0x1b1, 4)) | (unique, 0x100004e4, 1) | (const, 0x1b1, 4), (unique, 0x100004d9, 8) | exact |
| 36 | 0x727620 | (unique, 0x10000581, 8) = cast((unique, 0x10000489, 8)) | (unique, 0x10000581, 8) | (unique, 0x10000489, 8) | inferred |
| 37 | 0x727620 | (unique, 0x10000589, 8) = cast((unique, 0x100004a1, 8)) | (unique, 0x10000589, 8) | (unique, 0x100004a1, 8) | inferred |
| 38 | 0x727620 | (unique, 0x100004a9, 8) = cast((unique, 0x10000591, 8)) | (unique, 0x100004a9, 8) | (unique, 0x10000591, 8) | inferred |
| 39 | 0x727620 | (unique, 0x10000599, 8) = cast((unique, 0x100004b9, 8)) | (unique, 0x10000599, 8) | (unique, 0x100004b9, 8) | inferred |
| 40 | 0x727620 | (unique, 0x100004c1, 8) = cast((unique, 0x100005a1, 8)) | (unique, 0x100004c1, 8) | (unique, 0x100005a1, 8) | inferred |
| 41 | 0x727620 | (unique, 0x100005a9, 8) = cast((unique, 0x100004d1, 8)) | (unique, 0x100005a9, 8) | (unique, 0x100004d1, 8) | inferred |
| 42 | 0x727620 | (unique, 0x100004d9, 8) = cast((unique, 0x100005b1, 8)) | (unique, 0x100004d9, 8) | (unique, 0x100005b1, 8) | inferred |
| 43 | 0x727624 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 44 | 0x727624 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 45 | 0x727624 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 46 | 0x727624 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 47 | 0x727628 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 48 | 0x727628 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 49 | 0x727628 | (unique, 0x10000119, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000119, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 50 | 0x727628 | (unique, 0x10000129, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000129, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 51 | 0x727628 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000119, 8), (const, 0x38, 8)) | (unique, 0xef00, 8) | (unique, 0x10000119, 8), (const, 0x38, 8) | inferred |
| 52 | 0x727628 | (unique, 0x47f00, 8) = ptrsub((unique, 0x10000129, 8), (const, 0x3c, 8)) | (unique, 0x47f00, 8) | (unique, 0x10000129, 8), (const, 0x3c, 8) | inferred |
| 53 | 0x727630 | (ram, 0x329ba0, 8)((unique, 0x100005b9, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x100005b9, 8) | inferred |
| 54 | 0x727630 | (unique, 0x100005b9, 8) = cast((register, 0x4000, 8)) | (unique, 0x100005b9, 8) | (register, 0x4000, 8) | inferred |
| 55 | 0x727648 | *((unique, 0x10000429, 8)) = (unique, 0x100005c1, 8) |  | (const, 0x1b1, 4), (unique, 0x10000429, 8), (unique, 0x100005c1, 8) | exact |
| 56 | 0x727648 | (unique, 0x100000b1, 8) = ptrsub((const, 0x0, 8), (const, 0x938618, 8)) | (unique, 0x100000b1, 8) | (const, 0x0, 8), (const, 0x938618, 8) | inferred |
| 57 | 0x727648 | (unique, 0x10000139, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000139, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 58 | 0x727648 | (unique, 0x100002d9, 8) = ptrsub((unique, 0x10000139, 8), (const, 0x0, 8)) | (unique, 0x100002d9, 8) | (unique, 0x10000139, 8), (const, 0x0, 8) | inferred |
| 59 | 0x727648 | (unique, 0x100003a1, 8) = ptrsub((unique, 0x100002d9, 8), (const, 0x0, 8)) | (unique, 0x100003a1, 8) | (unique, 0x100002d9, 8), (const, 0x0, 8) | inferred |
| 60 | 0x727648 | (unique, 0x10000429, 8) = ptrsub((unique, 0x100003a1, 8), (const, 0x0, 8)) | (unique, 0x10000429, 8) | (unique, 0x100003a1, 8), (const, 0x0, 8) | inferred |
| 61 | 0x727648 | (unique, 0x100005c1, 8) = cast((unique, 0x100000b1, 8)) | (unique, 0x100005c1, 8) | (unique, 0x100000b1, 8) | inferred |
| 62 | 0x72764c | *((register, 0x40a0, 8)) = (register, 0x40a8, 8) |  | (const, 0x1b1, 4), (register, 0x40a0, 8), (register, 0x40a8, 8) | exact |
| 63 | 0x72764c | (unique, 0x10000141, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000141, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 64 | 0x72764c | (register, 0x40a0, 8) = ptrsub((unique, 0x10000141, 8), (const, 0x18, 8)) | (register, 0x40a0, 8) | (unique, 0x10000141, 8), (const, 0x18, 8) | inferred |
| 65 | 0x727650 | *((unique, 0x100004ed, 8)) = (unique, 0x100005c9, 1) |  | (const, 0x1b1, 4), (unique, 0x100004ed, 8), (unique, 0x100005c9, 1) | exact |
| 66 | 0x727650 | *((unique, 0x100005ca, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x100005ca, 8), (unique, 0x48000, 4) | exact |
| 67 | 0x727650 | (unique, 0x10000169, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000169, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 68 | 0x727650 | (unique, 0x73e00, 8) = ptrsub((unique, 0x10000169, 8), (const, 0x30, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000169, 8), (const, 0x30, 8) | inferred |
| 69 | 0x727650 | (unique, 0x100004e5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004e5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 70 | 0x727650 | (unique, 0x100004ed, 8) = ptrsub((unique, 0x100004e5, 8), (const, 0x2c, 8)) | (unique, 0x100004ed, 8) | (unique, 0x100004e5, 8), (const, 0x2c, 8) | inferred |
| 71 | 0x727650 | (unique, 0x100004f5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004f5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 72 | 0x727650 | (unique, 0x100004fd, 8) = ptrsub((unique, 0x100004f5, 8), (const, 0x2d, 8)) | (unique, 0x100004fd, 8) | (unique, 0x100004f5, 8), (const, 0x2d, 8) | inferred |
| 73 | 0x727650 | (unique, 0x10000505, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000505, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 74 | 0x727650 | (unique, 0x1000050d, 8) = ptrsub((unique, 0x10000505, 8), (const, 0x2e, 8)) | (unique, 0x1000050d, 8) | (unique, 0x10000505, 8), (const, 0x2e, 8) | inferred |
| 75 | 0x727650 | (unique, 0x10000515, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000515, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 76 | 0x727650 | (unique, 0x1000051d, 8) = ptrsub((unique, 0x10000515, 8), (const, 0x2f, 8)) | (unique, 0x1000051d, 8) | (unique, 0x10000515, 8), (const, 0x2f, 8) | inferred |
| 77 | 0x727650 | *((unique, 0x100004fd, 8)) = (unique, 0x100004e2, 1) |  | (const, 0x1b1, 4), (unique, 0x100004fd, 8), (unique, 0x100004e2, 1) | exact |
| 78 | 0x727650 | *((unique, 0x1000050d, 8)) = (unique, 0x100004e3, 1) |  | (const, 0x1b1, 4), (unique, 0x1000050d, 8), (unique, 0x100004e3, 1) | exact |
| 79 | 0x727650 | *((unique, 0x1000051d, 8)) = (unique, 0x100004e4, 1) |  | (const, 0x1b1, 4), (unique, 0x1000051d, 8), (unique, 0x100004e4, 1) | exact |
| 80 | 0x727650 | (unique, 0x100005c9, 1) = cast((unique, 0x100004e1, 1)) | (unique, 0x100005c9, 1) | (unique, 0x100004e1, 1) | inferred |
| 81 | 0x727650 | (unique, 0x100005ca, 8) = cast((unique, 0x73e00, 8)) | (unique, 0x100005ca, 8) | (unique, 0x73e00, 8) | inferred |
| 82 | 0x727654 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 83 | 0x727654 | (unique, 0x10000181, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000181, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 84 | 0x727654 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000181, 8), (const, 0x34, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000181, 8), (const, 0x34, 8) | inferred |
| 85 | 0x727658 | *((unique, 0x100005d2, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0x100005d2, 8), (unique, 0x47c00, 4) | exact |
| 86 | 0x727658 | *((unique, 0x73e00, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | exact |
| 87 | 0x727658 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 88 | 0x727658 | (unique, 0x10000199, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000199, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 89 | 0x727658 | (unique, 0x100005e2, 8) = (unique, 0x100005da, 8) + (const, 0x4, 8) | (unique, 0x100005e2, 8) | (unique, 0x100005da, 8), (const, 0x4, 8) | exact |
| 90 | 0x727658 | (unique, 0x100005d2, 8) = cast((unique, 0xef00, 8)) | (unique, 0x100005d2, 8) | (unique, 0xef00, 8) | inferred |
| 91 | 0x727658 | (unique, 0x100005da, 8) = cast((unique, 0x10000199, 8)) | (unique, 0x100005da, 8) | (unique, 0x10000199, 8) | inferred |
| 92 | 0x727658 | (unique, 0x73e00, 8) = cast((unique, 0x100005e2, 8)) | (unique, 0x73e00, 8) | (unique, 0x100005e2, 8) | inferred |
| 93 | 0x72765c | *((unique, 0xc000, 8)) = (const, 0x7, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x7, 4) | exact |
| 94 | 0x72765c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 95 | 0x727660 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 96 | 0x727660 | (unique, 0x100001b1, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x100001b1, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 97 | 0x727660 | (unique, 0x100001b9, 8) = ptrsub((unique, 0x100001b1, 8), (const, 0x0, 8)) | (unique, 0x100001b9, 8) | (unique, 0x100001b1, 8), (const, 0x0, 8) | inferred |
| 98 | 0x727660 | (unique, 0x10000301, 8) = ptrsub((unique, 0x100001b9, 8), (const, 0x0, 8)) | (unique, 0x10000301, 8) | (unique, 0x100001b9, 8), (const, 0x0, 8) | inferred |
| 99 | 0x727660 | (unique, 0x100003a9, 8) = ptrsub((unique, 0x10000301, 8), (const, 0x0, 8)) | (unique, 0x100003a9, 8) | (unique, 0x10000301, 8), (const, 0x0, 8) | inferred |
| 100 | 0x727660 | (unique, 0x10000431, 8) = ptrsub((unique, 0x100003a9, 8), (const, 0x0, 8)) | (unique, 0x10000431, 8) | (unique, 0x100003a9, 8), (const, 0x0, 8) | inferred |
| 101 | 0x727660 | (unique, 0x100005f2, 8) = (unique, 0x100005ea, 8) + (const, 0x4, 8) | (unique, 0x100005f2, 8) | (unique, 0x100005ea, 8), (const, 0x4, 8) | exact |
| 102 | 0x727660 | (unique, 0x100005ea, 8) = cast((unique, 0x10000431, 8)) | (unique, 0x100005ea, 8) | (unique, 0x10000431, 8) | inferred |
| 103 | 0x727660 | (unique, 0xbe00, 8) = cast((unique, 0x100005f2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100005f2, 8) | inferred |
| 104 | 0x727664 | *((unique, 0x100005fa, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100005fa, 8), (const, 0x0, 8) | exact |
| 105 | 0x727664 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 106 | 0x727664 | (unique, 0x100005fa, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100005fa, 8) | (unique, 0xcb00, 8) | inferred |
| 107 | 0x727668 | (unique, 0x31600, 1) = int_equal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 108 | 0x727668 | if ((unique, 0x31600, 1)) goto (ram, 0x727798, 1) |  | (ram, 0x727798, 1), (unique, 0x31600, 1) | inferred |
| 109 | 0x727674 | (ram, 0x325aa0, 8)((unique, 0x10000602, 8), (unique, 0x1000060a, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000602, 8), (unique, 0x1000060a, 8) | inferred |
| 110 | 0x727674 | (unique, 0x10000602, 8) = cast((register, 0x40a8, 8)) | (unique, 0x10000602, 8) | (register, 0x40a8, 8) | inferred |
| 111 | 0x727674 | (unique, 0x1000060a, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000060a, 8) | (register, 0x40a0, 8) | inferred |
| 112 | 0x727678 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 113 | 0x72767c | branch((ram, 0x72779c, 1)) |  | (ram, 0x72779c, 1) | inferred |
| 114 | 0x727680 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x2be, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x2be, 4) | inferred |
| 115 | 0x727684 | if ((register, 0x108, 1)) goto (ram, 0x727780, 1) |  | (ram, 0x727780, 1), (register, 0x108, 1) | inferred |
| 116 | 0x727688 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x2d4, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x2d4, 4) | inferred |
| 117 | 0x72768c | if ((register, 0x108, 1)) goto (ram, 0x7277c4, 1) |  | (ram, 0x7277c4, 1), (register, 0x108, 1) | inferred |
| 118 | 0x727694 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x48, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x48, 8) | inferred |
| 119 | 0x72769c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 120 | 0x72769c | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x708, 8) | inferred |
| 121 | 0x7276b4 | (ram, 0x32f320, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 8), (const, 0x1, 4), (const, 0x3, 4), (const, 0x42200000, 4)) |  | (ram, 0x32f320, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 122 | 0x7276b8 | branch((ram, 0x7277c4, 1)) |  | (ram, 0x7277c4, 1) | inferred |
| 123 | 0x7276c0 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 124 | 0x7276c4 | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 125 | 0x7276c4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 126 | 0x7276d4 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 127 | 0x7276d4 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 128 | 0x7276d4 | (unique, 0x100001e9, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100001e9, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 129 | 0x7276d4 | (unique, 0x10000311, 8) = ptrsub((unique, 0x100001e9, 8), (const, 0x0, 8)) | (unique, 0x10000311, 8) | (unique, 0x100001e9, 8), (const, 0x0, 8) | inferred |
| 130 | 0x7276d4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000311, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000311, 8), (const, 0x32, 8) | inferred |
| 131 | 0x7276e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 132 | 0x7276e0 | (unique, 0x100000c1, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100000c1, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 133 | 0x7276e0 | (unique, 0xe300, 8) = ptradd((unique, 0x100000c1, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000c1, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 134 | 0x7276ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 135 | 0x7276ec | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 136 | 0x7276f0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 137 | 0x7276f0 | (unique, 0x10000329, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000329, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 138 | 0x7276f0 | (unique, 0x100003c1, 8) = ptrsub((unique, 0x10000329, 8), (const, 0x18, 8)) | (unique, 0x100003c1, 8) | (unique, 0x10000329, 8), (const, 0x18, 8) | inferred |
| 139 | 0x7276f0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003c1, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100003c1, 8), (const, 0xc, 8) | inferred |
| 140 | 0x7276fc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 141 | 0x7276fc | (unique, 0x10000201, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000201, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 142 | 0x7276fc | (unique, 0x10000339, 8) = ptrsub((unique, 0x10000201, 8), (const, 0x0, 8)) | (unique, 0x10000339, 8) | (unique, 0x10000201, 8), (const, 0x0, 8) | inferred |
| 143 | 0x7276fc | (unique, 0x100003d1, 8) = ptrsub((unique, 0x10000339, 8), (const, 0x0, 8)) | (unique, 0x100003d1, 8) | (unique, 0x10000339, 8), (const, 0x0, 8) | inferred |
| 144 | 0x7276fc | (unique, 0xc200, 8) = ptrsub((unique, 0x100003d1, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003d1, 8), (const, 0x18, 8) | inferred |
| 145 | 0x727700 | (register, 0x5060, 4) = float_add((register, 0x5020, 4), (const, 0x3eb33333, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (const, 0x3eb33333, 4) | inferred |
| 146 | 0x72770c | (unique, 0x10000211, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000211, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 147 | 0x72770c | (unique, 0x10000349, 8) = ptrsub((unique, 0x10000211, 8), (const, 0x0, 8)) | (unique, 0x10000349, 8) | (unique, 0x10000211, 8), (const, 0x0, 8) | inferred |
| 148 | 0x72770c | (unique, 0x100003e1, 8) = ptrsub((unique, 0x10000349, 8), (const, 0x0, 8)) | (unique, 0x100003e1, 8) | (unique, 0x10000349, 8), (const, 0x0, 8) | inferred |
| 149 | 0x72770c | (unique, 0x23700, 8) = ptrsub((unique, 0x100003e1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100003e1, 8), (const, 0x8, 8) | inferred |
| 150 | 0x727710 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 151 | 0x727714 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 152 | 0x727718 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 153 | 0x727718 | (unique, 0x3b500, 8) = phi((unique, 0x10000525, 8), (unique, 0x1000052d, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000525, 8), (unique, 0x1000052d, 8) | inferred |
| 154 | 0x727718 | (unique, 0x10000525, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000525, 8) | (unique, 0x23700, 8) | inferred |
| 155 | 0x727718 | (unique, 0x1000052d, 8) = copy((unique, 0x1000053d, 8)) | (unique, 0x1000052d, 8) | (unique, 0x1000053d, 8) | inferred |
| 156 | 0x727718 | (unique, 0x1000053d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000053d, 8) | (unique, 0x23700, 8) | inferred |
| 157 | 0x727720 | (ram, 0x32f830, 8)((unique, 0x10000545, 8), (const, 0x6, 4), (unique, 0x1000054d, 8), (unique, 0x10000555, 8), (unique, 0x1000055d, 12), (register, 0x5060, 4), (const, 0x40800000, 4)) |  | (ram, 0x32f830, 8), (unique, 0x10000545, 8), (const, 0x6, 4), (uniq... | inferred |
| 158 | 0x727720 | (VARIABLE, 0x0, 12) = int_zext((const, 0x0, 8)) | (VARIABLE, 0x0, 12) | (const, 0x0, 8) | inferred |
| 159 | 0x727720 | (unique, 0x10000545, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000545, 8) | (register, 0x4000, 8) | inferred |
| 160 | 0x727720 | (unique, 0x1000054d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x1000054d, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 161 | 0x727720 | (unique, 0x10000555, 8) = cast((register, 0x4018, 8)) | (unique, 0x10000555, 8) | (register, 0x4018, 8) | inferred |
| 162 | 0x727720 | (unique, 0x1000055d, 12) = cast((VARIABLE, 0x0, 12)) | (unique, 0x1000055d, 12) | (VARIABLE, 0x0, 12) | inferred |
| 163 | 0x727724 | branch((ram, 0x7277c4, 1)) |  | (ram, 0x7277c4, 1) | inferred |
| 164 | 0x72772c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 165 | 0x727734 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 166 | 0x727748 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 167 | 0x72774c | (register, 0x5040, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5040, 4) | (unique, 0x24300, 4) | inferred |
| 168 | 0x727750 | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (const, 0x37800000, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (const, 0x37800000, 4) | inferred |
| 169 | 0x727758 | (unique, 0x170900, 4) = float_mult((register, 0x5020, 4), (const, 0x41000000, 4)) | (unique, 0x170900, 4) | (register, 0x5020, 4), (const, 0x41000000, 4) | inferred |
| 170 | 0x727758 | (register, 0x4010, 4) = trunc((unique, 0x170900, 4)) | (register, 0x4010, 4) | (unique, 0x170900, 4) | inferred |
| 171 | 0x727768 | (ram, 0x32d3a0, 8)((unique, 0x10000569, 8), (const, 0x7, 4), (register, 0x4010, 1), (const, 0x0, 1), (const, 0x3f000000, 4)) |  | (ram, 0x32d3a0, 8), (unique, 0x10000569, 8), (const, 0x7, 4), (regi... | inferred |
| 172 | 0x727768 | (register, 0x4010, 1) = subpiece((register, 0x4010, 4), (const, 0x0, 4)) | (register, 0x4010, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 173 | 0x727768 | (unique, 0x10000569, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000569, 8) | (register, 0x4000, 8) | inferred |
| 174 | 0x727778 | *((unique, 0x10000459, 8)) = (unique, 0x10000571, 8) |  | (const, 0x1b1, 4), (unique, 0x10000459, 8), (unique, 0x10000571, 8) | exact |
| 175 | 0x727778 | (unique, 0x100000a9, 8) = ptrsub((const, 0x0, 8), (const, 0x938418, 8)) | (unique, 0x100000a9, 8) | (const, 0x0, 8), (const, 0x938418, 8) | inferred |
| 176 | 0x727778 | (unique, 0x10000229, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000229, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 177 | 0x727778 | (unique, 0x10000359, 8) = ptrsub((unique, 0x10000229, 8), (const, 0x0, 8)) | (unique, 0x10000359, 8) | (unique, 0x10000229, 8), (const, 0x0, 8) | inferred |
| 178 | 0x727778 | (unique, 0x100003f1, 8) = ptrsub((unique, 0x10000359, 8), (const, 0x0, 8)) | (unique, 0x100003f1, 8) | (unique, 0x10000359, 8), (const, 0x0, 8) | inferred |
| 179 | 0x727778 | (unique, 0x10000459, 8) = ptrsub((unique, 0x100003f1, 8), (const, 0x0, 8)) | (unique, 0x10000459, 8) | (unique, 0x100003f1, 8), (const, 0x0, 8) | inferred |
| 180 | 0x727778 | (unique, 0x10000571, 8) = cast((unique, 0x100000a9, 8)) | (unique, 0x10000571, 8) | (unique, 0x100000a9, 8) | inferred |
| 181 | 0x72777c | branch((ram, 0x7277c4, 1)) |  | (ram, 0x7277c4, 1) | inferred |
| 182 | 0x727784 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 183 | 0x727788 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 184 | 0x727788 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 185 | 0x727790 | (ram, 0x319750, 8)((unique, 0x10000535, 8), (register, 0x4008, 8)) |  | (ram, 0x319750, 8), (unique, 0x10000535, 8), (register, 0x4008, 8) | inferred |
| 186 | 0x727790 | (unique, 0x10000535, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000535, 8) | (register, 0x4000, 8) | inferred |
| 187 | 0x727794 | branch((ram, 0x7277c4, 1)) |  | (ram, 0x7277c4, 1) | inferred |
| 188 | 0x727798 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 189 | 0x72779c | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 190 | 0x7277a4 | *((unique, 0x10000612, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000612, 8), (unique, 0x47c00, 4) | exact |
| 191 | 0x7277a4 | *((unique, 0x73e00, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | exact |
| 192 | 0x7277a4 | (unique, 0x10000239, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x10000239, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 193 | 0x7277a4 | (unique, 0x10000241, 8) = ptrsub((unique, 0x10000239, 8), (const, 0x0, 8)) | (unique, 0x10000241, 8) | (unique, 0x10000239, 8), (const, 0x0, 8) | inferred |
| 194 | 0x7277a4 | (unique, 0x10000251, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x10000251, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 195 | 0x7277a4 | (unique, 0x10000259, 8) = ptrsub((unique, 0x10000251, 8), (const, 0x0, 8)) | (unique, 0x10000259, 8) | (unique, 0x10000251, 8), (const, 0x0, 8) | inferred |
| 196 | 0x7277a4 | (unique, 0x10000361, 8) = ptrsub((unique, 0x10000241, 8), (const, 0x0, 8)) | (unique, 0x10000361, 8) | (unique, 0x10000241, 8), (const, 0x0, 8) | inferred |
| 197 | 0x7277a4 | (unique, 0x10000371, 8) = ptrsub((unique, 0x10000259, 8), (const, 0x0, 8)) | (unique, 0x10000371, 8) | (unique, 0x10000259, 8), (const, 0x0, 8) | inferred |
| 198 | 0x7277a4 | (unique, 0x100003f9, 8) = ptrsub((unique, 0x10000361, 8), (const, 0x0, 8)) | (unique, 0x100003f9, 8) | (unique, 0x10000361, 8), (const, 0x0, 8) | inferred |
| 199 | 0x7277a4 | (unique, 0x10000409, 8) = ptrsub((unique, 0x10000371, 8), (const, 0x0, 8)) | (unique, 0x10000409, 8) | (unique, 0x10000371, 8), (const, 0x0, 8) | inferred |
| 200 | 0x7277a4 | (unique, 0xef00, 8) = ptrsub((unique, 0x100003f9, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100003f9, 8), (const, 0x8, 8) | inferred |
| 201 | 0x7277a4 | (unique, 0x10000469, 8) = ptrsub((unique, 0x10000409, 8), (const, 0x8, 8)) | (unique, 0x10000469, 8) | (unique, 0x10000409, 8), (const, 0x8, 8) | inferred |
| 202 | 0x7277a4 | (unique, 0x10000622, 8) = (unique, 0x1000061a, 8) + (const, 0x4, 8) | (unique, 0x10000622, 8) | (unique, 0x1000061a, 8), (const, 0x4, 8) | exact |
| 203 | 0x7277a4 | (unique, 0x10000612, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000612, 8) | (unique, 0xef00, 8) | inferred |
| 204 | 0x7277a4 | (unique, 0x1000061a, 8) = cast((unique, 0x10000469, 8)) | (unique, 0x1000061a, 8) | (unique, 0x10000469, 8) | inferred |
| 205 | 0x7277a4 | (unique, 0x73e00, 8) = cast((unique, 0x10000622, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000622, 8) | inferred |
| 206 | 0x7277a8 | *((unique, 0x1000062a, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x1000062a, 8), (const, 0x0, 2) | exact |
| 207 | 0x7277a8 | (unique, 0x10000269, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x10000269, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 208 | 0x7277a8 | (unique, 0x10000271, 8) = ptrsub((unique, 0x10000269, 8), (const, 0x0, 8)) | (unique, 0x10000271, 8) | (unique, 0x10000269, 8), (const, 0x0, 8) | inferred |
| 209 | 0x7277a8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000271, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000271, 8), (const, 0x18, 8) | inferred |
| 210 | 0x7277a8 | (unique, 0x1000062a, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000062a, 8) | (unique, 0xbe00, 8) | inferred |
| 211 | 0x7277ac | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 212 | 0x7277ac | (unique, 0x10000289, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x10000289, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 213 | 0x7277ac | (unique, 0x10000291, 8) = ptrsub((unique, 0x10000289, 8), (const, 0x0, 8)) | (unique, 0x10000291, 8) | (unique, 0x10000289, 8), (const, 0x0, 8) | inferred |
| 214 | 0x7277ac | (unique, 0x10000389, 8) = ptrsub((unique, 0x10000291, 8), (const, 0x0, 8)) | (unique, 0x10000389, 8) | (unique, 0x10000291, 8), (const, 0x0, 8) | inferred |
| 215 | 0x7277ac | (unique, 0xc200, 8) = ptrsub((unique, 0x10000389, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000389, 8), (const, 0x10, 8) | inferred |
| 216 | 0x7277b4 | *((unique, 0x10000479, 8)) = (unique, 0x10000632, 8) |  | (const, 0x1b1, 4), (unique, 0x10000479, 8), (unique, 0x10000632, 8) | exact |
| 217 | 0x7277b4 | (unique, 0x100000b9, 8) = ptrsub((const, 0x0, 8), (const, 0x938690, 8)) | (unique, 0x100000b9, 8) | (const, 0x0, 8), (const, 0x938690, 8) | inferred |
| 218 | 0x7277b4 | (unique, 0x100002a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002a1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 219 | 0x7277b4 | (unique, 0x10000399, 8) = ptrsub((unique, 0x100002a1, 8), (const, 0x0, 8)) | (unique, 0x10000399, 8) | (unique, 0x100002a1, 8), (const, 0x0, 8) | inferred |
| 220 | 0x7277b4 | (unique, 0x10000421, 8) = ptrsub((unique, 0x10000399, 8), (const, 0x0, 8)) | (unique, 0x10000421, 8) | (unique, 0x10000399, 8), (const, 0x0, 8) | inferred |
| 221 | 0x7277b4 | (unique, 0x10000479, 8) = ptrsub((unique, 0x10000421, 8), (const, 0x0, 8)) | (unique, 0x10000479, 8) | (unique, 0x10000421, 8), (const, 0x0, 8) | inferred |
| 222 | 0x7277b4 | (unique, 0x10000632, 8) = cast((unique, 0x100000b9, 8)) | (unique, 0x10000632, 8) | (unique, 0x100000b9, 8) | inferred |
| 223 | 0x7277b8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 224 | 0x7277b8 | if ((unique, 0x31600, 1)) goto (ram, 0x7277c4, 1) |  | (ram, 0x7277c4, 1), (unique, 0x31600, 1) | inferred |
| 225 | 0x7277c0 | (ram, 0x325aa0, 8)((unique, 0x1000063a, 8), (unique, 0x10000642, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000063a, 8), (unique, 0x10000642, 8) | inferred |
| 226 | 0x7277c0 | (unique, 0x1000063a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000063a, 8) | (register, 0x4000, 8) | inferred |
| 227 | 0x7277c0 | (unique, 0x10000642, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000642, 8) | (register, 0x40a0, 8) | inferred |
| 228 | 0x7277c4 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 229 | 0x7277c4 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 230 | 0x7277e0 | return (unique, 0x1000064a, 8) |  | (const, 0x0, 8), (unique, 0x1000064a, 8) | inferred |
| 231 | 0x7277e0 | (unique, 0x1000064a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000064a, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x7275c8\n0x7275f4"]
    BB1["Block 1\n0x727680\n0x727684"]
    BB2["Block 2\n0x727780\n0x727794"]
    BB3["Block 3\n0x727688\n0x72768c"]
    BB4["Block 4\n0x727690\n0x7276b8"]
    BB5["Block 5\n0x7275f8\n0x7275fc"]
    BB6["Block 6\n0x7276bc\n0x727718"]
    BB7["Block 7\n0x727718\n0x727718"]
    BB8["Block 8\n0x727718\n0x727724"]
    BB9["Block 9\n0x727600\n0x727604"]
    BB10["Block 10\n0x727728\n0x72777c"]
    BB11["Block 11\n0x727608\n0x72760c"]
    BB12["Block 12\n0x727610\n0x727668"]
    BB13["Block 13\n0x727798\n0x727798"]
    BB14["Block 14\n0x72766c\n0x72767c"]
    BB15["Block 15\n0x72779c\n0x7277b8"]
    BB16["Block 16\n0x7277bc\n0x7277c0"]
    BB17["Block 17\n0x7277c4\n0x7277e0"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB17
    BB3 -->|"branch false"| BB17
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB17
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB17
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB17
    BB11 -->|"branch false"| BB17
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7275c8 | 0x7275f4 | 0 | 2 |
| 1 | 0x727680 | 0x727684 | 1 | 2 |
| 2 | 0x727780 | 0x727794 | 1 | 1 |
| 3 | 0x727688 | 0x72768c | 1 | 2 |
| 4 | 0x727690 | 0x7276b8 | 1 | 1 |
| 5 | 0x7275f8 | 0x7275fc | 1 | 2 |
| 6 | 0x7276bc | 0x727718 | 1 | 2 |
| 7 | 0x727718 | 0x727718 | 1 | 1 |
| 8 | 0x727718 | 0x727724 | 2 | 1 |
| 9 | 0x727600 | 0x727604 | 1 | 2 |
| 10 | 0x727728 | 0x72777c | 1 | 1 |
| 11 | 0x727608 | 0x72760c | 1 | 2 |
| 12 | 0x727610 | 0x727668 | 1 | 2 |
| 13 | 0x727798 | 0x727798 | 1 | 1 |
| 14 | 0x72766c | 0x72767c | 1 | 1 |
| 15 | 0x72779c | 0x7277b8 | 2 | 2 |
| 16 | 0x7277bc | 0x7277c0 | 1 | 1 |
| 17 | 0x7277c4 | 0x7277e0 | 8 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x7275c8\n0x7275f7"]
    BB1["Block 1\n0x7275f8\n0x7275ff"]
    BB2["Block 2\n0x727600\n0x727607"]
    BB3["Block 3\n0x727608\n0x72760f"]
    BB4["Block 4\n0x727610\n0x72766b"]
    BB5["Block 5\n0x72766c\n0x72767f"]
    BB6["Block 6\n0x727680\n0x727687"]
    BB7["Block 7\n0x727688\n0x72768f"]
    BB8["Block 8\n0x727690\n0x7276bb"]
    BB9["Block 9\n0x7276bc\n0x727727"]
    BB10["Block 10\n0x727728\n0x72777f"]
    BB11["Block 11\n0x727780\n0x727797"]
    BB12["Block 12\n0x727798\n0x72779b"]
    BB13["Block 13\n0x72779c\n0x7277bb"]
    BB14["Block 14\n0x7277bc\n0x7277c3"]
    BB15["Block 15\n0x7277c4\n0x7277e3"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB15
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB12
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB13
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB15
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB15
    BB9 -->|"UNCONDITIONAL JUMP"| BB15
    BB10 -->|"UNCONDITIONAL JUMP"| BB15
    BB11 -->|"UNCONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7275c8 | 0x7275f7 | 12 |
| 1 | 0x7275f8 | 0x7275ff | 2 |
| 2 | 0x727600 | 0x727607 | 2 |
| 3 | 0x727608 | 0x72760f | 2 |
| 4 | 0x727610 | 0x72766b | 23 |
| 5 | 0x72766c | 0x72767f | 5 |
| 6 | 0x727680 | 0x727687 | 2 |
| 7 | 0x727688 | 0x72768f | 2 |
| 8 | 0x727690 | 0x7276bb | 11 |
| 9 | 0x7276bc | 0x727727 | 27 |
| 10 | 0x727728 | 0x72777f | 22 |
| 11 | 0x727780 | 0x727797 | 6 |
| 12 | 0x727798 | 0x72779b | 1 |
| 13 | 0x72779c | 0x7277bb | 8 |
| 14 | 0x7277bc | 0x7277c3 | 2 |
| 15 | 0x7277c4 | 0x7277e3 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 0 | 5 |
| 5 | 6 |
| 5 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 12 | 13 |
| 12 | 14 |
| 12 | 15 |
| 15 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iSubTaskType | int |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexFleeAnyMeans * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x10000429, 8) |
| global_write | addr: (register, 0x40a0, 8) |
| global_write | addr: (unique, 0x100004ed, 8) |
| global_write | addr: (unique, 0x100005ca, 8) |
| global_write | addr: (unique, 0x100004fd, 8) |
| global_write | addr: (unique, 0x1000050d, 8) |
| global_write | addr: (unique, 0x1000051d, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100005d2, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x100005fa, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32f320, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32f830, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x32d3a0, 8) |
| global_write | addr: (unique, 0x10000459, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x319750, 8) |
| global_write | addr: (unique, 0x10000612, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x1000062a, 8) |
| global_write | addr: (unique, 0xc200, 8) |

## Call Graph

```mermaid
flowchart LR
    CreateSubTask["CreateSubTask"]
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> CreateSubTask
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CreateSubTask
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    CreateSubTask -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CreateSubTask -->|"call"| RegisterReference_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplexCarDriveMission_callee["CTaskComplexCarDriveMission"]
    CreateSubTask -->|"call"| CTaskComplexCarDriveMission_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplexGoToPointShooting_callee["CTaskComplexGoToPointShooting"]
    CreateSubTask -->|"call"| CTaskComplexGoToPointShooting_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    rand_callee["rand"]
    CreateSubTask -->|"call"| rand_callee
    CTaskComplexWander_callee["CTaskComplexWander"]
    CreateSubTask -->|"call"| CTaskComplexWander_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplexStealCar_callee["CTaskComplexStealCar"]
    CreateSubTask -->|"call"| CTaskComplexStealCar_callee
    RegisterReference_callee["RegisterReference"]
    CreateSubTask -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ControlSubTask` | `CTaskComplexFleeAnyMeans` | `0x727950` |
| `CreateFirstSubTask` | `CTaskComplexFleeAnyMeans` | `0x727914` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x727614` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x727630` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x727674` | No | Yes | RegisterReference |
| `operator_new` | `CTask` | `0x32c460` | `0x727694` | No | Yes | operator_new |
| `CTaskComplexCarDriveMission` | `CTaskComplexCarDriveMission` | `0x32f320` | `0x7276b4` | No | Yes | CTaskComplexCarDriveMission |
| `operator_new` | `CTask` | `0x32c460` | `0x7276c0` | No | Yes | operator_new |
| `CTaskComplexGoToPointShooting` | `CTaskComplexGoToPointShooting` | `0x32f830` | `0x727720` | No | Yes | CTaskComplexGoToPointShooting |
| `operator_new` | `CTask` | `0x32c460` | `0x72772c` | No | Yes | operator_new |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x727734` | No | Yes | rand |
| `CTaskComplexWander` | `CTaskComplexWander` | `0x32d3a0` | `0x727768` | No | Yes | CTaskComplexWander |
| `operator_new` | `CTask` | `0x32c460` | `0x727784` | No | Yes | operator_new |
| `CTaskComplexStealCar` | `CTaskComplexStealCar` | `0x319750` | `0x727790` | No | Yes | CTaskComplexStealCar |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x7277c0` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882250` | — | — | INDIRECTION | No | Yes |
| `0x8f8518` | — | — | DATA | No | Yes |
| `0x727c68` | CTaskComplexFleeAnyMeans::ControlSubTask | CTaskComplexFleeAnyMeans | UNCONDITIONAL_CALL | Yes | Yes |
| `0x727940` | CTaskComplexFleeAnyMeans::CreateFirstSubTask | CTaskComplexFleeAnyMeans | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72794c` | CTaskComplexFleeAnyMeans::CreateFirstSubTask | CTaskComplexFleeAnyMeans | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CTaskComplexFleeAnyMeans::CreateSubTask | CTaskComplexFleeAnyMeans | WRITE | Yes | Yes |

## Class Context: `CTaskComplexFleeAnyMeans`

```mermaid
classDiagram
    class CTaskComplexFleeAnyMeans {
        CTaskComplexSmartFleeEntity super_CTaskComplexSmartFleeEntity
        bool m_bAttackWhileFleeing
        int m_iShootTime
        int m_iShootRecoverTime
        float m_fStealCarDist
        CTaskComplexFleeAnyMeans()
        CreateTask()
        CreateTask()
        CTaskComplexFleeAnyMeans()
        virtual ~CTaskComplexFleeAnyMeans()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9386f8`
