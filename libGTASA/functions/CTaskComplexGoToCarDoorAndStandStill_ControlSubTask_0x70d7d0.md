# Function: `ControlSubTask`

> **Qualified Name:** `CTaskComplexGoToCarDoorAndStandStill::ControlSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x70d7d0` |
| **Signature** | `CTask * ControlSubTask(CTaskComplexGoToCarDoorAndStandStill * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexGoToCarDoorAndStandStill` |
| **Class** | `CTaskComplexGoToCarDoorAndStandStill` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 319 |
| **Body Range** | `0x70d7d0` .. `0x70dccb` |

## Function Metadata

**Comment:**

TaskCarAccessories.cpp:393
DWARF DIE: f1cf14
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * ControlSubTask(CTaskComplexGoToCarDoorAndStandStill * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x70d7d0
 * Qualified namespace: CTaskComplexGoToCarDoorAndStandStill
 * Class / struct (namespace): CTaskComplexGoToCarDoorAndStandStill
 * Signature: CTask * ControlSubTask(CTaskComplexGoToCarDoorAndStandStill * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: GetPositionToOpenCarDoor @ 0x3218b0 | CCarEnterExit
 * CALLEE: IsPathToDoorBlockedByVehicleCollisionModel @ 0x329530 | CCarEnterExit
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleStandStill @ 0x322130 | CTaskSimpleStandStill
 * CALLEE: CTaskSimpleGoToPoint @ 0x324dc0 | CTaskSimpleGoToPoint
 * CALLEE: GetNearestCarDoor @ 0x32a150 | CCarEnterExit
 * CALLEE: GetNearestCarPassengerDoor @ 0x319820 | CCarEnterExit
 * CALLEE: CreateSubTask @ 0x70cf88 | CTaskComplexGoToCarDoorAndStandStill
 * TYPE: CPed * | CPed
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
 * TYPE: float | float
 * TYPE: CMatrix * | CMatrix
 * TYPE: CTaskComplexGoToCarDoorAndStandStill * | CTaskComplexGoToCarDoorAndStandStill
 * TYPE: undefined4 | undefined4
 * TYPE: CTaskSimpleStandStill * | CTaskSimpleStandStill
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: ulong | ulong
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTaskSimpleGoToPoint * | CTaskSimpleGoToPoint
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: undefined1 * | undefined1
 * TYPE: CVector * | CVector
 * TYPE: bool | bool
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: byte | byte
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.cpp:393
   DWARF DIE: f1cf14
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * ControlSubTask(CTaskComplexGoToCarDoorAndStandStill * this,
   CPed * pPed) */

CTask * __thiscall
CTaskComplexGoToCarDoorAndStandStill::ControlSubTask
          (CTaskComplexGoToCarDoorAndStandStill *this,CPed *pPed)

{
  CVector *pCVar1;
  undefined1 *puVar2;
  CSimpleTransform *pCVar3;
  CSimpleTransform *pCVar4;
  byte bVar5;
  RwReal RVar6;
  RwReal RVar7;
  bool bVar8;
  int iVar9;
  uint uVar10;
  CPed *this_00;
  CTaskSimpleStandStill *pCVar11;
  CTaskSimpleGoToPoint *this_01;
  CVehicle *pCVar12;
  CMatrix *pCVar13;
  ulong uVar14;
  CMatrix *pCVar15;
  float fVar16;
  float fVar17;
  undefined8 uVar18;
  float fVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined8 uVar22;
  CVector CVar23;
  int local_44;
  CVector local_40;
  
                    /* Unresolved local var: CTask * pReturnTask@[???]
                       Unresolved local var: CVector vNewTarget@[???]
                       Unresolved local var: CVector vDiff@[???] */
  if (this->m_pTargetVehicle == (CVehicle *)0x0) {
    return (CTask *)0x0;
  }
  if ((((pPed->m_nPedType != 6) &&
       (this_00 = this->m_pTargetVehicle->pDriver, this_00 != (CPed *)0x0)) &&
      (bVar8 = CPed::IsPlayer(this_00), bVar8)) &&
     (this->m_pTargetVehicle->pDriver->m_nPedState == PED_ARRESTED)) {
LAB_0070dab4:
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexGoToCarDoorAndStandStill *
                       this, int iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???] */
    pCVar11 = CTask::operator_new(0x28);
    CTaskSimpleStandStill::CTaskSimpleStandStill(pCVar11,1,false,false,8.0);
    return (CTask *)pCVar11;
  }
  iVar9 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
  if (iVar9 < 0x33c) {
    if ((1 < iVar9 - 0xcaU) && (iVar9 != 0x32a)) {
      return (CTask *)0x0;
    }
  }
  else if (iVar9 != 0x33c) {
    if (iVar9 == 900) {
      CVar23 = CCarEnterExit::GetPositionToOpenCarDoor(this->m_pTargetVehicle,this->m_iTargetDoor);
      local_40.super_RwV3d.z = CVar23.super_RwV3d.z;
      local_40.super_RwV3d.y = CVar23.super_RwV3d.y;
      local_40.super_RwV3d.x = CVar23.super_RwV3d.x;
                    /* Begin: inline bool IsVehicleInRange(CTaskComplexGoToCarDoorAndStandStill *
                       this, CPed * ped)
                       Unresolved local var: CVector * vVehiclePos@[???]
                       Unresolved local var: CVector * vPedPos@[???] */
      pCVar12 = this->m_pTargetVehicle;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar15 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar13 = (pCVar12->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pCVar3 = &(pCVar12->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar13 != (CMatrix *)0x0) {
        pCVar3 = (CSimpleTransform *)&pCVar13->tx;
      }
      pCVar4 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar15 != (CMatrix *)0x0) {
        pCVar4 = (CSimpleTransform *)&pCVar15->tx;
      }
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
      uVar18 = *(undefined8 *)&(pCVar3->m_translate).super_RwV3d.y;
      uVar22 = *(undefined8 *)&(pCVar4->m_translate).super_RwV3d.y;
      fVar16 = (pCVar3->m_translate).super_RwV3d.x - (pCVar4->m_translate).super_RwV3d.x;
      fVar17 = (float)uVar18 - (float)uVar22;
      fVar19 = (float)((ulong)uVar18 >> 0x20) - (float)((ulong)uVar22 >> 0x20);
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
      if (this->m_fMaxSeekDistance * this->m_fMaxSeekDistance <=
          fVar17 * fVar17 + fVar16 * fVar16 + fVar19 * fVar19) {
        (this->m_vTarget).super_RwV3d.z = local_40.super_RwV3d.z;
        (this->m_vTarget).super_RwV3d.x = (RwReal)(int)CVar23.super_RwV3d._0_8_;
        (this->m_vTarget).super_RwV3d.y = (RwReal)(int)((ulong)CVar23.super_RwV3d._0_8_ >> 0x20);
      }
      else {
        if (this->m_iTargetSeat != 0) {
                    /* Begin: lexical_block_5
                       Unresolved local var: CVector vDiff@[???] */
          CVar23 = CCarEnterExit::GetPositionToOpenCarDoor(pCVar12,this->m_iTargetDoor);
                    /* Begin: lexical_block_5_0 - Disjoint
                       Unresolved local var: CTaskSimpleGoToPoint * p@[???] */
          pCVar11 = (CTaskSimpleStandStill *)(this->super_CTaskComplex).m_pSubTask;
          fVar16 = this->m_fTargetRadius;
          (this->m_vTarget).super_RwV3d.z = CVar23.super_RwV3d.z;
          (this->m_vTarget).super_RwV3d.x = (RwReal)(int)CVar23.super_RwV3d._0_8_;
          (this->m_vTarget).super_RwV3d.y = (RwReal)(int)((ulong)CVar23.super_RwV3d._0_8_ >> 0x20);
                    /* Begin: inline void SetTarget(CTaskSimpleGoTo * this, CVector * vTarget, float
                       fTargetRadius, bool bForce)
                       Begin: inline bool operator!=(CVector * v1, CVector * v2)
                       Begin: inline bool operator==(CVector * v1, CVector * v2) */
          if ((((float)(pCVar11->m_timer).m_iStartTime != (this->m_vTarget).super_RwV3d.x) ||
              ((float)(pCVar11->m_timer).m_iDuration != (this->m_vTarget).super_RwV3d.y)) ||
             ((*(float *)&(pCVar11->m_timer).m_bIsActive != (this->m_vTarget).super_RwV3d.z ||
              (*(float *)&pCVar11->m_bForever != fVar16)))) {
            bVar5 = *(byte *)&pCVar11->m_fIdleBlendDelta;
            *(RwReal *)&(pCVar11->m_timer).m_bIsActive = (this->m_vTarget).super_RwV3d.z;
            RVar6 = (this->m_vTarget).super_RwV3d.x;
            RVar7 = (this->m_vTarget).super_RwV3d.y;
            *(float *)&pCVar11->m_bForever = fVar16;
            (pCVar11->m_timer).m_iStartTime = (int)RVar6;
            (pCVar11->m_timer).m_iDuration = (int)RVar7;
            *(byte *)&pCVar11->m_fIdleBlendDelta = bVar5 & 0xd0 | 0x20;
            pCVar11 = (CTaskSimpleStandStill *)(this->super_CTaskComplex).m_pSubTask;
          }
          goto LAB_0070db08;
        }
                    /* Begin: lexical_block_6
                       Unresolved local var: int iNewTargetDoor@[???]
                       Unresolved local var: CVector vPreviousTarget@[???]
                       Unresolved local var: int iPreviousTargetDoor@[???]
                       Unresolved local var: bool bFoundValidDoor@[???] */
        local_44 = 0;
        pCVar1 = &this->m_vTarget;
                    /* Begin: lexical_block_6_0 - Disjoint
                       Unresolved local var: bool bRequirePassengerSeatNotBeingUsed@[???]
                       Unresolved local var: bool bRequirePassengerDoorNotBeingUsed@[???]
                       Unresolved local var: bool bRequirePassengerDoorNotBlocked@[???] */
        if (this->m_bIsDriver == false) {
          bVar8 = CCarEnterExit::GetNearestCarPassengerDoor
                            (pPed,pCVar12,&local_40,&local_44,true,true,true);
        }
        else {
          bVar8 = CCarEnterExit::GetNearestCarDoor(pPed,pCVar12,&local_40,&local_44);
        }
        if (bVar8) {
                    /* Begin: lexical_block_6_1 - Disjoint
                       Unresolved local var: CTaskSimpleGoToPoint * p@[???] */
          pCVar11 = (CTaskSimpleStandStill *)(this->super_CTaskComplex).m_pSubTask;
          (this->m_vTarget).super_RwV3d.z = local_40.super_RwV3d.z;
          (pCVar1->super_RwV3d).x = local_40.super_RwV3d.x;
          (pCVar1->super_RwV3d).y = local_40.super_RwV3d.y;
                    /* Begin: inline void SetTarget(CTaskSimpleGoTo * this, CVector * vTarget, float
                       fTargetRadius, bool bForce)
                       Begin: inline bool operator!=(CVector * v1, CVector * v2)
                       Begin: inline bool operator==(CVector * v1, CVector * v2) */
          fVar17 = (this->m_vTarget).super_RwV3d.x;
          fVar16 = this->m_fTargetRadius;
          this->m_iTargetDoor = local_44;
          if ((((float)(pCVar11->m_timer).m_iStartTime != fVar17) ||
              ((float)(pCVar11->m_timer).m_iDuration != (this->m_vTarget).super_RwV3d.y)) ||
             ((*(float *)&(pCVar11->m_timer).m_bIsActive != (this->m_vTarget).super_RwV3d.z ||
              (*(float *)&pCVar11->m_bForever != fVar16)))) {
            bVar5 = *(byte *)&pCVar11->m_fIdleBlendDelta;
            *(RwReal *)&(pCVar11->m_timer).m_bIsActive = (this->m_vTarget).super_RwV3d.z;
            RVar6 = (pCVar1->super_RwV3d).x;
            RVar7 = (pCVar1->super_RwV3d).y;
            *(float *)&pCVar11->m_bForever = fVar16;
            (pCVar11->m_timer).m_iStartTime = (int)RVar6;
            (pCVar11->m_timer).m_iDuration = (int)RVar7;
            *(byte *)&pCVar11->m_fIdleBlendDelta = bVar5 & 0xd0 | 0x20;
          }
          goto LAB_0070db08;
        }
        if (this->m_bIsDriver == false) {
                    /* Begin: lexical_block_6_2
                       Unresolved local var: bool bRequirePassengerSeatNotBeingUsed@[???]
                       Unresolved local var: bool bRequirePassengerDoorNotBeingUsed@[???]
                       Unresolved local var: bool bRequirePassengerDoorNotBlocked@[???] */
          bVar8 = CCarEnterExit::GetNearestCarPassengerDoor
                            (pPed,this->m_pTargetVehicle,&local_40,&local_44,true,false,true);
          if (bVar8) {
            iVar9 = 0x33c;
            this->m_iTargetDoor = local_44;
          }
          else {
            iVar9 = 0xcb;
          }
          (this->m_vTarget).super_RwV3d.z = local_40.super_RwV3d.z;
          (pCVar1->super_RwV3d).x = local_40.super_RwV3d.x;
          (pCVar1->super_RwV3d).y = local_40.super_RwV3d.y;
          pCVar11 = (CTaskSimpleStandStill *)CreateSubTask(this,iVar9,pPed);
          goto LAB_0070db08;
        }
        (this->m_vTarget).super_RwV3d.z = local_40.super_RwV3d.z;
        (pCVar1->super_RwV3d).x = local_40.super_RwV3d.x;
        (pCVar1->super_RwV3d).y = local_40.super_RwV3d.y;
      }
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexGoToCarDoorAndStandStill *
                       this, int iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???] */
      pCVar11 = CTask::operator_new(0x28);
      CTaskSimpleStandStill::CTaskSimpleStandStill(pCVar11,1,false,false,8.0);
LAB_0070db08:
      puVar2 = &(pPed->m_nPedFlags).field_0x8;
      *(ulong *)puVar2 = *(ulong *)puVar2 | 0x80000000;
      return (CTask *)pCVar11;
    }
    if (iVar9 != 0x389) {
      return (CTask *)0x0;
    }
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: bool blocked@[???]
                       Unresolved local var: CVector vDiff@[???] */
    CVar23 = CCarEnterExit::GetPositionToOpenCarDoor(this->m_pTargetVehicle,this->m_iTargetDoor);
    local_40.super_RwV3d.z = CVar23.super_RwV3d.z;
    local_40.super_RwV3d.y = CVar23.super_RwV3d.y;
    local_40.super_RwV3d.x = CVar23.super_RwV3d.x;
                    /* Begin: inline bool IsVehicleInRange(CTaskComplexGoToCarDoorAndStandStill *
                       this, CPed * ped)
                       Unresolved local var: CVector * vVehiclePos@[???]
                       Unresolved local var: CVector * vPedPos@[???] */
    pCVar12 = this->m_pTargetVehicle;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar15 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar13 = (pCVar12->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar3 = &(pCVar12->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar13 != (CMatrix *)0x0) {
      pCVar3 = (CSimpleTransform *)&pCVar13->tx;
    }
    pCVar4 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar15 != (CMatrix *)0x0) {
      pCVar4 = (CSimpleTransform *)&pCVar15->tx;
    }
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
    uVar18 = *(undefined8 *)&(pCVar3->m_translate).super_RwV3d.y;
    uVar22 = *(undefined8 *)&(pCVar4->m_translate).super_RwV3d.y;
    fVar16 = (pCVar3->m_translate).super_RwV3d.x - (pCVar4->m_translate).super_RwV3d.x;
    fVar17 = (float)uVar18 - (float)uVar22;
    fVar19 = (float)((ulong)uVar18 >> 0x20) - (float)((ulong)uVar22 >> 0x20);
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
    if (this->m_fMaxSeekDistance * this->m_fMaxSeekDistance <=
        fVar17 * fVar17 + fVar16 * fVar16 + fVar19 * fVar19) {
      (this->m_vTarget).super_RwV3d.z = local_40.super_RwV3d.z;
      (this->m_vTarget).super_RwV3d.x = (RwReal)(int)CVar23.super_RwV3d._0_8_;
      (this->m_vTarget).super_RwV3d.y = (RwReal)(int)((ulong)CVar23.super_RwV3d._0_8_ >> 0x20);
      goto LAB_0070dab4;
    }
    bVar8 = CCarEnterExit::IsPathToDoorBlockedByVehicleCollisionModel(pPed,pCVar12,&local_40);
    pCVar1 = &this->m_vTarget;
    if (!bVar8) {
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexGoToCarDoorAndStandStill *
                       this, int iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???] */
      puVar2 = &(pPed->m_nPedFlags).field_0x8;
      (this->m_vTarget).super_RwV3d.z = local_40.super_RwV3d.z;
      (pCVar1->super_RwV3d).x = local_40.super_RwV3d.x;
      (pCVar1->super_RwV3d).y = local_40.super_RwV3d.y;
      uVar14 = *(ulong *)puVar2;
      *(undefined8 *)&pPed->m_nPedFlags = *(undefined8 *)&pPed->m_nPedFlags;
      *(ulong *)puVar2 = uVar14 | 8;
      this_01 = CTask::operator_new(0x38);
      CTaskSimpleGoToPoint::CTaskSimpleGoToPoint
                (this_01,this->m_iMoveState,pCVar1,this->m_fTargetRadius,true,false);
      return (CTask *)this_01;
    }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    uVar20 = (this->m_vTarget).super_RwV3d.y;
    uVar21 = (this->m_vTarget).super_RwV3d.z;
    fVar16 = (this->m_vTarget).super_RwV3d.x - local_40.super_RwV3d.x;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
    if (0.010000001 <
        ((float)uVar20 - local_40.super_RwV3d.y) * ((float)uVar20 - local_40.super_RwV3d.y) +
        fVar16 * fVar16 +
        ((float)uVar21 - local_40.super_RwV3d.z) * ((float)uVar21 - local_40.super_RwV3d.z)) {
      (this->m_vTarget).super_RwV3d.z = local_40.super_RwV3d.z;
      (pCVar1->super_RwV3d).x = local_40.super_RwV3d.x;
      (pCVar1->super_RwV3d).y = local_40.super_RwV3d.y;
      uVar10 = (*(this->super_CTaskComplex).super_CTask._vptr_CTask[0xb])(this,pPed);
      return (CTask *)(ulong)uVar10;
    }
    goto LAB_0070d980;
  }
  if (this->m_iTargetDoor != 0) {
    CVar23 = CCarEnterExit::GetPositionToOpenCarDoor(this->m_pTargetVehicle,this->m_iTargetDoor);
    (this->m_vTarget).super_RwV3d.x = CVar23.super_RwV3d.x;
    (this->m_vTarget).super_RwV3d.y = CVar23.super_RwV3d.y;
    (this->m_vTarget).super_RwV3d.z = CVar23.super_RwV3d.z;
  }
LAB_0070d980:
  return (this->super_CTaskComplex).m_pSubTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x70d7e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x70d7e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x70d7f0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x70d7f0` | **CBRANCH** | `` | `(ram, 0x70d858, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x70d7f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x70d7f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x70d7f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| 7 | `0x70d7fc` | **CBRANCH** | `` | `(ram, 0x70d824, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x70d800` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x70d800` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x70d804` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x70d804` | **CBRANCH** | `` | `(ram, 0x70d824, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x70d808` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 13 | `0x70d808` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x70d808` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x70d808` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x70d808` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x70d80c` | **CBRANCH** | `` | `(ram, 0x70d824, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 18 | `0x70d810` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x70d810` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x70d814` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x70d814` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x70d818` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 23 | `0x70d818` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x70d81c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3f, 4)` | Integer equality comparison (==) |
| 25 | `0x70d820` | **CBRANCH** | `` | `(ram, 0x70dab4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x70d824` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x70d824` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x70d824` | **PTRSUB** | `(unique, 0x10000203, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x70d824` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000203, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x70d828` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000021b, 8)` | Load value from memory address |
| 31 | `0x70d828` | **PTRSUB** | `(unique, 0x1000021b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x70d82c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x70d82c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x70d830` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 35 | `0x70d830` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x70d83c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4000, 4), (const, 0x33c, 4)` | Signed integer less-than (<) |
| 37 | `0x70d83c` | **CBRANCH** | `` | `(ram, 0x70d860, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 38 | `0x70d840` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0xca, 4)` | Integer subtraction |
| 39 | `0x70d844` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 40 | `0x70d848` | **CBRANCH** | `` | `(ram, 0x70d968, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 41 | `0x70d84c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x32a, 4)` | Integer inequality comparison (!=) |
| 42 | `0x70d850` | **CBRANCH** | `` | `(ram, 0x70d968, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 43 | `0x70d860` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x33c, 4)` | Integer inequality comparison (!=) |
| 44 | `0x70d864` | **CBRANCH** | `` | `(ram, 0x70d968, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 45 | `0x70d868` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x384, 4)` | Integer equality comparison (==) |
| 46 | `0x70d86c` | **CBRANCH** | `` | `(ram, 0x70d988, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 47 | `0x70d870` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x389, 4)` | Integer inequality comparison (!=) |
| 48 | `0x70d874` | **CBRANCH** | `` | `(ram, 0x70db18, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 49 | `0x70d878` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 50 | `0x70d878` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x70d87c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 52 | `0x70d87c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x70d880` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3218b0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Direct function call |
| 54 | `0x70d880` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 55 | `0x70d880` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 56 | `0x70d880` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 57 | `0x70d88c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 58 | `0x70d88c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x70d890` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 60 | `0x70d890` | **PTRSUB** | `(unique, 0x1000023b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x70d890` | **PTRSUB** | `(unique, 0x1000024b, 8)` | `(unique, 0x1000023b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x70d890` | **PTRSUB** | `(unique, 0x1000025b, 8)` | `(unique, 0x1000024b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x70d890` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000025b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x70d894` | **PTRSUB** | `(unique, 0x10000273, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x70d894` | **PTRSUB** | `(unique, 0x10000283, 8)` | `(unique, 0x10000273, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x70d894` | **PTRSUB** | `(unique, 0x10000293, 8)` | `(unique, 0x10000283, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x70d894` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000293, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x70d898` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 69 | `0x70d898` | **PTRSUB** | `(unique, 0x100002ab, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x70d898` | **PTRSUB** | `(unique, 0x100002bb, 8)` | `(unique, 0x100002ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x70d898` | **PTRSUB** | `(unique, 0x100002cb, 8)` | `(unique, 0x100002bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x70d898` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002cb, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x70d89c` | **PTRSUB** | `(unique, 0x100002e3, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x70d89c` | **PTRSUB** | `(unique, 0x100002f3, 8)` | `(unique, 0x100002e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x70d89c` | **PTRSUB** | `(unique, 0x10000303, 8)` | `(unique, 0x100002f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x70d89c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000303, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x70d8a0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 78 | `0x70d8a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x70d8a8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 80 | `0x70d8a8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100010cf, 8), (unique, 0x100010d7, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x70d8a8` | **COPY** | `(unique, 0x100010cf, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 82 | `0x70d8a8` | **COPY** | `(unique, 0x100010d7, 8)` | `(unique, 0x100011f7, 8)` | Direct copy/assignment of a value |
| 83 | `0x70d8a8` | **CAST** | `(unique, 0x100011f7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 84 | `0x70d8ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x70d8b0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 86 | `0x70d8b4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 87 | `0x70d8b4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100010af, 8), (unique, 0x100010b7, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x70d8b4` | **COPY** | `(unique, 0x100010af, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 89 | `0x70d8b4` | **COPY** | `(unique, 0x100010b7, 8)` | `(unique, 0x100011ff, 8)` | Direct copy/assignment of a value |
| 90 | `0x70d8b4` | **CAST** | `(unique, 0x100011ff, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 91 | `0x70d8b8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000cc3, 8)` | Load value from memory address |
| 92 | `0x70d8b8` | **PTRSUB** | `(unique, 0x1000032b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x70d8b8` | **PTRSUB** | `(unique, 0x10000c43, 8)` | `(unique, 0x1000032b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x70d8b8` | **PTRSUB** | `(unique, 0x10000cc3, 8)` | `(unique, 0x10000c43, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x70d8bc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ccb, 8)` | Load value from memory address |
| 96 | `0x70d8bc` | **PTRSUB** | `(unique, 0x10000333, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x70d8bc` | **PTRSUB** | `(unique, 0x10000c4b, 8)` | `(unique, 0x10000333, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x70d8bc` | **PTRSUB** | `(unique, 0x10000ccb, 8)` | `(unique, 0x10000c4b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x70d8c0` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x10001207, 8)` | Load value from memory address |
| 100 | `0x70d8c0` | **PTRSUB** | `(unique, 0x1000033b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x70d8c0` | **PTRSUB** | `(unique, 0x1000034b, 8)` | `(unique, 0x1000033b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x70d8c0` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x1000034b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x70d8c0` | **CAST** | `(unique, 0x10001207, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 104 | `0x70d8c4` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x1000120f, 8)` | Load value from memory address |
| 105 | `0x70d8c4` | **PTRSUB** | `(unique, 0x10000363, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x70d8c4` | **PTRSUB** | `(unique, 0x10000373, 8)` | `(unique, 0x10000363, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x70d8c4` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000373, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x70d8c4` | **CAST** | `(unique, 0x1000120f, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 109 | `0x70d8c8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 110 | `0x70d8cc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 111 | `0x70d8cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x70d8d0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 113 | `0x70d8d0` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5064, 4)` | Floating-point subtraction |
| 114 | `0x70d8d0` | **SUBPIECE** | `(register, 0x5020, 4)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 115 | `0x70d8d0` | **SUBPIECE** | `(register, 0x5024, 4)` | `(unique, 0x10000e77, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 116 | `0x70d8d0` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 117 | `0x70d8d0` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x10000e7f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 118 | `0x70d8d0` | **INT_RIGHT** | `(unique, 0x10000e77, 8)` | `(unique, 0x10001217, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 119 | `0x70d8d0` | **INT_RIGHT** | `(unique, 0x10000e7f, 8)` | `(unique, 0x1000121f, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 120 | `0x70d8d0` | **CAST** | `(unique, 0x10001217, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 121 | `0x70d8d0` | **CAST** | `(unique, 0x1000121f, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 122 | `0x70d8d4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 123 | `0x70d8d4` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 124 | `0x70d8d8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 125 | `0x70d8d8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 126 | `0x70d8e0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 127 | `0x70d8e4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 128 | `0x70d8e8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 129 | `0x70d8ec` | **CBRANCH** | `` | `(ram, 0x70daa4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 130 | `0x70d8f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x70d8f8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x329530, 8), (register, 0x4008, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 132 | `0x70d8f8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(register, 0x5000, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x70d8f8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x5020, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x70d8f8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0x5040, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x70d8fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x70d900` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 137 | `0x70d900` | **CBRANCH** | `` | `(ram, 0x70db30, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 138 | `0x70d904` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c53, 8)` | Load value from memory address |
| 139 | `0x70d904` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x70d904` | **PTRSUB** | `(unique, 0x100003ab, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x70d904` | **PTRSUB** | `(unique, 0x10000c53, 8)` | `(unique, 0x100003ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x70d90c` | **PTRSUB** | `(unique, 0x10000e87, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x70d90c` | **PTRSUB** | `(unique, 0x10000e8f, 8)` | `(unique, 0x10000e87, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x70d90c` | **PTRSUB** | `(unique, 0x10000e97, 8)` | `(unique, 0x10000e8f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x70d90c` | **PTRSUB** | `(unique, 0x10000e9f, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x70d90c` | **PTRSUB** | `(unique, 0x10000ea7, 8)` | `(unique, 0x10000e9f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x70d90c` | **PTRSUB** | `(unique, 0x10000eaf, 8)` | `(unique, 0x10000ea7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x70d90c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e97, 8)` | Load value from memory address |
| 149 | `0x70d90c` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000eaf, 8)` | Load value from memory address |
| 150 | `0x70d91c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffffc0, 4)` | Floating-point subtraction |
| 151 | `0x70d920` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x10001267, 4), (stack, 0xffffffffffffffc4, 4)` | Floating-point subtraction |
| 152 | `0x70d920` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(unique, 0x1000126b, 4), (stack, 0xffffffffffffffc8, 4)` | Floating-point subtraction |
| 153 | `0x70d920` | **CAST** | `(unique, 0x10001267, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 154 | `0x70d920` | **CAST** | `(unique, 0x1000126b, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 155 | `0x70d924` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 156 | `0x70d924` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 157 | `0x70d928` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 158 | `0x70d928` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 159 | `0x70d930` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 160 | `0x70d938` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3c23d70b, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 161 | `0x70d938` | **CBRANCH** | `` | `(ram, 0x70d980, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 162 | `0x70d948` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffc8, 4)` | Store value to memory address |
| 163 | `0x70d948` | **PTRSUB** | `(unique, 0x100003db, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x70d948` | **PTRSUB** | `(unique, 0x100003eb, 8)` | `(unique, 0x100003db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x70d948` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003eb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x70d950` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ebf, 8), (stack, 0xffffffffffffffc...` | Store value to memory address |
| 167 | `0x70d950` | **PTRSUB** | `(unique, 0x10000eb7, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x70d950` | **PTRSUB** | `(unique, 0x10000ebf, 8)` | `(unique, 0x10000eb7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x70d950` | **PTRSUB** | `(unique, 0x10000ec7, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x70d950` | **PTRSUB** | `(unique, 0x10000ecf, 8)` | `(unique, 0x10000ec7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x70d950` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ecf, 8), (stack, 0xffffffffffffffc...` | Store value to memory address |
| 172 | `0x70d954` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000cd3, 8)` | Load value from memory address |
| 173 | `0x70d954` | **PTRSUB** | `(unique, 0x1000040b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x70d954` | **PTRSUB** | `(unique, 0x10000c5b, 8)` | `(unique, 0x1000040b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x70d954` | **PTRSUB** | `(unique, 0x10000cd3, 8)` | `(unique, 0x10000c5b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x70d958` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 177 | `0x70d958` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 178 | `0x70d95c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 179 | `0x70d95c` | **INT_ZEXT** | `(unique, 0x1000126f, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 180 | `0x70d95c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x70d95c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x70d95c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x70d95c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000126f, 8)` | Type cast without changing bit representation |
| 184 | `0x70d968` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 185 | `0x70d968` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x70d96c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 187 | `0x70d96c` | **CBRANCH** | `` | `(ram, 0x70d980, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 188 | `0x70d970` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 189 | `0x70d970` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x70d974` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3218b0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Direct function call |
| 191 | `0x70d974` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 192 | `0x70d974` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 193 | `0x70d974` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 194 | `0x70d978` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c63, 8), (register, 0x5000, 4)` | Store value to memory address |
| 195 | `0x70d978` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 196 | `0x70d978` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x70d978` | **PTRSUB** | `(unique, 0x1000042b, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x70d978` | **PTRSUB** | `(unique, 0x10000433, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x70d978` | **PTRSUB** | `(unique, 0x10000443, 8)` | `(unique, 0x10000433, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x70d978` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000443, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x70d978` | **PTRSUB** | `(unique, 0x10000c63, 8)` | `(unique, 0x1000042b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x70d97c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 203 | `0x70d97c` | **PTRSUB** | `(unique, 0x1000045b, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x70d97c` | **PTRSUB** | `(unique, 0x1000046b, 8)` | `(unique, 0x1000045b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x70d97c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000046b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x70d980` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 207 | `0x70d980` | **PTRSUB** | `(unique, 0x10000483, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x70d980` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000483, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x70d988` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 210 | `0x70d988` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x70d98c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 212 | `0x70d98c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x70d990` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3218b0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Direct function call |
| 214 | `0x70d990` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 215 | `0x70d990` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 216 | `0x70d990` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 217 | `0x70d990` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x70d99c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 219 | `0x70d99c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x70d9a0` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 221 | `0x70d9a0` | **PTRSUB** | `(unique, 0x100004b3, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x70d9a0` | **PTRSUB** | `(unique, 0x100004c3, 8)` | `(unique, 0x100004b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x70d9a0` | **PTRSUB** | `(unique, 0x100004d3, 8)` | `(unique, 0x100004c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x70d9a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004d3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x70d9a4` | **PTRSUB** | `(unique, 0x100004eb, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x70d9a4` | **PTRSUB** | `(unique, 0x100004fb, 8)` | `(unique, 0x100004eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x70d9a4` | **PTRSUB** | `(unique, 0x1000050b, 8)` | `(unique, 0x100004fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x70d9a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000050b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x70d9a8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 230 | `0x70d9a8` | **PTRSUB** | `(unique, 0x10000523, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x70d9a8` | **PTRSUB** | `(unique, 0x10000533, 8)` | `(unique, 0x10000523, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x70d9a8` | **PTRSUB** | `(unique, 0x10000543, 8)` | `(unique, 0x10000533, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x70d9a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000543, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x70d9ac` | **PTRSUB** | `(unique, 0x1000055b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x70d9ac` | **PTRSUB** | `(unique, 0x1000056b, 8)` | `(unique, 0x1000055b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x70d9ac` | **PTRSUB** | `(unique, 0x1000057b, 8)` | `(unique, 0x1000056b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x70d9ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000057b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x70d9b0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 239 | `0x70d9b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x70d9b8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 241 | `0x70d9b8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100010df, 8), (unique, 0x100010e7, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x70d9b8` | **COPY** | `(unique, 0x100010df, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 243 | `0x70d9b8` | **COPY** | `(unique, 0x100010e7, 8)` | `(unique, 0x100010ef, 8)` | Direct copy/assignment of a value |
| 244 | `0x70d9b8` | **CAST** | `(unique, 0x100010ef, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 245 | `0x70d9bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x70d9c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 247 | `0x70d9c4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 248 | `0x70d9c4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100010bf, 8), (unique, 0x100010c7, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x70d9c4` | **COPY** | `(unique, 0x100010bf, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 250 | `0x70d9c4` | **COPY** | `(unique, 0x100010c7, 8)` | `(unique, 0x100010f7, 8)` | Direct copy/assignment of a value |
| 251 | `0x70d9c4` | **CAST** | `(unique, 0x100010f7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 252 | `0x70d9c8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000cdb, 8)` | Load value from memory address |
| 253 | `0x70d9c8` | **PTRSUB** | `(unique, 0x100005a3, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x70d9c8` | **PTRSUB** | `(unique, 0x10000c6b, 8)` | `(unique, 0x100005a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x70d9c8` | **PTRSUB** | `(unique, 0x10000cdb, 8)` | `(unique, 0x10000c6b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x70d9cc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ce3, 8)` | Load value from memory address |
| 257 | `0x70d9cc` | **PTRSUB** | `(unique, 0x100005ab, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x70d9cc` | **PTRSUB** | `(unique, 0x10000c73, 8)` | `(unique, 0x100005ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x70d9cc` | **PTRSUB** | `(unique, 0x10000ce3, 8)` | `(unique, 0x10000c73, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x70d9d0` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x100010ff, 8)` | Load value from memory address |
| 261 | `0x70d9d0` | **PTRSUB** | `(unique, 0x100005b3, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x70d9d0` | **PTRSUB** | `(unique, 0x100005c3, 8)` | `(unique, 0x100005b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x70d9d0` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100005c3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x70d9d0` | **CAST** | `(unique, 0x100010ff, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 265 | `0x70d9d4` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x10001107, 8)` | Load value from memory address |
| 266 | `0x70d9d4` | **PTRSUB** | `(unique, 0x100005db, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x70d9d4` | **PTRSUB** | `(unique, 0x100005eb, 8)` | `(unique, 0x100005db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x70d9d4` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100005eb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x70d9d4` | **CAST** | `(unique, 0x10001107, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 270 | `0x70d9d8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 271 | `0x70d9dc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 272 | `0x70d9dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x70d9e0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 274 | `0x70d9e0` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5064, 4)` | Floating-point subtraction |
| 275 | `0x70d9e0` | **SUBPIECE** | `(register, 0x5020, 4)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 276 | `0x70d9e0` | **SUBPIECE** | `(register, 0x5024, 4)` | `(unique, 0x10000ed7, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 277 | `0x70d9e0` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 278 | `0x70d9e0` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x10000edf, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 279 | `0x70d9e0` | **INT_RIGHT** | `(unique, 0x10000ed7, 8)` | `(unique, 0x1000110f, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 280 | `0x70d9e0` | **INT_RIGHT** | `(unique, 0x10000edf, 8)` | `(unique, 0x10001117, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 281 | `0x70d9e0` | **CAST** | `(unique, 0x1000110f, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 282 | `0x70d9e0` | **CAST** | `(unique, 0x10001117, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 283 | `0x70d9e4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 284 | `0x70d9e4` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 285 | `0x70d9e8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 286 | `0x70d9e8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 287 | `0x70d9f0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 288 | `0x70d9f4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 289 | `0x70d9f8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 290 | `0x70d9fc` | **CBRANCH** | `` | `(ram, 0x70dad8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 291 | `0x70da00` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 292 | `0x70da00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x70da04` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 294 | `0x70da04` | **CBRANCH** | `` | `(ram, 0x70db84, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 295 | `0x70da08` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 296 | `0x70da08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x70da10` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3218b0, 8), (register, 0x4040, 8), (unique, 0x48f00, 4)` | Direct function call |
| 298 | `0x70da10` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 299 | `0x70da10` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(register, 0x5000, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x70da10` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x5020, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x70da10` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0x5040, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x70da20` | **LOAD** | `(unique, 0x1000117f, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 303 | `0x70da20` | **PTRSUB** | `(unique, 0x1000061b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x70da20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000061b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x70da20` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x1000117f, 8)` | Type cast without changing bit representation |
| 306 | `0x70da24` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 307 | `0x70da24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x70da28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 309 | `0x70da28` | **PTRSUB** | `(unique, 0x1000063b, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x70da28` | **PTRSUB** | `(unique, 0x1000064b, 8)` | `(unique, 0x1000063b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x70da28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000064b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x70da2c` | **SUBPIECE** | `(unique, 0x1000014e, 8)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 313 | `0x70da30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ef7, 8), (unique, 0x1000118f, 4)` | Store value to memory address |
| 314 | `0x70da30` | **SUBPIECE** | `(unique, 0x1000014e, 4)` | `(unique, 0x1000014e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 315 | `0x70da30` | **SUBPIECE** | `(unique, 0x10000152, 4)` | `(unique, 0x10000f17, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 316 | `0x70da30` | **PTRSUB** | `(unique, 0x10000ee7, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x70da30` | **PTRSUB** | `(unique, 0x10000eef, 8)` | `(unique, 0x10000ee7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x70da30` | **PTRSUB** | `(unique, 0x10000ef7, 8)` | `(unique, 0x10000eef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x70da30` | **PTRSUB** | `(unique, 0x10000eff, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x70da30` | **PTRSUB** | `(unique, 0x10000f07, 8)` | `(unique, 0x10000eff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x70da30` | **PTRSUB** | `(unique, 0x10000f0f, 8)` | `(unique, 0x10000f07, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x70da30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f0f, 8), (unique, 0x10001193, 4)` | Store value to memory address |
| 323 | `0x70da30` | **INT_RIGHT** | `(unique, 0x10000f17, 8)` | `(unique, 0x10001187, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 324 | `0x70da30` | **CAST** | `(unique, 0x10001187, 8)` | `(unique, 0x1000014e, 8)` | Type cast without changing bit representation |
| 325 | `0x70da30` | **CAST** | `(unique, 0x1000118f, 4)` | `(unique, 0x1000014e, 4)` | Type cast without changing bit representation |
| 326 | `0x70da30` | **CAST** | `(unique, 0x10001193, 4)` | `(unique, 0x10000152, 4)` | Type cast without changing bit representation |
| 327 | `0x70da34` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000cf3, 8)` | Load value from memory address |
| 328 | `0x70da34` | **PTRSUB** | `(unique, 0x10000cf3, 8)` | `(unique, 0x10000673, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x70da34` | **PTRSUB** | `(unique, 0x10000673, 8)` | `(register, 0x40a8, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x70da38` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c7b, 8)` | Load value from memory address |
| 331 | `0x70da38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x70da38` | **PTRSUB** | `(unique, 0x1000069b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x70da38` | **PTRSUB** | `(unique, 0x10000c7b, 8)` | `(unique, 0x1000069b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x70da3c` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(unique, 0x10001197, 4), (register, 0x5040, 4)` | Floating-point inequality comparison |
| 335 | `0x70da3c` | **CAST** | `(unique, 0x10001197, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 336 | `0x70da40` | **CBRANCH** | `` | `(ram, 0x70da70, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 337 | `0x70da44` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100006a3, 8)` | Load value from memory address |
| 338 | `0x70da44` | **PTRSUB** | `(unique, 0x10000d0b, 8)` | `(register, 0x40a8, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x70da44` | **PTRSUB** | `(unique, 0x100006a3, 8)` | `(unique, 0x10000d0b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x70da48` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 341 | `0x70da48` | **PTRSUB** | `(unique, 0x100006db, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x70da48` | **PTRSUB** | `(unique, 0x100006eb, 8)` | `(unique, 0x100006db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x70da48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006eb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x70da4c` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(unique, 0x1000119b, 4), (register, 0x5040, 4)` | Floating-point inequality comparison |
| 345 | `0x70da4c` | **CAST** | `(unique, 0x1000119b, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 346 | `0x70da50` | **CBRANCH** | `` | `(ram, 0x70da70, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 347 | `0x70da54` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000119f, 8)` | Load value from memory address |
| 348 | `0x70da54` | **PTRSUB** | `(unique, 0x10000d2b, 8)` | `(register, 0x40a8, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x70da54` | **PTRSUB** | `(unique, 0x10000703, 8)` | `(unique, 0x10000d2b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x70da54` | **CAST** | `(unique, 0x1000119f, 8)` | `(unique, 0x10000703, 8)` | Type cast without changing bit representation |
| 351 | `0x70da58` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 352 | `0x70da58` | **PTRSUB** | `(unique, 0x1000073b, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x70da58` | **PTRSUB** | `(unique, 0x1000074b, 8)` | `(unique, 0x1000073b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x70da58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000074b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x70da5c` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point inequality comparison |
| 356 | `0x70da60` | **CBRANCH** | `` | `(ram, 0x70da70, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 357 | `0x70da64` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100011a7, 8)` | Load value from memory address |
| 358 | `0x70da64` | **PTRSUB** | `(unique, 0x10000763, 8)` | `(register, 0x40a8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x70da64` | **CAST** | `(unique, 0x100011a7, 8)` | `(unique, 0x10000763, 8)` | Type cast without changing bit representation |
| 360 | `0x70da68` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point inequality comparison |
| 361 | `0x70da6c` | **CBRANCH** | `` | `(ram, 0x70db08, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 362 | `0x70da74` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 363 | `0x70da74` | **PTRSUB** | `(unique, 0x1000078b, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x70da74` | **PTRSUB** | `(unique, 0x1000079b, 8)` | `(unique, 0x1000078b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x70da74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000079b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x70da78` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100011af, 8)` | Load value from memory address |
| 367 | `0x70da78` | **PTRSUB** | `(unique, 0x100007b3, 8)` | `(register, 0x40a8, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x70da78` | **CAST** | `(unique, 0x100011af, 8)` | `(unique, 0x100007b3, 8)` | Type cast without changing bit representation |
| 369 | `0x70da80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100011b7, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 370 | `0x70da80` | **PTRSUB** | `(unique, 0x10000d6b, 8)` | `(register, 0x40a8, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x70da80` | **PTRSUB** | `(unique, 0x100007cb, 8)` | `(unique, 0x10000d6b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x70da80` | **CAST** | `(unique, 0x100011b7, 8)` | `(unique, 0x100007cb, 8)` | Type cast without changing bit representation |
| 373 | `0x70da84` | **PTRSUB** | `(unique, 0x10000f1f, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x70da84` | **PTRSUB** | `(unique, 0x10000f27, 8)` | `(unique, 0x10000f1f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x70da84` | **PTRSUB** | `(unique, 0x10000f2f, 8)` | `(unique, 0x10000f27, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x70da84` | **PTRSUB** | `(unique, 0x10000f37, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x70da84` | **PTRSUB** | `(unique, 0x10000f3f, 8)` | `(unique, 0x10000f37, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x70da84` | **PTRSUB** | `(unique, 0x10000f47, 8)` | `(unique, 0x10000f3f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x70da84` | **LOAD** | `(unique, 0x10000f4f, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f2f, 8)` | Load value from memory address |
| 380 | `0x70da84` | **LOAD** | `(unique, 0x10000f53, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f47, 8)` | Load value from memory address |
| 381 | `0x70da88` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (const, 0xd0, 1)` | Bitwise AND |
| 382 | `0x70da8c` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24900, 1), (const, 0x20, 1)` | Bitwise OR |
| 383 | `0x70da90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100011bf, 8), (register, 0x5000, 4)` | Store value to memory address |
| 384 | `0x70da90` | **PTRSUB** | `(unique, 0x1000080b, 8)` | `(register, 0x40a8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x70da90` | **CAST** | `(unique, 0x100011bf, 8)` | `(unique, 0x1000080b, 8)` | Type cast without changing bit representation |
| 386 | `0x70da94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f5f, 8), (unique, 0x100011c7, 4)` | Store value to memory address |
| 387 | `0x70da94` | **PTRSUB** | `(unique, 0x10000f57, 8)` | `(register, 0x40a8, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x70da94` | **PTRSUB** | `(unique, 0x10000f5f, 8)` | `(unique, 0x10000f57, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x70da94` | **PTRSUB** | `(unique, 0x10000f67, 8)` | `(register, 0x40a8, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x70da94` | **PTRSUB** | `(unique, 0x10000f6f, 8)` | `(unique, 0x10000f67, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x70da94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f6f, 8), (unique, 0x100011cb, 4)` | Store value to memory address |
| 392 | `0x70da94` | **CAST** | `(unique, 0x100011c7, 4)` | `(unique, 0x10000f4f, 4)` | Type cast without changing bit representation |
| 393 | `0x70da94` | **CAST** | `(unique, 0x100011cb, 4)` | `(unique, 0x10000f53, 4)` | Type cast without changing bit representation |
| 394 | `0x70da98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100011cf, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 395 | `0x70da98` | **PTRSUB** | `(unique, 0x10000843, 8)` | `(register, 0x40a8, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x70da98` | **CAST** | `(unique, 0x100011cf, 8)` | `(unique, 0x10000843, 8)` | Type cast without changing bit representation |
| 397 | `0x70da9c` | **LOAD** | `(unique, 0x100011d7, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 398 | `0x70da9c` | **PTRSUB** | `(unique, 0x1000085b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x70da9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000085b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x70da9c` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x100011d7, 8)` | Type cast without changing bit representation |
| 401 | `0x70daa0` | **BRANCH** | `` | `(ram, 0x70db08, 1)` | Unconditional jump to target address |
| 402 | `0x70daa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 403 | `0x70daa8` | **PTRSUB** | `(unique, 0x10000873, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x70daa8` | **PTRSUB** | `(unique, 0x10000883, 8)` | `(unique, 0x10000873, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x70daa8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000883, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x70daac` | **SUBPIECE** | `(unique, 0x10000156, 8)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 407 | `0x70dab0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f87, 8), (unique, 0x1000122f, 4)` | Store value to memory address |
| 408 | `0x70dab0` | **SUBPIECE** | `(unique, 0x10000156, 4)` | `(unique, 0x10000156, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 409 | `0x70dab0` | **SUBPIECE** | `(unique, 0x1000015a, 4)` | `(unique, 0x10000fa7, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 410 | `0x70dab0` | **PTRSUB** | `(unique, 0x10000f77, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x70dab0` | **PTRSUB** | `(unique, 0x10000f7f, 8)` | `(unique, 0x10000f77, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x70dab0` | **PTRSUB** | `(unique, 0x10000f87, 8)` | `(unique, 0x10000f7f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x70dab0` | **PTRSUB** | `(unique, 0x10000f8f, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x70dab0` | **PTRSUB** | `(unique, 0x10000f97, 8)` | `(unique, 0x10000f8f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x70dab0` | **PTRSUB** | `(unique, 0x10000f9f, 8)` | `(unique, 0x10000f97, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x70dab0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f9f, 8), (unique, 0x10001233, 4)` | Store value to memory address |
| 417 | `0x70dab0` | **INT_RIGHT** | `(unique, 0x10000fa7, 8)` | `(unique, 0x10001227, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 418 | `0x70dab0` | **CAST** | `(unique, 0x10001227, 8)` | `(unique, 0x10000156, 8)` | Type cast without changing bit representation |
| 419 | `0x70dab0` | **CAST** | `(unique, 0x1000122f, 4)` | `(unique, 0x10000156, 4)` | Type cast without changing bit representation |
| 420 | `0x70dab0` | **CAST** | `(unique, 0x10001233, 4)` | `(unique, 0x1000015a, 4)` | Type cast without changing bit representation |
| 421 | `0x70dab4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 422 | `0x70dab4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x70dab4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 424 | `0x70dab8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 425 | `0x70dab8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x70dab8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x70dab8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x70dad0` | **CALL** | `` | `(ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x1, 4), (const, 0...` | Direct function call |
| 429 | `0x70dad0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x70dad0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x70dad0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x70dadc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 433 | `0x70dadc` | **PTRSUB** | `(unique, 0x100008ab, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 434 | `0x70dadc` | **PTRSUB** | `(unique, 0x100008bb, 8)` | `(unique, 0x100008ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x70dadc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008bb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x70dae0` | **SUBPIECE** | `(unique, 0x1000015e, 8)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 437 | `0x70dae4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000fbf, 8), (unique, 0x10001127, 4)` | Store value to memory address |
| 438 | `0x70dae4` | **SUBPIECE** | `(unique, 0x1000015e, 4)` | `(unique, 0x1000015e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 439 | `0x70dae4` | **SUBPIECE** | `(unique, 0x10000162, 4)` | `(unique, 0x10000fdf, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 440 | `0x70dae4` | **PTRSUB** | `(unique, 0x10000faf, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 441 | `0x70dae4` | **PTRSUB** | `(unique, 0x10000fb7, 8)` | `(unique, 0x10000faf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x70dae4` | **PTRSUB** | `(unique, 0x10000fbf, 8)` | `(unique, 0x10000fb7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x70dae4` | **PTRSUB** | `(unique, 0x10000fc7, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x70dae4` | **PTRSUB** | `(unique, 0x10000fcf, 8)` | `(unique, 0x10000fc7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x70dae4` | **PTRSUB** | `(unique, 0x10000fd7, 8)` | `(unique, 0x10000fcf, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x70dae4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000fd7, 8), (unique, 0x1000112b, 4)` | Store value to memory address |
| 447 | `0x70dae4` | **INT_RIGHT** | `(unique, 0x10000fdf, 8)` | `(unique, 0x1000111f, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 448 | `0x70dae4` | **CAST** | `(unique, 0x1000111f, 8)` | `(unique, 0x1000015e, 8)` | Type cast without changing bit representation |
| 449 | `0x70dae4` | **CAST** | `(unique, 0x10001127, 4)` | `(unique, 0x1000015e, 4)` | Type cast without changing bit representation |
| 450 | `0x70dae4` | **CAST** | `(unique, 0x1000112b, 4)` | `(unique, 0x10000162, 4)` | Type cast without changing bit representation |
| 451 | `0x70dae8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x100001c2, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 452 | `0x70dae8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x100001c6, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 453 | `0x70dae8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x100001ca, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x70dae8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x100001ce, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 455 | `0x70daec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 456 | `0x70daec` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x70daec` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x70daec` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x70daec` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x70db04` | **CALL** | `` | `(ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x1, 4), (const, 0...` | Direct function call |
| 461 | `0x70db04` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x70db04` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x70db04` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x70db04` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x70db08` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 466 | `0x70db08` | **PTRSUB** | `(unique, 0x100008e3, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 467 | `0x70db08` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100008e3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x70db0c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100011df, 8)` | Load value from memory address |
| 469 | `0x70db0c` | **CAST** | `(unique, 0x100011df, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 470 | `0x70db10` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x80000000, 8)` | Bitwise OR |
| 471 | `0x70db14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100011e7, 8), (register, 0x4048, 8)` | Store value to memory address |
| 472 | `0x70db14` | **CAST** | `(unique, 0x100011e7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 473 | `0x70db18` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 474 | `0x70db18` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 475 | `0x70db18` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 476 | `0x70db18` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 477 | `0x70db18` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 478 | `0x70db18` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 479 | `0x70db18` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 480 | `0x70db18` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 481 | `0x70db2c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 482 | `0x70db2c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 483 | `0x70db2c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 484 | `0x70db2c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100011ef, 8)` | Return from current function |
| 485 | `0x70db2c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10001237, 8)` | Return from current function |
| 486 | `0x70db2c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000125f, 8)` | Return from current function |
| 487 | `0x70db2c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 488 | `0x70db2c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 489 | `0x70db2c` | **CAST** | `(unique, 0x100011ef, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 490 | `0x70db2c` | **CAST** | `(unique, 0x10001237, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 491 | `0x70db2c` | **CAST** | `(unique, 0x1000125f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 492 | `0x70db34` | **PTRSUB** | `(unique, 0x100008fb, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x70db34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100008fb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 494 | `0x70db38` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 495 | `0x70db40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffc8, 4)` | Store value to memory address |
| 496 | `0x70db40` | **PTRSUB** | `(unique, 0x1000091b, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 497 | `0x70db40` | **PTRSUB** | `(unique, 0x1000092b, 8)` | `(unique, 0x1000091b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 498 | `0x70db40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000092b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 499 | `0x70db48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000fef, 8), (stack, 0xffffffffffffffc...` | Store value to memory address |
| 500 | `0x70db48` | **PTRSUB** | `(unique, 0x10000fe7, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 501 | `0x70db48` | **PTRSUB** | `(unique, 0x10000fef, 8)` | `(unique, 0x10000fe7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 502 | `0x70db48` | **PTRSUB** | `(unique, 0x10000ff7, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 503 | `0x70db48` | **PTRSUB** | `(unique, 0x10000fff, 8)` | `(unique, 0x10000ff7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 504 | `0x70db48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000fff, 8), (stack, 0xffffffffffffffc...` | Store value to memory address |
| 505 | `0x70db4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000123f, 8)` | Load value from memory address |
| 506 | `0x70db4c` | **CAST** | `(unique, 0x1000123f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 507 | `0x70db50` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x10001247, 8)` | Load value from memory address |
| 508 | `0x70db50` | **CAST** | `(unique, 0x10001247, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 509 | `0x70db54` | **INT_OR** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Bitwise OR |
| 510 | `0x70db58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000124f, 8), (register, 0x4058, 8)` | Store value to memory address |
| 511 | `0x70db58` | **CAST** | `(unique, 0x1000124f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 512 | `0x70db5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001257, 8), (register, 0x4040, 8)` | Store value to memory address |
| 513 | `0x70db5c` | **CAST** | `(unique, 0x10001257, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 514 | `0x70db60` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 515 | `0x70db60` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x70db60` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x70db60` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x70db64` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 519 | `0x70db64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x70db68` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 521 | `0x70db68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 522 | `0x70db7c` | **CALL** | `` | `(ram, 0x324dc0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (uni...` | Direct function call |
| 523 | `0x70db7c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x70db7c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x70db7c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x70db84` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 527 | `0x70db88` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 528 | `0x70db88` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 529 | `0x70db8c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 530 | `0x70db90` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 531 | `0x70db94` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 532 | `0x70db98` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 533 | `0x70db98` | **CBRANCH** | `` | `(ram, 0x70dc34, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 534 | `0x70dba4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32a150, 8), (register, 0x4008, 8), (register, 0x4040, 8), (un...` | Direct function call |
| 535 | `0x70dba4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x70dba4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(register, 0x5000, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x70dba4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x5020, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x70dba4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0x5040, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x70dbb0` | **LOAD** | `(unique, 0x10001137, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 540 | `0x70dbb0` | **PTRSUB** | `(unique, 0x1000097b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 541 | `0x70dbb0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000097b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 542 | `0x70dbb0` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x10001137, 8)` | Type cast without changing bit representation |
| 543 | `0x70dbb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100001ce, 4)` | Store value to memory address |
| 544 | `0x70dbb4` | **PTRSUB** | `(unique, 0x10000993, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 545 | `0x70dbb4` | **PTRSUB** | `(unique, 0x100009a3, 8)` | `(unique, 0x10000993, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 546 | `0x70dbb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009a3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 547 | `0x70dbbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000100f, 8), (unique, 0x100001c6, 4)` | Store value to memory address |
| 548 | `0x70dbbc` | **PTRSUB** | `(unique, 0x10001007, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 549 | `0x70dbbc` | **PTRSUB** | `(unique, 0x1000100f, 8)` | `(unique, 0x10001007, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 550 | `0x70dbbc` | **PTRSUB** | `(unique, 0x10001017, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 551 | `0x70dbbc` | **PTRSUB** | `(unique, 0x1000101f, 8)` | `(unique, 0x10001017, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 552 | `0x70dbbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000101f, 8), (unique, 0x100001ca, 4)` | Store value to memory address |
| 553 | `0x70dbc4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c9b, 8)` | Load value from memory address |
| 554 | `0x70dbc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 555 | `0x70dbc4` | **PTRSUB** | `(unique, 0x100009cb, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 556 | `0x70dbc4` | **PTRSUB** | `(unique, 0x10000c9b, 8)` | `(unique, 0x100009cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 557 | `0x70dbc8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 558 | `0x70dbc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 559 | `0x70dbcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100001c2, 4)` | Store value to memory address |
| 560 | `0x70dbcc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 561 | `0x70dbd0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000db3, 8)` | Load value from memory address |
| 562 | `0x70dbd0` | **PTRSUB** | `(unique, 0x10000db3, 8)` | `(unique, 0x100009e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 563 | `0x70dbd0` | **PTRSUB** | `(unique, 0x100009e3, 8)` | `(register, 0x40a8, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 564 | `0x70dbd4` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(unique, 0x1000113f, 4), (register, 0x5040, 4)` | Floating-point inequality comparison |
| 565 | `0x70dbd4` | **CAST** | `(unique, 0x1000113f, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 566 | `0x70dbd8` | **CBRANCH** | `` | `(ram, 0x70dc08, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 567 | `0x70dbdc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a03, 8)` | Load value from memory address |
| 568 | `0x70dbdc` | **PTRSUB** | `(unique, 0x10000dcb, 8)` | `(register, 0x40a8, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 569 | `0x70dbdc` | **PTRSUB** | `(unique, 0x10000a03, 8)` | `(unique, 0x10000dcb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 570 | `0x70dbe0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 571 | `0x70dbe0` | **PTRSUB** | `(unique, 0x10000a3b, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 572 | `0x70dbe0` | **PTRSUB** | `(unique, 0x10000a4b, 8)` | `(unique, 0x10000a3b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 573 | `0x70dbe0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a4b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 574 | `0x70dbe4` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(unique, 0x10001143, 4), (register, 0x5040, 4)` | Floating-point inequality comparison |
| 575 | `0x70dbe4` | **CAST** | `(unique, 0x10001143, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 576 | `0x70dbe8` | **CBRANCH** | `` | `(ram, 0x70dc08, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 577 | `0x70dbec` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10001147, 8)` | Load value from memory address |
| 578 | `0x70dbec` | **PTRSUB** | `(unique, 0x10000deb, 8)` | `(register, 0x40a8, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 579 | `0x70dbec` | **PTRSUB** | `(unique, 0x10000a63, 8)` | `(unique, 0x10000deb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 580 | `0x70dbec` | **CAST** | `(unique, 0x10001147, 8)` | `(unique, 0x10000a63, 8)` | Type cast without changing bit representation |
| 581 | `0x70dbf0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 582 | `0x70dbf0` | **PTRSUB** | `(unique, 0x10000a9b, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 583 | `0x70dbf0` | **PTRSUB** | `(unique, 0x10000aab, 8)` | `(unique, 0x10000a9b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 584 | `0x70dbf0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000aab, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 585 | `0x70dbf4` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point inequality comparison |
| 586 | `0x70dbf8` | **CBRANCH** | `` | `(ram, 0x70dc08, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 587 | `0x70dbfc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000114f, 8)` | Load value from memory address |
| 588 | `0x70dbfc` | **PTRSUB** | `(unique, 0x10000ac3, 8)` | `(register, 0x40a8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 589 | `0x70dbfc` | **CAST** | `(unique, 0x1000114f, 8)` | `(unique, 0x10000ac3, 8)` | Type cast without changing bit representation |
| 590 | `0x70dc00` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point inequality comparison |
| 591 | `0x70dc04` | **CBRANCH** | `` | `(ram, 0x70db08, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 592 | `0x70dc08` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 593 | `0x70dc08` | **PTRSUB** | `(unique, 0x10000ae3, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 594 | `0x70dc08` | **PTRSUB** | `(unique, 0x10000af3, 8)` | `(unique, 0x10000ae3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 595 | `0x70dc08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000af3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 596 | `0x70dc0c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10001157, 8)` | Load value from memory address |
| 597 | `0x70dc0c` | **PTRSUB** | `(unique, 0x10000b0b, 8)` | `(register, 0x40a8, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 598 | `0x70dc0c` | **CAST** | `(unique, 0x10001157, 8)` | `(unique, 0x10000b0b, 8)` | Type cast without changing bit representation |
| 599 | `0x70dc14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000115f, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 600 | `0x70dc14` | **PTRSUB** | `(unique, 0x10000e2b, 8)` | `(register, 0x40a8, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 601 | `0x70dc14` | **PTRSUB** | `(unique, 0x10000b23, 8)` | `(unique, 0x10000e2b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 602 | `0x70dc14` | **CAST** | `(unique, 0x1000115f, 8)` | `(unique, 0x10000b23, 8)` | Type cast without changing bit representation |
| 603 | `0x70dc18` | **PTRSUB** | `(unique, 0x10001027, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 604 | `0x70dc18` | **PTRSUB** | `(unique, 0x1000102f, 8)` | `(unique, 0x10001027, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 605 | `0x70dc18` | **PTRSUB** | `(unique, 0x10001037, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 606 | `0x70dc18` | **PTRSUB** | `(unique, 0x1000103f, 8)` | `(unique, 0x10001037, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 607 | `0x70dc18` | **LOAD** | `(unique, 0x10001047, 4)` | `(const, 0x1b1, 4), (unique, 0x1000102f, 8)` | Load value from memory address |
| 608 | `0x70dc18` | **LOAD** | `(unique, 0x1000104b, 4)` | `(const, 0x1b1, 4), (unique, 0x1000103f, 8)` | Load value from memory address |
| 609 | `0x70dc1c` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (const, 0xd0, 1)` | Bitwise AND |
| 610 | `0x70dc20` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24900, 1), (const, 0x20, 1)` | Bitwise OR |
| 611 | `0x70dc24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001167, 8), (register, 0x5000, 4)` | Store value to memory address |
| 612 | `0x70dc24` | **PTRSUB** | `(unique, 0x10000b63, 8)` | `(register, 0x40a8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 613 | `0x70dc24` | **CAST** | `(unique, 0x10001167, 8)` | `(unique, 0x10000b63, 8)` | Type cast without changing bit representation |
| 614 | `0x70dc28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001057, 8), (unique, 0x1000116f, 4)` | Store value to memory address |
| 615 | `0x70dc28` | **PTRSUB** | `(unique, 0x1000104f, 8)` | `(register, 0x40a8, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 616 | `0x70dc28` | **PTRSUB** | `(unique, 0x10001057, 8)` | `(unique, 0x1000104f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 617 | `0x70dc28` | **PTRSUB** | `(unique, 0x1000105f, 8)` | `(register, 0x40a8, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 618 | `0x70dc28` | **PTRSUB** | `(unique, 0x10001067, 8)` | `(unique, 0x1000105f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 619 | `0x70dc28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001067, 8), (unique, 0x10001173, 4)` | Store value to memory address |
| 620 | `0x70dc28` | **CAST** | `(unique, 0x1000116f, 4)` | `(unique, 0x10001047, 4)` | Type cast without changing bit representation |
| 621 | `0x70dc28` | **CAST** | `(unique, 0x10001173, 4)` | `(unique, 0x1000104b, 4)` | Type cast without changing bit representation |
| 622 | `0x70dc2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001177, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 623 | `0x70dc2c` | **PTRSUB** | `(unique, 0x10000b9b, 8)` | `(register, 0x40a8, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 624 | `0x70dc2c` | **CAST** | `(unique, 0x10001177, 8)` | `(unique, 0x10000b9b, 8)` | Type cast without changing bit representation |
| 625 | `0x70dc30` | **BRANCH** | `` | `(ram, 0x70db08, 1)` | Unconditional jump to target address |
| 626 | `0x70dc48` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x319820, 8), (register, 0x4008, 8), (register, 0x4040, 8), (un...` | Direct function call |
| 627 | `0x70dc48` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x478, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x70dc48` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(register, 0x5000, 4), (const, 0x478, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x70dc48` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x5020, 4), (const, 0x478, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x70dc48` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0x5040, 4), (const, 0x478, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x70dc4c` | **CBRANCH** | `` | `(ram, 0x70dbac, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 632 | `0x70dc4c` | **MULTIEQUAL** | `(unique, 0x100001c2, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 633 | `0x70dc4c` | **MULTIEQUAL** | `(unique, 0x100001c6, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 634 | `0x70dc4c` | **MULTIEQUAL** | `(unique, 0x100001ca, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 635 | `0x70dc4c` | **MULTIEQUAL** | `(unique, 0x100001ce, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 636 | `0x70dc4c` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 637 | `0x70dc50` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 638 | `0x70dc50` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 639 | `0x70dc54` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 640 | `0x70dc54` | **CBRANCH** | `` | `(ram, 0x70dc6c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 641 | `0x70dc5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100001ce, 4)` | Store value to memory address |
| 642 | `0x70dc5c` | **PTRSUB** | `(unique, 0x10000bbb, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 643 | `0x70dc5c` | **PTRSUB** | `(unique, 0x10000bcb, 8)` | `(unique, 0x10000bbb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 644 | `0x70dc5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000bcb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 645 | `0x70dc64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001077, 8), (unique, 0x100001c6, 4)` | Store value to memory address |
| 646 | `0x70dc64` | **PTRSUB** | `(unique, 0x1000106f, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 647 | `0x70dc64` | **PTRSUB** | `(unique, 0x10001077, 8)` | `(unique, 0x1000106f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 648 | `0x70dc64` | **PTRSUB** | `(unique, 0x1000107f, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 649 | `0x70dc64` | **PTRSUB** | `(unique, 0x10001087, 8)` | `(unique, 0x1000107f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 650 | `0x70dc64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001087, 8), (unique, 0x100001ca, 4)` | Store value to memory address |
| 651 | `0x70dc68` | **BRANCH** | `` | `(ram, 0x70dae8, 1)` | Unconditional jump to target address |
| 652 | `0x70dc6c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 653 | `0x70dc6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 654 | `0x70dc70` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 655 | `0x70dc74` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 656 | `0x70dc88` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x319820, 8), (register, 0x4008, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 657 | `0x70dc88` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x100001c2, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x70dc88` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x100001c6, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x70dc88` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x100001ca, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x70dc88` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x100001ce, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x70dc8c` | **CBRANCH** | `` | `(ram, 0x70dca4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 662 | `0x70dc94` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x33c, 4)` | Direct copy/assignment of a value |
| 663 | `0x70dc98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffbc, 4)` | Store value to memory address |
| 664 | `0x70dc98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 665 | `0x70dca0` | **BRANCH** | `` | `(ram, 0x70dcac, 1)` | Unconditional jump to target address |
| 666 | `0x70dca8` | **COPY** | `(register, 0x4008, 4)` | `(const, 0xcb, 4)` | Direct copy/assignment of a value |
| 667 | `0x70dcac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffc8, 4)` | Store value to memory address |
| 668 | `0x70dcac` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 669 | `0x70dcac` | **PTRSUB** | `(unique, 0x10000c0b, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 670 | `0x70dcac` | **PTRSUB** | `(unique, 0x10000c1b, 8)` | `(unique, 0x10000c0b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 671 | `0x70dcac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c1b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 672 | `0x70dcb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001097, 8), (stack, 0xffffffffffffffc...` | Store value to memory address |
| 673 | `0x70dcb4` | **PTRSUB** | `(unique, 0x1000108f, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 674 | `0x70dcb4` | **PTRSUB** | `(unique, 0x10001097, 8)` | `(unique, 0x1000108f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 675 | `0x70dcb4` | **PTRSUB** | `(unique, 0x1000109f, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 676 | `0x70dcb4` | **PTRSUB** | `(unique, 0x100010a7, 8)` | `(unique, 0x1000109f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 677 | `0x70dcb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100010a7, 8), (stack, 0xffffffffffffffc...` | Store value to memory address |
| 678 | `0x70dcc0` | **CALL** | `(unique, 0x1000112f, 8)` | `(ram, 0x70cf88, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 679 | `0x70dcc0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x70dcc0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x70dcc0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x70dcc0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x70dcc0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000112f, 8)` | Type cast without changing bit representation |
| 684 | `0x70dcc8` | **BRANCH** | `` | `(ram, 0x70db08, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_SLESS | Signed integer less-than (<) |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| FLOAT_LESS | Floating-point less-than |
| STORE | Store value to memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 363 | 3718 | 3355 |
| CVar23 | (VARIABLE, 0x0, 12) | ? | — | 553 | 3188 | 2635 |
| CVar23 | (VARIABLE, 0x0, 12) | ? | — | 706 | 3186 | 2480 |
| CVar23 | (VARIABLE, 0x0, 12) | ? | — | 211 | 3187 | 2976 |
| CVar23 | (VARIABLE, 0x0, 12) | ? | — | 161 | 1211 | 1050 |
| uVar18 | (register, 0x5020, 8) | ? | — | 635 | 4036 | 3401 |
| uVar18 | (register, 0x5020, 8) | ? | — | 293 | 4075 | 3782 |
| fVar17 | (register, 0x5020, 4) | ? | — | 655 | 660 | 5 |
| fVar17 | (register, 0x5020, 4) | ? | — | 313 | 318 | 5 |
| fVar17 | (register, 0x5040, 4) | ? | — | 925 | 3085 | 2160 |
| fVar16 | (register, 0x5000, 4) | ? | — | 644 | 665 | 21 |
| fVar16 | (register, 0x5000, 4) | ? | — | 931 | 3109 | 2178 |
| fVar16 | (register, 0x5000, 4) | ? | — | 719 | 3051 | 2332 |
| fVar16 | (register, 0x5000, 4) | ? | — | 302 | 323 | 21 |
| fVar16 | (register, 0x5000, 4) | ? | — | 405 | 420 | 15 |
| pCVar15 | (register, 0x4050, 8) | ? | — | 221 | 3528 | 3307 |
| pCVar15 | (register, 0x4058, 8) | ? | — | 563 | 3607 | 3044 |
| this | (register, 0x4000, 8) | ? | — | 464 | 3980 | 3516 |
| uVar22 | (register, 0x5060, 8) | ? | — | 640 | 4037 | 3397 |
| uVar22 | (register, 0x5060, 8) | ? | — | 298 | 4076 | 3778 |
| uVar21 | (register, 0x5044, 4) | ? | — | 3932 | 4087 | 155 |
| uVar20 | (register, 0x5040, 4) | ? | — | 3931 | 4086 | 155 |
| fVar19 | (register, 0x5024, 4) | ? | — | 656 | 661 | 5 |
| fVar19 | (register, 0x5024, 4) | ? | — | 314 | 319 | 5 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 1070 | 2101 | 1031 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 2101 | 4041 | 1940 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 532 | 3859 | 3327 |
| pCVar11 | (register, 0x40a8, 8) | ? | — | 2101 | 3856 | 1755 |
| pCVar11 | (register, 0x40a8, 8) | ? | — | 2101 | 4053 | 1952 |
| pCVar11 | (register, 0x40a8, 8) | ? | — | 2101 | 4067 | 1966 |
| pCVar11 | (register, 0x40a8, 8) | ? | — | 2101 | 4042 | 1941 |
| this_00 | (register, 0x4000, 8) | ? | — | 47 | 51 | 4 |
| uVar10 | (register, 0x4000, 4) | ? | — | 464 | 1736 | 1272 |
| iVar9 | (register, 0x4000, 4) | ? | — | 83 | 198 | 115 |
| iVar9 | (register, 0x4008, 4) | ? | — | 1131 | 3134 | 2003 |
| iVar9 | (register, 0x4008, 4) | ? | — | 3132 | 3134 | 2 |
| iVar9 | (register, 0x4008, 4) | ? | — | 3133 | 3134 | 1 |
| uVar14 | (register, 0x4040, 8) | ? | — | 494 | 497 | 3 |
| pCVar13 | (register, 0x4040, 8) | ? | — | 230 | 3527 | 3297 |
| pCVar13 | (register, 0x4048, 8) | ? | — | 572 | 3606 | 3034 |
| pCVar12 | (register, 0x4008, 8) | ? | — | 219 | 3520 | 3301 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 561 | 3599 | 3038 |
| this_01 | (register, 0x4000, 8) | ? | — | 503 | 3862 | 3359 |
| pCVar4 | (unique, 0x3b500, 8) | ? | — | 1362 | 3615 | 2253 |
| pCVar4 | (unique, 0x3b500, 8) | ? | — | 1358 | 3536 | 2178 |
| pCVar4 | (unique, 0x100010af, 8) | ? | — | 1358 | 4024 | 2666 |
| pCVar4 | (unique, 0x100010b7, 8) | ? | — | 1358 | 4025 | 2667 |
| pCVar4 | (unique, 0x100010bf, 8) | ? | — | 1362 | 4026 | 2664 |
| pCVar4 | (unique, 0x100010c7, 8) | ? | — | 1362 | 4027 | 2665 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 1364 | 3610 | 2246 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 1363 | 3531 | 2168 |
| pCVar3 | (unique, 0x100010cf, 8) | ? | — | 1363 | 4028 | 2665 |
| pCVar3 | (unique, 0x100010d7, 8) | ? | — | 1363 | 4029 | 2666 |
| pCVar3 | (unique, 0x100010df, 8) | ? | — | 1364 | 4030 | 2666 |
| pCVar3 | (unique, 0x100010e7, 8) | ? | — | 1364 | 4031 | 2667 |
| puVar2 | (unique, 0x23700, 8) | ? | — | 3714 | 4069 | 355 |
| puVar2 | (unique, 0x23700, 8) | ? | — | 3717 | 4084 | 367 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 3728 | 4021 | 293 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 519 | 3989 | 3470 |
| bVar8 | (register, 0x4000, 1) | ? | — | 51 | 56 | 5 |
| bVar8 | (register, 0x4000, 1) | ? | — | 1149 | 3485 | 2336 |
| bVar8 | (register, 0x4000, 1) | ? | — | 1144 | 3485 | 2341 |
| bVar8 | (register, 0x4000, 1) | ? | — | 904 | 3485 | 2581 |
| bVar8 | (register, 0x4000, 1) | ? | — | 1106 | 1111 | 5 |
| bVar8 | (register, 0x4000, 1) | ? | — | 363 | 373 | 10 |
| RVar7 | (unique, 0x10000f53, 4) | ? | — | 3959 | 4065 | 106 |
| RVar7 | (unique, 0x1000104b, 4) | ? | — | 4004 | 4051 | 47 |
| RVar6 | (unique, 0x10000f4f, 4) | ? | — | 3958 | 4064 | 106 |
| RVar6 | (unique, 0x10001047, 4) | ? | — | 4003 | 4050 | 47 |
| bVar5 | (unique, 0x4a100, 1) | ? | — | 1033 | 3115 | 2082 |
| bVar5 | (unique, 0x4a100, 1) | ? | — | 838 | 3057 | 2219 |
| local_40 | (unique, 0x100001c6, 4) | ? | — | 920 | 3481 | 2561 |
| local_40 | (register, 0x5000, 4) | ? | — | 1207 | 3218 | 2011 |
| local_40 | (register, 0x5000, 4) | ? | — | 1215 | 3216 | 2001 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 3194 | 3194 | 0 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 3194 | 3218 | 24 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 405 | 3210 | 2805 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 3210 | 3210 | 0 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 3203 | 3203 | 0 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 3205 | 3218 | 13 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 3205 | 3206 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 3206 | 3206 | 0 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 3201 | 3216 | 15 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 3201 | 3202 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 3202 | 3202 | 0 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 3208 | 3209 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 3209 | 3209 | 0 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 3198 | 3481 | 283 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 3197 | 3481 | 284 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1127 | 3200 | 2073 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 3200 | 3200 | 0 |
| local_44 | (unique, 0x100001c2, 4) | ? | — | 937 | 3480 | 2543 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 3159 | 3184 | 25 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 3159 | 3184 | 25 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 3160 | 3184 | 24 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 3160 | 3161 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 3161 | 3181 | 20 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 3166 | 3181 | 15 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 3166 | 3167 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 3167 | 3167 | 0 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 874 | 3163 | 2289 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 3163 | 3480 | 317 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 3162 | 3480 | 318 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1117 | 3165 | 2048 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 3165 | 3165 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexGoToCarDoorAndStandStill * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexGoToCarDoorAndStandStill * | (register, 0x4000, 8) |
| pCVar11 | CTaskSimpleStandStill * | (register, 0x4000, 8) |
| pCVar11 | CTaskSimpleStandStill * | (register, 0x4000, 8) |
| pCVar11 | CTaskSimpleStandStill * | (register, 0x4000, 8) |
| this_00 | CPed * | (register, 0x4000, 8) |
| this_01 | CTaskSimpleGoToPoint * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar11 | (register, 0x40a8, 8) | 0x70db08 | COPY@0x70db18 |
| iVar9 | (register, 0x4008, 4) | 0x70dcac | CALL@0x70dcc0 |
| pCVar4 | (unique, 0x3b500, 8) | 0x70d9c4 | PTRSUB@0x70d9cc, PTRSUB@0x70d9d4 |
| pCVar4 | (unique, 0x3b500, 8) | 0x70d8b4 | PTRSUB@0x70d8bc, PTRSUB@0x70d8c4 |
| pCVar3 | (unique, 0x3b500, 8) | 0x70d9b8 | PTRSUB@0x70d9c8, PTRSUB@0x70d9d0 |
| pCVar3 | (unique, 0x3b500, 8) | 0x70d8a8 | PTRSUB@0x70d8b8, PTRSUB@0x70d8c0 |
| bVar8 | (register, 0x4000, 1) | 0x70dc4c | CBRANCH@0x70dc4c |
| local_40 | (unique, 0x100001c6, 4) | 0x70dc4c | STORE@0x70dc64, MULTIEQUAL@0x70dae8, INDIRECT@0x70dc88, STORE@0x70dbbc |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x70dab4 | INDIRECT@0x70dab8 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x70dae8 | INDIRECT@0x70daec |
| local_44 | (unique, 0x100001c2, 4) | 0x70dc4c | MULTIEQUAL@0x70dae8, INDIRECT@0x70dc88, STORE@0x70dbcc |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x70d824 | INDIRECT@0x70d830 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x70dae8 | INDIRECT@0x70daec |

### SSA Def-Use Graph

Nodes: 105 | Edges: 371

## Decompiler AST

Nodes: 1428 | Edges: 1427

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x70d7d0 | — |
| block_1 | BlockNode | B1 | 0x70d858 | — |
| block_2 | BlockNode | B2 | 0x70d7f4 | — |
| block_3 | BlockNode | B3 | 0x70d800 | — |
| block_4 | BlockNode | B4 | 0x70d808 | — |
| block_5 | BlockNode | B5 | 0x70d810 | — |
| block_6 | BlockNode | B6 | 0x70d824 | — |
| block_7 | BlockNode | B7 | 0x70d860 | — |
| block_8 | BlockNode | B8 | 0x70d868 | — |
| block_9 | BlockNode | B9 | 0x70d988 | — |
| block_10 | BlockNode | B10 | 0x70d9b8 | — |
| block_11 | BlockNode | B11 | 0x70d9b8 | — |
| block_12 | BlockNode | B12 | 0x70d9c4 | — |
| block_13 | BlockNode | B13 | 0x70d9c4 | — |
| block_14 | BlockNode | B14 | 0x70dad8 | — |
| block_15 | BlockNode | B15 | 0x70da00 | — |
| block_16 | BlockNode | B16 | 0x70db84 | — |
| block_17 | BlockNode | B17 | 0x70dc34 | — |
| block_18 | BlockNode | B18 | 0x70db9c | — |
| block_19 | BlockNode | B19 | 0x70dc4c | — |
| block_20 | BlockNode | B20 | 0x70dc50 | — |
| block_21 | BlockNode | B21 | 0x70dc58 | — |
| block_22 | BlockNode | B22 | 0x70dae8 | — |
| block_23 | BlockNode | B23 | 0x70dc6c | — |
| block_24 | BlockNode | B24 | 0x70dca4 | — |
| block_25 | BlockNode | B25 | 0x70dc90 | — |
| block_26 | BlockNode | B26 | 0x70dcac | — |
| block_27 | BlockNode | B27 | 0x70dbac | — |
| block_28 | BlockNode | B28 | 0x70dbdc | — |
| block_29 | BlockNode | B29 | 0x70dbec | — |
| block_30 | BlockNode | B30 | 0x70dbfc | — |
| block_31 | BlockNode | B31 | 0x70dc08 | — |
| block_32 | BlockNode | B32 | 0x70da08 | — |
| block_33 | BlockNode | B33 | 0x70da44 | — |
| block_34 | BlockNode | B34 | 0x70da54 | — |
| block_35 | BlockNode | B35 | 0x70da64 | — |
| block_36 | BlockNode | B36 | 0x70da70 | — |
| block_37 | BlockNode | B37 | 0x70db08 | — |
| block_38 | BlockNode | B38 | 0x70d870 | — |
| block_39 | BlockNode | B39 | 0x70db18 | — |
| block_40 | BlockNode | B40 | 0x70d878 | — |
| block_41 | BlockNode | B41 | 0x70d8a8 | — |
| block_42 | BlockNode | B42 | 0x70d8a8 | — |
| block_43 | BlockNode | B43 | 0x70d8b4 | — |
| block_44 | BlockNode | B44 | 0x70d8b4 | — |
| block_45 | BlockNode | B45 | 0x70daa4 | — |
| block_46 | BlockNode | B46 | 0x70dab4 | — |
| block_47 | BlockNode | B47 | 0x70d8f0 | — |
| block_48 | BlockNode | B48 | 0x70db18 | — |
| block_49 | BlockNode | B49 | 0x70d904 | — |
| block_50 | BlockNode | B50 | 0x70d93c | — |
| block_51 | BlockNode | B51 | 0x70d840 | — |
| block_52 | BlockNode | B52 | 0x70d84c | — |
| block_53 | BlockNode | B53 | 0x70db18 | — |
| block_54 | BlockNode | B54 | 0x70d968 | — |
| block_55 | BlockNode | B55 | 0x70d970 | — |
| block_56 | BlockNode | B56 | 0x70d980 | — |
| stmt_0 | StmtNode | load | 0x70d7e8 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x70d7e8 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x70d7f0 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x70d7f0 | 3 |
| expr_7 | ExprNode | None (ram, 0x70d858, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x70d7f4 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x70d7f4 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x720, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x70d7f8 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x6, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x70d7fc | 7 |
| expr_15 | ExprNode | None (ram, 0x70d824, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | load | 0x70d800 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x70d800 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5a0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x70d804 | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x70d804 | 11 |
| expr_23 | ExprNode | None (ram, 0x70d824, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | call | 0x70d808 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x70d808 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x33, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x70d808 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x33, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x70d808 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x33, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x70d808 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x33, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x70d80c | 17 |
| expr_35 | ExprNode | None (ram, 0x70d824, 1), (register, 0x4000, 1) | — | — |
| stmt_36 | StmtNode | load | 0x70d810 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x70d810 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_40 | StmtNode | load | 0x70d814 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x70d814 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5a0, 8) | — | — |
| stmt_44 | StmtNode | load | 0x70d818 | 22 |
| expr_45 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x70d818 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x54c, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x70d81c | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x3f, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x70d820 | 25 |
| expr_51 | ExprNode | None (ram, 0x70dab4, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | load | 0x70d824 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x70d824 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_56 | StmtNode | assignment | 0x70d824 | 28 |
| expr_57 | ExprNode | (unique, 0x10000203, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x70d824 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000203, 8), (const, 0x10, 8) | — | — |
| stmt_60 | StmtNode | load | 0x70d828 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000021b, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x70d828 | 31 |
| expr_63 | ExprNode | (unique, 0x1000021b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | load | 0x70d82c | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x70d82c | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | call | 0x70d830 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x70d830 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x53, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x70d83c | 36 |
| expr_73 | ExprNode | (unique, 0x2800, 1) (register, 0x4000, 4), (const, 0x33c, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x70d83c | 37 |
| expr_75 | ExprNode | None (ram, 0x70d860, 1), (unique, 0x2800, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x70d840 | 38 |
| expr_77 | ExprNode | (unique, 0x78c00, 4) (register, 0x4000, 4), (const, 0xca, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x70d844 | 39 |
| expr_79 | ExprNode | (register, 0x105, 1) (const, 0x1, 4), (unique, 0x78c00, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x70d848 | 40 |
| expr_81 | ExprNode | None (ram, 0x70d968, 1), (register, 0x105, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x70d84c | 41 |
| expr_83 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x32a, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x70d850 | 42 |
| expr_85 | ExprNode | None (ram, 0x70d968, 1), (register, 0x108, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x70d860 | 43 |
| expr_87 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x33c, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x70d864 | 44 |
| expr_89 | ExprNode | None (ram, 0x70d968, 1), (register, 0x108, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x70d868 | 45 |
| expr_91 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x384, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x70d86c | 46 |
| expr_93 | ExprNode | None (ram, 0x70d988, 1), (register, 0x108, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x70d870 | 47 |
| expr_95 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x389, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x70d874 | 48 |
| expr_97 | ExprNode | None (ram, 0x70db18, 1), (register, 0x108, 1) | — | — |
| stmt_98 | StmtNode | load | 0x70d878 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x70d878 | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_102 | StmtNode | load | 0x70d87c | 51 |
| expr_103 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x70d87c | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_106 | StmtNode | call | 0x70d880 | 53 |
| expr_107 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x3218b0, 8), (register, 0x4000, 8), (unique, 0x48f... | — | — |
| stmt_108 | StmtNode | assignment | 0x70d880 | 54 |
| expr_109 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x70d880 | 55 |
| expr_111 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x70d880 | 56 |
| expr_113 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | load | 0x70d88c | 57 |
| expr_115 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x70d88c | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_118 | StmtNode | load | 0x70d890 | 59 |
| expr_119 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x70d890 | 60 |
| expr_121 | ExprNode | (unique, 0x1000023b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x70d890 | 61 |
| expr_123 | ExprNode | (unique, 0x1000024b, 8) (unique, 0x1000023b, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x70d890 | 62 |
| expr_125 | ExprNode | (unique, 0x1000025b, 8) (unique, 0x1000024b, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x70d890 | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000025b, 8), (const, 0x18, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x70d894 | 64 |
| expr_129 | ExprNode | (unique, 0x10000273, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x70d894 | 65 |
| expr_131 | ExprNode | (unique, 0x10000283, 8) (unique, 0x10000273, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x70d894 | 66 |
| expr_133 | ExprNode | (unique, 0x10000293, 8) (unique, 0x10000283, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x70d894 | 67 |
| expr_135 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000293, 8), (const, 0x8, 8) | — | — |
| stmt_136 | StmtNode | load | 0x70d898 | 68 |
| expr_137 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x70d898 | 69 |
| expr_139 | ExprNode | (unique, 0x100002ab, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x70d898 | 70 |
| expr_141 | ExprNode | (unique, 0x100002bb, 8) (unique, 0x100002ab, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x70d898 | 71 |
| expr_143 | ExprNode | (unique, 0x100002cb, 8) (unique, 0x100002bb, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x70d898 | 72 |
| expr_145 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002cb, 8), (const, 0x18, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x70d89c | 73 |
| expr_147 | ExprNode | (unique, 0x100002e3, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x70d89c | 74 |
| expr_149 | ExprNode | (unique, 0x100002f3, 8) (unique, 0x100002e3, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x70d89c | 75 |
| expr_151 | ExprNode | (unique, 0x10000303, 8) (unique, 0x100002f3, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x70d89c | 76 |
| expr_153 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000303, 8), (const, 0x8, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x70d8a0 | 77 |
| expr_155 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x70d8a4 | 78 |
| expr_157 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_158 | StmtNode | branch | 0x70d8a8 | 79 |
| expr_159 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x70d8a8 | 80 |
| expr_161 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100010cf, 8), (unique, 0x100010d7, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x70d8a8 | 81 |
| expr_163 | ExprNode | (unique, 0x100010cf, 8) (unique, 0x23700, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x70d8a8 | 82 |
| expr_165 | ExprNode | (unique, 0x100010d7, 8) (unique, 0x100011f7, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x70d8a8 | 83 |
| expr_167 | ExprNode | (unique, 0x100011f7, 8) (unique, 0x23700, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x70d8ac | 84 |
| expr_169 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x70d8b0 | 85 |
| expr_171 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | branch | 0x70d8b4 | 86 |
| expr_173 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x70d8b4 | 87 |
| expr_175 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100010af, 8), (unique, 0x100010b7, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x70d8b4 | 88 |
| expr_177 | ExprNode | (unique, 0x100010af, 8) (unique, 0x23700, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x70d8b4 | 89 |
| expr_179 | ExprNode | (unique, 0x100010b7, 8) (unique, 0x100011ff, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x70d8b4 | 90 |
| expr_181 | ExprNode | (unique, 0x100011ff, 8) (unique, 0x23700, 8) | — | — |
| stmt_182 | StmtNode | load | 0x70d8b8 | 91 |
| expr_183 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000cc3, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x70d8b8 | 92 |
| expr_185 | ExprNode | (unique, 0x1000032b, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x70d8b8 | 93 |
| expr_187 | ExprNode | (unique, 0x10000c43, 8) (unique, 0x1000032b, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x70d8b8 | 94 |
| expr_189 | ExprNode | (unique, 0x10000cc3, 8) (unique, 0x10000c43, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | load | 0x70d8bc | 95 |
| expr_191 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000ccb, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x70d8bc | 96 |
| expr_193 | ExprNode | (unique, 0x10000333, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x70d8bc | 97 |
| expr_195 | ExprNode | (unique, 0x10000c4b, 8) (unique, 0x10000333, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x70d8bc | 98 |
| expr_197 | ExprNode | (unique, 0x10000ccb, 8) (unique, 0x10000c4b, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | load | 0x70d8c0 | 99 |
| expr_199 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0x10001207, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x70d8c0 | 100 |
| expr_201 | ExprNode | (unique, 0x1000033b, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x70d8c0 | 101 |
| expr_203 | ExprNode | (unique, 0x1000034b, 8) (unique, 0x1000033b, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x70d8c0 | 102 |
| expr_205 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000034b, 8), (const, 0x4, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x70d8c0 | 103 |
| expr_207 | ExprNode | (unique, 0x10001207, 8) (unique, 0xcb00, 8) | — | — |
| stmt_208 | StmtNode | load | 0x70d8c4 | 104 |
| expr_209 | ExprNode | (register, 0x5060, 8) (const, 0x1b1, 4), (unique, 0x1000120f, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x70d8c4 | 105 |
| expr_211 | ExprNode | (unique, 0x10000363, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x70d8c4 | 106 |
| expr_213 | ExprNode | (unique, 0x10000373, 8) (unique, 0x10000363, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x70d8c4 | 107 |
| expr_215 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000373, 8), (const, 0x4, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x70d8c4 | 108 |
| expr_217 | ExprNode | (unique, 0x1000120f, 8) (unique, 0xcb00, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x70d8c8 | 109 |
| expr_219 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_220 | StmtNode | load | 0x70d8cc | 110 |
| expr_221 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x70d8cc | 111 |
| expr_223 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x70d8d0 | 112 |
| expr_225 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x70d8d0 | 113 |
| expr_227 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5064, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x70d8d0 | 114 |
| expr_229 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 8), (const, 0x0, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x70d8d0 | 115 |
| expr_231 | ExprNode | (register, 0x5024, 4) (unique, 0x10000e77, 8), (const, 0x0, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x70d8d0 | 116 |
| expr_233 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 8), (const, 0x0, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x70d8d0 | 117 |
| expr_235 | ExprNode | (register, 0x5064, 4) (unique, 0x10000e7f, 8), (const, 0x0, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x70d8d0 | 118 |
| expr_237 | ExprNode | (unique, 0x10000e77, 8) (unique, 0x10001217, 8), (const, 0x20, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x70d8d0 | 119 |
| expr_239 | ExprNode | (unique, 0x10000e7f, 8) (unique, 0x1000121f, 8), (const, 0x20, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x70d8d0 | 120 |
| expr_241 | ExprNode | (unique, 0x10001217, 8) (register, 0x5020, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x70d8d0 | 121 |
| expr_243 | ExprNode | (unique, 0x1000121f, 8) (register, 0x5060, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x70d8d4 | 122 |
| expr_245 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x70d8d4 | 123 |
| expr_247 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x70d8d8 | 124 |
| expr_249 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x70d8d8 | 125 |
| expr_251 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x70d8e0 | 126 |
| expr_253 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x70d8e4 | 127 |
| expr_255 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x70d8e8 | 128 |
| expr_257 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_258 | StmtNode | branch | 0x70d8ec | 129 |
| expr_259 | ExprNode | None (ram, 0x70daa4, 1), (register, 0x100, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x70d8f0 | 130 |
| expr_261 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_262 | StmtNode | call | 0x70d8f8 | 131 |
| expr_263 | ExprNode | (register, 0x4000, 1) (ram, 0x329530, 8), (register, 0x4008, 8), (register, 0... | — | — |
| stmt_264 | StmtNode | assignment | 0x70d8f8 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffffc0, 4) (register, 0x5000, 4), (const, 0x16b, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x70d8f8 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffffc4, 4) (register, 0x5020, 4), (const, 0x16b, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x70d8f8 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffffc8, 4) (register, 0x5040, 4), (const, 0x16b, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x70d8fc | 135 |
| expr_271 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x70d900 | 136 |
| expr_273 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_274 | StmtNode | branch | 0x70d900 | 137 |
| expr_275 | ExprNode | None (ram, 0x70db30, 1), (unique, 0x30c00, 1) | — | — |
| stmt_276 | StmtNode | load | 0x70d904 | 138 |
| expr_277 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000c53, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x70d904 | 139 |
| expr_279 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x70d904 | 140 |
| expr_281 | ExprNode | (unique, 0x100003ab, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x70d904 | 141 |
| expr_283 | ExprNode | (unique, 0x10000c53, 8) (unique, 0x100003ab, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x70d90c | 142 |
| expr_285 | ExprNode | (unique, 0x10000e87, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x70d90c | 143 |
| expr_287 | ExprNode | (unique, 0x10000e8f, 8) (unique, 0x10000e87, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x70d90c | 144 |
| expr_289 | ExprNode | (unique, 0x10000e97, 8) (unique, 0x10000e8f, 8), (const, 0x4, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x70d90c | 145 |
| expr_291 | ExprNode | (unique, 0x10000e9f, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x70d90c | 146 |
| expr_293 | ExprNode | (unique, 0x10000ea7, 8) (unique, 0x10000e9f, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x70d90c | 147 |
| expr_295 | ExprNode | (unique, 0x10000eaf, 8) (unique, 0x10000ea7, 8), (const, 0x8, 8) | — | — |
| stmt_296 | StmtNode | load | 0x70d90c | 148 |
| expr_297 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000e97, 8) | — | — |
| stmt_298 | StmtNode | load | 0x70d90c | 149 |
| expr_299 | ExprNode | (register, 0x5044, 4) (const, 0x1b1, 4), (unique, 0x10000eaf, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x70d91c | 150 |
| expr_301 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (stack, 0xffffffffffffffc0, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x70d920 | 151 |
| expr_303 | ExprNode | (register, 0x5020, 4) (unique, 0x10001267, 4), (stack, 0xffffffffffffffc4, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x70d920 | 152 |
| expr_305 | ExprNode | (register, 0x5024, 4) (unique, 0x1000126b, 4), (stack, 0xffffffffffffffc8, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x70d920 | 153 |
| expr_307 | ExprNode | (unique, 0x10001267, 4) (register, 0x5040, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x70d920 | 154 |
| expr_309 | ExprNode | (unique, 0x1000126b, 4) (register, 0x5044, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x70d924 | 155 |
| expr_311 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x70d924 | 156 |
| expr_313 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x70d928 | 157 |
| expr_315 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x70d928 | 158 |
| expr_317 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x70d930 | 159 |
| expr_319 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x70d938 | 160 |
| expr_321 | ExprNode | (unique, 0x2b00, 1) (const, 0x3c23d70b, 4), (register, 0x5000, 4) | — | — |
| stmt_322 | StmtNode | branch | 0x70d938 | 161 |
| expr_323 | ExprNode | None (ram, 0x70d980, 1), (unique, 0x2b00, 1) | — | — |
| stmt_324 | StmtNode | store | 0x70d948 | 162 |
| expr_325 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffc8, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x70d948 | 163 |
| expr_327 | ExprNode | (unique, 0x100003db, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x70d948 | 164 |
| expr_329 | ExprNode | (unique, 0x100003eb, 8) (unique, 0x100003db, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x70d948 | 165 |
| expr_331 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003eb, 8), (const, 0x8, 8) | — | — |
| stmt_332 | StmtNode | store | 0x70d950 | 166 |
| expr_333 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000ebf, 8), (stack, 0xffffffffffffffc0, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x70d950 | 167 |
| expr_335 | ExprNode | (unique, 0x10000eb7, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x70d950 | 168 |
| expr_337 | ExprNode | (unique, 0x10000ebf, 8) (unique, 0x10000eb7, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x70d950 | 169 |
| expr_339 | ExprNode | (unique, 0x10000ec7, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x70d950 | 170 |
| expr_341 | ExprNode | (unique, 0x10000ecf, 8) (unique, 0x10000ec7, 8), (const, 0x4, 8) | — | — |
| stmt_342 | StmtNode | store | 0x70d950 | 171 |
| expr_343 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000ecf, 8), (stack, 0xffffffffffffffc4, 4) | — | — |
| stmt_344 | StmtNode | load | 0x70d954 | 172 |
| expr_345 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000cd3, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x70d954 | 173 |
| expr_347 | ExprNode | (unique, 0x1000040b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x70d954 | 174 |
| expr_349 | ExprNode | (unique, 0x10000c5b, 8) (unique, 0x1000040b, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x70d954 | 175 |
| expr_351 | ExprNode | (unique, 0x10000cd3, 8) (unique, 0x10000c5b, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | load | 0x70d958 | 176 |
| expr_353 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x70d958 | 177 |
| expr_355 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_356 | StmtNode | call | 0x70d95c | 178 |
| expr_357 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_358 | StmtNode | assignment | 0x70d95c | 179 |
| expr_359 | ExprNode | (unique, 0x1000126f, 8) (register, 0x4000, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x70d95c | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x1d0, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x70d95c | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x1d0, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x70d95c | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x1d0, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x70d95c | 183 |
| expr_367 | ExprNode | (register, 0x4000, 8) (unique, 0x1000126f, 8) | — | — |
| stmt_368 | StmtNode | load | 0x70d968 | 184 |
| expr_369 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x70d968 | 185 |
| expr_371 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x70d96c | 186 |
| expr_373 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_374 | StmtNode | branch | 0x70d96c | 187 |
| expr_375 | ExprNode | None (ram, 0x70d980, 1), (unique, 0x31500, 1) | — | — |
| stmt_376 | StmtNode | load | 0x70d970 | 188 |
| expr_377 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x70d970 | 189 |
| expr_379 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_380 | StmtNode | call | 0x70d974 | 190 |
| expr_381 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x3218b0, 8), (register, 0x4000, 8), (unique, 0x48f... | — | — |
| stmt_382 | StmtNode | assignment | 0x70d974 | 191 |
| expr_383 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x70d974 | 192 |
| expr_385 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x70d974 | 193 |
| expr_387 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_388 | StmtNode | store | 0x70d978 | 194 |
| expr_389 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000c63, 8), (register, 0x5000, 4) | — | — |
| stmt_390 | StmtNode | store | 0x70d978 | 195 |
| expr_391 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x70d978 | 196 |
| expr_393 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x70d978 | 197 |
| expr_395 | ExprNode | (unique, 0x1000042b, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x70d978 | 198 |
| expr_397 | ExprNode | (unique, 0x10000433, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x70d978 | 199 |
| expr_399 | ExprNode | (unique, 0x10000443, 8) (unique, 0x10000433, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x70d978 | 200 |
| expr_401 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000443, 8), (const, 0x4, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x70d978 | 201 |
| expr_403 | ExprNode | (unique, 0x10000c63, 8) (unique, 0x1000042b, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | store | 0x70d97c | 202 |
| expr_405 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x70d97c | 203 |
| expr_407 | ExprNode | (unique, 0x1000045b, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x70d97c | 204 |
| expr_409 | ExprNode | (unique, 0x1000046b, 8) (unique, 0x1000045b, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x70d97c | 205 |
| expr_411 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000046b, 8), (const, 0x8, 8) | — | — |
| stmt_412 | StmtNode | load | 0x70d980 | 206 |
| expr_413 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x70d980 | 207 |
| expr_415 | ExprNode | (unique, 0x10000483, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x70d980 | 208 |
| expr_417 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000483, 8), (const, 0x10, 8) | — | — |
| stmt_418 | StmtNode | load | 0x70d988 | 209 |
| expr_419 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x70d988 | 210 |
| expr_421 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_422 | StmtNode | load | 0x70d98c | 211 |
| expr_423 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x70d98c | 212 |
| expr_425 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_426 | StmtNode | call | 0x70d990 | 213 |
| expr_427 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x3218b0, 8), (register, 0x4000, 8), (unique, 0x48f... | — | — |
| stmt_428 | StmtNode | assignment | 0x70d990 | 214 |
| expr_429 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x70d990 | 215 |
| expr_431 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x70d990 | 216 |
| expr_433 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x70d990 | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x229, 4) | — | — |
| stmt_436 | StmtNode | load | 0x70d99c | 218 |
| expr_437 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x70d99c | 219 |
| expr_439 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_440 | StmtNode | load | 0x70d9a0 | 220 |
| expr_441 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x70d7e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x70d7e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x70d7f0 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x70d7f0 | if ((unique, 0x31600, 1)) goto (ram, 0x70d858, 1) |  | (ram, 0x70d858, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x70d7f4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x70d7f4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x720, 8) | inferred |
| 6 | 0x70d7f8 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 7 | 0x70d7fc | if ((register, 0x108, 1)) goto (ram, 0x70d824, 1) |  | (ram, 0x70d824, 1), (register, 0x108, 1) | inferred |
| 8 | 0x70d800 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x70d800 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5a0, 8) | inferred |
| 10 | 0x70d804 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x70d804 | if ((unique, 0x31600, 1)) goto (ram, 0x70d824, 1) |  | (ram, 0x70d824, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x70d808 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 13 | 0x70d808 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x33, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x33, 4) | inferred |
| 14 | 0x70d808 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x33, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x33, 4) | inferred |
| 15 | 0x70d808 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x33, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x33, 4) | inferred |
| 16 | 0x70d808 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x33, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x33, 4) | inferred |
| 17 | 0x70d80c | if ((register, 0x4000, 1)) goto (ram, 0x70d824, 1) |  | (ram, 0x70d824, 1), (register, 0x4000, 1) | inferred |
| 18 | 0x70d810 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x70d810 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 20 | 0x70d814 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x70d814 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5a0, 8) | inferred |
| 22 | 0x70d818 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 23 | 0x70d818 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x54c, 8) | inferred |
| 24 | 0x70d81c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x3f, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x3f, 4) | inferred |
| 25 | 0x70d820 | if ((register, 0x108, 1)) goto (ram, 0x70dab4, 1) |  | (ram, 0x70dab4, 1), (register, 0x108, 1) | inferred |
| 26 | 0x70d824 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x70d824 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (st... | inferred |
| 28 | 0x70d824 | (unique, 0x10000203, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000203, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x70d824 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000203, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000203, 8), (const, 0x10, 8) | inferred |
| 30 | 0x70d828 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000021b, 8) | exact |
| 31 | 0x70d828 | (unique, 0x1000021b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000021b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x70d82c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x70d82c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 34 | 0x70d830 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 35 | 0x70d830 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x53, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x53, 4) | inferred |
| 36 | 0x70d83c | (unique, 0x2800, 1) = int_sless((register, 0x4000, 4), (const, 0x33c, 4)) | (unique, 0x2800, 1) | (register, 0x4000, 4), (const, 0x33c, 4) | inferred |
| 37 | 0x70d83c | if ((unique, 0x2800, 1)) goto (ram, 0x70d860, 1) |  | (ram, 0x70d860, 1), (unique, 0x2800, 1) | inferred |
| 38 | 0x70d840 | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0xca, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0xca, 4) | exact |
| 39 | 0x70d844 | (register, 0x105, 1) = int_less((const, 0x1, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x1, 4), (unique, 0x78c00, 4) | inferred |
| 40 | 0x70d848 | if ((register, 0x105, 1)) goto (ram, 0x70d968, 1) |  | (ram, 0x70d968, 1), (register, 0x105, 1) | inferred |
| 41 | 0x70d84c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x32a, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x32a, 4) | inferred |
| 42 | 0x70d850 | if ((register, 0x108, 1)) goto (ram, 0x70d968, 1) |  | (ram, 0x70d968, 1), (register, 0x108, 1) | inferred |
| 43 | 0x70d860 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x33c, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x33c, 4) | inferred |
| 44 | 0x70d864 | if ((register, 0x108, 1)) goto (ram, 0x70d968, 1) |  | (ram, 0x70d968, 1), (register, 0x108, 1) | inferred |
| 45 | 0x70d868 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x384, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x384, 4) | inferred |
| 46 | 0x70d86c | if ((register, 0x108, 1)) goto (ram, 0x70d988, 1) |  | (ram, 0x70d988, 1), (register, 0x108, 1) | inferred |
| 47 | 0x70d870 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x389, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x389, 4) | inferred |
| 48 | 0x70d874 | if ((register, 0x108, 1)) goto (ram, 0x70db18, 1) |  | (ram, 0x70db18, 1), (register, 0x108, 1) | inferred |
| 49 | 0x70d878 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 50 | 0x70d878 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 51 | 0x70d87c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 52 | 0x70d87c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 53 | 0x70d880 | (VARIABLE, 0x0, 12) = (ram, 0x3218b0, 8)((register, 0x4000, 8), (unique, 0x48f00, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x3218b0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4) | inferred |
| 54 | 0x70d880 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 55 | 0x70d880 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 56 | 0x70d880 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 57 | 0x70d88c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 58 | 0x70d88c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 59 | 0x70d890 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 60 | 0x70d890 | (unique, 0x1000023b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000023b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 61 | 0x70d890 | (unique, 0x1000024b, 8) = ptrsub((unique, 0x1000023b, 8), (const, 0x0, 8)) | (unique, 0x1000024b, 8) | (unique, 0x1000023b, 8), (const, 0x0, 8) | inferred |
| 62 | 0x70d890 | (unique, 0x1000025b, 8) = ptrsub((unique, 0x1000024b, 8), (const, 0x0, 8)) | (unique, 0x1000025b, 8) | (unique, 0x1000024b, 8), (const, 0x0, 8) | inferred |
| 63 | 0x70d890 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000025b, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000025b, 8), (const, 0x18, 8) | inferred |
| 64 | 0x70d894 | (unique, 0x10000273, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000273, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 65 | 0x70d894 | (unique, 0x10000283, 8) = ptrsub((unique, 0x10000273, 8), (const, 0x0, 8)) | (unique, 0x10000283, 8) | (unique, 0x10000273, 8), (const, 0x0, 8) | inferred |
| 66 | 0x70d894 | (unique, 0x10000293, 8) = ptrsub((unique, 0x10000283, 8), (const, 0x0, 8)) | (unique, 0x10000293, 8) | (unique, 0x10000283, 8), (const, 0x0, 8) | inferred |
| 67 | 0x70d894 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000293, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000293, 8), (const, 0x8, 8) | inferred |
| 68 | 0x70d898 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 69 | 0x70d898 | (unique, 0x100002ab, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002ab, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 70 | 0x70d898 | (unique, 0x100002bb, 8) = ptrsub((unique, 0x100002ab, 8), (const, 0x0, 8)) | (unique, 0x100002bb, 8) | (unique, 0x100002ab, 8), (const, 0x0, 8) | inferred |
| 71 | 0x70d898 | (unique, 0x100002cb, 8) = ptrsub((unique, 0x100002bb, 8), (const, 0x0, 8)) | (unique, 0x100002cb, 8) | (unique, 0x100002bb, 8), (const, 0x0, 8) | inferred |
| 72 | 0x70d898 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002cb, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002cb, 8), (const, 0x18, 8) | inferred |
| 73 | 0x70d89c | (unique, 0x100002e3, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002e3, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 74 | 0x70d89c | (unique, 0x100002f3, 8) = ptrsub((unique, 0x100002e3, 8), (const, 0x0, 8)) | (unique, 0x100002f3, 8) | (unique, 0x100002e3, 8), (const, 0x0, 8) | inferred |
| 75 | 0x70d89c | (unique, 0x10000303, 8) = ptrsub((unique, 0x100002f3, 8), (const, 0x0, 8)) | (unique, 0x10000303, 8) | (unique, 0x100002f3, 8), (const, 0x0, 8) | inferred |
| 76 | 0x70d89c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000303, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000303, 8), (const, 0x8, 8) | inferred |
| 77 | 0x70d8a0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 78 | 0x70d8a4 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 79 | 0x70d8a8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 80 | 0x70d8a8 | (unique, 0x3b500, 8) = phi((unique, 0x100010cf, 8), (unique, 0x100010d7, 8)) | (unique, 0x3b500, 8) | (unique, 0x100010cf, 8), (unique, 0x100010d7, 8) | inferred |
| 81 | 0x70d8a8 | (unique, 0x100010cf, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100010cf, 8) | (unique, 0x23700, 8) | inferred |
| 82 | 0x70d8a8 | (unique, 0x100010d7, 8) = copy((unique, 0x100011f7, 8)) | (unique, 0x100010d7, 8) | (unique, 0x100011f7, 8) | inferred |
| 83 | 0x70d8a8 | (unique, 0x100011f7, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100011f7, 8) | (unique, 0x23700, 8) | inferred |
| 84 | 0x70d8ac | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 85 | 0x70d8b0 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 86 | 0x70d8b4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 87 | 0x70d8b4 | (unique, 0x3b500, 8) = phi((unique, 0x100010af, 8), (unique, 0x100010b7, 8)) | (unique, 0x3b500, 8) | (unique, 0x100010af, 8), (unique, 0x100010b7, 8) | inferred |
| 88 | 0x70d8b4 | (unique, 0x100010af, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100010af, 8) | (unique, 0x23700, 8) | inferred |
| 89 | 0x70d8b4 | (unique, 0x100010b7, 8) = copy((unique, 0x100011ff, 8)) | (unique, 0x100010b7, 8) | (unique, 0x100011ff, 8) | inferred |
| 90 | 0x70d8b4 | (unique, 0x100011ff, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100011ff, 8) | (unique, 0x23700, 8) | inferred |
| 91 | 0x70d8b8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000cc3, 8) | exact |
| 92 | 0x70d8b8 | (unique, 0x1000032b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000032b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 93 | 0x70d8b8 | (unique, 0x10000c43, 8) = ptrsub((unique, 0x1000032b, 8), (const, 0x0, 8)) | (unique, 0x10000c43, 8) | (unique, 0x1000032b, 8), (const, 0x0, 8) | inferred |
| 94 | 0x70d8b8 | (unique, 0x10000cc3, 8) = ptrsub((unique, 0x10000c43, 8), (const, 0x0, 8)) | (unique, 0x10000cc3, 8) | (unique, 0x10000c43, 8), (const, 0x0, 8) | inferred |
| 95 | 0x70d8bc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000ccb, 8) | exact |
| 96 | 0x70d8bc | (unique, 0x10000333, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000333, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 97 | 0x70d8bc | (unique, 0x10000c4b, 8) = ptrsub((unique, 0x10000333, 8), (const, 0x0, 8)) | (unique, 0x10000c4b, 8) | (unique, 0x10000333, 8), (const, 0x0, 8) | inferred |
| 98 | 0x70d8bc | (unique, 0x10000ccb, 8) = ptrsub((unique, 0x10000c4b, 8), (const, 0x0, 8)) | (unique, 0x10000ccb, 8) | (unique, 0x10000c4b, 8), (const, 0x0, 8) | inferred |
| 99 | 0x70d8c0 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x10001207, 8) | exact |
| 100 | 0x70d8c0 | (unique, 0x1000033b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000033b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 101 | 0x70d8c0 | (unique, 0x1000034b, 8) = ptrsub((unique, 0x1000033b, 8), (const, 0x0, 8)) | (unique, 0x1000034b, 8) | (unique, 0x1000033b, 8), (const, 0x0, 8) | inferred |
| 102 | 0x70d8c0 | (unique, 0xcb00, 8) = ptrsub((unique, 0x1000034b, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000034b, 8), (const, 0x4, 8) | inferred |
| 103 | 0x70d8c0 | (unique, 0x10001207, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10001207, 8) | (unique, 0xcb00, 8) | inferred |
| 104 | 0x70d8c4 | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x1000120f, 8) | exact |
| 105 | 0x70d8c4 | (unique, 0x10000363, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000363, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 106 | 0x70d8c4 | (unique, 0x10000373, 8) = ptrsub((unique, 0x10000363, 8), (const, 0x0, 8)) | (unique, 0x10000373, 8) | (unique, 0x10000363, 8), (const, 0x0, 8) | inferred |
| 107 | 0x70d8c4 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000373, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000373, 8), (const, 0x4, 8) | inferred |
| 108 | 0x70d8c4 | (unique, 0x1000120f, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000120f, 8) | (unique, 0xcb00, 8) | inferred |
| 109 | 0x70d8c8 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 110 | 0x70d8cc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 111 | 0x70d8cc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 112 | 0x70d8d0 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 113 | 0x70d8d0 | (register, 0x5024, 4) = float_sub((register, 0x5024, 4), (register, 0x5064, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5064, 4) | inferred |
| 114 | 0x70d8d0 | (register, 0x5020, 4) = subpiece((register, 0x5020, 8), (const, 0x0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 8), (const, 0x0, 4) | inferred |
| 115 | 0x70d8d0 | (register, 0x5024, 4) = subpiece((unique, 0x10000e77, 8), (const, 0x0, 4)) | (register, 0x5024, 4) | (unique, 0x10000e77, 8), (const, 0x0, 4) | inferred |
| 116 | 0x70d8d0 | (register, 0x5060, 4) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 117 | 0x70d8d0 | (register, 0x5064, 4) = subpiece((unique, 0x10000e7f, 8), (const, 0x0, 4)) | (register, 0x5064, 4) | (unique, 0x10000e7f, 8), (const, 0x0, 4) | inferred |
| 118 | 0x70d8d0 | (unique, 0x10000e77, 8) = int_right((unique, 0x10001217, 8), (const, 0x20, 4)) | (unique, 0x10000e77, 8) | (unique, 0x10001217, 8), (const, 0x20, 4) | inferred |
| 119 | 0x70d8d0 | (unique, 0x10000e7f, 8) = int_right((unique, 0x1000121f, 8), (const, 0x20, 4)) | (unique, 0x10000e7f, 8) | (unique, 0x1000121f, 8), (const, 0x20, 4) | inferred |
| 120 | 0x70d8d0 | (unique, 0x10001217, 8) = cast((register, 0x5020, 8)) | (unique, 0x10001217, 8) | (register, 0x5020, 8) | inferred |
| 121 | 0x70d8d0 | (unique, 0x1000121f, 8) = cast((register, 0x5060, 8)) | (unique, 0x1000121f, 8) | (register, 0x5060, 8) | inferred |
| 122 | 0x70d8d4 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 123 | 0x70d8d4 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 124 | 0x70d8d8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 125 | 0x70d8d8 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 126 | 0x70d8e0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 127 | 0x70d8e4 | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 128 | 0x70d8e8 | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 129 | 0x70d8ec | if ((register, 0x100, 1)) goto (ram, 0x70daa4, 1) |  | (ram, 0x70daa4, 1), (register, 0x100, 1) | inferred |
| 130 | 0x70d8f0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 131 | 0x70d8f8 | (register, 0x4000, 1) = (ram, 0x329530, 8)((register, 0x4008, 8), (register, 0x4008, 8), (unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x329530, 8), (register, 0x4008, 8), (register, 0x4008, 8), (... | inferred |
| 132 | 0x70d8f8 | (stack, 0xffffffffffffffc0, 4) = indirect((register, 0x5000, 4), (const, 0x16b, 4)) | (stack, 0xffffffffffffffc0, 4) | (register, 0x5000, 4), (const, 0x16b, 4) | inferred |
| 133 | 0x70d8f8 | (stack, 0xffffffffffffffc4, 4) = indirect((register, 0x5020, 4), (const, 0x16b, 4)) | (stack, 0xffffffffffffffc4, 4) | (register, 0x5020, 4), (const, 0x16b, 4) | inferred |
| 134 | 0x70d8f8 | (stack, 0xffffffffffffffc8, 4) = indirect((register, 0x5040, 4), (const, 0x16b, 4)) | (stack, 0xffffffffffffffc8, 4) | (register, 0x5040, 4), (const, 0x16b, 4) | inferred |
| 135 | 0x70d8fc | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 136 | 0x70d900 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 137 | 0x70d900 | if ((unique, 0x30c00, 1)) goto (ram, 0x70db30, 1) |  | (ram, 0x70db30, 1), (unique, 0x30c00, 1) | inferred |
| 138 | 0x70d904 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000c53, 8) | exact |
| 139 | 0x70d904 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 140 | 0x70d904 | (unique, 0x100003ab, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100003ab, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 141 | 0x70d904 | (unique, 0x10000c53, 8) = ptrsub((unique, 0x100003ab, 8), (const, 0x0, 8)) | (unique, 0x10000c53, 8) | (unique, 0x100003ab, 8), (const, 0x0, 8) | inferred |
| 142 | 0x70d90c | (unique, 0x10000e87, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x10000e87, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 143 | 0x70d90c | (unique, 0x10000e8f, 8) = ptrsub((unique, 0x10000e87, 8), (const, 0x0, 8)) | (unique, 0x10000e8f, 8) | (unique, 0x10000e87, 8), (const, 0x0, 8) | inferred |
| 144 | 0x70d90c | (unique, 0x10000e97, 8) = ptrsub((unique, 0x10000e8f, 8), (const, 0x4, 8)) | (unique, 0x10000e97, 8) | (unique, 0x10000e8f, 8), (const, 0x4, 8) | inferred |
| 145 | 0x70d90c | (unique, 0x10000e9f, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x10000e9f, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 146 | 0x70d90c | (unique, 0x10000ea7, 8) = ptrsub((unique, 0x10000e9f, 8), (const, 0x0, 8)) | (unique, 0x10000ea7, 8) | (unique, 0x10000e9f, 8), (const, 0x0, 8) | inferred |
| 147 | 0x70d90c | (unique, 0x10000eaf, 8) = ptrsub((unique, 0x10000ea7, 8), (const, 0x8, 8)) | (unique, 0x10000eaf, 8) | (unique, 0x10000ea7, 8), (const, 0x8, 8) | inferred |
| 148 | 0x70d90c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000e97, 8) | exact |
| 149 | 0x70d90c | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x10000eaf, 8) | exact |
| 150 | 0x70d91c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (stack, 0xffffffffffffffc0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 151 | 0x70d920 | (register, 0x5020, 4) = float_sub((unique, 0x10001267, 4), (stack, 0xffffffffffffffc4, 4)) | (register, 0x5020, 4) | (unique, 0x10001267, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 152 | 0x70d920 | (register, 0x5024, 4) = float_sub((unique, 0x1000126b, 4), (stack, 0xffffffffffffffc8, 4)) | (register, 0x5024, 4) | (unique, 0x1000126b, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 153 | 0x70d920 | (unique, 0x10001267, 4) = cast((register, 0x5040, 4)) | (unique, 0x10001267, 4) | (register, 0x5040, 4) | inferred |
| 154 | 0x70d920 | (unique, 0x1000126b, 4) = cast((register, 0x5044, 4)) | (unique, 0x1000126b, 4) | (register, 0x5044, 4) | inferred |
| 155 | 0x70d924 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 156 | 0x70d924 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 157 | 0x70d928 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 158 | 0x70d928 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 159 | 0x70d930 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 160 | 0x70d938 | (unique, 0x2b00, 1) = float_less((const, 0x3c23d70b, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x3c23d70b, 4), (register, 0x5000, 4) | inferred |
| 161 | 0x70d938 | if ((unique, 0x2b00, 1)) goto (ram, 0x70d980, 1) |  | (ram, 0x70d980, 1), (unique, 0x2b00, 1) | inferred |
| 162 | 0x70d948 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffffc8, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffc8, 4) | exact |
| 163 | 0x70d948 | (unique, 0x100003db, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x100003db, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 164 | 0x70d948 | (unique, 0x100003eb, 8) = ptrsub((unique, 0x100003db, 8), (const, 0x0, 8)) | (unique, 0x100003eb, 8) | (unique, 0x100003db, 8), (const, 0x0, 8) | inferred |
| 165 | 0x70d948 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003eb, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003eb, 8), (const, 0x8, 8) | inferred |
| 166 | 0x70d950 | *((unique, 0x10000ebf, 8)) = (stack, 0xffffffffffffffc0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000ebf, 8), (stack, 0xfffffffffffff... | exact |
| 167 | 0x70d950 | (unique, 0x10000eb7, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x10000eb7, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 168 | 0x70d950 | (unique, 0x10000ebf, 8) = ptrsub((unique, 0x10000eb7, 8), (const, 0x0, 8)) | (unique, 0x10000ebf, 8) | (unique, 0x10000eb7, 8), (const, 0x0, 8) | inferred |
| 169 | 0x70d950 | (unique, 0x10000ec7, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x10000ec7, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 170 | 0x70d950 | (unique, 0x10000ecf, 8) = ptrsub((unique, 0x10000ec7, 8), (const, 0x4, 8)) | (unique, 0x10000ecf, 8) | (unique, 0x10000ec7, 8), (const, 0x4, 8) | inferred |
| 171 | 0x70d950 | *((unique, 0x10000ecf, 8)) = (stack, 0xffffffffffffffc4, 4) |  | (const, 0x1b1, 4), (unique, 0x10000ecf, 8), (stack, 0xfffffffffffff... | exact |
| 172 | 0x70d954 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000cd3, 8) | exact |
| 173 | 0x70d954 | (unique, 0x1000040b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000040b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 174 | 0x70d954 | (unique, 0x10000c5b, 8) = ptrsub((unique, 0x1000040b, 8), (const, 0x0, 8)) | (unique, 0x10000c5b, 8) | (unique, 0x1000040b, 8), (const, 0x0, 8) | inferred |
| 175 | 0x70d954 | (unique, 0x10000cd3, 8) = ptrsub((unique, 0x10000c5b, 8), (const, 0x0, 8)) | (unique, 0x10000cd3, 8) | (unique, 0x10000c5b, 8), (const, 0x0, 8) | inferred |
| 176 | 0x70d958 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 177 | 0x70d958 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 178 | 0x70d95c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 179 | 0x70d95c | (unique, 0x1000126f, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x1000126f, 8) | (register, 0x4000, 4) | inferred |
| 180 | 0x70d95c | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x1d0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x1d0, 4) | inferred |
| 181 | 0x70d95c | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x1d0, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x1d0, 4) | inferred |
| 182 | 0x70d95c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x1d0, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x1d0, 4) | inferred |
| 183 | 0x70d95c | (register, 0x4000, 8) = cast((unique, 0x1000126f, 8)) | (register, 0x4000, 8) | (unique, 0x1000126f, 8) | inferred |
| 184 | 0x70d968 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 185 | 0x70d968 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 186 | 0x70d96c | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 187 | 0x70d96c | if ((unique, 0x31500, 1)) goto (ram, 0x70d980, 1) |  | (ram, 0x70d980, 1), (unique, 0x31500, 1) | inferred |
| 188 | 0x70d970 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 189 | 0x70d970 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 190 | 0x70d974 | (VARIABLE, 0x0, 12) = (ram, 0x3218b0, 8)((register, 0x4000, 8), (unique, 0x48f00, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x3218b0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4) | inferred |
| 191 | 0x70d974 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 192 | 0x70d974 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 193 | 0x70d974 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 194 | 0x70d978 | *((unique, 0x10000c63, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000c63, 8), (register, 0x5000, 4) | exact |
| 195 | 0x70d978 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 196 | 0x70d978 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 197 | 0x70d978 | (unique, 0x1000042b, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000042b, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 198 | 0x70d978 | (unique, 0x10000433, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x10000433, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 199 | 0x70d978 | (unique, 0x10000443, 8) = ptrsub((unique, 0x10000433, 8), (const, 0x0, 8)) | (unique, 0x10000443, 8) | (unique, 0x10000433, 8), (const, 0x0, 8) | inferred |
| 200 | 0x70d978 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000443, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000443, 8), (const, 0x4, 8) | inferred |
| 201 | 0x70d978 | (unique, 0x10000c63, 8) = ptrsub((unique, 0x1000042b, 8), (const, 0x0, 8)) | (unique, 0x10000c63, 8) | (unique, 0x1000042b, 8), (const, 0x0, 8) | inferred |
| 202 | 0x70d97c | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 203 | 0x70d97c | (unique, 0x1000045b, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x1000045b, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 204 | 0x70d97c | (unique, 0x1000046b, 8) = ptrsub((unique, 0x1000045b, 8), (const, 0x0, 8)) | (unique, 0x1000046b, 8) | (unique, 0x1000045b, 8), (const, 0x0, 8) | inferred |
| 205 | 0x70d97c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000046b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000046b, 8), (const, 0x8, 8) | inferred |
| 206 | 0x70d980 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 207 | 0x70d980 | (unique, 0x10000483, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000483, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 208 | 0x70d980 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000483, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000483, 8), (const, 0x10, 8) | inferred |
| 209 | 0x70d988 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 210 | 0x70d988 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 211 | 0x70d98c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 212 | 0x70d98c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 213 | 0x70d990 | (VARIABLE, 0x0, 12) = (ram, 0x3218b0, 8)((register, 0x4000, 8), (unique, 0x48f00, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x3218b0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4) | inferred |
| 214 | 0x70d990 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 215 | 0x70d990 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 216 | 0x70d990 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 217 | 0x70d990 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x229, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x229, 4) | inferred |
| 218 | 0x70d99c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 219 | 0x70d99c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 220 | 0x70d9a0 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 221 | 0x70d9a0 | (unique, 0x100004b3, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100004b3, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 222 | 0x70d9a0 | (unique, 0x100004c3, 8) = ptrsub((unique, 0x100004b3, 8), (const, 0x0, 8)) | (unique, 0x100004c3, 8) | (unique, 0x100004b3, 8), (const, 0x0, 8) | inferred |
| 223 | 0x70d9a0 | (unique, 0x100004d3, 8) = ptrsub((unique, 0x100004c3, 8), (const, 0x0, 8)) | (unique, 0x100004d3, 8) | (unique, 0x100004c3, 8), (const, 0x0, 8) | inferred |
| 224 | 0x70d9a0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004d3, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100004d3, 8), (const, 0x18, 8) | inferred |
| 225 | 0x70d9a4 | (unique, 0x100004eb, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100004eb, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 226 | 0x70d9a4 | (unique, 0x100004fb, 8) = ptrsub((unique, 0x100004eb, 8), (const, 0x0, 8)) | (unique, 0x100004fb, 8) | (unique, 0x100004eb, 8), (const, 0x0, 8) | inferred |
| 227 | 0x70d9a4 | (unique, 0x1000050b, 8) = ptrsub((unique, 0x100004fb, 8), (const, 0x0, 8)) | (unique, 0x1000050b, 8) | (unique, 0x100004fb, 8), (const, 0x0, 8) | inferred |
| 228 | 0x70d9a4 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000050b, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000050b, 8), (const, 0x8, 8) | inferred |
| 229 | 0x70d9a8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 230 | 0x70d9a8 | (unique, 0x10000523, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000523, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 231 | 0x70d9a8 | (unique, 0x10000533, 8) = ptrsub((unique, 0x10000523, 8), (const, 0x0, 8)) | (unique, 0x10000533, 8) | (unique, 0x10000523, 8), (const, 0x0, 8) | inferred |
| 232 | 0x70d9a8 | (unique, 0x10000543, 8) = ptrsub((unique, 0x10000533, 8), (const, 0x0, 8)) | (unique, 0x10000543, 8) | (unique, 0x10000533, 8), (const, 0x0, 8) | inferred |
| 233 | 0x70d9a8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000543, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000543, 8), (const, 0x18, 8) | inferred |
| 234 | 0x70d9ac | (unique, 0x1000055b, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000055b, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 235 | 0x70d9ac | (unique, 0x1000056b, 8) = ptrsub((unique, 0x1000055b, 8), (const, 0x0, 8)) | (unique, 0x1000056b, 8) | (unique, 0x1000055b, 8), (const, 0x0, 8) | inferred |
| 236 | 0x70d9ac | (unique, 0x1000057b, 8) = ptrsub((unique, 0x1000056b, 8), (const, 0x0, 8)) | (unique, 0x1000057b, 8) | (unique, 0x1000056b, 8), (const, 0x0, 8) | inferred |
| 237 | 0x70d9ac | (unique, 0x23700, 8) = ptrsub((unique, 0x1000057b, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000057b, 8), (const, 0x8, 8) | inferred |
| 238 | 0x70d9b0 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 239 | 0x70d9b4 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 240 | 0x70d9b8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 241 | 0x70d9b8 | (unique, 0x3b500, 8) = phi((unique, 0x100010df, 8), (unique, 0x100010e7, 8)) | (unique, 0x3b500, 8) | (unique, 0x100010df, 8), (unique, 0x100010e7, 8) | inferred |
| 242 | 0x70d9b8 | (unique, 0x100010df, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100010df, 8) | (unique, 0x23700, 8) | inferred |
| 243 | 0x70d9b8 | (unique, 0x100010e7, 8) = copy((unique, 0x100010ef, 8)) | (unique, 0x100010e7, 8) | (unique, 0x100010ef, 8) | inferred |
| 244 | 0x70d9b8 | (unique, 0x100010ef, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100010ef, 8) | (unique, 0x23700, 8) | inferred |
| 245 | 0x70d9bc | (unique, 0x23700, 8) = ptrsub((register, 0x4058, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x30, 8) | inferred |
| 246 | 0x70d9c0 | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 247 | 0x70d9c4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 248 | 0x70d9c4 | (unique, 0x3b500, 8) = phi((unique, 0x100010bf, 8), (unique, 0x100010c7, 8)) | (unique, 0x3b500, 8) | (unique, 0x100010bf, 8), (unique, 0x100010c7, 8) | inferred |
| 249 | 0x70d9c4 | (unique, 0x100010bf, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100010bf, 8) | (unique, 0x23700, 8) | inferred |
| 250 | 0x70d9c4 | (unique, 0x100010c7, 8) = copy((unique, 0x100010f7, 8)) | (unique, 0x100010c7, 8) | (unique, 0x100010f7, 8) | inferred |
| 251 | 0x70d9c4 | (unique, 0x100010f7, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100010f7, 8) | (unique, 0x23700, 8) | inferred |
| 252 | 0x70d9c8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000cdb, 8) | exact |
| 253 | 0x70d9c8 | (unique, 0x100005a3, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100005a3, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 254 | 0x70d9c8 | (unique, 0x10000c6b, 8) = ptrsub((unique, 0x100005a3, 8), (const, 0x0, 8)) | (unique, 0x10000c6b, 8) | (unique, 0x100005a3, 8), (const, 0x0, 8) | inferred |
| 255 | 0x70d9c8 | (unique, 0x10000cdb, 8) = ptrsub((unique, 0x10000c6b, 8), (const, 0x0, 8)) | (unique, 0x10000cdb, 8) | (unique, 0x10000c6b, 8), (const, 0x0, 8) | inferred |
| 256 | 0x70d9cc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000ce3, 8) | exact |
| 257 | 0x70d9cc | (unique, 0x100005ab, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100005ab, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 258 | 0x70d9cc | (unique, 0x10000c73, 8) = ptrsub((unique, 0x100005ab, 8), (const, 0x0, 8)) | (unique, 0x10000c73, 8) | (unique, 0x100005ab, 8), (const, 0x0, 8) | inferred |
| 259 | 0x70d9cc | (unique, 0x10000ce3, 8) = ptrsub((unique, 0x10000c73, 8), (const, 0x0, 8)) | (unique, 0x10000ce3, 8) | (unique, 0x10000c73, 8), (const, 0x0, 8) | inferred |
| 260 | 0x70d9d0 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x100010ff, 8) | exact |
| 261 | 0x70d9d0 | (unique, 0x100005b3, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100005b3, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 262 | 0x70d9d0 | (unique, 0x100005c3, 8) = ptrsub((unique, 0x100005b3, 8), (const, 0x0, 8)) | (unique, 0x100005c3, 8) | (unique, 0x100005b3, 8), (const, 0x0, 8) | inferred |
| 263 | 0x70d9d0 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100005c3, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x100005c3, 8), (const, 0x4, 8) | inferred |
| 264 | 0x70d9d0 | (unique, 0x100010ff, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100010ff, 8) | (unique, 0xcb00, 8) | inferred |
| 265 | 0x70d9d4 | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x10001107, 8) | exact |
| 266 | 0x70d9d4 | (unique, 0x100005db, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100005db, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 267 | 0x70d9d4 | (unique, 0x100005eb, 8) = ptrsub((unique, 0x100005db, 8), (const, 0x0, 8)) | (unique, 0x100005eb, 8) | (unique, 0x100005db, 8), (const, 0x0, 8) | inferred |
| 268 | 0x70d9d4 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100005eb, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x100005eb, 8), (const, 0x4, 8) | inferred |
| 269 | 0x70d9d4 | (unique, 0x10001107, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10001107, 8) | (unique, 0xcb00, 8) | inferred |
| 270 | 0x70d9d8 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 271 | 0x70d9dc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 272 | 0x70d9dc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 273 | 0x70d9e0 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 274 | 0x70d9e0 | (register, 0x5024, 4) = float_sub((register, 0x5024, 4), (register, 0x5064, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5064, 4) | inferred |
| 275 | 0x70d9e0 | (register, 0x5020, 4) = subpiece((register, 0x5020, 8), (const, 0x0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 8), (const, 0x0, 4) | inferred |
| 276 | 0x70d9e0 | (register, 0x5024, 4) = subpiece((unique, 0x10000ed7, 8), (const, 0x0, 4)) | (register, 0x5024, 4) | (unique, 0x10000ed7, 8), (const, 0x0, 4) | inferred |
| 277 | 0x70d9e0 | (register, 0x5060, 4) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 278 | 0x70d9e0 | (register, 0x5064, 4) = subpiece((unique, 0x10000edf, 8), (const, 0x0, 4)) | (register, 0x5064, 4) | (unique, 0x10000edf, 8), (const, 0x0, 4) | inferred |
| 279 | 0x70d9e0 | (unique, 0x10000ed7, 8) = int_right((unique, 0x1000110f, 8), (const, 0x20, 4)) | (unique, 0x10000ed7, 8) | (unique, 0x1000110f, 8), (const, 0x20, 4) | inferred |
| 280 | 0x70d9e0 | (unique, 0x10000edf, 8) = int_right((unique, 0x10001117, 8), (const, 0x20, 4)) | (unique, 0x10000edf, 8) | (unique, 0x10001117, 8), (const, 0x20, 4) | inferred |
| 281 | 0x70d9e0 | (unique, 0x1000110f, 8) = cast((register, 0x5020, 8)) | (unique, 0x1000110f, 8) | (register, 0x5020, 8) | inferred |
| 282 | 0x70d9e0 | (unique, 0x10001117, 8) = cast((register, 0x5060, 8)) | (unique, 0x10001117, 8) | (register, 0x5060, 8) | inferred |
| 283 | 0x70d9e4 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 284 | 0x70d9e4 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 285 | 0x70d9e8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 286 | 0x70d9e8 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 287 | 0x70d9f0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 288 | 0x70d9f4 | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 289 | 0x70d9f8 | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 290 | 0x70d9fc | if ((register, 0x100, 1)) goto (ram, 0x70dad8, 1) |  | (ram, 0x70dad8, 1), (register, 0x100, 1) | inferred |
| 291 | 0x70da00 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 292 | 0x70da00 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 293 | 0x70da04 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 294 | 0x70da04 | if ((unique, 0x31500, 1)) goto (ram, 0x70db84, 1) |  | (ram, 0x70db84, 1), (unique, 0x31500, 1) | inferred |
| 295 | 0x70da08 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 296 | 0x70da08 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 297 | 0x70da10 | (VARIABLE, 0x0, 12) = (ram, 0x3218b0, 8)((register, 0x4040, 8), (unique, 0x48f00, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x3218b0, 8), (register, 0x4040, 8), (unique, 0x48f00, 4) | inferred |
| 298 | 0x70da10 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 299 | 0x70da10 | (stack, 0xffffffffffffffc0, 4) = indirect((register, 0x5000, 4), (const, 0x2c2, 4)) | (stack, 0xffffffffffffffc0, 4) | (register, 0x5000, 4), (const, 0x2c2, 4) | inferred |
| 300 | 0x70da10 | (stack, 0xffffffffffffffc4, 4) = indirect((register, 0x5020, 4), (const, 0x2c2, 4)) | (stack, 0xffffffffffffffc4, 4) | (register, 0x5020, 4), (const, 0x2c2, 4) | inferred |
| 301 | 0x70da10 | (stack, 0xffffffffffffffc8, 4) = indirect((register, 0x5040, 4), (const, 0x2c2, 4)) | (stack, 0xffffffffffffffc8, 4) | (register, 0x5040, 4), (const, 0x2c2, 4) | inferred |
| 302 | 0x70da20 | (unique, 0x1000117f, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000117f, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 303 | 0x70da20 | (unique, 0x1000061b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000061b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 304 | 0x70da20 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000061b, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000061b, 8), (const, 0x10, 8) | inferred |
| 305 | 0x70da20 | (register, 0x40a8, 8) = cast((unique, 0x1000117f, 8)) | (register, 0x40a8, 8) | (unique, 0x1000117f, 8) | inferred |
| 306 | 0x70da24 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 307 | 0x70da24 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 308 | 0x70da28 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 309 | 0x70da28 | (unique, 0x1000063b, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x1000063b, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 310 | 0x70da28 | (unique, 0x1000064b, 8) = ptrsub((unique, 0x1000063b, 8), (const, 0x0, 8)) | (unique, 0x1000064b, 8) | (unique, 0x1000063b, 8), (const, 0x0, 8) | inferred |
| 311 | 0x70da28 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000064b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000064b, 8), (const, 0x8, 8) | inferred |
| 312 | 0x70da2c | (unique, 0x1000014e, 8) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (unique, 0x1000014e, 8) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 313 | 0x70da30 | *((unique, 0x10000ef7, 8)) = (unique, 0x1000118f, 4) |  | (const, 0x1b1, 4), (unique, 0x10000ef7, 8), (unique, 0x1000118f, 4) | exact |
| 314 | 0x70da30 | (unique, 0x1000014e, 4) = subpiece((unique, 0x1000014e, 8), (const, 0x0, 4)) | (unique, 0x1000014e, 4) | (unique, 0x1000014e, 8), (const, 0x0, 4) | inferred |
| 315 | 0x70da30 | (unique, 0x10000152, 4) = subpiece((unique, 0x10000f17, 8), (const, 0x0, 4)) | (unique, 0x10000152, 4) | (unique, 0x10000f17, 8), (const, 0x0, 4) | inferred |
| 316 | 0x70da30 | (unique, 0x10000ee7, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x10000ee7, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 317 | 0x70da30 | (unique, 0x10000eef, 8) = ptrsub((unique, 0x10000ee7, 8), (const, 0x0, 8)) | (unique, 0x10000eef, 8) | (unique, 0x10000ee7, 8), (const, 0x0, 8) | inferred |
| 318 | 0x70da30 | (unique, 0x10000ef7, 8) = ptrsub((unique, 0x10000eef, 8), (const, 0x0, 8)) | (unique, 0x10000ef7, 8) | (unique, 0x10000eef, 8), (const, 0x0, 8) | inferred |
| 319 | 0x70da30 | (unique, 0x10000eff, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x10000eff, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 320 | 0x70da30 | (unique, 0x10000f07, 8) = ptrsub((unique, 0x10000eff, 8), (const, 0x0, 8)) | (unique, 0x10000f07, 8) | (unique, 0x10000eff, 8), (const, 0x0, 8) | inferred |
| 321 | 0x70da30 | (unique, 0x10000f0f, 8) = ptrsub((unique, 0x10000f07, 8), (const, 0x4, 8)) | (unique, 0x10000f0f, 8) | (unique, 0x10000f07, 8), (const, 0x4, 8) | inferred |
| 322 | 0x70da30 | *((unique, 0x10000f0f, 8)) = (unique, 0x10001193, 4) |  | (const, 0x1b1, 4), (unique, 0x10000f0f, 8), (unique, 0x10001193, 4) | exact |
| 323 | 0x70da30 | (unique, 0x10000f17, 8) = int_right((unique, 0x10001187, 8), (const, 0x20, 4)) | (unique, 0x10000f17, 8) | (unique, 0x10001187, 8), (const, 0x20, 4) | inferred |
| 324 | 0x70da30 | (unique, 0x10001187, 8) = cast((unique, 0x1000014e, 8)) | (unique, 0x10001187, 8) | (unique, 0x1000014e, 8) | inferred |
| 325 | 0x70da30 | (unique, 0x1000118f, 4) = cast((unique, 0x1000014e, 4)) | (unique, 0x1000118f, 4) | (unique, 0x1000014e, 4) | inferred |
| 326 | 0x70da30 | (unique, 0x10001193, 4) = cast((unique, 0x10000152, 4)) | (unique, 0x10001193, 4) | (unique, 0x10000152, 4) | inferred |
| 327 | 0x70da34 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000cf3, 8) | exact |
| 328 | 0x70da34 | (unique, 0x10000cf3, 8) = ptrsub((unique, 0x10000673, 8), (const, 0x0, 8)) | (unique, 0x10000cf3, 8) | (unique, 0x10000673, 8), (const, 0x0, 8) | inferred |
| 329 | 0x70da34 | (unique, 0x10000673, 8) = ptrsub((register, 0x40a8, 8), (const, 0x14, 8)) | (unique, 0x10000673, 8) | (register, 0x40a8, 8), (const, 0x14, 8) | inferred |
| 330 | 0x70da38 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000c7b, 8) | exact |
| 331 | 0x70da38 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 332 | 0x70da38 | (unique, 0x1000069b, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000069b, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 333 | 0x70da38 | (unique, 0x10000c7b, 8) = ptrsub((unique, 0x1000069b, 8), (const, 0x0, 8)) | (unique, 0x10000c7b, 8) | (unique, 0x1000069b, 8), (const, 0x0, 8) | inferred |
| 334 | 0x70da3c | (register, 0x101, 1) = float_notequal((unique, 0x10001197, 4), (register, 0x5040, 4)) | (register, 0x101, 1) | (unique, 0x10001197, 4), (register, 0x5040, 4) | inferred |
| 335 | 0x70da3c | (unique, 0x10001197, 4) = cast((register, 0x5020, 4)) | (unique, 0x10001197, 4) | (register, 0x5020, 4) | inferred |
| 336 | 0x70da40 | if ((register, 0x101, 1)) goto (ram, 0x70da70, 1) |  | (ram, 0x70da70, 1), (register, 0x101, 1) | inferred |
| 337 | 0x70da44 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100006a3, 8) | exact |
| 338 | 0x70da44 | (unique, 0x10000d0b, 8) = ptrsub((register, 0x40a8, 8), (const, 0x14, 8)) | (unique, 0x10000d0b, 8) | (register, 0x40a8, 8), (const, 0x14, 8) | inferred |
| 339 | 0x70da44 | (unique, 0x100006a3, 8) = ptrsub((unique, 0x10000d0b, 8), (const, 0x4, 8)) | (unique, 0x100006a3, 8) | (unique, 0x10000d0b, 8), (const, 0x4, 8) | inferred |
| 340 | 0x70da48 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 341 | 0x70da48 | (unique, 0x100006db, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x100006db, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 342 | 0x70da48 | (unique, 0x100006eb, 8) = ptrsub((unique, 0x100006db, 8), (const, 0x0, 8)) | (unique, 0x100006eb, 8) | (unique, 0x100006db, 8), (const, 0x0, 8) | inferred |
| 343 | 0x70da48 | (unique, 0xc000, 8) = ptrsub((unique, 0x100006eb, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100006eb, 8), (const, 0x4, 8) | inferred |
| 344 | 0x70da4c | (register, 0x101, 1) = float_notequal((unique, 0x1000119b, 4), (register, 0x5040, 4)) | (register, 0x101, 1) | (unique, 0x1000119b, 4), (register, 0x5040, 4) | inferred |
| 345 | 0x70da4c | (unique, 0x1000119b, 4) = cast((register, 0x5020, 4)) | (unique, 0x1000119b, 4) | (register, 0x5020, 4) | inferred |
| 346 | 0x70da50 | if ((register, 0x101, 1)) goto (ram, 0x70da70, 1) |  | (ram, 0x70da70, 1), (register, 0x101, 1) | inferred |
| 347 | 0x70da54 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000119f, 8) | exact |
| 348 | 0x70da54 | (unique, 0x10000d2b, 8) = ptrsub((register, 0x40a8, 8), (const, 0x14, 8)) | (unique, 0x10000d2b, 8) | (register, 0x40a8, 8), (const, 0x14, 8) | inferred |
| 349 | 0x70da54 | (unique, 0x10000703, 8) = ptrsub((unique, 0x10000d2b, 8), (const, 0x8, 8)) | (unique, 0x10000703, 8) | (unique, 0x10000d2b, 8), (const, 0x8, 8) | inferred |
| 350 | 0x70da54 | (unique, 0x1000119f, 8) = cast((unique, 0x10000703, 8)) | (unique, 0x1000119f, 8) | (unique, 0x10000703, 8) | inferred |
| 351 | 0x70da58 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 352 | 0x70da58 | (unique, 0x1000073b, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x1000073b, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 353 | 0x70da58 | (unique, 0x1000074b, 8) = ptrsub((unique, 0x1000073b, 8), (const, 0x0, 8)) | (unique, 0x1000074b, 8) | (unique, 0x1000073b, 8), (const, 0x0, 8) | inferred |
| 354 | 0x70da58 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000074b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000074b, 8), (const, 0x8, 8) | inferred |
| 355 | 0x70da5c | (register, 0x101, 1) = float_notequal((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 356 | 0x70da60 | if ((register, 0x101, 1)) goto (ram, 0x70da70, 1) |  | (ram, 0x70da70, 1), (register, 0x101, 1) | inferred |
| 357 | 0x70da64 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100011a7, 8) | exact |
| 358 | 0x70da64 | (unique, 0x10000763, 8) = ptrsub((register, 0x40a8, 8), (const, 0x20, 8)) | (unique, 0x10000763, 8) | (register, 0x40a8, 8), (const, 0x20, 8) | inferred |
| 359 | 0x70da64 | (unique, 0x100011a7, 8) = cast((unique, 0x10000763, 8)) | (unique, 0x100011a7, 8) | (unique, 0x10000763, 8) | inferred |
| 360 | 0x70da68 | (register, 0x101, 1) = float_notequal((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 361 | 0x70da6c | if ((register, 0x101, 1)) goto (ram, 0x70db08, 1) |  | (ram, 0x70db08, 1), (register, 0x101, 1) | inferred |
| 362 | 0x70da74 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 363 | 0x70da74 | (unique, 0x1000078b, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x1000078b, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 364 | 0x70da74 | (unique, 0x1000079b, 8) = ptrsub((unique, 0x1000078b, 8), (const, 0x0, 8)) | (unique, 0x1000079b, 8) | (unique, 0x1000078b, 8), (const, 0x0, 8) | inferred |
| 365 | 0x70da74 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000079b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000079b, 8), (const, 0x8, 8) | inferred |
| 366 | 0x70da78 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100011af, 8) | exact |
| 367 | 0x70da78 | (unique, 0x100007b3, 8) = ptrsub((register, 0x40a8, 8), (const, 0x24, 8)) | (unique, 0x100007b3, 8) | (register, 0x40a8, 8), (const, 0x24, 8) | inferred |
| 368 | 0x70da78 | (unique, 0x100011af, 8) = cast((unique, 0x100007b3, 8)) | (unique, 0x100011af, 8) | (unique, 0x100007b3, 8) | inferred |
| 369 | 0x70da80 | *((unique, 0x100011b7, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100011b7, 8), (unique, 0x48f00, 4) | exact |
| 370 | 0x70da80 | (unique, 0x10000d6b, 8) = ptrsub((register, 0x40a8, 8), (const, 0x14, 8)) | (unique, 0x10000d6b, 8) | (register, 0x40a8, 8), (const, 0x14, 8) | inferred |
| 371 | 0x70da80 | (unique, 0x100007cb, 8) = ptrsub((unique, 0x10000d6b, 8), (const, 0x8, 8)) | (unique, 0x100007cb, 8) | (unique, 0x10000d6b, 8), (const, 0x8, 8) | inferred |
| 372 | 0x70da80 | (unique, 0x100011b7, 8) = cast((unique, 0x100007cb, 8)) | (unique, 0x100011b7, 8) | (unique, 0x100007cb, 8) | inferred |
| 373 | 0x70da84 | (unique, 0x10000f1f, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x10000f1f, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 374 | 0x70da84 | (unique, 0x10000f27, 8) = ptrsub((unique, 0x10000f1f, 8), (const, 0x0, 8)) | (unique, 0x10000f27, 8) | (unique, 0x10000f1f, 8), (const, 0x0, 8) | inferred |
| 375 | 0x70da84 | (unique, 0x10000f2f, 8) = ptrsub((unique, 0x10000f27, 8), (const, 0x0, 8)) | (unique, 0x10000f2f, 8) | (unique, 0x10000f27, 8), (const, 0x0, 8) | inferred |
| 376 | 0x70da84 | (unique, 0x10000f37, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x10000f37, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 377 | 0x70da84 | (unique, 0x10000f3f, 8) = ptrsub((unique, 0x10000f37, 8), (const, 0x0, 8)) | (unique, 0x10000f3f, 8) | (unique, 0x10000f37, 8), (const, 0x0, 8) | inferred |
| 378 | 0x70da84 | (unique, 0x10000f47, 8) = ptrsub((unique, 0x10000f3f, 8), (const, 0x4, 8)) | (unique, 0x10000f47, 8) | (unique, 0x10000f3f, 8), (const, 0x4, 8) | inferred |
| 379 | 0x70da84 | (unique, 0x10000f4f, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000f4f, 4) | (const, 0x1b1, 4), (unique, 0x10000f2f, 8) | exact |
| 380 | 0x70da84 | (unique, 0x10000f53, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000f53, 4) | (const, 0x1b1, 4), (unique, 0x10000f47, 8) | exact |
| 381 | 0x70da88 | (unique, 0x24900, 1) = int_and((unique, 0x4a100, 1), (const, 0xd0, 1)) | (unique, 0x24900, 1) | (unique, 0x4a100, 1), (const, 0xd0, 1) | inferred |
| 382 | 0x70da8c | (unique, 0x59b00, 1) = int_or((unique, 0x24900, 1), (const, 0x20, 1)) | (unique, 0x59b00, 1) | (unique, 0x24900, 1), (const, 0x20, 1) | inferred |
| 383 | 0x70da90 | *((unique, 0x100011bf, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100011bf, 8), (register, 0x5000, 4) | exact |
| 384 | 0x70da90 | (unique, 0x1000080b, 8) = ptrsub((register, 0x40a8, 8), (const, 0x20, 8)) | (unique, 0x1000080b, 8) | (register, 0x40a8, 8), (const, 0x20, 8) | inferred |
| 385 | 0x70da90 | (unique, 0x100011bf, 8) = cast((unique, 0x1000080b, 8)) | (unique, 0x100011bf, 8) | (unique, 0x1000080b, 8) | inferred |
| 386 | 0x70da94 | *((unique, 0x10000f5f, 8)) = (unique, 0x100011c7, 4) |  | (const, 0x1b1, 4), (unique, 0x10000f5f, 8), (unique, 0x100011c7, 4) | exact |
| 387 | 0x70da94 | (unique, 0x10000f57, 8) = ptrsub((register, 0x40a8, 8), (const, 0x14, 8)) | (unique, 0x10000f57, 8) | (register, 0x40a8, 8), (const, 0x14, 8) | inferred |
| 388 | 0x70da94 | (unique, 0x10000f5f, 8) = ptrsub((unique, 0x10000f57, 8), (const, 0x0, 8)) | (unique, 0x10000f5f, 8) | (unique, 0x10000f57, 8), (const, 0x0, 8) | inferred |
| 389 | 0x70da94 | (unique, 0x10000f67, 8) = ptrsub((register, 0x40a8, 8), (const, 0x14, 8)) | (unique, 0x10000f67, 8) | (register, 0x40a8, 8), (const, 0x14, 8) | inferred |
| 390 | 0x70da94 | (unique, 0x10000f6f, 8) = ptrsub((unique, 0x10000f67, 8), (const, 0x4, 8)) | (unique, 0x10000f6f, 8) | (unique, 0x10000f67, 8), (const, 0x4, 8) | inferred |
| 391 | 0x70da94 | *((unique, 0x10000f6f, 8)) = (unique, 0x100011cb, 4) |  | (const, 0x1b1, 4), (unique, 0x10000f6f, 8), (unique, 0x100011cb, 4) | exact |
| 392 | 0x70da94 | (unique, 0x100011c7, 4) = cast((unique, 0x10000f4f, 4)) | (unique, 0x100011c7, 4) | (unique, 0x10000f4f, 4) | inferred |
| 393 | 0x70da94 | (unique, 0x100011cb, 4) = cast((unique, 0x10000f53, 4)) | (unique, 0x100011cb, 4) | (unique, 0x10000f53, 4) | inferred |
| 394 | 0x70da98 | *((unique, 0x100011cf, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0x100011cf, 8), (unique, 0x59b00, 1) | exact |
| 395 | 0x70da98 | (unique, 0x10000843, 8) = ptrsub((register, 0x40a8, 8), (const, 0x24, 8)) | (unique, 0x10000843, 8) | (register, 0x40a8, 8), (const, 0x24, 8) | inferred |
| 396 | 0x70da98 | (unique, 0x100011cf, 8) = cast((unique, 0x10000843, 8)) | (unique, 0x100011cf, 8) | (unique, 0x10000843, 8) | inferred |
| 397 | 0x70da9c | (unique, 0x100011d7, 8) = *((const, 0x1b1, 4)) | (unique, 0x100011d7, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 398 | 0x70da9c | (unique, 0x1000085b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000085b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 399 | 0x70da9c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000085b, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000085b, 8), (const, 0x10, 8) | inferred |
| 400 | 0x70da9c | (register, 0x40a8, 8) = cast((unique, 0x100011d7, 8)) | (register, 0x40a8, 8) | (unique, 0x100011d7, 8) | inferred |
| 401 | 0x70daa0 | branch((ram, 0x70db08, 1)) |  | (ram, 0x70db08, 1) | inferred |
| 402 | 0x70daa8 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 403 | 0x70daa8 | (unique, 0x10000873, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x10000873, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 404 | 0x70daa8 | (unique, 0x10000883, 8) = ptrsub((unique, 0x10000873, 8), (const, 0x0, 8)) | (unique, 0x10000883, 8) | (unique, 0x10000873, 8), (const, 0x0, 8) | inferred |
| 405 | 0x70daa8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000883, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000883, 8), (const, 0x8, 8) | inferred |
| 406 | 0x70daac | (unique, 0x10000156, 8) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (unique, 0x10000156, 8) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 407 | 0x70dab0 | *((unique, 0x10000f87, 8)) = (unique, 0x1000122f, 4) |  | (const, 0x1b1, 4), (unique, 0x10000f87, 8), (unique, 0x1000122f, 4) | exact |
| 408 | 0x70dab0 | (unique, 0x10000156, 4) = subpiece((unique, 0x10000156, 8), (const, 0x0, 4)) | (unique, 0x10000156, 4) | (unique, 0x10000156, 8), (const, 0x0, 4) | inferred |
| 409 | 0x70dab0 | (unique, 0x1000015a, 4) = subpiece((unique, 0x10000fa7, 8), (const, 0x0, 4)) | (unique, 0x1000015a, 4) | (unique, 0x10000fa7, 8), (const, 0x0, 4) | inferred |
| 410 | 0x70dab0 | (unique, 0x10000f77, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x10000f77, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 411 | 0x70dab0 | (unique, 0x10000f7f, 8) = ptrsub((unique, 0x10000f77, 8), (const, 0x0, 8)) | (unique, 0x10000f7f, 8) | (unique, 0x10000f77, 8), (const, 0x0, 8) | inferred |
| 412 | 0x70dab0 | (unique, 0x10000f87, 8) = ptrsub((unique, 0x10000f7f, 8), (const, 0x0, 8)) | (unique, 0x10000f87, 8) | (unique, 0x10000f7f, 8), (const, 0x0, 8) | inferred |
| 413 | 0x70dab0 | (unique, 0x10000f8f, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x10000f8f, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 414 | 0x70dab0 | (unique, 0x10000f97, 8) = ptrsub((unique, 0x10000f8f, 8), (const, 0x0, 8)) | (unique, 0x10000f97, 8) | (unique, 0x10000f8f, 8), (const, 0x0, 8) | inferred |
| 415 | 0x70dab0 | (unique, 0x10000f9f, 8) = ptrsub((unique, 0x10000f97, 8), (const, 0x4, 8)) | (unique, 0x10000f9f, 8) | (unique, 0x10000f97, 8), (const, 0x4, 8) | inferred |
| 416 | 0x70dab0 | *((unique, 0x10000f9f, 8)) = (unique, 0x10001233, 4) |  | (const, 0x1b1, 4), (unique, 0x10000f9f, 8), (unique, 0x10001233, 4) | exact |
| 417 | 0x70dab0 | (unique, 0x10000fa7, 8) = int_right((unique, 0x10001227, 8), (const, 0x20, 4)) | (unique, 0x10000fa7, 8) | (unique, 0x10001227, 8), (const, 0x20, 4) | inferred |
| 418 | 0x70dab0 | (unique, 0x10001227, 8) = cast((unique, 0x10000156, 8)) | (unique, 0x10001227, 8) | (unique, 0x10000156, 8) | inferred |
| 419 | 0x70dab0 | (unique, 0x1000122f, 4) = cast((unique, 0x10000156, 4)) | (unique, 0x1000122f, 4) | (unique, 0x10000156, 4) | inferred |
| 420 | 0x70dab0 | (unique, 0x10001233, 4) = cast((unique, 0x1000015a, 4)) | (unique, 0x10001233, 4) | (unique, 0x1000015a, 4) | inferred |
| 421 | 0x70dab4 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (register, 0x5000, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (register, 0x5000, 4) | inferred |
| 422 | 0x70dab4 | (stack, 0xffffffffffffffc4, 4) = phi((stack, 0xffffffffffffffc4, 4), (register, 0x5020, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (register, 0x5020, 4) | inferred |
| 423 | 0x70dab4 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (register, 0x5040, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (register, 0x5040, 4) | inferred |
| 424 | 0x70dab8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 425 | 0x70dab8 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x214, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x214, 4) | inferred |
| 426 | 0x70dab8 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x214, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x214, 4) | inferred |
| 427 | 0x70dab8 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x214, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x214, 4) | inferred |
| 428 | 0x70dad0 | (ram, 0x322130, 8)((register, 0x4000, 8), (const, 0x1, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x41000000, 4)) |  | (ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x1, 4), (const,... | inferred |
| 429 | 0x70dad0 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x221, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x221, 4) | inferred |
| 430 | 0x70dad0 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x221, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x221, 4) | inferred |
| 431 | 0x70dad0 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x221, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x221, 4) | inferred |
| 432 | 0x70dadc | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 433 | 0x70dadc | (unique, 0x100008ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x100008ab, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 434 | 0x70dadc | (unique, 0x100008bb, 8) = ptrsub((unique, 0x100008ab, 8), (const, 0x0, 8)) | (unique, 0x100008bb, 8) | (unique, 0x100008ab, 8), (const, 0x0, 8) | inferred |
| 435 | 0x70dadc | (unique, 0xc000, 8) = ptrsub((unique, 0x100008bb, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100008bb, 8), (const, 0x8, 8) | inferred |
| 436 | 0x70dae0 | (unique, 0x1000015e, 8) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (unique, 0x1000015e, 8) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 437 | 0x70dae4 | *((unique, 0x10000fbf, 8)) = (unique, 0x10001127, 4) |  | (const, 0x1b1, 4), (unique, 0x10000fbf, 8), (unique, 0x10001127, 4) | exact |
| 438 | 0x70dae4 | (unique, 0x1000015e, 4) = subpiece((unique, 0x1000015e, 8), (const, 0x0, 4)) | (unique, 0x1000015e, 4) | (unique, 0x1000015e, 8), (const, 0x0, 4) | inferred |
| 439 | 0x70dae4 | (unique, 0x10000162, 4) = subpiece((unique, 0x10000fdf, 8), (const, 0x0, 4)) | (unique, 0x10000162, 4) | (unique, 0x10000fdf, 8), (const, 0x0, 4) | inferred |
| 440 | 0x70dae4 | (unique, 0x10000faf, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x10000faf, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 441 | 0x70dae4 | (unique, 0x10000fb7, 8) = ptrsub((unique, 0x10000faf, 8), (const, 0x0, 8)) | (unique, 0x10000fb7, 8) | (unique, 0x10000faf, 8), (const, 0x0, 8) | inferred |
| 442 | 0x70dae4 | (unique, 0x10000fbf, 8) = ptrsub((unique, 0x10000fb7, 8), (const, 0x0, 8)) | (unique, 0x10000fbf, 8) | (unique, 0x10000fb7, 8), (const, 0x0, 8) | inferred |
| 443 | 0x70dae4 | (unique, 0x10000fc7, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x10000fc7, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 444 | 0x70dae4 | (unique, 0x10000fcf, 8) = ptrsub((unique, 0x10000fc7, 8), (const, 0x0, 8)) | (unique, 0x10000fcf, 8) | (unique, 0x10000fc7, 8), (const, 0x0, 8) | inferred |
| 445 | 0x70dae4 | (unique, 0x10000fd7, 8) = ptrsub((unique, 0x10000fcf, 8), (const, 0x4, 8)) | (unique, 0x10000fd7, 8) | (unique, 0x10000fcf, 8), (const, 0x4, 8) | inferred |
| 446 | 0x70dae4 | *((unique, 0x10000fd7, 8)) = (unique, 0x1000112b, 4) |  | (const, 0x1b1, 4), (unique, 0x10000fd7, 8), (unique, 0x1000112b, 4) | exact |
| 447 | 0x70dae4 | (unique, 0x10000fdf, 8) = int_right((unique, 0x1000111f, 8), (const, 0x20, 4)) | (unique, 0x10000fdf, 8) | (unique, 0x1000111f, 8), (const, 0x20, 4) | inferred |
| 448 | 0x70dae4 | (unique, 0x1000111f, 8) = cast((unique, 0x1000015e, 8)) | (unique, 0x1000111f, 8) | (unique, 0x1000015e, 8) | inferred |
| 449 | 0x70dae4 | (unique, 0x10001127, 4) = cast((unique, 0x1000015e, 4)) | (unique, 0x10001127, 4) | (unique, 0x1000015e, 4) | inferred |
| 450 | 0x70dae4 | (unique, 0x1000112b, 4) = cast((unique, 0x10000162, 4)) | (unique, 0x1000112b, 4) | (unique, 0x10000162, 4) | inferred |
| 451 | 0x70dae8 | (stack, 0xffffffffffffffbc, 4) = phi((unique, 0x100001c2, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (unique, 0x100001c2, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 452 | 0x70dae8 | (stack, 0xffffffffffffffc0, 4) = phi((unique, 0x100001c6, 4), (register, 0x5000, 4)) | (stack, 0xffffffffffffffc0, 4) | (unique, 0x100001c6, 4), (register, 0x5000, 4) | inferred |
| 453 | 0x70dae8 | (stack, 0xffffffffffffffc4, 4) = phi((unique, 0x100001ca, 4), (register, 0x5020, 4)) | (stack, 0xffffffffffffffc4, 4) | (unique, 0x100001ca, 4), (register, 0x5020, 4) | inferred |
| 454 | 0x70dae8 | (stack, 0xffffffffffffffc8, 4) = phi((unique, 0x100001ce, 4), (register, 0x5040, 4)) | (stack, 0xffffffffffffffc8, 4) | (unique, 0x100001ce, 4), (register, 0x5040, 4) | inferred |
| 455 | 0x70daec | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 456 | 0x70daec | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x42e, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x42e, 4) | inferred |
| 457 | 0x70daec | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x42e, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x42e, 4) | inferred |
| 458 | 0x70daec | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x42e, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x42e, 4) | inferred |
| 459 | 0x70daec | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x42e, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x42e, 4) | inferred |
| 460 | 0x70db04 | (ram, 0x322130, 8)((register, 0x4000, 8), (const, 0x1, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x41000000, 4)) |  | (ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x1, 4), (const,... | inferred |
| 461 | 0x70db04 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x43b, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x43b, 4) | inferred |
| 462 | 0x70db04 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x43b, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x43b, 4) | inferred |
| 463 | 0x70db04 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x43b, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x43b, 4) | inferred |
| 464 | 0x70db04 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x43b, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x43b, 4) | inferred |
| 465 | 0x70db08 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8)... | inferred |
| 466 | 0x70db08 | (unique, 0x100008e3, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x100008e3, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 467 | 0x70db08 | (unique, 0x23700, 8) = ptrsub((unique, 0x100008e3, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100008e3, 8), (const, 0x8, 8) | inferred |
| 468 | 0x70db0c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100011df, 8) | exact |
| 469 | 0x70db0c | (unique, 0x100011df, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100011df, 8) | (unique, 0x23700, 8) | inferred |
| 470 | 0x70db10 | (register, 0x4048, 8) = int_or((register, 0x4048, 8), (const, 0x80000000, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x80000000, 8) | inferred |
| 471 | 0x70db14 | *((unique, 0x100011e7, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x100011e7, 8), (register, 0x4048, 8) | exact |
| 472 | 0x70db14 | (unique, 0x100011e7, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100011e7, 8) | (unique, 0x23700, 8) | inferred |
| 473 | 0x70db18 | (register, 0x4000, 8) = copy((register, 0x40a8, 8)) | (register, 0x4000, 8) | (register, 0x40a8, 8) | inferred |
| 474 | 0x70db18 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 475 | 0x70db18 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 476 | 0x70db18 | (register, 0x4000, 8) = copy((register, 0x40a8, 8)) | (register, 0x4000, 8) | (register, 0x40a8, 8) | inferred |
| 477 | 0x70db18 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 478 | 0x70db18 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 479 | 0x70db18 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 480 | 0x70db18 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 481 | 0x70db2c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 482 | 0x70db2c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 483 | 0x70db2c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 484 | 0x70db2c | return (unique, 0x100011ef, 8) |  | (const, 0x0, 8), (unique, 0x100011ef, 8) | inferred |
| 485 | 0x70db2c | return (unique, 0x10001237, 8) |  | (const, 0x0, 8), (unique, 0x10001237, 8) | inferred |
| 486 | 0x70db2c | return (unique, 0x1000125f, 8) |  | (const, 0x0, 8), (unique, 0x1000125f, 8) | inferred |
| 487 | 0x70db2c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 488 | 0x70db2c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 489 | 0x70db2c | (unique, 0x100011ef, 8) = cast((register, 0x4000, 8)) | (unique, 0x100011ef, 8) | (register, 0x4000, 8) | inferred |
| 490 | 0x70db2c | (unique, 0x10001237, 8) = cast((register, 0x4000, 8)) | (unique, 0x10001237, 8) | (register, 0x4000, 8) | inferred |
| 491 | 0x70db2c | (unique, 0x1000125f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000125f, 8) | (register, 0x4000, 8) | inferred |
| 492 | 0x70db34 | (unique, 0x100008fb, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x100008fb, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 493 | 0x70db34 | (unique, 0x23700, 8) = ptrsub((unique, 0x100008fb, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100008fb, 8), (const, 0x8, 8) | inferred |
| 494 | 0x70db38 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 495 | 0x70db40 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffffc8, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffc8, 4) | exact |
| 496 | 0x70db40 | (unique, 0x1000091b, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x1000091b, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 497 | 0x70db40 | (unique, 0x1000092b, 8) = ptrsub((unique, 0x1000091b, 8), (const, 0x0, 8)) | (unique, 0x1000092b, 8) | (unique, 0x1000091b, 8), (const, 0x0, 8) | inferred |
| 498 | 0x70db40 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000092b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000092b, 8), (const, 0x8, 8) | inferred |
| 499 | 0x70db48 | *((unique, 0x10000fef, 8)) = (stack, 0xffffffffffffffc0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000fef, 8), (stack, 0xfffffffffffff... | exact |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -68 | local_44 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined1[12] | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 57 | **Edges:** 82

```mermaid
flowchart TD
    BB0["Block 0\n0x70d7d0\n0x70d7f0"]
    BB1["Block 1\n0x70d858\n0x70db2c"]
    BB2["Block 2\n0x70d7f4\n0x70d7fc"]
    BB3["Block 3\n0x70d800\n0x70d804"]
    BB4["Block 4\n0x70d808\n0x70d80c"]
    BB5["Block 5\n0x70d810\n0x70d820"]
    BB6["Block 6\n0x70d824\n0x70d83c"]
    BB7["Block 7\n0x70d860\n0x70d864"]
    BB8["Block 8\n0x70d868\n0x70d86c"]
    BB9["Block 9\n0x70d988\n0x70d9b8"]
    BB10["Block 10\n0x70d9b8\n0x70d9b8"]
    BB11["Block 11\n0x70d9b8\n0x70d9c4"]
    BB12["Block 12\n0x70d9c4\n0x70d9c4"]
    BB13["Block 13\n0x70d9c4\n0x70d9fc"]
    BB14["Block 14\n0x70dad8\n0x70dae4"]
    BB15["Block 15\n0x70da00\n0x70da04"]
    BB16["Block 16\n0x70db84\n0x70db98"]
    BB17["Block 17\n0x70dc34\n0x70dc4c"]
    BB18["Block 18\n0x70db9c\n0x70dba8"]
    BB19["Block 19\n0x70dc4c\n0x70dc4c"]
    BB20["Block 20\n0x70dc50\n0x70dc54"]
    BB21["Block 21\n0x70dc58\n0x70dc68"]
    BB22["Block 22\n0x70dae8\n0x70db04"]
    BB23["Block 23\n0x70dc6c\n0x70dc8c"]
    BB24["Block 24\n0x70dca4\n0x70dca8"]
    BB25["Block 25\n0x70dc90\n0x70dca0"]
    BB26["Block 26\n0x70dcac\n0x70dcc8"]
    BB27["Block 27\n0x70dbac\n0x70dbd8"]
    BB28["Block 28\n0x70dbdc\n0x70dbe8"]
    BB29["Block 29\n0x70dbec\n0x70dbf8"]
    BB30["Block 30\n0x70dbfc\n0x70dc04"]
    BB31["Block 31\n0x70dc08\n0x70dc30"]
    BB32["Block 32\n0x70da08\n0x70da40"]
    BB33["Block 33\n0x70da44\n0x70da50"]
    BB34["Block 34\n0x70da54\n0x70da60"]
    BB35["Block 35\n0x70da64\n0x70da6c"]
    BB36["Block 36\n0x70da70\n0x70daa0"]
    BB37["Block 37\n0x70db08\n0x70db2c"]
    BB38["Block 38\n0x70d870\n0x70d874"]
    BB39["Block 39\n0x70db18\n0x70db2c"]
    BB40["Block 40\n0x70d878\n0x70d8a8"]
    BB41["Block 41\n0x70d8a8\n0x70d8a8"]
    BB42["Block 42\n0x70d8a8\n0x70d8b4"]
    BB43["Block 43\n0x70d8b4\n0x70d8b4"]
    BB44["Block 44\n0x70d8b4\n0x70d8ec"]
    BB45["Block 45\n0x70daa4\n0x70dab0"]
    BB46["Block 46\n0x70dab4\n0x70db2c"]
    BB47["Block 47\n0x70d8f0\n0x70d900"]
    BB48["Block 48\n0x70db18\n0x70db80"]
    BB49["Block 49\n0x70d904\n0x70d938"]
    BB50["Block 50\n0x70d93c\n0x70db2c"]
    BB51["Block 51\n0x70d840\n0x70d848"]
    BB52["Block 52\n0x70d84c\n0x70d850"]
    BB53["Block 53\n0x70db18\n0x70db2c"]
    BB54["Block 54\n0x70d968\n0x70d96c"]
    BB55["Block 55\n0x70d970\n0x70d97c"]
    BB56["Block 56\n0x70d980\n0x70db2c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB46
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB51
    BB7 -->|"branch false"| BB54
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB38
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB22
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB32
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB27
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB23
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB37
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB37
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB31
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB31
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB31
    BB30 -->|"branch false"| BB37
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB37
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB36
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB36
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB36
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB53
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB42
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB44
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB47
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB53
    BB49 -->|"branch false"| BB56
    BB49 -->|"branch true"| BB50
    BB51 -->|"branch false"| BB54
    BB51 -->|"branch true"| BB52
    BB52 -->|"branch false"| BB54
    BB52 -->|"branch true"| BB53
    BB54 -->|"branch false"| BB56
    BB54 -->|"branch true"| BB55
    BB55 -->|"fallthrough"| BB56
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x70d7d0 | 0x70d7f0 | 0 | 2 |
| 1 | 0x70d858 | 0x70db2c | 1 | 0 |
| 2 | 0x70d7f4 | 0x70d7fc | 1 | 2 |
| 3 | 0x70d800 | 0x70d804 | 1 | 2 |
| 4 | 0x70d808 | 0x70d80c | 1 | 2 |
| 5 | 0x70d810 | 0x70d820 | 1 | 2 |
| 6 | 0x70d824 | 0x70d83c | 4 | 2 |
| 7 | 0x70d860 | 0x70d864 | 1 | 2 |
| 8 | 0x70d868 | 0x70d86c | 1 | 2 |
| 9 | 0x70d988 | 0x70d9b8 | 1 | 2 |
| 10 | 0x70d9b8 | 0x70d9b8 | 1 | 1 |
| 11 | 0x70d9b8 | 0x70d9c4 | 2 | 2 |
| 12 | 0x70d9c4 | 0x70d9c4 | 1 | 1 |
| 13 | 0x70d9c4 | 0x70d9fc | 2 | 2 |
| 14 | 0x70dad8 | 0x70dae4 | 1 | 1 |
| 15 | 0x70da00 | 0x70da04 | 1 | 2 |
| 16 | 0x70db84 | 0x70db98 | 1 | 2 |
| 17 | 0x70dc34 | 0x70dc4c | 1 | 1 |
| 18 | 0x70db9c | 0x70dba8 | 1 | 1 |
| 19 | 0x70dc4c | 0x70dc4c | 2 | 2 |
| 20 | 0x70dc50 | 0x70dc54 | 1 | 2 |
| 21 | 0x70dc58 | 0x70dc68 | 1 | 1 |
| 22 | 0x70dae8 | 0x70db04 | 2 | 1 |
| 23 | 0x70dc6c | 0x70dc8c | 1 | 2 |
| 24 | 0x70dca4 | 0x70dca8 | 1 | 1 |
| 25 | 0x70dc90 | 0x70dca0 | 1 | 1 |
| 26 | 0x70dcac | 0x70dcc8 | 2 | 1 |
| 27 | 0x70dbac | 0x70dbd8 | 1 | 2 |
| 28 | 0x70dbdc | 0x70dbe8 | 1 | 2 |
| 29 | 0x70dbec | 0x70dbf8 | 1 | 2 |
| 30 | 0x70dbfc | 0x70dc04 | 1 | 2 |
| 31 | 0x70dc08 | 0x70dc30 | 4 | 1 |
| 32 | 0x70da08 | 0x70da40 | 1 | 2 |
| 33 | 0x70da44 | 0x70da50 | 1 | 2 |
| 34 | 0x70da54 | 0x70da60 | 1 | 2 |
| 35 | 0x70da64 | 0x70da6c | 1 | 2 |
| 36 | 0x70da70 | 0x70daa0 | 4 | 1 |
| 37 | 0x70db08 | 0x70db2c | 6 | 0 |
| 38 | 0x70d870 | 0x70d874 | 1 | 2 |
| 39 | 0x70db18 | 0x70db2c | 1 | 0 |
| 40 | 0x70d878 | 0x70d8a8 | 1 | 2 |
| 41 | 0x70d8a8 | 0x70d8a8 | 1 | 1 |
| 42 | 0x70d8a8 | 0x70d8b4 | 2 | 2 |
| 43 | 0x70d8b4 | 0x70d8b4 | 1 | 1 |
| 44 | 0x70d8b4 | 0x70d8ec | 2 | 2 |
| 45 | 0x70daa4 | 0x70dab0 | 1 | 1 |
| 46 | 0x70dab4 | 0x70db2c | 2 | 0 |
| 47 | 0x70d8f0 | 0x70d900 | 1 | 2 |
| 48 | 0x70db18 | 0x70db80 | 1 | 0 |
| 49 | 0x70d904 | 0x70d938 | 1 | 2 |
| 50 | 0x70d93c | 0x70db2c | 1 | 0 |
| 51 | 0x70d840 | 0x70d848 | 1 | 2 |
| 52 | 0x70d84c | 0x70d850 | 1 | 2 |
| 53 | 0x70db18 | 0x70db2c | 1 | 0 |
| 54 | 0x70d968 | 0x70d96c | 3 | 2 |
| 55 | 0x70d970 | 0x70d97c | 1 | 1 |
| 56 | 0x70d980 | 0x70db2c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 48 | **Edges:** 77

```mermaid
flowchart TD
    BB0["Block 0\n0x70d7d0\n0x70d7f3"]
    BB1["Block 1\n0x70d7f4\n0x70d7ff"]
    BB2["Block 2\n0x70d800\n0x70d807"]
    BB3["Block 3\n0x70d808\n0x70d80f"]
    BB4["Block 4\n0x70d810\n0x70d823"]
    BB5["Block 5\n0x70d824\n0x70d83f"]
    BB6["Block 6\n0x70d840\n0x70d84b"]
    BB7["Block 7\n0x70d84c\n0x70d853"]
    BB8["Block 8\n0x70d854\n0x70d857"]
    BB9["Block 9\n0x70d858\n0x70d85f"]
    BB10["Block 10\n0x70d860\n0x70d867"]
    BB11["Block 11\n0x70d868\n0x70d86f"]
    BB12["Block 12\n0x70d870\n0x70d877"]
    BB13["Block 13\n0x70d878\n0x70d8ef"]
    BB14["Block 14\n0x70d8f0\n0x70d903"]
    BB15["Block 15\n0x70d904\n0x70d93b"]
    BB16["Block 16\n0x70d93c\n0x70d967"]
    BB17["Block 17\n0x70d968\n0x70d96f"]
    BB18["Block 18\n0x70d970\n0x70d97f"]
    BB19["Block 19\n0x70d980\n0x70d987"]
    BB20["Block 20\n0x70d988\n0x70d9ff"]
    BB21["Block 21\n0x70da00\n0x70da07"]
    BB22["Block 22\n0x70da08\n0x70da43"]
    BB23["Block 23\n0x70da44\n0x70da53"]
    BB24["Block 24\n0x70da54\n0x70da63"]
    BB25["Block 25\n0x70da64\n0x70da6f"]
    BB26["Block 26\n0x70da70\n0x70daa3"]
    BB27["Block 27\n0x70daa4\n0x70dab3"]
    BB28["Block 28\n0x70dab4\n0x70dad7"]
    BB29["Block 29\n0x70dad8\n0x70dae7"]
    BB30["Block 30\n0x70dae8\n0x70db07"]
    BB31["Block 31\n0x70db08\n0x70db17"]
    BB32["Block 32\n0x70db18\n0x70db2f"]
    BB33["Block 33\n0x70db30\n0x70db83"]
    BB34["Block 34\n0x70db84\n0x70db9b"]
    BB35["Block 35\n0x70db9c\n0x70dbab"]
    BB36["Block 36\n0x70dbac\n0x70dbdb"]
    BB37["Block 37\n0x70dbdc\n0x70dbeb"]
    BB38["Block 38\n0x70dbec\n0x70dbfb"]
    BB39["Block 39\n0x70dbfc\n0x70dc07"]
    BB40["Block 40\n0x70dc08\n0x70dc33"]
    BB41["Block 41\n0x70dc34\n0x70dc4f"]
    BB42["Block 42\n0x70dc50\n0x70dc57"]
    BB43["Block 43\n0x70dc58\n0x70dc6b"]
    BB44["Block 44\n0x70dc6c\n0x70dc8f"]
    BB45["Block 45\n0x70dc90\n0x70dca3"]
    BB46["Block 46\n0x70dca4\n0x70dcab"]
    BB47["Block 47\n0x70dcac\n0x70dccb"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB28
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB17
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB17
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB32
    BB9 -->|"UNCONDITIONAL JUMP"| BB32
    BB10 -->|"CONDITIONAL JUMP"| BB17
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB20
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB32
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB27
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB33
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB19
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB32
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB32
    BB20 -->|"CONDITIONAL JUMP"| BB29
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB34
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB26
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB26
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB31
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB31
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB32
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB33 -->|"UNCONDITIONAL JUMP"| BB32
    BB34 -->|"CONDITIONAL JUMP"| BB41
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB42
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB40
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB40
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB40
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB31
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"UNCONDITIONAL JUMP"| BB31
    BB41 -->|"CONDITIONAL JUMP"| BB36
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB44
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"UNCONDITIONAL JUMP"| BB30
    BB44 -->|"CONDITIONAL JUMP"| BB46
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"UNCONDITIONAL JUMP"| BB47
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"UNCONDITIONAL JUMP"| BB31
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x70d7d0 | 0x70d7f3 | 9 |
| 1 | 0x70d7f4 | 0x70d7ff | 3 |
| 2 | 0x70d800 | 0x70d807 | 2 |
| 3 | 0x70d808 | 0x70d80f | 2 |
| 4 | 0x70d810 | 0x70d823 | 5 |
| 5 | 0x70d824 | 0x70d83f | 7 |
| 6 | 0x70d840 | 0x70d84b | 3 |
| 7 | 0x70d84c | 0x70d853 | 2 |
| 8 | 0x70d854 | 0x70d857 | 1 |
| 9 | 0x70d858 | 0x70d85f | 2 |
| 10 | 0x70d860 | 0x70d867 | 2 |
| 11 | 0x70d868 | 0x70d86f | 2 |
| 12 | 0x70d870 | 0x70d877 | 2 |
| 13 | 0x70d878 | 0x70d8ef | 30 |
| 14 | 0x70d8f0 | 0x70d903 | 5 |
| 15 | 0x70d904 | 0x70d93b | 14 |
| 16 | 0x70d93c | 0x70d967 | 11 |
| 17 | 0x70d968 | 0x70d96f | 2 |
| 18 | 0x70d970 | 0x70d97f | 4 |
| 19 | 0x70d980 | 0x70d987 | 2 |
| 20 | 0x70d988 | 0x70d9ff | 30 |
| 21 | 0x70da00 | 0x70da07 | 2 |
| 22 | 0x70da08 | 0x70da43 | 15 |
| 23 | 0x70da44 | 0x70da53 | 4 |
| 24 | 0x70da54 | 0x70da63 | 4 |
| 25 | 0x70da64 | 0x70da6f | 3 |
| 26 | 0x70da70 | 0x70daa3 | 13 |
| 27 | 0x70daa4 | 0x70dab3 | 4 |
| 28 | 0x70dab4 | 0x70dad7 | 9 |
| 29 | 0x70dad8 | 0x70dae7 | 4 |
| 30 | 0x70dae8 | 0x70db07 | 8 |
| 31 | 0x70db08 | 0x70db17 | 4 |
| 32 | 0x70db18 | 0x70db2f | 6 |
| 33 | 0x70db30 | 0x70db83 | 21 |
| 34 | 0x70db84 | 0x70db9b | 6 |
| 35 | 0x70db9c | 0x70dbab | 4 |
| 36 | 0x70dbac | 0x70dbdb | 12 |
| 37 | 0x70dbdc | 0x70dbeb | 4 |
| 38 | 0x70dbec | 0x70dbfb | 4 |
| 39 | 0x70dbfc | 0x70dc07 | 3 |
| 40 | 0x70dc08 | 0x70dc33 | 11 |
| 41 | 0x70dc34 | 0x70dc4f | 7 |
| 42 | 0x70dc50 | 0x70dc57 | 2 |
| 43 | 0x70dc58 | 0x70dc6b | 5 |
| 44 | 0x70dc6c | 0x70dc8f | 9 |
| 45 | 0x70dc90 | 0x70dca3 | 5 |
| 46 | 0x70dca4 | 0x70dcab | 2 |
| 47 | 0x70dcac | 0x70dccb | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 2 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 16 | 17 |
| 16 | 18 |
| 16 | 19 |
| 19 | 20 |
| 20 | 21 |
| 13 | 22 |
| 20 | 23 |
| 23 | 24 |
| 23 | 25 |
| 23 | 26 |
| 19 | 27 |
| 27 | 28 |
| 28 | 29 |
| 29 | 30 |
| 27 | 31 |
| 15 | 32 |
| 32 | 33 |
| 33 | 34 |
| 34 | 35 |
| 32 | 36 |
| 13 | 37 |
| 8 | 38 |
| 38 | 40 |
| 44 | 45 |
| 44 | 47 |
| 47 | 49 |
| 49 | 50 |
| 6 | 51 |
| 51 | 52 |
| 6 | 54 |
| 54 | 55 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexGoToCarDoorAndStandStill * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x3218b0, 8) |
| call_arg | callee: (ram, 0x329530, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000ebf, 8) |
| global_write | addr: (unique, 0x10000ecf, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x3218b0, 8) |
| global_write | addr: (unique, 0x10000c63, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3218b0, 8) |
| call_arg | callee: (ram, 0x3218b0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000ef7, 8) |
| global_write | addr: (unique, 0x10000f0f, 8) |
| global_write | addr: (unique, 0x100011b7, 8) |
| global_write | addr: (unique, 0x100011bf, 8) |
| global_write | addr: (unique, 0x10000f5f, 8) |
| global_write | addr: (unique, 0x10000f6f, 8) |
| global_write | addr: (unique, 0x100011cf, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000f87, 8) |
| global_write | addr: (unique, 0x10000f9f, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x322130, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000fbf, 8) |
| global_write | addr: (unique, 0x10000fd7, 8) |

## Call Graph

```mermaid
flowchart LR
    ControlSubTask["ControlSubTask"]
    IsPlayer_callee["IsPlayer"]
    ControlSubTask -->|"call"| IsPlayer_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    GetPositionToOpenCarDoor_callee["GetPositionToOpenCarDoor"]
    ControlSubTask -->|"call"| GetPositionToOpenCarDoor_callee
    IsPathToDoorBlockedByVehicleCollisionModel_callee["IsPathToDoorBlockedByVehicleCollisionModel"]
    ControlSubTask -->|"call"| IsPathToDoorBlockedByVehicleCollisionModel_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    GetPositionToOpenCarDoor_callee["GetPositionToOpenCarDoor"]
    ControlSubTask -->|"call"| GetPositionToOpenCarDoor_callee
    GetPositionToOpenCarDoor_callee["GetPositionToOpenCarDoor"]
    ControlSubTask -->|"call"| GetPositionToOpenCarDoor_callee
    GetPositionToOpenCarDoor_callee["GetPositionToOpenCarDoor"]
    ControlSubTask -->|"call"| GetPositionToOpenCarDoor_callee
    operator_new_callee["operator_new"]
    ControlSubTask -->|"call"| operator_new_callee
    CTaskSimpleStandStill_callee["CTaskSimpleStandStill"]
    ControlSubTask -->|"call"| CTaskSimpleStandStill_callee
    operator_new_callee["operator_new"]
    ControlSubTask -->|"call"| operator_new_callee
    CTaskSimpleStandStill_callee["CTaskSimpleStandStill"]
    ControlSubTask -->|"call"| CTaskSimpleStandStill_callee
    operator_new_callee["operator_new"]
    ControlSubTask -->|"call"| operator_new_callee
    CTaskSimpleGoToPoint_callee["CTaskSimpleGoToPoint"]
    ControlSubTask -->|"call"| CTaskSimpleGoToPoint_callee
    GetNearestCarDoor_callee["GetNearestCarDoor"]
    ControlSubTask -->|"call"| GetNearestCarDoor_callee
    GetNearestCarPassengerDoor_callee["GetNearestCarPassengerDoor"]
    ControlSubTask -->|"call"| GetNearestCarPassengerDoor_callee
    GetNearestCarPassengerDoor_callee["GetNearestCarPassengerDoor"]
    ControlSubTask -->|"call"| GetNearestCarPassengerDoor_callee
    CreateSubTask_callee["CreateSubTask"]
    ControlSubTask -->|"call"| CreateSubTask_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPlayer` | `CPed` | `0x328750` | `0x70d808` | No | Yes | IsPlayer |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x70d830` | Yes | No |  |
| `GetPositionToOpenCarDoor` | `CCarEnterExit` | `0x3218b0` | `0x70d880` | No | Yes | GetPositionToOpenCarDoor |
| `IsPathToDoorBlockedByVehicleCollisionModel` | `CCarEnterExit` | `0x329530` | `0x70d8f8` | No | Yes | IsPathToDoorBlockedByVehicleCollisionModel |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x70d95c` | Yes | No |  |
| `GetPositionToOpenCarDoor` | `CCarEnterExit` | `0x3218b0` | `0x70d974` | No | Yes | GetPositionToOpenCarDoor |
| `GetPositionToOpenCarDoor` | `CCarEnterExit` | `0x3218b0` | `0x70d990` | No | Yes | GetPositionToOpenCarDoor |
| `GetPositionToOpenCarDoor` | `CCarEnterExit` | `0x3218b0` | `0x70da10` | No | Yes | GetPositionToOpenCarDoor |
| `operator_new` | `CTask` | `0x32c460` | `0x70dab8` | No | Yes | operator_new |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x322130` | `0x70dad0` | No | Yes | CTaskSimpleStandStill |
| `operator_new` | `CTask` | `0x32c460` | `0x70daec` | No | Yes | operator_new |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x322130` | `0x70db04` | No | Yes | CTaskSimpleStandStill |
| `operator_new` | `CTask` | `0x32c460` | `0x70db60` | No | Yes | operator_new |
| `CTaskSimpleGoToPoint` | `CTaskSimpleGoToPoint` | `0x324dc0` | `0x70db7c` | No | Yes | CTaskSimpleGoToPoint |
| `GetNearestCarDoor` | `CCarEnterExit` | `0x32a150` | `0x70dba4` | No | Yes | GetNearestCarDoor |
| `GetNearestCarPassengerDoor` | `CCarEnterExit` | `0x319820` | `0x70dc48` | No | Yes | GetNearestCarPassengerDoor |
| `GetNearestCarPassengerDoor` | `CCarEnterExit` | `0x319820` | `0x70dc88` | No | Yes | GetNearestCarPassengerDoor |
| `CreateSubTask` | `CTaskComplexGoToCarDoorAndStandStill` | `0x70cf88` | `0x70dcc0` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880e90` | — | — | INDIRECTION | No | Yes |
| `0x8f3518` | — | — | DATA | No | Yes |
| `0x936c80` | — | — | DATA | No | Yes |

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
