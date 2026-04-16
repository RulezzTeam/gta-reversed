# Function: `CreateSubTask`

> **Qualified Name:** `CTaskComplexRoadRage::CreateSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ebd1c` |
| **Signature** | `CTask * CreateSubTask(CTaskComplexRoadRage * this, int iSubTaskType, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexRoadRage` |
| **Class** | `CTaskComplexRoadRage` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 170 |
| **Body Range** | `0x6ebd1c` .. `0x6ebfc3` |

## Function Metadata

**Comment:**

TaskAttack.cpp:9852
DWARF DIE: eb95fc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateSubTask(CTaskComplexRoadRage * this, int iSubTaskType, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ebd1c
 * Qualified namespace: CTaskComplexRoadRage
 * Class / struct (namespace): CTaskComplexRoadRage
 * Signature: CTask * CreateSubTask(CTaskComplexRoadRage * this, int iSubTaskType, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexTurnToFaceEntityOrCoord @ 0x32c940 | CTaskComplexTurnToFaceEntityOrCoord
 * CALLEE: CTaskComplexLeaveCar @ 0x32f480 | CTaskComplexLeaveCar
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: CTaskSimpleShakeFist @ 0x331820 | CTaskSimpleShakeFist
 * CALLEE: CTaskComplexEnterCarAsDriver @ 0x32a870 | CTaskComplexEnterCarAsDriver
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CPed * | CPed
 * TYPE: CVehicle * | CVehicle
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: CTask * | CTask
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: byte | byte
 * TYPE: CTaskComplexTurnToFaceEntityOrCoord * | CTaskComplexTurnToFaceEntityOrCoord
 * TYPE: CTaskComplexLeaveCar * | CTaskComplexLeaveCar
 * TYPE: CTaskSimpleShakeFist * | CTaskSimpleShakeFist
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CTaskComplexRoadRage * | CTaskComplexRoadRage
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.cpp:9852
   DWARF DIE: eb95fc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateSubTask(CTaskComplexRoadRage * this, int iSubTaskType,
   CPed * pPed) */

CTask * __thiscall
CTaskComplexRoadRage::CreateSubTask(CTaskComplexRoadRage *this,int iSubTaskType,CPed *pPed)

{
  uint32 uVar1;
  CTaskComplexTurnToFaceEntityOrCoord *this_00;
  CTaskComplexLeaveCar *this_01;
  CTaskComplex *this_02;
  CTaskSimpleShakeFist *this_03;
  CTask *this_04;
  CTaskComplex *pCVar2;
  CTask **ppAddress;
  byte bVar3;
  CPed *pCVar4;
  CVehicle *this_05;
  float fVar5;
  
                    /* Unresolved local var: CTask * pSubTask@[???] */
  pCVar4 = this->m_pTargetPed;
  if (pCVar4 == (CPed *)0x0) {
    return (CTask *)0x0;
  }
  if (iSubTaskType < 0x38b) {
    if (iSubTaskType == 0x12e) {
      this_03 = CTask::operator_new(0x20);
      CTaskSimpleShakeFist::CTaskSimpleShakeFist(this_03);
      return (CTask *)this_03;
    }
    if (iSubTaskType != 0x2bd) {
      if (iSubTaskType != 0x2c0) {
        return (CTask *)0x0;
      }
      this_01 = CTask::operator_new(0x50);
      CTaskComplexLeaveCar::CTaskComplexLeaveCar(this_01,pPed->m_pMyVehicle,0,0,true,false);
      return (CTask *)this_01;
    }
    this_04 = CTask::operator_new(0x70);
    CTaskComplexEnterCarAsDriver::CTaskComplexEnterCarAsDriver
              ((CTaskComplexEnterCarAsDriver *)this_04,pPed->m_pMyVehicle);
    return this_04;
  }
  if (iSubTaskType < 1000) {
    if (iSubTaskType != 0x38b) {
      if (iSubTaskType != 0x398) {
        return (CTask *)0x0;
      }
      this_00 = CTask::operator_new(0x38);
      CTaskComplexTurnToFaceEntityOrCoord::CTaskComplexTurnToFaceEntityOrCoord
                (this_00,(CEntity *)this->m_pTargetPed,0.5,0.2);
      return (CTask *)this_00;
    }
    if (pCVar4->m_pMyVehicle != (CVehicle *)0x0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: float inflictorRadius@[???]
                       Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
      fVar5 = (CModelInfo::ms_modelInfoPtrs
               [(pCVar4->m_pMyVehicle->super_CPhysical).super_CEntity.m_nModelIndex]->m_pColModel->
              super_CBoundingBox).m_sphereBound.m_fRadius;
      this_02 = CTask::operator_new(0x60);
      this_05 = this->m_pTargetPed->m_pMyVehicle;
                    /* Begin: inline void
                       CTaskComplexSeekEntity(CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>
                       * this, CEntity * pEntity, int iMaxSeekTime, int iPeriod, float
                       fTargetRadius, float fSlowDownDistance, float
                       fFollowNodeThresholdHeightChange, bool8 bPlayTiredAnim, bool8
                       bFaceEntityWhenDone) */
      CTaskComplex::CTaskComplex(this_02);
      (this_02->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexSeekEntity_0092bdc8;
      pCVar2 = this_02 + 1;
      *(CVehicle **)&pCVar2->super_CTask = this_05;
      *(undefined8 *)((long)&this_02[1].m_pSubTask + 4) = 0x40000000;
      *(undefined4 *)((long)&this_02[2].super_CTask._vptr_CTask + 4) = 0x40000000;
      bVar3 = *(undefined1 *)((long)&this_02[3].m_pSubTask + 4);
      this_02[1].super_CTask.m_pParent = (CTask *)0x3e800004e20;
                    /* Begin: inline void
                       CEntitySeekPosCalculatorStandard(CEntitySeekPosCalculatorStandard * this) */
      *(byte *)((long)&this_02[3].m_pSubTask + 4) = bVar3 & 0xf0 | 3;
      this_02[3].super_CTask.m_pParent = (CTask *)&PTR_ComputeEntitySeekPos_0092be40;
      *(float *)&this_02[1].m_pSubTask = fVar5 + 1.0;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
      *(undefined2 *)&this_02[2].m_pSubTask = 0;
      this_02[2].super_CTask.m_pParent = (CTask *)0x0;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
      *(undefined2 *)((long)&this_02[3].super_CTask._vptr_CTask + 4) = 0;
      *(undefined8 *)((long)&this_02[2].m_pSubTask + 4) = 0;
      *(undefined4 *)&this_02[3].m_pSubTask = 6;
joined_r0x006ebf10:
      if (this_05 == (CVehicle *)0x0) {
        return &this_02->super_CTask;
      }
      CEntity::RegisterReference((CEntity *)this_05,(CEntity **)pCVar2);
      return &this_02->super_CTask;
    }
  }
  else if (iSubTaskType == 0x3eb) {
    if (pCVar4->m_pMyVehicle != (CVehicle *)0x0) {
      this_02 = CTask::operator_new(0x38);
      this_05 = this->m_pTargetPed->m_pMyVehicle;
                    /* Begin: inline void CTaskComplexDestroyCar(CTaskComplexDestroyCar * this,
                       CVehicle * pTargetVehicle, uint32 nDuckingConditions, uint32 nTimeToDuck,
                       uint32 nPercentageDuckChance) */
      CTaskComplex::CTaskComplex(this_02);
      (this_02->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexDestroyCar_00933ed8;
      pCVar2 = (CTaskComplex *)&this_02[1].super_CTask.m_pParent;
      *(CVehicle **)pCVar2 = this_05;
      this_02[1].m_pSubTask = (CTask *)0x0;
      *(undefined4 *)&this_02[2].super_CTask = 0;
      goto joined_r0x006ebf10;
    }
  }
  else if (iSubTaskType != 1000) {
    return (CTask *)0x0;
  }
  pCVar2 = CTask::operator_new(0x50);
  pCVar4 = this->m_pTargetPed;
                    /* Begin: inline void CTaskComplexKillPedOnFoot(CTaskComplexKillPedOnFoot *
                       this, CPed * pTargetPed, int32 nDuration, uint32 nDuckingConditions, uint32
                       nTimeToDuck, uint32 nPercentageDuckChance, Int32 nCompetence) */
  CTaskComplex::CTaskComplex(pCVar2);
  (pCVar2->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexKillPedOnFoot_00933c90;
  bVar3 = *(byte *)&pCVar2[1].super_CTask & 0x8b | 4;
  *(byte *)&pCVar2[1].super_CTask = bVar3;
  ppAddress = &pCVar2[1].super_CTask.m_pParent;
  *ppAddress = (CTask *)pCVar4;
  *(undefined1 *)((long)&pCVar2[2].super_CTask._vptr_CTask + 4) = 1;
  pCVar2[1].m_pSubTask = (CTask *)0x0;
  *(undefined4 *)&pCVar2[2].super_CTask = 0;
  *(undefined4 *)((long)&pCVar2[2].super_CTask.m_pParent + 4) = 0xffffffff;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  *(undefined2 *)&pCVar2[3].super_CTask = 0;
  pCVar2[2].m_pSubTask = (CTask *)0x0;
  if (pCVar4 != (CPed *)0x0) {
    CEntity::RegisterReference((CEntity *)pCVar4,(CEntity **)ppAddress);
    bVar3 = *(byte *)&pCVar2[1].super_CTask;
  }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  uVar1 = CTimer::m_snTimeInMilliseconds;
  *(byte *)&pCVar2[1].super_CTask = bVar3 & 0xf7;
  *(uint32 *)&pCVar2[2].super_CTask.m_pParent = uVar1;
  return &pCVar2->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ebd34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6ebd34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6ebd3c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x6ebd3c` | **CBRANCH** | `` | `(ram, 0x6ebd94, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6ebd48` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4008, 4), (const, 0x38b, 4)` | Signed integer less-than (<) |
| 5 | `0x6ebd48` | **CBRANCH** | `` | `(ram, 0x6ebd9c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x6ebd50` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4008, 4), (const, 0x3e8, 4)` | Signed integer less-than (<) |
| 7 | `0x6ebd50` | **CBRANCH** | `` | `(ram, 0x6ebddc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 8 | `0x6ebd54` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x38b, 4)` | Integer inequality comparison (!=) |
| 9 | `0x6ebd58` | **CBRANCH** | `` | `(ram, 0x6ebdf0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x6ebd5c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x398, 4)` | Integer inequality comparison (!=) |
| 11 | `0x6ebd60` | **CBRANCH** | `` | `(ram, 0x6ebfac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x6ebd68` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 13 | `0x6ebd68` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x6ebd74` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x6ebd74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6ebd8c` | **CALL** | `` | `(ram, 0x32c940, 8), (register, 0x4000, 8), (unique, 0x100006a2, 8), (...` | Direct function call |
| 17 | `0x6ebd8c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x6ebd8c` | **CAST** | `(unique, 0x100006a2, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 19 | `0x6ebd9c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x12e, 4)` | Integer equality comparison (==) |
| 20 | `0x6ebda0` | **CBRANCH** | `` | `(ram, 0x6ebea4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x6ebda4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x2bd, 4)` | Integer inequality comparison (!=) |
| 22 | `0x6ebda8` | **CBRANCH** | `` | `(ram, 0x6ebeb8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x6ebdac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x2c0, 4)` | Integer inequality comparison (!=) |
| 24 | `0x6ebdb0` | **CBRANCH** | `` | `(ram, 0x6ebfac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x6ebdb8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 26 | `0x6ebdb8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x6ebdbc` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x6ebdbc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6ebdd4` | **CALL** | `` | `(ram, 0x32f480, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 30 | `0x6ebdd4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x6ebddc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x3eb, 4)` | Integer equality comparison (==) |
| 32 | `0x6ebde0` | **CBRANCH** | `` | `(ram, 0x6ebed0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x6ebde4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x3e8, 4)` | Integer inequality comparison (!=) |
| 34 | `0x6ebde8` | **CBRANCH** | `` | `(ram, 0x6ebf20, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 35 | `0x6ebdf0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x6ebdf0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6ebdf4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 38 | `0x6ebdf4` | **CBRANCH** | `` | `(ram, 0x6ebf20, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 39 | `0x6ebdfc` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 40 | `0x6ebdfc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 41 | `0x6ebdfc` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6ebdfc` | **PTRSUB** | `(unique, 0x100002d1, 8)` | `(unique, 0x10000104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6ebdfc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100002d1, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6ebe08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 45 | `0x6ebe08` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6ebe08` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000dc, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x6ebe0c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x6ebe0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6ebe10` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 50 | `0x6ebe10` | **PTRSUB** | `(unique, 0x100002e9, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6ebe10` | **PTRSUB** | `(unique, 0x10000362, 8)` | `(unique, 0x100002e9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6ebe10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000362, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6ebe14` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x60, 8)` | Direct function call |
| 54 | `0x6ebe14` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x6ebe18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 56 | `0x6ebe18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6ebe24` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 58 | `0x6ebe28` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 59 | `0x6ebe28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6ebe2c` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 61 | `0x6ebe2c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x6ebe48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002f9, 8), (unique, 0x100006b2, 8)` | Store value to memory address |
| 63 | `0x6ebe48` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x6ebe48` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(const, 0x0, 8), (const, 0x92bdc8, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6ebe48` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x6ebe48` | **PTRSUB** | `(unique, 0x100002f9, 8)` | `(unique, 0x1000012c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6ebe48` | **CAST** | `(unique, 0x100006b2, 8)` | `(unique, 0x100000bc, 8)` | Type cast without changing bit representation |
| 68 | `0x6ebe50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006ba, 8), (register, 0x40a0, 8)` | Store value to memory address |
| 69 | `0x6ebe50` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x6ebe50` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x6ebe50` | **PTRSUB** | `(unique, 0x100005b6, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x6ebe50` | **CAST** | `(unique, 0x100006ba, 8)` | `(unique, 0x100005b6, 8)` | Type cast without changing bit representation |
| 73 | `0x6ebe54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x40000000, 8)` | Store value to memory address |
| 74 | `0x6ebe54` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x6ebe54` | **PTRADD** | `(unique, 0x100003ca, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x6ebe54` | **PTRSUB** | `(unique, 0x100003d2, 8)` | `(unique, 0x100003ca, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x6ebe54` | **INT_ADD** | `(unique, 0x100006ca, 8)` | `(unique, 0x100006c2, 8), (const, 0x4, 8)` | Integer addition |
| 78 | `0x6ebe54` | **CAST** | `(unique, 0x100006c2, 8)` | `(unique, 0x100003d2, 8)` | Type cast without changing bit representation |
| 79 | `0x6ebe54` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100006ca, 8)` | Type cast without changing bit representation |
| 80 | `0x6ebe58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000144, 8), (const, 0x40000000, 4)` | Store value to memory address |
| 81 | `0x6ebe58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x6ebe58` | **PTRADD** | `(unique, 0x100003e2, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x6ebe58` | **PTRSUB** | `(unique, 0x100003ea, 8)` | `(unique, 0x100003e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x6ebe58` | **PTRSUB** | `(unique, 0x100005be, 8)` | `(unique, 0x100003ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x6ebe58` | **INT_ADD** | `(unique, 0x100006da, 8)` | `(unique, 0x100006d2, 8), (const, 0x4, 8)` | Integer addition |
| 86 | `0x6ebe58` | **CAST** | `(unique, 0x100006d2, 8)` | `(unique, 0x100005be, 8)` | Type cast without changing bit representation |
| 87 | `0x6ebe58` | **CAST** | `(unique, 0x10000144, 8)` | `(unique, 0x100006da, 8)` | Type cast without changing bit representation |
| 88 | `0x6ebe5c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000015c, 8)` | Load value from memory address |
| 89 | `0x6ebe5c` | **PTRADD** | `(unique, 0x100003fa, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x6ebe5c` | **PTRSUB** | `(unique, 0x10000402, 8)` | `(unique, 0x100003fa, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x6ebe5c` | **INT_ADD** | `(unique, 0x100006ea, 8)` | `(unique, 0x100006e2, 8), (const, 0x4, 8)` | Integer addition |
| 92 | `0x6ebe5c` | **CAST** | `(unique, 0x100006e2, 8)` | `(unique, 0x10000402, 8)` | Type cast without changing bit representation |
| 93 | `0x6ebe5c` | **CAST** | `(unique, 0x1000015c, 8)` | `(unique, 0x100006ea, 8)` | Type cast without changing bit representation |
| 94 | `0x6ebe60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x3e800004e20, 8)` | Store value to memory address |
| 95 | `0x6ebe60` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x6ebe60` | **PTRADD** | `(unique, 0x10000412, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x6ebe60` | **PTRSUB** | `(unique, 0x1000041a, 8)` | `(unique, 0x10000412, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x6ebe60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000041a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x6ebe6c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf0, 1)` | Bitwise AND |
| 100 | `0x6ebe70` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Bitwise OR |
| 101 | `0x6ebe74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000184, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 102 | `0x6ebe74` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x6ebe74` | **PTRADD** | `(unique, 0x1000042a, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x6ebe74` | **PTRSUB** | `(unique, 0x10000432, 8)` | `(unique, 0x1000042a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x6ebe74` | **INT_ADD** | `(unique, 0x100006fa, 8)` | `(unique, 0x100006f2, 8), (const, 0x4, 8)` | Integer addition |
| 106 | `0x6ebe74` | **CAST** | `(unique, 0x100006f2, 8)` | `(unique, 0x10000432, 8)` | Type cast without changing bit representation |
| 107 | `0x6ebe74` | **CAST** | `(unique, 0x10000184, 8)` | `(unique, 0x100006fa, 8)` | Type cast without changing bit representation |
| 108 | `0x6ebe80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000702, 8)` | Store value to memory address |
| 109 | `0x6ebe80` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x6ebe80` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(const, 0x0, 8), (const, 0x92be40, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x6ebe80` | **PTRADD** | `(unique, 0x10000442, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x6ebe80` | **PTRSUB** | `(unique, 0x1000044a, 8)` | `(unique, 0x10000442, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x6ebe80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000044a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x6ebe80` | **CAST** | `(unique, 0x10000702, 8)` | `(unique, 0x100000c4, 8)` | Type cast without changing bit representation |
| 115 | `0x6ebe84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000070a, 8), (register, 0x5100, 4)` | Store value to memory address |
| 116 | `0x6ebe84` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x6ebe84` | **PTRADD** | `(unique, 0x1000045a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x6ebe84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000045a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x6ebe84` | **CAST** | `(unique, 0x1000070a, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 120 | `0x6ebe88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000712, 8), (const, 0x0, 2)` | Store value to memory address |
| 121 | `0x6ebe88` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x6ebe88` | **PTRADD** | `(unique, 0x1000046a, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x6ebe88` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000046a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x6ebe88` | **CAST** | `(unique, 0x10000712, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 125 | `0x6ebe8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 126 | `0x6ebe8c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x6ebe8c` | **PTRADD** | `(unique, 0x1000047a, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x6ebe8c` | **PTRSUB** | `(unique, 0x10000482, 8)` | `(unique, 0x1000047a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x6ebe8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000482, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x6ebe90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 131 | `0x6ebe90` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x6ebe90` | **PTRADD** | `(unique, 0x10000492, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 133 | `0x6ebe90` | **PTRSUB** | `(unique, 0x1000049a, 8)` | `(unique, 0x10000492, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x6ebe90` | **PTRSUB** | `(unique, 0x100005e6, 8)` | `(unique, 0x1000049a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x6ebe90` | **INT_ADD** | `(unique, 0x10000722, 8)` | `(unique, 0x1000071a, 8), (const, 0x4, 8)` | Integer addition |
| 136 | `0x6ebe90` | **CAST** | `(unique, 0x1000071a, 8)` | `(unique, 0x100005e6, 8)` | Type cast without changing bit representation |
| 137 | `0x6ebe90` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000722, 8)` | Type cast without changing bit representation |
| 138 | `0x6ebe94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 139 | `0x6ebe94` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x6ebe94` | **PTRADD** | `(unique, 0x100004aa, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 141 | `0x6ebe94` | **PTRSUB** | `(unique, 0x100004b2, 8)` | `(unique, 0x100004aa, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x6ebe94` | **INT_ADD** | `(unique, 0x10000732, 8)` | `(unique, 0x1000072a, 8), (const, 0x4, 8)` | Integer addition |
| 143 | `0x6ebe94` | **CAST** | `(unique, 0x1000072a, 8)` | `(unique, 0x100004b2, 8)` | Type cast without changing bit representation |
| 144 | `0x6ebe94` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000732, 8)` | Type cast without changing bit representation |
| 145 | `0x6ebe98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000073a, 8), (const, 0x6, 4)` | Store value to memory address |
| 146 | `0x6ebe98` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x6ebe98` | **PTRADD** | `(unique, 0x100004c2, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 148 | `0x6ebe98` | **PTRSUB** | `(unique, 0x100001e4, 8)` | `(unique, 0x100004c2, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x6ebe98` | **CAST** | `(unique, 0x1000073a, 8)` | `(unique, 0x100001e4, 8)` | Type cast without changing bit representation |
| 150 | `0x6ebea8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 151 | `0x6ebea8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x6ebeb0` | **CALL** | `` | `(ram, 0x331820, 8), (register, 0x4000, 8)` | Direct function call |
| 153 | `0x6ebeb0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x6ebebc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x70, 8)` | Direct function call |
| 155 | `0x6ebebc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x6ebec0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 157 | `0x6ebec0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x6ebec8` | **CALL** | `` | `(ram, 0x32a870, 8), (unique, 0x10000672, 8), (register, 0x4008, 8)` | Direct function call |
| 159 | `0x6ebec8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x6ebec8` | **CAST** | `(unique, 0x10000672, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 161 | `0x6ebed0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 162 | `0x6ebed0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x6ebed4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 164 | `0x6ebed4` | **CBRANCH** | `` | `(ram, 0x6ebf20, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 165 | `0x6ebedc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 166 | `0x6ebedc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x6ebee0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 168 | `0x6ebee0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x6ebee8` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 170 | `0x6ebee8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x6ebeec` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 172 | `0x6ebeec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x6ebf00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000349, 8), (unique, 0x10000682, 8)` | Store value to memory address |
| 174 | `0x6ebf00` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x6ebf00` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(const, 0x0, 8), (const, 0x933ed8, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x6ebf00` | **PTRSUB** | `(unique, 0x10000214, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x6ebf00` | **PTRSUB** | `(unique, 0x10000349, 8)` | `(unique, 0x10000214, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x6ebf00` | **CAST** | `(unique, 0x10000682, 8)` | `(unique, 0x100000d4, 8)` | Type cast without changing bit representation |
| 179 | `0x6ebf04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000692, 8), (register, 0x40a0, 8)` | Store value to memory address |
| 180 | `0x6ebf04` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x6ebf04` | **PTRADD** | `(unique, 0x100004d2, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 182 | `0x6ebf04` | **PTRSUB** | `(unique, 0x100004da, 8)` | `(unique, 0x100004d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x6ebf04` | **PTRSUB** | `(unique, 0x1000068a, 8)` | `(unique, 0x100004da, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x6ebf04` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x1000068a, 8)` | Type cast without changing bit representation |
| 185 | `0x6ebf04` | **CAST** | `(unique, 0x10000692, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 186 | `0x6ebf08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 187 | `0x6ebf08` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x6ebf08` | **PTRADD** | `(unique, 0x100004ea, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 189 | `0x6ebf08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004ea, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x6ebf0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000069a, 8), (const, 0x0, 4)` | Store value to memory address |
| 191 | `0x6ebf0c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x6ebf0c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 193 | `0x6ebf0c` | **PTRSUB** | `(unique, 0x100005fe, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x6ebf0c` | **CAST** | `(unique, 0x1000069a, 8)` | `(unique, 0x100005fe, 8)` | Type cast without changing bit representation |
| 195 | `0x6ebf10` | **INT_EQUAL** | `(unique, 0x100002c4, 1)` | `(unique, 0x100002b4, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 196 | `0x6ebf10` | **CBRANCH** | `` | `(ram, 0x6ebfac, 1), (unique, 0x100002c4, 1)` | Conditional branch based on boolean condition |
| 197 | `0x6ebf10` | **MULTIEQUAL** | `(unique, 0x100002b4, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x6ebf10` | **MULTIEQUAL** | `(unique, 0x100002bc, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x6ebf10` | **MULTIEQUAL** | `(unique, 0x100002c5, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x6ebf10` | **MULTIEQUAL** | `(unique, 0x100002cd, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x6ebf18` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000742, 8), (unique, 0x1000074a, 8)` | Direct function call |
| 202 | `0x6ebf18` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x100002cd, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x6ebf18` | **CAST** | `(unique, 0x10000742, 8)` | `(unique, 0x100002b4, 8)` | Type cast without changing bit representation |
| 204 | `0x6ebf18` | **CAST** | `(unique, 0x1000074a, 8)` | `(unique, 0x100002bc, 8)` | Type cast without changing bit representation |
| 205 | `0x6ebf24` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 206 | `0x6ebf24` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x6ebf28` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 208 | `0x6ebf28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x6ebf30` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 210 | `0x6ebf30` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x6ebf3c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000762, 8)` | Load value from memory address |
| 212 | `0x6ebf3c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 213 | `0x6ebf3c` | **PTRSUB** | `(unique, 0x10000606, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x6ebf3c` | **CAST** | `(unique, 0x10000762, 8)` | `(unique, 0x10000606, 8)` | Type cast without changing bit representation |
| 215 | `0x6ebf4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000351, 8), (unique, 0x1000076a, 8)` | Store value to memory address |
| 216 | `0x6ebf4c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x6ebf4c` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(const, 0x0, 8), (const, 0x933c90, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x6ebf4c` | **PTRSUB** | `(unique, 0x10000244, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x6ebf4c` | **PTRSUB** | `(unique, 0x10000351, 8)` | `(unique, 0x10000244, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x6ebf4c` | **CAST** | `(unique, 0x1000076a, 8)` | `(unique, 0x100000cc, 8)` | Type cast without changing bit representation |
| 221 | `0x6ebf50` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (const, 0x8b, 1)` | Bitwise AND |
| 222 | `0x6ebf58` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24900, 1), (const, 0x4, 1)` | Bitwise OR |
| 223 | `0x6ebf5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000772, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 224 | `0x6ebf5c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x6ebf5c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 226 | `0x6ebf5c` | **PTRSUB** | `(unique, 0x1000060e, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x6ebf5c` | **CAST** | `(unique, 0x10000772, 8)` | `(unique, 0x1000060e, 8)` | Type cast without changing bit representation |
| 228 | `0x6ebf60` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x1000077a, 8)` | Store value to memory address |
| 229 | `0x6ebf60` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x6ebf60` | **PTRADD** | `(unique, 0x10000512, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 231 | `0x6ebf60` | **PTRSUB** | `(unique, 0x1000051a, 8)` | `(unique, 0x10000512, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x6ebf60` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x1000051a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x6ebf60` | **CAST** | `(unique, 0x1000077a, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 234 | `0x6ebf64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000025c, 8), (const, 0x1, 1)` | Store value to memory address |
| 235 | `0x6ebf64` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x6ebf64` | **PTRADD** | `(unique, 0x1000052a, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 237 | `0x6ebf64` | **PTRSUB** | `(unique, 0x10000532, 8)` | `(unique, 0x1000052a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x6ebf64` | **PTRSUB** | `(unique, 0x1000061e, 8)` | `(unique, 0x10000532, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x6ebf64` | **INT_ADD** | `(unique, 0x1000078a, 8)` | `(unique, 0x10000782, 8), (const, 0x4, 8)` | Integer addition |
| 240 | `0x6ebf64` | **CAST** | `(unique, 0x10000782, 8)` | `(unique, 0x1000061e, 8)` | Type cast without changing bit representation |
| 241 | `0x6ebf64` | **CAST** | `(unique, 0x1000025c, 8)` | `(unique, 0x1000078a, 8)` | Type cast without changing bit representation |
| 242 | `0x6ebf6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 243 | `0x6ebf6c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x6ebf6c` | **PTRADD** | `(unique, 0x10000542, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 245 | `0x6ebf6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000542, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x6ebf70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000792, 8), (const, 0x0, 4)` | Store value to memory address |
| 247 | `0x6ebf70` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x6ebf70` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 249 | `0x6ebf70` | **PTRSUB** | `(unique, 0x1000062e, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x6ebf70` | **CAST** | `(unique, 0x10000792, 8)` | `(unique, 0x1000062e, 8)` | Type cast without changing bit representation |
| 251 | `0x6ebf74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 252 | `0x6ebf74` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x6ebf74` | **PTRADD** | `(unique, 0x1000055a, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 254 | `0x6ebf74` | **PTRSUB** | `(unique, 0x10000562, 8)` | `(unique, 0x1000055a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x6ebf74` | **PTRSUB** | `(unique, 0x10000636, 8)` | `(unique, 0x10000562, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x6ebf74` | **INT_ADD** | `(unique, 0x100007a2, 8)` | `(unique, 0x1000079a, 8), (const, 0x4, 8)` | Integer addition |
| 257 | `0x6ebf74` | **CAST** | `(unique, 0x1000079a, 8)` | `(unique, 0x10000636, 8)` | Type cast without changing bit representation |
| 258 | `0x6ebf74` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100007a2, 8)` | Type cast without changing bit representation |
| 259 | `0x6ebf78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007aa, 8), (const, 0x0, 2)` | Store value to memory address |
| 260 | `0x6ebf78` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x6ebf78` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 262 | `0x6ebf78` | **PTRSUB** | `(unique, 0x10000646, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x6ebf78` | **CAST** | `(unique, 0x100007aa, 8)` | `(unique, 0x10000646, 8)` | Type cast without changing bit representation |
| 264 | `0x6ebf7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 265 | `0x6ebf7c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x6ebf7c` | **PTRADD** | `(unique, 0x1000057a, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 267 | `0x6ebf7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000057a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x6ebf80` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 269 | `0x6ebf80` | **CBRANCH** | `` | `(ram, 0x6ebf90, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 270 | `0x6ebf88` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100007b2, 8), (unique, 0x100007ba, 8)` | Direct function call |
| 271 | `0x6ebf88` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x6ebf88` | **CAST** | `(unique, 0x100007b2, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 273 | `0x6ebf88` | **CAST** | `(unique, 0x100007ba, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 274 | `0x6ebf8c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100007c2, 8)` | Load value from memory address |
| 275 | `0x6ebf8c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 276 | `0x6ebf8c` | **PTRSUB** | `(unique, 0x1000064e, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x6ebf8c` | **CAST** | `(unique, 0x100007c2, 8)` | `(unique, 0x1000064e, 8)` | Type cast without changing bit representation |
| 278 | `0x6ebf90` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x59b00, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x6ebf90` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x6ebf90` | **COPY** | `(unique, 0x10000666, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 281 | `0x6ebf9c` | **INT_AND** | `(unique, 0x24900, 1)` | `(register, 0x4040, 1), (const, 0xf7, 1)` | Bitwise AND |
| 282 | `0x6ebfa4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007ca, 8), (unique, 0x24900, 1)` | Store value to memory address |
| 283 | `0x6ebfa4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x6ebfa4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 285 | `0x6ebfa4` | **PTRSUB** | `(unique, 0x10000656, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x6ebfa4` | **CAST** | `(unique, 0x100007ca, 8)` | `(unique, 0x10000656, 8)` | Type cast without changing bit representation |
| 287 | `0x6ebfa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007d2, 8), (unique, 0x10000666, 4)` | Store value to memory address |
| 288 | `0x6ebfa8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x6ebfa8` | **PTRADD** | `(unique, 0x1000059a, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 290 | `0x6ebfa8` | **PTRSUB** | `(unique, 0x100005a2, 8)` | `(unique, 0x1000059a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x6ebfa8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005a2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x6ebfa8` | **CAST** | `(unique, 0x100007d2, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 293 | `0x6ebfac` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 294 | `0x6ebfac` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 295 | `0x6ebfac` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 296 | `0x6ebfac` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 297 | `0x6ebfac` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 298 | `0x6ebfac` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 299 | `0x6ebfac` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 300 | `0x6ebfac` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 301 | `0x6ebfac` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x100002c5, 8)` | Direct copy/assignment of a value |
| 302 | `0x6ebfac` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x100002c5, 8)` | Direct copy/assignment of a value |
| 303 | `0x6ebfac` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 304 | `0x6ebfac` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 305 | `0x6ebfc0` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100007da, 8)` | Return from current function |
| 306 | `0x6ebfc0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 307 | `0x6ebfc0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 308 | `0x6ebfc0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 309 | `0x6ebfc0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 310 | `0x6ebfc0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 311 | `0x6ebfc0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 312 | `0x6ebfc0` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000066a, 8)` | Return from current function |
| 313 | `0x6ebfc0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 314 | `0x6ebfc0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 315 | `0x6ebfc0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 316 | `0x6ebfc0` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000067a, 8)` | Return from current function |
| 317 | `0x6ebfc0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 318 | `0x6ebfc0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 319 | `0x6ebfc0` | **COPY** | `(ram, 0xcdc558, 4)` | `(unique, 0x100002cd, 4)` | Direct copy/assignment of a value |
| 320 | `0x6ebfc0` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000075a, 8)` | Return from current function |
| 321 | `0x6ebfc0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 322 | `0x6ebfc0` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000752, 8)` | Return from current function |
| 323 | `0x6ebfc0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 324 | `0x6ebfc0` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100006aa, 8)` | Return from current function |
| 325 | `0x6ebfc0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 326 | `0x6ebfc0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 327 | `0x6ebfc0` | **CAST** | `(unique, 0x1000066a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 328 | `0x6ebfc0` | **CAST** | `(unique, 0x1000067a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 329 | `0x6ebfc0` | **CAST** | `(unique, 0x100006aa, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 330 | `0x6ebfc0` | **PTRSUB** | `(unique, 0x10000752, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 331 | `0x6ebfc0` | **PTRSUB** | `(unique, 0x1000075a, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 332 | `0x6ebfc0` | **PTRSUB** | `(unique, 0x100007da, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SLESS | Signed integer less-than (<) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar4 | (register, 0x4040, 8) | ? | — | 25 | 1498 | 1473 |
| pCVar4 | (register, 0x40a0, 8) | ? | — | 259 | 1737 | 1478 |
| this_05 | (unique, 0x100002b4, 8) | ? | — | 393 | 1723 | 1330 |
| this_05 | (register, 0x40a0, 8) | ? | — | 368 | 1521 | 1153 |
| this_05 | (register, 0x40a0, 8) | ? | — | 174 | 1521 | 1347 |
| fVar5 | (register, 0x5100, 4) | ? | — | 153 | 168 | 15 |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 41 | 422 | 381 |
| this_04 | (register, 0x4000, 8) | ? | — | 449 | 1697 | 1248 |
| pCVar2 | (unique, 0x100002bc, 8) | ? | — | 1522 | 1724 | 202 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 109 | 1666 | 1557 |
| pCVar2 | (register, 0x4008, 8) | ? | — | 1522 | 1701 | 179 |
| pCVar2 | (register, 0x4008, 8) | ? | — | 1522 | 1673 | 151 |
| pPed | (register, 0x4010, 8) | ? | — | 1465 | 1497 | 32 |
| ppAddress | (register, 0x4008, 8) | ? | — | 290 | 1738 | 1448 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 203 | 1249 | 1046 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 316 | 1267 | 951 |
| bVar3 | (unique, 0x59b00, 1) | ? | — | 287 | 1267 | 980 |
| bVar3 | (register, 0x4040, 1) | ? | — | 1267 | 1269 | 2 |
| this_00 | (register, 0x4000, 8) | ? | — | 84 | 1599 | 1515 |
| this_01 | (register, 0x4000, 8) | ? | — | 431 | 1579 | 1148 |
| this_02 | (unique, 0x100002c5, 8) | ? | — | 1524 | 1594 | 70 |
| this_02 | (register, 0x4000, 8) | ? | — | 363 | 1646 | 1283 |
| this_02 | (register, 0x4000, 8) | ? | — | 159 | 1639 | 1480 |
| this_03 | (register, 0x4000, 8) | ? | — | 458 | 1569 | 1111 |
| uVar1 | (unique, 0x10000666, 4) | ? | — | 331 | 1695 | 1364 |
| this | (register, 0x4000, 8) | ? | — | 1463 | 1505 | 42 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iSubTaskType | int | 1 |
| pPed | CPed * | 1 |
| this | CTaskComplexRoadRage * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this_04 | CTask * | (register, 0x4000, 8) |
| pCVar2 | CTaskComplex * | (register, 0x4000, 8) |
| this_00 | CTaskComplexTurnToFaceEntityOrCoord * | (register, 0x4000, 8) |
| this_01 | CTaskComplexLeaveCar * | (register, 0x4000, 8) |
| this_02 | CTaskComplex * | (register, 0x4000, 8) |
| this_02 | CTaskComplex * | (register, 0x4000, 8) |
| this_03 | CTaskSimpleShakeFist * | (register, 0x4000, 8) |
| this | CTaskComplexRoadRage * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_05 | (unique, 0x100002b4, 8) | 0x6ebf10 | INT_EQUAL@0x6ebf10, CAST@0x6ebf18 |
| pCVar2 | (unique, 0x100002bc, 8) | 0x6ebf10 | CAST@0x6ebf18 |
| bVar3 | (register, 0x4040, 1) | 0x6ebf90 | INT_AND@0x6ebf9c |
| this_02 | (unique, 0x100002c5, 8) | 0x6ebf10 | COPY@0x6ebfac, COPY@0x6ebfac |

### SSA Def-Use Graph

Nodes: 26 | Edges: 112

## Decompiler AST

Nodes: 695 | Edges: 694

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ebd1c | — |
| block_1 | BlockNode | B1 | 0x6ebd94 | — |
| block_2 | BlockNode | B2 | 0x6ebd40 | — |
| block_3 | BlockNode | B3 | 0x6ebd9c | — |
| block_4 | BlockNode | B4 | 0x6ebea4 | — |
| block_5 | BlockNode | B5 | 0x6ebda4 | — |
| block_6 | BlockNode | B6 | 0x6ebeb8 | — |
| block_7 | BlockNode | B7 | 0x6ebdac | — |
| block_8 | BlockNode | B8 | 0x6ebdb4 | — |
| block_9 | BlockNode | B9 | 0x6ebfac | — |
| block_10 | BlockNode | B10 | 0x6ebd4c | — |
| block_11 | BlockNode | B11 | 0x6ebddc | — |
| block_12 | BlockNode | B12 | 0x6ebed0 | — |
| block_13 | BlockNode | B13 | 0x6ebed8 | — |
| block_14 | BlockNode | B14 | 0x6ebde4 | — |
| block_15 | BlockNode | B15 | 0x6ebfac | — |
| block_16 | BlockNode | B16 | 0x6ebd54 | — |
| block_17 | BlockNode | B17 | 0x6ebd5c | — |
| block_18 | BlockNode | B18 | 0x6ebd64 | — |
| block_19 | BlockNode | B19 | 0x6ebfac | — |
| block_20 | BlockNode | B20 | 0x6ebdf0 | — |
| block_21 | BlockNode | B21 | 0x6ebdf8 | — |
| block_22 | BlockNode | B22 | 0x6ebf10 | — |
| block_23 | BlockNode | B23 | 0x6ebf14 | — |
| block_24 | BlockNode | B24 | 0x6ebfac | — |
| block_25 | BlockNode | B25 | 0x6ebf20 | — |
| block_26 | BlockNode | B26 | 0x6ebf84 | — |
| block_27 | BlockNode | B27 | 0x6ebf90 | — |
| stmt_0 | StmtNode | load | 0x6ebd34 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6ebd34 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6ebd3c | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x6ebd3c | 3 |
| expr_7 | ExprNode | None (ram, 0x6ebd94, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x6ebd48 | 4 |
| expr_9 | ExprNode | (unique, 0x2b00, 1) (register, 0x4008, 4), (const, 0x38b, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x6ebd48 | 5 |
| expr_11 | ExprNode | None (ram, 0x6ebd9c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x6ebd50 | 6 |
| expr_13 | ExprNode | (unique, 0x2800, 1) (register, 0x4008, 4), (const, 0x3e8, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x6ebd50 | 7 |
| expr_15 | ExprNode | None (ram, 0x6ebddc, 1), (unique, 0x2800, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x6ebd54 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x38b, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x6ebd58 | 9 |
| expr_19 | ExprNode | None (ram, 0x6ebdf0, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x6ebd5c | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x398, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x6ebd60 | 11 |
| expr_23 | ExprNode | None (ram, 0x6ebfac, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | call | 0x6ebd68 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6ebd68 | 13 |
| expr_27 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x54, 4) | — | — |
| stmt_28 | StmtNode | load | 0x6ebd74 | 14 |
| expr_29 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6ebd74 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_32 | StmtNode | call | 0x6ebd8c | 16 |
| expr_33 | ExprNode | None (ram, 0x32c940, 8), (register, 0x4000, 8), (unique, 0x100006a2, 8), (con... | — | — |
| stmt_34 | StmtNode | assignment | 0x6ebd8c | 17 |
| expr_35 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6b, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6ebd8c | 18 |
| expr_37 | ExprNode | (unique, 0x100006a2, 8) (register, 0x4008, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6ebd9c | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x12e, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x6ebda0 | 20 |
| expr_41 | ExprNode | None (ram, 0x6ebea4, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x6ebda4 | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x2bd, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x6ebda8 | 22 |
| expr_45 | ExprNode | None (ram, 0x6ebeb8, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x6ebdac | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x2c0, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x6ebdb0 | 24 |
| expr_49 | ExprNode | None (ram, 0x6ebfac, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | call | 0x6ebdb8 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6ebdb8 | 26 |
| expr_53 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1af, 4) | — | — |
| stmt_54 | StmtNode | load | 0x6ebdbc | 27 |
| expr_55 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6ebdbc | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x708, 8) | — | — |
| stmt_58 | StmtNode | call | 0x6ebdd4 | 29 |
| expr_59 | ExprNode | None (ram, 0x32f480, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_60 | StmtNode | assignment | 0x6ebdd4 | 30 |
| expr_61 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1bb, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6ebddc | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x3eb, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x6ebde0 | 32 |
| expr_65 | ExprNode | None (ram, 0x6ebed0, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x6ebde4 | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x3e8, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x6ebde8 | 34 |
| expr_69 | ExprNode | None (ram, 0x6ebf20, 1), (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | load | 0x6ebdf0 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6ebdf0 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x708, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6ebdf4 | 37 |
| expr_75 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x6ebdf4 | 38 |
| expr_77 | ExprNode | None (ram, 0x6ebf20, 1), (unique, 0x31600, 1) | — | — |
| stmt_78 | StmtNode | load | 0x6ebdfc | 39 |
| expr_79 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6ebdfc | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_82 | StmtNode | assignment | 0x6ebdfc | 41 |
| expr_83 | ExprNode | (unique, 0x10000104, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6ebdfc | 42 |
| expr_85 | ExprNode | (unique, 0x100002d1, 8) (unique, 0x10000104, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6ebdfc | 43 |
| expr_87 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100002d1, 8), (const, 0x32, 8) | — | — |
| stmt_88 | StmtNode | load | 0x6ebe08 | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6ebe08 | 45 |
| expr_91 | ExprNode | (unique, 0x100000dc, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6ebe08 | 46 |
| expr_93 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000dc, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_94 | StmtNode | load | 0x6ebe0c | 47 |
| expr_95 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6ebe0c | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_98 | StmtNode | load | 0x6ebe10 | 49 |
| expr_99 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6ebe10 | 50 |
| expr_101 | ExprNode | (unique, 0x100002e9, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6ebe10 | 51 |
| expr_103 | ExprNode | (unique, 0x10000362, 8) (unique, 0x100002e9, 8), (const, 0x18, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6ebe10 | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000362, 8), (const, 0xc, 8) | — | — |
| stmt_106 | StmtNode | call | 0x6ebe14 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x60, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6ebe14 | 54 |
| expr_109 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x9f, 4) | — | — |
| stmt_110 | StmtNode | load | 0x6ebe18 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6ebe18 | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6ebe24 | 57 |
| expr_115 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (const, 0x3f800000, 4) | — | — |
| stmt_116 | StmtNode | load | 0x6ebe28 | 58 |
| expr_117 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6ebe28 | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x708, 8) | — | — |
| stmt_120 | StmtNode | call | 0x6ebe2c | 60 |
| expr_121 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6ebe2c | 61 |
| expr_123 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb0, 4) | — | — |
| stmt_124 | StmtNode | store | 0x6ebe48 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002f9, 8), (unique, 0x100006b2, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6ebe48 | 63 |
| expr_127 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x6ebe48 | 64 |
| expr_129 | ExprNode | (unique, 0x100000bc, 8) (const, 0x0, 8), (const, 0x92bdc8, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6ebe48 | 65 |
| expr_131 | ExprNode | (unique, 0x1000012c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6ebe48 | 66 |
| expr_133 | ExprNode | (unique, 0x100002f9, 8) (unique, 0x1000012c, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6ebe48 | 67 |
| expr_135 | ExprNode | (unique, 0x100006b2, 8) (unique, 0x100000bc, 8) | — | — |
| stmt_136 | StmtNode | store | 0x6ebe50 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006ba, 8), (register, 0x40a0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6ebe50 | 69 |
| expr_139 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc4, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6ebe50 | 70 |
| expr_141 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6ebe50 | 71 |
| expr_143 | ExprNode | (unique, 0x100005b6, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6ebe50 | 72 |
| expr_145 | ExprNode | (unique, 0x100006ba, 8) (unique, 0x100005b6, 8) | — | — |
| stmt_146 | StmtNode | store | 0x6ebe54 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x40000000, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6ebe54 | 74 |
| expr_149 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc7, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6ebe54 | 75 |
| expr_151 | ExprNode | (unique, 0x100003ca, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6ebe54 | 76 |
| expr_153 | ExprNode | (unique, 0x100003d2, 8) (unique, 0x100003ca, 8), (const, 0x10, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6ebe54 | 77 |
| expr_155 | ExprNode | (unique, 0x100006ca, 8) (unique, 0x100006c2, 8), (const, 0x4, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6ebe54 | 78 |
| expr_157 | ExprNode | (unique, 0x100006c2, 8) (unique, 0x100003d2, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6ebe54 | 79 |
| expr_159 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100006ca, 8) | — | — |
| stmt_160 | StmtNode | store | 0x6ebe58 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000144, 8), (const, 0x40000000, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6ebe58 | 81 |
| expr_163 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc9, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x6ebe58 | 82 |
| expr_165 | ExprNode | (unique, 0x100003e2, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6ebe58 | 83 |
| expr_167 | ExprNode | (unique, 0x100003ea, 8) (unique, 0x100003e2, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6ebe58 | 84 |
| expr_169 | ExprNode | (unique, 0x100005be, 8) (unique, 0x100003ea, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6ebe58 | 85 |
| expr_171 | ExprNode | (unique, 0x100006da, 8) (unique, 0x100006d2, 8), (const, 0x4, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6ebe58 | 86 |
| expr_173 | ExprNode | (unique, 0x100006d2, 8) (unique, 0x100005be, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6ebe58 | 87 |
| expr_175 | ExprNode | (unique, 0x10000144, 8) (unique, 0x100006da, 8) | — | — |
| stmt_176 | StmtNode | load | 0x6ebe5c | 88 |
| expr_177 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000015c, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6ebe5c | 89 |
| expr_179 | ExprNode | (unique, 0x100003fa, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6ebe5c | 90 |
| expr_181 | ExprNode | (unique, 0x10000402, 8) (unique, 0x100003fa, 8), (const, 0x10, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6ebe5c | 91 |
| expr_183 | ExprNode | (unique, 0x100006ea, 8) (unique, 0x100006e2, 8), (const, 0x4, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6ebe5c | 92 |
| expr_185 | ExprNode | (unique, 0x100006e2, 8) (unique, 0x10000402, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6ebe5c | 93 |
| expr_187 | ExprNode | (unique, 0x1000015c, 8) (unique, 0x100006ea, 8) | — | — |
| stmt_188 | StmtNode | store | 0x6ebe60 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x3e800004e20, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6ebe60 | 95 |
| expr_191 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xce, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x6ebe60 | 96 |
| expr_193 | ExprNode | (unique, 0x10000412, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6ebe60 | 97 |
| expr_195 | ExprNode | (unique, 0x1000041a, 8) (unique, 0x10000412, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6ebe60 | 98 |
| expr_197 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000041a, 8), (const, 0x8, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6ebe6c | 99 |
| expr_199 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xf0, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x6ebe70 | 100 |
| expr_201 | ExprNode | (unique, 0x59b00, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_202 | StmtNode | store | 0x6ebe74 | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000184, 8), (unique, 0x59b00, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x6ebe74 | 102 |
| expr_205 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd8, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x6ebe74 | 103 |
| expr_207 | ExprNode | (unique, 0x1000042a, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6ebe74 | 104 |
| expr_209 | ExprNode | (unique, 0x10000432, 8) (unique, 0x1000042a, 8), (const, 0x10, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6ebe74 | 105 |
| expr_211 | ExprNode | (unique, 0x100006fa, 8) (unique, 0x100006f2, 8), (const, 0x4, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6ebe74 | 106 |
| expr_213 | ExprNode | (unique, 0x100006f2, 8) (unique, 0x10000432, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6ebe74 | 107 |
| expr_215 | ExprNode | (unique, 0x10000184, 8) (unique, 0x100006fa, 8) | — | — |
| stmt_216 | StmtNode | store | 0x6ebe80 | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000702, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6ebe80 | 109 |
| expr_219 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe4, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x6ebe80 | 110 |
| expr_221 | ExprNode | (unique, 0x100000c4, 8) (const, 0x0, 8), (const, 0x92be40, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6ebe80 | 111 |
| expr_223 | ExprNode | (unique, 0x10000442, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6ebe80 | 112 |
| expr_225 | ExprNode | (unique, 0x1000044a, 8) (unique, 0x10000442, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6ebe80 | 113 |
| expr_227 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000044a, 8), (const, 0x8, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6ebe80 | 114 |
| expr_229 | ExprNode | (unique, 0x10000702, 8) (unique, 0x100000c4, 8) | — | — |
| stmt_230 | StmtNode | store | 0x6ebe84 | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000070a, 8), (register, 0x5100, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x6ebe84 | 116 |
| expr_233 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe6, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x6ebe84 | 117 |
| expr_235 | ExprNode | (unique, 0x1000045a, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x6ebe84 | 118 |
| expr_237 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000045a, 8), (const, 0x10, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6ebe84 | 119 |
| expr_239 | ExprNode | (unique, 0x1000070a, 8) (unique, 0xc000, 8) | — | — |
| stmt_240 | StmtNode | store | 0x6ebe88 | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000712, 8), (const, 0x0, 2) | — | — |
| stmt_242 | StmtNode | assignment | 0x6ebe88 | 121 |
| expr_243 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xea, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x6ebe88 | 122 |
| expr_245 | ExprNode | (unique, 0x1000046a, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x6ebe88 | 123 |
| expr_247 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000046a, 8), (const, 0x10, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6ebe88 | 124 |
| expr_249 | ExprNode | (unique, 0x10000712, 8) (unique, 0xbe00, 8) | — | — |
| stmt_250 | StmtNode | store | 0x6ebe8c | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x6ebe8c | 126 |
| expr_253 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xed, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x6ebe8c | 127 |
| expr_255 | ExprNode | (unique, 0x1000047a, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6ebe8c | 128 |
| expr_257 | ExprNode | (unique, 0x10000482, 8) (unique, 0x1000047a, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6ebe8c | 129 |
| expr_259 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000482, 8), (const, 0x8, 8) | — | — |
| stmt_260 | StmtNode | store | 0x6ebe90 | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_262 | StmtNode | assignment | 0x6ebe90 | 131 |
| expr_263 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf1, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x6ebe90 | 132 |
| expr_265 | ExprNode | (unique, 0x10000492, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x6ebe90 | 133 |
| expr_267 | ExprNode | (unique, 0x1000049a, 8) (unique, 0x10000492, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x6ebe90 | 134 |
| expr_269 | ExprNode | (unique, 0x100005e6, 8) (unique, 0x1000049a, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x6ebe90 | 135 |
| expr_271 | ExprNode | (unique, 0x10000722, 8) (unique, 0x1000071a, 8), (const, 0x4, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6ebe90 | 136 |
| expr_273 | ExprNode | (unique, 0x1000071a, 8) (unique, 0x100005e6, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x6ebe90 | 137 |
| expr_275 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000722, 8) | — | — |
| stmt_276 | StmtNode | store | 0x6ebe94 | 138 |
| expr_277 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x6ebe94 | 139 |
| expr_279 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf5, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x6ebe94 | 140 |
| expr_281 | ExprNode | (unique, 0x100004aa, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x6ebe94 | 141 |
| expr_283 | ExprNode | (unique, 0x100004b2, 8) (unique, 0x100004aa, 8), (const, 0x10, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x6ebe94 | 142 |
| expr_285 | ExprNode | (unique, 0x10000732, 8) (unique, 0x1000072a, 8), (const, 0x4, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x6ebe94 | 143 |
| expr_287 | ExprNode | (unique, 0x1000072a, 8) (unique, 0x100004b2, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x6ebe94 | 144 |
| expr_289 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000732, 8) | — | — |
| stmt_290 | StmtNode | store | 0x6ebe98 | 145 |
| expr_291 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000073a, 8), (const, 0x6, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x6ebe98 | 146 |
| expr_293 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf7, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x6ebe98 | 147 |
| expr_295 | ExprNode | (unique, 0x100004c2, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x6ebe98 | 148 |
| expr_297 | ExprNode | (unique, 0x100001e4, 8) (unique, 0x100004c2, 8), (const, 0x10, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x6ebe98 | 149 |
| expr_299 | ExprNode | (unique, 0x1000073a, 8) (unique, 0x100001e4, 8) | — | — |
| stmt_300 | StmtNode | call | 0x6ebea8 | 150 |
| expr_301 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x6ebea8 | 151 |
| expr_303 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1ca, 4) | — | — |
| stmt_304 | StmtNode | call | 0x6ebeb0 | 152 |
| expr_305 | ExprNode | None (ram, 0x331820, 8), (register, 0x4000, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x6ebeb0 | 153 |
| expr_307 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1cd, 4) | — | — |
| stmt_308 | StmtNode | call | 0x6ebebc | 154 |
| expr_309 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x70, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x6ebebc | 155 |
| expr_311 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1c1, 4) | — | — |
| stmt_312 | StmtNode | load | 0x6ebec0 | 156 |
| expr_313 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x6ebec0 | 157 |
| expr_315 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x708, 8) | — | — |
| stmt_316 | StmtNode | call | 0x6ebec8 | 158 |
| expr_317 | ExprNode | None (ram, 0x32a870, 8), (unique, 0x10000672, 8), (register, 0x4008, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x6ebec8 | 159 |
| expr_319 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1c6, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x6ebec8 | 160 |
| expr_321 | ExprNode | (unique, 0x10000672, 8) (register, 0x4000, 8) | — | — |
| stmt_322 | StmtNode | load | 0x6ebed0 | 161 |
| expr_323 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x6ebed0 | 162 |
| expr_325 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x708, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x6ebed4 | 163 |
| expr_327 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | branch | 0x6ebed4 | 164 |
| expr_329 | ExprNode | None (ram, 0x6ebf20, 1), (unique, 0x31600, 1) | — | — |
| stmt_330 | StmtNode | call | 0x6ebedc | 165 |
| expr_331 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x6ebedc | 166 |
| expr_333 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x16b, 4) | — | — |
| stmt_334 | StmtNode | load | 0x6ebee0 | 167 |
| expr_335 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x6ebee0 | 168 |
| expr_337 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_338 | StmtNode | load | 0x6ebee8 | 169 |
| expr_339 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x6ebee8 | 170 |
| expr_341 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x708, 8) | — | — |
| stmt_342 | StmtNode | call | 0x6ebeec | 171 |
| expr_343 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x6ebeec | 172 |
| expr_345 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x172, 4) | — | — |
| stmt_346 | StmtNode | store | 0x6ebf00 | 173 |
| expr_347 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000349, 8), (unique, 0x10000682, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x6ebf00 | 174 |
| expr_349 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x17f, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x6ebf00 | 175 |
| expr_351 | ExprNode | (unique, 0x100000d4, 8) (const, 0x0, 8), (const, 0x933ed8, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x6ebf00 | 176 |
| expr_353 | ExprNode | (unique, 0x10000214, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x6ebf00 | 177 |
| expr_355 | ExprNode | (unique, 0x10000349, 8) (unique, 0x10000214, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x6ebf00 | 178 |
| expr_357 | ExprNode | (unique, 0x10000682, 8) (unique, 0x100000d4, 8) | — | — |
| stmt_358 | StmtNode | store | 0x6ebf04 | 179 |
| expr_359 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000692, 8), (register, 0x40a0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x6ebf04 | 180 |
| expr_361 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x182, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x6ebf04 | 181 |
| expr_363 | ExprNode | (unique, 0x100004d2, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x6ebf04 | 182 |
| expr_365 | ExprNode | (unique, 0x100004da, 8) (unique, 0x100004d2, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x6ebf04 | 183 |
| expr_367 | ExprNode | (unique, 0x1000068a, 8) (unique, 0x100004da, 8), (const, 0x8, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x6ebf04 | 184 |
| expr_369 | ExprNode | (register, 0x4008, 8) (unique, 0x1000068a, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x6ebf04 | 185 |
| expr_371 | ExprNode | (unique, 0x10000692, 8) (register, 0x4008, 8) | — | — |
| stmt_372 | StmtNode | store | 0x6ebf08 | 186 |
| expr_373 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x6ebf08 | 187 |
| expr_375 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x185, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x6ebf08 | 188 |
| expr_377 | ExprNode | (unique, 0x100004ea, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x6ebf08 | 189 |
| expr_379 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004ea, 8), (const, 0x10, 8) | — | — |
| stmt_380 | StmtNode | store | 0x6ebf0c | 190 |
| expr_381 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000069a, 8), (const, 0x0, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x6ebf0c | 191 |
| expr_383 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x188, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x6ebf0c | 192 |
| expr_385 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x6ebf0c | 193 |
| expr_387 | ExprNode | (unique, 0x100005fe, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x6ebf0c | 194 |
| expr_389 | ExprNode | (unique, 0x1000069a, 8) (unique, 0x100005fe, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x6ebf10 | 195 |
| expr_391 | ExprNode | (unique, 0x100002c4, 1) (unique, 0x100002b4, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | branch | 0x6ebf10 | 196 |
| expr_393 | ExprNode | None (ram, 0x6ebfac, 1), (unique, 0x100002c4, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x6ebf10 | 197 |
| expr_395 | ExprNode | (unique, 0x100002b4, 8) (register, 0x40a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x6ebf10 | 198 |
| expr_397 | ExprNode | (unique, 0x100002bc, 8) (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x6ebf10 | 199 |
| expr_399 | ExprNode | (unique, 0x100002c5, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x6ebf10 | 200 |
| expr_401 | ExprNode | (unique, 0x100002cd, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_402 | StmtNode | call | 0x6ebf18 | 201 |
| expr_403 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000742, 8), (unique, 0x1000074a, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x6ebf18 | 202 |
| expr_405 | ExprNode | (ram, 0xcdc558, 4) (unique, 0x100002cd, 4), (const, 0xfd, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x6ebf18 | 203 |
| expr_407 | ExprNode | (unique, 0x10000742, 8) (unique, 0x100002b4, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x6ebf18 | 204 |
| expr_409 | ExprNode | (unique, 0x1000074a, 8) (unique, 0x100002bc, 8) | — | — |
| stmt_410 | StmtNode | call | 0x6ebf24 | 205 |
| expr_411 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x6ebf24 | 206 |
| expr_413 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x101, 4) | — | — |
| stmt_414 | StmtNode | load | 0x6ebf28 | 207 |
| expr_415 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x6ebf28 | 208 |
| expr_417 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_418 | StmtNode | call | 0x6ebf30 | 209 |
| expr_419 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x6ebf30 | 210 |
| expr_421 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x106, 4) | — | — |
| stmt_422 | StmtNode | load | 0x6ebf3c | 211 |
| expr_423 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000762, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x6ebf3c | 212 |
| expr_425 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x6ebf3c | 213 |
| expr_427 | ExprNode | (unique, 0x10000606, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x6ebf3c | 214 |
| expr_429 | ExprNode | (unique, 0x10000762, 8) (unique, 0x10000606, 8) | — | — |
| stmt_430 | StmtNode | store | 0x6ebf4c | 215 |
| expr_431 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000351, 8), (unique, 0x1000076a, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x6ebf4c | 216 |
| expr_433 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x117, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x6ebf4c | 217 |
| expr_435 | ExprNode | (unique, 0x100000cc, 8) (const, 0x0, 8), (const, 0x933c90, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x6ebf4c | 218 |
| expr_437 | ExprNode | (unique, 0x10000244, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x6ebf4c | 219 |
| expr_439 | ExprNode | (unique, 0x10000351, 8) (unique, 0x10000244, 8), (const, 0x0, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x6ebf4c | 220 |
| expr_441 | ExprNode | (unique, 0x1000076a, 8) (unique, 0x100000cc, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x6ebf50 | 221 |
| expr_443 | ExprNode | (unique, 0x24900, 1) (unique, 0x4a100, 1), (const, 0x8b, 1) | — | — |
| stmt_444 | StmtNode | assignment | 0x6ebf58 | 222 |
| expr_445 | ExprNode | (unique, 0x59b00, 1) (unique, 0x24900, 1), (const, 0x4, 1) | — | — |
| stmt_446 | StmtNode | store | 0x6ebf5c | 223 |
| expr_447 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000772, 8), (unique, 0x59b00, 1) | — | — |
| stmt_448 | StmtNode | assignment | 0x6ebf5c | 224 |
| expr_449 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x11f, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x6ebf5c | 225 |
| expr_451 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x6ebf5c | 226 |
| expr_453 | ExprNode | (unique, 0x1000060e, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x6ebf5c | 227 |
| expr_455 | ExprNode | (unique, 0x10000772, 8) (unique, 0x1000060e, 8) | — | — |
| stmt_456 | StmtNode | store | 0x6ebf60 | 228 |
| expr_457 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x1000077a, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x6ebf60 | 229 |
| expr_459 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x122, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x6ebf60 | 230 |
| expr_461 | ExprNode | (unique, 0x10000512, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x6ebf60 | 231 |
| expr_463 | ExprNode | (unique, 0x1000051a, 8) (unique, 0x10000512, 8), (const, 0x0, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x6ebf60 | 232 |
| expr_465 | ExprNode | (register, 0x4008, 8) (unique, 0x1000051a, 8), (const, 0x8, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x6ebf60 | 233 |
| expr_467 | ExprNode | (unique, 0x1000077a, 8) (register, 0x40a0, 8) | — | — |
| stmt_468 | StmtNode | store | 0x6ebf64 | 234 |
| expr_469 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000025c, 8), (const, 0x1, 1) | — | — |
| stmt_470 | StmtNode | assignment | 0x6ebf64 | 235 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ebd34 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6ebd34 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x6ebd3c | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6ebd3c | if ((unique, 0x31600, 1)) goto (ram, 0x6ebd94, 1) |  | (ram, 0x6ebd94, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x6ebd48 | (unique, 0x2b00, 1) = int_sless((register, 0x4008, 4), (const, 0x38b, 4)) | (unique, 0x2b00, 1) | (register, 0x4008, 4), (const, 0x38b, 4) | inferred |
| 5 | 0x6ebd48 | if ((unique, 0x2b00, 1)) goto (ram, 0x6ebd9c, 1) |  | (ram, 0x6ebd9c, 1), (unique, 0x2b00, 1) | inferred |
| 6 | 0x6ebd50 | (unique, 0x2800, 1) = int_sless((register, 0x4008, 4), (const, 0x3e8, 4)) | (unique, 0x2800, 1) | (register, 0x4008, 4), (const, 0x3e8, 4) | inferred |
| 7 | 0x6ebd50 | if ((unique, 0x2800, 1)) goto (ram, 0x6ebddc, 1) |  | (ram, 0x6ebddc, 1), (unique, 0x2800, 1) | inferred |
| 8 | 0x6ebd54 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x38b, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x38b, 4) | inferred |
| 9 | 0x6ebd58 | if ((register, 0x108, 1)) goto (ram, 0x6ebdf0, 1) |  | (ram, 0x6ebdf0, 1), (register, 0x108, 1) | inferred |
| 10 | 0x6ebd5c | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x398, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x398, 4) | inferred |
| 11 | 0x6ebd60 | if ((register, 0x108, 1)) goto (ram, 0x6ebfac, 1) |  | (ram, 0x6ebfac, 1), (register, 0x108, 1) | inferred |
| 12 | 0x6ebd68 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 13 | 0x6ebd68 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x54, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x54, 4) | inferred |
| 14 | 0x6ebd74 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x6ebd74 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 16 | 0x6ebd8c | (ram, 0x32c940, 8)((register, 0x4000, 8), (unique, 0x100006a2, 8), (const, 0x3f000000, 4), (const, 0x3e4ccccd, 4)) |  | (ram, 0x32c940, 8), (register, 0x4000, 8), (unique, 0x100006a2, 8),... | inferred |
| 17 | 0x6ebd8c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6b, 4) | inferred |
| 18 | 0x6ebd8c | (unique, 0x100006a2, 8) = cast((register, 0x4008, 8)) | (unique, 0x100006a2, 8) | (register, 0x4008, 8) | inferred |
| 19 | 0x6ebd9c | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x12e, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x12e, 4) | inferred |
| 20 | 0x6ebda0 | if ((register, 0x108, 1)) goto (ram, 0x6ebea4, 1) |  | (ram, 0x6ebea4, 1), (register, 0x108, 1) | inferred |
| 21 | 0x6ebda4 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x2bd, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x2bd, 4) | inferred |
| 22 | 0x6ebda8 | if ((register, 0x108, 1)) goto (ram, 0x6ebeb8, 1) |  | (ram, 0x6ebeb8, 1), (register, 0x108, 1) | inferred |
| 23 | 0x6ebdac | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x2c0, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x2c0, 4) | inferred |
| 24 | 0x6ebdb0 | if ((register, 0x108, 1)) goto (ram, 0x6ebfac, 1) |  | (ram, 0x6ebfac, 1), (register, 0x108, 1) | inferred |
| 25 | 0x6ebdb8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 26 | 0x6ebdb8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1af, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1af, 4) | inferred |
| 27 | 0x6ebdbc | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x6ebdbc | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x708, 8) | inferred |
| 29 | 0x6ebdd4 | (ram, 0x32f480, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 4), (const, 0x0, 4), (const, 0x1, 1), (const, 0x0, 1)) |  | (ram, 0x32f480, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 30 | 0x6ebdd4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1bb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1bb, 4) | inferred |
| 31 | 0x6ebddc | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x3eb, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x3eb, 4) | inferred |
| 32 | 0x6ebde0 | if ((register, 0x108, 1)) goto (ram, 0x6ebed0, 1) |  | (ram, 0x6ebed0, 1), (register, 0x108, 1) | inferred |
| 33 | 0x6ebde4 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x3e8, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x3e8, 4) | inferred |
| 34 | 0x6ebde8 | if ((register, 0x108, 1)) goto (ram, 0x6ebf20, 1) |  | (ram, 0x6ebf20, 1), (register, 0x108, 1) | inferred |
| 35 | 0x6ebdf0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x6ebdf0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x708, 8) | inferred |
| 37 | 0x6ebdf4 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 38 | 0x6ebdf4 | if ((unique, 0x31600, 1)) goto (ram, 0x6ebf20, 1) |  | (ram, 0x6ebf20, 1), (unique, 0x31600, 1) | inferred |
| 39 | 0x6ebdfc | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 40 | 0x6ebdfc | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 41 | 0x6ebdfc | (unique, 0x10000104, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000104, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 42 | 0x6ebdfc | (unique, 0x100002d1, 8) = ptrsub((unique, 0x10000104, 8), (const, 0x0, 8)) | (unique, 0x100002d1, 8) | (unique, 0x10000104, 8), (const, 0x0, 8) | inferred |
| 43 | 0x6ebdfc | (unique, 0xbe00, 8) = ptrsub((unique, 0x100002d1, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002d1, 8), (const, 0x32, 8) | inferred |
| 44 | 0x6ebe08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 45 | 0x6ebe08 | (unique, 0x100000dc, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100000dc, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 46 | 0x6ebe08 | (unique, 0xe300, 8) = ptradd((unique, 0x100000dc, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000dc, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 47 | 0x6ebe0c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x6ebe0c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 49 | 0x6ebe10 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 50 | 0x6ebe10 | (unique, 0x100002e9, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002e9, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 51 | 0x6ebe10 | (unique, 0x10000362, 8) = ptrsub((unique, 0x100002e9, 8), (const, 0x18, 8)) | (unique, 0x10000362, 8) | (unique, 0x100002e9, 8), (const, 0x18, 8) | inferred |
| 52 | 0x6ebe10 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000362, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000362, 8), (const, 0xc, 8) | inferred |
| 53 | 0x6ebe14 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x60, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x60, 8) | inferred |
| 54 | 0x6ebe14 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9f, 4) | inferred |
| 55 | 0x6ebe18 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 56 | 0x6ebe18 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 57 | 0x6ebe24 | (register, 0x5100, 4) = float_add((register, 0x5100, 4), (const, 0x3f800000, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (const, 0x3f800000, 4) | inferred |
| 58 | 0x6ebe28 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 59 | 0x6ebe28 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x708, 8) | inferred |
| 60 | 0x6ebe2c | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 61 | 0x6ebe2c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb0, 4) | inferred |
| 62 | 0x6ebe48 | *((unique, 0x100002f9, 8)) = (unique, 0x100006b2, 8) |  | (const, 0x1b1, 4), (unique, 0x100002f9, 8), (unique, 0x100006b2, 8) | exact |
| 63 | 0x6ebe48 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc0, 4) | inferred |
| 64 | 0x6ebe48 | (unique, 0x100000bc, 8) = ptrsub((const, 0x0, 8), (const, 0x92bdc8, 8)) | (unique, 0x100000bc, 8) | (const, 0x0, 8), (const, 0x92bdc8, 8) | inferred |
| 65 | 0x6ebe48 | (unique, 0x1000012c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000012c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 66 | 0x6ebe48 | (unique, 0x100002f9, 8) = ptrsub((unique, 0x1000012c, 8), (const, 0x0, 8)) | (unique, 0x100002f9, 8) | (unique, 0x1000012c, 8), (const, 0x0, 8) | inferred |
| 67 | 0x6ebe48 | (unique, 0x100006b2, 8) = cast((unique, 0x100000bc, 8)) | (unique, 0x100006b2, 8) | (unique, 0x100000bc, 8) | inferred |
| 68 | 0x6ebe50 | *((unique, 0x100006ba, 8)) = (register, 0x40a0, 8) |  | (const, 0x1b1, 4), (unique, 0x100006ba, 8), (register, 0x40a0, 8) | exact |
| 69 | 0x6ebe50 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc4, 4) | inferred |
| 70 | 0x6ebe50 | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 71 | 0x6ebe50 | (unique, 0x100005b6, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100005b6, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 72 | 0x6ebe50 | (unique, 0x100006ba, 8) = cast((unique, 0x100005b6, 8)) | (unique, 0x100006ba, 8) | (unique, 0x100005b6, 8) | inferred |
| 73 | 0x6ebe54 | *((unique, 0xcb00, 8)) = (const, 0x40000000, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x40000000, 8) | exact |
| 74 | 0x6ebe54 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc7, 4) | inferred |
| 75 | 0x6ebe54 | (unique, 0x100003ca, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100003ca, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 76 | 0x6ebe54 | (unique, 0x100003d2, 8) = ptrsub((unique, 0x100003ca, 8), (const, 0x10, 8)) | (unique, 0x100003d2, 8) | (unique, 0x100003ca, 8), (const, 0x10, 8) | inferred |
| 77 | 0x6ebe54 | (unique, 0x100006ca, 8) = (unique, 0x100006c2, 8) + (const, 0x4, 8) | (unique, 0x100006ca, 8) | (unique, 0x100006c2, 8), (const, 0x4, 8) | exact |
| 78 | 0x6ebe54 | (unique, 0x100006c2, 8) = cast((unique, 0x100003d2, 8)) | (unique, 0x100006c2, 8) | (unique, 0x100003d2, 8) | inferred |
| 79 | 0x6ebe54 | (unique, 0xcb00, 8) = cast((unique, 0x100006ca, 8)) | (unique, 0xcb00, 8) | (unique, 0x100006ca, 8) | inferred |
| 80 | 0x6ebe58 | *((unique, 0x10000144, 8)) = (const, 0x40000000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000144, 8), (const, 0x40000000, 4) | exact |
| 81 | 0x6ebe58 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc9, 4) | inferred |
| 82 | 0x6ebe58 | (unique, 0x100003e2, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100003e2, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 83 | 0x6ebe58 | (unique, 0x100003ea, 8) = ptrsub((unique, 0x100003e2, 8), (const, 0x0, 8)) | (unique, 0x100003ea, 8) | (unique, 0x100003e2, 8), (const, 0x0, 8) | inferred |
| 84 | 0x6ebe58 | (unique, 0x100005be, 8) = ptrsub((unique, 0x100003ea, 8), (const, 0x0, 8)) | (unique, 0x100005be, 8) | (unique, 0x100003ea, 8), (const, 0x0, 8) | inferred |
| 85 | 0x6ebe58 | (unique, 0x100006da, 8) = (unique, 0x100006d2, 8) + (const, 0x4, 8) | (unique, 0x100006da, 8) | (unique, 0x100006d2, 8), (const, 0x4, 8) | exact |
| 86 | 0x6ebe58 | (unique, 0x100006d2, 8) = cast((unique, 0x100005be, 8)) | (unique, 0x100006d2, 8) | (unique, 0x100005be, 8) | inferred |
| 87 | 0x6ebe58 | (unique, 0x10000144, 8) = cast((unique, 0x100006da, 8)) | (unique, 0x10000144, 8) | (unique, 0x100006da, 8) | inferred |
| 88 | 0x6ebe5c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000015c, 8) | exact |
| 89 | 0x6ebe5c | (unique, 0x100003fa, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x100003fa, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 90 | 0x6ebe5c | (unique, 0x10000402, 8) = ptrsub((unique, 0x100003fa, 8), (const, 0x10, 8)) | (unique, 0x10000402, 8) | (unique, 0x100003fa, 8), (const, 0x10, 8) | inferred |
| 91 | 0x6ebe5c | (unique, 0x100006ea, 8) = (unique, 0x100006e2, 8) + (const, 0x4, 8) | (unique, 0x100006ea, 8) | (unique, 0x100006e2, 8), (const, 0x4, 8) | exact |
| 92 | 0x6ebe5c | (unique, 0x100006e2, 8) = cast((unique, 0x10000402, 8)) | (unique, 0x100006e2, 8) | (unique, 0x10000402, 8) | inferred |
| 93 | 0x6ebe5c | (unique, 0x1000015c, 8) = cast((unique, 0x100006ea, 8)) | (unique, 0x1000015c, 8) | (unique, 0x100006ea, 8) | inferred |
| 94 | 0x6ebe60 | *((unique, 0xc200, 8)) = (const, 0x3e800004e20, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x3e800004e20, 8) | exact |
| 95 | 0x6ebe60 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xce, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xce, 4) | inferred |
| 96 | 0x6ebe60 | (unique, 0x10000412, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000412, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 97 | 0x6ebe60 | (unique, 0x1000041a, 8) = ptrsub((unique, 0x10000412, 8), (const, 0x0, 8)) | (unique, 0x1000041a, 8) | (unique, 0x10000412, 8), (const, 0x0, 8) | inferred |
| 98 | 0x6ebe60 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000041a, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000041a, 8), (const, 0x8, 8) | inferred |
| 99 | 0x6ebe6c | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xf0, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xf0, 1) | inferred |
| 100 | 0x6ebe70 | (unique, 0x59b00, 1) = int_or((unique, 0x24300, 1), (const, 0x3, 1)) | (unique, 0x59b00, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 101 | 0x6ebe74 | *((unique, 0x10000184, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0x10000184, 8), (unique, 0x59b00, 1) | exact |
| 102 | 0x6ebe74 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd8, 4) | inferred |
| 103 | 0x6ebe74 | (unique, 0x1000042a, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x1000042a, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 104 | 0x6ebe74 | (unique, 0x10000432, 8) = ptrsub((unique, 0x1000042a, 8), (const, 0x10, 8)) | (unique, 0x10000432, 8) | (unique, 0x1000042a, 8), (const, 0x10, 8) | inferred |
| 105 | 0x6ebe74 | (unique, 0x100006fa, 8) = (unique, 0x100006f2, 8) + (const, 0x4, 8) | (unique, 0x100006fa, 8) | (unique, 0x100006f2, 8), (const, 0x4, 8) | exact |
| 106 | 0x6ebe74 | (unique, 0x100006f2, 8) = cast((unique, 0x10000432, 8)) | (unique, 0x100006f2, 8) | (unique, 0x10000432, 8) | inferred |
| 107 | 0x6ebe74 | (unique, 0x10000184, 8) = cast((unique, 0x100006fa, 8)) | (unique, 0x10000184, 8) | (unique, 0x100006fa, 8) | inferred |
| 108 | 0x6ebe80 | *((unique, 0xc200, 8)) = (unique, 0x10000702, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000702, 8) | exact |
| 109 | 0x6ebe80 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe4, 4) | inferred |
| 110 | 0x6ebe80 | (unique, 0x100000c4, 8) = ptrsub((const, 0x0, 8), (const, 0x92be40, 8)) | (unique, 0x100000c4, 8) | (const, 0x0, 8), (const, 0x92be40, 8) | inferred |
| 111 | 0x6ebe80 | (unique, 0x10000442, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x10000442, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 112 | 0x6ebe80 | (unique, 0x1000044a, 8) = ptrsub((unique, 0x10000442, 8), (const, 0x0, 8)) | (unique, 0x1000044a, 8) | (unique, 0x10000442, 8), (const, 0x0, 8) | inferred |
| 113 | 0x6ebe80 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000044a, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000044a, 8), (const, 0x8, 8) | inferred |
| 114 | 0x6ebe80 | (unique, 0x10000702, 8) = cast((unique, 0x100000c4, 8)) | (unique, 0x10000702, 8) | (unique, 0x100000c4, 8) | inferred |
| 115 | 0x6ebe84 | *((unique, 0x1000070a, 8)) = (register, 0x5100, 4) |  | (const, 0x1b1, 4), (unique, 0x1000070a, 8), (register, 0x5100, 4) | exact |
| 116 | 0x6ebe84 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe6, 4) | inferred |
| 117 | 0x6ebe84 | (unique, 0x1000045a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000045a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 118 | 0x6ebe84 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000045a, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x1000045a, 8), (const, 0x10, 8) | inferred |
| 119 | 0x6ebe84 | (unique, 0x1000070a, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000070a, 8) | (unique, 0xc000, 8) | inferred |
| 120 | 0x6ebe88 | *((unique, 0x10000712, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000712, 8), (const, 0x0, 2) | exact |
| 121 | 0x6ebe88 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xea, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xea, 4) | inferred |
| 122 | 0x6ebe88 | (unique, 0x1000046a, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000046a, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 123 | 0x6ebe88 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000046a, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000046a, 8), (const, 0x10, 8) | inferred |
| 124 | 0x6ebe88 | (unique, 0x10000712, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000712, 8) | (unique, 0xbe00, 8) | inferred |
| 125 | 0x6ebe8c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 126 | 0x6ebe8c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xed, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xed, 4) | inferred |
| 127 | 0x6ebe8c | (unique, 0x1000047a, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000047a, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 128 | 0x6ebe8c | (unique, 0x10000482, 8) = ptrsub((unique, 0x1000047a, 8), (const, 0x0, 8)) | (unique, 0x10000482, 8) | (unique, 0x1000047a, 8), (const, 0x0, 8) | inferred |
| 129 | 0x6ebe8c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000482, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000482, 8), (const, 0x8, 8) | inferred |
| 130 | 0x6ebe90 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 131 | 0x6ebe90 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf1, 4) | inferred |
| 132 | 0x6ebe90 | (unique, 0x10000492, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x10000492, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 133 | 0x6ebe90 | (unique, 0x1000049a, 8) = ptrsub((unique, 0x10000492, 8), (const, 0x0, 8)) | (unique, 0x1000049a, 8) | (unique, 0x10000492, 8), (const, 0x0, 8) | inferred |
| 134 | 0x6ebe90 | (unique, 0x100005e6, 8) = ptrsub((unique, 0x1000049a, 8), (const, 0x0, 8)) | (unique, 0x100005e6, 8) | (unique, 0x1000049a, 8), (const, 0x0, 8) | inferred |
| 135 | 0x6ebe90 | (unique, 0x10000722, 8) = (unique, 0x1000071a, 8) + (const, 0x4, 8) | (unique, 0x10000722, 8) | (unique, 0x1000071a, 8), (const, 0x4, 8) | exact |
| 136 | 0x6ebe90 | (unique, 0x1000071a, 8) = cast((unique, 0x100005e6, 8)) | (unique, 0x1000071a, 8) | (unique, 0x100005e6, 8) | inferred |
| 137 | 0x6ebe90 | (unique, 0xbe00, 8) = cast((unique, 0x10000722, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000722, 8) | inferred |
| 138 | 0x6ebe94 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 139 | 0x6ebe94 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf5, 4) | inferred |
| 140 | 0x6ebe94 | (unique, 0x100004aa, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100004aa, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 141 | 0x6ebe94 | (unique, 0x100004b2, 8) = ptrsub((unique, 0x100004aa, 8), (const, 0x10, 8)) | (unique, 0x100004b2, 8) | (unique, 0x100004aa, 8), (const, 0x10, 8) | inferred |
| 142 | 0x6ebe94 | (unique, 0x10000732, 8) = (unique, 0x1000072a, 8) + (const, 0x4, 8) | (unique, 0x10000732, 8) | (unique, 0x1000072a, 8), (const, 0x4, 8) | exact |
| 143 | 0x6ebe94 | (unique, 0x1000072a, 8) = cast((unique, 0x100004b2, 8)) | (unique, 0x1000072a, 8) | (unique, 0x100004b2, 8) | inferred |
| 144 | 0x6ebe94 | (unique, 0xcb00, 8) = cast((unique, 0x10000732, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000732, 8) | inferred |
| 145 | 0x6ebe98 | *((unique, 0x1000073a, 8)) = (const, 0x6, 4) |  | (const, 0x1b1, 4), (unique, 0x1000073a, 8), (const, 0x6, 4) | exact |
| 146 | 0x6ebe98 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf7, 4) | inferred |
| 147 | 0x6ebe98 | (unique, 0x100004c2, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x100004c2, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 148 | 0x6ebe98 | (unique, 0x100001e4, 8) = ptrsub((unique, 0x100004c2, 8), (const, 0x10, 8)) | (unique, 0x100001e4, 8) | (unique, 0x100004c2, 8), (const, 0x10, 8) | inferred |
| 149 | 0x6ebe98 | (unique, 0x1000073a, 8) = cast((unique, 0x100001e4, 8)) | (unique, 0x1000073a, 8) | (unique, 0x100001e4, 8) | inferred |
| 150 | 0x6ebea8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 151 | 0x6ebea8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1ca, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1ca, 4) | inferred |
| 152 | 0x6ebeb0 | (ram, 0x331820, 8)((register, 0x4000, 8)) |  | (ram, 0x331820, 8), (register, 0x4000, 8) | inferred |
| 153 | 0x6ebeb0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1cd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1cd, 4) | inferred |
| 154 | 0x6ebebc | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x70, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x70, 8) | inferred |
| 155 | 0x6ebebc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1c1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1c1, 4) | inferred |
| 156 | 0x6ebec0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 157 | 0x6ebec0 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x708, 8) | inferred |
| 158 | 0x6ebec8 | (ram, 0x32a870, 8)((unique, 0x10000672, 8), (register, 0x4008, 8)) |  | (ram, 0x32a870, 8), (unique, 0x10000672, 8), (register, 0x4008, 8) | inferred |
| 159 | 0x6ebec8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1c6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1c6, 4) | inferred |
| 160 | 0x6ebec8 | (unique, 0x10000672, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000672, 8) | (register, 0x4000, 8) | inferred |
| 161 | 0x6ebed0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 162 | 0x6ebed0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x708, 8) | inferred |
| 163 | 0x6ebed4 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 164 | 0x6ebed4 | if ((unique, 0x31600, 1)) goto (ram, 0x6ebf20, 1) |  | (ram, 0x6ebf20, 1), (unique, 0x31600, 1) | inferred |
| 165 | 0x6ebedc | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 166 | 0x6ebedc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x16b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x16b, 4) | inferred |
| 167 | 0x6ebee0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 168 | 0x6ebee0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 169 | 0x6ebee8 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 170 | 0x6ebee8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x708, 8) | inferred |
| 171 | 0x6ebeec | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 172 | 0x6ebeec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x172, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x172, 4) | inferred |
| 173 | 0x6ebf00 | *((unique, 0x10000349, 8)) = (unique, 0x10000682, 8) |  | (const, 0x1b1, 4), (unique, 0x10000349, 8), (unique, 0x10000682, 8) | exact |
| 174 | 0x6ebf00 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x17f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x17f, 4) | inferred |
| 175 | 0x6ebf00 | (unique, 0x100000d4, 8) = ptrsub((const, 0x0, 8), (const, 0x933ed8, 8)) | (unique, 0x100000d4, 8) | (const, 0x0, 8), (const, 0x933ed8, 8) | inferred |
| 176 | 0x6ebf00 | (unique, 0x10000214, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000214, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 177 | 0x6ebf00 | (unique, 0x10000349, 8) = ptrsub((unique, 0x10000214, 8), (const, 0x0, 8)) | (unique, 0x10000349, 8) | (unique, 0x10000214, 8), (const, 0x0, 8) | inferred |
| 178 | 0x6ebf00 | (unique, 0x10000682, 8) = cast((unique, 0x100000d4, 8)) | (unique, 0x10000682, 8) | (unique, 0x100000d4, 8) | inferred |
| 179 | 0x6ebf04 | *((unique, 0x10000692, 8)) = (register, 0x40a0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000692, 8), (register, 0x40a0, 8) | exact |
| 180 | 0x6ebf04 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x182, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x182, 4) | inferred |
| 181 | 0x6ebf04 | (unique, 0x100004d2, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100004d2, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 182 | 0x6ebf04 | (unique, 0x100004da, 8) = ptrsub((unique, 0x100004d2, 8), (const, 0x0, 8)) | (unique, 0x100004da, 8) | (unique, 0x100004d2, 8), (const, 0x0, 8) | inferred |
| 183 | 0x6ebf04 | (unique, 0x1000068a, 8) = ptrsub((unique, 0x100004da, 8), (const, 0x8, 8)) | (unique, 0x1000068a, 8) | (unique, 0x100004da, 8), (const, 0x8, 8) | inferred |
| 184 | 0x6ebf04 | (register, 0x4008, 8) = cast((unique, 0x1000068a, 8)) | (register, 0x4008, 8) | (unique, 0x1000068a, 8) | inferred |
| 185 | 0x6ebf04 | (unique, 0x10000692, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000692, 8) | (register, 0x4008, 8) | inferred |
| 186 | 0x6ebf08 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 187 | 0x6ebf08 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x185, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x185, 4) | inferred |
| 188 | 0x6ebf08 | (unique, 0x100004ea, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100004ea, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 189 | 0x6ebf08 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004ea, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100004ea, 8), (const, 0x10, 8) | inferred |
| 190 | 0x6ebf0c | *((unique, 0x1000069a, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000069a, 8), (const, 0x0, 4) | exact |
| 191 | 0x6ebf0c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x188, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x188, 4) | inferred |
| 192 | 0x6ebf0c | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 193 | 0x6ebf0c | (unique, 0x100005fe, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100005fe, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 194 | 0x6ebf0c | (unique, 0x1000069a, 8) = cast((unique, 0x100005fe, 8)) | (unique, 0x1000069a, 8) | (unique, 0x100005fe, 8) | inferred |
| 195 | 0x6ebf10 | (unique, 0x100002c4, 1) = int_equal((unique, 0x100002b4, 8), (const, 0x0, 8)) | (unique, 0x100002c4, 1) | (unique, 0x100002b4, 8), (const, 0x0, 8) | inferred |
| 196 | 0x6ebf10 | if ((unique, 0x100002c4, 1)) goto (ram, 0x6ebfac, 1) |  | (ram, 0x6ebfac, 1), (unique, 0x100002c4, 1) | inferred |
| 197 | 0x6ebf10 | (unique, 0x100002b4, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (unique, 0x100002b4, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 198 | 0x6ebf10 | (unique, 0x100002bc, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (unique, 0x100002bc, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 199 | 0x6ebf10 | (unique, 0x100002c5, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x100002c5, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 200 | 0x6ebf10 | (unique, 0x100002cd, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (unique, 0x100002cd, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 201 | 0x6ebf18 | (ram, 0x325aa0, 8)((unique, 0x10000742, 8), (unique, 0x1000074a, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000742, 8), (unique, 0x1000074a, 8) | inferred |
| 202 | 0x6ebf18 | (ram, 0xcdc558, 4) = indirect((unique, 0x100002cd, 4), (const, 0xfd, 4)) | (ram, 0xcdc558, 4) | (unique, 0x100002cd, 4), (const, 0xfd, 4) | inferred |
| 203 | 0x6ebf18 | (unique, 0x10000742, 8) = cast((unique, 0x100002b4, 8)) | (unique, 0x10000742, 8) | (unique, 0x100002b4, 8) | inferred |
| 204 | 0x6ebf18 | (unique, 0x1000074a, 8) = cast((unique, 0x100002bc, 8)) | (unique, 0x1000074a, 8) | (unique, 0x100002bc, 8) | inferred |
| 205 | 0x6ebf24 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 206 | 0x6ebf24 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x101, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x101, 4) | inferred |
| 207 | 0x6ebf28 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 208 | 0x6ebf28 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 209 | 0x6ebf30 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 210 | 0x6ebf30 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x106, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x106, 4) | inferred |
| 211 | 0x6ebf3c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000762, 8) | exact |
| 212 | 0x6ebf3c | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 213 | 0x6ebf3c | (unique, 0x10000606, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000606, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 214 | 0x6ebf3c | (unique, 0x10000762, 8) = cast((unique, 0x10000606, 8)) | (unique, 0x10000762, 8) | (unique, 0x10000606, 8) | inferred |
| 215 | 0x6ebf4c | *((unique, 0x10000351, 8)) = (unique, 0x1000076a, 8) |  | (const, 0x1b1, 4), (unique, 0x10000351, 8), (unique, 0x1000076a, 8) | exact |
| 216 | 0x6ebf4c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x117, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x117, 4) | inferred |
| 217 | 0x6ebf4c | (unique, 0x100000cc, 8) = ptrsub((const, 0x0, 8), (const, 0x933c90, 8)) | (unique, 0x100000cc, 8) | (const, 0x0, 8), (const, 0x933c90, 8) | inferred |
| 218 | 0x6ebf4c | (unique, 0x10000244, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000244, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 219 | 0x6ebf4c | (unique, 0x10000351, 8) = ptrsub((unique, 0x10000244, 8), (const, 0x0, 8)) | (unique, 0x10000351, 8) | (unique, 0x10000244, 8), (const, 0x0, 8) | inferred |
| 220 | 0x6ebf4c | (unique, 0x1000076a, 8) = cast((unique, 0x100000cc, 8)) | (unique, 0x1000076a, 8) | (unique, 0x100000cc, 8) | inferred |
| 221 | 0x6ebf50 | (unique, 0x24900, 1) = int_and((unique, 0x4a100, 1), (const, 0x8b, 1)) | (unique, 0x24900, 1) | (unique, 0x4a100, 1), (const, 0x8b, 1) | inferred |
| 222 | 0x6ebf58 | (unique, 0x59b00, 1) = int_or((unique, 0x24900, 1), (const, 0x4, 1)) | (unique, 0x59b00, 1) | (unique, 0x24900, 1), (const, 0x4, 1) | inferred |
| 223 | 0x6ebf5c | *((unique, 0x10000772, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0x10000772, 8), (unique, 0x59b00, 1) | exact |
| 224 | 0x6ebf5c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x11f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x11f, 4) | inferred |
| 225 | 0x6ebf5c | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 226 | 0x6ebf5c | (unique, 0x1000060e, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000060e, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 227 | 0x6ebf5c | (unique, 0x10000772, 8) = cast((unique, 0x1000060e, 8)) | (unique, 0x10000772, 8) | (unique, 0x1000060e, 8) | inferred |
| 228 | 0x6ebf60 | *((register, 0x4008, 8)) = (unique, 0x1000077a, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x1000077a, 8) | exact |
| 229 | 0x6ebf60 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x122, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x122, 4) | inferred |
| 230 | 0x6ebf60 | (unique, 0x10000512, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000512, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 231 | 0x6ebf60 | (unique, 0x1000051a, 8) = ptrsub((unique, 0x10000512, 8), (const, 0x0, 8)) | (unique, 0x1000051a, 8) | (unique, 0x10000512, 8), (const, 0x0, 8) | inferred |
| 232 | 0x6ebf60 | (register, 0x4008, 8) = ptrsub((unique, 0x1000051a, 8), (const, 0x8, 8)) | (register, 0x4008, 8) | (unique, 0x1000051a, 8), (const, 0x8, 8) | inferred |
| 233 | 0x6ebf60 | (unique, 0x1000077a, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000077a, 8) | (register, 0x40a0, 8) | inferred |
| 234 | 0x6ebf64 | *((unique, 0x1000025c, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x1000025c, 8), (const, 0x1, 1) | exact |
| 235 | 0x6ebf64 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x125, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x125, 4) | inferred |
| 236 | 0x6ebf64 | (unique, 0x1000052a, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000052a, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 237 | 0x6ebf64 | (unique, 0x10000532, 8) = ptrsub((unique, 0x1000052a, 8), (const, 0x0, 8)) | (unique, 0x10000532, 8) | (unique, 0x1000052a, 8), (const, 0x0, 8) | inferred |
| 238 | 0x6ebf64 | (unique, 0x1000061e, 8) = ptrsub((unique, 0x10000532, 8), (const, 0x0, 8)) | (unique, 0x1000061e, 8) | (unique, 0x10000532, 8), (const, 0x0, 8) | inferred |
| 239 | 0x6ebf64 | (unique, 0x1000078a, 8) = (unique, 0x10000782, 8) + (const, 0x4, 8) | (unique, 0x1000078a, 8) | (unique, 0x10000782, 8), (const, 0x4, 8) | exact |
| 240 | 0x6ebf64 | (unique, 0x10000782, 8) = cast((unique, 0x1000061e, 8)) | (unique, 0x10000782, 8) | (unique, 0x1000061e, 8) | inferred |
| 241 | 0x6ebf64 | (unique, 0x1000025c, 8) = cast((unique, 0x1000078a, 8)) | (unique, 0x1000025c, 8) | (unique, 0x1000078a, 8) | inferred |
| 242 | 0x6ebf6c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 243 | 0x6ebf6c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x129, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x129, 4) | inferred |
| 244 | 0x6ebf6c | (unique, 0x10000542, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000542, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 245 | 0x6ebf6c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000542, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000542, 8), (const, 0x10, 8) | inferred |
| 246 | 0x6ebf70 | *((unique, 0x10000792, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000792, 8), (const, 0x0, 4) | exact |
| 247 | 0x6ebf70 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x12c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x12c, 4) | inferred |
| 248 | 0x6ebf70 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 249 | 0x6ebf70 | (unique, 0x1000062e, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000062e, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 250 | 0x6ebf70 | (unique, 0x10000792, 8) = cast((unique, 0x1000062e, 8)) | (unique, 0x10000792, 8) | (unique, 0x1000062e, 8) | inferred |
| 251 | 0x6ebf74 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 252 | 0x6ebf74 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x12e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x12e, 4) | inferred |
| 253 | 0x6ebf74 | (unique, 0x1000055a, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000055a, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 254 | 0x6ebf74 | (unique, 0x10000562, 8) = ptrsub((unique, 0x1000055a, 8), (const, 0x0, 8)) | (unique, 0x10000562, 8) | (unique, 0x1000055a, 8), (const, 0x0, 8) | inferred |
| 255 | 0x6ebf74 | (unique, 0x10000636, 8) = ptrsub((unique, 0x10000562, 8), (const, 0x8, 8)) | (unique, 0x10000636, 8) | (unique, 0x10000562, 8), (const, 0x8, 8) | inferred |
| 256 | 0x6ebf74 | (unique, 0x100007a2, 8) = (unique, 0x1000079a, 8) + (const, 0x4, 8) | (unique, 0x100007a2, 8) | (unique, 0x1000079a, 8), (const, 0x4, 8) | exact |
| 257 | 0x6ebf74 | (unique, 0x1000079a, 8) = cast((unique, 0x10000636, 8)) | (unique, 0x1000079a, 8) | (unique, 0x10000636, 8) | inferred |
| 258 | 0x6ebf74 | (unique, 0xc000, 8) = cast((unique, 0x100007a2, 8)) | (unique, 0xc000, 8) | (unique, 0x100007a2, 8) | inferred |
| 259 | 0x6ebf78 | *((unique, 0x100007aa, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100007aa, 8), (const, 0x0, 2) | exact |
| 260 | 0x6ebf78 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x132, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x132, 4) | inferred |
| 261 | 0x6ebf78 | (unique, 0xbe00, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 262 | 0x6ebf78 | (unique, 0x10000646, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000646, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 263 | 0x6ebf78 | (unique, 0x100007aa, 8) = cast((unique, 0x10000646, 8)) | (unique, 0x100007aa, 8) | (unique, 0x10000646, 8) | inferred |
| 264 | 0x6ebf7c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 265 | 0x6ebf7c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x135, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x135, 4) | inferred |
| 266 | 0x6ebf7c | (unique, 0x1000057a, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000057a, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 267 | 0x6ebf7c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000057a, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000057a, 8), (const, 0x10, 8) | inferred |
| 268 | 0x6ebf80 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 269 | 0x6ebf80 | if ((unique, 0x31600, 1)) goto (ram, 0x6ebf90, 1) |  | (ram, 0x6ebf90, 1), (unique, 0x31600, 1) | inferred |
| 270 | 0x6ebf88 | (ram, 0x325aa0, 8)((unique, 0x100007b2, 8), (unique, 0x100007ba, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100007b2, 8), (unique, 0x100007ba, 8) | inferred |
| 271 | 0x6ebf88 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x13a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x13a, 4) | inferred |
| 272 | 0x6ebf88 | (unique, 0x100007b2, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100007b2, 8) | (register, 0x40a0, 8) | inferred |
| 273 | 0x6ebf88 | (unique, 0x100007ba, 8) = cast((register, 0x4008, 8)) | (unique, 0x100007ba, 8) | (register, 0x4008, 8) | inferred |
| 274 | 0x6ebf8c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100007c2, 8) | exact |
| 275 | 0x6ebf8c | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 276 | 0x6ebf8c | (unique, 0x1000064e, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000064e, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 277 | 0x6ebf8c | (unique, 0x100007c2, 8) = cast((unique, 0x1000064e, 8)) | (unique, 0x100007c2, 8) | (unique, 0x1000064e, 8) | inferred |
| 278 | 0x6ebf90 | (register, 0x4040, 1) = phi((unique, 0x59b00, 1), (unique, 0x4a100, 1)) | (register, 0x4040, 1) | (unique, 0x59b00, 1), (unique, 0x4a100, 1) | inferred |
| 279 | 0x6ebf90 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 280 | 0x6ebf90 | (unique, 0x10000666, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000666, 4) | (ram, 0xcdc558, 4) | inferred |
| 281 | 0x6ebf9c | (unique, 0x24900, 1) = int_and((register, 0x4040, 1), (const, 0xf7, 1)) | (unique, 0x24900, 1) | (register, 0x4040, 1), (const, 0xf7, 1) | inferred |
| 282 | 0x6ebfa4 | *((unique, 0x100007ca, 8)) = (unique, 0x24900, 1) |  | (const, 0x1b1, 4), (unique, 0x100007ca, 8), (unique, 0x24900, 1) | exact |
| 283 | 0x6ebfa4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x149, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x149, 4) | inferred |
| 284 | 0x6ebfa4 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 285 | 0x6ebfa4 | (unique, 0x10000656, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000656, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 286 | 0x6ebfa4 | (unique, 0x100007ca, 8) = cast((unique, 0x10000656, 8)) | (unique, 0x100007ca, 8) | (unique, 0x10000656, 8) | inferred |
| 287 | 0x6ebfa8 | *((unique, 0x100007d2, 8)) = (unique, 0x10000666, 4) |  | (const, 0x1b1, 4), (unique, 0x100007d2, 8), (unique, 0x10000666, 4) | exact |
| 288 | 0x6ebfa8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x14b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x14b, 4) | inferred |
| 289 | 0x6ebfa8 | (unique, 0x1000059a, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000059a, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 290 | 0x6ebfa8 | (unique, 0x100005a2, 8) = ptrsub((unique, 0x1000059a, 8), (const, 0x0, 8)) | (unique, 0x100005a2, 8) | (unique, 0x1000059a, 8), (const, 0x0, 8) | inferred |
| 291 | 0x6ebfa8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005a2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100005a2, 8), (const, 0x8, 8) | inferred |
| 292 | 0x6ebfa8 | (unique, 0x100007d2, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100007d2, 8) | (unique, 0xc000, 8) | inferred |
| 293 | 0x6ebfac | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 294 | 0x6ebfac | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 295 | 0x6ebfac | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 296 | 0x6ebfac | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 297 | 0x6ebfac | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 298 | 0x6ebfac | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 299 | 0x6ebfac | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 300 | 0x6ebfac | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 301 | 0x6ebfac | (register, 0x4000, 8) = copy((unique, 0x100002c5, 8)) | (register, 0x4000, 8) | (unique, 0x100002c5, 8) | inferred |
| 302 | 0x6ebfac | (register, 0x4000, 8) = copy((unique, 0x100002c5, 8)) | (register, 0x4000, 8) | (unique, 0x100002c5, 8) | inferred |
| 303 | 0x6ebfac | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 304 | 0x6ebfac | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 305 | 0x6ebfc0 | return (unique, 0x100007da, 8) |  | (const, 0x0, 8), (unique, 0x100007da, 8) | inferred |
| 306 | 0x6ebfc0 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 307 | 0x6ebfc0 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 308 | 0x6ebfc0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 309 | 0x6ebfc0 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 310 | 0x6ebfc0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 311 | 0x6ebfc0 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 312 | 0x6ebfc0 | return (unique, 0x1000066a, 8) |  | (const, 0x0, 8), (unique, 0x1000066a, 8) | inferred |
| 313 | 0x6ebfc0 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 314 | 0x6ebfc0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 315 | 0x6ebfc0 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 316 | 0x6ebfc0 | return (unique, 0x1000067a, 8) |  | (const, 0x0, 8), (unique, 0x1000067a, 8) | inferred |
| 317 | 0x6ebfc0 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 318 | 0x6ebfc0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 319 | 0x6ebfc0 | (ram, 0xcdc558, 4) = copy((unique, 0x100002cd, 4)) | (ram, 0xcdc558, 4) | (unique, 0x100002cd, 4) | inferred |
| 320 | 0x6ebfc0 | return (unique, 0x1000075a, 8) |  | (const, 0x0, 8), (unique, 0x1000075a, 8) | inferred |
| 321 | 0x6ebfc0 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 322 | 0x6ebfc0 | return (unique, 0x10000752, 8) |  | (const, 0x0, 8), (unique, 0x10000752, 8) | inferred |
| 323 | 0x6ebfc0 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 324 | 0x6ebfc0 | return (unique, 0x100006aa, 8) |  | (const, 0x0, 8), (unique, 0x100006aa, 8) | inferred |
| 325 | 0x6ebfc0 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 326 | 0x6ebfc0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 327 | 0x6ebfc0 | (unique, 0x1000066a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000066a, 8) | (register, 0x4000, 8) | inferred |
| 328 | 0x6ebfc0 | (unique, 0x1000067a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000067a, 8) | (register, 0x4000, 8) | inferred |
| 329 | 0x6ebfc0 | (unique, 0x100006aa, 8) = cast((register, 0x4000, 8)) | (unique, 0x100006aa, 8) | (register, 0x4000, 8) | inferred |
| 330 | 0x6ebfc0 | (unique, 0x10000752, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000752, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 331 | 0x6ebfc0 | (unique, 0x1000075a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000075a, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 332 | 0x6ebfc0 | (unique, 0x100007da, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100007da, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 28 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x6ebd1c\n0x6ebd3c"]
    BB1["Block 1\n0x6ebd94\n0x6ebfc0"]
    BB2["Block 2\n0x6ebd40\n0x6ebd48"]
    BB3["Block 3\n0x6ebd9c\n0x6ebda0"]
    BB4["Block 4\n0x6ebea4\n0x6ebfc0"]
    BB5["Block 5\n0x6ebda4\n0x6ebda8"]
    BB6["Block 6\n0x6ebeb8\n0x6ebfc0"]
    BB7["Block 7\n0x6ebdac\n0x6ebdb0"]
    BB8["Block 8\n0x6ebdb4\n0x6ebfc0"]
    BB9["Block 9\n0x6ebfac\n0x6ebfc0"]
    BB10["Block 10\n0x6ebd4c\n0x6ebd50"]
    BB11["Block 11\n0x6ebddc\n0x6ebde0"]
    BB12["Block 12\n0x6ebed0\n0x6ebed4"]
    BB13["Block 13\n0x6ebed8\n0x6ebf10"]
    BB14["Block 14\n0x6ebde4\n0x6ebde8"]
    BB15["Block 15\n0x6ebfac\n0x6ebfc0"]
    BB16["Block 16\n0x6ebd54\n0x6ebd58"]
    BB17["Block 17\n0x6ebd5c\n0x6ebd60"]
    BB18["Block 18\n0x6ebd64\n0x6ebfc0"]
    BB19["Block 19\n0x6ebfac\n0x6ebfc0"]
    BB20["Block 20\n0x6ebdf0\n0x6ebdf4"]
    BB21["Block 21\n0x6ebdf8\n0x6ebe9c"]
    BB22["Block 22\n0x6ebf10\n0x6ebf10"]
    BB23["Block 23\n0x6ebf14\n0x6ebfc0"]
    BB24["Block 24\n0x6ebfac\n0x6ebfc0"]
    BB25["Block 25\n0x6ebf20\n0x6ebf80"]
    BB26["Block 26\n0x6ebf84\n0x6ebf8c"]
    BB27["Block 27\n0x6ebf90\n0x6ebfc0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB24
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB16
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB25
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB22
    BB14 -->|"branch false"| BB25
    BB14 -->|"branch true"| BB24
    BB16 -->|"branch false"| BB20
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB24
    BB20 -->|"branch false"| BB25
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ebd1c | 0x6ebd3c | 0 | 2 |
| 1 | 0x6ebd94 | 0x6ebfc0 | 1 | 0 |
| 2 | 0x6ebd40 | 0x6ebd48 | 1 | 2 |
| 3 | 0x6ebd9c | 0x6ebda0 | 1 | 2 |
| 4 | 0x6ebea4 | 0x6ebfc0 | 1 | 0 |
| 5 | 0x6ebda4 | 0x6ebda8 | 1 | 2 |
| 6 | 0x6ebeb8 | 0x6ebfc0 | 1 | 0 |
| 7 | 0x6ebdac | 0x6ebdb0 | 1 | 2 |
| 8 | 0x6ebdb4 | 0x6ebfc0 | 1 | 0 |
| 9 | 0x6ebfac | 0x6ebfc0 | 1 | 0 |
| 10 | 0x6ebd4c | 0x6ebd50 | 1 | 2 |
| 11 | 0x6ebddc | 0x6ebde0 | 1 | 2 |
| 12 | 0x6ebed0 | 0x6ebed4 | 1 | 2 |
| 13 | 0x6ebed8 | 0x6ebf10 | 1 | 1 |
| 14 | 0x6ebde4 | 0x6ebde8 | 1 | 2 |
| 15 | 0x6ebfac | 0x6ebfc0 | 1 | 0 |
| 16 | 0x6ebd54 | 0x6ebd58 | 1 | 2 |
| 17 | 0x6ebd5c | 0x6ebd60 | 1 | 2 |
| 18 | 0x6ebd64 | 0x6ebfc0 | 1 | 0 |
| 19 | 0x6ebfac | 0x6ebfc0 | 1 | 0 |
| 20 | 0x6ebdf0 | 0x6ebdf4 | 1 | 2 |
| 21 | 0x6ebdf8 | 0x6ebe9c | 1 | 1 |
| 22 | 0x6ebf10 | 0x6ebf10 | 2 | 2 |
| 23 | 0x6ebf14 | 0x6ebfc0 | 1 | 0 |
| 24 | 0x6ebfac | 0x6ebfc0 | 1 | 0 |
| 25 | 0x6ebf20 | 0x6ebf80 | 3 | 2 |
| 26 | 0x6ebf84 | 0x6ebf8c | 1 | 1 |
| 27 | 0x6ebf90 | 0x6ebfc0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 26 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x6ebd1c\n0x6ebd3f"]
    BB1["Block 1\n0x6ebd40\n0x6ebd4b"]
    BB2["Block 2\n0x6ebd4c\n0x6ebd53"]
    BB3["Block 3\n0x6ebd54\n0x6ebd5b"]
    BB4["Block 4\n0x6ebd5c\n0x6ebd63"]
    BB5["Block 5\n0x6ebd64\n0x6ebd93"]
    BB6["Block 6\n0x6ebd94\n0x6ebd9b"]
    BB7["Block 7\n0x6ebd9c\n0x6ebda3"]
    BB8["Block 8\n0x6ebda4\n0x6ebdab"]
    BB9["Block 9\n0x6ebdac\n0x6ebdb3"]
    BB10["Block 10\n0x6ebdb4\n0x6ebddb"]
    BB11["Block 11\n0x6ebddc\n0x6ebde3"]
    BB12["Block 12\n0x6ebde4\n0x6ebdeb"]
    BB13["Block 13\n0x6ebdec\n0x6ebdef"]
    BB14["Block 14\n0x6ebdf0\n0x6ebdf7"]
    BB15["Block 15\n0x6ebdf8\n0x6ebe9f"]
    BB16["Block 16\n0x6ebea0\n0x6ebea3"]
    BB17["Block 17\n0x6ebea4\n0x6ebeb7"]
    BB18["Block 18\n0x6ebeb8\n0x6ebecf"]
    BB19["Block 19\n0x6ebed0\n0x6ebed7"]
    BB20["Block 20\n0x6ebed8\n0x6ebf13"]
    BB21["Block 21\n0x6ebf14\n0x6ebf1f"]
    BB22["Block 22\n0x6ebf20\n0x6ebf83"]
    BB23["Block 23\n0x6ebf84\n0x6ebf8f"]
    BB24["Block 24\n0x6ebf90\n0x6ebfab"]
    BB25["Block 25\n0x6ebfac\n0x6ebfc3"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB11
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB14
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB25
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB25
    BB6 -->|"UNCONDITIONAL JUMP"| BB25
    BB7 -->|"CONDITIONAL JUMP"| BB17
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB18
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB25
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB25
    BB11 -->|"CONDITIONAL JUMP"| BB19
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB22
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB25
    BB14 -->|"CONDITIONAL JUMP"| BB22
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB21
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB25
    BB17 -->|"UNCONDITIONAL JUMP"| BB25
    BB18 -->|"UNCONDITIONAL JUMP"| BB25
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB25
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB25
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ebd1c | 0x6ebd3f | 9 |
| 1 | 0x6ebd40 | 0x6ebd4b | 3 |
| 2 | 0x6ebd4c | 0x6ebd53 | 2 |
| 3 | 0x6ebd54 | 0x6ebd5b | 2 |
| 4 | 0x6ebd5c | 0x6ebd63 | 2 |
| 5 | 0x6ebd64 | 0x6ebd93 | 12 |
| 6 | 0x6ebd94 | 0x6ebd9b | 2 |
| 7 | 0x6ebd9c | 0x6ebda3 | 2 |
| 8 | 0x6ebda4 | 0x6ebdab | 2 |
| 9 | 0x6ebdac | 0x6ebdb3 | 2 |
| 10 | 0x6ebdb4 | 0x6ebddb | 10 |
| 11 | 0x6ebddc | 0x6ebde3 | 2 |
| 12 | 0x6ebde4 | 0x6ebdeb | 2 |
| 13 | 0x6ebdec | 0x6ebdef | 1 |
| 14 | 0x6ebdf0 | 0x6ebdf7 | 2 |
| 15 | 0x6ebdf8 | 0x6ebe9f | 42 |
| 16 | 0x6ebea0 | 0x6ebea3 | 1 |
| 17 | 0x6ebea4 | 0x6ebeb7 | 5 |
| 18 | 0x6ebeb8 | 0x6ebecf | 6 |
| 19 | 0x6ebed0 | 0x6ebed7 | 2 |
| 20 | 0x6ebed8 | 0x6ebf13 | 15 |
| 21 | 0x6ebf14 | 0x6ebf1f | 3 |
| 22 | 0x6ebf20 | 0x6ebf83 | 25 |
| 23 | 0x6ebf84 | 0x6ebf8f | 3 |
| 24 | 0x6ebf90 | 0x6ebfab | 7 |
| 25 | 0x6ebfac | 0x6ebfc3 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 2 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 11 | 14 |
| 10 | 16 |
| 16 | 17 |
| 17 | 18 |
| 16 | 20 |
| 20 | 21 |
| 10 | 22 |
| 22 | 23 |
| 2 | 24 |
| 10 | 25 |
| 25 | 26 |
| 25 | 27 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iSubTaskType | int |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexRoadRage * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32c940, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32f480, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x100002f9, 8) |
| global_write | addr: (unique, 0x100006ba, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000144, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000184, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000070a, 8) |
| global_write | addr: (unique, 0x10000712, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x1000073a, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x331820, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32a870, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x10000349, 8) |
| global_write | addr: (unique, 0x10000692, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000069a, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |

## Call Graph

```mermaid
flowchart LR
    CreateSubTask["CreateSubTask"]
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CreateSubTask
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CreateSubTask
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplexTurnToFaceEntityOrCoord_callee["CTaskComplexTurnToFaceEntityOrCoord"]
    CreateSubTask -->|"call"| CTaskComplexTurnToFaceEntityOrCoord_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplexLeaveCar_callee["CTaskComplexLeaveCar"]
    CreateSubTask -->|"call"| CTaskComplexLeaveCar_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    CreateSubTask -->|"call"| CTaskComplex_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimpleShakeFist_callee["CTaskSimpleShakeFist"]
    CreateSubTask -->|"call"| CTaskSimpleShakeFist_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplexEnterCarAsDriver_callee["CTaskComplexEnterCarAsDriver"]
    CreateSubTask -->|"call"| CTaskComplexEnterCarAsDriver_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    CreateSubTask -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CreateSubTask -->|"call"| RegisterReference_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    CreateSubTask -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CreateSubTask -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateFirstSubTask` | `CTaskComplexRoadRage` | `0x6ebbcc` |
| `CreateNextSubTask` | `CTaskComplexRoadRage` | `0x6ebfc4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x6ebd68` | No | Yes | operator_new |
| `CTaskComplexTurnToFaceEntityOrCoord` | `CTaskComplexTurnToFaceEntityOrCoord` | `0x32c940` | `0x6ebd8c` | No | Yes | CTaskComplexTurnToFaceEntityOrCoord |
| `operator_new` | `CTask` | `0x32c460` | `0x6ebdb8` | No | Yes | operator_new |
| `CTaskComplexLeaveCar` | `CTaskComplexLeaveCar` | `0x32f480` | `0x6ebdd4` | No | Yes | CTaskComplexLeaveCar |
| `operator_new` | `CTask` | `0x32c460` | `0x6ebe14` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x6ebe2c` | No | Yes | CTaskComplex |
| `operator_new` | `CTask` | `0x32c460` | `0x6ebea8` | No | Yes | operator_new |
| `CTaskSimpleShakeFist` | `CTaskSimpleShakeFist` | `0x331820` | `0x6ebeb0` | No | Yes | CTaskSimpleShakeFist |
| `operator_new` | `CTask` | `0x32c460` | `0x6ebebc` | No | Yes | operator_new |
| `CTaskComplexEnterCarAsDriver` | `CTaskComplexEnterCarAsDriver` | `0x32a870` | `0x6ebec8` | No | Yes | CTaskComplexEnterCarAsDriver |
| `operator_new` | `CTask` | `0x32c460` | `0x6ebedc` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x6ebeec` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6ebf18` | No | Yes | RegisterReference |
| `operator_new` | `CTask` | `0x32c460` | `0x6ebf24` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x6ebf30` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6ebf88` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f1c0` | — | — | INDIRECTION | No | Yes |
| `0x8ec2a8` | — | — | DATA | No | Yes |
| `0x6ebd18` | CTaskComplexRoadRage::CreateFirstSubTask | CTaskComplexRoadRage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ec0d4` | CTaskComplexRoadRage::CreateNextSubTask | CTaskComplexRoadRage | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexRoadRage::CreateSubTask | CTaskComplexRoadRage | WRITE | Yes | Yes |

## Class Context: `CTaskComplexRoadRage`

```mermaid
classDiagram
    class CTaskComplexRoadRage {
        CTaskComplex super_CTaskComplex
        CPed * m_pTargetPed
        CTaskComplexRoadRage()
        CTaskComplexRoadRage()
        virtual ~CTaskComplexRoadRage()
        virtual ~CTaskComplexRoadRage()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934030`
