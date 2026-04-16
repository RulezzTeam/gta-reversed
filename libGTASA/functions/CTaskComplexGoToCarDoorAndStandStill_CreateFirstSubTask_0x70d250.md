# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskComplexGoToCarDoorAndStandStill::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x70d250` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskComplexGoToCarDoorAndStandStill * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexGoToCarDoorAndStandStill` |
| **Class** | `CTaskComplexGoToCarDoorAndStandStill` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 208 |
| **Body Range** | `0x70d250` .. `0x70d58f` |

## Function Metadata

**Comment:**

TaskCarAccessories.cpp:164
DWARF DIE: f1c6e6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexGoToCarDoorAndStandStill * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x70d250
 * Qualified namespace: CTaskComplexGoToCarDoorAndStandStill
 * Class / struct (namespace): CTaskComplexGoToCarDoorAndStandStill
 * Signature: CTask * CreateFirstSubTask(CTaskComplexGoToCarDoorAndStandStill * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: GetPositionToOpenCarDoor @ 0x3218b0 | CCarEnterExit
 * CALLEE: IsPathToDoorBlockedByVehicleCollisionModel @ 0x329530 | CCarEnterExit
 * CALLEE: ComputePassengerIndexFromCarDoor @ 0x324ac0 | CCarEnterExit
 * CALLEE: GetNearestCarDoor @ 0x32a150 | CCarEnterExit
 * CALLEE: ComputeRouteToDoor @ 0x70d590 | CTaskComplexGoToCarDoorAndStandStill
 * CALLEE: CTaskComplexFollowPointRoute @ 0x31e7b0 | CTaskComplexFollowPointRoute
 * CALLEE: CTaskSimpleStandStill @ 0x322130 | CTaskSimpleStandStill
 * CALLEE: GetNearestCarPassengerDoor @ 0x319820 | CCarEnterExit
 * CALLEE: CreateSubTask @ 0x70cf88 | CTaskComplexGoToCarDoorAndStandStill
 * CALLEE: CTaskSimpleGoToPoint @ 0x324dc0 | CTaskSimpleGoToPoint
 * TYPE: CTaskComplexGoToCarDoorAndStandStill * | CTaskComplexGoToCarDoorAndStandStill
 * TYPE: CTask * | CTask
 * TYPE: CTaskComplexFollowPointRoute * | CTaskComplexFollowPointRoute
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CVector * | CVector
 * TYPE: undefined1 * | undefined1
 * TYPE: CMatrix * | CMatrix
 * TYPE: float | float
 * TYPE: CPed * | CPed
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTaskSimpleStandStill * | CTaskSimpleStandStill
 * TYPE: CTaskSimpleGoToPoint * | CTaskSimpleGoToPoint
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
 * TYPE: undefined8 | undefined8
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.cpp:164
   DWARF DIE: f1c6e6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexGoToCarDoorAndStandStill * this,
   CPed * pPed) */

CTask * __thiscall
CTaskComplexGoToCarDoorAndStandStill::CreateFirstSubTask
          (CTaskComplexGoToCarDoorAndStandStill *this,CPed *pPed)

{
  CVector *pCVar1;
  undefined1 *puVar2;
  CSimpleTransform *pCVar3;
  CSimpleTransform *pCVar4;
  bool bVar5;
  int iVar6;
  CTask *pCVar7;
  CTaskComplexFollowPointRoute *this_00;
  CTaskSimpleStandStill *this_01;
  CTaskSimpleGoToPoint *this_02;
  uint32 uVar8;
  CVehicle *pCVar9;
  CMatrix *pCVar10;
  CPed *pCVar11;
  CMatrix *pCVar12;
  float fVar13;
  float fVar14;
  undefined8 uVar15;
  float fVar16;
  undefined8 uVar17;
  CVector CVar18;
  
                    /* Begin: inline bool IsVehicleInRange(CTaskComplexGoToCarDoorAndStandStill *
                       this, CPed * ped)
                       Unresolved local var: CVector * vVehiclePos@[???]
                       Unresolved local var: CVector * vPedPos@[???] */
  pCVar9 = this->m_pTargetVehicle;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar12 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar10 = (pCVar9->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar3 = &(pCVar9->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar10 != (CMatrix *)0x0) {
    pCVar3 = (CSimpleTransform *)&pCVar10->tx;
  }
  pCVar4 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar12 != (CMatrix *)0x0) {
    pCVar4 = (CSimpleTransform *)&pCVar12->tx;
  }
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
  uVar15 = *(undefined8 *)&(pCVar3->m_translate).super_RwV3d.y;
  uVar17 = *(undefined8 *)&(pCVar4->m_translate).super_RwV3d.y;
  fVar13 = (pCVar3->m_translate).super_RwV3d.x - (pCVar4->m_translate).super_RwV3d.x;
  fVar14 = (float)uVar15 - (float)uVar17;
  fVar16 = (float)((ulong)uVar15 >> 0x20) - (float)((ulong)uVar17 >> 0x20);
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
  if (this->m_fMaxSeekDistance * this->m_fMaxSeekDistance <=
      fVar14 * fVar14 + fVar13 * fVar13 + fVar16 * fVar16) {
LAB_0070d448:
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexGoToCarDoorAndStandStill *
                       this, int iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???] */
    this_01 = CTask::operator_new(0x28);
    CTaskSimpleStandStill::CTaskSimpleStandStill(this_01,1,false,false,8.0);
    return (CTask *)this_01;
  }
  if (this->m_bTryingToEnterInWater != false) {
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexGoToCarDoorAndStandStill *
                       this, int iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???] */
    pCVar7 = CTask::operator_new(0x20);
                    /* Begin: inline void CTaskSimplePause(CTaskSimplePause * this, int iPauseTime)
                        */
    CTaskSimple::CTaskSimple((CTaskSimple *)pCVar7);
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
    *(undefined2 *)&pCVar7[1].m_pParent = 0;
    ((CTask *)&pCVar7[1]._vptr_CTask)->_vptr_CTask = (_func_int **)0x0;
    ((CTask *)&pCVar7->_vptr_CTask)->_vptr_CTask = (_func_int **)&PTR__CTask_0092bf60;
    *(undefined4 *)((long)&pCVar7[1].m_pParent + 4) = 1;
    return pCVar7;
  }
  iVar6 = this->m_iTargetSeat;
  if (this->m_bIsDriver == false) {
    if (iVar6 == 0) {
                    /* Begin: lexical_block_6
                       Unresolved local var: bool bRequirePassengerSeatNotBeingUsed@[???]
                       Unresolved local var: bool bRequirePassengerDoorNotBeingUsed@[???]
                       Unresolved local var: bool bRequirePassengerDoorNotBlocked@[???] */
      pCVar1 = &this->m_vTarget;
      bVar5 = CCarEnterExit::GetNearestCarPassengerDoor
                        (pPed,pCVar9,pCVar1,&this->m_iTargetDoor,true,true,true);
      uVar8 = CTimer::m_snTimeInMilliseconds;
      if (!bVar5) {
        bVar5 = CCarEnterExit::GetNearestCarPassengerDoor
                          (pPed,this->m_pTargetVehicle,pCVar1,&this->m_iTargetDoor,true,false,true);
        if (!bVar5) {
          iVar6 = 0xcb;
          goto LAB_0070d4f4;
        }
                    /* Begin: lexical_block_6_1
                       Unresolved local var: bool blocked@[???] */
        bVar5 = CCarEnterExit::IsPathToDoorBlockedByVehicleCollisionModel
                          (pPed,this->m_pTargetVehicle,pCVar1);
        if (!bVar5) {
          iVar6 = 0x33c;
          goto LAB_0070d4f4;
        }
        goto LAB_0070d4dc;
      }
                    /* Begin: lexical_block_6_0
                       Unresolved local var: bool blocked@[???]
                       Begin: inline uint32 GetTimeInMilliseconds(void) */
      iVar6 = this->m_iMaxSeekTime;
      pCVar9 = this->m_pTargetVehicle;
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
      (this->m_timer).m_bIsActive = '\x01';
    }
    else {
                    /* Begin: lexical_block_5
                       Unresolved local var: int iPassengerIndex@[???] */
      iVar6 = CCarEnterExit::ComputePassengerIndexFromCarDoor(pCVar9,iVar6);
      pCVar11 = this->m_pTargetVehicle->pPassengers[iVar6];
      if ((pCVar11 != (CPed *)0x0) && (((byte)(pCVar11->m_nPedFlags).field_0x3 >> 5 & 1) != 0))
      goto LAB_0070d448;
                    /* Begin: lexical_block_5_0
                       Unresolved local var: bool blocked@[???] */
      this->m_iTargetDoor = this->m_iTargetSeat;
      CVar18 = CCarEnterExit::GetPositionToOpenCarDoor(this->m_pTargetVehicle,this->m_iTargetSeat);
      (this->m_vTarget).super_RwV3d.x = CVar18.super_RwV3d.x;
      (this->m_vTarget).super_RwV3d.y = CVar18.super_RwV3d.y;
      (this->m_vTarget).super_RwV3d.z = CVar18.super_RwV3d.z;
      uVar8 = CTimer::m_snTimeInMilliseconds;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      iVar6 = this->m_iMaxSeekTime;
      pCVar9 = this->m_pTargetVehicle;
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
      (this->m_timer).m_bIsActive = '\x01';
    }
    (this->m_timer).m_iStartTime = uVar8;
    (this->m_timer).m_iDuration = iVar6;
    bVar5 = CCarEnterExit::IsPathToDoorBlockedByVehicleCollisionModel(pPed,pCVar9,&this->m_vTarget);
    if (bVar5) {
LAB_0070d4dc:
      ComputeRouteToDoor(this,pPed);
      iVar6 = 0x389;
      goto LAB_0070d4f4;
    }
  }
  else {
    if (iVar6 == 0) {
      pCVar1 = &this->m_vTarget;
      bVar5 = CCarEnterExit::GetNearestCarDoor(pPed,pCVar9,pCVar1,&this->m_iTargetDoor);
      uVar8 = CTimer::m_snTimeInMilliseconds;
      if (bVar5) {
                    /* Begin: lexical_block_4 - Disjoint
                       Unresolved local var: bool blocked@[???]
                       Begin: inline uint32 GetTimeInMilliseconds(void) */
        iVar6 = this->m_iMaxSeekTime;
        pCVar9 = this->m_pTargetVehicle;
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
        (this->m_timer).m_bIsActive = '\x01';
        (this->m_timer).m_iStartTime = uVar8;
        (this->m_timer).m_iDuration = iVar6;
        bVar5 = CCarEnterExit::IsPathToDoorBlockedByVehicleCollisionModel(pPed,pCVar9,pCVar1);
        if (bVar5) {
          ComputeRouteToDoor(this,pPed);
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexGoToCarDoorAndStandStill *
                       this, int iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???] */
          this_00 = CTask::operator_new(0x50);
          CTaskComplexFollowPointRoute::CTaskComplexFollowPointRoute
                    (this_00,this->m_iMoveState,this->m_RouteToDoor,0,0.5,5.0,false,false,false);
          return (CTask *)this_00;
        }
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexGoToCarDoorAndStandStill *
                       this, int iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???] */
        puVar2 = &(pPed->m_nPedFlags).field_0x8;
        *(ulong *)puVar2 = *(ulong *)puVar2 | 8;
        this_02 = CTask::operator_new(0x38);
        CTaskSimpleGoToPoint::CTaskSimpleGoToPoint
                  (this_02,this->m_iMoveState,pCVar1,this->m_fTargetRadius,true,false);
        return (CTask *)this_02;
      }
      goto LAB_0070d448;
    }
                    /* Begin: lexical_block_3
                       Unresolved local var: bool blocked@[???] */
    this->m_iTargetDoor = iVar6;
    CVar18 = CCarEnterExit::GetPositionToOpenCarDoor(pCVar9,iVar6);
    pCVar9 = this->m_pTargetVehicle;
    (this->m_vTarget).super_RwV3d.x = CVar18.super_RwV3d.x;
    (this->m_vTarget).super_RwV3d.y = CVar18.super_RwV3d.y;
    (this->m_vTarget).super_RwV3d.z = CVar18.super_RwV3d.z;
    bVar5 = CCarEnterExit::IsPathToDoorBlockedByVehicleCollisionModel(pPed,pCVar9,&this->m_vTarget);
    if (bVar5) goto LAB_0070d4dc;
  }
  iVar6 = 900;
LAB_0070d4f4:
  pCVar7 = CreateSubTask(this,iVar6,pPed);
  return pCVar7;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x70d268` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x70d268` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x70d270` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x70d270` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x70d270` | **PTRSUB** | `(unique, 0x1000037e, 8)` | `(unique, 0x100000fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x70d270` | **PTRSUB** | `(unique, 0x10000487, 8)` | `(unique, 0x1000037e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x70d270` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000487, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x70d274` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x70d274` | **PTRSUB** | `(unique, 0x1000038e, 8)` | `(unique, 0x1000010d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x70d274` | **PTRSUB** | `(unique, 0x10000497, 8)` | `(unique, 0x1000038e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x70d274` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000497, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x70d278` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x70d278` | **PTRSUB** | `(unique, 0x1000011d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x70d278` | **PTRSUB** | `(unique, 0x1000039e, 8)` | `(unique, 0x1000011d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x70d278` | **PTRSUB** | `(unique, 0x100004a7, 8)` | `(unique, 0x1000039e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x70d278` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004a7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x70d27c` | **PTRSUB** | `(unique, 0x1000012d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x70d27c` | **PTRSUB** | `(unique, 0x100003ae, 8)` | `(unique, 0x1000012d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x70d27c` | **PTRSUB** | `(unique, 0x100004b7, 8)` | `(unique, 0x100003ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x70d27c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004b7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x70d280` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 21 | `0x70d284` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x70d288` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x70d288` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100005b5, 8), (unique, 0x100005bd, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x70d288` | **COPY** | `(unique, 0x100005b5, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 25 | `0x70d288` | **COPY** | `(unique, 0x100005bd, 8)` | `(unique, 0x100005c5, 8)` | Direct copy/assignment of a value |
| 26 | `0x70d288` | **CAST** | `(unique, 0x100005c5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 27 | `0x70d28c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x70d290` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 29 | `0x70d294` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x70d294` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100005a5, 8), (unique, 0x100005ad, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x70d294` | **COPY** | `(unique, 0x100005a5, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 32 | `0x70d294` | **COPY** | `(unique, 0x100005ad, 8)` | `(unique, 0x100005cd, 8)` | Direct copy/assignment of a value |
| 33 | `0x70d294` | **CAST** | `(unique, 0x100005cd, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 34 | `0x70d298` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100004c7, 8)` | Load value from memory address |
| 35 | `0x70d298` | **PTRSUB** | `(unique, 0x1000014d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x70d298` | **PTRSUB** | `(unique, 0x100003be, 8)` | `(unique, 0x1000014d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x70d298` | **PTRSUB** | `(unique, 0x100004c7, 8)` | `(unique, 0x100003be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x70d29c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100004cf, 8)` | Load value from memory address |
| 39 | `0x70d29c` | **PTRSUB** | `(unique, 0x10000155, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x70d29c` | **PTRSUB** | `(unique, 0x100003c6, 8)` | `(unique, 0x10000155, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x70d29c` | **PTRSUB** | `(unique, 0x100004cf, 8)` | `(unique, 0x100003c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x70d2a0` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x100005d5, 8)` | Load value from memory address |
| 43 | `0x70d2a0` | **PTRSUB** | `(unique, 0x1000015d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x70d2a0` | **PTRSUB** | `(unique, 0x100003ce, 8)` | `(unique, 0x1000015d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x70d2a0` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100003ce, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x70d2a0` | **CAST** | `(unique, 0x100005d5, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 47 | `0x70d2a4` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x100005dd, 8)` | Load value from memory address |
| 48 | `0x70d2a4` | **PTRSUB** | `(unique, 0x1000016d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x70d2a4` | **PTRSUB** | `(unique, 0x100003de, 8)` | `(unique, 0x1000016d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x70d2a4` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100003de, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x70d2a4` | **CAST** | `(unique, 0x100005dd, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 52 | `0x70d2a8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 53 | `0x70d2ac` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 54 | `0x70d2ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x70d2b0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 56 | `0x70d2b0` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5064, 4)` | Floating-point subtraction |
| 57 | `0x70d2b0` | **SUBPIECE** | `(register, 0x5020, 4)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 58 | `0x70d2b0` | **SUBPIECE** | `(register, 0x5024, 4)` | `(unique, 0x10000589, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 59 | `0x70d2b0` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 60 | `0x70d2b0` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x10000591, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 61 | `0x70d2b0` | **INT_RIGHT** | `(unique, 0x10000589, 8)` | `(unique, 0x100005e5, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 62 | `0x70d2b0` | **INT_RIGHT** | `(unique, 0x10000591, 8)` | `(unique, 0x100005ed, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 63 | `0x70d2b0` | **CAST** | `(unique, 0x100005e5, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 64 | `0x70d2b0` | **CAST** | `(unique, 0x100005ed, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 65 | `0x70d2b4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 66 | `0x70d2b4` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 67 | `0x70d2b8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 68 | `0x70d2b8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 69 | `0x70d2c0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 70 | `0x70d2c4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 71 | `0x70d2c8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 72 | `0x70d2cc` | **CBRANCH** | `` | `(ram, 0x70d448, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 73 | `0x70d2d0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 74 | `0x70d2d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x70d2d4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 76 | `0x70d2d4` | **CBRANCH** | `` | `(ram, 0x70d30c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 77 | `0x70d2dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 78 | `0x70d2dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x70d2e4` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x100005f5, 8)` | Direct function call |
| 80 | `0x70d2e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x70d2e4` | **CAST** | `(unique, 0x100005f5, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 82 | `0x70d2f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005fd, 8), (const, 0x0, 2)` | Store value to memory address |
| 83 | `0x70d2f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x70d2f4` | **PTRADD** | `(unique, 0x10000547, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x70d2f4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000547, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x70d2f4` | **CAST** | `(unique, 0x100005fd, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 87 | `0x70d2f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000581, 8), (const, 0x0, 8)` | Store value to memory address |
| 88 | `0x70d2f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x70d2f8` | **PTRSUB** | `(unique, 0x10000605, 8)` | `(unique, 0x10000195, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x70d2f8` | **PTRADD** | `(unique, 0x10000195, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x70d2f8` | **PTRSUB** | `(unique, 0x10000581, 8)` | `(unique, 0x10000557, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x70d2f8` | **CAST** | `(unique, 0x10000557, 8)` | `(unique, 0x10000605, 8)` | Type cast without changing bit representation |
| 93 | `0x70d300` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003f6, 8), (unique, 0x10000615, 8)` | Store value to memory address |
| 94 | `0x70d300` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x70d300` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(const, 0x0, 8), (const, 0x92bf60, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x70d300` | **PTRSUB** | `(unique, 0x1000060d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x70d300` | **PTRSUB** | `(unique, 0x100003f6, 8)` | `(unique, 0x100001a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x70d300` | **CAST** | `(unique, 0x100001a5, 8)` | `(unique, 0x1000060d, 8)` | Type cast without changing bit representation |
| 99 | `0x70d300` | **CAST** | `(unique, 0x10000615, 8)` | `(unique, 0x100000ed, 8)` | Type cast without changing bit representation |
| 100 | `0x70d304` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 101 | `0x70d304` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x70d304` | **PTRADD** | `(unique, 0x10000567, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x70d304` | **PTRSUB** | `(unique, 0x1000056f, 8)` | `(unique, 0x10000567, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x70d304` | **INT_ADD** | `(unique, 0x10000625, 8)` | `(unique, 0x1000061d, 8), (const, 0x4, 8)` | Integer addition |
| 105 | `0x70d304` | **CAST** | `(unique, 0x1000061d, 8)` | `(unique, 0x1000056f, 8)` | Type cast without changing bit representation |
| 106 | `0x70d304` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000625, 8)` | Type cast without changing bit representation |
| 107 | `0x70d30c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 108 | `0x70d30c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x70d310` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 110 | `0x70d310` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x70d314` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 112 | `0x70d314` | **CBRANCH** | `` | `(ram, 0x70d348, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 113 | `0x70d318` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 114 | `0x70d318` | **CBRANCH** | `` | `(ram, 0x70d3ac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 115 | `0x70d320` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 116 | `0x70d320` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x70d320` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x70d324` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3218b0, 8), (register, 0x4040, 8), (unique, 0x48f00, 4)` | Direct function call |
| 119 | `0x70d324` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 120 | `0x70d324` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 121 | `0x70d324` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 122 | `0x70d324` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x70d328` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 124 | `0x70d328` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x70d32c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x70d334` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003fe, 8), (register, 0x5000, 4)` | Store value to memory address |
| 127 | `0x70d334` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 128 | `0x70d334` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x70d334` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x70d334` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x70d334` | **PTRSUB** | `(unique, 0x100001e5, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x70d334` | **PTRSUB** | `(unique, 0x100001ed, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x70d334` | **PTRSUB** | `(unique, 0x100003fe, 8)` | `(unique, 0x100001e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x70d334` | **PTRSUB** | `(unique, 0x10000406, 8)` | `(unique, 0x100001ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x70d334` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000406, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x70d338` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 137 | `0x70d338` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x70d338` | **PTRSUB** | `(unique, 0x100001fd, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x70d338` | **PTRSUB** | `(unique, 0x10000416, 8)` | `(unique, 0x100001fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x70d338` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000416, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x70d33c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x329530, 8), (register, 0x4008, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 142 | `0x70d33c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x70d340` | **CBRANCH** | `` | `(ram, 0x70d4dc, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 144 | `0x70d348` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 145 | `0x70d348` | **CBRANCH** | `` | `(ram, 0x70d480, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 146 | `0x70d350` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x324ac0, 8), (register, 0x4040, 8), (unique, 0x48f00, 4)` | Direct function call |
| 147 | `0x70d350` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x70d354` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 149 | `0x70d354` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x70d358` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 151 | `0x70d35c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 152 | `0x70d35c` | **PTRSUB** | `(unique, 0x10000225, 8)` | `(register, 0x4040, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x70d35c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000225, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 154 | `0x70d360` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 155 | `0x70d360` | **CBRANCH** | `` | `(ram, 0x70d36c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 156 | `0x70d364` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 157 | `0x70d364` | **PTRSUB** | `(unique, 0x100004ff, 8)` | `(register, 0x4048, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x70d364` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004ff, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x70d368` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000e1, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 160 | `0x70d368` | **CBRANCH** | `` | `(ram, 0x70d448, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 161 | `0x70d368` | **INT_RIGHT** | `(unique, 0x100000e0, 1)` | `(unique, 0x1000062d, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 162 | `0x70d368` | **INT_AND** | `(unique, 0x100000e1, 1)` | `(unique, 0x100000e0, 1), (const, 0x1, 1)` | Bitwise AND |
| 163 | `0x70d368` | **CAST** | `(unique, 0x1000062d, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 164 | `0x70d36c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 165 | `0x70d36c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x70d374` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 167 | `0x70d374` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x70d374` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x70d378` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3218b0, 8), (register, 0x4040, 8), (unique, 0x48f00, 4)` | Direct function call |
| 170 | `0x70d378` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 171 | `0x70d378` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 172 | `0x70d378` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 173 | `0x70d378` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x70d37c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000042e, 8), (register, 0x5000, 4)` | Store value to memory address |
| 175 | `0x70d37c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 176 | `0x70d37c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x70d37c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x70d37c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x70d37c` | **PTRSUB** | `(unique, 0x1000024d, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x70d37c` | **PTRSUB** | `(unique, 0x10000255, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x70d37c` | **PTRSUB** | `(unique, 0x1000042e, 8)` | `(unique, 0x1000024d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x70d37c` | **PTRSUB** | `(unique, 0x10000436, 8)` | `(unique, 0x10000255, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x70d37c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000436, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x70d380` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 185 | `0x70d380` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x70d380` | **PTRSUB** | `(unique, 0x10000265, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x70d380` | **PTRSUB** | `(unique, 0x10000446, 8)` | `(unique, 0x10000265, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x70d380` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000446, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x70d380` | **COPY** | `(unique, 0x10000599, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 190 | `0x70d38c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 191 | `0x70d38c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x70d390` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 193 | `0x70d390` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x70d3a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 195 | `0x70d3a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x70d3a4` | **PTRSUB** | `(unique, 0x10000285, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x70d3a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000285, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x70d3a8` | **BRANCH** | `` | `(ram, 0x70d4d0, 1)` | Unconditional jump to target address |
| 199 | `0x70d3ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x70d3b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x70d3c0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32a150, 8), (register, 0x4008, 8), (register, 0x4040, 8), (un...` | Direct function call |
| 202 | `0x70d3c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x70d3c0` | **COPY** | `(unique, 0x1000059d, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 204 | `0x70d3c4` | **CBRANCH** | `` | `(ram, 0x70d448, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 205 | `0x70d3d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 206 | `0x70d3d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x70d3d4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 208 | `0x70d3d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x70d3e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 210 | `0x70d3e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x70d3e8` | **PTRSUB** | `(unique, 0x100002b5, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x70d3e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002b5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x70d3ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002cd, 8), (unique, 0x1000059d, 4)` | Store value to memory address |
| 214 | `0x70d3ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 215 | `0x70d3ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x70d3ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x70d3ec` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x70d3ec` | **PTRSUB** | `(unique, 0x100002cd, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x70d3ec` | **PTRSUB** | `(unique, 0x100002d5, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x70d3ec` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x100002d5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x70d3f0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x329530, 8), (register, 0x4008, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 222 | `0x70d3f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x70d3f4` | **CBRANCH** | `` | `(ram, 0x70d550, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 224 | `0x70d400` | **CALL** | `` | `(ram, 0x70d590, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 225 | `0x70d400` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x70d408` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 227 | `0x70d408` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x70d414` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 229 | `0x70d414` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x70d418` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 231 | `0x70d418` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x70d440` | **CALL** | `` | `(ram, 0x31e7b0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (reg...` | Direct function call |
| 233 | `0x70d440` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x70d448` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x70d44c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 236 | `0x70d44c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x70d464` | **CALL** | `` | `(ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x1, 4), (const, 0...` | Direct function call |
| 238 | `0x70d464` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x70d468` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 240 | `0x70d468` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 241 | `0x70d468` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 242 | `0x70d468` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 243 | `0x70d468` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 244 | `0x70d47c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000064e, 8)` | Return from current function |
| 245 | `0x70d47c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 246 | `0x70d47c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 247 | `0x70d47c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000063e, 8)` | Return from current function |
| 248 | `0x70d47c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 249 | `0x70d47c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000646, 8)` | Return from current function |
| 250 | `0x70d47c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 251 | `0x70d47c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 252 | `0x70d47c` | **CAST** | `(unique, 0x1000063e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 253 | `0x70d47c` | **CAST** | `(unique, 0x10000646, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 254 | `0x70d47c` | **CAST** | `(unique, 0x1000064e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 255 | `0x70d480` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x70d484` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x70d4a8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x319820, 8), (register, 0x4008, 8), (register, 0x4040, 8), (un...` | Direct function call |
| 258 | `0x70d4a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x70d4a8` | **COPY** | `(unique, 0x100005a1, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 260 | `0x70d4ac` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 261 | `0x70d4ac` | **CBRANCH** | `` | `(ram, 0x70d510, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 262 | `0x70d4b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 263 | `0x70d4b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x70d4bc` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 265 | `0x70d4bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x70d4cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 267 | `0x70d4cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x70d4cc` | **PTRSUB** | `(unique, 0x10000315, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x70d4cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000315, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x70d4d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000032d, 8), (register, 0x4040, 4)` | Store value to memory address |
| 271 | `0x70d4d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4048, 4)` | Store value to memory address |
| 272 | `0x70d4d0` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x70d4d0` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x70d4d0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x10000599, 4), (unique, 0x100005a1, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x70d4d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x70d4d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x70d4d0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x70d4d0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x70d4d0` | **PTRSUB** | `(unique, 0x1000032d, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x70d4d0` | **PTRSUB** | `(unique, 0x10000335, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x70d4d0` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x70d4d0` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000335, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x70d4d4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x329530, 8), (register, 0x4008, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 284 | `0x70d4d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x70d4d8` | **CBRANCH** | `` | `(ram, 0x70d4f0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 286 | `0x70d4dc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x70d4e4` | **CALL** | `` | `(ram, 0x70d590, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 288 | `0x70d4e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x70d4e8` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x389, 4)` | Direct copy/assignment of a value |
| 290 | `0x70d4ec` | **BRANCH** | `` | `(ram, 0x70d4f4, 1)` | Unconditional jump to target address |
| 291 | `0x70d4f0` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x384, 4)` | Direct copy/assignment of a value |
| 292 | `0x70d4f0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x70d4f4` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x70d4f4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x70d50c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x70cf88, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 296 | `0x70d50c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 297 | `0x70d50c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x70d50c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 299 | `0x70d510` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 300 | `0x70d510` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x70d52c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x319820, 8), (register, 0x4008, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 302 | `0x70d52c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x70d530` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 304 | `0x70d530` | **CBRANCH** | `` | `(ram, 0x70d588, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 305 | `0x70d534` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 306 | `0x70d534` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x70d540` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x329530, 8), (register, 0x4008, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 308 | `0x70d540` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x70d544` | **CBRANCH** | `` | `(ram, 0x70d4dc, 1), (unique, 0x100000ec, 1)` | Conditional branch based on boolean condition |
| 310 | `0x70d544` | **BOOL_NEGATE** | `(unique, 0x100000ec, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 311 | `0x70d548` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x33c, 4)` | Direct copy/assignment of a value |
| 312 | `0x70d54c` | **BRANCH** | `` | `(ram, 0x70d4f4, 1)` | Unconditional jump to target address |
| 313 | `0x70d550` | **PTRSUB** | `(unique, 0x1000035d, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x70d550` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000035d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x70d554` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000062e, 8)` | Load value from memory address |
| 316 | `0x70d554` | **CAST** | `(unique, 0x1000062e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 317 | `0x70d55c` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Bitwise OR |
| 318 | `0x70d560` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000636, 8), (register, 0x4048, 8)` | Store value to memory address |
| 319 | `0x70d560` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x70d560` | **CAST** | `(unique, 0x10000636, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 321 | `0x70d564` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 322 | `0x70d564` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x70d568` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 324 | `0x70d568` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x70d56c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 326 | `0x70d56c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x70d580` | **CALL** | `` | `(ram, 0x324dc0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (uni...` | Direct function call |
| 328 | `0x70d580` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x70d588` | **COPY** | `(register, 0x4008, 4)` | `(const, 0xcb, 4)` | Direct copy/assignment of a value |
| 330 | `0x70d58c` | **BRANCH** | `` | `(ram, 0x70d4f4, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_AND | Bitwise AND |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_OR | Bitwise OR |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 287 | 2375 | 2088 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 173 | 2475 | 2302 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 287 | 288 | 1 |
| this_00 | (register, 0x4000, 8) | ? | — | 355 | 2442 | 2087 |
| bVar5 | (register, 0x4000, 1) | ? | — | 544 | 547 | 3 |
| bVar5 | (register, 0x4000, 1) | ? | — | 576 | 579 | 3 |
| bVar5 | (register, 0x4000, 1) | ? | — | 587 | 2244 | 1657 |
| bVar5 | (register, 0x4000, 1) | ? | — | 515 | 520 | 5 |
| bVar5 | (register, 0x4000, 1) | ? | — | 313 | 318 | 5 |
| bVar5 | (register, 0x4000, 1) | ? | — | 343 | 348 | 5 |
| bVar5 | (register, 0x4000, 1) | ? | — | 256 | 261 | 5 |
| iVar6 | (unique, 0x48f00, 4) | ? | — | 228 | 445 | 217 |
| iVar6 | (unique, 0x48f00, 4) | ? | — | 488 | 2010 | 1522 |
| iVar6 | (unique, 0x48f00, 4) | ? | — | 554 | 2010 | 1456 |
| iVar6 | (unique, 0x48f00, 4) | ? | — | 323 | 341 | 18 |
| iVar6 | (register, 0x4000, 4) | ? | — | 445 | 448 | 3 |
| iVar6 | (register, 0x4008, 4) | ? | — | 287 | 2039 | 1752 |
| iVar6 | (register, 0x4008, 4) | ? | — | 2035 | 2039 | 4 |
| iVar6 | (register, 0x4008, 4) | ? | — | 2036 | 2039 | 3 |
| iVar6 | (register, 0x4008, 4) | ? | — | 2037 | 2039 | 2 |
| iVar6 | (register, 0x4008, 4) | ? | — | 2038 | 2039 | 1 |
| iVar6 | (register, 0x4048, 4) | ? | — | 513 | 2010 | 1497 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 761 | 2308 | 1547 |
| pCVar3 | (unique, 0x100005b5, 8) | ? | — | 761 | 2467 | 1706 |
| pCVar3 | (unique, 0x100005bd, 8) | ? | — | 761 | 2468 | 1707 |
| pCVar4 | (unique, 0x3b500, 8) | ? | — | 760 | 2310 | 1550 |
| pCVar4 | (unique, 0x100005a5, 8) | ? | — | 760 | 2465 | 1705 |
| pCVar4 | (unique, 0x100005ad, 8) | ? | — | 760 | 2466 | 1706 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 544 | 2359 | 1815 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 313 | 2347 | 2034 |
| puVar2 | (unique, 0x23700, 8) | ? | — | 2409 | 2484 | 75 |
| pCVar12 | (register, 0x4050, 8) | ? | — | 33 | 2305 | 2272 |
| fVar13 | (register, 0x5000, 4) | ? | — | 114 | 135 | 21 |
| pCVar10 | (register, 0x4048, 8) | ? | — | 42 | 2304 | 2262 |
| pCVar11 | (register, 0x4048, 8) | ? | — | 459 | 2426 | 1967 |
| uVar8 | (unique, 0x10000599, 4) | ? | — | 2013 | 2462 | 449 |
| uVar8 | (unique, 0x1000059d, 4) | ? | — | 339 | 2463 | 2124 |
| uVar8 | (unique, 0x100005a1, 4) | ? | — | 2013 | 2464 | 451 |
| uVar8 | (register, 0x4040, 4) | ? | — | 511 | 2013 | 1502 |
| pCVar9 | (register, 0x4008, 8) | ? | — | 515 | 1145 | 630 |
| pCVar9 | (register, 0x4008, 8) | ? | — | 491 | 1145 | 654 |
| pCVar9 | (register, 0x4008, 8) | ? | — | 557 | 1145 | 588 |
| pCVar9 | (register, 0x4008, 8) | ? | — | 326 | 343 | 17 |
| pCVar9 | (register, 0x4008, 8) | ? | — | 240 | 256 | 16 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 30 | 2302 | 2272 |
| this_01 | (register, 0x4000, 8) | ? | — | 200 | 440 | 240 |
| this_02 | (register, 0x4000, 8) | ? | — | 407 | 2437 | 2030 |
| CVar18 | (VARIABLE, 0x0, 12) | ? | — | 477 | 654 | 177 |
| CVar18 | (VARIABLE, 0x0, 12) | ? | — | 238 | 650 | 412 |
| pPed | (register, 0x4008, 8) | ? | — | 256 | 2372 | 2116 |
| fVar16 | (register, 0x5024, 4) | ? | — | 126 | 131 | 5 |
| uVar17 | (register, 0x5060, 8) | ? | — | 110 | 2474 | 2364 |
| fVar14 | (register, 0x5020, 4) | ? | — | 125 | 130 | 5 |
| uVar15 | (register, 0x5020, 8) | ? | — | 105 | 2473 | 2368 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexGoToCarDoorAndStandStill * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexGoToCarDoorAndStandStill * | (register, 0x4000, 8) |
| pCVar7 | CTask * | (register, 0x4000, 8) |
| pCVar7 | CTask * | (register, 0x4000, 8) |
| this_00 | CTaskComplexFollowPointRoute * | (register, 0x4000, 8) |
| this_01 | CTaskSimpleStandStill * | (register, 0x4000, 8) |
| this_02 | CTaskSimpleGoToPoint * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar6 | (register, 0x4008, 4) | 0x70d4f4 | CALL@0x70d50c |
| iVar6 | (register, 0x4048, 4) | 0x70d4d0 | STORE@0x70d4d0 |
| pCVar3 | (unique, 0x3b500, 8) | 0x70d288 | PTRSUB@0x70d298, PTRSUB@0x70d2a0 |
| pCVar4 | (unique, 0x3b500, 8) | 0x70d294 | PTRSUB@0x70d29c, PTRSUB@0x70d2a4 |
| uVar8 | (register, 0x4040, 4) | 0x70d4d0 | STORE@0x70d4d0 |
| pCVar9 | (register, 0x4008, 8) | 0x70d4d0 | CALL@0x70d4d4 |

### SSA Def-Use Graph

Nodes: 54 | Edges: 197

## Decompiler AST

Nodes: 692 | Edges: 691

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x70d250 | — |
| block_1 | BlockNode | B1 | 0x70d288 | — |
| block_2 | BlockNode | B2 | 0x70d288 | — |
| block_3 | BlockNode | B3 | 0x70d294 | — |
| block_4 | BlockNode | B4 | 0x70d294 | — |
| block_5 | BlockNode | B5 | 0x70d2d0 | — |
| block_6 | BlockNode | B6 | 0x70d2d8 | — |
| block_7 | BlockNode | B7 | 0x70d30c | — |
| block_8 | BlockNode | B8 | 0x70d348 | — |
| block_9 | BlockNode | B9 | 0x70d480 | — |
| block_10 | BlockNode | B10 | 0x70d510 | — |
| block_11 | BlockNode | B11 | 0x70d588 | — |
| block_12 | BlockNode | B12 | 0x70d534 | — |
| block_13 | BlockNode | B13 | 0x70d548 | — |
| block_14 | BlockNode | B14 | 0x70d4b0 | — |
| block_15 | BlockNode | B15 | 0x70d34c | — |
| block_16 | BlockNode | B16 | 0x70d364 | — |
| block_17 | BlockNode | B17 | 0x70d36c | — |
| block_18 | BlockNode | B18 | 0x70d4d0 | — |
| block_19 | BlockNode | B19 | 0x70d318 | — |
| block_20 | BlockNode | B20 | 0x70d3ac | — |
| block_21 | BlockNode | B21 | 0x70d3c8 | — |
| block_22 | BlockNode | B22 | 0x70d468 | — |
| block_23 | BlockNode | B23 | 0x70d3f8 | — |
| block_24 | BlockNode | B24 | 0x70d31c | — |
| block_25 | BlockNode | B25 | 0x70d4dc | — |
| block_26 | BlockNode | B26 | 0x70d4f0 | — |
| block_27 | BlockNode | B27 | 0x70d4f4 | — |
| block_28 | BlockNode | B28 | 0x70d448 | — |
| stmt_0 | StmtNode | load | 0x70d268 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x70d268 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | load | 0x70d270 | 2 |
| expr_5 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x70d270 | 3 |
| expr_7 | ExprNode | (unique, 0x100000fd, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x70d270 | 4 |
| expr_9 | ExprNode | (unique, 0x1000037e, 8) (unique, 0x100000fd, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x70d270 | 5 |
| expr_11 | ExprNode | (unique, 0x10000487, 8) (unique, 0x1000037e, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x70d270 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000487, 8), (const, 0x18, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x70d274 | 7 |
| expr_15 | ExprNode | (unique, 0x1000010d, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x70d274 | 8 |
| expr_17 | ExprNode | (unique, 0x1000038e, 8) (unique, 0x1000010d, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x70d274 | 9 |
| expr_19 | ExprNode | (unique, 0x10000497, 8) (unique, 0x1000038e, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x70d274 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000497, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | load | 0x70d278 | 11 |
| expr_23 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x70d278 | 12 |
| expr_25 | ExprNode | (unique, 0x1000011d, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x70d278 | 13 |
| expr_27 | ExprNode | (unique, 0x1000039e, 8) (unique, 0x1000011d, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x70d278 | 14 |
| expr_29 | ExprNode | (unique, 0x100004a7, 8) (unique, 0x1000039e, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x70d278 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004a7, 8), (const, 0x18, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x70d27c | 16 |
| expr_33 | ExprNode | (unique, 0x1000012d, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x70d27c | 17 |
| expr_35 | ExprNode | (unique, 0x100003ae, 8) (unique, 0x1000012d, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x70d27c | 18 |
| expr_37 | ExprNode | (unique, 0x100004b7, 8) (unique, 0x100003ae, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x70d27c | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (unique, 0x100004b7, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x70d280 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x70d284 | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x70d288 | 22 |
| expr_45 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x70d288 | 23 |
| expr_47 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100005b5, 8), (unique, 0x100005bd, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x70d288 | 24 |
| expr_49 | ExprNode | (unique, 0x100005b5, 8) (unique, 0x23700, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x70d288 | 25 |
| expr_51 | ExprNode | (unique, 0x100005bd, 8) (unique, 0x100005c5, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x70d288 | 26 |
| expr_53 | ExprNode | (unique, 0x100005c5, 8) (unique, 0x23700, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x70d28c | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x70d290 | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x70d294 | 29 |
| expr_59 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x70d294 | 30 |
| expr_61 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100005a5, 8), (unique, 0x100005ad, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x70d294 | 31 |
| expr_63 | ExprNode | (unique, 0x100005a5, 8) (unique, 0x23700, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x70d294 | 32 |
| expr_65 | ExprNode | (unique, 0x100005ad, 8) (unique, 0x100005cd, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x70d294 | 33 |
| expr_67 | ExprNode | (unique, 0x100005cd, 8) (unique, 0x23700, 8) | — | — |
| stmt_68 | StmtNode | load | 0x70d298 | 34 |
| expr_69 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100004c7, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x70d298 | 35 |
| expr_71 | ExprNode | (unique, 0x1000014d, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x70d298 | 36 |
| expr_73 | ExprNode | (unique, 0x100003be, 8) (unique, 0x1000014d, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x70d298 | 37 |
| expr_75 | ExprNode | (unique, 0x100004c7, 8) (unique, 0x100003be, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | load | 0x70d29c | 38 |
| expr_77 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100004cf, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x70d29c | 39 |
| expr_79 | ExprNode | (unique, 0x10000155, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x70d29c | 40 |
| expr_81 | ExprNode | (unique, 0x100003c6, 8) (unique, 0x10000155, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x70d29c | 41 |
| expr_83 | ExprNode | (unique, 0x100004cf, 8) (unique, 0x100003c6, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | load | 0x70d2a0 | 42 |
| expr_85 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0x100005d5, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x70d2a0 | 43 |
| expr_87 | ExprNode | (unique, 0x1000015d, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x70d2a0 | 44 |
| expr_89 | ExprNode | (unique, 0x100003ce, 8) (unique, 0x1000015d, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x70d2a0 | 45 |
| expr_91 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100003ce, 8), (const, 0x4, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x70d2a0 | 46 |
| expr_93 | ExprNode | (unique, 0x100005d5, 8) (unique, 0xcb00, 8) | — | — |
| stmt_94 | StmtNode | load | 0x70d2a4 | 47 |
| expr_95 | ExprNode | (register, 0x5060, 8) (const, 0x1b1, 4), (unique, 0x100005dd, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x70d2a4 | 48 |
| expr_97 | ExprNode | (unique, 0x1000016d, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x70d2a4 | 49 |
| expr_99 | ExprNode | (unique, 0x100003de, 8) (unique, 0x1000016d, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x70d2a4 | 50 |
| expr_101 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100003de, 8), (const, 0x4, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x70d2a4 | 51 |
| expr_103 | ExprNode | (unique, 0x100005dd, 8) (unique, 0xcb00, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x70d2a8 | 52 |
| expr_105 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_106 | StmtNode | load | 0x70d2ac | 53 |
| expr_107 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x70d2ac | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x70d2b0 | 55 |
| expr_111 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x70d2b0 | 56 |
| expr_113 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5064, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x70d2b0 | 57 |
| expr_115 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 8), (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x70d2b0 | 58 |
| expr_117 | ExprNode | (register, 0x5024, 4) (unique, 0x10000589, 8), (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x70d2b0 | 59 |
| expr_119 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 8), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x70d2b0 | 60 |
| expr_121 | ExprNode | (register, 0x5064, 4) (unique, 0x10000591, 8), (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x70d2b0 | 61 |
| expr_123 | ExprNode | (unique, 0x10000589, 8) (unique, 0x100005e5, 8), (const, 0x20, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x70d2b0 | 62 |
| expr_125 | ExprNode | (unique, 0x10000591, 8) (unique, 0x100005ed, 8), (const, 0x20, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x70d2b0 | 63 |
| expr_127 | ExprNode | (unique, 0x100005e5, 8) (register, 0x5020, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x70d2b0 | 64 |
| expr_129 | ExprNode | (unique, 0x100005ed, 8) (register, 0x5060, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x70d2b4 | 65 |
| expr_131 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x70d2b4 | 66 |
| expr_133 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x70d2b8 | 67 |
| expr_135 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x70d2b8 | 68 |
| expr_137 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x70d2c0 | 69 |
| expr_139 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x70d2c4 | 70 |
| expr_141 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x70d2c8 | 71 |
| expr_143 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x70d2cc | 72 |
| expr_145 | ExprNode | None (ram, 0x70d448, 1), (register, 0x100, 1) | — | — |
| stmt_146 | StmtNode | load | 0x70d2d0 | 73 |
| expr_147 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x70d2d0 | 74 |
| expr_149 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x70d2d4 | 75 |
| expr_151 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_152 | StmtNode | branch | 0x70d2d4 | 76 |
| expr_153 | ExprNode | None (ram, 0x70d30c, 1), (unique, 0x31500, 1) | — | — |
| stmt_154 | StmtNode | call | 0x70d2dc | 77 |
| expr_155 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x70d2dc | 78 |
| expr_157 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xad, 4) | — | — |
| stmt_158 | StmtNode | call | 0x70d2e4 | 79 |
| expr_159 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x100005f5, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x70d2e4 | 80 |
| expr_161 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x70d2e4 | 81 |
| expr_163 | ExprNode | (unique, 0x100005f5, 8) (register, 0x4000, 8) | — | — |
| stmt_164 | StmtNode | store | 0x70d2f4 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005fd, 8), (const, 0x0, 2) | — | — |
| stmt_166 | StmtNode | assignment | 0x70d2f4 | 83 |
| expr_167 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb8, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x70d2f4 | 84 |
| expr_169 | ExprNode | (unique, 0x10000547, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x70d2f4 | 85 |
| expr_171 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000547, 8), (const, 0x8, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x70d2f4 | 86 |
| expr_173 | ExprNode | (unique, 0x100005fd, 8) (unique, 0xbe00, 8) | — | — |
| stmt_174 | StmtNode | store | 0x70d2f8 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000581, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x70d2f8 | 88 |
| expr_177 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xbb, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x70d2f8 | 89 |
| expr_179 | ExprNode | (unique, 0x10000605, 8) (unique, 0x10000195, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x70d2f8 | 90 |
| expr_181 | ExprNode | (unique, 0x10000195, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x70d2f8 | 91 |
| expr_183 | ExprNode | (unique, 0x10000581, 8) (unique, 0x10000557, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x70d2f8 | 92 |
| expr_185 | ExprNode | (unique, 0x10000557, 8) (unique, 0x10000605, 8) | — | — |
| stmt_186 | StmtNode | store | 0x70d300 | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003f6, 8), (unique, 0x10000615, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x70d300 | 94 |
| expr_189 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc4, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x70d300 | 95 |
| expr_191 | ExprNode | (unique, 0x100000ed, 8) (const, 0x0, 8), (const, 0x92bf60, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x70d300 | 96 |
| expr_193 | ExprNode | (unique, 0x1000060d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x70d300 | 97 |
| expr_195 | ExprNode | (unique, 0x100003f6, 8) (unique, 0x100001a5, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x70d300 | 98 |
| expr_197 | ExprNode | (unique, 0x100001a5, 8) (unique, 0x1000060d, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x70d300 | 99 |
| expr_199 | ExprNode | (unique, 0x10000615, 8) (unique, 0x100000ed, 8) | — | — |
| stmt_200 | StmtNode | store | 0x70d304 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x70d304 | 101 |
| expr_203 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc6, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x70d304 | 102 |
| expr_205 | ExprNode | (unique, 0x10000567, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x70d304 | 103 |
| expr_207 | ExprNode | (unique, 0x1000056f, 8) (unique, 0x10000567, 8), (const, 0x8, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x70d304 | 104 |
| expr_209 | ExprNode | (unique, 0x10000625, 8) (unique, 0x1000061d, 8), (const, 0x4, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x70d304 | 105 |
| expr_211 | ExprNode | (unique, 0x1000061d, 8) (unique, 0x1000056f, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x70d304 | 106 |
| expr_213 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000625, 8) | — | — |
| stmt_214 | StmtNode | load | 0x70d30c | 107 |
| expr_215 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x70d30c | 108 |
| expr_217 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_218 | StmtNode | load | 0x70d310 | 109 |
| expr_219 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x70d310 | 110 |
| expr_221 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x70d314 | 111 |
| expr_223 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_224 | StmtNode | branch | 0x70d314 | 112 |
| expr_225 | ExprNode | None (ram, 0x70d348, 1), (unique, 0x31500, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x70d318 | 113 |
| expr_227 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_228 | StmtNode | branch | 0x70d318 | 114 |
| expr_229 | ExprNode | None (ram, 0x70d3ac, 1), (unique, 0x31500, 1) | — | — |
| stmt_230 | StmtNode | store | 0x70d320 | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x70d320 | 116 |
| expr_233 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xec, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x70d320 | 117 |
| expr_235 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_236 | StmtNode | call | 0x70d324 | 118 |
| expr_237 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x3218b0, 8), (register, 0x4040, 8), (unique, 0x48f... | — | — |
| stmt_238 | StmtNode | assignment | 0x70d324 | 119 |
| expr_239 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x70d324 | 120 |
| expr_241 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x70d324 | 121 |
| expr_243 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x70d324 | 122 |
| expr_245 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xee, 4) | — | — |
| stmt_246 | StmtNode | load | 0x70d328 | 123 |
| expr_247 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x70d328 | 124 |
| expr_249 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x70d32c | 125 |
| expr_251 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_252 | StmtNode | store | 0x70d334 | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003fe, 8), (register, 0x5000, 4) | — | — |
| stmt_254 | StmtNode | store | 0x70d334 | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x70d334 | 128 |
| expr_257 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xfa, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x70d334 | 129 |
| expr_259 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xfc, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x70d334 | 130 |
| expr_261 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x70d334 | 131 |
| expr_263 | ExprNode | (unique, 0x100001e5, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x70d334 | 132 |
| expr_265 | ExprNode | (unique, 0x100001ed, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x70d334 | 133 |
| expr_267 | ExprNode | (unique, 0x100003fe, 8) (unique, 0x100001e5, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x70d334 | 134 |
| expr_269 | ExprNode | (unique, 0x10000406, 8) (unique, 0x100001ed, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x70d334 | 135 |
| expr_271 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000406, 8), (const, 0x4, 8) | — | — |
| stmt_272 | StmtNode | store | 0x70d338 | 136 |
| expr_273 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x70d338 | 137 |
| expr_275 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xfe, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x70d338 | 138 |
| expr_277 | ExprNode | (unique, 0x100001fd, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x70d338 | 139 |
| expr_279 | ExprNode | (unique, 0x10000416, 8) (unique, 0x100001fd, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x70d338 | 140 |
| expr_281 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000416, 8), (const, 0x8, 8) | — | — |
| stmt_282 | StmtNode | call | 0x70d33c | 141 |
| expr_283 | ExprNode | (register, 0x4000, 1) (ram, 0x329530, 8), (register, 0x4008, 8), (register, 0... | — | — |
| stmt_284 | StmtNode | assignment | 0x70d33c | 142 |
| expr_285 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x100, 4) | — | — |
| stmt_286 | StmtNode | branch | 0x70d340 | 143 |
| expr_287 | ExprNode | None (ram, 0x70d4dc, 1), (register, 0x4000, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x70d348 | 144 |
| expr_289 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_290 | StmtNode | branch | 0x70d348 | 145 |
| expr_291 | ExprNode | None (ram, 0x70d480, 1), (unique, 0x31500, 1) | — | — |
| stmt_292 | StmtNode | call | 0x70d350 | 146 |
| expr_293 | ExprNode | (register, 0x4000, 4) (ram, 0x324ac0, 8), (register, 0x4040, 8), (unique, 0x4... | — | — |
| stmt_294 | StmtNode | assignment | 0x70d350 | 147 |
| expr_295 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1bd, 4) | — | — |
| stmt_296 | StmtNode | load | 0x70d354 | 148 |
| expr_297 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x70d354 | 149 |
| expr_299 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x70d358 | 150 |
| expr_301 | ExprNode | (unique, 0xb700, 8) (register, 0x4000, 4) | — | — |
| stmt_302 | StmtNode | load | 0x70d35c | 151 |
| expr_303 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x70d35c | 152 |
| expr_305 | ExprNode | (unique, 0x10000225, 8) (register, 0x4040, 8), (const, 0x5a8, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x70d35c | 153 |
| expr_307 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000225, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_308 | StmtNode | assignment | 0x70d360 | 154 |
| expr_309 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | branch | 0x70d360 | 155 |
| expr_311 | ExprNode | None (ram, 0x70d36c, 1), (unique, 0x31600, 1) | — | — |
| stmt_312 | StmtNode | load | 0x70d364 | 156 |
| expr_313 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x70d364 | 157 |
| expr_315 | ExprNode | (unique, 0x100004ff, 8) (register, 0x4048, 8), (const, 0x584, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x70d364 | 158 |
| expr_317 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100004ff, 8), (const, 0x3, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x70d368 | 159 |
| expr_319 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000e1, 1), (const, 0x0, 1) | — | — |
| stmt_320 | StmtNode | branch | 0x70d368 | 160 |
| expr_321 | ExprNode | None (ram, 0x70d448, 1), (unique, 0x30c00, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x70d368 | 161 |
| expr_323 | ExprNode | (unique, 0x100000e0, 1) (unique, 0x1000062d, 1), (const, 0x5, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x70d368 | 162 |
| expr_325 | ExprNode | (unique, 0x100000e1, 1) (unique, 0x100000e0, 1), (const, 0x1, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x70d368 | 163 |
| expr_327 | ExprNode | (unique, 0x1000062d, 1) (unique, 0x4a100, 1) | — | — |
| stmt_328 | StmtNode | load | 0x70d36c | 164 |
| expr_329 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x70d36c | 165 |
| expr_331 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_332 | StmtNode | store | 0x70d374 | 166 |
| expr_333 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x70d374 | 167 |
| expr_335 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1db, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x70d374 | 168 |
| expr_337 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_338 | StmtNode | call | 0x70d378 | 169 |
| expr_339 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x3218b0, 8), (register, 0x4040, 8), (unique, 0x48f... | — | — |
| stmt_340 | StmtNode | assignment | 0x70d378 | 170 |
| expr_341 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x70d378 | 171 |
| expr_343 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x70d378 | 172 |
| expr_345 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x70d378 | 173 |
| expr_347 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1dd, 4) | — | — |
| stmt_348 | StmtNode | store | 0x70d37c | 174 |
| expr_349 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000042e, 8), (register, 0x5000, 4) | — | — |
| stmt_350 | StmtNode | store | 0x70d37c | 175 |
| expr_351 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x70d37c | 176 |
| expr_353 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1df, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x70d37c | 177 |
| expr_355 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1e1, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x70d37c | 178 |
| expr_357 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x70d37c | 179 |
| expr_359 | ExprNode | (unique, 0x1000024d, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x70d37c | 180 |
| expr_361 | ExprNode | (unique, 0x10000255, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x70d37c | 181 |
| expr_363 | ExprNode | (unique, 0x1000042e, 8) (unique, 0x1000024d, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x70d37c | 182 |
| expr_365 | ExprNode | (unique, 0x10000436, 8) (unique, 0x10000255, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x70d37c | 183 |
| expr_367 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000436, 8), (const, 0x4, 8) | — | — |
| stmt_368 | StmtNode | store | 0x70d380 | 184 |
| expr_369 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x70d380 | 185 |
| expr_371 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1e3, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x70d380 | 186 |
| expr_373 | ExprNode | (unique, 0x10000265, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x70d380 | 187 |
| expr_375 | ExprNode | (unique, 0x10000446, 8) (unique, 0x10000265, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x70d380 | 188 |
| expr_377 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000446, 8), (const, 0x8, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x70d380 | 189 |
| expr_379 | ExprNode | (unique, 0x10000599, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_380 | StmtNode | load | 0x70d38c | 190 |
| expr_381 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x70d38c | 191 |
| expr_383 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_384 | StmtNode | load | 0x70d390 | 192 |
| expr_385 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x70d390 | 193 |
| expr_387 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_388 | StmtNode | store | 0x70d3a4 | 194 |
| expr_389 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x70d3a4 | 195 |
| expr_391 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1fa, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x70d3a4 | 196 |
| expr_393 | ExprNode | (unique, 0x10000285, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x70d3a4 | 197 |
| expr_395 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000285, 8), (const, 0x8, 8) | — | — |
| stmt_396 | StmtNode | branch | 0x70d3a8 | 198 |
| expr_397 | ExprNode | None (ram, 0x70d4d0, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x70d3ac | 199 |
| expr_399 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x70d3b0 | 200 |
| expr_401 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_402 | StmtNode | call | 0x70d3c0 | 201 |
| expr_403 | ExprNode | (register, 0x4000, 1) (ram, 0x32a150, 8), (register, 0x4008, 8), (register, 0... | — | — |
| stmt_404 | StmtNode | assignment | 0x70d3c0 | 202 |
| expr_405 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x139, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x70d3c0 | 203 |
| expr_407 | ExprNode | (unique, 0x1000059d, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_408 | StmtNode | branch | 0x70d3c4 | 204 |
| expr_409 | ExprNode | None (ram, 0x70d448, 1), (register, 0x4000, 1) | — | — |
| stmt_410 | StmtNode | load | 0x70d3d0 | 205 |
| expr_411 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x70d3d0 | 206 |
| expr_413 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_414 | StmtNode | load | 0x70d3d4 | 207 |
| expr_415 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x70d3d4 | 208 |
| expr_417 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_418 | StmtNode | store | 0x70d3e8 | 209 |
| expr_419 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x70d3e8 | 210 |
| expr_421 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x14f, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x70d3e8 | 211 |
| expr_423 | ExprNode | (unique, 0x100002b5, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x70d3e8 | 212 |
| expr_425 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002b5, 8), (const, 0x8, 8) | — | — |
| stmt_426 | StmtNode | store | 0x70d3ec | 213 |
| expr_427 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002cd, 8), (unique, 0x1000059d, 4) | — | — |
| stmt_428 | StmtNode | store | 0x70d3ec | 214 |
| expr_429 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x70d3ec | 215 |
| expr_431 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x153, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x70d3ec | 216 |
| expr_433 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x155, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x70d3ec | 217 |
| expr_435 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x70d3ec | 218 |
| expr_437 | ExprNode | (unique, 0x100002cd, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x70d3ec | 219 |
| expr_439 | ExprNode | (unique, 0x100002d5, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x70d3ec | 220 |
| expr_441 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100002d5, 8), (const, 0x4, 8) | — | — |
| stmt_442 | StmtNode | call | 0x70d3f0 | 221 |
| expr_443 | ExprNode | (register, 0x4000, 1) (ram, 0x329530, 8), (register, 0x4008, 8), (register, 0... | — | — |
| stmt_444 | StmtNode | assignment | 0x70d3f0 | 222 |
| expr_445 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x157, 4) | — | — |
| stmt_446 | StmtNode | branch | 0x70d3f4 | 223 |
| expr_447 | ExprNode | None (ram, 0x70d550, 1), (register, 0x4000, 1) | — | — |
| stmt_448 | StmtNode | call | 0x70d400 | 224 |
| expr_449 | ExprNode | None (ram, 0x70d590, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x70d400 | 225 |
| expr_451 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x160, 4) | — | — |
| stmt_452 | StmtNode | call | 0x70d408 | 226 |
| expr_453 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x70d408 | 227 |
| expr_455 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x163, 4) | — | — |
| stmt_456 | StmtNode | load | 0x70d414 | 228 |
| expr_457 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x70d414 | 229 |
| expr_459 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_460 | StmtNode | load | 0x70d418 | 230 |
| expr_461 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x70d418 | 231 |
| expr_463 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_464 | StmtNode | call | 0x70d440 | 232 |
| expr_465 | ExprNode | None (ram, 0x31e7b0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (regist... | — | — |
| stmt_466 | StmtNode | assignment | 0x70d440 | 233 |
| expr_467 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x185, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x70d448 | 234 |
| expr_469 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x70d268 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x70d268 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x70d270 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x70d270 | (unique, 0x100000fd, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000fd, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x70d270 | (unique, 0x1000037e, 8) = ptrsub((unique, 0x100000fd, 8), (const, 0x0, 8)) | (unique, 0x1000037e, 8) | (unique, 0x100000fd, 8), (const, 0x0, 8) | inferred |
| 5 | 0x70d270 | (unique, 0x10000487, 8) = ptrsub((unique, 0x1000037e, 8), (const, 0x0, 8)) | (unique, 0x10000487, 8) | (unique, 0x1000037e, 8), (const, 0x0, 8) | inferred |
| 6 | 0x70d270 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000487, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000487, 8), (const, 0x18, 8) | inferred |
| 7 | 0x70d274 | (unique, 0x1000010d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000010d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 8 | 0x70d274 | (unique, 0x1000038e, 8) = ptrsub((unique, 0x1000010d, 8), (const, 0x0, 8)) | (unique, 0x1000038e, 8) | (unique, 0x1000010d, 8), (const, 0x0, 8) | inferred |
| 9 | 0x70d274 | (unique, 0x10000497, 8) = ptrsub((unique, 0x1000038e, 8), (const, 0x0, 8)) | (unique, 0x10000497, 8) | (unique, 0x1000038e, 8), (const, 0x0, 8) | inferred |
| 10 | 0x70d274 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000497, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000497, 8), (const, 0x8, 8) | inferred |
| 11 | 0x70d278 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x70d278 | (unique, 0x1000011d, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000011d, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 13 | 0x70d278 | (unique, 0x1000039e, 8) = ptrsub((unique, 0x1000011d, 8), (const, 0x0, 8)) | (unique, 0x1000039e, 8) | (unique, 0x1000011d, 8), (const, 0x0, 8) | inferred |
| 14 | 0x70d278 | (unique, 0x100004a7, 8) = ptrsub((unique, 0x1000039e, 8), (const, 0x0, 8)) | (unique, 0x100004a7, 8) | (unique, 0x1000039e, 8), (const, 0x0, 8) | inferred |
| 15 | 0x70d278 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004a7, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100004a7, 8), (const, 0x18, 8) | inferred |
| 16 | 0x70d27c | (unique, 0x1000012d, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000012d, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 17 | 0x70d27c | (unique, 0x100003ae, 8) = ptrsub((unique, 0x1000012d, 8), (const, 0x0, 8)) | (unique, 0x100003ae, 8) | (unique, 0x1000012d, 8), (const, 0x0, 8) | inferred |
| 18 | 0x70d27c | (unique, 0x100004b7, 8) = ptrsub((unique, 0x100003ae, 8), (const, 0x0, 8)) | (unique, 0x100004b7, 8) | (unique, 0x100003ae, 8), (const, 0x0, 8) | inferred |
| 19 | 0x70d27c | (unique, 0x23700, 8) = ptrsub((unique, 0x100004b7, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100004b7, 8), (const, 0x8, 8) | inferred |
| 20 | 0x70d280 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 21 | 0x70d284 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 22 | 0x70d288 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 23 | 0x70d288 | (unique, 0x3b500, 8) = phi((unique, 0x100005b5, 8), (unique, 0x100005bd, 8)) | (unique, 0x3b500, 8) | (unique, 0x100005b5, 8), (unique, 0x100005bd, 8) | inferred |
| 24 | 0x70d288 | (unique, 0x100005b5, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100005b5, 8) | (unique, 0x23700, 8) | inferred |
| 25 | 0x70d288 | (unique, 0x100005bd, 8) = copy((unique, 0x100005c5, 8)) | (unique, 0x100005bd, 8) | (unique, 0x100005c5, 8) | inferred |
| 26 | 0x70d288 | (unique, 0x100005c5, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005c5, 8) | (unique, 0x23700, 8) | inferred |
| 27 | 0x70d28c | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 28 | 0x70d290 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 29 | 0x70d294 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 30 | 0x70d294 | (unique, 0x3b500, 8) = phi((unique, 0x100005a5, 8), (unique, 0x100005ad, 8)) | (unique, 0x3b500, 8) | (unique, 0x100005a5, 8), (unique, 0x100005ad, 8) | inferred |
| 31 | 0x70d294 | (unique, 0x100005a5, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100005a5, 8) | (unique, 0x23700, 8) | inferred |
| 32 | 0x70d294 | (unique, 0x100005ad, 8) = copy((unique, 0x100005cd, 8)) | (unique, 0x100005ad, 8) | (unique, 0x100005cd, 8) | inferred |
| 33 | 0x70d294 | (unique, 0x100005cd, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005cd, 8) | (unique, 0x23700, 8) | inferred |
| 34 | 0x70d298 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100004c7, 8) | exact |
| 35 | 0x70d298 | (unique, 0x1000014d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000014d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 36 | 0x70d298 | (unique, 0x100003be, 8) = ptrsub((unique, 0x1000014d, 8), (const, 0x0, 8)) | (unique, 0x100003be, 8) | (unique, 0x1000014d, 8), (const, 0x0, 8) | inferred |
| 37 | 0x70d298 | (unique, 0x100004c7, 8) = ptrsub((unique, 0x100003be, 8), (const, 0x0, 8)) | (unique, 0x100004c7, 8) | (unique, 0x100003be, 8), (const, 0x0, 8) | inferred |
| 38 | 0x70d29c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100004cf, 8) | exact |
| 39 | 0x70d29c | (unique, 0x10000155, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000155, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 40 | 0x70d29c | (unique, 0x100003c6, 8) = ptrsub((unique, 0x10000155, 8), (const, 0x0, 8)) | (unique, 0x100003c6, 8) | (unique, 0x10000155, 8), (const, 0x0, 8) | inferred |
| 41 | 0x70d29c | (unique, 0x100004cf, 8) = ptrsub((unique, 0x100003c6, 8), (const, 0x0, 8)) | (unique, 0x100004cf, 8) | (unique, 0x100003c6, 8), (const, 0x0, 8) | inferred |
| 42 | 0x70d2a0 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x100005d5, 8) | exact |
| 43 | 0x70d2a0 | (unique, 0x1000015d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000015d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 44 | 0x70d2a0 | (unique, 0x100003ce, 8) = ptrsub((unique, 0x1000015d, 8), (const, 0x0, 8)) | (unique, 0x100003ce, 8) | (unique, 0x1000015d, 8), (const, 0x0, 8) | inferred |
| 45 | 0x70d2a0 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100003ce, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x100003ce, 8), (const, 0x4, 8) | inferred |
| 46 | 0x70d2a0 | (unique, 0x100005d5, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100005d5, 8) | (unique, 0xcb00, 8) | inferred |
| 47 | 0x70d2a4 | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x100005dd, 8) | exact |
| 48 | 0x70d2a4 | (unique, 0x1000016d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000016d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 49 | 0x70d2a4 | (unique, 0x100003de, 8) = ptrsub((unique, 0x1000016d, 8), (const, 0x0, 8)) | (unique, 0x100003de, 8) | (unique, 0x1000016d, 8), (const, 0x0, 8) | inferred |
| 50 | 0x70d2a4 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100003de, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x100003de, 8), (const, 0x4, 8) | inferred |
| 51 | 0x70d2a4 | (unique, 0x100005dd, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100005dd, 8) | (unique, 0xcb00, 8) | inferred |
| 52 | 0x70d2a8 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 53 | 0x70d2ac | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 54 | 0x70d2ac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 55 | 0x70d2b0 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 56 | 0x70d2b0 | (register, 0x5024, 4) = float_sub((register, 0x5024, 4), (register, 0x5064, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5064, 4) | inferred |
| 57 | 0x70d2b0 | (register, 0x5020, 4) = subpiece((register, 0x5020, 8), (const, 0x0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 8), (const, 0x0, 4) | inferred |
| 58 | 0x70d2b0 | (register, 0x5024, 4) = subpiece((unique, 0x10000589, 8), (const, 0x0, 4)) | (register, 0x5024, 4) | (unique, 0x10000589, 8), (const, 0x0, 4) | inferred |
| 59 | 0x70d2b0 | (register, 0x5060, 4) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 60 | 0x70d2b0 | (register, 0x5064, 4) = subpiece((unique, 0x10000591, 8), (const, 0x0, 4)) | (register, 0x5064, 4) | (unique, 0x10000591, 8), (const, 0x0, 4) | inferred |
| 61 | 0x70d2b0 | (unique, 0x10000589, 8) = int_right((unique, 0x100005e5, 8), (const, 0x20, 4)) | (unique, 0x10000589, 8) | (unique, 0x100005e5, 8), (const, 0x20, 4) | inferred |
| 62 | 0x70d2b0 | (unique, 0x10000591, 8) = int_right((unique, 0x100005ed, 8), (const, 0x20, 4)) | (unique, 0x10000591, 8) | (unique, 0x100005ed, 8), (const, 0x20, 4) | inferred |
| 63 | 0x70d2b0 | (unique, 0x100005e5, 8) = cast((register, 0x5020, 8)) | (unique, 0x100005e5, 8) | (register, 0x5020, 8) | inferred |
| 64 | 0x70d2b0 | (unique, 0x100005ed, 8) = cast((register, 0x5060, 8)) | (unique, 0x100005ed, 8) | (register, 0x5060, 8) | inferred |
| 65 | 0x70d2b4 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 66 | 0x70d2b4 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 67 | 0x70d2b8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 68 | 0x70d2b8 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 69 | 0x70d2c0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 70 | 0x70d2c4 | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 71 | 0x70d2c8 | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 72 | 0x70d2cc | if ((register, 0x100, 1)) goto (ram, 0x70d448, 1) |  | (ram, 0x70d448, 1), (register, 0x100, 1) | inferred |
| 73 | 0x70d2d0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 74 | 0x70d2d0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 75 | 0x70d2d4 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 76 | 0x70d2d4 | if ((unique, 0x31500, 1)) goto (ram, 0x70d30c, 1) |  | (ram, 0x70d30c, 1), (unique, 0x31500, 1) | inferred |
| 77 | 0x70d2dc | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 78 | 0x70d2dc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xad, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xad, 4) | inferred |
| 79 | 0x70d2e4 | (ram, 0x32b7f0, 8)((unique, 0x100005f5, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x100005f5, 8) | inferred |
| 80 | 0x70d2e4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb0, 4) | inferred |
| 81 | 0x70d2e4 | (unique, 0x100005f5, 8) = cast((register, 0x4000, 8)) | (unique, 0x100005f5, 8) | (register, 0x4000, 8) | inferred |
| 82 | 0x70d2f4 | *((unique, 0x100005fd, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100005fd, 8), (const, 0x0, 2) | exact |
| 83 | 0x70d2f4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb8, 4) | inferred |
| 84 | 0x70d2f4 | (unique, 0x10000547, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000547, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 85 | 0x70d2f4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000547, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000547, 8), (const, 0x8, 8) | inferred |
| 86 | 0x70d2f4 | (unique, 0x100005fd, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100005fd, 8) | (unique, 0xbe00, 8) | inferred |
| 87 | 0x70d2f8 | *((unique, 0x10000581, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000581, 8), (const, 0x0, 8) | exact |
| 88 | 0x70d2f8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xbb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xbb, 4) | inferred |
| 89 | 0x70d2f8 | (unique, 0x10000605, 8) = ptrsub((unique, 0x10000195, 8), (const, 0x0, 8)) | (unique, 0x10000605, 8) | (unique, 0x10000195, 8), (const, 0x0, 8) | inferred |
| 90 | 0x70d2f8 | (unique, 0x10000195, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000195, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 91 | 0x70d2f8 | (unique, 0x10000581, 8) = ptrsub((unique, 0x10000557, 8), (const, 0x0, 8)) | (unique, 0x10000581, 8) | (unique, 0x10000557, 8), (const, 0x0, 8) | inferred |
| 92 | 0x70d2f8 | (unique, 0x10000557, 8) = cast((unique, 0x10000605, 8)) | (unique, 0x10000557, 8) | (unique, 0x10000605, 8) | inferred |
| 93 | 0x70d300 | *((unique, 0x100003f6, 8)) = (unique, 0x10000615, 8) |  | (const, 0x1b1, 4), (unique, 0x100003f6, 8), (unique, 0x10000615, 8) | exact |
| 94 | 0x70d300 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc4, 4) | inferred |
| 95 | 0x70d300 | (unique, 0x100000ed, 8) = ptrsub((const, 0x0, 8), (const, 0x92bf60, 8)) | (unique, 0x100000ed, 8) | (const, 0x0, 8), (const, 0x92bf60, 8) | inferred |
| 96 | 0x70d300 | (unique, 0x1000060d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000060d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 97 | 0x70d300 | (unique, 0x100003f6, 8) = ptrsub((unique, 0x100001a5, 8), (const, 0x0, 8)) | (unique, 0x100003f6, 8) | (unique, 0x100001a5, 8), (const, 0x0, 8) | inferred |
| 98 | 0x70d300 | (unique, 0x100001a5, 8) = cast((unique, 0x1000060d, 8)) | (unique, 0x100001a5, 8) | (unique, 0x1000060d, 8) | inferred |
| 99 | 0x70d300 | (unique, 0x10000615, 8) = cast((unique, 0x100000ed, 8)) | (unique, 0x10000615, 8) | (unique, 0x100000ed, 8) | inferred |
| 100 | 0x70d304 | *((unique, 0xc000, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | exact |
| 101 | 0x70d304 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc6, 4) | inferred |
| 102 | 0x70d304 | (unique, 0x10000567, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000567, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 103 | 0x70d304 | (unique, 0x1000056f, 8) = ptrsub((unique, 0x10000567, 8), (const, 0x8, 8)) | (unique, 0x1000056f, 8) | (unique, 0x10000567, 8), (const, 0x8, 8) | inferred |
| 104 | 0x70d304 | (unique, 0x10000625, 8) = (unique, 0x1000061d, 8) + (const, 0x4, 8) | (unique, 0x10000625, 8) | (unique, 0x1000061d, 8), (const, 0x4, 8) | exact |
| 105 | 0x70d304 | (unique, 0x1000061d, 8) = cast((unique, 0x1000056f, 8)) | (unique, 0x1000061d, 8) | (unique, 0x1000056f, 8) | inferred |
| 106 | 0x70d304 | (unique, 0xc000, 8) = cast((unique, 0x10000625, 8)) | (unique, 0xc000, 8) | (unique, 0x10000625, 8) | inferred |
| 107 | 0x70d30c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 108 | 0x70d30c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 109 | 0x70d310 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 110 | 0x70d310 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 111 | 0x70d314 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 112 | 0x70d314 | if ((unique, 0x31500, 1)) goto (ram, 0x70d348, 1) |  | (ram, 0x70d348, 1), (unique, 0x31500, 1) | inferred |
| 113 | 0x70d318 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 114 | 0x70d318 | if ((unique, 0x31500, 1)) goto (ram, 0x70d3ac, 1) |  | (ram, 0x70d3ac, 1), (unique, 0x31500, 1) | inferred |
| 115 | 0x70d320 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 116 | 0x70d320 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xec, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xec, 4) | inferred |
| 117 | 0x70d320 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 118 | 0x70d324 | (VARIABLE, 0x0, 12) = (ram, 0x3218b0, 8)((register, 0x4040, 8), (unique, 0x48f00, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x3218b0, 8), (register, 0x4040, 8), (unique, 0x48f00, 4) | inferred |
| 119 | 0x70d324 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 120 | 0x70d324 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 121 | 0x70d324 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 122 | 0x70d324 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xee, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xee, 4) | inferred |
| 123 | 0x70d328 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 124 | 0x70d328 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 125 | 0x70d32c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 126 | 0x70d334 | *((unique, 0x100003fe, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100003fe, 8), (register, 0x5000, 4) | exact |
| 127 | 0x70d334 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 128 | 0x70d334 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xfa, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xfa, 4) | inferred |
| 129 | 0x70d334 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xfc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xfc, 4) | inferred |
| 130 | 0x70d334 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 131 | 0x70d334 | (unique, 0x100001e5, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100001e5, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 132 | 0x70d334 | (unique, 0x100001ed, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x100001ed, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 133 | 0x70d334 | (unique, 0x100003fe, 8) = ptrsub((unique, 0x100001e5, 8), (const, 0x0, 8)) | (unique, 0x100003fe, 8) | (unique, 0x100001e5, 8), (const, 0x0, 8) | inferred |
| 134 | 0x70d334 | (unique, 0x10000406, 8) = ptrsub((unique, 0x100001ed, 8), (const, 0x0, 8)) | (unique, 0x10000406, 8) | (unique, 0x100001ed, 8), (const, 0x0, 8) | inferred |
| 135 | 0x70d334 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000406, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000406, 8), (const, 0x4, 8) | inferred |
| 136 | 0x70d338 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 137 | 0x70d338 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xfe, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xfe, 4) | inferred |
| 138 | 0x70d338 | (unique, 0x100001fd, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x100001fd, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 139 | 0x70d338 | (unique, 0x10000416, 8) = ptrsub((unique, 0x100001fd, 8), (const, 0x0, 8)) | (unique, 0x10000416, 8) | (unique, 0x100001fd, 8), (const, 0x0, 8) | inferred |
| 140 | 0x70d338 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000416, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000416, 8), (const, 0x8, 8) | inferred |
| 141 | 0x70d33c | (register, 0x4000, 1) = (ram, 0x329530, 8)((register, 0x4008, 8), (register, 0x4008, 8), (unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x329530, 8), (register, 0x4008, 8), (register, 0x4008, 8), (... | inferred |
| 142 | 0x70d33c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x100, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x100, 4) | inferred |
| 143 | 0x70d340 | if ((register, 0x4000, 1)) goto (ram, 0x70d4dc, 1) |  | (ram, 0x70d4dc, 1), (register, 0x4000, 1) | inferred |
| 144 | 0x70d348 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 145 | 0x70d348 | if ((unique, 0x31500, 1)) goto (ram, 0x70d480, 1) |  | (ram, 0x70d480, 1), (unique, 0x31500, 1) | inferred |
| 146 | 0x70d350 | (register, 0x4000, 4) = (ram, 0x324ac0, 8)((register, 0x4040, 8), (unique, 0x48f00, 4)) | (register, 0x4000, 4) | (ram, 0x324ac0, 8), (register, 0x4040, 8), (unique, 0x48f00, 4) | inferred |
| 147 | 0x70d350 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1bd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1bd, 4) | inferred |
| 148 | 0x70d354 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 149 | 0x70d354 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 150 | 0x70d358 | (unique, 0xb700, 8) = int_sext((register, 0x4000, 4)) | (unique, 0xb700, 8) | (register, 0x4000, 4) | inferred |
| 151 | 0x70d35c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 152 | 0x70d35c | (unique, 0x10000225, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a8, 8)) | (unique, 0x10000225, 8) | (register, 0x4040, 8), (const, 0x5a8, 8) | inferred |
| 153 | 0x70d35c | (unique, 0xc200, 8) = ptradd((unique, 0x10000225, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000225, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 154 | 0x70d360 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 155 | 0x70d360 | if ((unique, 0x31600, 1)) goto (ram, 0x70d36c, 1) |  | (ram, 0x70d36c, 1), (unique, 0x31600, 1) | inferred |
| 156 | 0x70d364 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 157 | 0x70d364 | (unique, 0x100004ff, 8) = ptrsub((register, 0x4048, 8), (const, 0x584, 8)) | (unique, 0x100004ff, 8) | (register, 0x4048, 8), (const, 0x584, 8) | inferred |
| 158 | 0x70d364 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100004ff, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004ff, 8), (const, 0x3, 8) | inferred |
| 159 | 0x70d368 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000e1, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000e1, 1), (const, 0x0, 1) | inferred |
| 160 | 0x70d368 | if ((unique, 0x30c00, 1)) goto (ram, 0x70d448, 1) |  | (ram, 0x70d448, 1), (unique, 0x30c00, 1) | inferred |
| 161 | 0x70d368 | (unique, 0x100000e0, 1) = int_right((unique, 0x1000062d, 1), (const, 0x5, 4)) | (unique, 0x100000e0, 1) | (unique, 0x1000062d, 1), (const, 0x5, 4) | inferred |
| 162 | 0x70d368 | (unique, 0x100000e1, 1) = int_and((unique, 0x100000e0, 1), (const, 0x1, 1)) | (unique, 0x100000e1, 1) | (unique, 0x100000e0, 1), (const, 0x1, 1) | inferred |
| 163 | 0x70d368 | (unique, 0x1000062d, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000062d, 1) | (unique, 0x4a100, 1) | inferred |
| 164 | 0x70d36c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 165 | 0x70d36c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 166 | 0x70d374 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 167 | 0x70d374 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1db, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1db, 4) | inferred |
| 168 | 0x70d374 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 169 | 0x70d378 | (VARIABLE, 0x0, 12) = (ram, 0x3218b0, 8)((register, 0x4040, 8), (unique, 0x48f00, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x3218b0, 8), (register, 0x4040, 8), (unique, 0x48f00, 4) | inferred |
| 170 | 0x70d378 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 171 | 0x70d378 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 172 | 0x70d378 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 173 | 0x70d378 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1dd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1dd, 4) | inferred |
| 174 | 0x70d37c | *((unique, 0x1000042e, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000042e, 8), (register, 0x5000, 4) | exact |
| 175 | 0x70d37c | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 176 | 0x70d37c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1df, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1df, 4) | inferred |
| 177 | 0x70d37c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1e1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1e1, 4) | inferred |
| 178 | 0x70d37c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 179 | 0x70d37c | (unique, 0x1000024d, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000024d, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 180 | 0x70d37c | (unique, 0x10000255, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x10000255, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 181 | 0x70d37c | (unique, 0x1000042e, 8) = ptrsub((unique, 0x1000024d, 8), (const, 0x0, 8)) | (unique, 0x1000042e, 8) | (unique, 0x1000024d, 8), (const, 0x0, 8) | inferred |
| 182 | 0x70d37c | (unique, 0x10000436, 8) = ptrsub((unique, 0x10000255, 8), (const, 0x0, 8)) | (unique, 0x10000436, 8) | (unique, 0x10000255, 8), (const, 0x0, 8) | inferred |
| 183 | 0x70d37c | (unique, 0x282500, 8) = ptrsub((unique, 0x10000436, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000436, 8), (const, 0x4, 8) | inferred |
| 184 | 0x70d380 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 185 | 0x70d380 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1e3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1e3, 4) | inferred |
| 186 | 0x70d380 | (unique, 0x10000265, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x10000265, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 187 | 0x70d380 | (unique, 0x10000446, 8) = ptrsub((unique, 0x10000265, 8), (const, 0x0, 8)) | (unique, 0x10000446, 8) | (unique, 0x10000265, 8), (const, 0x0, 8) | inferred |
| 188 | 0x70d380 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000446, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000446, 8), (const, 0x8, 8) | inferred |
| 189 | 0x70d380 | (unique, 0x10000599, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000599, 4) | (ram, 0xcdc558, 4) | inferred |
| 190 | 0x70d38c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 191 | 0x70d38c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 192 | 0x70d390 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 193 | 0x70d390 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 194 | 0x70d3a4 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 195 | 0x70d3a4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1fa, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1fa, 4) | inferred |
| 196 | 0x70d3a4 | (unique, 0x10000285, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000285, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 197 | 0x70d3a4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000285, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000285, 8), (const, 0x8, 8) | inferred |
| 198 | 0x70d3a8 | branch((ram, 0x70d4d0, 1)) |  | (ram, 0x70d4d0, 1) | inferred |
| 199 | 0x70d3ac | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 200 | 0x70d3b0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 201 | 0x70d3c0 | (register, 0x4000, 1) = (ram, 0x32a150, 8)((register, 0x4008, 8), (register, 0x4040, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x32a150, 8), (register, 0x4008, 8), (register, 0x4040, 8), (... | inferred |
| 202 | 0x70d3c0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x139, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x139, 4) | inferred |
| 203 | 0x70d3c0 | (unique, 0x1000059d, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x1000059d, 4) | (ram, 0xcdc558, 4) | inferred |
| 204 | 0x70d3c4 | if ((register, 0x4000, 1)) goto (ram, 0x70d448, 1) |  | (ram, 0x70d448, 1), (register, 0x4000, 1) | inferred |
| 205 | 0x70d3d0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 206 | 0x70d3d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 207 | 0x70d3d4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 208 | 0x70d3d4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 209 | 0x70d3e8 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 210 | 0x70d3e8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x14f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x14f, 4) | inferred |
| 211 | 0x70d3e8 | (unique, 0x100002b5, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100002b5, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 212 | 0x70d3e8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002b5, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002b5, 8), (const, 0x8, 8) | inferred |
| 213 | 0x70d3ec | *((unique, 0x100002cd, 8)) = (unique, 0x1000059d, 4) |  | (const, 0x1b1, 4), (unique, 0x100002cd, 8), (unique, 0x1000059d, 4) | exact |
| 214 | 0x70d3ec | *((unique, 0x73e00, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | exact |
| 215 | 0x70d3ec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x153, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x153, 4) | inferred |
| 216 | 0x70d3ec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x155, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x155, 4) | inferred |
| 217 | 0x70d3ec | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 218 | 0x70d3ec | (unique, 0x100002cd, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100002cd, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 219 | 0x70d3ec | (unique, 0x100002d5, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100002d5, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 220 | 0x70d3ec | (unique, 0x73e00, 8) = ptrsub((unique, 0x100002d5, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x100002d5, 8), (const, 0x4, 8) | inferred |
| 221 | 0x70d3f0 | (register, 0x4000, 1) = (ram, 0x329530, 8)((register, 0x4008, 8), (register, 0x4008, 8), (unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x329530, 8), (register, 0x4008, 8), (register, 0x4008, 8), (... | inferred |
| 222 | 0x70d3f0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x157, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x157, 4) | inferred |
| 223 | 0x70d3f4 | if ((register, 0x4000, 1)) goto (ram, 0x70d550, 1) |  | (ram, 0x70d550, 1), (register, 0x4000, 1) | inferred |
| 224 | 0x70d400 | (ram, 0x70d590, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x70d590, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 225 | 0x70d400 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x160, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x160, 4) | inferred |
| 226 | 0x70d408 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 227 | 0x70d408 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x163, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x163, 4) | inferred |
| 228 | 0x70d414 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 229 | 0x70d414 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 230 | 0x70d418 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 231 | 0x70d418 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 232 | 0x70d440 | (ram, 0x31e7b0, 8)((register, 0x4000, 8), (unique, 0x48f00, 4), (register, 0x4010, 8), (const, 0x0, 4), (const, 0x3f000000, 4), (const, 0x40a00000, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x31e7b0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (r... | inferred |
| 233 | 0x70d440 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x185, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x185, 4) | inferred |
| 234 | 0x70d448 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 235 | 0x70d44c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 236 | 0x70d44c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1ab, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1ab, 4) | inferred |
| 237 | 0x70d464 | (ram, 0x322130, 8)((register, 0x4000, 8), (const, 0x1, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x41000000, 4)) |  | (ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x1, 4), (const,... | inferred |
| 238 | 0x70d464 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1b8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1b8, 4) | inferred |
| 239 | 0x70d468 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 240 | 0x70d468 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 241 | 0x70d468 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 242 | 0x70d468 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 243 | 0x70d468 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 244 | 0x70d47c | return (unique, 0x1000064e, 8) |  | (const, 0x0, 8), (unique, 0x1000064e, 8) | inferred |
| 245 | 0x70d47c | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 246 | 0x70d47c | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 247 | 0x70d47c | return (unique, 0x1000063e, 8) |  | (const, 0x0, 8), (unique, 0x1000063e, 8) | inferred |
| 248 | 0x70d47c | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 249 | 0x70d47c | return (unique, 0x10000646, 8) |  | (const, 0x0, 8), (unique, 0x10000646, 8) | inferred |
| 250 | 0x70d47c | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 251 | 0x70d47c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 252 | 0x70d47c | (unique, 0x1000063e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000063e, 8) | (register, 0x4000, 8) | inferred |
| 253 | 0x70d47c | (unique, 0x10000646, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000646, 8) | (register, 0x4000, 8) | inferred |
| 254 | 0x70d47c | (unique, 0x1000064e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000064e, 8) | (register, 0x4000, 8) | inferred |
| 255 | 0x70d480 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 256 | 0x70d484 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 257 | 0x70d4a8 | (register, 0x4000, 1) = (ram, 0x319820, 8)((register, 0x4008, 8), (register, 0x4040, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x1, 1), (const, 0x1, 1), (const, 0x1, 1)) | (register, 0x4000, 1) | (ram, 0x319820, 8), (register, 0x4008, 8), (register, 0x4040, 8), (... | inferred |
| 258 | 0x70d4a8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x220, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x220, 4) | inferred |
| 259 | 0x70d4a8 | (unique, 0x100005a1, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100005a1, 4) | (ram, 0xcdc558, 4) | inferred |
| 260 | 0x70d4ac | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 261 | 0x70d4ac | if ((unique, 0x30c00, 1)) goto (ram, 0x70d510, 1) |  | (ram, 0x70d510, 1), (unique, 0x30c00, 1) | inferred |
| 262 | 0x70d4b8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 263 | 0x70d4b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 264 | 0x70d4bc | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 265 | 0x70d4bc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 266 | 0x70d4cc | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 267 | 0x70d4cc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x235, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x235, 4) | inferred |
| 268 | 0x70d4cc | (unique, 0x10000315, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000315, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 269 | 0x70d4cc | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000315, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000315, 8), (const, 0x8, 8) | inferred |
| 270 | 0x70d4d0 | *((unique, 0x1000032d, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0x1000032d, 8), (register, 0x4040, 4) | exact |
| 271 | 0x70d4d0 | *((unique, 0x73e00, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4048, 4) | exact |
| 272 | 0x70d4d0 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 273 | 0x70d4d0 | (register, 0x4048, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4048, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 274 | 0x70d4d0 | (register, 0x4040, 4) = phi((unique, 0x10000599, 4), (unique, 0x100005a1, 4)) | (register, 0x4040, 4) | (unique, 0x10000599, 4), (unique, 0x100005a1, 4) | inferred |
| 275 | 0x70d4d0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1ff, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1ff, 4) | inferred |
| 276 | 0x70d4d0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x201, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x201, 4) | inferred |
| 277 | 0x70d4d0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 278 | 0x70d4d0 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 279 | 0x70d4d0 | (unique, 0x1000032d, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000032d, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 280 | 0x70d4d0 | (unique, 0x10000335, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000335, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 281 | 0x70d4d0 | (register, 0x4010, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (register, 0x4010, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 282 | 0x70d4d0 | (unique, 0x73e00, 8) = ptrsub((unique, 0x10000335, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000335, 8), (const, 0x4, 8) | inferred |
| 283 | 0x70d4d4 | (register, 0x4000, 1) = (ram, 0x329530, 8)((register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4010, 8)) | (register, 0x4000, 1) | (ram, 0x329530, 8), (register, 0x4008, 8), (register, 0x4008, 8), (... | inferred |
| 284 | 0x70d4d4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x203, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x203, 4) | inferred |
| 285 | 0x70d4d8 | if ((register, 0x4000, 1)) goto (ram, 0x70d4f0, 1) |  | (ram, 0x70d4f0, 1), (register, 0x4000, 1) | inferred |
| 286 | 0x70d4dc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 287 | 0x70d4e4 | (ram, 0x70d590, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x70d590, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 288 | 0x70d4e4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x124, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x124, 4) | inferred |
| 289 | 0x70d4e8 | (register, 0x4008, 4) = copy((const, 0x389, 4)) | (register, 0x4008, 4) | (const, 0x389, 4) | inferred |
| 290 | 0x70d4ec | branch((ram, 0x70d4f4, 1)) |  | (ram, 0x70d4f4, 1) | inferred |
| 291 | 0x70d4f0 | (register, 0x4008, 4) = copy((const, 0x384, 4)) | (register, 0x4008, 4) | (const, 0x384, 4) | inferred |
| 292 | 0x70d4f0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 293 | 0x70d4f4 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4)... | inferred |
| 294 | 0x70d4f4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 295 | 0x70d50c | (register, 0x4000, 8) = (ram, 0x70cf88, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x70cf88, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 296 | 0x70d50c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 297 | 0x70d50c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x11f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x11f, 4) | inferred |
| 298 | 0x70d50c | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 299 | 0x70d510 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 300 | 0x70d510 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 301 | 0x70d52c | (register, 0x4000, 1) = (ram, 0x319820, 8)((register, 0x4008, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x1, 1)) | (register, 0x4000, 1) | (ram, 0x319820, 8), (register, 0x4008, 8), (register, 0x4008, 8), (... | inferred |
| 302 | 0x70d52c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x240, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x240, 4) | inferred |
| 303 | 0x70d530 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 304 | 0x70d530 | if ((unique, 0x30c00, 1)) goto (ram, 0x70d588, 1) |  | (ram, 0x70d588, 1), (unique, 0x30c00, 1) | inferred |
| 305 | 0x70d534 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 306 | 0x70d534 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 307 | 0x70d540 | (register, 0x4000, 1) = (ram, 0x329530, 8)((register, 0x4008, 8), (register, 0x4008, 8), (unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x329530, 8), (register, 0x4008, 8), (register, 0x4008, 8), (... | inferred |
| 308 | 0x70d540 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x24b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x24b, 4) | inferred |
| 309 | 0x70d544 | if ((unique, 0x100000ec, 1)) goto (ram, 0x70d4dc, 1) |  | (ram, 0x70d4dc, 1), (unique, 0x100000ec, 1) | inferred |
| 310 | 0x70d544 | (unique, 0x100000ec, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100000ec, 1) | (register, 0x4000, 1) | inferred |
| 311 | 0x70d548 | (register, 0x4008, 4) = copy((const, 0x33c, 4)) | (register, 0x4008, 4) | (const, 0x33c, 4) | inferred |
| 312 | 0x70d54c | branch((ram, 0x70d4f4, 1)) |  | (ram, 0x70d4f4, 1) | inferred |
| 313 | 0x70d550 | (unique, 0x1000035d, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x1000035d, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 314 | 0x70d550 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000035d, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000035d, 8), (const, 0x8, 8) | inferred |
| 315 | 0x70d554 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000062e, 8) | exact |
| 316 | 0x70d554 | (unique, 0x1000062e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000062e, 8) | (unique, 0x23700, 8) | inferred |
| 317 | 0x70d55c | (register, 0x4048, 8) = int_or((register, 0x4048, 8), (const, 0x8, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 318 | 0x70d560 | *((unique, 0x10000636, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000636, 8), (register, 0x4048, 8) | exact |
| 319 | 0x70d560 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x195, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x195, 4) | inferred |
| 320 | 0x70d560 | (unique, 0x10000636, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000636, 8) | (unique, 0x23700, 8) | inferred |
| 321 | 0x70d564 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 322 | 0x70d564 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x197, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x197, 4) | inferred |
| 323 | 0x70d568 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 324 | 0x70d568 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 325 | 0x70d56c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 326 | 0x70d56c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 327 | 0x70d580 | (ram, 0x324dc0, 8)((register, 0x4000, 8), (unique, 0x48f00, 4), (unique, 0x23700, 8), (register, 0x5000, 4), (const, 0x1, 1), (const, 0x0, 1)) |  | (ram, 0x324dc0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (u... | inferred |
| 328 | 0x70d580 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1a7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1a7, 4) | inferred |
| 329 | 0x70d588 | (register, 0x4008, 4) = copy((const, 0xcb, 4)) | (register, 0x4008, 4) | (const, 0xcb, 4) | inferred |
| 330 | 0x70d58c | branch((ram, 0x70d4f4, 1)) |  | (ram, 0x70d4f4, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 29 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x70d250\n0x70d288"]
    BB1["Block 1\n0x70d288\n0x70d288"]
    BB2["Block 2\n0x70d288\n0x70d294"]
    BB3["Block 3\n0x70d294\n0x70d294"]
    BB4["Block 4\n0x70d294\n0x70d2cc"]
    BB5["Block 5\n0x70d2d0\n0x70d2d4"]
    BB6["Block 6\n0x70d2d8\n0x70d47c"]
    BB7["Block 7\n0x70d30c\n0x70d314"]
    BB8["Block 8\n0x70d348\n0x70d348"]
    BB9["Block 9\n0x70d480\n0x70d4ac"]
    BB10["Block 10\n0x70d510\n0x70d530"]
    BB11["Block 11\n0x70d588\n0x70d58c"]
    BB12["Block 12\n0x70d534\n0x70d544"]
    BB13["Block 13\n0x70d548\n0x70d54c"]
    BB14["Block 14\n0x70d4b0\n0x70d4cc"]
    BB15["Block 15\n0x70d34c\n0x70d360"]
    BB16["Block 16\n0x70d364\n0x70d368"]
    BB17["Block 17\n0x70d36c\n0x70d3a8"]
    BB18["Block 18\n0x70d4d0\n0x70d4d8"]
    BB19["Block 19\n0x70d318\n0x70d318"]
    BB20["Block 20\n0x70d3ac\n0x70d3c4"]
    BB21["Block 21\n0x70d3c8\n0x70d3f4"]
    BB22["Block 22\n0x70d468\n0x70d584"]
    BB23["Block 23\n0x70d3f8\n0x70d47c"]
    BB24["Block 24\n0x70d31c\n0x70d340"]
    BB25["Block 25\n0x70d4dc\n0x70d4ec"]
    BB26["Block 26\n0x70d4f0\n0x70d4f0"]
    BB27["Block 27\n0x70d4f4\n0x70d50c"]
    BB28["Block 28\n0x70d448\n0x70d47c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB28
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB19
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB15
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB27
    BB12 -->|"branch false"| BB25
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB27
    BB14 -->|"fallthrough"| BB18
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB28
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB26
    BB18 -->|"branch true"| BB25
    BB19 -->|"branch false"| BB24
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB28
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x70d250 | 0x70d288 | 0 | 2 |
| 1 | 0x70d288 | 0x70d288 | 1 | 1 |
| 2 | 0x70d288 | 0x70d294 | 2 | 2 |
| 3 | 0x70d294 | 0x70d294 | 1 | 1 |
| 4 | 0x70d294 | 0x70d2cc | 2 | 2 |
| 5 | 0x70d2d0 | 0x70d2d4 | 1 | 2 |
| 6 | 0x70d2d8 | 0x70d47c | 1 | 0 |
| 7 | 0x70d30c | 0x70d314 | 1 | 2 |
| 8 | 0x70d348 | 0x70d348 | 1 | 2 |
| 9 | 0x70d480 | 0x70d4ac | 1 | 2 |
| 10 | 0x70d510 | 0x70d530 | 1 | 2 |
| 11 | 0x70d588 | 0x70d58c | 1 | 1 |
| 12 | 0x70d534 | 0x70d544 | 1 | 2 |
| 13 | 0x70d548 | 0x70d54c | 1 | 1 |
| 14 | 0x70d4b0 | 0x70d4cc | 1 | 1 |
| 15 | 0x70d34c | 0x70d360 | 1 | 2 |
| 16 | 0x70d364 | 0x70d368 | 1 | 2 |
| 17 | 0x70d36c | 0x70d3a8 | 2 | 1 |
| 18 | 0x70d4d0 | 0x70d4d8 | 2 | 2 |
| 19 | 0x70d318 | 0x70d318 | 1 | 2 |
| 20 | 0x70d3ac | 0x70d3c4 | 1 | 2 |
| 21 | 0x70d3c8 | 0x70d3f4 | 1 | 2 |
| 22 | 0x70d468 | 0x70d584 | 1 | 0 |
| 23 | 0x70d3f8 | 0x70d47c | 1 | 0 |
| 24 | 0x70d31c | 0x70d340 | 1 | 2 |
| 25 | 0x70d4dc | 0x70d4ec | 3 | 1 |
| 26 | 0x70d4f0 | 0x70d4f0 | 2 | 1 |
| 27 | 0x70d4f4 | 0x70d50c | 4 | 0 |
| 28 | 0x70d448 | 0x70d47c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 27 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x70d250\n0x70d2cf"]
    BB1["Block 1\n0x70d2d0\n0x70d2d7"]
    BB2["Block 2\n0x70d2d8\n0x70d30b"]
    BB3["Block 3\n0x70d30c\n0x70d317"]
    BB4["Block 4\n0x70d318\n0x70d31b"]
    BB5["Block 5\n0x70d31c\n0x70d343"]
    BB6["Block 6\n0x70d344\n0x70d347"]
    BB7["Block 7\n0x70d348\n0x70d34b"]
    BB8["Block 8\n0x70d34c\n0x70d363"]
    BB9["Block 9\n0x70d364\n0x70d36b"]
    BB10["Block 10\n0x70d36c\n0x70d3ab"]
    BB11["Block 11\n0x70d3ac\n0x70d3c7"]
    BB12["Block 12\n0x70d3c8\n0x70d3f7"]
    BB13["Block 13\n0x70d3f8\n0x70d447"]
    BB14["Block 14\n0x70d448\n0x70d467"]
    BB15["Block 15\n0x70d468\n0x70d47f"]
    BB16["Block 16\n0x70d480\n0x70d4af"]
    BB17["Block 17\n0x70d4b0\n0x70d4cf"]
    BB18["Block 18\n0x70d4d0\n0x70d4db"]
    BB19["Block 19\n0x70d4dc\n0x70d4ef"]
    BB20["Block 20\n0x70d4f0\n0x70d4f3"]
    BB21["Block 21\n0x70d4f4\n0x70d50f"]
    BB22["Block 22\n0x70d510\n0x70d533"]
    BB23["Block 23\n0x70d534\n0x70d547"]
    BB24["Block 24\n0x70d548\n0x70d54f"]
    BB25["Block 25\n0x70d550\n0x70d587"]
    BB26["Block 26\n0x70d588\n0x70d58f"]
    BB0 -->|"CONDITIONAL JUMP"| BB14
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB15
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB11
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB19
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB20
    BB7 -->|"CONDITIONAL JUMP"| BB16
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB14
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB18
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB25
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB15
    BB14 -->|"FALL THROUGH"| BB15
    BB16 -->|"CONDITIONAL JUMP"| BB22
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB21
    BB20 -->|"FALL THROUGH"| BB21
    BB22 -->|"CONDITIONAL JUMP"| BB26
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB19
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB21
    BB25 -->|"UNCONDITIONAL JUMP"| BB15
    BB26 -->|"UNCONDITIONAL JUMP"| BB21
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x70d250 | 0x70d2cf | 32 |
| 1 | 0x70d2d0 | 0x70d2d7 | 2 |
| 2 | 0x70d2d8 | 0x70d30b | 13 |
| 3 | 0x70d30c | 0x70d317 | 3 |
| 4 | 0x70d318 | 0x70d31b | 1 |
| 5 | 0x70d31c | 0x70d343 | 10 |
| 6 | 0x70d344 | 0x70d347 | 1 |
| 7 | 0x70d348 | 0x70d34b | 1 |
| 8 | 0x70d34c | 0x70d363 | 6 |
| 9 | 0x70d364 | 0x70d36b | 2 |
| 10 | 0x70d36c | 0x70d3ab | 16 |
| 11 | 0x70d3ac | 0x70d3c7 | 7 |
| 12 | 0x70d3c8 | 0x70d3f7 | 12 |
| 13 | 0x70d3f8 | 0x70d447 | 20 |
| 14 | 0x70d448 | 0x70d467 | 8 |
| 15 | 0x70d468 | 0x70d47f | 6 |
| 16 | 0x70d480 | 0x70d4af | 12 |
| 17 | 0x70d4b0 | 0x70d4cf | 8 |
| 18 | 0x70d4d0 | 0x70d4db | 3 |
| 19 | 0x70d4dc | 0x70d4ef | 5 |
| 20 | 0x70d4f0 | 0x70d4f3 | 1 |
| 21 | 0x70d4f4 | 0x70d50f | 7 |
| 22 | 0x70d510 | 0x70d533 | 9 |
| 23 | 0x70d534 | 0x70d547 | 5 |
| 24 | 0x70d548 | 0x70d54f | 2 |
| 25 | 0x70d550 | 0x70d587 | 14 |
| 26 | 0x70d588 | 0x70d58f | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 9 | 14 |
| 8 | 15 |
| 15 | 16 |
| 15 | 17 |
| 8 | 18 |
| 7 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 21 | 23 |
| 19 | 24 |
| 7 | 25 |
| 7 | 26 |
| 7 | 27 |
| 4 | 28 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexGoToCarDoorAndStandStill * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x100005fd, 8) |
| global_write | addr: (unique, 0x10000581, 8) |
| global_write | addr: (unique, 0x100003f6, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3218b0, 8) |
| global_write | addr: (unique, 0x100003fe, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x329530, 8) |
| call_arg | callee: (ram, 0x324ac0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3218b0, 8) |
| global_write | addr: (unique, 0x1000042e, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32a150, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100002cd, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| call_arg | callee: (ram, 0x329530, 8) |
| call_arg | callee: (ram, 0x70d590, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x31e7b0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x322130, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x1000064e |

## Call Graph

```mermaid
flowchart LR
    CreateFirstSubTask["CreateFirstSubTask"]
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    CreateFirstSubTask -->|"call"| CTaskSimple_callee
    GetPositionToOpenCarDoor_callee["GetPositionToOpenCarDoor"]
    CreateFirstSubTask -->|"call"| GetPositionToOpenCarDoor_callee
    IsPathToDoorBlockedByVehicleCollisionModel_callee["IsPathToDoorBlockedByVehicleCollisionModel"]
    CreateFirstSubTask -->|"call"| IsPathToDoorBlockedByVehicleCollisionModel_callee
    ComputePassengerIndexFromCarDoor_callee["ComputePassengerIndexFromCarDoor"]
    CreateFirstSubTask -->|"call"| ComputePassengerIndexFromCarDoor_callee
    GetPositionToOpenCarDoor_callee["GetPositionToOpenCarDoor"]
    CreateFirstSubTask -->|"call"| GetPositionToOpenCarDoor_callee
    GetNearestCarDoor_callee["GetNearestCarDoor"]
    CreateFirstSubTask -->|"call"| GetNearestCarDoor_callee
    IsPathToDoorBlockedByVehicleCollisionModel_callee["IsPathToDoorBlockedByVehicleCollisionModel"]
    CreateFirstSubTask -->|"call"| IsPathToDoorBlockedByVehicleCollisionModel_callee
    ComputeRouteToDoor_callee["ComputeRouteToDoor"]
    CreateFirstSubTask -->|"call"| ComputeRouteToDoor_callee
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    CTaskComplexFollowPointRoute_callee["CTaskComplexFollowPointRoute"]
    CreateFirstSubTask -->|"call"| CTaskComplexFollowPointRoute_callee
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    CTaskSimpleStandStill_callee["CTaskSimpleStandStill"]
    CreateFirstSubTask -->|"call"| CTaskSimpleStandStill_callee
    GetNearestCarPassengerDoor_callee["GetNearestCarPassengerDoor"]
    CreateFirstSubTask -->|"call"| GetNearestCarPassengerDoor_callee
    IsPathToDoorBlockedByVehicleCollisionModel_callee["IsPathToDoorBlockedByVehicleCollisionModel"]
    CreateFirstSubTask -->|"call"| IsPathToDoorBlockedByVehicleCollisionModel_callee
    ComputeRouteToDoor_callee["ComputeRouteToDoor"]
    CreateFirstSubTask -->|"call"| ComputeRouteToDoor_callee
    CreateSubTask_callee["CreateSubTask"]
    CreateFirstSubTask -->|"call"| CreateSubTask_callee
    GetNearestCarPassengerDoor_callee["GetNearestCarPassengerDoor"]
    CreateFirstSubTask -->|"call"| GetNearestCarPassengerDoor_callee
    IsPathToDoorBlockedByVehicleCollisionModel_callee["IsPathToDoorBlockedByVehicleCollisionModel"]
    CreateFirstSubTask -->|"call"| IsPathToDoorBlockedByVehicleCollisionModel_callee
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    CTaskSimpleGoToPoint_callee["CTaskSimpleGoToPoint"]
    CreateFirstSubTask -->|"call"| CTaskSimpleGoToPoint_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x70d2dc` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x70d2e4` | No | Yes | CTaskSimple |
| `GetPositionToOpenCarDoor` | `CCarEnterExit` | `0x3218b0` | `0x70d324` | No | Yes | GetPositionToOpenCarDoor |
| `IsPathToDoorBlockedByVehicleCollisionModel` | `CCarEnterExit` | `0x329530` | `0x70d33c` | No | Yes | IsPathToDoorBlockedByVehicleCollisionModel |
| `ComputePassengerIndexFromCarDoor` | `CCarEnterExit` | `0x324ac0` | `0x70d350` | No | Yes | ComputePassengerIndexFromCarDoor |
| `GetPositionToOpenCarDoor` | `CCarEnterExit` | `0x3218b0` | `0x70d378` | No | Yes | GetPositionToOpenCarDoor |
| `GetNearestCarDoor` | `CCarEnterExit` | `0x32a150` | `0x70d3c0` | No | Yes | GetNearestCarDoor |
| `IsPathToDoorBlockedByVehicleCollisionModel` | `CCarEnterExit` | `0x329530` | `0x70d3f0` | No | Yes | IsPathToDoorBlockedByVehicleCollisionModel |
| `ComputeRouteToDoor` | `CTaskComplexGoToCarDoorAndStandStill` | `0x70d590` | `0x70d400` | No | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x70d408` | No | Yes | operator_new |
| `CTaskComplexFollowPointRoute` | `CTaskComplexFollowPointRoute` | `0x31e7b0` | `0x70d440` | No | Yes | CTaskComplexFollowPointRoute |
| `operator_new` | `CTask` | `0x32c460` | `0x70d44c` | No | Yes | operator_new |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x322130` | `0x70d464` | No | Yes | CTaskSimpleStandStill |
| `GetNearestCarPassengerDoor` | `CCarEnterExit` | `0x319820` | `0x70d4a8` | No | Yes | GetNearestCarPassengerDoor |
| `IsPathToDoorBlockedByVehicleCollisionModel` | `CCarEnterExit` | `0x329530` | `0x70d4d4` | No | Yes | IsPathToDoorBlockedByVehicleCollisionModel |
| `ComputeRouteToDoor` | `CTaskComplexGoToCarDoorAndStandStill` | `0x70d590` | `0x70d4e4` | No | No |  |
| `CreateSubTask` | `CTaskComplexGoToCarDoorAndStandStill` | `0x70cf88` | `0x70d50c` | No | No |  |
| `GetNearestCarPassengerDoor` | `CCarEnterExit` | `0x319820` | `0x70d52c` | No | Yes | GetNearestCarPassengerDoor |
| `IsPathToDoorBlockedByVehicleCollisionModel` | `CCarEnterExit` | `0x329530` | `0x70d540` | No | Yes | IsPathToDoorBlockedByVehicleCollisionModel |
| `operator_new` | `CTask` | `0x32c460` | `0x70d564` | No | Yes | operator_new |
| `CTaskSimpleGoToPoint` | `CTaskSimpleGoToPoint` | `0x324dc0` | `0x70d580` | No | Yes | CTaskSimpleGoToPoint |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880e80` | — | — | INDIRECTION | No | Yes |
| `0x8f34c0` | — | — | DATA | No | Yes |
| `0x936c78` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskComplexGoToCarDoorAndStandStill::CreateFirstSubTask | CTaskComplexGoToCarDoorAndStandStill | WRITE | Yes | Yes |

## Class Context: `CTaskComplexGoToCarDoorAndStandStill`

```mermaid
classDiagram
    class CTaskComplexGoToCarDoorAndStandStill {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskComplexGoToCarDoorAndStandStill()
        CreateTask()
        CreateTask()
        CTaskComplexGoToCarDoorAndStandStill()
        virtual ~CTaskComplexGoToCarDoorAndStandStill()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936c10`
