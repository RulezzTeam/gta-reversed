# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskComplexEnterCar::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6fdf94` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskComplexEnterCar * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexEnterCar` |
| **Class** | `CTaskComplexEnterCar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 227 |
| **Body Range** | `0x6fdf94` .. `0x6fe31f` |

## Function Metadata

**Comment:**

TaskCar.cpp:2051
DWARF DIE: efa468
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexEnterCar * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6fdf94
 * Qualified namespace: CTaskComplexEnterCar
 * Class / struct (namespace): CTaskComplexEnterCar
 * Signature: CTask * CreateFirstSubTask(CTaskComplexEnterCar * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsVehicleHealthy @ 0x328600 | CCarEnterExit
 * CALLEE: IsPedHealthy @ 0x330f20 | CCarEnterExit
 * CALLEE: GetPedsGroup @ 0x31a3b0 | CPedGroups
 * CALLEE: IsLeader @ 0x32c650 | CPedGroupMembership
 * CALLEE: operator_new @ 0x327c00 | CEvent
 * CALLEE: CEventEditableResponse @ 0x319300 | CEventEditableResponse
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: CEventGroupEvent @ 0x329410 | CEventGroupEvent
 * CALLEE: AddEvent @ 0x32f6c0 | CPedGroupIntelligence
 * CALLEE: ~CEventGroupEvent @ 0x32d150 | CEventGroupEvent
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: CreateSubTask @ 0x6fe320 | CTaskComplexEnterCar
 * CALLEE: CTaskComplexGoToCarDoorAndStandStill @ 0x328420 | CTaskComplexGoToCarDoorAndStandStill
 * CALLEE: GetNearestCarDoor @ 0x32a150 | CCarEnterExit
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * TYPE: CPed * | CPed
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: CTaskComplexEnterCar * | CTaskComplexEnterCar
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: CTask * | CTask
 * TYPE: CTaskComplexGoToCarDoorAndStandStill * | CTaskComplexGoToCarDoorAndStandStill
 * TYPE: CEventEditableResponse * | CEventEditableResponse
 * TYPE: CPedGroup * | CPedGroup
 * TYPE: CVehicle * | CVehicle
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CVector * | CVector
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* TaskCar.cpp:2051
   DWARF DIE: efa468
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexEnterCar * this, CPed * pPed) */

CTask * __thiscall CTaskComplexEnterCar::CreateFirstSubTask(CTaskComplexEnterCar *this,CPed *pPed)

{
  CVector *vDoorPos;
  RwReal RVar1;
  uint uVar2;
  bool bVar3;
  CVehicle *pCVar4;
  CPedGroup *pCVar5;
  CEventEditableResponse *this_00;
  CTaskComplex *this_01;
  CTaskComplexGoToCarDoorAndStandStill *this_02;
  CTask *pCVar6;
  CTaskComplex *ppAddress;
  byte bVar7;
  int iVar8;
  CEventGroupEvent CStack_60;
  
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  pCVar4 = this->m_pTargetVehicle;
  this->m_iEnterCarStartTime = CTimer::m_snTimeInMilliseconds;
  if (((((pCVar4 == (CVehicle *)0x0) || (pCVar4->m_pFire != (CFire *)0x0)) ||
       (bVar3 = CCarEnterExit::IsVehicleHealthy(pCVar4), !bVar3)) ||
      ((bVar3 = CCarEnterExit::IsPedHealthy(pPed), !bVar3 ||
       ((pCVar4 = this->m_pTargetVehicle, (this->field_0x20 & 1) == 0 &&
        (pCVar4->m_nMaxPassengers == '\0')))))) ||
     ((pCVar4->m_baseVehicleType == 6 &&
      (((ulong)pCVar4[1].super_CPhysical.super_CEntity.super_CPlaceable.m_pMat & 0x100) != 0)))) {
    pCVar6 = CreateSubTask(this,0x516,pPed);
    return pCVar6;
  }
                    /* Begin: lexical_block_2
                       Unresolved local var: CPedGroup * pPedGroup@[???] */
  pCVar5 = CPedGroups::GetPedsGroup(pPed);
  if ((((this->field_0x20 & 3) == 1) && (pCVar5 != (CPedGroup *)0x0)) &&
     ((((byte)this->field_0x20 >> 2 & 1) == 0 &&
      (bVar3 = CPedGroupMembership::IsLeader(&pCVar5->m_membership,pPed), bVar3)))) {
                    /* Begin: lexical_block_2_1
                       Unresolved local var: CEventLeaderEnteredCarAsDriver *
                       pEventLeaderEnteredCarAsDriver@[???]
                       Unresolved local var: CEventGroupEvent eventGroupEvent@[???]
                       Unresolved local var: bool b@[???] */
    this_00 = CEvent::operator_new(0x20);
    pCVar4 = this->m_pTargetVehicle;
                    /* Begin: inline void
                       CEventLeaderEnteredCarAsDriver(CEventLeaderEnteredCarAsDriver * this,
                       CVehicle * pVehicle) */
    CEventEditableResponse::CEventEditableResponse(this_00);
    (this_00->super_CEvent)._vptr_CEvent =
         (_func_int **)&PTR__CEventLeaderEnteredCarAsDriver_0092bec0;
    this_00[1].super_CEvent._vptr_CEvent = (_func_int **)pCVar4;
    if (pCVar4 != (CVehicle *)0x0) {
      CEntity::RegisterReference((CEntity *)pCVar4,(CEntity **)(this_00 + 1));
    }
    CEventGroupEvent::CEventGroupEvent(&CStack_60,pPed,&this_00->super_CEvent);
    CPedGroupIntelligence::AddEvent(&pCVar5->m_intelligence,&CStack_60.super_CEvent);
    CEventGroupEvent::~CEventGroupEvent(&CStack_60);
  }
  if (((pPed->m_nPedFlags).field_0x1 & 1) == 0) {
    if (this->m_pTargetVehicle->m_baseVehicleType != 5) {
                    /* Begin: lexical_block_2_4 - Disjoint
                       Unresolved local var: CTask * pNewTask@[???]
                       Begin: inline CTask * CreateSubTask(CTaskComplexEnterCar * this, int
                       iSubTaskType, CPed * pPed) */
      this_02 = CTask::operator_new(0x68);
      CTaskComplexGoToCarDoorAndStandStill::CTaskComplexGoToCarDoorAndStandStill
                (this_02,this->m_pTargetVehicle,this->m_iMoveState,(bool)(this->field_0x20 & 1),
                 this->m_iTargetSeat,0.5,4.0,50.0,30000);
      if (this_02 == (CTaskComplexGoToCarDoorAndStandStill *)0x0) {
        return (CTask *)0x0;
      }
      if (((pPed->super_CPhysical).m_nPhysicalFlags.field_0x1 & 1) == 0) {
        return (CTask *)this_02;
      }
      if ((undefined1  [16])((undefined1  [16])pPed->m_nPedFlags & (undefined1  [16])0x1) !=
          (undefined1  [16])0x0) {
        return (CTask *)this_02;
      }
      iVar8 = (int)(this->m_pTargetVehicle->super_CPhysical).super_CEntity.m_nModelIndex;
      uVar2 = iVar8 - 0x1a1;
      if (((0x2b < uVar2) || ((1L << ((ulong)uVar2 & 0x3f) & 0x80040000001U) == 0)) &&
         (iVar8 != 0x21b)) {
        return (CTask *)this_02;
      }
      vDoorPos = &this->m_vTargetDoorPos;
      bVar3 = CCarEnterExit::GetNearestCarDoor
                        (pPed,this->m_pTargetVehicle,vDoorPos,&this->m_iTargetDoor);
      if (!bVar3) {
        return (CTask *)this_02;
      }
                    /* Begin: inline void
                       SetTryingToEnterInWater(CTaskComplexGoToCarDoorAndStandStill * this) */
      this_02->m_iTargetDoor = this->m_iTargetDoor;
                    /* Begin: inline void SetTargetDoorPos(CTaskComplexGoToCarDoorAndStandStill *
                       this, CVector * vecTarget) */
      RVar1 = (vDoorPos->super_RwV3d).y;
      (this_02->m_vTarget).super_RwV3d.x = (vDoorPos->super_RwV3d).x;
      (this_02->m_vTarget).super_RwV3d.y = RVar1;
      RVar1 = (this->m_vTargetDoorPos).super_RwV3d.z;
      this_02->m_bTryingToEnterInWater = true;
      (this_02->m_vTarget).super_RwV3d.z = RVar1;
      return (CTask *)this_02;
    }
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexEnterCar * this, int
                       iSubTaskType, CPed * pPed) */
    this_01 = CTask::operator_new(0x20);
    pCVar4 = this->m_pTargetVehicle;
                    /* Begin: inline void
                       CTaskComplexEnterBoatAsDriver(CTaskComplexEnterBoatAsDriver * this, CVehicle
                       * pVehicle) */
    CTaskComplex::CTaskComplex(this_01);
    ppAddress = this_01 + 1;
    (this_01->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexEnterBoatAsDriver_009362d8;
    *(CVehicle **)&ppAddress->super_CTask = pCVar4;
  }
  else {
    if (pPed->m_pMyVehicle == this->m_pTargetVehicle) {
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexEnterCar * this, int
                       iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???] */
      pCVar6 = CTask::operator_new(0x88);
      pCVar4 = this->m_pTargetVehicle;
                    /* Begin: inline void CTaskSimpleCarDriveTimed(CTaskSimpleCarDriveTimed * this,
                       CVehicle * pTargetVehicle, int iTime)
                       Begin: inline void CTaskSimpleCarDrive(CTaskSimpleCarDrive * this, CVehicle *
                       pTargetVehicle, CTaskUtilityLineUpPedWithCar * pUtility, bool bDriveAnyCar)
                        */
      CTaskSimple::CTaskSimple((CTaskSimple *)pCVar6);
      ((CTask *)&pCVar6->_vptr_CTask)->_vptr_CTask =
           (_func_int **)&PTR__CTaskSimpleCarDrive_00936620;
      ((CTask *)&pCVar6[1]._vptr_CTask)->_vptr_CTask = (_func_int **)pCVar4;
      bVar7 = *(byte *)&pCVar6[7]._vptr_CTask;
      pCVar6[2]._vptr_CTask = (_func_int **)0x0;
      pCVar6[2].m_pParent = (CTask *)0x0;
      *(undefined2 *)&pCVar6[3]._vptr_CTask = 0;
      pCVar6[1].m_pParent = (CTask *)0x0;
      bVar7 = bVar7 & 0xc3 | 8;
      *(undefined8 *)((long)&((CTask *)&pCVar6[6]._vptr_CTask)->_vptr_CTask + 6) = 0;
      pCVar6[6]._vptr_CTask = (_func_int **)0x0;
      *(byte *)&pCVar6[7]._vptr_CTask = bVar7;
      if (pCVar4 != (CVehicle *)0x0) {
        CEntity::RegisterReference((CEntity *)pCVar4,(CEntity **)(pCVar6 + 1));
        bVar7 = *(byte *)&pCVar6[7]._vptr_CTask;
      }
      *(undefined4 *)&pCVar6[5].m_pParent = 0;
      pCVar6[5]._vptr_CTask = (_func_int **)0x0;
      *(byte *)&pCVar6[7]._vptr_CTask = bVar7 & 0xfc;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
      *(undefined2 *)&pCVar6[8]._vptr_CTask = 0;
      *(undefined4 *)((long)&((CTask *)&pCVar6[3]._vptr_CTask)->_vptr_CTask + 4) = 0xffffffff;
      *(undefined4 *)((long)&((CTask *)&pCVar6[7]._vptr_CTask)->_vptr_CTask + 4) = 0xffffffff;
      ((CTask *)&pCVar6->_vptr_CTask)->_vptr_CTask =
           (_func_int **)&PTR__CTaskSimpleCarDrive_0092be58;
      pCVar6[7].m_pParent = (CTask *)0x0;
      return pCVar6;
    }
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexEnterCar * this, int
                       iSubTaskType, CPed * pPed) */
    this_01 = CTask::operator_new(0x50);
    pCVar4 = pPed->m_pMyVehicle;
                    /* Begin: inline void CTaskComplexLeaveCar(CTaskComplexLeaveCar * this, CVehicle
                       * pTargetVehicle, int iTargetDoor, int iDelayTime, bool bSensibleLeaveCar,
                       bool bForceGetOut) */
    CTaskComplex::CTaskComplex(this_01);
    (this_01->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexLeaveCar_009363c8;
    ppAddress = this_01 + 1;
    *(CVehicle **)&ppAddress->super_CTask = pCVar4;
    *(undefined2 *)&this_01[1].m_pSubTask = 1;
    *(undefined8 *)((long)&this_01[2].super_CTask.m_pParent + 4) = 0x408000000000000f;
    this_01[1].super_CTask.m_pParent = (CTask *)0x0;
    *(undefined1 *)((long)&this_01[1].m_pSubTask + 2) = 0;
    this_01[2].super_CTask._vptr_CTask = 0;
    *(undefined2 *)&this_01[2].super_CTask.m_pParent = 0;
    *(undefined4 *)((long)&this_01[2].m_pSubTask + 4) = 0x3f800000;
    *(undefined1 *)&this_01[3].super_CTask = 0;
  }
  if (pCVar4 != (CVehicle *)0x0) {
    CEntity::RegisterReference((CEntity *)pCVar4,(CEntity **)ppAddress);
  }
  return &this_01->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6fdf94` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6fdf94` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6fdf94` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6fdfb8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x6fdfb8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6fdfc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 6 | `0x6fdfc4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x6fdfc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6fdfc8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 9 | `0x6fdfc8` | **CBRANCH** | `` | `(ram, 0x6fe0ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x6fdfcc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x6fdfcc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5f8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6fdfd0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x6fdfd0` | **CBRANCH** | `` | `(ram, 0x6fe0ec, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 14 | `0x6fdfd4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328600, 8), (register, 0x4000, 8)` | Direct function call |
| 15 | `0x6fdfd4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x6fdfd8` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 17 | `0x6fdfd8` | **CBRANCH** | `` | `(ram, 0x6fe0ec, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 18 | `0x6fdfe0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330f20, 8), (register, 0x4008, 8)` | Direct function call |
| 19 | `0x6fdfe0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x6fdfe4` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 21 | `0x6fdfe4` | **CBRANCH** | `` | `(ram, 0x6fe0ec, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 22 | `0x6fdfe8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 23 | `0x6fdfe8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6fdfec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x6fdfec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6fdff0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000118, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 27 | `0x6fdff0` | **CBRANCH** | `` | `(ram, 0x6fdffc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 28 | `0x6fdff0` | **INT_AND** | `(unique, 0x10000118, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 29 | `0x6fdff4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 30 | `0x6fdff4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x5ec, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6fdff8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 32 | `0x6fdff8` | **CBRANCH** | `` | `(ram, 0x6fe0ec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 33 | `0x6fdffc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 34 | `0x6fdffc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6fe000` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 36 | `0x6fe004` | **CBRANCH** | `` | `(ram, 0x6fe010, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 37 | `0x6fe008` | **LOAD** | `(unique, 0x100008c1, 8)` | `(const, 0x1b1, 4), (unique, 0x10000662, 8)` | Load value from memory address |
| 38 | `0x6fe008` | **PTRADD** | `(unique, 0x100001a4, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x6fe008` | **PTRSUB** | `(unique, 0x100001ac, 8)` | `(unique, 0x100001a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6fe008` | **PTRSUB** | `(unique, 0x100004d1, 8)` | `(unique, 0x100001ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6fe008` | **PTRSUB** | `(unique, 0x100005da, 8)` | `(unique, 0x100004d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6fe008` | **PTRSUB** | `(unique, 0x10000662, 8)` | `(unique, 0x100005da, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6fe00c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000119, 1), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 44 | `0x6fe00c` | **CBRANCH** | `` | `(ram, 0x6fe0ec, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 45 | `0x6fe00c` | **INT_AND** | `(unique, 0x10000119, 1)` | `(unique, 0x10000931, 8), (const, 0x100, 8)` | Bitwise AND |
| 46 | `0x6fe00c` | **CAST** | `(unique, 0x10000931, 8)` | `(unique, 0x100008c1, 8)` | Type cast without changing bit representation |
| 47 | `0x6fe014` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a3b0, 8), (register, 0x4008, 8)` | Direct function call |
| 48 | `0x6fe014` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x6fe018` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 50 | `0x6fe018` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6fe020` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Bitwise AND |
| 52 | `0x6fe024` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 53 | `0x6fe028` | **CBRANCH** | `` | `(ram, 0x6fe0a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 54 | `0x6fe02c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 55 | `0x6fe02c` | **CBRANCH** | `` | `(ram, 0x6fe0a0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 56 | `0x6fe030` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000e7, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 57 | `0x6fe030` | **CBRANCH** | `` | `(ram, 0x6fe0a0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 58 | `0x6fe030` | **INT_RIGHT** | `(unique, 0x100000e6, 1)` | `(unique, 0x10000939, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 59 | `0x6fe030` | **INT_AND** | `(unique, 0x100000e7, 1)` | `(unique, 0x100000e6, 1), (const, 0x1, 1)` | Bitwise AND |
| 60 | `0x6fe030` | **CAST** | `(unique, 0x10000939, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 61 | `0x6fe034` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6fe03c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32c650, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 63 | `0x6fe03c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x6fe040` | **CBRANCH** | `` | `(ram, 0x6fe0a0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 65 | `0x6fe048` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327c00, 8), (const, 0x20, 8)` | Direct function call |
| 66 | `0x6fe048` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x6fe04c` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 68 | `0x6fe04c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6fe054` | **CALL** | `` | `(ram, 0x319300, 8), (register, 0x4000, 8)` | Direct function call |
| 70 | `0x6fe054` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x6fe068` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004e1, 8), (unique, 0x1000093a, 8)` | Store value to memory address |
| 72 | `0x6fe068` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x6fe068` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(const, 0x0, 8), (const, 0x92bec0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x6fe068` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x6fe068` | **PTRSUB** | `(unique, 0x100001dc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x6fe068` | **PTRSUB** | `(unique, 0x100004e1, 8)` | `(unique, 0x100001dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x6fe068` | **CAST** | `(unique, 0x1000093a, 8)` | `(unique, 0x10000134, 8)` | Type cast without changing bit representation |
| 78 | `0x6fe06c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004e9, 8), (unique, 0x10000942, 8)` | Store value to memory address |
| 79 | `0x6fe06c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x6fe06c` | **PTRSUB** | `(unique, 0x100001e4, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x6fe06c` | **PTRSUB** | `(unique, 0x100004e9, 8)` | `(unique, 0x100001e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x6fe06c` | **CAST** | `(unique, 0x10000942, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 83 | `0x6fe070` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 84 | `0x6fe070` | **CBRANCH** | `` | `(ram, 0x6fe07c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 85 | `0x6fe078` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000094a, 8), (unique, 0x10000952, 8)` | Direct function call |
| 86 | `0x6fe078` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x6fe078` | **CAST** | `(unique, 0x1000094a, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 88 | `0x6fe078` | **CAST** | `(unique, 0x10000952, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 89 | `0x6fe07c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x6fe088` | **CALL** | `` | `(ram, 0x329410, 8), (register, 0x8, 8), (register, 0x4008, 8), (uniqu...` | Direct function call |
| 91 | `0x6fe088` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x6fe088` | **PTRSUB** | `(unique, 0x1000095a, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 93 | `0x6fe08c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x6fe094` | **CALL** | `` | `(ram, 0x32f6c0, 8), (unique, 0x23700, 8), (unique, 0x10000962, 8)` | Direct function call |
| 95 | `0x6fe094` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x6fe094` | **PTRSUB** | `(unique, 0x10000962, 8)` | `(register, 0x8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 97 | `0x6fe09c` | **CALL** | `` | `(ram, 0x32d150, 8), (register, 0x8, 8)` | Direct function call |
| 98 | `0x6fe09c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x6fe0a0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 100 | `0x6fe0a0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x6fe0a0` | **PTRSUB** | `(unique, 0x100001f4, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x6fe0a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001f4, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x6fe0a4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000011a, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 104 | `0x6fe0a4` | **CBRANCH** | `` | `(ram, 0x6fe110, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 105 | `0x6fe0a4` | **INT_AND** | `(unique, 0x1000011a, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 106 | `0x6fe0a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 107 | `0x6fe0a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x6fe0ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 109 | `0x6fe0ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x6fe0b0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 111 | `0x6fe0b4` | **CBRANCH** | `` | `(ram, 0x6fe18c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 112 | `0x6fe0bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 113 | `0x6fe0bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x6fe0c0` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 115 | `0x6fe0c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x6fe0c8` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 117 | `0x6fe0c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x6fe0dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004f9, 8), (unique, 0x10000acc, 8)` | Store value to memory address |
| 119 | `0x6fe0dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x6fe0dc` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(const, 0x0, 8), (const, 0x9362d8, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x6fe0dc` | **PTRSUB** | `(unique, 0x10000224, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x6fe0dc` | **PTRSUB** | `(unique, 0x100004f9, 8)` | `(unique, 0x10000224, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x6fe0dc` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x6fe0dc` | **CAST** | `(unique, 0x10000acc, 8)` | `(unique, 0x1000013c, 8)` | Type cast without changing bit representation |
| 125 | `0x6fe0e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ad4, 8), (register, 0x4098, 8)` | Store value to memory address |
| 126 | `0x6fe0e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x6fe0e0` | **PTRSUB** | `(unique, 0x10000801, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x6fe0e0` | **CAST** | `(unique, 0x10000ad4, 8)` | `(unique, 0x10000801, 8)` | Type cast without changing bit representation |
| 129 | `0x6fe0ec` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x6fe10c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6fe320, 8), (register, 0x4000, 8), (const, 0x516, 4), (regist...` | Direct function call |
| 131 | `0x6fe10c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 132 | `0x6fe10c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x6fe10c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 134 | `0x6fe110` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 135 | `0x6fe110` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x6fe114` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 137 | `0x6fe114` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x6fe118` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer equality comparison (==) |
| 139 | `0x6fe11c` | **CBRANCH** | `` | `(ram, 0x6fe270, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 140 | `0x6fe124` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 141 | `0x6fe124` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x6fe128` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 143 | `0x6fe128` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x6fe130` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 145 | `0x6fe130` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x6fe144` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000501, 8), (unique, 0x10000a32, 8)` | Store value to memory address |
| 147 | `0x6fe144` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x6fe144` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(const, 0x0, 8), (const, 0x9363c8, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x6fe144` | **PTRSUB** | `(unique, 0x1000024c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x6fe144` | **PTRSUB** | `(unique, 0x10000501, 8)` | `(unique, 0x1000024c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x6fe144` | **CAST** | `(unique, 0x10000a32, 8)` | `(unique, 0x10000144, 8)` | Type cast without changing bit representation |
| 152 | `0x6fe14c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a3a, 8), (register, 0x4098, 8)` | Store value to memory address |
| 153 | `0x6fe14c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x6fe14c` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 155 | `0x6fe14c` | **PTRSUB** | `(unique, 0x10000809, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x6fe14c` | **CAST** | `(unique, 0x10000a3a, 8)` | `(unique, 0x10000809, 8)` | Type cast without changing bit representation |
| 157 | `0x6fe150` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a42, 8), (const, 0x1, 2)` | Store value to memory address |
| 158 | `0x6fe150` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x6fe150` | **PTRADD** | `(unique, 0x10000682, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 160 | `0x6fe150` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000682, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x6fe150` | **CAST** | `(unique, 0x10000a42, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 162 | `0x6fe15c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000026c, 8), (const, 0x408000000000000...` | Store value to memory address |
| 163 | `0x6fe15c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x6fe15c` | **PTRADD** | `(unique, 0x10000692, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 165 | `0x6fe15c` | **PTRSUB** | `(unique, 0x1000069a, 8)` | `(unique, 0x10000692, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x6fe15c` | **PTRSUB** | `(unique, 0x10000811, 8)` | `(unique, 0x1000069a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x6fe15c` | **INT_ADD** | `(unique, 0x10000a52, 8)` | `(unique, 0x10000a4a, 8), (const, 0x4, 8)` | Integer addition |
| 168 | `0x6fe15c` | **CAST** | `(unique, 0x10000a4a, 8)` | `(unique, 0x10000811, 8)` | Type cast without changing bit representation |
| 169 | `0x6fe15c` | **CAST** | `(unique, 0x1000026c, 8)` | `(unique, 0x10000a52, 8)` | Type cast without changing bit representation |
| 170 | `0x6fe164` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 171 | `0x6fe164` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x6fe164` | **PTRADD** | `(unique, 0x100006aa, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 173 | `0x6fe164` | **PTRSUB** | `(unique, 0x100006b2, 8)` | `(unique, 0x100006aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x6fe164` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006b2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x6fe168` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000284, 8), (const, 0x0, 1)` | Store value to memory address |
| 176 | `0x6fe168` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x6fe168` | **PTRADD** | `(unique, 0x100006c2, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 178 | `0x6fe168` | **PTRSUB** | `(unique, 0x100006ca, 8)` | `(unique, 0x100006c2, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x6fe168` | **INT_ADD** | `(unique, 0x10000a62, 8)` | `(unique, 0x10000a5a, 8), (const, 0x2, 8)` | Integer addition |
| 180 | `0x6fe168` | **CAST** | `(unique, 0x10000a5a, 8)` | `(unique, 0x100006ca, 8)` | Type cast without changing bit representation |
| 181 | `0x6fe168` | **CAST** | `(unique, 0x10000284, 8)` | `(unique, 0x10000a62, 8)` | Type cast without changing bit representation |
| 182 | `0x6fe16c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a6a, 8), (const, 0x0, 8)` | Store value to memory address |
| 183 | `0x6fe16c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x6fe16c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 185 | `0x6fe16c` | **PTRSUB** | `(unique, 0x10000829, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x6fe16c` | **PTRSUB** | `(unique, 0x10000a6a, 8)` | `(unique, 0x10000829, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 187 | `0x6fe170` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a72, 8), (const, 0x0, 2)` | Store value to memory address |
| 188 | `0x6fe170` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x6fe170` | **PTRADD** | `(unique, 0x100006e2, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 190 | `0x6fe170` | **PTRSUB** | `(unique, 0x100006ea, 8)` | `(unique, 0x100006e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x6fe170` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100006ea, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x6fe170` | **CAST** | `(unique, 0x10000a72, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 193 | `0x6fe174` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 194 | `0x6fe174` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x6fe174` | **PTRADD** | `(unique, 0x100006fa, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 196 | `0x6fe174` | **PTRSUB** | `(unique, 0x10000702, 8)` | `(unique, 0x100006fa, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x6fe174` | **INT_ADD** | `(unique, 0x10000a82, 8)` | `(unique, 0x10000a7a, 8), (const, 0x4, 8)` | Integer addition |
| 198 | `0x6fe174` | **CAST** | `(unique, 0x10000a7a, 8)` | `(unique, 0x10000702, 8)` | Type cast without changing bit representation |
| 199 | `0x6fe174` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000a82, 8)` | Type cast without changing bit representation |
| 200 | `0x6fe178` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a8a, 8), (const, 0x0, 1)` | Store value to memory address |
| 201 | `0x6fe178` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x6fe178` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 203 | `0x6fe178` | **PTRSUB** | `(unique, 0x10000839, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x6fe178` | **CAST** | `(unique, 0x10000a8a, 8)` | `(unique, 0x10000839, 8)` | Type cast without changing bit representation |
| 205 | `0x6fe17c` | **INT_NOTEQUAL** | `(unique, 0x100004c4, 1)` | `(unique, 0x100004b4, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 206 | `0x6fe17c` | **CBRANCH** | `` | `(ram, 0x6fe304, 1), (unique, 0x100004c4, 1)` | Conditional branch based on boolean condition |
| 207 | `0x6fe17c` | **MULTIEQUAL** | `(unique, 0x100004b4, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x6fe17c` | **MULTIEQUAL** | `(unique, 0x100004bc, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x6fe17c` | **MULTIEQUAL** | `(unique, 0x100004c5, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x6fe17c` | **MULTIEQUAL** | `(unique, 0x100004cd, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x6fe184` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000adc, 8), (unique, 0x10000ae4, 8)` | Direct function call |
| 212 | `0x6fe184` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x100004cd, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x6fe184` | **CAST** | `(unique, 0x10000adc, 8)` | `(unique, 0x100004b4, 8)` | Type cast without changing bit representation |
| 214 | `0x6fe184` | **CAST** | `(unique, 0x10000ae4, 8)` | `(unique, 0x100004bc, 8)` | Type cast without changing bit representation |
| 215 | `0x6fe188` | **BRANCH** | `` | `(ram, 0x6fe304, 1)` | Unconditional jump to target address |
| 216 | `0x6fe190` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x68, 8)` | Direct function call |
| 217 | `0x6fe190` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x6fe1a4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 219 | `0x6fe1a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x6fe1a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 221 | `0x6fe1a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x6fe1ac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 223 | `0x6fe1ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x6fe1b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 225 | `0x6fe1b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x6fe1d4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 227 | `0x6fe1dc` | **CALL** | `` | `(ram, 0x328420, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 228 | `0x6fe1dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x6fe1dc` | **CAST** | `(unique, 0x10000a92, 1)` | `(unique, 0x24300, 1)` | Type cast without changing bit representation |
| 230 | `0x6fe1e0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 231 | `0x6fe1e0` | **CBRANCH** | `` | `(ram, 0x6fe304, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 232 | `0x6fe1e4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 233 | `0x6fe1e4` | **PTRSUB** | `(unique, 0x100002ec, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x6fe1e4` | **PTRSUB** | `(unique, 0x10000519, 8)` | `(unique, 0x100002ec, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x6fe1e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000519, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x6fe1e8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000011b, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 237 | `0x6fe1e8` | **CBRANCH** | `` | `(ram, 0x6fe304, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 238 | `0x6fe1e8` | **INT_AND** | `(unique, 0x1000011b, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 239 | `0x6fe1ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x6fe1f0` | **LOAD** | `(unique, 0x100008c9, 16)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 241 | `0x6fe1f4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000aa3, 1), (const, 0x0, 16)` | Integer inequality comparison (!=) |
| 242 | `0x6fe1f4` | **CBRANCH** | `` | `(ram, 0x6fe304, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 243 | `0x6fe1f4` | **INT_AND** | `(unique, 0x1000011c, 1)` | `(unique, 0x10000a93, 16), (const, 0x1, 16)` | Bitwise AND |
| 244 | `0x6fe1f4` | **CAST** | `(unique, 0x10000a93, 16)` | `(unique, 0x100008c9, 16)` | Type cast without changing bit representation |
| 245 | `0x6fe1f4` | **CAST** | `(unique, 0x10000aa3, 1)` | `(unique, 0x1000011c, 1)` | Type cast without changing bit representation |
| 246 | `0x6fe1f8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 247 | `0x6fe1f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x6fe1fc` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 249 | `0x6fe1fc` | **PTRSUB** | `(unique, 0x1000030c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x6fe1fc` | **PTRSUB** | `(unique, 0x10000529, 8)` | `(unique, 0x1000030c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x6fe1fc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000529, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x6fe200` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1a1, 4)` | Integer subtraction |
| 253 | `0x6fe200` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 254 | `0x6fe200` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 255 | `0x6fe208` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x2b, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 256 | `0x6fe208` | **CBRANCH** | `` | `(ram, 0x6fe228, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 257 | `0x6fe210` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4048, 8), (const, 0x3f, 8)` | Bitwise AND |
| 258 | `0x6fe210` | **INT_LEFT** | `(register, 0x4048, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 259 | `0x6fe220` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x80040000001, 8)` | Bitwise AND |
| 260 | `0x6fe224` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 261 | `0x6fe224` | **CBRANCH** | `` | `(ram, 0x6fe230, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 262 | `0x6fe228` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x21b, 4)` | Integer inequality comparison (!=) |
| 263 | `0x6fe22c` | **CBRANCH** | `` | `(ram, 0x6fe304, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 264 | `0x6fe230` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x6fe234` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x6fe244` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32a150, 8), (register, 0x4008, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 267 | `0x6fe244` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x6fe248` | **CBRANCH** | `` | `(ram, 0x6fe304, 1), (unique, 0x10000800, 1)` | Conditional branch based on boolean condition |
| 269 | `0x6fe248` | **BOOL_NEGATE** | `(unique, 0x10000800, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 270 | `0x6fe24c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 271 | `0x6fe254` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 272 | `0x6fe254` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x6fe254` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x6fe258` | **PTRSUB** | `(unique, 0x100008d9, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x6fe258` | **PTRSUB** | `(unique, 0x100008e1, 8)` | `(unique, 0x100008d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x6fe258` | **PTRSUB** | `(unique, 0x100008e9, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x6fe258` | **PTRSUB** | `(unique, 0x100008f1, 8)` | `(unique, 0x100008e9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x6fe258` | **LOAD** | `(unique, 0x100008f9, 4)` | `(const, 0x1b1, 4), (unique, 0x100008e1, 8)` | Load value from memory address |
| 279 | `0x6fe258` | **LOAD** | `(unique, 0x100008fd, 4)` | `(const, 0x1b1, 4), (unique, 0x100008f1, 8)` | Load value from memory address |
| 280 | `0x6fe25c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000911, 8), (unique, 0x100008f9, 4)` | Store value to memory address |
| 281 | `0x6fe25c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x6fe25c` | **PTRSUB** | `(unique, 0x10000901, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x6fe25c` | **PTRSUB** | `(unique, 0x10000909, 8)` | `(unique, 0x10000901, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x6fe25c` | **PTRSUB** | `(unique, 0x10000911, 8)` | `(unique, 0x10000909, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x6fe25c` | **PTRSUB** | `(unique, 0x10000919, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x6fe25c` | **PTRSUB** | `(unique, 0x10000921, 8)` | `(unique, 0x10000919, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x6fe25c` | **PTRSUB** | `(unique, 0x10000929, 8)` | `(unique, 0x10000921, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x6fe25c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000929, 8), (unique, 0x100008fd, 4)` | Store value to memory address |
| 289 | `0x6fe260` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 290 | `0x6fe260` | **PTRSUB** | `(unique, 0x1000034c, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x6fe260` | **PTRSUB** | `(unique, 0x10000539, 8)` | `(unique, 0x1000034c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x6fe260` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000539, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x6fe264` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 294 | `0x6fe264` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x6fe264` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x6fe268` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 297 | `0x6fe268` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x6fe268` | **PTRSUB** | `(unique, 0x10000364, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x6fe268` | **PTRSUB** | `(unique, 0x10000549, 8)` | `(unique, 0x10000364, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x6fe268` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000549, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x6fe274` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x88, 8)` | Direct function call |
| 302 | `0x6fe274` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x6fe278` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 304 | `0x6fe278` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x6fe280` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x1000096a, 8)` | Direct function call |
| 306 | `0x6fe280` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x6fe280` | **CAST** | `(unique, 0x1000096a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 308 | `0x6fe294` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000559, 8), (unique, 0x1000097a, 8)` | Store value to memory address |
| 309 | `0x6fe294` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x6fe294` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(const, 0x0, 8), (const, 0x936620, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x6fe294` | **PTRSUB** | `(unique, 0x10000972, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x6fe294` | **PTRSUB** | `(unique, 0x10000559, 8)` | `(unique, 0x1000037c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x6fe294` | **CAST** | `(unique, 0x1000037c, 8)` | `(unique, 0x10000972, 8)` | Type cast without changing bit representation |
| 314 | `0x6fe294` | **CAST** | `(unique, 0x1000097a, 8)` | `(unique, 0x1000014c, 8)` | Type cast without changing bit representation |
| 315 | `0x6fe298` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000841, 8), (unique, 0x1000098a, 8)` | Store value to memory address |
| 316 | `0x6fe298` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x6fe298` | **PTRSUB** | `(unique, 0x10000982, 8)` | `(unique, 0x10000384, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x6fe298` | **PTRADD** | `(unique, 0x10000384, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 319 | `0x6fe298` | **PTRSUB** | `(unique, 0x10000841, 8)` | `(unique, 0x1000071a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x6fe298` | **CAST** | `(unique, 0x1000071a, 8)` | `(unique, 0x10000982, 8)` | Type cast without changing bit representation |
| 321 | `0x6fe298` | **CAST** | `(unique, 0x1000098a, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 322 | `0x6fe29c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000992, 8)` | Load value from memory address |
| 323 | `0x6fe29c` | **PTRADD** | `(unique, 0x1000039c, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 324 | `0x6fe29c` | **PTRSUB** | `(unique, 0x10000849, 8)` | `(unique, 0x1000039c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x6fe29c` | **CAST** | `(unique, 0x10000992, 8)` | `(unique, 0x10000849, 8)` | Type cast without changing bit representation |
| 326 | `0x6fe2a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000851, 8), (const, 0x0, 8)` | Store value to memory address |
| 327 | `0x6fe2a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 328 | `0x6fe2a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x6fe2a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x6fe2a0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 331 | `0x6fe2a0` | **PTRADD** | `(unique, 0x1000073a, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 332 | `0x6fe2a0` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x1000073a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x6fe2a0` | **PTRSUB** | `(unique, 0x10000851, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x6fe2a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000099a, 8), (const, 0x0, 2)` | Store value to memory address |
| 335 | `0x6fe2a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x6fe2a4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 337 | `0x6fe2a4` | **PTRSUB** | `(unique, 0x10000859, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x6fe2a4` | **CAST** | `(unique, 0x1000099a, 8)` | `(unique, 0x10000859, 8)` | Type cast without changing bit representation |
| 339 | `0x6fe2a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 340 | `0x6fe2a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x6fe2a8` | **PTRADD** | `(unique, 0x10000752, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 342 | `0x6fe2a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000752, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x6fe2ac` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xc3, 1)` | Bitwise AND |
| 344 | `0x6fe2b0` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24300, 1), (const, 0x8, 1)` | Bitwise OR |
| 345 | `0x6fe2b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003dc, 8), (const, 0x0, 8)` | Store value to memory address |
| 346 | `0x6fe2b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x6fe2b4` | **PTRADD** | `(unique, 0x10000762, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 348 | `0x6fe2b4` | **PTRSUB** | `(unique, 0x100009a2, 8)` | `(unique, 0x10000762, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x6fe2b4` | **PTRSUB** | `(unique, 0x10000861, 8)` | `(unique, 0x1000076a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x6fe2b4` | **INT_ADD** | `(unique, 0x100009b2, 8)` | `(unique, 0x100009aa, 8), (const, 0x6, 8)` | Integer addition |
| 351 | `0x6fe2b4` | **CAST** | `(unique, 0x1000076a, 8)` | `(unique, 0x100009a2, 8)` | Type cast without changing bit representation |
| 352 | `0x6fe2b4` | **CAST** | `(unique, 0x100009aa, 8)` | `(unique, 0x10000861, 8)` | Type cast without changing bit representation |
| 353 | `0x6fe2b4` | **CAST** | `(unique, 0x100003dc, 8)` | `(unique, 0x100009b2, 8)` | Type cast without changing bit representation |
| 354 | `0x6fe2b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000871, 8), (const, 0x0, 8)` | Store value to memory address |
| 355 | `0x6fe2b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x6fe2b8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 357 | `0x6fe2b8` | **PTRSUB** | `(unique, 0x10000871, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x6fe2bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009ba, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 359 | `0x6fe2bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x6fe2bc` | **PTRADD** | `(unique, 0x10000404, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 361 | `0x6fe2bc` | **PTRSUB** | `(unique, 0x10000879, 8)` | `(unique, 0x10000404, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x6fe2bc` | **CAST** | `(unique, 0x100009ba, 8)` | `(unique, 0x10000879, 8)` | Type cast without changing bit representation |
| 363 | `0x6fe2c0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 364 | `0x6fe2c0` | **CBRANCH** | `` | `(ram, 0x6fe2d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 365 | `0x6fe2c8` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100009c2, 8), (unique, 0x100009ca, 8)` | Direct function call |
| 366 | `0x6fe2c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x6fe2c8` | **CAST** | `(unique, 0x100009c2, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 368 | `0x6fe2c8` | **CAST** | `(unique, 0x100009ca, 8)` | `(unique, 0x10000384, 8)` | Type cast without changing bit representation |
| 369 | `0x6fe2cc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100009d2, 8)` | Load value from memory address |
| 370 | `0x6fe2cc` | **PTRADD** | `(unique, 0x1000041c, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 371 | `0x6fe2cc` | **PTRSUB** | `(unique, 0x10000881, 8)` | `(unique, 0x1000041c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x6fe2cc` | **CAST** | `(unique, 0x100009d2, 8)` | `(unique, 0x10000881, 8)` | Type cast without changing bit representation |
| 373 | `0x6fe2d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009da, 8), (const, 0x0, 4)` | Store value to memory address |
| 374 | `0x6fe2d0` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x59b00, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x6fe2d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x6fe2d0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x6fe2d0` | **PTRADD** | `(unique, 0x10000792, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 378 | `0x6fe2d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000792, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x6fe2d0` | **CAST** | `(unique, 0x100009da, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 380 | `0x6fe2d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000889, 8), (const, 0x0, 8)` | Store value to memory address |
| 381 | `0x6fe2d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x6fe2d4` | **PTRADD** | `(unique, 0x10000434, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 383 | `0x6fe2d4` | **PTRSUB** | `(unique, 0x10000889, 8)` | `(unique, 0x10000434, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x6fe2e0` | **INT_AND** | `(unique, 0x24300, 1)` | `(register, 0x4040, 1), (const, 0xfc, 1)` | Bitwise AND |
| 385 | `0x6fe2e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009e2, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 386 | `0x6fe2e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x6fe2e8` | **PTRADD** | `(unique, 0x1000044c, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 388 | `0x6fe2e8` | **PTRSUB** | `(unique, 0x10000891, 8)` | `(unique, 0x1000044c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x6fe2e8` | **CAST** | `(unique, 0x100009e2, 8)` | `(unique, 0x10000891, 8)` | Type cast without changing bit representation |
| 390 | `0x6fe2f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009ea, 8), (const, 0x0, 2)` | Store value to memory address |
| 391 | `0x6fe2f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x6fe2f0` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 393 | `0x6fe2f0` | **PTRSUB** | `(unique, 0x10000899, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x6fe2f0` | **CAST** | `(unique, 0x100009ea, 8)` | `(unique, 0x10000899, 8)` | Type cast without changing bit representation |
| 395 | `0x6fe2f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 396 | `0x6fe2f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x6fe2f4` | **PTRADD** | `(unique, 0x100007ba, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 398 | `0x6fe2f4` | **PTRSUB** | `(unique, 0x100009f2, 8)` | `(unique, 0x100007ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x6fe2f4` | **PTRSUB** | `(unique, 0x100008a1, 8)` | `(unique, 0x100007c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x6fe2f4` | **INT_ADD** | `(unique, 0x10000a02, 8)` | `(unique, 0x100009fa, 8), (const, 0x4, 8)` | Integer addition |
| 401 | `0x6fe2f4` | **CAST** | `(unique, 0x100007c2, 8)` | `(unique, 0x100009f2, 8)` | Type cast without changing bit representation |
| 402 | `0x6fe2f4` | **CAST** | `(unique, 0x100009fa, 8)` | `(unique, 0x100008a1, 8)` | Type cast without changing bit representation |
| 403 | `0x6fe2f4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000a02, 8)` | Type cast without changing bit representation |
| 404 | `0x6fe2f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000047c, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 405 | `0x6fe2f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x6fe2f8` | **PTRADD** | `(unique, 0x100007d2, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 407 | `0x6fe2f8` | **PTRSUB** | `(unique, 0x10000a0a, 8)` | `(unique, 0x100007d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x6fe2f8` | **PTRSUB** | `(unique, 0x100008b1, 8)` | `(unique, 0x100007da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x6fe2f8` | **INT_ADD** | `(unique, 0x10000a1a, 8)` | `(unique, 0x10000a12, 8), (const, 0x4, 8)` | Integer addition |
| 410 | `0x6fe2f8` | **CAST** | `(unique, 0x100007da, 8)` | `(unique, 0x10000a0a, 8)` | Type cast without changing bit representation |
| 411 | `0x6fe2f8` | **CAST** | `(unique, 0x10000a12, 8)` | `(unique, 0x100008b1, 8)` | Type cast without changing bit representation |
| 412 | `0x6fe2f8` | **CAST** | `(unique, 0x1000047c, 8)` | `(unique, 0x10000a1a, 8)` | Type cast without changing bit representation |
| 413 | `0x6fe2fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005c9, 8), (unique, 0x10000a2a, 8)` | Store value to memory address |
| 414 | `0x6fe2fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x6fe2fc` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(const, 0x0, 8), (const, 0x92be58, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x6fe2fc` | **PTRSUB** | `(unique, 0x10000a22, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x6fe2fc` | **PTRSUB** | `(unique, 0x100005c9, 8)` | `(unique, 0x1000048c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x6fe2fc` | **CAST** | `(unique, 0x1000048c, 8)` | `(unique, 0x10000a22, 8)` | Type cast without changing bit representation |
| 419 | `0x6fe2fc` | **CAST** | `(unique, 0x10000a2a, 8)` | `(unique, 0x1000012c, 8)` | Type cast without changing bit representation |
| 420 | `0x6fe300` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000049c, 8), (const, 0x0, 8)` | Store value to memory address |
| 421 | `0x6fe300` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x6fe300` | **PTRADD** | `(unique, 0x100007ea, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 423 | `0x6fe300` | **PTRSUB** | `(unique, 0x1000049c, 8)` | `(unique, 0x100007ea, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x6fe304` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x100004c5, 8)` | Direct copy/assignment of a value |
| 425 | `0x6fe304` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (unique, 0x100004cd, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x6fe304` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 427 | `0x6fe304` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 428 | `0x6fe304` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 429 | `0x6fe304` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 430 | `0x6fe304` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 431 | `0x6fe304` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 432 | `0x6fe304` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 433 | `0x6fe31c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000aec, 8)` | Return from current function |
| 434 | `0x6fe31c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 435 | `0x6fe31c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 436 | `0x6fe31c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 437 | `0x6fe31c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 438 | `0x6fe31c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000aa4, 8)` | Return from current function |
| 439 | `0x6fe31c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 440 | `0x6fe31c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000aac, 8)` | Return from current function |
| 441 | `0x6fe31c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 442 | `0x6fe31c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000ab4, 8)` | Return from current function |
| 443 | `0x6fe31c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 444 | `0x6fe31c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000abc, 8)` | Return from current function |
| 445 | `0x6fe31c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 446 | `0x6fe31c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000ac4, 8)` | Return from current function |
| 447 | `0x6fe31c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 448 | `0x6fe31c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 449 | `0x6fe31c` | **CAST** | `(unique, 0x10000aa4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 450 | `0x6fe31c` | **CAST** | `(unique, 0x10000aac, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 451 | `0x6fe31c` | **CAST** | `(unique, 0x10000ab4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 452 | `0x6fe31c` | **CAST** | `(unique, 0x10000abc, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 453 | `0x6fe31c` | **CAST** | `(unique, 0x10000ac4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 454 | `0x6fe31c` | **PTRSUB** | `(unique, 0x10000aec, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_AND | Bitwise AND |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_RIGHT | Unsigned (logical) right bit shift |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 55 | 2274 | 2219 |
| iVar8 | (register, 0x4040, 4) | ? | — | 359 | 1267 | 908 |
| bVar7 | (unique, 0x4a100, 1) | ? | — | 538 | 1910 | 1372 |
| bVar7 | (unique, 0x4a100, 1) | ? | — | 575 | 1916 | 1341 |
| bVar7 | (unique, 0x59b00, 1) | ? | — | 568 | 1916 | 1348 |
| bVar7 | (register, 0x4040, 1) | ? | — | 1916 | 1918 | 2 |
| this | (register, 0x4000, 8) | ? | — | 642 | 2289 | 1647 |
| ppAddress | (unique, 0x100004bc, 8) | ? | — | 2330 | 2571 | 241 |
| ppAddress | (register, 0x4008, 8) | ? | — | 2330 | 2479 | 149 |
| ppAddress | (register, 0x4008, 8) | ? | — | 2330 | 2478 | 148 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 642 | 643 | 1 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 515 | 2523 | 2008 |
| this_02 | (register, 0x4000, 8) | ? | — | 279 | 2511 | 2232 |
| this_01 | (unique, 0x100004c5, 8) | ? | — | 243 | 2332 | 2089 |
| this_01 | (register, 0x4000, 8) | ? | — | 456 | 2442 | 1986 |
| this_01 | (register, 0x4000, 8) | ? | — | 217 | 2422 | 2205 |
| this_00 | (register, 0x4000, 8) | ? | — | 144 | 2521 | 2377 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 101 | 2240 | 2139 |
| pCVar4 | (unique, 0x100004b4, 8) | ? | — | 511 | 2570 | 2059 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 33 | 2226 | 2193 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 65 | 2231 | 2166 |
| pCVar4 | (register, 0x4098, 8) | ? | — | 517 | 2534 | 2017 |
| pCVar4 | (register, 0x4098, 8) | ? | — | 458 | 2329 | 1871 |
| pCVar4 | (register, 0x4098, 8) | ? | — | 219 | 2329 | 2110 |
| pCVar4 | (register, 0x40b8, 8) | ? | — | 146 | 2519 | 2373 |
| bVar3 | (register, 0x4000, 1) | ? | — | 47 | 50 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 55 | 58 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 136 | 141 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 415 | 2477 | 2062 |
| uVar2 | (unique, 0x78c00, 4) | ? | — | 359 | 372 | 13 |
| RVar1 | (unique, 0x48f00, 4) | ? | — | 432 | 438 | 6 |
| RVar1 | (unique, 0x100008fd, 4) | ? | — | 2507 | 2514 | 7 |
| vDoorPos | (unique, 0x23700, 8) | ? | — | 415 | 2504 | 2089 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexEnterCar * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexEnterCar * | (register, 0x4000, 8) |
| pCVar6 | CTask * | (register, 0x4000, 8) |
| pCVar6 | CTask * | (register, 0x4000, 8) |
| this_02 | CTaskComplexGoToCarDoorAndStandStill * | (register, 0x4000, 8) |
| this_01 | CTaskComplex * | (register, 0x4000, 8) |
| this_01 | CTaskComplex * | (register, 0x4000, 8) |
| this_00 | CEventEditableResponse * | (register, 0x4000, 8) |
| pCVar5 | CPedGroup * | (register, 0x4000, 8) |
| pCVar4 | CVehicle * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar7 | (register, 0x4040, 1) | 0x6fe2d0 | INT_AND@0x6fe2e0 |
| ppAddress | (unique, 0x100004bc, 8) | 0x6fe17c | CAST@0x6fe184 |
| this_01 | (unique, 0x100004c5, 8) | 0x6fe17c | COPY@0x6fe304 |
| pCVar4 | (unique, 0x100004b4, 8) | 0x6fe17c | INT_NOTEQUAL@0x6fe17c, CAST@0x6fe184 |

### SSA Def-Use Graph

Nodes: 33 | Edges: 160

## Decompiler AST

Nodes: 951 | Edges: 950

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6fdf94 | — |
| block_1 | BlockNode | B1 | 0x6fdfcc | — |
| block_2 | BlockNode | B2 | 0x6fdfd4 | — |
| block_3 | BlockNode | B3 | 0x6fdfdc | — |
| block_4 | BlockNode | B4 | 0x6fdfe8 | — |
| block_5 | BlockNode | B5 | 0x6fdff4 | — |
| block_6 | BlockNode | B6 | 0x6fdffc | — |
| block_7 | BlockNode | B7 | 0x6fe008 | — |
| block_8 | BlockNode | B8 | 0x6fe0ec | — |
| block_9 | BlockNode | B9 | 0x6fe010 | — |
| block_10 | BlockNode | B10 | 0x6fe02c | — |
| block_11 | BlockNode | B11 | 0x6fe030 | — |
| block_12 | BlockNode | B12 | 0x6fe034 | — |
| block_13 | BlockNode | B13 | 0x6fe044 | — |
| block_14 | BlockNode | B14 | 0x6fe074 | — |
| block_15 | BlockNode | B15 | 0x6fe07c | — |
| block_16 | BlockNode | B16 | 0x6fe0a0 | — |
| block_17 | BlockNode | B17 | 0x6fe110 | — |
| block_18 | BlockNode | B18 | 0x6fe270 | — |
| block_19 | BlockNode | B19 | 0x6fe2c4 | — |
| block_20 | BlockNode | B20 | 0x6fe2d0 | — |
| block_21 | BlockNode | B21 | 0x6fe120 | — |
| block_22 | BlockNode | B22 | 0x6fe0a8 | — |
| block_23 | BlockNode | B23 | 0x6fe18c | — |
| block_24 | BlockNode | B24 | 0x6fe1e4 | — |
| block_25 | BlockNode | B25 | 0x6fe1ec | — |
| block_26 | BlockNode | B26 | 0x6fe1f8 | — |
| block_27 | BlockNode | B27 | 0x6fe20c | — |
| block_28 | BlockNode | B28 | 0x6fe228 | — |
| block_29 | BlockNode | B29 | 0x6fe230 | — |
| block_30 | BlockNode | B30 | 0x6fe24c | — |
| block_31 | BlockNode | B31 | 0x6fe304 | — |
| block_32 | BlockNode | B32 | 0x6fe304 | — |
| block_33 | BlockNode | B33 | 0x6fe304 | — |
| block_34 | BlockNode | B34 | 0x6fe304 | — |
| block_35 | BlockNode | B35 | 0x6fe304 | — |
| block_36 | BlockNode | B36 | 0x6fe0b8 | — |
| block_37 | BlockNode | B37 | 0x6fe17c | — |
| block_38 | BlockNode | B38 | 0x6fe180 | — |
| block_39 | BlockNode | B39 | 0x6fe304 | — |
| stmt_0 | StmtNode | assignment | 0x6fdf94 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6fdf94 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6fdf94 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_6 | StmtNode | load | 0x6fdfb8 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6fdfb8 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | store | 0x6fdfc4 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6fdfc4 | 6 |
| expr_13 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x27, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6fdfc4 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6fdfc8 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x6fdfc8 | 9 |
| expr_19 | ExprNode | None (ram, 0x6fe0ec, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | load | 0x6fdfcc | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6fdfcc | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x5f8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6fdfd0 | 12 |
| expr_25 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x6fdfd0 | 13 |
| expr_27 | ExprNode | None (ram, 0x6fe0ec, 1), (unique, 0x31400, 1) | — | — |
| stmt_28 | StmtNode | call | 0x6fdfd4 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 1) (ram, 0x328600, 8), (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6fdfd4 | 15 |
| expr_31 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2f, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6fdfd8 | 16 |
| expr_33 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_34 | StmtNode | branch | 0x6fdfd8 | 17 |
| expr_35 | ExprNode | None (ram, 0x6fe0ec, 1), (unique, 0x30c00, 1) | — | — |
| stmt_36 | StmtNode | call | 0x6fdfe0 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 1) (ram, 0x330f20, 8), (register, 0x4008, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6fdfe0 | 19 |
| expr_39 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x37, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6fdfe4 | 20 |
| expr_41 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_42 | StmtNode | branch | 0x6fdfe4 | 21 |
| expr_43 | ExprNode | None (ram, 0x6fe0ec, 1), (unique, 0x30c00, 1) | — | — |
| stmt_44 | StmtNode | load | 0x6fdfe8 | 22 |
| expr_45 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6fdfe8 | 23 |
| expr_47 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_48 | StmtNode | load | 0x6fdfec | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6fdfec | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6fdff0 | 26 |
| expr_53 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000118, 1), (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | branch | 0x6fdff0 | 27 |
| expr_55 | ExprNode | None (ram, 0x6fdffc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x6fdff0 | 28 |
| expr_57 | ExprNode | (unique, 0x10000118, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_58 | StmtNode | load | 0x6fdff4 | 29 |
| expr_59 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6fdff4 | 30 |
| expr_61 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x5ec, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6fdff8 | 31 |
| expr_63 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_64 | StmtNode | branch | 0x6fdff8 | 32 |
| expr_65 | ExprNode | None (ram, 0x6fe0ec, 1), (unique, 0x31500, 1) | — | — |
| stmt_66 | StmtNode | load | 0x6fdffc | 33 |
| expr_67 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6fdffc | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x734, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6fe000 | 35 |
| expr_71 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x6, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x6fe004 | 36 |
| expr_73 | ExprNode | None (ram, 0x6fe010, 1), (register, 0x108, 1) | — | — |
| stmt_74 | StmtNode | load | 0x6fe008 | 37 |
| expr_75 | ExprNode | (unique, 0x100008c1, 8) (const, 0x1b1, 4), (unique, 0x10000662, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6fe008 | 38 |
| expr_77 | ExprNode | (unique, 0x100001a4, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_78 | StmtNode | assignment | 0x6fe008 | 39 |
| expr_79 | ExprNode | (unique, 0x100001ac, 8) (unique, 0x100001a4, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6fe008 | 40 |
| expr_81 | ExprNode | (unique, 0x100004d1, 8) (unique, 0x100001ac, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6fe008 | 41 |
| expr_83 | ExprNode | (unique, 0x100005da, 8) (unique, 0x100004d1, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6fe008 | 42 |
| expr_85 | ExprNode | (unique, 0x10000662, 8) (unique, 0x100005da, 8), (const, 0x18, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6fe00c | 43 |
| expr_87 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000119, 1), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x6fe00c | 44 |
| expr_89 | ExprNode | None (ram, 0x6fe0ec, 1), (unique, 0x30c00, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x6fe00c | 45 |
| expr_91 | ExprNode | (unique, 0x10000119, 1) (unique, 0x10000931, 8), (const, 0x100, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6fe00c | 46 |
| expr_93 | ExprNode | (unique, 0x10000931, 8) (unique, 0x100008c1, 8) | — | — |
| stmt_94 | StmtNode | call | 0x6fe014 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 8) (ram, 0x31a3b0, 8), (register, 0x4008, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6fe014 | 48 |
| expr_97 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x65, 4) | — | — |
| stmt_98 | StmtNode | load | 0x6fe018 | 49 |
| expr_99 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6fe018 | 50 |
| expr_101 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6fe020 | 51 |
| expr_103 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0x3, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x6fe024 | 52 |
| expr_105 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x1, 1) | — | — |
| stmt_106 | StmtNode | branch | 0x6fe028 | 53 |
| expr_107 | ExprNode | None (ram, 0x6fe0a0, 1), (register, 0x108, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x6fe02c | 54 |
| expr_109 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | branch | 0x6fe02c | 55 |
| expr_111 | ExprNode | None (ram, 0x6fe0a0, 1), (unique, 0x31600, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x6fe030 | 56 |
| expr_113 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000e7, 1), (const, 0x0, 1) | — | — |
| stmt_114 | StmtNode | branch | 0x6fe030 | 57 |
| expr_115 | ExprNode | None (ram, 0x6fe0a0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x6fe030 | 58 |
| expr_117 | ExprNode | (unique, 0x100000e6, 1) (unique, 0x10000939, 1), (const, 0x2, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x6fe030 | 59 |
| expr_119 | ExprNode | (unique, 0x100000e7, 1) (unique, 0x100000e6, 1), (const, 0x1, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x6fe030 | 60 |
| expr_121 | ExprNode | (unique, 0x10000939, 1) (unique, 0x4a100, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x6fe034 | 61 |
| expr_123 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_124 | StmtNode | call | 0x6fe03c | 62 |
| expr_125 | ExprNode | (register, 0x4000, 1) (ram, 0x32c650, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_126 | StmtNode | assignment | 0x6fe03c | 63 |
| expr_127 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x88, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x6fe040 | 64 |
| expr_129 | ExprNode | None (ram, 0x6fe0a0, 1), (register, 0x4000, 1) | — | — |
| stmt_130 | StmtNode | call | 0x6fe048 | 65 |
| expr_131 | ExprNode | (register, 0x4000, 8) (ram, 0x327c00, 8), (const, 0x20, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6fe048 | 66 |
| expr_133 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x90, 4) | — | — |
| stmt_134 | StmtNode | load | 0x6fe04c | 67 |
| expr_135 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6fe04c | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_138 | StmtNode | call | 0x6fe054 | 69 |
| expr_139 | ExprNode | None (ram, 0x319300, 8), (register, 0x4000, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6fe054 | 70 |
| expr_141 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x95, 4) | — | — |
| stmt_142 | StmtNode | store | 0x6fe068 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004e1, 8), (unique, 0x1000093a, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6fe068 | 72 |
| expr_145 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa4, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6fe068 | 73 |
| expr_147 | ExprNode | (unique, 0x10000134, 8) (const, 0x0, 8), (const, 0x92bec0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6fe068 | 74 |
| expr_149 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6fe068 | 75 |
| expr_151 | ExprNode | (unique, 0x100001dc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6fe068 | 76 |
| expr_153 | ExprNode | (unique, 0x100004e1, 8) (unique, 0x100001dc, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6fe068 | 77 |
| expr_155 | ExprNode | (unique, 0x1000093a, 8) (unique, 0x10000134, 8) | — | — |
| stmt_156 | StmtNode | store | 0x6fe06c | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004e9, 8), (unique, 0x10000942, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6fe06c | 79 |
| expr_159 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa6, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6fe06c | 80 |
| expr_161 | ExprNode | (unique, 0x100001e4, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6fe06c | 81 |
| expr_163 | ExprNode | (unique, 0x100004e9, 8) (unique, 0x100001e4, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6fe06c | 82 |
| expr_165 | ExprNode | (unique, 0x10000942, 8) (register, 0x40b8, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6fe070 | 83 |
| expr_167 | ExprNode | (unique, 0x31600, 1) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | branch | 0x6fe070 | 84 |
| expr_169 | ExprNode | None (ram, 0x6fe07c, 1), (unique, 0x31600, 1) | — | — |
| stmt_170 | StmtNode | call | 0x6fe078 | 85 |
| expr_171 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x1000094a, 8), (unique, 0x10000952, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6fe078 | 86 |
| expr_173 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xab, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x6fe078 | 87 |
| expr_175 | ExprNode | (unique, 0x1000094a, 8) (register, 0x40b8, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6fe078 | 88 |
| expr_177 | ExprNode | (unique, 0x10000952, 8) (register, 0x4008, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6fe07c | 89 |
| expr_179 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_180 | StmtNode | call | 0x6fe088 | 90 |
| expr_181 | ExprNode | None (ram, 0x329410, 8), (register, 0x8, 8), (register, 0x4008, 8), (unique, ... | — | — |
| stmt_182 | StmtNode | assignment | 0x6fe088 | 91 |
| expr_183 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb0, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x6fe088 | 92 |
| expr_185 | ExprNode | (unique, 0x1000095a, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x6fe08c | 93 |
| expr_187 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_188 | StmtNode | call | 0x6fe094 | 94 |
| expr_189 | ExprNode | None (ram, 0x32f6c0, 8), (unique, 0x23700, 8), (unique, 0x10000962, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6fe094 | 95 |
| expr_191 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xba, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x6fe094 | 96 |
| expr_193 | ExprNode | (unique, 0x10000962, 8) (register, 0x8, 8), (const, 0x0, 4) | — | — |
| stmt_194 | StmtNode | call | 0x6fe09c | 97 |
| expr_195 | ExprNode | None (ram, 0x32d150, 8), (register, 0x8, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6fe09c | 98 |
| expr_197 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xbd, 4) | — | — |
| stmt_198 | StmtNode | load | 0x6fe0a0 | 99 |
| expr_199 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6fe0a0 | 100 |
| expr_201 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_202 | StmtNode | assignment | 0x6fe0a0 | 101 |
| expr_203 | ExprNode | (unique, 0x100001f4, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6fe0a0 | 102 |
| expr_205 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001f4, 8), (const, 0x1, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6fe0a4 | 103 |
| expr_207 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000011a, 1), (const, 0x0, 1) | — | — |
| stmt_208 | StmtNode | branch | 0x6fe0a4 | 104 |
| expr_209 | ExprNode | None (ram, 0x6fe110, 1), (unique, 0x30c00, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x6fe0a4 | 105 |
| expr_211 | ExprNode | (unique, 0x1000011a, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_212 | StmtNode | load | 0x6fe0a8 | 106 |
| expr_213 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6fe0a8 | 107 |
| expr_215 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_216 | StmtNode | load | 0x6fe0ac | 108 |
| expr_217 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6fe0ac | 109 |
| expr_219 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x734, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6fe0b0 | 110 |
| expr_221 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x5, 4) | — | — |
| stmt_222 | StmtNode | branch | 0x6fe0b4 | 111 |
| expr_223 | ExprNode | None (ram, 0x6fe18c, 1), (register, 0x108, 1) | — | — |
| stmt_224 | StmtNode | call | 0x6fe0bc | 112 |
| expr_225 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6fe0bc | 113 |
| expr_227 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd9, 4) | — | — |
| stmt_228 | StmtNode | load | 0x6fe0c0 | 114 |
| expr_229 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6fe0c0 | 115 |
| expr_231 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_232 | StmtNode | call | 0x6fe0c8 | 116 |
| expr_233 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x6fe0c8 | 117 |
| expr_235 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xde, 4) | — | — |
| stmt_236 | StmtNode | store | 0x6fe0dc | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004f9, 8), (unique, 0x10000acc, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6fe0dc | 119 |
| expr_239 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xed, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x6fe0dc | 120 |
| expr_241 | ExprNode | (unique, 0x1000013c, 8) (const, 0x0, 8), (const, 0x9362d8, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x6fe0dc | 121 |
| expr_243 | ExprNode | (unique, 0x10000224, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x6fe0dc | 122 |
| expr_245 | ExprNode | (unique, 0x100004f9, 8) (unique, 0x10000224, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x6fe0dc | 123 |
| expr_247 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6fe0dc | 124 |
| expr_249 | ExprNode | (unique, 0x10000acc, 8) (unique, 0x1000013c, 8) | — | — |
| stmt_250 | StmtNode | store | 0x6fe0e0 | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000ad4, 8), (register, 0x4098, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x6fe0e0 | 126 |
| expr_253 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xef, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x6fe0e0 | 127 |
| expr_255 | ExprNode | (unique, 0x10000801, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6fe0e0 | 128 |
| expr_257 | ExprNode | (unique, 0x10000ad4, 8) (unique, 0x10000801, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6fe0ec | 129 |
| expr_259 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_260 | StmtNode | call | 0x6fe10c | 130 |
| expr_261 | ExprNode | (register, 0x4000, 8) (ram, 0x6fe320, 8), (register, 0x4000, 8), (const, 0x51... | — | — |
| stmt_262 | StmtNode | return | 0x6fe10c | 131 |
| expr_263 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x6fe10c | 132 |
| expr_265 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x282, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x6fe10c | 133 |
| expr_267 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_268 | StmtNode | load | 0x6fe110 | 134 |
| expr_269 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x6fe110 | 135 |
| expr_271 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_272 | StmtNode | load | 0x6fe114 | 136 |
| expr_273 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x6fe114 | 137 |
| expr_275 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x6fe118 | 138 |
| expr_277 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_278 | StmtNode | branch | 0x6fe11c | 139 |
| expr_279 | ExprNode | None (ram, 0x6fe270, 1), (register, 0x108, 1) | — | — |
| stmt_280 | StmtNode | call | 0x6fe124 | 140 |
| expr_281 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x6fe124 | 141 |
| expr_283 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1c8, 4) | — | — |
| stmt_284 | StmtNode | load | 0x6fe128 | 142 |
| expr_285 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x6fe128 | 143 |
| expr_287 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_288 | StmtNode | call | 0x6fe130 | 144 |
| expr_289 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x6fe130 | 145 |
| expr_291 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1cd, 4) | — | — |
| stmt_292 | StmtNode | store | 0x6fe144 | 146 |
| expr_293 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000501, 8), (unique, 0x10000a32, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x6fe144 | 147 |
| expr_295 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1da, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x6fe144 | 148 |
| expr_297 | ExprNode | (unique, 0x10000144, 8) (const, 0x0, 8), (const, 0x9363c8, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x6fe144 | 149 |
| expr_299 | ExprNode | (unique, 0x1000024c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x6fe144 | 150 |
| expr_301 | ExprNode | (unique, 0x10000501, 8) (unique, 0x1000024c, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x6fe144 | 151 |
| expr_303 | ExprNode | (unique, 0x10000a32, 8) (unique, 0x10000144, 8) | — | — |
| stmt_304 | StmtNode | store | 0x6fe14c | 152 |
| expr_305 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000a3a, 8), (register, 0x4098, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x6fe14c | 153 |
| expr_307 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1de, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x6fe14c | 154 |
| expr_309 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x6fe14c | 155 |
| expr_311 | ExprNode | (unique, 0x10000809, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x6fe14c | 156 |
| expr_313 | ExprNode | (unique, 0x10000a3a, 8) (unique, 0x10000809, 8) | — | — |
| stmt_314 | StmtNode | store | 0x6fe150 | 157 |
| expr_315 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000a42, 8), (const, 0x1, 2) | — | — |
| stmt_316 | StmtNode | assignment | 0x6fe150 | 158 |
| expr_317 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1e1, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x6fe150 | 159 |
| expr_319 | ExprNode | (unique, 0x10000682, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x6fe150 | 160 |
| expr_321 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000682, 8), (const, 0x10, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x6fe150 | 161 |
| expr_323 | ExprNode | (unique, 0x10000a42, 8) (unique, 0xbe00, 8) | — | — |
| stmt_324 | StmtNode | store | 0x6fe15c | 162 |
| expr_325 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000026c, 8), (const, 0x408000000000000f, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x6fe15c | 163 |
| expr_327 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1e7, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x6fe15c | 164 |
| expr_329 | ExprNode | (unique, 0x10000692, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x6fe15c | 165 |
| expr_331 | ExprNode | (unique, 0x1000069a, 8) (unique, 0x10000692, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x6fe15c | 166 |
| expr_333 | ExprNode | (unique, 0x10000811, 8) (unique, 0x1000069a, 8), (const, 0x8, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x6fe15c | 167 |
| expr_335 | ExprNode | (unique, 0x10000a52, 8) (unique, 0x10000a4a, 8), (const, 0x4, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x6fe15c | 168 |
| expr_337 | ExprNode | (unique, 0x10000a4a, 8) (unique, 0x10000811, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x6fe15c | 169 |
| expr_339 | ExprNode | (unique, 0x1000026c, 8) (unique, 0x10000a52, 8) | — | — |
| stmt_340 | StmtNode | store | 0x6fe164 | 170 |
| expr_341 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x6fe164 | 171 |
| expr_343 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1ed, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x6fe164 | 172 |
| expr_345 | ExprNode | (unique, 0x100006aa, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x6fe164 | 173 |
| expr_347 | ExprNode | (unique, 0x100006b2, 8) (unique, 0x100006aa, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x6fe164 | 174 |
| expr_349 | ExprNode | (unique, 0xc200, 8) (unique, 0x100006b2, 8), (const, 0x8, 8) | — | — |
| stmt_350 | StmtNode | store | 0x6fe168 | 175 |
| expr_351 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000284, 8), (const, 0x0, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x6fe168 | 176 |
| expr_353 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1f1, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x6fe168 | 177 |
| expr_355 | ExprNode | (unique, 0x100006c2, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x6fe168 | 178 |
| expr_357 | ExprNode | (unique, 0x100006ca, 8) (unique, 0x100006c2, 8), (const, 0x10, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x6fe168 | 179 |
| expr_359 | ExprNode | (unique, 0x10000a62, 8) (unique, 0x10000a5a, 8), (const, 0x2, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x6fe168 | 180 |
| expr_361 | ExprNode | (unique, 0x10000a5a, 8) (unique, 0x100006ca, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x6fe168 | 181 |
| expr_363 | ExprNode | (unique, 0x10000284, 8) (unique, 0x10000a62, 8) | — | — |
| stmt_364 | StmtNode | store | 0x6fe16c | 182 |
| expr_365 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000a6a, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x6fe16c | 183 |
| expr_367 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1f4, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x6fe16c | 184 |
| expr_369 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x6fe16c | 185 |
| expr_371 | ExprNode | (unique, 0x10000829, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x6fe16c | 186 |
| expr_373 | ExprNode | (unique, 0x10000a6a, 8) (unique, 0x10000829, 8), (const, 0x0, 4) | — | — |
| stmt_374 | StmtNode | store | 0x6fe170 | 187 |
| expr_375 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000a72, 8), (const, 0x0, 2) | — | — |
| stmt_376 | StmtNode | assignment | 0x6fe170 | 188 |
| expr_377 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1f8, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x6fe170 | 189 |
| expr_379 | ExprNode | (unique, 0x100006e2, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x6fe170 | 190 |
| expr_381 | ExprNode | (unique, 0x100006ea, 8) (unique, 0x100006e2, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x6fe170 | 191 |
| expr_383 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100006ea, 8), (const, 0x8, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x6fe170 | 192 |
| expr_385 | ExprNode | (unique, 0x10000a72, 8) (unique, 0xbe00, 8) | — | — |
| stmt_386 | StmtNode | store | 0x6fe174 | 193 |
| expr_387 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x6fe174 | 194 |
| expr_389 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1fa, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x6fe174 | 195 |
| expr_391 | ExprNode | (unique, 0x100006fa, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x6fe174 | 196 |
| expr_393 | ExprNode | (unique, 0x10000702, 8) (unique, 0x100006fa, 8), (const, 0x10, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x6fe174 | 197 |
| expr_395 | ExprNode | (unique, 0x10000a82, 8) (unique, 0x10000a7a, 8), (const, 0x4, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x6fe174 | 198 |
| expr_397 | ExprNode | (unique, 0x10000a7a, 8) (unique, 0x10000702, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x6fe174 | 199 |
| expr_399 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000a82, 8) | — | — |
| stmt_400 | StmtNode | store | 0x6fe178 | 200 |
| expr_401 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000a8a, 8), (const, 0x0, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x6fe178 | 201 |
| expr_403 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1fe, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x6fe178 | 202 |
| expr_405 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x6fe178 | 203 |
| expr_407 | ExprNode | (unique, 0x10000839, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x6fe178 | 204 |
| expr_409 | ExprNode | (unique, 0x10000a8a, 8) (unique, 0x10000839, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x6fe17c | 205 |
| expr_411 | ExprNode | (unique, 0x100004c4, 1) (unique, 0x100004b4, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | branch | 0x6fe17c | 206 |
| expr_413 | ExprNode | None (ram, 0x6fe304, 1), (unique, 0x100004c4, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x6fe17c | 207 |
| expr_415 | ExprNode | (unique, 0x100004b4, 8) (register, 0x4098, 8), (register, 0x4098, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x6fe17c | 208 |
| expr_417 | ExprNode | (unique, 0x100004bc, 8) (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x6fe17c | 209 |
| expr_419 | ExprNode | (unique, 0x100004c5, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x6fe17c | 210 |
| expr_421 | ExprNode | (unique, 0x100004cd, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_422 | StmtNode | call | 0x6fe184 | 211 |
| expr_423 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000adc, 8), (unique, 0x10000ae4, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x6fe184 | 212 |
| expr_425 | ExprNode | (ram, 0xcdc558, 4) (unique, 0x100004cd, 4), (const, 0x113, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x6fe184 | 213 |
| expr_427 | ExprNode | (unique, 0x10000adc, 8) (unique, 0x100004b4, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x6fe184 | 214 |
| expr_429 | ExprNode | (unique, 0x10000ae4, 8) (unique, 0x100004bc, 8) | — | — |
| stmt_430 | StmtNode | branch | 0x6fe188 | 215 |
| expr_431 | ExprNode | None (ram, 0x6fe304, 1) | — | — |
| stmt_432 | StmtNode | call | 0x6fe190 | 216 |
| expr_433 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x68, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x6fe190 | 217 |
| expr_435 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x117, 4) | — | — |
| stmt_436 | StmtNode | load | 0x6fe1a4 | 218 |
| expr_437 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x6fe1a4 | 219 |
| expr_439 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_440 | StmtNode | load | 0x6fe1a8 | 220 |
| expr_441 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x6fe1a8 | 221 |
| expr_443 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_444 | StmtNode | load | 0x6fe1ac | 222 |
| expr_445 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x6fe1ac | 223 |
| expr_447 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_448 | StmtNode | load | 0x6fe1b0 | 224 |
| expr_449 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x6fe1b0 | 225 |
| expr_451 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x6fe1d4 | 226 |
| expr_453 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_454 | StmtNode | call | 0x6fe1dc | 227 |
| expr_455 | ExprNode | None (ram, 0x328420, 8), (register, 0x4000, 8), (register, 0x4008, 8), (uniqu... | — | — |
| stmt_456 | StmtNode | assignment | 0x6fe1dc | 228 |
| expr_457 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x148, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x6fe1dc | 229 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6fdf94 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 1 | 0x6fdf94 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 2 | 0x6fdf94 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 3 | 0x6fdfb8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x6fdfb8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 5 | 0x6fdfc4 | *((unique, 0xc000, 8)) = (ram, 0xcdc558, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | exact |
| 6 | 0x6fdfc4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x27, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x27, 4) | inferred |
| 7 | 0x6fdfc4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 8 | 0x6fdfc8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6fdfc8 | if ((unique, 0x31600, 1)) goto (ram, 0x6fe0ec, 1) |  | (ram, 0x6fe0ec, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x6fdfcc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x6fdfcc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x5f8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5f8, 8) | inferred |
| 12 | 0x6fdfd0 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6fdfd0 | if ((unique, 0x31400, 1)) goto (ram, 0x6fe0ec, 1) |  | (ram, 0x6fe0ec, 1), (unique, 0x31400, 1) | inferred |
| 14 | 0x6fdfd4 | (register, 0x4000, 1) = (ram, 0x328600, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328600, 8), (register, 0x4000, 8) | inferred |
| 15 | 0x6fdfd4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2f, 4) | inferred |
| 16 | 0x6fdfd8 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 17 | 0x6fdfd8 | if ((unique, 0x30c00, 1)) goto (ram, 0x6fe0ec, 1) |  | (ram, 0x6fe0ec, 1), (unique, 0x30c00, 1) | inferred |
| 18 | 0x6fdfe0 | (register, 0x4000, 1) = (ram, 0x330f20, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x330f20, 8), (register, 0x4008, 8) | inferred |
| 19 | 0x6fdfe0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x37, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x37, 4) | inferred |
| 20 | 0x6fdfe4 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 21 | 0x6fdfe4 | if ((unique, 0x30c00, 1)) goto (ram, 0x6fe0ec, 1) |  | (ram, 0x6fe0ec, 1), (unique, 0x30c00, 1) | inferred |
| 22 | 0x6fdfe8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 23 | 0x6fdfe8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 24 | 0x6fdfec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x6fdfec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 26 | 0x6fdff0 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000118, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000118, 1), (const, 0x0, 1) | inferred |
| 27 | 0x6fdff0 | if ((unique, 0x30c00, 1)) goto (ram, 0x6fdffc, 1) |  | (ram, 0x6fdffc, 1), (unique, 0x30c00, 1) | inferred |
| 28 | 0x6fdff0 | (unique, 0x10000118, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000118, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 29 | 0x6fdff4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 30 | 0x6fdff4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x5ec, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x5ec, 8) | inferred |
| 31 | 0x6fdff8 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 32 | 0x6fdff8 | if ((unique, 0x31500, 1)) goto (ram, 0x6fe0ec, 1) |  | (ram, 0x6fe0ec, 1), (unique, 0x31500, 1) | inferred |
| 33 | 0x6fdffc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 34 | 0x6fdffc | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x734, 8) | inferred |
| 35 | 0x6fe000 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 36 | 0x6fe004 | if ((register, 0x108, 1)) goto (ram, 0x6fe010, 1) |  | (ram, 0x6fe010, 1), (register, 0x108, 1) | inferred |
| 37 | 0x6fe008 | (unique, 0x100008c1, 8) = *((const, 0x1b1, 4)) | (unique, 0x100008c1, 8) | (const, 0x1b1, 4), (unique, 0x10000662, 8) | exact |
| 38 | 0x6fe008 | (unique, 0x100001a4, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x100001a4, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 39 | 0x6fe008 | (unique, 0x100001ac, 8) = ptrsub((unique, 0x100001a4, 8), (const, 0x0, 8)) | (unique, 0x100001ac, 8) | (unique, 0x100001a4, 8), (const, 0x0, 8) | inferred |
| 40 | 0x6fe008 | (unique, 0x100004d1, 8) = ptrsub((unique, 0x100001ac, 8), (const, 0x0, 8)) | (unique, 0x100004d1, 8) | (unique, 0x100001ac, 8), (const, 0x0, 8) | inferred |
| 41 | 0x6fe008 | (unique, 0x100005da, 8) = ptrsub((unique, 0x100004d1, 8), (const, 0x0, 8)) | (unique, 0x100005da, 8) | (unique, 0x100004d1, 8), (const, 0x0, 8) | inferred |
| 42 | 0x6fe008 | (unique, 0x10000662, 8) = ptrsub((unique, 0x100005da, 8), (const, 0x18, 8)) | (unique, 0x10000662, 8) | (unique, 0x100005da, 8), (const, 0x18, 8) | inferred |
| 43 | 0x6fe00c | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000119, 1), (const, 0x0, 8)) | (unique, 0x30c00, 1) | (unique, 0x10000119, 1), (const, 0x0, 8) | inferred |
| 44 | 0x6fe00c | if ((unique, 0x30c00, 1)) goto (ram, 0x6fe0ec, 1) |  | (ram, 0x6fe0ec, 1), (unique, 0x30c00, 1) | inferred |
| 45 | 0x6fe00c | (unique, 0x10000119, 1) = int_and((unique, 0x10000931, 8), (const, 0x100, 8)) | (unique, 0x10000119, 1) | (unique, 0x10000931, 8), (const, 0x100, 8) | inferred |
| 46 | 0x6fe00c | (unique, 0x10000931, 8) = cast((unique, 0x100008c1, 8)) | (unique, 0x10000931, 8) | (unique, 0x100008c1, 8) | inferred |
| 47 | 0x6fe014 | (register, 0x4000, 8) = (ram, 0x31a3b0, 8)((register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x31a3b0, 8), (register, 0x4008, 8) | inferred |
| 48 | 0x6fe014 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x65, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x65, 4) | inferred |
| 49 | 0x6fe018 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 50 | 0x6fe018 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 51 | 0x6fe020 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0x3, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0x3, 1) | inferred |
| 52 | 0x6fe024 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x1, 1) | inferred |
| 53 | 0x6fe028 | if ((register, 0x108, 1)) goto (ram, 0x6fe0a0, 1) |  | (ram, 0x6fe0a0, 1), (register, 0x108, 1) | inferred |
| 54 | 0x6fe02c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 55 | 0x6fe02c | if ((unique, 0x31600, 1)) goto (ram, 0x6fe0a0, 1) |  | (ram, 0x6fe0a0, 1), (unique, 0x31600, 1) | inferred |
| 56 | 0x6fe030 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000e7, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000e7, 1), (const, 0x0, 1) | inferred |
| 57 | 0x6fe030 | if ((unique, 0x30c00, 1)) goto (ram, 0x6fe0a0, 1) |  | (ram, 0x6fe0a0, 1), (unique, 0x30c00, 1) | inferred |
| 58 | 0x6fe030 | (unique, 0x100000e6, 1) = int_right((unique, 0x10000939, 1), (const, 0x2, 4)) | (unique, 0x100000e6, 1) | (unique, 0x10000939, 1), (const, 0x2, 4) | inferred |
| 59 | 0x6fe030 | (unique, 0x100000e7, 1) = int_and((unique, 0x100000e6, 1), (const, 0x1, 1)) | (unique, 0x100000e7, 1) | (unique, 0x100000e6, 1), (const, 0x1, 1) | inferred |
| 60 | 0x6fe030 | (unique, 0x10000939, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000939, 1) | (unique, 0x4a100, 1) | inferred |
| 61 | 0x6fe034 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 62 | 0x6fe03c | (register, 0x4000, 1) = (ram, 0x32c650, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x32c650, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 63 | 0x6fe03c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x88, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x88, 4) | inferred |
| 64 | 0x6fe040 | if ((register, 0x4000, 1)) goto (ram, 0x6fe0a0, 1) |  | (ram, 0x6fe0a0, 1), (register, 0x4000, 1) | inferred |
| 65 | 0x6fe048 | (register, 0x4000, 8) = (ram, 0x327c00, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x327c00, 8), (const, 0x20, 8) | inferred |
| 66 | 0x6fe048 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x90, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x90, 4) | inferred |
| 67 | 0x6fe04c | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 68 | 0x6fe04c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 69 | 0x6fe054 | (ram, 0x319300, 8)((register, 0x4000, 8)) |  | (ram, 0x319300, 8), (register, 0x4000, 8) | inferred |
| 70 | 0x6fe054 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x95, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x95, 4) | inferred |
| 71 | 0x6fe068 | *((unique, 0x100004e1, 8)) = (unique, 0x1000093a, 8) |  | (const, 0x1b1, 4), (unique, 0x100004e1, 8), (unique, 0x1000093a, 8) | exact |
| 72 | 0x6fe068 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa4, 4) | inferred |
| 73 | 0x6fe068 | (unique, 0x10000134, 8) = ptrsub((const, 0x0, 8), (const, 0x92bec0, 8)) | (unique, 0x10000134, 8) | (const, 0x0, 8), (const, 0x92bec0, 8) | inferred |
| 74 | 0x6fe068 | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 75 | 0x6fe068 | (unique, 0x100001dc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001dc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 76 | 0x6fe068 | (unique, 0x100004e1, 8) = ptrsub((unique, 0x100001dc, 8), (const, 0x0, 8)) | (unique, 0x100004e1, 8) | (unique, 0x100001dc, 8), (const, 0x0, 8) | inferred |
| 77 | 0x6fe068 | (unique, 0x1000093a, 8) = cast((unique, 0x10000134, 8)) | (unique, 0x1000093a, 8) | (unique, 0x10000134, 8) | inferred |
| 78 | 0x6fe06c | *((unique, 0x100004e9, 8)) = (unique, 0x10000942, 8) |  | (const, 0x1b1, 4), (unique, 0x100004e9, 8), (unique, 0x10000942, 8) | exact |
| 79 | 0x6fe06c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa6, 4) | inferred |
| 80 | 0x6fe06c | (unique, 0x100001e4, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001e4, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 81 | 0x6fe06c | (unique, 0x100004e9, 8) = ptrsub((unique, 0x100001e4, 8), (const, 0x0, 8)) | (unique, 0x100004e9, 8) | (unique, 0x100001e4, 8), (const, 0x0, 8) | inferred |
| 82 | 0x6fe06c | (unique, 0x10000942, 8) = cast((register, 0x40b8, 8)) | (unique, 0x10000942, 8) | (register, 0x40b8, 8) | inferred |
| 83 | 0x6fe070 | (unique, 0x31600, 1) = int_notequal((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 84 | 0x6fe070 | if ((unique, 0x31600, 1)) goto (ram, 0x6fe07c, 1) |  | (ram, 0x6fe07c, 1), (unique, 0x31600, 1) | inferred |
| 85 | 0x6fe078 | (ram, 0x325aa0, 8)((unique, 0x1000094a, 8), (unique, 0x10000952, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000094a, 8), (unique, 0x10000952, 8) | inferred |
| 86 | 0x6fe078 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xab, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xab, 4) | inferred |
| 87 | 0x6fe078 | (unique, 0x1000094a, 8) = cast((register, 0x40b8, 8)) | (unique, 0x1000094a, 8) | (register, 0x40b8, 8) | inferred |
| 88 | 0x6fe078 | (unique, 0x10000952, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000952, 8) | (register, 0x4008, 8) | inferred |
| 89 | 0x6fe07c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 90 | 0x6fe088 | (ram, 0x329410, 8)((register, 0x8, 8), (register, 0x4008, 8), (unique, 0x1000095a, 8)) |  | (ram, 0x329410, 8), (register, 0x8, 8), (register, 0x4008, 8), (uni... | inferred |
| 91 | 0x6fe088 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb0, 4) | inferred |
| 92 | 0x6fe088 | (unique, 0x1000095a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000095a, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 93 | 0x6fe08c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 94 | 0x6fe094 | (ram, 0x32f6c0, 8)((unique, 0x23700, 8), (unique, 0x10000962, 8)) |  | (ram, 0x32f6c0, 8), (unique, 0x23700, 8), (unique, 0x10000962, 8) | inferred |
| 95 | 0x6fe094 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xba, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xba, 4) | inferred |
| 96 | 0x6fe094 | (unique, 0x10000962, 8) = ptrsub((register, 0x8, 8), (const, 0x0, 4)) | (unique, 0x10000962, 8) | (register, 0x8, 8), (const, 0x0, 4) | inferred |
| 97 | 0x6fe09c | (ram, 0x32d150, 8)((register, 0x8, 8)) |  | (ram, 0x32d150, 8), (register, 0x8, 8) | inferred |
| 98 | 0x6fe09c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xbd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xbd, 4) | inferred |
| 99 | 0x6fe0a0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 100 | 0x6fe0a0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 101 | 0x6fe0a0 | (unique, 0x100001f4, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x100001f4, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 102 | 0x6fe0a0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001f4, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001f4, 8), (const, 0x1, 8) | inferred |
| 103 | 0x6fe0a4 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000011a, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000011a, 1), (const, 0x0, 1) | inferred |
| 104 | 0x6fe0a4 | if ((unique, 0x30c00, 1)) goto (ram, 0x6fe110, 1) |  | (ram, 0x6fe110, 1), (unique, 0x30c00, 1) | inferred |
| 105 | 0x6fe0a4 | (unique, 0x1000011a, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000011a, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 106 | 0x6fe0a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 107 | 0x6fe0a8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 108 | 0x6fe0ac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 109 | 0x6fe0ac | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x734, 8) | inferred |
| 110 | 0x6fe0b0 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 111 | 0x6fe0b4 | if ((register, 0x108, 1)) goto (ram, 0x6fe18c, 1) |  | (ram, 0x6fe18c, 1), (register, 0x108, 1) | inferred |
| 112 | 0x6fe0bc | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 113 | 0x6fe0bc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd9, 4) | inferred |
| 114 | 0x6fe0c0 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 115 | 0x6fe0c0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 116 | 0x6fe0c8 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 117 | 0x6fe0c8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xde, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xde, 4) | inferred |
| 118 | 0x6fe0dc | *((unique, 0x100004f9, 8)) = (unique, 0x10000acc, 8) |  | (const, 0x1b1, 4), (unique, 0x100004f9, 8), (unique, 0x10000acc, 8) | exact |
| 119 | 0x6fe0dc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xed, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xed, 4) | inferred |
| 120 | 0x6fe0dc | (unique, 0x1000013c, 8) = ptrsub((const, 0x0, 8), (const, 0x9362d8, 8)) | (unique, 0x1000013c, 8) | (const, 0x0, 8), (const, 0x9362d8, 8) | inferred |
| 121 | 0x6fe0dc | (unique, 0x10000224, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000224, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 122 | 0x6fe0dc | (unique, 0x100004f9, 8) = ptrsub((unique, 0x10000224, 8), (const, 0x0, 8)) | (unique, 0x100004f9, 8) | (unique, 0x10000224, 8), (const, 0x0, 8) | inferred |
| 123 | 0x6fe0dc | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 124 | 0x6fe0dc | (unique, 0x10000acc, 8) = cast((unique, 0x1000013c, 8)) | (unique, 0x10000acc, 8) | (unique, 0x1000013c, 8) | inferred |
| 125 | 0x6fe0e0 | *((unique, 0x10000ad4, 8)) = (register, 0x4098, 8) |  | (const, 0x1b1, 4), (unique, 0x10000ad4, 8), (register, 0x4098, 8) | exact |
| 126 | 0x6fe0e0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xef, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xef, 4) | inferred |
| 127 | 0x6fe0e0 | (unique, 0x10000801, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000801, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 128 | 0x6fe0e0 | (unique, 0x10000ad4, 8) = cast((unique, 0x10000801, 8)) | (unique, 0x10000ad4, 8) | (unique, 0x10000801, 8) | inferred |
| 129 | 0x6fe0ec | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 130 | 0x6fe10c | (register, 0x4000, 8) = (ram, 0x6fe320, 8)((register, 0x4000, 8), (const, 0x516, 4), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x6fe320, 8), (register, 0x4000, 8), (const, 0x516, 4), (regi... | inferred |
| 131 | 0x6fe10c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 132 | 0x6fe10c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x282, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x282, 4) | inferred |
| 133 | 0x6fe10c | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 134 | 0x6fe110 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 135 | 0x6fe110 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 136 | 0x6fe114 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 137 | 0x6fe114 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 138 | 0x6fe118 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 139 | 0x6fe11c | if ((register, 0x108, 1)) goto (ram, 0x6fe270, 1) |  | (ram, 0x6fe270, 1), (register, 0x108, 1) | inferred |
| 140 | 0x6fe124 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 141 | 0x6fe124 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1c8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1c8, 4) | inferred |
| 142 | 0x6fe128 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 143 | 0x6fe128 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 144 | 0x6fe130 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 145 | 0x6fe130 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1cd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1cd, 4) | inferred |
| 146 | 0x6fe144 | *((unique, 0x10000501, 8)) = (unique, 0x10000a32, 8) |  | (const, 0x1b1, 4), (unique, 0x10000501, 8), (unique, 0x10000a32, 8) | exact |
| 147 | 0x6fe144 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1da, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1da, 4) | inferred |
| 148 | 0x6fe144 | (unique, 0x10000144, 8) = ptrsub((const, 0x0, 8), (const, 0x9363c8, 8)) | (unique, 0x10000144, 8) | (const, 0x0, 8), (const, 0x9363c8, 8) | inferred |
| 149 | 0x6fe144 | (unique, 0x1000024c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000024c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 150 | 0x6fe144 | (unique, 0x10000501, 8) = ptrsub((unique, 0x1000024c, 8), (const, 0x0, 8)) | (unique, 0x10000501, 8) | (unique, 0x1000024c, 8), (const, 0x0, 8) | inferred |
| 151 | 0x6fe144 | (unique, 0x10000a32, 8) = cast((unique, 0x10000144, 8)) | (unique, 0x10000a32, 8) | (unique, 0x10000144, 8) | inferred |
| 152 | 0x6fe14c | *((unique, 0x10000a3a, 8)) = (register, 0x4098, 8) |  | (const, 0x1b1, 4), (unique, 0x10000a3a, 8), (register, 0x4098, 8) | exact |
| 153 | 0x6fe14c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1de, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1de, 4) | inferred |
| 154 | 0x6fe14c | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 155 | 0x6fe14c | (unique, 0x10000809, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000809, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 156 | 0x6fe14c | (unique, 0x10000a3a, 8) = cast((unique, 0x10000809, 8)) | (unique, 0x10000a3a, 8) | (unique, 0x10000809, 8) | inferred |
| 157 | 0x6fe150 | *((unique, 0x10000a42, 8)) = (const, 0x1, 2) |  | (const, 0x1b1, 4), (unique, 0x10000a42, 8), (const, 0x1, 2) | exact |
| 158 | 0x6fe150 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1e1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1e1, 4) | inferred |
| 159 | 0x6fe150 | (unique, 0x10000682, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000682, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 160 | 0x6fe150 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000682, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000682, 8), (const, 0x10, 8) | inferred |
| 161 | 0x6fe150 | (unique, 0x10000a42, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000a42, 8) | (unique, 0xbe00, 8) | inferred |
| 162 | 0x6fe15c | *((unique, 0x1000026c, 8)) = (const, 0x408000000000000f, 8) |  | (const, 0x1b1, 4), (unique, 0x1000026c, 8), (const, 0x4080000000000... | exact |
| 163 | 0x6fe15c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1e7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1e7, 4) | inferred |
| 164 | 0x6fe15c | (unique, 0x10000692, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000692, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 165 | 0x6fe15c | (unique, 0x1000069a, 8) = ptrsub((unique, 0x10000692, 8), (const, 0x0, 8)) | (unique, 0x1000069a, 8) | (unique, 0x10000692, 8), (const, 0x0, 8) | inferred |
| 166 | 0x6fe15c | (unique, 0x10000811, 8) = ptrsub((unique, 0x1000069a, 8), (const, 0x8, 8)) | (unique, 0x10000811, 8) | (unique, 0x1000069a, 8), (const, 0x8, 8) | inferred |
| 167 | 0x6fe15c | (unique, 0x10000a52, 8) = (unique, 0x10000a4a, 8) + (const, 0x4, 8) | (unique, 0x10000a52, 8) | (unique, 0x10000a4a, 8), (const, 0x4, 8) | exact |
| 168 | 0x6fe15c | (unique, 0x10000a4a, 8) = cast((unique, 0x10000811, 8)) | (unique, 0x10000a4a, 8) | (unique, 0x10000811, 8) | inferred |
| 169 | 0x6fe15c | (unique, 0x1000026c, 8) = cast((unique, 0x10000a52, 8)) | (unique, 0x1000026c, 8) | (unique, 0x10000a52, 8) | inferred |
| 170 | 0x6fe164 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 171 | 0x6fe164 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1ed, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1ed, 4) | inferred |
| 172 | 0x6fe164 | (unique, 0x100006aa, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100006aa, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 173 | 0x6fe164 | (unique, 0x100006b2, 8) = ptrsub((unique, 0x100006aa, 8), (const, 0x0, 8)) | (unique, 0x100006b2, 8) | (unique, 0x100006aa, 8), (const, 0x0, 8) | inferred |
| 174 | 0x6fe164 | (unique, 0xc200, 8) = ptrsub((unique, 0x100006b2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100006b2, 8), (const, 0x8, 8) | inferred |
| 175 | 0x6fe168 | *((unique, 0x10000284, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000284, 8), (const, 0x0, 1) | exact |
| 176 | 0x6fe168 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1f1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1f1, 4) | inferred |
| 177 | 0x6fe168 | (unique, 0x100006c2, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100006c2, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 178 | 0x6fe168 | (unique, 0x100006ca, 8) = ptrsub((unique, 0x100006c2, 8), (const, 0x10, 8)) | (unique, 0x100006ca, 8) | (unique, 0x100006c2, 8), (const, 0x10, 8) | inferred |
| 179 | 0x6fe168 | (unique, 0x10000a62, 8) = (unique, 0x10000a5a, 8) + (const, 0x2, 8) | (unique, 0x10000a62, 8) | (unique, 0x10000a5a, 8), (const, 0x2, 8) | exact |
| 180 | 0x6fe168 | (unique, 0x10000a5a, 8) = cast((unique, 0x100006ca, 8)) | (unique, 0x10000a5a, 8) | (unique, 0x100006ca, 8) | inferred |
| 181 | 0x6fe168 | (unique, 0x10000284, 8) = cast((unique, 0x10000a62, 8)) | (unique, 0x10000284, 8) | (unique, 0x10000a62, 8) | inferred |
| 182 | 0x6fe16c | *((unique, 0x10000a6a, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000a6a, 8), (const, 0x0, 8) | exact |
| 183 | 0x6fe16c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1f4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1f4, 4) | inferred |
| 184 | 0x6fe16c | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 185 | 0x6fe16c | (unique, 0x10000829, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000829, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 186 | 0x6fe16c | (unique, 0x10000a6a, 8) = ptrsub((unique, 0x10000829, 8), (const, 0x0, 4)) | (unique, 0x10000a6a, 8) | (unique, 0x10000829, 8), (const, 0x0, 4) | inferred |
| 187 | 0x6fe170 | *((unique, 0x10000a72, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000a72, 8), (const, 0x0, 2) | exact |
| 188 | 0x6fe170 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1f8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1f8, 4) | inferred |
| 189 | 0x6fe170 | (unique, 0x100006e2, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100006e2, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 190 | 0x6fe170 | (unique, 0x100006ea, 8) = ptrsub((unique, 0x100006e2, 8), (const, 0x0, 8)) | (unique, 0x100006ea, 8) | (unique, 0x100006e2, 8), (const, 0x0, 8) | inferred |
| 191 | 0x6fe170 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100006ea, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x100006ea, 8), (const, 0x8, 8) | inferred |
| 192 | 0x6fe170 | (unique, 0x10000a72, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000a72, 8) | (unique, 0xbe00, 8) | inferred |
| 193 | 0x6fe174 | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 194 | 0x6fe174 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1fa, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1fa, 4) | inferred |
| 195 | 0x6fe174 | (unique, 0x100006fa, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100006fa, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 196 | 0x6fe174 | (unique, 0x10000702, 8) = ptrsub((unique, 0x100006fa, 8), (const, 0x10, 8)) | (unique, 0x10000702, 8) | (unique, 0x100006fa, 8), (const, 0x10, 8) | inferred |
| 197 | 0x6fe174 | (unique, 0x10000a82, 8) = (unique, 0x10000a7a, 8) + (const, 0x4, 8) | (unique, 0x10000a82, 8) | (unique, 0x10000a7a, 8), (const, 0x4, 8) | exact |
| 198 | 0x6fe174 | (unique, 0x10000a7a, 8) = cast((unique, 0x10000702, 8)) | (unique, 0x10000a7a, 8) | (unique, 0x10000702, 8) | inferred |
| 199 | 0x6fe174 | (unique, 0xc000, 8) = cast((unique, 0x10000a82, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a82, 8) | inferred |
| 200 | 0x6fe178 | *((unique, 0x10000a8a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000a8a, 8), (const, 0x0, 1) | exact |
| 201 | 0x6fe178 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1fe, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1fe, 4) | inferred |
| 202 | 0x6fe178 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 203 | 0x6fe178 | (unique, 0x10000839, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000839, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 204 | 0x6fe178 | (unique, 0x10000a8a, 8) = cast((unique, 0x10000839, 8)) | (unique, 0x10000a8a, 8) | (unique, 0x10000839, 8) | inferred |
| 205 | 0x6fe17c | (unique, 0x100004c4, 1) = int_notequal((unique, 0x100004b4, 8), (const, 0x0, 8)) | (unique, 0x100004c4, 1) | (unique, 0x100004b4, 8), (const, 0x0, 8) | inferred |
| 206 | 0x6fe17c | if ((unique, 0x100004c4, 1)) goto (ram, 0x6fe304, 1) |  | (ram, 0x6fe304, 1), (unique, 0x100004c4, 1) | inferred |
| 207 | 0x6fe17c | (unique, 0x100004b4, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8)) | (unique, 0x100004b4, 8) | (register, 0x4098, 8), (register, 0x4098, 8) | inferred |
| 208 | 0x6fe17c | (unique, 0x100004bc, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (unique, 0x100004bc, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 209 | 0x6fe17c | (unique, 0x100004c5, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x100004c5, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 210 | 0x6fe17c | (unique, 0x100004cd, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (unique, 0x100004cd, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 211 | 0x6fe184 | (ram, 0x325aa0, 8)((unique, 0x10000adc, 8), (unique, 0x10000ae4, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000adc, 8), (unique, 0x10000ae4, 8) | inferred |
| 212 | 0x6fe184 | (ram, 0xcdc558, 4) = indirect((unique, 0x100004cd, 4), (const, 0x113, 4)) | (ram, 0xcdc558, 4) | (unique, 0x100004cd, 4), (const, 0x113, 4) | inferred |
| 213 | 0x6fe184 | (unique, 0x10000adc, 8) = cast((unique, 0x100004b4, 8)) | (unique, 0x10000adc, 8) | (unique, 0x100004b4, 8) | inferred |
| 214 | 0x6fe184 | (unique, 0x10000ae4, 8) = cast((unique, 0x100004bc, 8)) | (unique, 0x10000ae4, 8) | (unique, 0x100004bc, 8) | inferred |
| 215 | 0x6fe188 | branch((ram, 0x6fe304, 1)) |  | (ram, 0x6fe304, 1) | inferred |
| 216 | 0x6fe190 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x68, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x68, 8) | inferred |
| 217 | 0x6fe190 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x117, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x117, 4) | inferred |
| 218 | 0x6fe1a4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 219 | 0x6fe1a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 220 | 0x6fe1a8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 221 | 0x6fe1a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 222 | 0x6fe1ac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 223 | 0x6fe1ac | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 224 | 0x6fe1b0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 225 | 0x6fe1b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 226 | 0x6fe1d4 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 227 | 0x6fe1dc | (ram, 0x328420, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x48f00, 4), (unique, 0x10000a92, 1), (unique, 0x48f00, 4), (const, 0x3f000000, 4), (const, 0x40800000, 4), (const, 0x42480000, 4), (const, 0x7530, 4)) |  | (ram, 0x328420, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 228 | 0x6fe1dc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x148, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x148, 4) | inferred |
| 229 | 0x6fe1dc | (unique, 0x10000a92, 1) = cast((unique, 0x24300, 1)) | (unique, 0x10000a92, 1) | (unique, 0x24300, 1) | inferred |
| 230 | 0x6fe1e0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 231 | 0x6fe1e0 | if ((unique, 0x31600, 1)) goto (ram, 0x6fe304, 1) |  | (ram, 0x6fe304, 1), (unique, 0x31600, 1) | inferred |
| 232 | 0x6fe1e4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 233 | 0x6fe1e4 | (unique, 0x100002ec, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002ec, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 234 | 0x6fe1e4 | (unique, 0x10000519, 8) = ptrsub((unique, 0x100002ec, 8), (const, 0x64, 8)) | (unique, 0x10000519, 8) | (unique, 0x100002ec, 8), (const, 0x64, 8) | inferred |
| 235 | 0x6fe1e4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000519, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000519, 8), (const, 0x1, 8) | inferred |
| 236 | 0x6fe1e8 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000011b, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000011b, 1), (const, 0x0, 1) | inferred |
| 237 | 0x6fe1e8 | if ((unique, 0x30c00, 1)) goto (ram, 0x6fe304, 1) |  | (ram, 0x6fe304, 1), (unique, 0x30c00, 1) | inferred |
| 238 | 0x6fe1e8 | (unique, 0x1000011b, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000011b, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 239 | 0x6fe1ec | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 240 | 0x6fe1f0 | (unique, 0x100008c9, 16) = *((const, 0x1b1, 4)) | (unique, 0x100008c9, 16) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 241 | 0x6fe1f4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000aa3, 1), (const, 0x0, 16)) | (unique, 0x30c00, 1) | (unique, 0x10000aa3, 1), (const, 0x0, 16) | inferred |
| 242 | 0x6fe1f4 | if ((unique, 0x30c00, 1)) goto (ram, 0x6fe304, 1) |  | (ram, 0x6fe304, 1), (unique, 0x30c00, 1) | inferred |
| 243 | 0x6fe1f4 | (unique, 0x1000011c, 1) = int_and((unique, 0x10000a93, 16), (const, 0x1, 16)) | (unique, 0x1000011c, 1) | (unique, 0x10000a93, 16), (const, 0x1, 16) | inferred |
| 244 | 0x6fe1f4 | (unique, 0x10000a93, 16) = cast((unique, 0x100008c9, 16)) | (unique, 0x10000a93, 16) | (unique, 0x100008c9, 16) | inferred |
| 245 | 0x6fe1f4 | (unique, 0x10000aa3, 1) = cast((unique, 0x1000011c, 1)) | (unique, 0x10000aa3, 1) | (unique, 0x1000011c, 1) | inferred |
| 246 | 0x6fe1f8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 247 | 0x6fe1f8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 248 | 0x6fe1fc | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 249 | 0x6fe1fc | (unique, 0x1000030c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000030c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 250 | 0x6fe1fc | (unique, 0x10000529, 8) = ptrsub((unique, 0x1000030c, 8), (const, 0x0, 8)) | (unique, 0x10000529, 8) | (unique, 0x1000030c, 8), (const, 0x0, 8) | inferred |
| 251 | 0x6fe1fc | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000529, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000529, 8), (const, 0x32, 8) | inferred |
| 252 | 0x6fe200 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x1a1, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x1a1, 4) | exact |
| 253 | 0x6fe200 | (register, 0x4048, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4048, 8) | (unique, 0x78c00, 4) | inferred |
| 254 | 0x6fe200 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 255 | 0x6fe208 | (unique, 0x1d00, 1) = int_less((const, 0x2b, 4), (unique, 0x78c00, 4)) | (unique, 0x1d00, 1) | (const, 0x2b, 4), (unique, 0x78c00, 4) | inferred |
| 256 | 0x6fe208 | if ((unique, 0x1d00, 1)) goto (ram, 0x6fe228, 1) |  | (ram, 0x6fe228, 1), (unique, 0x1d00, 1) | inferred |
| 257 | 0x6fe210 | (unique, 0x4f500, 8) = int_and((register, 0x4048, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4048, 8), (const, 0x3f, 8) | inferred |
| 258 | 0x6fe210 | (register, 0x4048, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4048, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 259 | 0x6fe220 | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0x80040000001, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x80040000001, 8) | inferred |
| 260 | 0x6fe224 | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 261 | 0x6fe224 | if ((unique, 0x31400, 1)) goto (ram, 0x6fe230, 1) |  | (ram, 0x6fe230, 1), (unique, 0x31400, 1) | inferred |
| 262 | 0x6fe228 | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (const, 0x21b, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x21b, 4) | inferred |
| 263 | 0x6fe22c | if ((register, 0x108, 1)) goto (ram, 0x6fe304, 1) |  | (ram, 0x6fe304, 1), (register, 0x108, 1) | inferred |
| 264 | 0x6fe230 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 265 | 0x6fe234 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 266 | 0x6fe244 | (register, 0x4000, 1) = (ram, 0x32a150, 8)((register, 0x4008, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x32a150, 8), (register, 0x4008, 8), (register, 0x4008, 8), (... | inferred |
| 267 | 0x6fe244 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x19f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x19f, 4) | inferred |
| 268 | 0x6fe248 | if ((unique, 0x10000800, 1)) goto (ram, 0x6fe304, 1) |  | (ram, 0x6fe304, 1), (unique, 0x10000800, 1) | inferred |
| 269 | 0x6fe248 | (unique, 0x10000800, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000800, 1) | (register, 0x4000, 1) | inferred |
| 270 | 0x6fe24c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 271 | 0x6fe254 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 272 | 0x6fe254 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1aa, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1aa, 4) | inferred |
| 273 | 0x6fe254 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 274 | 0x6fe258 | (unique, 0x100008d9, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x100008d9, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 275 | 0x6fe258 | (unique, 0x100008e1, 8) = ptrsub((unique, 0x100008d9, 8), (const, 0x0, 8)) | (unique, 0x100008e1, 8) | (unique, 0x100008d9, 8), (const, 0x0, 8) | inferred |
| 276 | 0x6fe258 | (unique, 0x100008e9, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x100008e9, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 277 | 0x6fe258 | (unique, 0x100008f1, 8) = ptrsub((unique, 0x100008e9, 8), (const, 0x4, 8)) | (unique, 0x100008f1, 8) | (unique, 0x100008e9, 8), (const, 0x4, 8) | inferred |
| 278 | 0x6fe258 | (unique, 0x100008f9, 4) = *((const, 0x1b1, 4)) | (unique, 0x100008f9, 4) | (const, 0x1b1, 4), (unique, 0x100008e1, 8) | exact |
| 279 | 0x6fe258 | (unique, 0x100008fd, 4) = *((const, 0x1b1, 4)) | (unique, 0x100008fd, 4) | (const, 0x1b1, 4), (unique, 0x100008f1, 8) | exact |
| 280 | 0x6fe25c | *((unique, 0x10000911, 8)) = (unique, 0x100008f9, 4) |  | (const, 0x1b1, 4), (unique, 0x10000911, 8), (unique, 0x100008f9, 4) | exact |
| 281 | 0x6fe25c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1ae, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1ae, 4) | inferred |
| 282 | 0x6fe25c | (unique, 0x10000901, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x10000901, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 283 | 0x6fe25c | (unique, 0x10000909, 8) = ptrsub((unique, 0x10000901, 8), (const, 0x0, 8)) | (unique, 0x10000909, 8) | (unique, 0x10000901, 8), (const, 0x0, 8) | inferred |
| 284 | 0x6fe25c | (unique, 0x10000911, 8) = ptrsub((unique, 0x10000909, 8), (const, 0x0, 8)) | (unique, 0x10000911, 8) | (unique, 0x10000909, 8), (const, 0x0, 8) | inferred |
| 285 | 0x6fe25c | (unique, 0x10000919, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x10000919, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 286 | 0x6fe25c | (unique, 0x10000921, 8) = ptrsub((unique, 0x10000919, 8), (const, 0x0, 8)) | (unique, 0x10000921, 8) | (unique, 0x10000919, 8), (const, 0x0, 8) | inferred |
| 287 | 0x6fe25c | (unique, 0x10000929, 8) = ptrsub((unique, 0x10000921, 8), (const, 0x4, 8)) | (unique, 0x10000929, 8) | (unique, 0x10000921, 8), (const, 0x4, 8) | inferred |
| 288 | 0x6fe25c | *((unique, 0x10000929, 8)) = (unique, 0x100008fd, 4) |  | (const, 0x1b1, 4), (unique, 0x10000929, 8), (unique, 0x100008fd, 4) | exact |
| 289 | 0x6fe260 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 290 | 0x6fe260 | (unique, 0x1000034c, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0x1000034c, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 291 | 0x6fe260 | (unique, 0x10000539, 8) = ptrsub((unique, 0x1000034c, 8), (const, 0x0, 8)) | (unique, 0x10000539, 8) | (unique, 0x1000034c, 8), (const, 0x0, 8) | inferred |
| 292 | 0x6fe260 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000539, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000539, 8), (const, 0x8, 8) | inferred |
| 293 | 0x6fe264 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 294 | 0x6fe264 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1b4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1b4, 4) | inferred |
| 295 | 0x6fe264 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 296 | 0x6fe268 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 297 | 0x6fe268 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1b6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1b6, 4) | inferred |
| 298 | 0x6fe268 | (unique, 0x10000364, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x10000364, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 299 | 0x6fe268 | (unique, 0x10000549, 8) = ptrsub((unique, 0x10000364, 8), (const, 0x0, 8)) | (unique, 0x10000549, 8) | (unique, 0x10000364, 8), (const, 0x0, 8) | inferred |
| 300 | 0x6fe268 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000549, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000549, 8), (const, 0x8, 8) | inferred |
| 301 | 0x6fe274 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x88, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x88, 8) | inferred |
| 302 | 0x6fe274 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x203, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x203, 4) | inferred |
| 303 | 0x6fe278 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 304 | 0x6fe278 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 305 | 0x6fe280 | (ram, 0x32b7f0, 8)((unique, 0x1000096a, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x1000096a, 8) | inferred |
| 306 | 0x6fe280 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x208, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x208, 4) | inferred |
| 307 | 0x6fe280 | (unique, 0x1000096a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000096a, 8) | (register, 0x4000, 8) | inferred |
| 308 | 0x6fe294 | *((unique, 0x10000559, 8)) = (unique, 0x1000097a, 8) |  | (const, 0x1b1, 4), (unique, 0x10000559, 8), (unique, 0x1000097a, 8) | exact |
| 309 | 0x6fe294 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x215, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x215, 4) | inferred |
| 310 | 0x6fe294 | (unique, 0x1000014c, 8) = ptrsub((const, 0x0, 8), (const, 0x936620, 8)) | (unique, 0x1000014c, 8) | (const, 0x0, 8), (const, 0x936620, 8) | inferred |
| 311 | 0x6fe294 | (unique, 0x10000972, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000972, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 312 | 0x6fe294 | (unique, 0x10000559, 8) = ptrsub((unique, 0x1000037c, 8), (const, 0x0, 8)) | (unique, 0x10000559, 8) | (unique, 0x1000037c, 8), (const, 0x0, 8) | inferred |
| 313 | 0x6fe294 | (unique, 0x1000037c, 8) = cast((unique, 0x10000972, 8)) | (unique, 0x1000037c, 8) | (unique, 0x10000972, 8) | inferred |
| 314 | 0x6fe294 | (unique, 0x1000097a, 8) = cast((unique, 0x1000014c, 8)) | (unique, 0x1000097a, 8) | (unique, 0x1000014c, 8) | inferred |
| 315 | 0x6fe298 | *((unique, 0x10000841, 8)) = (unique, 0x1000098a, 8) |  | (const, 0x1b1, 4), (unique, 0x10000841, 8), (unique, 0x1000098a, 8) | exact |
| 316 | 0x6fe298 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x218, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x218, 4) | inferred |
| 317 | 0x6fe298 | (unique, 0x10000982, 8) = ptrsub((unique, 0x10000384, 8), (const, 0x0, 8)) | (unique, 0x10000982, 8) | (unique, 0x10000384, 8), (const, 0x0, 8) | inferred |
| 318 | 0x6fe298 | (unique, 0x10000384, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000384, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 319 | 0x6fe298 | (unique, 0x10000841, 8) = ptrsub((unique, 0x1000071a, 8), (const, 0x0, 8)) | (unique, 0x10000841, 8) | (unique, 0x1000071a, 8), (const, 0x0, 8) | inferred |
| 320 | 0x6fe298 | (unique, 0x1000071a, 8) = cast((unique, 0x10000982, 8)) | (unique, 0x1000071a, 8) | (unique, 0x10000982, 8) | inferred |
| 321 | 0x6fe298 | (unique, 0x1000098a, 8) = cast((register, 0x4098, 8)) | (unique, 0x1000098a, 8) | (register, 0x4098, 8) | inferred |
| 322 | 0x6fe29c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000992, 8) | exact |
| 323 | 0x6fe29c | (unique, 0x1000039c, 8) = ptradd((register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8)) | (unique, 0x1000039c, 8) | (register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8) | inferred |
| 324 | 0x6fe29c | (unique, 0x10000849, 8) = ptrsub((unique, 0x1000039c, 8), (const, 0x0, 8)) | (unique, 0x10000849, 8) | (unique, 0x1000039c, 8), (const, 0x0, 8) | inferred |
| 325 | 0x6fe29c | (unique, 0x10000992, 8) = cast((unique, 0x10000849, 8)) | (unique, 0x10000992, 8) | (unique, 0x10000849, 8) | inferred |
| 326 | 0x6fe2a0 | *((unique, 0x10000851, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000851, 8), (const, 0x0, 8) | exact |
| 327 | 0x6fe2a0 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 328 | 0x6fe2a0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x221, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x221, 4) | inferred |
| 329 | 0x6fe2a0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x223, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x223, 4) | inferred |
| 330 | 0x6fe2a0 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 331 | 0x6fe2a0 | (unique, 0x1000073a, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x1000073a, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 332 | 0x6fe2a0 | (unique, 0x74100, 8) = ptrsub((unique, 0x1000073a, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x1000073a, 8), (const, 0x8, 8) | inferred |
| 333 | 0x6fe2a0 | (unique, 0x10000851, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000851, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 334 | 0x6fe2a4 | *((unique, 0x1000099a, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x1000099a, 8), (const, 0x0, 2) | exact |
| 335 | 0x6fe2a4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x227, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x227, 4) | inferred |
| 336 | 0x6fe2a4 | (unique, 0xbe00, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 337 | 0x6fe2a4 | (unique, 0x10000859, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000859, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 338 | 0x6fe2a4 | (unique, 0x1000099a, 8) = cast((unique, 0x10000859, 8)) | (unique, 0x1000099a, 8) | (unique, 0x10000859, 8) | inferred |
| 339 | 0x6fe2a8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 340 | 0x6fe2a8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x22a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x22a, 4) | inferred |
| 341 | 0x6fe2a8 | (unique, 0x10000752, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000752, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 342 | 0x6fe2a8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000752, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000752, 8), (const, 0x8, 8) | inferred |
| 343 | 0x6fe2ac | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xc3, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xc3, 1) | inferred |
| 344 | 0x6fe2b0 | (unique, 0x59b00, 1) = int_or((unique, 0x24300, 1), (const, 0x8, 1)) | (unique, 0x59b00, 1) | (unique, 0x24300, 1), (const, 0x8, 1) | inferred |
| 345 | 0x6fe2b4 | *((unique, 0x100003dc, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100003dc, 8), (const, 0x0, 8) | exact |
| 346 | 0x6fe2b4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x232, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x232, 4) | inferred |
| 347 | 0x6fe2b4 | (unique, 0x10000762, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8)) | (unique, 0x10000762, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8) | inferred |
| 348 | 0x6fe2b4 | (unique, 0x100009a2, 8) = ptrsub((unique, 0x10000762, 8), (const, 0x0, 8)) | (unique, 0x100009a2, 8) | (unique, 0x10000762, 8), (const, 0x0, 8) | inferred |
| 349 | 0x6fe2b4 | (unique, 0x10000861, 8) = ptrsub((unique, 0x1000076a, 8), (const, 0x0, 8)) | (unique, 0x10000861, 8) | (unique, 0x1000076a, 8), (const, 0x0, 8) | inferred |
| 350 | 0x6fe2b4 | (unique, 0x100009b2, 8) = (unique, 0x100009aa, 8) + (const, 0x6, 8) | (unique, 0x100009b2, 8) | (unique, 0x100009aa, 8), (const, 0x6, 8) | exact |
| 351 | 0x6fe2b4 | (unique, 0x1000076a, 8) = cast((unique, 0x100009a2, 8)) | (unique, 0x1000076a, 8) | (unique, 0x100009a2, 8) | inferred |
| 352 | 0x6fe2b4 | (unique, 0x100009aa, 8) = cast((unique, 0x10000861, 8)) | (unique, 0x100009aa, 8) | (unique, 0x10000861, 8) | inferred |
| 353 | 0x6fe2b4 | (unique, 0x100003dc, 8) = cast((unique, 0x100009b2, 8)) | (unique, 0x100003dc, 8) | (unique, 0x100009b2, 8) | inferred |
| 354 | 0x6fe2b8 | *((unique, 0x10000871, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000871, 8), (const, 0x0, 8) | exact |
| 355 | 0x6fe2b8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x235, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x235, 4) | inferred |
| 356 | 0x6fe2b8 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8) | inferred |
| 357 | 0x6fe2b8 | (unique, 0x10000871, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000871, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 358 | 0x6fe2bc | *((unique, 0x100009ba, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0x100009ba, 8), (unique, 0x59b00, 1) | exact |
| 359 | 0x6fe2bc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x238, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x238, 4) | inferred |
| 360 | 0x6fe2bc | (unique, 0x10000404, 8) = ptradd((register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8)) | (unique, 0x10000404, 8) | (register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8) | inferred |
| 361 | 0x6fe2bc | (unique, 0x10000879, 8) = ptrsub((unique, 0x10000404, 8), (const, 0x0, 8)) | (unique, 0x10000879, 8) | (unique, 0x10000404, 8), (const, 0x0, 8) | inferred |
| 362 | 0x6fe2bc | (unique, 0x100009ba, 8) = cast((unique, 0x10000879, 8)) | (unique, 0x100009ba, 8) | (unique, 0x10000879, 8) | inferred |
| 363 | 0x6fe2c0 | (unique, 0x31600, 1) = int_notequal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 364 | 0x6fe2c0 | if ((unique, 0x31600, 1)) goto (ram, 0x6fe2d0, 1) |  | (ram, 0x6fe2d0, 1), (unique, 0x31600, 1) | inferred |
| 365 | 0x6fe2c8 | (ram, 0x325aa0, 8)((unique, 0x100009c2, 8), (unique, 0x100009ca, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100009c2, 8), (unique, 0x100009ca, 8) | inferred |
| 366 | 0x6fe2c8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x23d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x23d, 4) | inferred |
| 367 | 0x6fe2c8 | (unique, 0x100009c2, 8) = cast((register, 0x4098, 8)) | (unique, 0x100009c2, 8) | (register, 0x4098, 8) | inferred |
| 368 | 0x6fe2c8 | (unique, 0x100009ca, 8) = cast((unique, 0x10000384, 8)) | (unique, 0x100009ca, 8) | (unique, 0x10000384, 8) | inferred |
| 369 | 0x6fe2cc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100009d2, 8) | exact |
| 370 | 0x6fe2cc | (unique, 0x1000041c, 8) = ptradd((register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8)) | (unique, 0x1000041c, 8) | (register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8) | inferred |
| 371 | 0x6fe2cc | (unique, 0x10000881, 8) = ptrsub((unique, 0x1000041c, 8), (const, 0x0, 8)) | (unique, 0x10000881, 8) | (unique, 0x1000041c, 8), (const, 0x0, 8) | inferred |
| 372 | 0x6fe2cc | (unique, 0x100009d2, 8) = cast((unique, 0x10000881, 8)) | (unique, 0x100009d2, 8) | (unique, 0x10000881, 8) | inferred |
| 373 | 0x6fe2d0 | *((unique, 0x100009da, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100009da, 8), (const, 0x0, 4) | exact |
| 374 | 0x6fe2d0 | (register, 0x4040, 1) = phi((unique, 0x59b00, 1), (unique, 0x4a100, 1)) | (register, 0x4040, 1) | (unique, 0x59b00, 1), (unique, 0x4a100, 1) | inferred |
| 375 | 0x6fe2d0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x243, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x243, 4) | inferred |
| 376 | 0x6fe2d0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 377 | 0x6fe2d0 | (unique, 0x10000792, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0x10000792, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 378 | 0x6fe2d0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000792, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000792, 8), (const, 0x8, 8) | inferred |
| 379 | 0x6fe2d0 | (unique, 0x100009da, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100009da, 8) | (unique, 0xc000, 8) | inferred |
| 380 | 0x6fe2d4 | *((unique, 0x10000889, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000889, 8), (const, 0x0, 8) | exact |
| 381 | 0x6fe2d4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x246, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x246, 4) | inferred |
| 382 | 0x6fe2d4 | (unique, 0x10000434, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0x10000434, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 383 | 0x6fe2d4 | (unique, 0x10000889, 8) = ptrsub((unique, 0x10000434, 8), (const, 0x0, 8)) | (unique, 0x10000889, 8) | (unique, 0x10000434, 8), (const, 0x0, 8) | inferred |
| 384 | 0x6fe2e0 | (unique, 0x24300, 1) = int_and((register, 0x4040, 1), (const, 0xfc, 1)) | (unique, 0x24300, 1) | (register, 0x4040, 1), (const, 0xfc, 1) | inferred |
| 385 | 0x6fe2e8 | *((unique, 0x100009e2, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0x100009e2, 8), (unique, 0x24300, 1) | exact |
| 386 | 0x6fe2e8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x24f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x24f, 4) | inferred |
| 387 | 0x6fe2e8 | (unique, 0x1000044c, 8) = ptradd((register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8)) | (unique, 0x1000044c, 8) | (register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8) | inferred |
| 388 | 0x6fe2e8 | (unique, 0x10000891, 8) = ptrsub((unique, 0x1000044c, 8), (const, 0x0, 8)) | (unique, 0x10000891, 8) | (unique, 0x1000044c, 8), (const, 0x0, 8) | inferred |
| 389 | 0x6fe2e8 | (unique, 0x100009e2, 8) = cast((unique, 0x10000891, 8)) | (unique, 0x100009e2, 8) | (unique, 0x10000891, 8) | inferred |
| 390 | 0x6fe2f0 | *((unique, 0x100009ea, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100009ea, 8), (const, 0x0, 2) | exact |
| 391 | 0x6fe2f0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x25a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x25a, 4) | inferred |
| 392 | 0x6fe2f0 | (unique, 0xbe00, 8) = ptradd((register, 0x4000, 8), (const, 0x8, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x8, 8), (const, 0x10, 8) | inferred |
| 393 | 0x6fe2f0 | (unique, 0x10000899, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000899, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 394 | 0x6fe2f0 | (unique, 0x100009ea, 8) = cast((unique, 0x10000899, 8)) | (unique, 0x100009ea, 8) | (unique, 0x10000899, 8) | inferred |
| 395 | 0x6fe2f4 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 396 | 0x6fe2f4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x25c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x25c, 4) | inferred |
| 397 | 0x6fe2f4 | (unique, 0x100007ba, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x100007ba, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 398 | 0x6fe2f4 | (unique, 0x100009f2, 8) = ptrsub((unique, 0x100007ba, 8), (const, 0x0, 8)) | (unique, 0x100009f2, 8) | (unique, 0x100007ba, 8), (const, 0x0, 8) | inferred |
| 399 | 0x6fe2f4 | (unique, 0x100008a1, 8) = ptrsub((unique, 0x100007c2, 8), (const, 0x0, 8)) | (unique, 0x100008a1, 8) | (unique, 0x100007c2, 8), (const, 0x0, 8) | inferred |
| 400 | 0x6fe2f4 | (unique, 0x10000a02, 8) = (unique, 0x100009fa, 8) + (const, 0x4, 8) | (unique, 0x10000a02, 8) | (unique, 0x100009fa, 8), (const, 0x4, 8) | exact |
| 401 | 0x6fe2f4 | (unique, 0x100007c2, 8) = cast((unique, 0x100009f2, 8)) | (unique, 0x100007c2, 8) | (unique, 0x100009f2, 8) | inferred |
| 402 | 0x6fe2f4 | (unique, 0x100009fa, 8) = cast((unique, 0x100008a1, 8)) | (unique, 0x100009fa, 8) | (unique, 0x100008a1, 8) | inferred |
| 403 | 0x6fe2f4 | (unique, 0xc000, 8) = cast((unique, 0x10000a02, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a02, 8) | inferred |
| 404 | 0x6fe2f8 | *((unique, 0x1000047c, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x1000047c, 8), (const, 0xffffffff, 4) | exact |
| 405 | 0x6fe2f8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x25e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x25e, 4) | inferred |
| 406 | 0x6fe2f8 | (unique, 0x100007d2, 8) = ptradd((register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8)) | (unique, 0x100007d2, 8) | (register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8) | inferred |
| 407 | 0x6fe2f8 | (unique, 0x10000a0a, 8) = ptrsub((unique, 0x100007d2, 8), (const, 0x0, 8)) | (unique, 0x10000a0a, 8) | (unique, 0x100007d2, 8), (const, 0x0, 8) | inferred |
| 408 | 0x6fe2f8 | (unique, 0x100008b1, 8) = ptrsub((unique, 0x100007da, 8), (const, 0x0, 8)) | (unique, 0x100008b1, 8) | (unique, 0x100007da, 8), (const, 0x0, 8) | inferred |
| 409 | 0x6fe2f8 | (unique, 0x10000a1a, 8) = (unique, 0x10000a12, 8) + (const, 0x4, 8) | (unique, 0x10000a1a, 8) | (unique, 0x10000a12, 8), (const, 0x4, 8) | exact |
| 410 | 0x6fe2f8 | (unique, 0x100007da, 8) = cast((unique, 0x10000a0a, 8)) | (unique, 0x100007da, 8) | (unique, 0x10000a0a, 8) | inferred |
| 411 | 0x6fe2f8 | (unique, 0x10000a12, 8) = cast((unique, 0x100008b1, 8)) | (unique, 0x10000a12, 8) | (unique, 0x100008b1, 8) | inferred |
| 412 | 0x6fe2f8 | (unique, 0x1000047c, 8) = cast((unique, 0x10000a1a, 8)) | (unique, 0x1000047c, 8) | (unique, 0x10000a1a, 8) | inferred |
| 413 | 0x6fe2fc | *((unique, 0x100005c9, 8)) = (unique, 0x10000a2a, 8) |  | (const, 0x1b1, 4), (unique, 0x100005c9, 8), (unique, 0x10000a2a, 8) | exact |
| 414 | 0x6fe2fc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x260, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x260, 4) | inferred |
| 415 | 0x6fe2fc | (unique, 0x1000012c, 8) = ptrsub((const, 0x0, 8), (const, 0x92be58, 8)) | (unique, 0x1000012c, 8) | (const, 0x0, 8), (const, 0x92be58, 8) | inferred |
| 416 | 0x6fe2fc | (unique, 0x10000a22, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000a22, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 417 | 0x6fe2fc | (unique, 0x100005c9, 8) = ptrsub((unique, 0x1000048c, 8), (const, 0x0, 8)) | (unique, 0x100005c9, 8) | (unique, 0x1000048c, 8), (const, 0x0, 8) | inferred |
| 418 | 0x6fe2fc | (unique, 0x1000048c, 8) = cast((unique, 0x10000a22, 8)) | (unique, 0x1000048c, 8) | (unique, 0x10000a22, 8) | inferred |
| 419 | 0x6fe2fc | (unique, 0x10000a2a, 8) = cast((unique, 0x1000012c, 8)) | (unique, 0x10000a2a, 8) | (unique, 0x1000012c, 8) | inferred |
| 420 | 0x6fe300 | *((unique, 0x1000049c, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000049c, 8), (const, 0x0, 8) | exact |
| 421 | 0x6fe300 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x263, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x263, 4) | inferred |
| 422 | 0x6fe300 | (unique, 0x100007ea, 8) = ptradd((register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8)) | (unique, 0x100007ea, 8) | (register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8) | inferred |
| 423 | 0x6fe300 | (unique, 0x1000049c, 8) = ptrsub((unique, 0x100007ea, 8), (const, 0x8, 8)) | (unique, 0x1000049c, 8) | (unique, 0x100007ea, 8), (const, 0x8, 8) | inferred |
| 424 | 0x6fe304 | (register, 0x4000, 8) = copy((unique, 0x100004c5, 8)) | (register, 0x4000, 8) | (unique, 0x100004c5, 8) | inferred |
| 425 | 0x6fe304 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (unique, 0x100004cd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (unique, 0x100004cd, 4) | inferred |
| 426 | 0x6fe304 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 427 | 0x6fe304 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 428 | 0x6fe304 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 429 | 0x6fe304 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 430 | 0x6fe304 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 431 | 0x6fe304 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 432 | 0x6fe304 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 433 | 0x6fe31c | return (unique, 0x10000aec, 8) |  | (const, 0x0, 8), (unique, 0x10000aec, 8) | inferred |
| 434 | 0x6fe31c | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 435 | 0x6fe31c | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 436 | 0x6fe31c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 437 | 0x6fe31c | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 438 | 0x6fe31c | return (unique, 0x10000aa4, 8) |  | (const, 0x0, 8), (unique, 0x10000aa4, 8) | inferred |
| 439 | 0x6fe31c | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 440 | 0x6fe31c | return (unique, 0x10000aac, 8) |  | (const, 0x0, 8), (unique, 0x10000aac, 8) | inferred |
| 441 | 0x6fe31c | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 442 | 0x6fe31c | return (unique, 0x10000ab4, 8) |  | (const, 0x0, 8), (unique, 0x10000ab4, 8) | inferred |
| 443 | 0x6fe31c | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 444 | 0x6fe31c | return (unique, 0x10000abc, 8) |  | (const, 0x0, 8), (unique, 0x10000abc, 8) | inferred |
| 445 | 0x6fe31c | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 446 | 0x6fe31c | return (unique, 0x10000ac4, 8) |  | (const, 0x0, 8), (unique, 0x10000ac4, 8) | inferred |
| 447 | 0x6fe31c | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 448 | 0x6fe31c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 449 | 0x6fe31c | (unique, 0x10000aa4, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000aa4, 8) | (register, 0x4000, 8) | inferred |
| 450 | 0x6fe31c | (unique, 0x10000aac, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000aac, 8) | (register, 0x4000, 8) | inferred |
| 451 | 0x6fe31c | (unique, 0x10000ab4, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000ab4, 8) | (register, 0x4000, 8) | inferred |
| 452 | 0x6fe31c | (unique, 0x10000abc, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000abc, 8) | (register, 0x4000, 8) | inferred |
| 453 | 0x6fe31c | (unique, 0x10000ac4, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000ac4, 8) | (register, 0x4000, 8) | inferred |
| 454 | 0x6fe31c | (unique, 0x10000aec, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000aec, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 40 | **Edges:** 56

```mermaid
flowchart TD
    BB0["Block 0\n0x6fdf94\n0x6fdfc8"]
    BB1["Block 1\n0x6fdfcc\n0x6fdfd0"]
    BB2["Block 2\n0x6fdfd4\n0x6fdfd8"]
    BB3["Block 3\n0x6fdfdc\n0x6fdfe4"]
    BB4["Block 4\n0x6fdfe8\n0x6fdff0"]
    BB5["Block 5\n0x6fdff4\n0x6fdff8"]
    BB6["Block 6\n0x6fdffc\n0x6fe004"]
    BB7["Block 7\n0x6fe008\n0x6fe00c"]
    BB8["Block 8\n0x6fe0ec\n0x6fe10c"]
    BB9["Block 9\n0x6fe010\n0x6fe028"]
    BB10["Block 10\n0x6fe02c\n0x6fe02c"]
    BB11["Block 11\n0x6fe030\n0x6fe030"]
    BB12["Block 12\n0x6fe034\n0x6fe040"]
    BB13["Block 13\n0x6fe044\n0x6fe070"]
    BB14["Block 14\n0x6fe074\n0x6fe078"]
    BB15["Block 15\n0x6fe07c\n0x6fe09c"]
    BB16["Block 16\n0x6fe0a0\n0x6fe0a4"]
    BB17["Block 17\n0x6fe110\n0x6fe11c"]
    BB18["Block 18\n0x6fe270\n0x6fe2c0"]
    BB19["Block 19\n0x6fe2c4\n0x6fe2cc"]
    BB20["Block 20\n0x6fe2d0\n0x6fe31c"]
    BB21["Block 21\n0x6fe120\n0x6fe17c"]
    BB22["Block 22\n0x6fe0a8\n0x6fe0b4"]
    BB23["Block 23\n0x6fe18c\n0x6fe1e0"]
    BB24["Block 24\n0x6fe1e4\n0x6fe1e8"]
    BB25["Block 25\n0x6fe1ec\n0x6fe1f4"]
    BB26["Block 26\n0x6fe1f8\n0x6fe208"]
    BB27["Block 27\n0x6fe20c\n0x6fe224"]
    BB28["Block 28\n0x6fe228\n0x6fe22c"]
    BB29["Block 29\n0x6fe230\n0x6fe248"]
    BB30["Block 30\n0x6fe24c\n0x6fe31c"]
    BB31["Block 31\n0x6fe304\n0x6fe31c"]
    BB32["Block 32\n0x6fe304\n0x6fe31c"]
    BB33["Block 33\n0x6fe304\n0x6fe31c"]
    BB34["Block 34\n0x6fe304\n0x6fe31c"]
    BB35["Block 35\n0x6fe304\n0x6fe31c"]
    BB36["Block 36\n0x6fe0b8\n0x6fe0e4"]
    BB37["Block 37\n0x6fe17c\n0x6fe17c"]
    BB38["Block 38\n0x6fe180\n0x6fe188"]
    BB39["Block 39\n0x6fe304\n0x6fe31c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB8
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB8
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB8
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB8
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB16
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB16
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB16
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB22
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB21 -->|"fallthrough"| BB37
    BB22 -->|"branch false"| BB36
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB39
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB39
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB39
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB39
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB39
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6fdf94 | 0x6fdfc8 | 0 | 2 |
| 1 | 0x6fdfcc | 0x6fdfd0 | 1 | 2 |
| 2 | 0x6fdfd4 | 0x6fdfd8 | 1 | 2 |
| 3 | 0x6fdfdc | 0x6fdfe4 | 1 | 2 |
| 4 | 0x6fdfe8 | 0x6fdff0 | 1 | 2 |
| 5 | 0x6fdff4 | 0x6fdff8 | 1 | 2 |
| 6 | 0x6fdffc | 0x6fe004 | 2 | 2 |
| 7 | 0x6fe008 | 0x6fe00c | 1 | 2 |
| 8 | 0x6fe0ec | 0x6fe10c | 6 | 0 |
| 9 | 0x6fe010 | 0x6fe028 | 2 | 2 |
| 10 | 0x6fe02c | 0x6fe02c | 1 | 2 |
| 11 | 0x6fe030 | 0x6fe030 | 1 | 2 |
| 12 | 0x6fe034 | 0x6fe040 | 1 | 2 |
| 13 | 0x6fe044 | 0x6fe070 | 1 | 2 |
| 14 | 0x6fe074 | 0x6fe078 | 1 | 1 |
| 15 | 0x6fe07c | 0x6fe09c | 2 | 1 |
| 16 | 0x6fe0a0 | 0x6fe0a4 | 5 | 2 |
| 17 | 0x6fe110 | 0x6fe11c | 1 | 2 |
| 18 | 0x6fe270 | 0x6fe2c0 | 1 | 2 |
| 19 | 0x6fe2c4 | 0x6fe2cc | 1 | 1 |
| 20 | 0x6fe2d0 | 0x6fe31c | 2 | 0 |
| 21 | 0x6fe120 | 0x6fe17c | 1 | 1 |
| 22 | 0x6fe0a8 | 0x6fe0b4 | 1 | 2 |
| 23 | 0x6fe18c | 0x6fe1e0 | 1 | 2 |
| 24 | 0x6fe1e4 | 0x6fe1e8 | 1 | 2 |
| 25 | 0x6fe1ec | 0x6fe1f4 | 1 | 2 |
| 26 | 0x6fe1f8 | 0x6fe208 | 1 | 2 |
| 27 | 0x6fe20c | 0x6fe224 | 1 | 2 |
| 28 | 0x6fe228 | 0x6fe22c | 2 | 2 |
| 29 | 0x6fe230 | 0x6fe248 | 2 | 2 |
| 30 | 0x6fe24c | 0x6fe31c | 1 | 0 |
| 31 | 0x6fe304 | 0x6fe31c | 1 | 0 |
| 32 | 0x6fe304 | 0x6fe31c | 1 | 0 |
| 33 | 0x6fe304 | 0x6fe31c | 1 | 0 |
| 34 | 0x6fe304 | 0x6fe31c | 1 | 0 |
| 35 | 0x6fe304 | 0x6fe31c | 1 | 0 |
| 36 | 0x6fe0b8 | 0x6fe0e4 | 1 | 1 |
| 37 | 0x6fe17c | 0x6fe17c | 2 | 2 |
| 38 | 0x6fe180 | 0x6fe188 | 1 | 1 |
| 39 | 0x6fe304 | 0x6fe31c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 35 | **Edges:** 59

```mermaid
flowchart TD
    BB0["Block 0\n0x6fdf94\n0x6fdfcb"]
    BB1["Block 1\n0x6fdfcc\n0x6fdfd3"]
    BB2["Block 2\n0x6fdfd4\n0x6fdfdb"]
    BB3["Block 3\n0x6fdfdc\n0x6fdfe7"]
    BB4["Block 4\n0x6fdfe8\n0x6fdff3"]
    BB5["Block 5\n0x6fdff4\n0x6fdffb"]
    BB6["Block 6\n0x6fdffc\n0x6fe007"]
    BB7["Block 7\n0x6fe008\n0x6fe00f"]
    BB8["Block 8\n0x6fe010\n0x6fe02b"]
    BB9["Block 9\n0x6fe02c\n0x6fe02f"]
    BB10["Block 10\n0x6fe030\n0x6fe033"]
    BB11["Block 11\n0x6fe034\n0x6fe043"]
    BB12["Block 12\n0x6fe044\n0x6fe073"]
    BB13["Block 13\n0x6fe074\n0x6fe07b"]
    BB14["Block 14\n0x6fe07c\n0x6fe09f"]
    BB15["Block 15\n0x6fe0a0\n0x6fe0a7"]
    BB16["Block 16\n0x6fe0a8\n0x6fe0b7"]
    BB17["Block 17\n0x6fe0b8\n0x6fe0e7"]
    BB18["Block 18\n0x6fe0e8\n0x6fe0eb"]
    BB19["Block 19\n0x6fe0ec\n0x6fe10f"]
    BB20["Block 20\n0x6fe110\n0x6fe11f"]
    BB21["Block 21\n0x6fe120\n0x6fe17f"]
    BB22["Block 22\n0x6fe180\n0x6fe18b"]
    BB23["Block 23\n0x6fe18c\n0x6fe1e3"]
    BB24["Block 24\n0x6fe1e4\n0x6fe1eb"]
    BB25["Block 25\n0x6fe1ec\n0x6fe1f7"]
    BB26["Block 26\n0x6fe1f8\n0x6fe20b"]
    BB27["Block 27\n0x6fe20c\n0x6fe227"]
    BB28["Block 28\n0x6fe228\n0x6fe22f"]
    BB29["Block 29\n0x6fe230\n0x6fe24b"]
    BB30["Block 30\n0x6fe24c\n0x6fe26f"]
    BB31["Block 31\n0x6fe270\n0x6fe2c3"]
    BB32["Block 32\n0x6fe2c4\n0x6fe2cf"]
    BB33["Block 33\n0x6fe2d0\n0x6fe303"]
    BB34["Block 34\n0x6fe304\n0x6fe31f"]
    BB0 -->|"CONDITIONAL JUMP"| BB19
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB19
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB19
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB19
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB19
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB19
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB15
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB15
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB15
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB20
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB23
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB22
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB34
    BB20 -->|"CONDITIONAL JUMP"| BB31
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB34
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB34
    BB23 -->|"CONDITIONAL JUMP"| BB34
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB34
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB34
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB34
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB34
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB34
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6fdf94 | 0x6fdfcb | 14 |
| 1 | 0x6fdfcc | 0x6fdfd3 | 2 |
| 2 | 0x6fdfd4 | 0x6fdfdb | 2 |
| 3 | 0x6fdfdc | 0x6fdfe7 | 3 |
| 4 | 0x6fdfe8 | 0x6fdff3 | 3 |
| 5 | 0x6fdff4 | 0x6fdffb | 2 |
| 6 | 0x6fdffc | 0x6fe007 | 3 |
| 7 | 0x6fe008 | 0x6fe00f | 2 |
| 8 | 0x6fe010 | 0x6fe02b | 7 |
| 9 | 0x6fe02c | 0x6fe02f | 1 |
| 10 | 0x6fe030 | 0x6fe033 | 1 |
| 11 | 0x6fe034 | 0x6fe043 | 4 |
| 12 | 0x6fe044 | 0x6fe073 | 12 |
| 13 | 0x6fe074 | 0x6fe07b | 2 |
| 14 | 0x6fe07c | 0x6fe09f | 9 |
| 15 | 0x6fe0a0 | 0x6fe0a7 | 2 |
| 16 | 0x6fe0a8 | 0x6fe0b7 | 4 |
| 17 | 0x6fe0b8 | 0x6fe0e7 | 12 |
| 18 | 0x6fe0e8 | 0x6fe0eb | 1 |
| 19 | 0x6fe0ec | 0x6fe10f | 9 |
| 20 | 0x6fe110 | 0x6fe11f | 4 |
| 21 | 0x6fe120 | 0x6fe17f | 24 |
| 22 | 0x6fe180 | 0x6fe18b | 3 |
| 23 | 0x6fe18c | 0x6fe1e3 | 22 |
| 24 | 0x6fe1e4 | 0x6fe1eb | 2 |
| 25 | 0x6fe1ec | 0x6fe1f7 | 3 |
| 26 | 0x6fe1f8 | 0x6fe20b | 5 |
| 27 | 0x6fe20c | 0x6fe227 | 7 |
| 28 | 0x6fe228 | 0x6fe22f | 2 |
| 29 | 0x6fe230 | 0x6fe24b | 7 |
| 30 | 0x6fe24c | 0x6fe26f | 9 |
| 31 | 0x6fe270 | 0x6fe2c3 | 21 |
| 32 | 0x6fe2c4 | 0x6fe2cf | 3 |
| 33 | 0x6fe2d0 | 0x6fe303 | 13 |
| 34 | 0x6fe304 | 0x6fe31f | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 0 | 8 |
| 6 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 9 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 18 | 20 |
| 17 | 21 |
| 16 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 26 | 28 |
| 26 | 29 |
| 29 | 30 |
| 22 | 36 |
| 16 | 37 |
| 37 | 38 |
| 16 | 39 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexEnterCar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x328600, 8) |
| call_arg | callee: (ram, 0x330f20, 8) |
| call_arg | callee: (ram, 0x31a3b0, 8) |
| call_arg | callee: (ram, 0x32c650, 8) |
| call_arg | callee: (ram, 0x327c00, 8) |
| call_arg | callee: (ram, 0x319300, 8) |
| global_write | addr: (unique, 0x100004e1, 8) |
| global_write | addr: (unique, 0x100004e9, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x329410, 8) |
| call_arg | callee: (ram, 0x32f6c0, 8) |
| call_arg | callee: (ram, 0x32d150, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x100004f9, 8) |
| global_write | addr: (unique, 0x10000ad4, 8) |
| call_arg | callee: (ram, 0x6fe320, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x10000501, 8) |
| global_write | addr: (unique, 0x10000a3a, 8) |
| global_write | addr: (unique, 0x10000a42, 8) |
| global_write | addr: (unique, 0x1000026c, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000284, 8) |
| global_write | addr: (unique, 0x10000a6a, 8) |
| global_write | addr: (unique, 0x10000a72, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    CreateFirstSubTask["CreateFirstSubTask"]
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CreateFirstSubTask
    IsVehicleHealthy_callee["IsVehicleHealthy"]
    CreateFirstSubTask -->|"call"| IsVehicleHealthy_callee
    IsPedHealthy_callee["IsPedHealthy"]
    CreateFirstSubTask -->|"call"| IsPedHealthy_callee
    GetPedsGroup_callee["GetPedsGroup"]
    CreateFirstSubTask -->|"call"| GetPedsGroup_callee
    IsLeader_callee["IsLeader"]
    CreateFirstSubTask -->|"call"| IsLeader_callee
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    CEventEditableResponse_callee["CEventEditableResponse"]
    CreateFirstSubTask -->|"call"| CEventEditableResponse_callee
    RegisterReference_callee["RegisterReference"]
    CreateFirstSubTask -->|"call"| RegisterReference_callee
    CEventGroupEvent_callee["CEventGroupEvent"]
    CreateFirstSubTask -->|"call"| CEventGroupEvent_callee
    AddEvent_callee["AddEvent"]
    CreateFirstSubTask -->|"call"| AddEvent_callee
    _CEventGroupEvent_callee["~CEventGroupEvent"]
    CreateFirstSubTask -->|"call"| _CEventGroupEvent_callee
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    CreateFirstSubTask -->|"call"| CTaskComplex_callee
    CreateSubTask_callee["CreateSubTask"]
    CreateFirstSubTask -->|"call"| CreateSubTask_callee
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    CreateFirstSubTask -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CreateFirstSubTask -->|"call"| RegisterReference_callee
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    CTaskComplexGoToCarDoorAndStandStill_callee["CTaskComplexGoToCarDoorAndStandStill"]
    CreateFirstSubTask -->|"call"| CTaskComplexGoToCarDoorAndStandStill_callee
    GetNearestCarDoor_callee["GetNearestCarDoor"]
    CreateFirstSubTask -->|"call"| GetNearestCarDoor_callee
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    CreateFirstSubTask -->|"call"| CTaskSimple_callee
    RegisterReference_callee["RegisterReference"]
    CreateFirstSubTask -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateFirstSubTask` | `CTaskComplexDragPedFromCar` | `0x700c0c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsVehicleHealthy` | `CCarEnterExit` | `0x328600` | `0x6fdfd4` | No | Yes | IsVehicleHealthy |
| `IsPedHealthy` | `CCarEnterExit` | `0x330f20` | `0x6fdfe0` | No | Yes | IsPedHealthy |
| `GetPedsGroup` | `CPedGroups` | `0x31a3b0` | `0x6fe014` | No | Yes | GetPedsGroup |
| `IsLeader` | `CPedGroupMembership` | `0x32c650` | `0x6fe03c` | No | Yes | IsLeader |
| `operator_new` | `CEvent` | `0x327c00` | `0x6fe048` | No | Yes | operator_new |
| `CEventEditableResponse` | `CEventEditableResponse` | `0x319300` | `0x6fe054` | No | Yes | CEventEditableResponse |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6fe078` | No | Yes | RegisterReference |
| `CEventGroupEvent` | `CEventGroupEvent` | `0x329410` | `0x6fe088` | No | Yes | CEventGroupEvent |
| `AddEvent` | `CPedGroupIntelligence` | `0x32f6c0` | `0x6fe094` | No | Yes | AddEvent |
| `~CEventGroupEvent` | `CEventGroupEvent` | `0x32d150` | `0x6fe09c` | No | Yes | ~CEventGroupEvent |
| `operator_new` | `CTask` | `0x32c460` | `0x6fe0bc` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x6fe0c8` | No | Yes | CTaskComplex |
| `CreateSubTask` | `CTaskComplexEnterCar` | `0x6fe320` | `0x6fe10c` | No | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x6fe124` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x6fe130` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6fe184` | No | Yes | RegisterReference |
| `operator_new` | `CTask` | `0x32c460` | `0x6fe190` | No | Yes | operator_new |
| `CTaskComplexGoToCarDoorAndStandStill` | `CTaskComplexGoToCarDoorAndStandStill` | `0x328420` | `0x6fe1dc` | No | Yes | CTaskComplexGoToCarDoorAndStandStill |
| `GetNearestCarDoor` | `CCarEnterExit` | `0x32a150` | `0x6fe244` | No | Yes | GetNearestCarDoor |
| `operator_new` | `CTask` | `0x32c460` | `0x6fe274` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6fe280` | No | Yes | CTaskSimple |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6fe2c8` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8805c8` | — | — | INDIRECTION | No | Yes |
| `0x8f10f0` | — | — | DATA | No | Yes |
| `0x700cf8` | CTaskComplexDragPedFromCar::CreateFirstSubTask | CTaskComplexDragPedFromCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x935e50` | — | — | DATA | No | Yes |
| `0x935ed0` | — | — | DATA | No | Yes |
| `0x935f50` | — | — | DATA | No | Yes |
| `0x935fd0` | — | — | DATA | No | Yes |
| `0x936050` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexEnterCar`

```mermaid
classDiagram
    class CTaskComplexEnterCar {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        GetCameraAvoidVehicle()
        GetCameraStickModifier()
        ~CTaskComplexEnterCar()
        GetTargetPos()
        CTaskComplexEnterCar()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935de8`
