# Function: `ProcessPed`

> **Qualified Name:** `CTaskSimpleCarJumpOut::ProcessPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x711e38` |
| **Signature** | `bool ProcessPed(CTaskSimpleCarJumpOut * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleCarJumpOut` |
| **Class** | `CTaskSimpleCarJumpOut` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 237 |
| **Body Range** | `0x711e38` .. `0x7121eb` |

## Function Metadata

**Comment:**

TaskCarAccessories.cpp:3603
DWARF DIE: f28c86
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ProcessPed(CTaskSimpleCarJumpOut * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x711e38
 * Qualified namespace: CTaskSimpleCarJumpOut
 * Class / struct (namespace): CTaskSimpleCarJumpOut
 * Signature: bool ProcessPed(CTaskSimpleCarJumpOut * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: powf @ 0x32c860 | <EXTERNAL>
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: ProcessPed @ 0x710dc4 | CTaskSimpleCarSetPedOut
 * CALLEE: RemoveCarSitAnim @ 0x323260 | CCarEnterExit
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
 * CALLEE: LimitRadianAngle @ 0x321c80 | CGeneral
 * CALLEE: SetRotateZOnly @ 0x328890 | CMatrix
 * CALLEE: GetGroup @ 0x32f8e0 | CVehicleAnimGroup
 * CALLEE: BlendAnimation @ 0x327a90 | CAnimManager
 * CALLEE: SetFinishCallback @ 0x31b550 | CAnimBlendAssociation
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * CALLEE: GetDoorStatus @ 0x327890 | CDamageManager
 * CALLEE: SetDoorStatus @ 0x32ffe0 | CDamageManager
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: ~CTask @ 0x330470 | CTask
 * TYPE: CPed * | CPed
 * TYPE: CTaskSimpleCarJumpOut * | CTaskSimpleCarJumpOut
 * TYPE: uint | uint
 * TYPE: AssocGroupId | AssocGroupId
 * TYPE: bool | bool
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: int | int
 * TYPE: CPedFlags * | CPedFlags
 * TYPE: ulong | ulong
 * TYPE: AnimationId | AnimationId
 * TYPE: CMatrix * | CMatrix
 * TYPE: undefined8 | undefined8
 * TYPE: CVehicle * | CVehicle
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: /DWARF/TaskCarAccessories.h/CTaskSimpleCarSetPedOut
pack()
Structure CTaskSimpleCarSetPedOut {
   0  | /DWARF/TaskCarAccessories.h/CTaskSimpleCarSetPedOut
pack()
Structure CTaskSimpleCarSetPedOut {
   0   CTaskSimple   16   super_CTaskSimple   ""
   16   CVehicle *   8   m_pTargetVehicle   ""
   24   int   4   m_iTargetDoor   ""
   28   bool   1   m_bSwitchOffEngine   ""
   29   bool   1   m_bWarpingOutOfCar   ""
   30   bool   1   m_bFallingOutOfCar   ""
   31   bool   1   m_bKnockedOffBike   ""
   32   uint8   1   m_nDoorFlagsToClear   ""
   33   uint8   1   m_nNumGettingInToClear   ""
}
Length: 40 Alignment: 8
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.cpp:3603
   DWARF DIE: f28c86
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ProcessPed(CTaskSimpleCarJumpOut * this, CPed * pPed) */

bool __thiscall CTaskSimpleCarJumpOut::ProcessPed(CTaskSimpleCarJumpOut *this,CPed *pPed)

{
  CPedFlags *pCVar1;
  int iVar2;
  RwReal RVar3;
  bool bVar4;
  AssocGroupId groupId;
  uint uVar5;
  uint32 uVar6;
  CAnimBlendAssociation *this_00;
  CVehicle *pCVar7;
  undefined8 uVar8;
  CMatrix *pCVar9;
  AnimationId animId;
  uint index;
  ulong uVar10;
  float fVar11;
  float fVar12;
  CTaskSimpleCarSetPedOut local_78;
  
                    /* Unresolved local var: float fDetachTime@[???] */
  fVar12 = CTimer::ms_fTimeStep;
  if ((this->m_bIsFinished == false) && (pCVar7 = this->m_pTargetVehicle, pCVar7 != (CVehicle *)0x0)
     ) {
                    /* Begin: inline float GetCurrentTime(CAnimBlendAssociation * this) */
    if (((this->m_pAnim == (CAnimBlendAssociation *)0x0) ||
        ((fVar11 = this->m_pAnim->m_fCurrentTime, fVar11 < 0.73333335 &&
         ((pCVar7->m_baseVehicleType == 9 || (pCVar7->m_vehicleType == 2)))))) ||
       ((fVar11 < 0.45 && (pCVar7->m_baseVehicleType == 0)))) {
                    /* Begin: inline float GetTimeStep(void) */
                    /* Begin: inline float Pow(float x, float y) */
      fVar11 = powf(0.96,CTimer::ms_fTimeStep);
      fVar11 = fVar11 * this->m_fStartCarSpeed;
      this->m_fStartCarSpeed = fVar11;
      (pPed->m_extractedVelocity).y = (pPed->m_extractedVelocity).y + fVar11 * fVar12;
    }
    pCVar1 = &pPed->m_nPedFlags;
    uVar8 = *(undefined8 *)pCVar1;
    if (((uint)uVar8 >> 8 & 1) == 0) {
      if ((this->m_pTargetVehicle != (CVehicle *)0x0) &&
         (this->m_pTargetVehicle->m_baseVehicleType == 0)) {
                    /* Begin: inline void SetFlag(CPedIK * this, uint32 flag) */
        uVar10 = *(ulong *)&(pPed->m_nPedFlags).field_0x8;
        (pPed->m_ik).m_flags = (pPed->m_ik).m_flags | 8;
        *(undefined8 *)pCVar1 = uVar8;
        *(ulong *)&(pPed->m_nPedFlags).field_0x8 = uVar10 | 0x100000;
      }
      bVar4 = this->m_pAnim == (CAnimBlendAssociation *)0x0;
    }
    else {
      if (this->m_pAnim == (CAnimBlendAssociation *)0x0) {
                    /* Begin: inline void StartAnim(CTaskSimpleCarJumpOut * this, CPed * pPed)
                       Unresolved local var: int animId@[???]
                       Unresolved local var: int animGroupId@[???]
                       Begin: inline void ComputeAnimID(CTaskSimpleCarJumpOut * this, int *
                       animGroupId, int * animId) */
                    /* Begin: inline int GetAnimGroup(int groupIndex, int animIndex) */
        animId = ANIM_VEH_JUMPOUT_LHS;
        if ((this->m_iTargetDoor & 0xfffffffeU) != 10) {
          animId = ANIM_VEH_JUMPOUT_RHS;
        }
        groupId = CVehicleAnimGroup::GetGroup
                            (CVehicleAnimGroupData::m_vehicleAnimGroups +
                             this->m_pTargetVehicle->pHandling->AnimGroup,animId);
        this_00 = CAnimManager::BlendAnimation
                            ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,groupId,
                             animId,8.0);
        this->m_pAnim = this_00;
        CAnimBlendAssociation::SetFinishCallback(this_00,FinishAnimCarJumpOutCB,this);
      }
      else {
        local_78.m_pTargetVehicle = this->m_pTargetVehicle;
        fVar12 = 0.35;
        if (((local_78.m_pTargetVehicle)->m_baseVehicleType != 9) &&
           ((local_78.m_pTargetVehicle)->m_vehicleType != 2)) {
          fVar12 = *(float *)(&DAT_0085fcb0 +
                             (ulong)((local_78.m_pTargetVehicle)->m_vehicleType == 4) * 4);
        }
        if (this->m_pAnim->m_fCurrentTime <= fVar12) {
          if ((local_78.m_pTargetVehicle)->m_baseVehicleType == 0) {
                    /* Begin: lexical_block_13
                       Unresolved local var: int animId@[???]
                       Unresolved local var: int animGroupId@[???]
                       Begin: inline void ComputeAnimID(CTaskSimpleCarJumpOut * this, int *
                       animGroupId, int * animId) */
            index = 0x180;
            if ((this->m_iTargetDoor & 0xfffffffeU) != 10) {
              index = 0x181;
            }
                    /* Begin: inline int GetAnimGroup(int groupIndex, int animIndex) */
            uVar5 = CVehicleAnimGroup::GetGroup
                              (CVehicleAnimGroupData::m_vehicleAnimGroups +
                               (local_78.m_pTargetVehicle)->pHandling->AnimGroup,index);
            (*(this->m_pTargetVehicle->super_CPhysical).super_CEntity.super_CPlaceable.
              _vptr_CPlaceable[0x1d])
                      (this->m_pAnim->m_fCurrentTime,this->m_pTargetVehicle,pPed,
                       (ulong)(uint)this->m_iTargetDoor,(ulong)uVar5,(ulong)index);
          }
        }
        else {
                    /* Begin: lexical_block_12 - Disjoint
                       Unresolved local var: CTaskSimpleCarSetPedOut taskSetPedOut@[???] */
          iVar2 = this->m_iTargetDoor;
                    /* Begin: inline void CTaskSimpleCarSetPedOut(CTaskSimpleCarSetPedOut * this,
                       CVehicle * pTargetVehicle, int iTargetDoor, bool bSwitchOffEngine) */
          CTaskSimple::CTaskSimple(&local_78.super_CTaskSimple);
          local_78.super_CTaskSimple.super_CTask._vptr_CTask =
               (_func_int **)&PTR__CTaskSimpleCarSetPedOut_00937318;
          local_78.m_bSwitchOffEngine = true;
          local_78.m_nNumGettingInToClear = '\0';
          local_78.m_bWarpingOutOfCar = false;
          local_78.m_bFallingOutOfCar = false;
          local_78.m_bKnockedOffBike = false;
          local_78.m_nDoorFlagsToClear = '\0';
          local_78.m_iTargetDoor = iVar2;
          if (local_78.m_pTargetVehicle != (CVehicle *)0x0) {
            CEntity::RegisterReference
                      ((CEntity *)local_78.m_pTargetVehicle,(CEntity **)&local_78.m_pTargetVehicle);
          }
          local_78.m_nDoorFlagsToClear = this->m_nDoorFlagsToClear;
          local_78.m_nNumGettingInToClear = this->m_nNumGettingInToClear;
          CTaskSimpleCarSetPedOut::ProcessPed(&local_78,pPed);
          CCarEnterExit::RemoveCarSitAnim(pPed);
          pCVar9 = (this->m_pTargetVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
          fVar12 = pCVar9->zz;
                    /* Begin: inline float GetHeading(CPlaceable * this) */
          if (pCVar9 == (CMatrix *)0x0) {
            fVar11 = (this->m_pTargetVehicle->super_CPhysical).super_CEntity.super_CPlaceable.
                     m_transform.m_heading;
          }
          else {
            fVar11 = atan2f(-pCVar9->xy,pCVar9->yy);
          }
          if (fVar12 < 0.0) {
            fVar11 = CGeneral::LimitRadianAngle(fVar11 + 3.1415927);
          }
                    /* Begin: inline void SetHeading(CPlaceable * this, float new_heading) */
          pCVar9 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
          pPed->m_fDesiredHeading = fVar11;
          pPed->m_fCurrentHeading = fVar11;
          if (pCVar9 == (CMatrix *)0x0) {
            (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_heading = fVar11;
          }
          else {
            CMatrix::SetRotateZOnly(pCVar9,fVar11);
          }
          pCVar7 = this->m_pTargetVehicle;
                    /* Begin: inline void SetMoveSpeed(CPhysical * this, CVector * vecMoveSpeed) */
          (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z =
               (pCVar7->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
          RVar3 = (pCVar7->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
          (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x =
               (pCVar7->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
          (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y = RVar3;
          (pPed->super_CPhysical).m_pNOCollisionVehicle = (CEntity *)this->m_pTargetVehicle;
          *(ulong *)pCVar1 = *(ulong *)pCVar1 | 0x8000000000000000;
          if ((this->m_pTargetVehicle->m_baseVehicleType == 0) &&
             ((uVar6 = CDamageManager::GetDoorStatus
                                 ((CDamageManager *)(this->m_pTargetVehicle + 1),this->m_iTargetDoor
                                 ), uVar6 == 0 ||
              (uVar6 = CDamageManager::GetDoorStatus
                                 ((CDamageManager *)(this->m_pTargetVehicle + 1),this->m_iTargetDoor
                                 ), uVar6 == 2)))) {
                    /* Begin: lexical_block_12_8
                       Unresolved local var: uint32 nStatus@[???] */
            uVar6 = CDamageManager::GetDoorStatus
                              ((CDamageManager *)(this->m_pTargetVehicle + 1),this->m_iTargetDoor);
            CDamageManager::SetDoorStatus
                      ((CDamageManager *)(this->m_pTargetVehicle + 1),this->m_iTargetDoor,uVar6 + 1)
            ;
          }
                    /* Begin: inline void ~CTaskSimpleCarSetPedOut(CTaskSimpleCarSetPedOut * this)
                        */
          local_78.super_CTaskSimple.super_CTask._vptr_CTask =
               (_func_int **)&PTR__CTaskSimpleCarSetPedOut_00937318;
          if (local_78.m_pTargetVehicle != (CVehicle *)0x0) {
            CEntity::CleanUpOldReference
                      ((CEntity *)local_78.m_pTargetVehicle,(CEntity **)&local_78.m_pTargetVehicle);
          }
          CTask::~CTask((CTask *)&local_78);
        }
      }
      bVar4 = false;
    }
  }
  else {
    bVar4 = true;
  }
  return bVar4;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x711e38` | **COPY** | `(unique, 0x1000067d, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1 | `0x711e5c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2 | `0x711e5c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x711e64` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 4 | `0x711e64` | **CBRANCH** | `` | `(ram, 0x711e8c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x711e68` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 6 | `0x711e6c` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x108, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x711e6c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x711e88` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 9 | `0x711e88` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 10 | `0x711e88` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 11 | `0x711e8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x711e8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x711e90` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x711e90` | **CBRANCH** | `` | `(ram, 0x711e68, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x711e94` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x711e94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x711e98` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 18 | `0x711e98` | **CBRANCH** | `` | `(ram, 0x711ee0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 19 | `0x711e9c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 20 | `0x711e9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x711ea8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f3bbbbc, 4)` | Floating-point less-than |
| 22 | `0x711eac` | **CBRANCH** | `` | `(ram, 0x711ec8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 23 | `0x711eb0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 24 | `0x711eb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x711eb4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 26 | `0x711eb8` | **CBRANCH** | `` | `(ram, 0x711ee0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x711ebc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 28 | `0x711ebc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x711ec0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 30 | `0x711ec4` | **CBRANCH** | `` | `(ram, 0x711ee0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x711ed0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3ee66666, 4)` | Floating-point less-than |
| 32 | `0x711ed4` | **CBRANCH** | `` | `(ram, 0x711f14, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 33 | `0x711ed8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 34 | `0x711ed8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x711edc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 36 | `0x711edc` | **CBRANCH** | `` | `(ram, 0x711f14, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 37 | `0x711ef8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32c860, 8), (const, 0x3f75c28f, 4), (ram, 0xcdc580, 4)` | Direct function call |
| 38 | `0x711ef8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x711efc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 40 | `0x711efc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x711f00` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 42 | `0x711f04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 43 | `0x711f04` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x711f04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x711f08` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 46 | `0x711f08` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(register, 0x4008, 8), (const, 0x634, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x711f08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000017a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x711f0c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (unique, 0x1000067d, 4)` | Floating-point multiplication |
| 49 | `0x711f0c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 50 | `0x711f10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 51 | `0x711f10` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x711f10` | **PTRSUB** | `(unique, 0x1000018a, 8)` | `(register, 0x4008, 8), (const, 0x634, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x711f10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000018a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x711f14` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x711f14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x711f18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000699, 8)` | Load value from memory address |
| 57 | `0x711f18` | **CAST** | `(unique, 0x10000699, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 58 | `0x711f1c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 59 | `0x711f1c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 60 | `0x711f1c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 61 | `0x711f1c` | **CBRANCH** | `` | `(ram, 0x711f5c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 62 | `0x711f1c` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 63 | `0x711f20` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 64 | `0x711f20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x711f24` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 66 | `0x711f24` | **CBRANCH** | `` | `(ram, 0x711f4c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 67 | `0x711f28` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 68 | `0x711f28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x711f2c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 70 | `0x711f2c` | **CBRANCH** | `` | `(ram, 0x711f4c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 71 | `0x711f30` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 72 | `0x711f30` | **PTRSUB** | `(unique, 0x100001b2, 8)` | `(register, 0x4008, 8), (const, 0x678, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x711f30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001b2, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x711f34` | **PTRSUB** | `(unique, 0x100001c2, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x711f34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001c2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x711f38` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x100006a1, 8)` | Load value from memory address |
| 77 | `0x711f38` | **CAST** | `(unique, 0x100006a1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 78 | `0x711f3c` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Bitwise OR |
| 79 | `0x711f40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 80 | `0x711f40` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x711f40` | **PTRSUB** | `(unique, 0x100001d2, 8)` | `(register, 0x4008, 8), (const, 0x678, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x711f40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001d2, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x711f44` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4050, 8), (const, 0x100000, 8)` | Bitwise OR |
| 84 | `0x711f48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006a9, 8), (register, 0x4040, 8)` | Store value to memory address |
| 85 | `0x711f48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006b1, 8), (register, 0x4048, 8)` | Store value to memory address |
| 86 | `0x711f48` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x711f48` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x711f48` | **PTRSUB** | `(unique, 0x100001e2, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x711f48` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x100001e2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x711f48` | **CAST** | `(unique, 0x100006a9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 91 | `0x711f48` | **CAST** | `(unique, 0x100006b1, 8)` | `(unique, 0x74100, 8)` | Type cast without changing bit representation |
| 92 | `0x711f4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 93 | `0x711f4c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x711f4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x711f50` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 96 | `0x711f58` | **BRANCH** | `` | `(ram, 0x711e6c, 1)` | Unconditional jump to target address |
| 97 | `0x711f5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 98 | `0x711f5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x711f60` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 100 | `0x711f60` | **CBRANCH** | `` | `(ram, 0x712064, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 101 | `0x711f64` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 102 | `0x711f64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x711f6c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3eb33333, 4)` | Direct copy/assignment of a value |
| 104 | `0x711f70` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 105 | `0x711f70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x711f74` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer inequality comparison (!=) |
| 107 | `0x711f78` | **CBRANCH** | `` | `(ram, 0x711f9c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 108 | `0x711f7c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 109 | `0x711f7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x711f80` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 111 | `0x711f84` | **CBRANCH** | `` | `(ram, 0x711f9c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 112 | `0x711f88` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 113 | `0x711f90` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 114 | `0x711f98` | **INT_MULT** | `(unique, 0x1a5400, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 115 | `0x711f98` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x1000011a, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x711f98` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100006c1, 8)` | Load value from memory address |
| 117 | `0x711f98` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(const, 0x0, 8), (const, 0x85fcb0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x711f98` | **CAST** | `(unique, 0x100006c1, 8)` | `(unique, 0x1a5600, 8)` | Type cast without changing bit representation |
| 119 | `0x711f9c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 120 | `0x711f9c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x711f9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x711fa4` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 123 | `0x711fa4` | **CBRANCH** | `` | `(ram, 0x7120cc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 124 | `0x711fa8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 125 | `0x711fa8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x711fac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x711fb4` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x100006cd, 8)` | Direct function call |
| 128 | `0x711fb4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x711fb4` | **PTRSUB** | `(unique, 0x100006cd, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 130 | `0x711fc0` | **PTRSUB** | `(unique, 0x1000047d, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x711fc0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000047d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x711fcc` | **PTRSUB** | `(unique, 0x100006d5, 8)` | `(const, 0x0, 8), (const, 0x937318, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x711fcc` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100006d5, 8)` | Type cast without changing bit representation |
| 134 | `0x711fd8` | **COPY** | `(stack, 0xffffffffffffffa4, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 135 | `0x711fdc` | **COPY** | `(stack, 0xffffffffffffffa9, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 136 | `0x711fe0` | **PIECE** | `(stack, 0xffffffffffffffa7, 2)` | `(stack, 0xffffffffffffffa8, 1), (stack, 0xffffffffffffffa7, 1)` | Concatenate two values into a larger one |
| 137 | `0x711fe0` | **PIECE** | `(stack, 0xffffffffffffffa6, 3)` | `(stack, 0xffffffffffffffa7, 2), (stack, 0xffffffffffffffa6, 1)` | Concatenate two values into a larger one |
| 138 | `0x711fe0` | **PIECE** | `(stack, 0xffffffffffffffa5, 4)` | `(stack, 0xffffffffffffffa6, 3), (stack, 0xffffffffffffffa5, 1)` | Concatenate two values into a larger one |
| 139 | `0x711fe0` | **COPY** | `(stack, 0xffffffffffffffa5, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 140 | `0x711fe0` | **COPY** | `(stack, 0xffffffffffffffa6, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 141 | `0x711fe0` | **COPY** | `(stack, 0xffffffffffffffa7, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 142 | `0x711fe0` | **COPY** | `(stack, 0xffffffffffffffa8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 143 | `0x711fe4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 144 | `0x711fe4` | **CBRANCH** | `` | `(ram, 0x711ff4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 145 | `0x711fe4` | **COPY** | `(unique, 0x10000689, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 146 | `0x711fe4` | **COPY** | `(unique, 0x10000695, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 147 | `0x711ff0` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100006dd, 8), (unique, 0x100006e5, 8)` | Direct function call |
| 148 | `0x711ff0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(unique, 0x23700, 8), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x711ff0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x10000681, 8), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x711ff0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x10000695, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x711ff0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 1)` | `(stack, 0xffffffffffffffa4, 1), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x711ff0` | **INDIRECT** | `(stack, 0xffffffffffffffa5, 4)` | `(stack, 0xffffffffffffffa5, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x711ff0` | **INDIRECT** | `(stack, 0xffffffffffffffa9, 1)` | `(stack, 0xffffffffffffffa9, 1), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x711ff0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x711ff0` | **COPY** | `(unique, 0x10000681, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 156 | `0x711ff0` | **CAST** | `(unique, 0x100006dd, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 157 | `0x711ff0` | **CAST** | `(unique, 0x100006e5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 158 | `0x711ff4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 159 | `0x711ff4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(unique, 0x23700, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x711ff4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x10000689, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x711ff4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x10000695, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x711ff4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 1)` | `(stack, 0xffffffffffffffa4, 1), (stack, 0xffffffffffffffa4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x711ff4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa5, 4)` | `(stack, 0xffffffffffffffa5, 4), (stack, 0xffffffffffffffa5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x711ff4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x711ff4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x711ff8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x712000` | **SUBPIECE** | `(stack, 0xffffffffffffffa5, 3)` | `(stack, 0xffffffffffffffa5, 4), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 168 | `0x712000` | **PIECE** | `(stack, 0xffffffffffffffa5, 4)` | `(stack, 0xffffffffffffffa8, 1), (stack, 0xffffffffffffffa5, 3)` | Concatenate two values into a larger one |
| 169 | `0x712000` | **COPY** | `(stack, 0xffffffffffffffa8, 1)` | `(unique, 0x4a100, 1)` | Direct copy/assignment of a value |
| 170 | `0x712004` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 171 | `0x712004` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x31, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x71200c` | **CALL** | `` | `(ram, 0x710dc4, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 173 | `0x71200c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x71200c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x71200c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x71200c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 1)` | `(stack, 0xffffffffffffffa4, 1), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x71200c` | **INDIRECT** | `(stack, 0xffffffffffffffa5, 4)` | `(stack, 0xffffffffffffffa5, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x71200c` | **INDIRECT** | `(stack, 0xffffffffffffffa9, 1)` | `(unique, 0x4a100, 1), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x71200c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x712014` | **CALL** | `` | `(ram, 0x323260, 8), (register, 0x4008, 8)` | Direct function call |
| 181 | `0x712014` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x712014` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x712014` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x712014` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 1)` | `(stack, 0xffffffffffffffa4, 1), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x712014` | **INDIRECT** | `(stack, 0xffffffffffffffa5, 4)` | `(stack, 0xffffffffffffffa5, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x712014` | **INDIRECT** | `(stack, 0xffffffffffffffa9, 1)` | `(stack, 0xffffffffffffffa9, 1), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x712014` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x712018` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 189 | `0x712018` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x71201c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 191 | `0x71201c` | **PTRSUB** | `(unique, 0x1000025a, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x71201c` | **PTRSUB** | `(unique, 0x1000048d, 8)` | `(unique, 0x1000025a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x71201c` | **PTRSUB** | `(unique, 0x10000525, 8)` | `(unique, 0x1000048d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x71201c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000525, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x712020` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 196 | `0x712020` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x712024` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 198 | `0x712024` | **CBRANCH** | `` | `(ram, 0x712130, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 199 | `0x712028` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 200 | `0x712028` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 201 | `0x712028` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x712028` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x71202c` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 204 | `0x712030` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 205 | `0x712030` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x712030` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x712030` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x712030` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 1)` | `(stack, 0xffffffffffffffa4, 1), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x712030` | **INDIRECT** | `(stack, 0xffffffffffffffa5, 4)` | `(stack, 0xffffffffffffffa5, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x712030` | **INDIRECT** | `(stack, 0xffffffffffffffa9, 1)` | `(stack, 0xffffffffffffffa9, 1), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x712030` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x712044` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x1000042a, 4), (const, 0x40490fdb, 4)` | Floating-point addition |
| 213 | `0x712048` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x321c80, 8), (register, 0x5000, 4)` | Direct function call |
| 214 | `0x712048` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(unique, 0x1000042f, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x712048` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x10000437, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x712048` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x1000043f, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x712048` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 1)` | `(unique, 0x10000443, 1), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x712048` | **INDIRECT** | `(stack, 0xffffffffffffffa5, 4)` | `(unique, 0x10000444, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x712048` | **INDIRECT** | `(stack, 0xffffffffffffffa9, 1)` | `(unique, 0x10000448, 1), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x712048` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(unique, 0x10000449, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x71204c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 222 | `0x71204c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x1000042a, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x71204c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(unique, 0x1000042f, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x71204c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x10000437, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x71204c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x1000043f, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x71204c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 1)` | `(unique, 0x10000443, 1), (stack, 0xffffffffffffffa4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x71204c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa5, 4)` | `(unique, 0x10000444, 4), (stack, 0xffffffffffffffa5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x71204c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa9, 1)` | `(unique, 0x10000448, 1), (stack, 0xffffffffffffffa9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x71204c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(unique, 0x10000449, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x71204c` | **PTRSUB** | `(unique, 0x10000282, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x71204c` | **PTRSUB** | `(unique, 0x1000049d, 8)` | `(unique, 0x10000282, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x71204c` | **PTRSUB** | `(unique, 0x10000535, 8)` | `(unique, 0x1000049d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x71204c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000535, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x712050` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 235 | `0x712050` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x712050` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6c8, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x712054` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 238 | `0x712054` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x712054` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6c4, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x712058` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 241 | `0x712058` | **CBRANCH** | `` | `(ram, 0x712140, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 242 | `0x71205c` | **CALL** | `` | `(ram, 0x328890, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 243 | `0x71205c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x71205c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x71205c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x71205c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 1)` | `(stack, 0xffffffffffffffa4, 1), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x71205c` | **INDIRECT** | `(stack, 0xffffffffffffffa5, 4)` | `(stack, 0xffffffffffffffa5, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x71205c` | **INDIRECT** | `(stack, 0xffffffffffffffa9, 1)` | `(stack, 0xffffffffffffffa9, 1), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x71205c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x712060` | **BRANCH** | `` | `(ram, 0x712144, 1)` | Unconditional jump to target address |
| 251 | `0x712064` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 252 | `0x712064` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x712068` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 254 | `0x712068` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x712070` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 256 | `0x712070` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x712074` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| 258 | `0x712078` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0xa, 4)` | Integer inequality comparison (!=) |
| 259 | `0x71207c` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x180, 4)` | Direct copy/assignment of a value |
| 260 | `0x712080` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 261 | `0x712080` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 262 | `0x712080` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0xde, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x712088` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 264 | `0x712088` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x181, 4)` | Direct copy/assignment of a value |
| 265 | `0x712088` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x4048, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x712094` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(const, 0x0, 8), (const, 0xdb33e8, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x712094` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x10000122, 8), (register, 0x4040, 8), (const, 0x94, 8)` | Pointer arithmetic with element-size scaling |
| 268 | `0x712098` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f8e0, 8), (register, 0x4000, 8), (unique, 0x34700, 4)` | Direct function call |
| 269 | `0x712098` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x71209c` | **LOAD** | `(unique, 0x100006b9, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 271 | `0x71209c` | **PTRSUB** | `(unique, 0x100002ca, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x71209c` | **PTRSUB** | `(unique, 0x100004ad, 8)` | `(unique, 0x100002ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x71209c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004ad, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x71209c` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100006b9, 8)` | Type cast without changing bit representation |
| 275 | `0x7120b0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4040, 8), (register, 0x4000, 4), (un...` | Direct function call |
| 276 | `0x7120b0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x7120b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 278 | `0x7120b4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x7120b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x7120c4` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000112, 8), (...` | Direct function call |
| 281 | `0x7120c4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x7120c4` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(const, 0x0, 8), (const, 0x7123fc, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x7120c8` | **BRANCH** | `` | `(ram, 0x7121e4, 1)` | Unconditional jump to target address |
| 284 | `0x7120cc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 285 | `0x7120cc` | **CBRANCH** | `` | `(ram, 0x7121e4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 286 | `0x7120d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 287 | `0x7120d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x7120d4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 289 | `0x7120d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x7120d8` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x180, 4)` | Direct copy/assignment of a value |
| 291 | `0x7120dc` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| 292 | `0x7120e0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0xa, 4)` | Integer inequality comparison (!=) |
| 293 | `0x7120e4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 294 | `0x7120e4` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x181, 4)` | Direct copy/assignment of a value |
| 295 | `0x7120e4` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x4050, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x7120ec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 297 | `0x7120ec` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 298 | `0x7120ec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0xde, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x7120fc` | **PTRSUB** | `(unique, 0x1000012a, 8)` | `(const, 0x0, 8), (const, 0xdb33e8, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x7120fc` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x1000012a, 8), (register, 0x4048, 8), (const, 0x94, 8)` | Pointer arithmetic with element-size scaling |
| 301 | `0x712100` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f8e0, 8), (register, 0x4000, 8), (unique, 0x34700, 4)` | Direct function call |
| 302 | `0x712100` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x712104` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 304 | `0x712104` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 305 | `0x712104` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x712104` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x712108` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 308 | `0x712108` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x100006c9, 4)` | Zero-extend integer to a larger bit-width |
| 309 | `0x712108` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x712108` | **CAST** | `(unique, 0x100006c9, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 311 | `0x71210c` | **INT_ZEXT** | `(register, 0x4018, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 312 | `0x712114` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100005a5, 8)` | Load value from memory address |
| 313 | `0x712114` | **PTRSUB** | `(unique, 0x1000031a, 8)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x712114` | **PTRSUB** | `(unique, 0x100004bd, 8)` | `(unique, 0x1000031a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x712114` | **PTRSUB** | `(unique, 0x1000054d, 8)` | `(unique, 0x100004bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x712114` | **PTRSUB** | `(unique, 0x100005a5, 8)` | `(unique, 0x1000054d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x712118` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 318 | `0x712118` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x48400, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x712120` | **INT_ZEXT** | `(register, 0x4020, 8)` | `(unique, 0x34700, 4)` | Zero-extend integer to a larger bit-width |
| 320 | `0x712124` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 321 | `0x712124` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x1d, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 322 | `0x712128` | **CALLIND** | `` | `(register, 0x4048, 8), (register, 0x5000, 4), (unique, 0x48700, 8), (...` | Indirect (virtual/computed) function call |
| 323 | `0x712128` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x71212c` | **BRANCH** | `` | `(ram, 0x7121e4, 1)` | Unconditional jump to target address |
| 325 | `0x712130` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 326 | `0x712130` | **PTRSUB** | `(unique, 0x1000032a, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x712130` | **PTRSUB** | `(unique, 0x100004c5, 8)` | `(unique, 0x1000032a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x712130` | **PTRSUB** | `(unique, 0x10000555, 8)` | `(unique, 0x100004c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x712130` | **PTRSUB** | `(unique, 0x100005ad, 8)` | `(unique, 0x10000555, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x712130` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005ad, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x712134` | **FLOAT_LESS** | `(unique, 0x1000042e, 1)` | `(register, 0x5100, 4), (const, 0x0, 4)` | Floating-point less-than |
| 332 | `0x712138` | **CBRANCH** | `` | `(ram, 0x71204c, 1), (unique, 0x1000042e, 1)` | Conditional branch based on boolean condition |
| 333 | `0x712138` | **MULTIEQUAL** | `(unique, 0x1000042a, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x712138` | **MULTIEQUAL** | `(unique, 0x1000042f, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x712138` | **MULTIEQUAL** | `(unique, 0x10000437, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x712138` | **MULTIEQUAL** | `(unique, 0x1000043f, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x712138` | **MULTIEQUAL** | `(unique, 0x10000443, 1)` | `(stack, 0xffffffffffffffa4, 1), (stack, 0xffffffffffffffa4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x712138` | **MULTIEQUAL** | `(unique, 0x10000444, 4)` | `(stack, 0xffffffffffffffa5, 4), (stack, 0xffffffffffffffa5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x712138` | **MULTIEQUAL** | `(unique, 0x10000448, 1)` | `(stack, 0xffffffffffffffa9, 1), (stack, 0xffffffffffffffa9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x712138` | **MULTIEQUAL** | `(unique, 0x10000449, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x712140` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 342 | `0x712140` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x712140` | **PTRSUB** | `(unique, 0x1000033a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x712140` | **PTRSUB** | `(unique, 0x100004d5, 8)` | `(unique, 0x1000033a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x712140` | **PTRSUB** | `(unique, 0x10000565, 8)` | `(unique, 0x100004d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x712140` | **PTRSUB** | `(unique, 0x100005bd, 8)` | `(unique, 0x10000565, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x712140` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005bd, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x712144` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 349 | `0x712144` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x712144` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x712144` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x712144` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 1)` | `(stack, 0xffffffffffffffa4, 1), (stack, 0xffffffffffffffa4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x712144` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa5, 4)` | `(stack, 0xffffffffffffffa5, 4), (stack, 0xffffffffffffffa5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x712144` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa9, 1)` | `(stack, 0xffffffffffffffa9, 1), (stack, 0xffffffffffffffa9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x712144` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x712144` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x712148` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 358 | `0x712148` | **PTRSUB** | `(unique, 0x10000352, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x712148` | **PTRSUB** | `(unique, 0x100004e5, 8)` | `(unique, 0x10000352, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x712148` | **PTRSUB** | `(unique, 0x10000575, 8)` | `(unique, 0x100004e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x712148` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000575, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x71214c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 363 | `0x71214c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x71214c` | **PTRSUB** | `(unique, 0x10000362, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x71214c` | **PTRSUB** | `(unique, 0x100004f5, 8)` | `(unique, 0x10000362, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x71214c` | **PTRSUB** | `(unique, 0x10000585, 8)` | `(unique, 0x100004f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x71214c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000585, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x712150` | **PTRSUB** | `(unique, 0x100005f5, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x712150` | **PTRSUB** | `(unique, 0x100005fd, 8)` | `(unique, 0x100005f5, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x712150` | **PTRSUB** | `(unique, 0x10000605, 8)` | `(unique, 0x100005fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x712150` | **PTRSUB** | `(unique, 0x1000060d, 8)` | `(unique, 0x10000605, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x712150` | **PTRSUB** | `(unique, 0x10000615, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x712150` | **PTRSUB** | `(unique, 0x1000061d, 8)` | `(unique, 0x10000615, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x712150` | **PTRSUB** | `(unique, 0x10000625, 8)` | `(unique, 0x1000061d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x712150` | **PTRSUB** | `(unique, 0x1000062d, 8)` | `(unique, 0x10000625, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x712150` | **LOAD** | `(unique, 0x10000635, 4)` | `(const, 0x1b1, 4), (unique, 0x1000060d, 8)` | Load value from memory address |
| 377 | `0x712150` | **LOAD** | `(unique, 0x10000639, 4)` | `(const, 0x1b1, 4), (unique, 0x1000062d, 8)` | Load value from memory address |
| 378 | `0x712154` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000655, 8), (unique, 0x10000635, 4)` | Store value to memory address |
| 379 | `0x712154` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x712154` | **PTRSUB** | `(unique, 0x1000063d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x712154` | **PTRSUB** | `(unique, 0x10000645, 8)` | `(unique, 0x1000063d, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x712154` | **PTRSUB** | `(unique, 0x1000064d, 8)` | `(unique, 0x10000645, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x712154` | **PTRSUB** | `(unique, 0x10000655, 8)` | `(unique, 0x1000064d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x712154` | **PTRSUB** | `(unique, 0x1000065d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x712154` | **PTRSUB** | `(unique, 0x10000665, 8)` | `(unique, 0x1000065d, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x712154` | **PTRSUB** | `(unique, 0x1000066d, 8)` | `(unique, 0x10000665, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x712154` | **PTRSUB** | `(unique, 0x10000675, 8)` | `(unique, 0x1000066d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x712154` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000675, 8), (unique, 0x10000639, 4)` | Store value to memory address |
| 389 | `0x712158` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 390 | `0x712158` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x71215c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100006ed, 8)` | Store value to memory address |
| 392 | `0x71215c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x71215c` | **PTRSUB** | `(unique, 0x100003aa, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x71215c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003aa, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x71215c` | **CAST** | `(unique, 0x100006ed, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 396 | `0x712160` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100006f5, 8)` | Load value from memory address |
| 397 | `0x712160` | **CAST** | `(unique, 0x100006f5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 398 | `0x712164` | **INT_OR** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x8000000000000000, 8)` | Bitwise OR |
| 399 | `0x712168` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006fd, 8), (register, 0x4040, 8)` | Store value to memory address |
| 400 | `0x712168` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x712168` | **CAST** | `(unique, 0x100006fd, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 402 | `0x71216c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 403 | `0x71216c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x712170` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 405 | `0x712170` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x712174` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 407 | `0x712174` | **CBRANCH** | `` | `(ram, 0x7121c4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 408 | `0x712178` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 409 | `0x712178` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x71217c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 411 | `0x712180` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327890, 8), (unique, 0x10000705, 8), (unique, 0x48f00, 4)` | Direct function call |
| 412 | `0x712180` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x712180` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x712180` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x712180` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 1)` | `(stack, 0xffffffffffffffa4, 1), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x712180` | **INDIRECT** | `(stack, 0xffffffffffffffa5, 4)` | `(stack, 0xffffffffffffffa5, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x712180` | **INDIRECT** | `(stack, 0xffffffffffffffa9, 1)` | `(stack, 0xffffffffffffffa9, 1), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x712180` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x712180` | **CAST** | `(unique, 0x10000705, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 420 | `0x712184` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 421 | `0x712184` | **CBRANCH** | `` | `(ram, 0x7121a0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 422 | `0x712188` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 423 | `0x712188` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x71218c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 425 | `0x71218c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x712190` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 427 | `0x712194` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327890, 8), (unique, 0x1000070d, 8), (unique, 0x48f00, 4)` | Direct function call |
| 428 | `0x712194` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x712194` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x712194` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x712194` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 1)` | `(stack, 0xffffffffffffffa4, 1), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x712194` | **INDIRECT** | `(stack, 0xffffffffffffffa5, 4)` | `(stack, 0xffffffffffffffa5, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x712194` | **INDIRECT** | `(stack, 0xffffffffffffffa9, 1)` | `(stack, 0xffffffffffffffa9, 1), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x712194` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x712194` | **CAST** | `(unique, 0x1000070d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 436 | `0x712198` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 437 | `0x71219c` | **CBRANCH** | `` | `(ram, 0x7121c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 438 | `0x7121a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 439 | `0x7121a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 440 | `0x7121a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 441 | `0x7121a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 442 | `0x7121a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 1)` | `(stack, 0xffffffffffffffa4, 1), (stack, 0xffffffffffffffa4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x7121a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa5, 4)` | `(stack, 0xffffffffffffffa5, 4), (stack, 0xffffffffffffffa5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x7121a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa9, 1)` | `(stack, 0xffffffffffffffa9, 1), (stack, 0xffffffffffffffa9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 445 | `0x7121a0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 446 | `0x7121a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x7121a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 448 | `0x7121a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x7121a8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 450 | `0x7121ac` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327890, 8), (unique, 0x10000715, 8), (unique, 0x48f00, 4)` | Direct function call |
| 451 | `0x7121ac` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x7121ac` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x7121ac` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x7121ac` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 1)` | `(stack, 0xffffffffffffffa4, 1), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x7121ac` | **INDIRECT** | `(stack, 0xffffffffffffffa5, 4)` | `(stack, 0xffffffffffffffa5, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x7121ac` | **INDIRECT** | `(stack, 0xffffffffffffffa9, 1)` | `(stack, 0xffffffffffffffa9, 1), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x7121ac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x7121ac` | **CAST** | `(unique, 0x10000715, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 459 | `0x7121b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 460 | `0x7121b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x7121b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 462 | `0x7121b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x7121b8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer addition |
| 464 | `0x7121bc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 465 | `0x7121c0` | **CALL** | `` | `(ram, 0x32ffe0, 8), (unique, 0x1000071d, 8), (unique, 0x48f00, 4), (u...` | Direct function call |
| 466 | `0x7121c0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x7121c0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x7121c0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x7121c0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 1)` | `(stack, 0xffffffffffffffa4, 1), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x7121c0` | **INDIRECT** | `(stack, 0xffffffffffffffa5, 4)` | `(stack, 0xffffffffffffffa5, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x7121c0` | **INDIRECT** | `(stack, 0xffffffffffffffa9, 1)` | `(stack, 0xffffffffffffffa9, 1), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x7121c0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x7121c0` | **CAST** | `(unique, 0x1000071d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 474 | `0x7121c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x7121c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 476 | `0x7121c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 1)` | `(stack, 0xffffffffffffffa4, 1), (stack, 0xffffffffffffffa4, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 477 | `0x7121c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa5, 4)` | `(stack, 0xffffffffffffffa5, 4), (stack, 0xffffffffffffffa5, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 478 | `0x7121c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa9, 1)` | `(stack, 0xffffffffffffffa9, 1), (stack, 0xffffffffffffffa9, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 479 | `0x7121c4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 480 | `0x7121c8` | **PTRSUB** | `(unique, 0x10000725, 8)` | `(const, 0x0, 8), (const, 0x937318, 8)` | Pointer subtraction or struct field offset access |
| 481 | `0x7121c8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000725, 8)` | Type cast without changing bit representation |
| 482 | `0x7121d0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff98, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 483 | `0x7121d0` | **CBRANCH** | `` | `(ram, 0x7121dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 484 | `0x7121d8` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x1000072d, 8), (unique, 0x10000735, 8)` | Direct function call |
| 485 | `0x7121d8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(unique, 0x23700, 8), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x7121d8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x7121d8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x7121d8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 1)` | `(stack, 0xffffffffffffffa4, 1), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x7121d8` | **INDIRECT** | `(stack, 0xffffffffffffffa5, 4)` | `(stack, 0xffffffffffffffa5, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x7121d8` | **INDIRECT** | `(stack, 0xffffffffffffffa9, 1)` | `(stack, 0xffffffffffffffa9, 1), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x7121d8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x7121d8` | **CAST** | `(unique, 0x1000072d, 8)` | `(stack, 0xffffffffffffff98, 8)` | Type cast without changing bit representation |
| 493 | `0x7121d8` | **CAST** | `(unique, 0x10000735, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 494 | `0x7121dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(unique, 0x23700, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 495 | `0x7121dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 496 | `0x7121dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 497 | `0x7121dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 1)` | `(stack, 0xffffffffffffffa4, 1), (stack, 0xffffffffffffffa4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 498 | `0x7121dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa5, 4)` | `(stack, 0xffffffffffffffa5, 4), (stack, 0xffffffffffffffa5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 499 | `0x7121dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa9, 1)` | `(stack, 0xffffffffffffffa9, 1), (stack, 0xffffffffffffffa9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 500 | `0x7121dc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 501 | `0x7121dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 502 | `0x7121e0` | **CALL** | `` | `(ram, 0x330470, 8), (unique, 0x1000073d, 8)` | Direct function call |
| 503 | `0x7121e0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x7121e0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x7121e0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x7121e0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 1)` | `(stack, 0xffffffffffffffa4, 1), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x7121e0` | **INDIRECT** | `(stack, 0xffffffffffffffa5, 4)` | `(stack, 0xffffffffffffffa5, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x7121e0` | **INDIRECT** | `(stack, 0xffffffffffffffa9, 1)` | `(stack, 0xffffffffffffffa9, 1), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x7121e0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x7121e0` | **CAST** | `(unique, 0x1000073d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 511 | `0x7121e4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 512 | `0x7121e4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 513 | `0x7121e8` | **BRANCH** | `` | `(ram, 0x711e6c, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_LESS | Floating-point less-than |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_MULT | Floating-point multiplication |
| STORE | Store value to memory address |
| FLOAT_ADD | Floating-point addition |
| CAST | Type cast without changing bit representation |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_OR | Bitwise OR |
| BRANCH | Unconditional jump to target address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| PIECE | Concatenate two values into a larger one |
| FLOAT_NEG | Floating-point negation (unary minus) |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ADD | Integer addition |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 447 | 2977 | 2530 |
| this | (register, 0x4000, 8) | ? | — | 802 | 2890 | 2088 |
| uVar5 | (register, 0x4000, 4) | ? | — | 715 | 725 | 10 |
| groupId | (register, 0x4000, 4) | ? | — | 782 | 794 | 12 |
| bVar4 | (register, 0x108, 1) | ? | — | 270 | 2146 | 1876 |
| bVar4 | (register, 0x4000, 1) | ? | — | 1346 | 2146 | 800 |
| bVar4 | (register, 0x4000, 1) | ? | — | 2143 | 2146 | 3 |
| bVar4 | (register, 0x4000, 1) | ? | — | 2145 | 2146 | 1 |
| RVar3 | (unique, 0x10000639, 4) | ? | — | 2972 | 2981 | 9 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 367 | 2986 | 2619 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 2811 | 3000 | 189 |
| uVar10 | (register, 0x4050, 8) | ? | — | 251 | 256 | 5 |
| index | (unique, 0x34700, 4) | ? | — | 715 | 961 | 246 |
| index | (unique, 0x34700, 4) | ? | — | 702 | 961 | 259 |
| index | (register, 0x4050, 4) | ? | — | 961 | 2223 | 1262 |
| animId | (unique, 0x34700, 4) | ? | — | 782 | 963 | 181 |
| animId | (unique, 0x34700, 4) | ? | — | 775 | 963 | 188 |
| animId | (register, 0x4048, 4) | ? | — | 963 | 2218 | 1255 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 512 | 520 | 8 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 454 | 2839 | 2385 |
| uVar8 | (register, 0x4040, 8) | ? | — | 225 | 1532 | 1307 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 85 | 2804 | 2719 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 523 | 2967 | 2444 |
| this_00 | (register, 0x4000, 8) | ? | — | 794 | 802 | 8 |
| uVar6 | (register, 0x4000, 4) | ? | — | 560 | 561 | 1 |
| uVar6 | (register, 0x4000, 4) | ? | — | 576 | 582 | 6 |
| uVar6 | (register, 0x4000, 4) | ? | — | 602 | 611 | 9 |
| local_78 | (unique, 0x23700, 8) | ? | — | 2272 | 3005 | 733 |
| local_78 | (unique, 0x23700, 8) | ? | — | 2262 | 2995 | 733 |
| local_78 | (unique, 0x1000042f, 8) | ? | — | 2266 | 2895 | 629 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2262 | 2281 | 19 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2263 | 2281 | 18 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2263 | 2264 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2264 | 2895 | 631 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2265 | 2895 | 630 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2266 | 2279 | 13 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2267 | 2279 | 12 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2267 | 2278 | 11 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2268 | 2278 | 10 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2268 | 2277 | 9 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2269 | 2277 | 8 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2270 | 2277 | 7 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2270 | 2271 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2271 | 2271 | 0 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2272 | 2275 | 3 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2273 | 2275 | 2 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2273 | 2273 | 0 |
| fVar12 | (unique, 0x1000067d, 4) | ? | — | 213 | 2982 | 2769 |
| fVar12 | (register, 0x5000, 4) | ? | — | 364 | 1742 | 1378 |
| fVar12 | (register, 0x5000, 4) | ? | — | 285 | 1742 | 1457 |
| fVar12 | (register, 0x5000, 4) | ? | — | 340 | 1742 | 1402 |
| fVar12 | (register, 0x5100, 4) | ? | — | 456 | 2230 | 1774 |
| fVar11 | (unique, 0x1000042a, 4) | ? | — | 504 | 2893 | 2389 |
| fVar11 | (register, 0x5000, 4) | ? | — | 93 | 2160 | 2067 |
| fVar11 | (register, 0x5000, 4) | ? | — | 200 | 213 | 13 |
| fVar11 | (register, 0x5000, 4) | ? | — | 193 | 200 | 7 |
| fVar11 | (register, 0x5000, 4) | ? | — | 514 | 1740 | 1226 |
| fVar11 | (register, 0x5000, 4) | ? | — | 510 | 1740 | 1230 |
| fVar11 | (register, 0x5000, 4) | ? | — | 655 | 2893 | 2238 |
| fVar11 | (register, 0x5000, 4) | ? | — | 481 | 2893 | 2412 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskSimpleCarJumpOut * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar4 | bool | (register, 0x4000, 1) |
| bVar4 | bool | (register, 0x4000, 1) |
| bVar4 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar4 | (register, 0x4000, 1) | 0x711e6c | COPY@0x711e88 |
| index | (unique, 0x34700, 4) | 0x7120e4 | CALL@0x712100, INT_ZEXT@0x712120 |
| animId | (unique, 0x34700, 4) | 0x712088 | CALL@0x712098, CALL@0x7120b0 |
| local_78 | (unique, 0x1000042f, 8) | 0x712138 | INDIRECT@0x712048, MULTIEQUAL@0x71204c |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x711ff4 | INDIRECT@0x71200c |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x71204c | INDIRECT@0x71205c, MULTIEQUAL@0x712144 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x712144 | INDIRECT@0x712180 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x7121a0 | INDIRECT@0x7121ac |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x7121dc | INDIRECT@0x7121e0 |
| fVar12 | (register, 0x5000, 4) | 0x711f9c | FLOAT_LESSEQUAL@0x711fa4 |
| fVar11 | (unique, 0x1000042a, 4) | 0x712138 | FLOAT_ADD@0x712044, MULTIEQUAL@0x71204c |
| fVar11 | (register, 0x5000, 4) | 0x71204c | STORE@0x712050, STORE@0x712054, STORE@0x712140, CALL@0x71205c |

### SSA Def-Use Graph

Nodes: 60 | Edges: 193

## Decompiler AST

Nodes: 1075 | Edges: 1074

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x711e38 | — |
| block_1 | BlockNode | B1 | 0x711e8c | — |
| block_2 | BlockNode | B2 | 0x711e68 | — |
| block_3 | BlockNode | B3 | 0x711e94 | — |
| block_4 | BlockNode | B4 | 0x711e9c | — |
| block_5 | BlockNode | B5 | 0x711eb0 | — |
| block_6 | BlockNode | B6 | 0x711ebc | — |
| block_7 | BlockNode | B7 | 0x711ec8 | — |
| block_8 | BlockNode | B8 | 0x711ed8 | — |
| block_9 | BlockNode | B9 | 0x711ee0 | — |
| block_10 | BlockNode | B10 | 0x711f14 | — |
| block_11 | BlockNode | B11 | 0x711f20 | — |
| block_12 | BlockNode | B12 | 0x711f28 | — |
| block_13 | BlockNode | B13 | 0x711f30 | — |
| block_14 | BlockNode | B14 | 0x711f4c | — |
| block_15 | BlockNode | B15 | 0x711f5c | — |
| block_16 | BlockNode | B16 | 0x712064 | — |
| block_17 | BlockNode | B17 | 0x712088 | — |
| block_18 | BlockNode | B18 | 0x712088 | — |
| block_19 | BlockNode | B19 | 0x711f64 | — |
| block_20 | BlockNode | B20 | 0x711f7c | — |
| block_21 | BlockNode | B21 | 0x711f88 | — |
| block_22 | BlockNode | B22 | 0x711f9c | — |
| block_23 | BlockNode | B23 | 0x7120cc | — |
| block_24 | BlockNode | B24 | 0x7120d0 | — |
| block_25 | BlockNode | B25 | 0x7120e4 | — |
| block_26 | BlockNode | B26 | 0x7120e4 | — |
| block_27 | BlockNode | B27 | 0x711fa8 | — |
| block_28 | BlockNode | B28 | 0x711fe8 | — |
| block_29 | BlockNode | B29 | 0x711ff4 | — |
| block_30 | BlockNode | B30 | 0x712130 | — |
| block_31 | BlockNode | B31 | 0x712028 | — |
| block_32 | BlockNode | B32 | 0x712138 | — |
| block_33 | BlockNode | B33 | 0x71203c | — |
| block_34 | BlockNode | B34 | 0x71204c | — |
| block_35 | BlockNode | B35 | 0x712140 | — |
| block_36 | BlockNode | B36 | 0x71205c | — |
| block_37 | BlockNode | B37 | 0x712144 | — |
| block_38 | BlockNode | B38 | 0x712178 | — |
| block_39 | BlockNode | B39 | 0x712188 | — |
| block_40 | BlockNode | B40 | 0x7121a0 | — |
| block_41 | BlockNode | B41 | 0x7121c4 | — |
| block_42 | BlockNode | B42 | 0x7121d4 | — |
| block_43 | BlockNode | B43 | 0x7121dc | — |
| block_44 | BlockNode | B44 | 0x7121e4 | — |
| block_45 | BlockNode | B45 | 0x711e6c | — |
| stmt_0 | StmtNode | assignment | 0x711e38 | 0 |
| expr_1 | ExprNode | (unique, 0x1000067d, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_2 | StmtNode | load | 0x711e5c | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x711e5c | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x711e64 | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x711e64 | 4 |
| expr_9 | ExprNode | None (ram, 0x711e8c, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x711e68 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x711e6c | 6 |
| expr_13 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x108, 1), (register,... | — | — |
| stmt_14 | StmtNode | assignment | 0x711e6c | 7 |
| expr_15 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_16 | StmtNode | return | 0x711e88 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x711e88 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x711e88 | 10 |
| expr_21 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_22 | StmtNode | load | 0x711e8c | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x711e8c | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x711e90 | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x711e90 | 14 |
| expr_29 | ExprNode | None (ram, 0x711e68, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | load | 0x711e94 | 15 |
| expr_31 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x711e94 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x711e98 | 17 |
| expr_35 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x711e98 | 18 |
| expr_37 | ExprNode | None (ram, 0x711ee0, 1), (unique, 0x31600, 1) | — | — |
| stmt_38 | StmtNode | load | 0x711e9c | 19 |
| expr_39 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x711e9c | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x38, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x711ea8 | 21 |
| expr_43 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x3f3bbbbc, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x711eac | 22 |
| expr_45 | ExprNode | None (ram, 0x711ec8, 1), (register, 0x100, 1) | — | — |
| stmt_46 | StmtNode | load | 0x711eb0 | 23 |
| expr_47 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x711eb0 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x734, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x711eb4 | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x9, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x711eb8 | 26 |
| expr_53 | ExprNode | None (ram, 0x711ee0, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | load | 0x711ebc | 27 |
| expr_55 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x711ebc | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x738, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x711ec0 | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x711ec4 | 30 |
| expr_61 | ExprNode | None (ram, 0x711ee0, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x711ed0 | 31 |
| expr_63 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x3ee66666, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x711ed4 | 32 |
| expr_65 | ExprNode | None (ram, 0x711f14, 1), (register, 0x100, 1) | — | — |
| stmt_66 | StmtNode | load | 0x711ed8 | 33 |
| expr_67 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x711ed8 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x734, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x711edc | 35 |
| expr_71 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x711edc | 36 |
| expr_73 | ExprNode | None (ram, 0x711f14, 1), (unique, 0x31300, 1) | — | — |
| stmt_74 | StmtNode | call | 0x711ef8 | 37 |
| expr_75 | ExprNode | (register, 0x5000, 4) (ram, 0x32c860, 8), (const, 0x3f75c28f, 4), (ram, 0xcdc... | — | — |
| stmt_76 | StmtNode | assignment | 0x711ef8 | 38 |
| expr_77 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xc1, 4) | — | — |
| stmt_78 | StmtNode | load | 0x711efc | 39 |
| expr_79 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x711efc | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x711f00 | 41 |
| expr_83 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_84 | StmtNode | store | 0x711f04 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x711f04 | 43 |
| expr_87 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xce, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x711f04 | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_90 | StmtNode | load | 0x711f08 | 45 |
| expr_91 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x711f08 | 46 |
| expr_93 | ExprNode | (unique, 0x1000017a, 8) (register, 0x4008, 8), (const, 0x634, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x711f08 | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000017a, 8), (const, 0x4, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x711f0c | 48 |
| expr_97 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (unique, 0x1000067d, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x711f0c | 49 |
| expr_99 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_100 | StmtNode | store | 0x711f10 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x711f10 | 51 |
| expr_103 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xd8, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x711f10 | 52 |
| expr_105 | ExprNode | (unique, 0x1000018a, 8) (register, 0x4008, 8), (const, 0x634, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x711f10 | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000018a, 8), (const, 0x4, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x711f14 | 54 |
| expr_109 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x711f14 | 55 |
| expr_111 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_112 | StmtNode | load | 0x711f18 | 56 |
| expr_113 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000699, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x711f18 | 57 |
| expr_115 | ExprNode | (unique, 0x10000699, 8) (unique, 0x23700, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x711f1c | 58 |
| expr_117 | ExprNode | (unique, 0x30900, 4) (register, 0x4040, 4), (const, 0x8, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x711f1c | 59 |
| expr_119 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x711f1c | 60 |
| expr_121 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x711f1c | 61 |
| expr_123 | ExprNode | None (ram, 0x711f5c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x711f1c | 62 |
| expr_125 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | load | 0x711f20 | 63 |
| expr_127 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x711f20 | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x711f24 | 65 |
| expr_131 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | branch | 0x711f24 | 66 |
| expr_133 | ExprNode | None (ram, 0x711f4c, 1), (unique, 0x31600, 1) | — | — |
| stmt_134 | StmtNode | load | 0x711f28 | 67 |
| expr_135 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x711f28 | 68 |
| expr_137 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x734, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x711f2c | 69 |
| expr_139 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x711f2c | 70 |
| expr_141 | ExprNode | None (ram, 0x711f4c, 1), (unique, 0x31300, 1) | — | — |
| stmt_142 | StmtNode | load | 0x711f30 | 71 |
| expr_143 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x711f30 | 72 |
| expr_145 | ExprNode | (unique, 0x100001b2, 8) (register, 0x4008, 8), (const, 0x678, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x711f30 | 73 |
| expr_147 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001b2, 8), (const, 0x20, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x711f34 | 74 |
| expr_149 | ExprNode | (unique, 0x100001c2, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x711f34 | 75 |
| expr_151 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001c2, 8), (const, 0x8, 8) | — | — |
| stmt_152 | StmtNode | load | 0x711f38 | 76 |
| expr_153 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x100006a1, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x711f38 | 77 |
| expr_155 | ExprNode | (unique, 0x100006a1, 8) (unique, 0x23700, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x711f3c | 78 |
| expr_157 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_158 | StmtNode | store | 0x711f40 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x711f40 | 80 |
| expr_161 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xff, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x711f40 | 81 |
| expr_163 | ExprNode | (unique, 0x100001d2, 8) (register, 0x4008, 8), (const, 0x678, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x711f40 | 82 |
| expr_165 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001d2, 8), (const, 0x20, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x711f44 | 83 |
| expr_167 | ExprNode | (register, 0x4048, 8) (register, 0x4050, 8), (const, 0x100000, 8) | — | — |
| stmt_168 | StmtNode | store | 0x711f48 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006a9, 8), (register, 0x4040, 8) | — | — |
| stmt_170 | StmtNode | store | 0x711f48 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006b1, 8), (register, 0x4048, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x711f48 | 86 |
| expr_173 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x104, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x711f48 | 87 |
| expr_175 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x106, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x711f48 | 88 |
| expr_177 | ExprNode | (unique, 0x100001e2, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x711f48 | 89 |
| expr_179 | ExprNode | (unique, 0x74100, 8) (unique, 0x100001e2, 8), (const, 0x8, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x711f48 | 90 |
| expr_181 | ExprNode | (unique, 0x100006a9, 8) (unique, 0x23700, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x711f48 | 91 |
| expr_183 | ExprNode | (unique, 0x100006b1, 8) (unique, 0x74100, 8) | — | — |
| stmt_184 | StmtNode | load | 0x711f4c | 92 |
| expr_185 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x711f4c | 93 |
| expr_187 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x711f4c | 94 |
| expr_189 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x711f50 | 95 |
| expr_191 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | branch | 0x711f58 | 96 |
| expr_193 | ExprNode | None (ram, 0x711e6c, 1) | — | — |
| stmt_194 | StmtNode | load | 0x711f5c | 97 |
| expr_195 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x711f5c | 98 |
| expr_197 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x711f60 | 99 |
| expr_199 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | branch | 0x711f60 | 100 |
| expr_201 | ExprNode | None (ram, 0x712064, 1), (unique, 0x31600, 1) | — | — |
| stmt_202 | StmtNode | load | 0x711f64 | 101 |
| expr_203 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x711f64 | 102 |
| expr_205 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x711f6c | 103 |
| expr_207 | ExprNode | (register, 0x5000, 4) (const, 0x3eb33333, 4) | — | — |
| stmt_208 | StmtNode | load | 0x711f70 | 104 |
| expr_209 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x711f70 | 105 |
| expr_211 | ExprNode | (unique, 0xc000, 8) (register, 0x40b0, 8), (const, 0x734, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x711f74 | 106 |
| expr_213 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x9, 4) | — | — |
| stmt_214 | StmtNode | branch | 0x711f78 | 107 |
| expr_215 | ExprNode | None (ram, 0x711f9c, 1), (register, 0x108, 1) | — | — |
| stmt_216 | StmtNode | load | 0x711f7c | 108 |
| expr_217 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x711f7c | 109 |
| expr_219 | ExprNode | (unique, 0xc000, 8) (register, 0x40b0, 8), (const, 0x738, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x711f80 | 110 |
| expr_221 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_222 | StmtNode | branch | 0x711f84 | 111 |
| expr_223 | ExprNode | None (ram, 0x711f9c, 1), (register, 0x108, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x711f88 | 112 |
| expr_225 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x711f90 | 113 |
| expr_227 | ExprNode | (register, 0x4050, 8) (register, 0x108, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x711f98 | 114 |
| expr_229 | ExprNode | (unique, 0x1a5400, 8) (register, 0x4050, 8), (const, 0x4, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x711f98 | 115 |
| expr_231 | ExprNode | (unique, 0x1a5600, 8) (unique, 0x1000011a, 8), (unique, 0x1a5400, 8), (const,... | — | — |
| stmt_232 | StmtNode | load | 0x711f98 | 116 |
| expr_233 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100006c1, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x711f98 | 117 |
| expr_235 | ExprNode | (unique, 0x1000011a, 8) (const, 0x0, 8), (const, 0x85fcb0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x711f98 | 118 |
| expr_237 | ExprNode | (unique, 0x100006c1, 8) (unique, 0x1a5600, 8) | — | — |
| stmt_238 | StmtNode | load | 0x711f9c | 119 |
| expr_239 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x711f9c | 120 |
| expr_241 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_242 | StmtNode | assignment | 0x711f9c | 121 |
| expr_243 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x711fa4 | 122 |
| expr_245 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_246 | StmtNode | branch | 0x711fa4 | 123 |
| expr_247 | ExprNode | None (ram, 0x7120cc, 1), (unique, 0x2b00, 1) | — | — |
| stmt_248 | StmtNode | load | 0x711fa8 | 124 |
| expr_249 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x711fa8 | 125 |
| expr_251 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x711fac | 126 |
| expr_253 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_254 | StmtNode | call | 0x711fb4 | 127 |
| expr_255 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x100006cd, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x711fb4 | 128 |
| expr_257 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x180, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x711fb4 | 129 |
| expr_259 | ExprNode | (unique, 0x100006cd, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x711fc0 | 130 |
| expr_261 | ExprNode | (unique, 0x1000047d, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x711fc0 | 131 |
| expr_263 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000047d, 8), (const, 0x10, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x711fcc | 132 |
| expr_265 | ExprNode | (unique, 0x100006d5, 8) (const, 0x0, 8), (const, 0x937318, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x711fcc | 133 |
| expr_267 | ExprNode | (unique, 0x23700, 8) (unique, 0x100006d5, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x711fd8 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffffa4, 1) (const, 0x1, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x711fdc | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffffa9, 1) (const, 0x0, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x711fe0 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffffa7, 2) (stack, 0xffffffffffffffa8, 1), (stack, 0xffff... | — | — |
| stmt_274 | StmtNode | assignment | 0x711fe0 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffffa6, 3) (stack, 0xffffffffffffffa7, 2), (stack, 0xffff... | — | — |
| stmt_276 | StmtNode | assignment | 0x711fe0 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffffa5, 4) (stack, 0xffffffffffffffa6, 3), (stack, 0xffff... | — | — |
| stmt_278 | StmtNode | assignment | 0x711fe0 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffffa5, 1) (const, 0x0, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x711fe0 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffffa6, 1) (const, 0x0, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x711fe0 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffffa7, 1) (const, 0x0, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x711fe0 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffffa8, 1) (const, 0x0, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x711fe4 | 143 |
| expr_287 | ExprNode | (unique, 0x31600, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | branch | 0x711fe4 | 144 |
| expr_289 | ExprNode | None (ram, 0x711ff4, 1), (unique, 0x31600, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x711fe4 | 145 |
| expr_291 | ExprNode | (unique, 0x10000689, 8) (register, 0x40b0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x711fe4 | 146 |
| expr_293 | ExprNode | (unique, 0x10000695, 4) (unique, 0x48f00, 4) | — | — |
| stmt_294 | StmtNode | call | 0x711ff0 | 147 |
| expr_295 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100006dd, 8), (unique, 0x100006e5, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x711ff0 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff88, 8) (unique, 0x23700, 8), (const, 0x1a9, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x711ff0 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff98, 8) (unique, 0x10000681, 8), (const, 0x1a9, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x711ff0 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffffa0, 4) (unique, 0x10000695, 4), (const, 0x1a9, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x711ff0 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffffa4, 1) (stack, 0xffffffffffffffa4, 1), (const, 0x1a9, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x711ff0 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffffa5, 4) (stack, 0xffffffffffffffa5, 4), (const, 0x1a9, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x711ff0 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffffa9, 1) (stack, 0xffffffffffffffa9, 1), (const, 0x1a9, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x711ff0 | 154 |
| expr_309 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x1a9, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x711ff0 | 155 |
| expr_311 | ExprNode | (unique, 0x10000681, 8) (register, 0x40b0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x711ff0 | 156 |
| expr_313 | ExprNode | (unique, 0x100006dd, 8) (register, 0x40b0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x711ff0 | 157 |
| expr_315 | ExprNode | (unique, 0x100006e5, 8) (unique, 0x23700, 8) | — | — |
| stmt_316 | StmtNode | load | 0x711ff4 | 158 |
| expr_317 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x711ff4 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff88, 8) (unique, 0x23700, 8), (stack, 0xffffffffffffff... | — | — |
| stmt_320 | StmtNode | assignment | 0x711ff4 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff98, 8) (unique, 0x10000689, 8), (stack, 0xfffffffffff... | — | — |
| stmt_322 | StmtNode | assignment | 0x711ff4 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffffa0, 4) (unique, 0x10000695, 4), (stack, 0xfffffffffff... | — | — |
| stmt_324 | StmtNode | assignment | 0x711ff4 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffffa4, 1) (stack, 0xffffffffffffffa4, 1), (stack, 0xffff... | — | — |
| stmt_326 | StmtNode | assignment | 0x711ff4 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffffa5, 4) (stack, 0xffffffffffffffa5, 4), (stack, 0xffff... | — | — |
| stmt_328 | StmtNode | assignment | 0x711ff4 | 164 |
| expr_329 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x711ff4 | 165 |
| expr_331 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x711ff8 | 166 |
| expr_333 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x712000 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffffa5, 3) (stack, 0xffffffffffffffa5, 4), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x712000 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffffa5, 4) (stack, 0xffffffffffffffa8, 1), (stack, 0xffff... | — | — |
| stmt_338 | StmtNode | assignment | 0x712000 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffffa8, 1) (unique, 0x4a100, 1) | — | — |
| stmt_340 | StmtNode | load | 0x712004 | 170 |
| expr_341 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x712004 | 171 |
| expr_343 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x31, 8) | — | — |
| stmt_344 | StmtNode | call | 0x71200c | 172 |
| expr_345 | ExprNode | None (ram, 0x710dc4, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x71200c | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x1bf, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x71200c | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x1bf, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x71200c | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x1bf, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x71200c | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffffa4, 1) (stack, 0xffffffffffffffa4, 1), (const, 0x1bf, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x71200c | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffffa5, 4) (stack, 0xffffffffffffffa5, 4), (const, 0x1bf, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x71200c | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffffa9, 1) (unique, 0x4a100, 1), (const, 0x1bf, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x71200c | 179 |
| expr_359 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x1bf, 4) | — | — |
| stmt_360 | StmtNode | call | 0x712014 | 180 |
| expr_361 | ExprNode | None (ram, 0x323260, 8), (register, 0x4008, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x712014 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x1c2, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x712014 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x1c2, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x712014 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x1c2, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x712014 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffffa4, 1) (stack, 0xffffffffffffffa4, 1), (const, 0x1c2, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x712014 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffffa5, 4) (stack, 0xffffffffffffffa5, 4), (const, 0x1c2, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x712014 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffffa9, 1) (stack, 0xffffffffffffffa9, 1), (const, 0x1c2, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x712014 | 187 |
| expr_375 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x1c2, 4) | — | — |
| stmt_376 | StmtNode | load | 0x712018 | 188 |
| expr_377 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x712018 | 189 |
| expr_379 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_380 | StmtNode | load | 0x71201c | 190 |
| expr_381 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x71201c | 191 |
| expr_383 | ExprNode | (unique, 0x1000025a, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x71201c | 192 |
| expr_385 | ExprNode | (unique, 0x1000048d, 8) (unique, 0x1000025a, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x71201c | 193 |
| expr_387 | ExprNode | (unique, 0x10000525, 8) (unique, 0x1000048d, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x71201c | 194 |
| expr_389 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000525, 8), (const, 0x18, 8) | — | — |
| stmt_390 | StmtNode | load | 0x712020 | 195 |
| expr_391 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x712020 | 196 |
| expr_393 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x712024 | 197 |
| expr_395 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | branch | 0x712024 | 198 |
| expr_397 | ExprNode | None (ram, 0x712130, 1), (unique, 0x31600, 1) | — | — |
| stmt_398 | StmtNode | load | 0x712028 | 199 |
| expr_399 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_400 | StmtNode | load | 0x712028 | 200 |
| expr_401 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x712028 | 201 |
| expr_403 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x712028 | 202 |
| expr_405 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x71202c | 203 |
| expr_407 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_408 | StmtNode | call | 0x712030 | 204 |
| expr_409 | ExprNode | (register, 0x5000, 4) (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_410 | StmtNode | assignment | 0x712030 | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x1e1, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x712030 | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x1e1, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x712030 | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x1e1, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x712030 | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffffa4, 1) (stack, 0xffffffffffffffa4, 1), (const, 0x1e1, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x712030 | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffffa5, 4) (stack, 0xffffffffffffffa5, 4), (const, 0x1e1, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x712030 | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffffa9, 1) (stack, 0xffffffffffffffa9, 1), (const, 0x1e1, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x712030 | 211 |
| expr_423 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x1e1, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x712044 | 212 |
| expr_425 | ExprNode | (register, 0x5000, 4) (unique, 0x1000042a, 4), (const, 0x40490fdb, 4) | — | — |
| stmt_426 | StmtNode | call | 0x712048 | 213 |
| expr_427 | ExprNode | (register, 0x5000, 4) (ram, 0x321c80, 8), (register, 0x5000, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x712048 | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffff88, 8) (unique, 0x1000042f, 8), (const, 0x1fe, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x712048 | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffff98, 8) (unique, 0x10000437, 8), (const, 0x1fe, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x712048 | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffffa0, 4) (unique, 0x1000043f, 4), (const, 0x1fe, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x712048 | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffffa4, 1) (unique, 0x10000443, 1), (const, 0x1fe, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x712048 | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffffa5, 4) (unique, 0x10000444, 4), (const, 0x1fe, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x712048 | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffffa9, 1) (unique, 0x10000448, 1), (const, 0x1fe, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x712048 | 220 |
| expr_441 | ExprNode | (ram, 0xcdc580, 4) (unique, 0x10000449, 4), (const, 0x1fe, 4) | — | — |
| stmt_442 | StmtNode | load | 0x71204c | 221 |
| expr_443 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x71204c | 222 |
| expr_445 | ExprNode | (register, 0x5000, 4) (unique, 0x1000042a, 4), (register, 0x5000, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x71204c | 223 |
| expr_447 | ExprNode | (stack, 0xffffffffffffff88, 8) (unique, 0x1000042f, 8), (stack, 0xfffffffffff... | — | — |
| stmt_448 | StmtNode | assignment | 0x71204c | 224 |
| expr_449 | ExprNode | (stack, 0xffffffffffffff98, 8) (unique, 0x10000437, 8), (stack, 0xfffffffffff... | — | — |
| stmt_450 | StmtNode | assignment | 0x71204c | 225 |
| expr_451 | ExprNode | (stack, 0xffffffffffffffa0, 4) (unique, 0x1000043f, 4), (stack, 0xfffffffffff... | — | — |
| stmt_452 | StmtNode | assignment | 0x71204c | 226 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x711e38 | (unique, 0x1000067d, 4) = copy((ram, 0xcdc580, 4)) | (unique, 0x1000067d, 4) | (ram, 0xcdc580, 4) | inferred |
| 1 | 0x711e5c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 2 | 0x711e5c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 3 | 0x711e64 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 4 | 0x711e64 | if ((unique, 0x31500, 1)) goto (ram, 0x711e8c, 1) |  | (ram, 0x711e8c, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x711e68 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 6 | 0x711e6c | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x108, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x108, 1), (register, 0x4000, 1) | inferred |
| 7 | 0x711e6c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 8 | 0x711e88 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 9 | 0x711e88 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 10 | 0x711e88 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 11 | 0x711e8c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x711e8c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 13 | 0x711e90 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 14 | 0x711e90 | if ((unique, 0x31600, 1)) goto (ram, 0x711e68, 1) |  | (ram, 0x711e68, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x711e94 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x711e94 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 17 | 0x711e98 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 18 | 0x711e98 | if ((unique, 0x31600, 1)) goto (ram, 0x711ee0, 1) |  | (ram, 0x711ee0, 1), (unique, 0x31600, 1) | inferred |
| 19 | 0x711e9c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 20 | 0x711e9c | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x38, 8) | inferred |
| 21 | 0x711ea8 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3f3bbbbc, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3f3bbbbc, 4) | inferred |
| 22 | 0x711eac | if ((register, 0x100, 1)) goto (ram, 0x711ec8, 1) |  | (ram, 0x711ec8, 1), (register, 0x100, 1) | inferred |
| 23 | 0x711eb0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 24 | 0x711eb0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x734, 8) | inferred |
| 25 | 0x711eb4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 26 | 0x711eb8 | if ((register, 0x108, 1)) goto (ram, 0x711ee0, 1) |  | (ram, 0x711ee0, 1), (register, 0x108, 1) | inferred |
| 27 | 0x711ebc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 28 | 0x711ebc | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x738, 8) | inferred |
| 29 | 0x711ec0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 30 | 0x711ec4 | if ((register, 0x108, 1)) goto (ram, 0x711ee0, 1) |  | (ram, 0x711ee0, 1), (register, 0x108, 1) | inferred |
| 31 | 0x711ed0 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3ee66666, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3ee66666, 4) | inferred |
| 32 | 0x711ed4 | if ((register, 0x100, 1)) goto (ram, 0x711f14, 1) |  | (ram, 0x711f14, 1), (register, 0x100, 1) | inferred |
| 33 | 0x711ed8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 34 | 0x711ed8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x734, 8) | inferred |
| 35 | 0x711edc | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 36 | 0x711edc | if ((unique, 0x31300, 1)) goto (ram, 0x711f14, 1) |  | (ram, 0x711f14, 1), (unique, 0x31300, 1) | inferred |
| 37 | 0x711ef8 | (register, 0x5000, 4) = (ram, 0x32c860, 8)((const, 0x3f75c28f, 4), (ram, 0xcdc580, 4)) | (register, 0x5000, 4) | (ram, 0x32c860, 8), (const, 0x3f75c28f, 4), (ram, 0xcdc580, 4) | inferred |
| 38 | 0x711ef8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xc1, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xc1, 4) | inferred |
| 39 | 0x711efc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 40 | 0x711efc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 41 | 0x711f00 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 42 | 0x711f04 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 43 | 0x711f04 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xce, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xce, 4) | inferred |
| 44 | 0x711f04 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 45 | 0x711f08 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 46 | 0x711f08 | (unique, 0x1000017a, 8) = ptrsub((register, 0x4008, 8), (const, 0x634, 8)) | (unique, 0x1000017a, 8) | (register, 0x4008, 8), (const, 0x634, 8) | inferred |
| 47 | 0x711f08 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000017a, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000017a, 8), (const, 0x4, 8) | inferred |
| 48 | 0x711f0c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (unique, 0x1000067d, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (unique, 0x1000067d, 4) | inferred |
| 49 | 0x711f0c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 50 | 0x711f10 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 51 | 0x711f10 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xd8, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xd8, 4) | inferred |
| 52 | 0x711f10 | (unique, 0x1000018a, 8) = ptrsub((register, 0x4008, 8), (const, 0x634, 8)) | (unique, 0x1000018a, 8) | (register, 0x4008, 8), (const, 0x634, 8) | inferred |
| 53 | 0x711f10 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000018a, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000018a, 8), (const, 0x4, 8) | inferred |
| 54 | 0x711f14 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 55 | 0x711f14 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 56 | 0x711f18 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000699, 8) | exact |
| 57 | 0x711f18 | (unique, 0x10000699, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000699, 8) | (unique, 0x23700, 8) | inferred |
| 58 | 0x711f1c | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0x8, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0x8, 4) | inferred |
| 59 | 0x711f1c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 60 | 0x711f1c | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 61 | 0x711f1c | if ((unique, 0x30c00, 1)) goto (ram, 0x711f5c, 1) |  | (ram, 0x711f5c, 1), (unique, 0x30c00, 1) | inferred |
| 62 | 0x711f1c | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 63 | 0x711f20 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 64 | 0x711f20 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 65 | 0x711f24 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 66 | 0x711f24 | if ((unique, 0x31600, 1)) goto (ram, 0x711f4c, 1) |  | (ram, 0x711f4c, 1), (unique, 0x31600, 1) | inferred |
| 67 | 0x711f28 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 68 | 0x711f28 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x734, 8) | inferred |
| 69 | 0x711f2c | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 70 | 0x711f2c | if ((unique, 0x31300, 1)) goto (ram, 0x711f4c, 1) |  | (ram, 0x711f4c, 1), (unique, 0x31300, 1) | inferred |
| 71 | 0x711f30 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 72 | 0x711f30 | (unique, 0x100001b2, 8) = ptrsub((register, 0x4008, 8), (const, 0x678, 8)) | (unique, 0x100001b2, 8) | (register, 0x4008, 8), (const, 0x678, 8) | inferred |
| 73 | 0x711f30 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001b2, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x100001b2, 8), (const, 0x20, 8) | inferred |
| 74 | 0x711f34 | (unique, 0x100001c2, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x100001c2, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 75 | 0x711f34 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001c2, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001c2, 8), (const, 0x8, 8) | inferred |
| 76 | 0x711f38 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x100006a1, 8) | exact |
| 77 | 0x711f38 | (unique, 0x100006a1, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100006a1, 8) | (unique, 0x23700, 8) | inferred |
| 78 | 0x711f3c | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x8, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 79 | 0x711f40 | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 80 | 0x711f40 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xff, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xff, 4) | inferred |
| 81 | 0x711f40 | (unique, 0x100001d2, 8) = ptrsub((register, 0x4008, 8), (const, 0x678, 8)) | (unique, 0x100001d2, 8) | (register, 0x4008, 8), (const, 0x678, 8) | inferred |
| 82 | 0x711f40 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001d2, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x100001d2, 8), (const, 0x20, 8) | inferred |
| 83 | 0x711f44 | (register, 0x4048, 8) = int_or((register, 0x4050, 8), (const, 0x100000, 8)) | (register, 0x4048, 8) | (register, 0x4050, 8), (const, 0x100000, 8) | inferred |
| 84 | 0x711f48 | *((unique, 0x100006a9, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x100006a9, 8), (register, 0x4040, 8) | exact |
| 85 | 0x711f48 | *((unique, 0x100006b1, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x100006b1, 8), (register, 0x4048, 8) | exact |
| 86 | 0x711f48 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x104, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x104, 4) | inferred |
| 87 | 0x711f48 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x106, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x106, 4) | inferred |
| 88 | 0x711f48 | (unique, 0x100001e2, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x100001e2, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 89 | 0x711f48 | (unique, 0x74100, 8) = ptrsub((unique, 0x100001e2, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x100001e2, 8), (const, 0x8, 8) | inferred |
| 90 | 0x711f48 | (unique, 0x100006a9, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100006a9, 8) | (unique, 0x23700, 8) | inferred |
| 91 | 0x711f48 | (unique, 0x100006b1, 8) = cast((unique, 0x74100, 8)) | (unique, 0x100006b1, 8) | (unique, 0x74100, 8) | inferred |
| 92 | 0x711f4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 93 | 0x711f4c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 94 | 0x711f4c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 95 | 0x711f50 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 96 | 0x711f58 | branch((ram, 0x711e6c, 1)) |  | (ram, 0x711e6c, 1) | inferred |
| 97 | 0x711f5c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 98 | 0x711f5c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 99 | 0x711f60 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 100 | 0x711f60 | if ((unique, 0x31600, 1)) goto (ram, 0x712064, 1) |  | (ram, 0x712064, 1), (unique, 0x31600, 1) | inferred |
| 101 | 0x711f64 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 102 | 0x711f64 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 103 | 0x711f6c | (register, 0x5000, 4) = copy((const, 0x3eb33333, 4)) | (register, 0x5000, 4) | (const, 0x3eb33333, 4) | inferred |
| 104 | 0x711f70 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 105 | 0x711f70 | (unique, 0xc000, 8) = ptrsub((register, 0x40b0, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x40b0, 8), (const, 0x734, 8) | inferred |
| 106 | 0x711f74 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 107 | 0x711f78 | if ((register, 0x108, 1)) goto (ram, 0x711f9c, 1) |  | (ram, 0x711f9c, 1), (register, 0x108, 1) | inferred |
| 108 | 0x711f7c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 109 | 0x711f7c | (unique, 0xc000, 8) = ptrsub((register, 0x40b0, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x40b0, 8), (const, 0x738, 8) | inferred |
| 110 | 0x711f80 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 111 | 0x711f84 | if ((register, 0x108, 1)) goto (ram, 0x711f9c, 1) |  | (ram, 0x711f9c, 1), (register, 0x108, 1) | inferred |
| 112 | 0x711f88 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 113 | 0x711f90 | (register, 0x4050, 8) = int_zext((register, 0x108, 1)) | (register, 0x4050, 8) | (register, 0x108, 1) | inferred |
| 114 | 0x711f98 | (unique, 0x1a5400, 8) = int_mult((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x1a5400, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 115 | 0x711f98 | (unique, 0x1a5600, 8) = ptradd((unique, 0x1000011a, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)) | (unique, 0x1a5600, 8) | (unique, 0x1000011a, 8), (unique, 0x1a5400, 8), (const, 0x1, 8) | inferred |
| 116 | 0x711f98 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100006c1, 8) | exact |
| 117 | 0x711f98 | (unique, 0x1000011a, 8) = ptrsub((const, 0x0, 8), (const, 0x85fcb0, 8)) | (unique, 0x1000011a, 8) | (const, 0x0, 8), (const, 0x85fcb0, 8) | inferred |
| 118 | 0x711f98 | (unique, 0x100006c1, 8) = cast((unique, 0x1a5600, 8)) | (unique, 0x100006c1, 8) | (unique, 0x1a5600, 8) | inferred |
| 119 | 0x711f9c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 120 | 0x711f9c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 121 | 0x711f9c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 122 | 0x711fa4 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 123 | 0x711fa4 | if ((unique, 0x2b00, 1)) goto (ram, 0x7120cc, 1) |  | (ram, 0x7120cc, 1), (unique, 0x2b00, 1) | inferred |
| 124 | 0x711fa8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 125 | 0x711fa8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 126 | 0x711fac | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 127 | 0x711fb4 | (ram, 0x32b7f0, 8)((unique, 0x100006cd, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x100006cd, 8) | inferred |
| 128 | 0x711fb4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x180, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x180, 4) | inferred |
| 129 | 0x711fb4 | (unique, 0x100006cd, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100006cd, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 130 | 0x711fc0 | (unique, 0x1000047d, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x1000047d, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 131 | 0x711fc0 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000047d, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x1000047d, 8), (const, 0x10, 8) | inferred |
| 132 | 0x711fcc | (unique, 0x100006d5, 8) = ptrsub((const, 0x0, 8), (const, 0x937318, 8)) | (unique, 0x100006d5, 8) | (const, 0x0, 8), (const, 0x937318, 8) | inferred |
| 133 | 0x711fcc | (unique, 0x23700, 8) = cast((unique, 0x100006d5, 8)) | (unique, 0x23700, 8) | (unique, 0x100006d5, 8) | inferred |
| 134 | 0x711fd8 | (stack, 0xffffffffffffffa4, 1) = copy((const, 0x1, 1)) | (stack, 0xffffffffffffffa4, 1) | (const, 0x1, 1) | inferred |
| 135 | 0x711fdc | (stack, 0xffffffffffffffa9, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffa9, 1) | (const, 0x0, 1) | inferred |
| 136 | 0x711fe0 | (stack, 0xffffffffffffffa7, 2) = piece((stack, 0xffffffffffffffa8, 1), (stack, 0xffffffffffffffa7, 1)) | (stack, 0xffffffffffffffa7, 2) | (stack, 0xffffffffffffffa8, 1), (stack, 0xffffffffffffffa7, 1) | inferred |
| 137 | 0x711fe0 | (stack, 0xffffffffffffffa6, 3) = piece((stack, 0xffffffffffffffa7, 2), (stack, 0xffffffffffffffa6, 1)) | (stack, 0xffffffffffffffa6, 3) | (stack, 0xffffffffffffffa7, 2), (stack, 0xffffffffffffffa6, 1) | inferred |
| 138 | 0x711fe0 | (stack, 0xffffffffffffffa5, 4) = piece((stack, 0xffffffffffffffa6, 3), (stack, 0xffffffffffffffa5, 1)) | (stack, 0xffffffffffffffa5, 4) | (stack, 0xffffffffffffffa6, 3), (stack, 0xffffffffffffffa5, 1) | inferred |
| 139 | 0x711fe0 | (stack, 0xffffffffffffffa5, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffa5, 1) | (const, 0x0, 1) | inferred |
| 140 | 0x711fe0 | (stack, 0xffffffffffffffa6, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffa6, 1) | (const, 0x0, 1) | inferred |
| 141 | 0x711fe0 | (stack, 0xffffffffffffffa7, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffa7, 1) | (const, 0x0, 1) | inferred |
| 142 | 0x711fe0 | (stack, 0xffffffffffffffa8, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffa8, 1) | (const, 0x0, 1) | inferred |
| 143 | 0x711fe4 | (unique, 0x31600, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 144 | 0x711fe4 | if ((unique, 0x31600, 1)) goto (ram, 0x711ff4, 1) |  | (ram, 0x711ff4, 1), (unique, 0x31600, 1) | inferred |
| 145 | 0x711fe4 | (unique, 0x10000689, 8) = copy((register, 0x40b0, 8)) | (unique, 0x10000689, 8) | (register, 0x40b0, 8) | inferred |
| 146 | 0x711fe4 | (unique, 0x10000695, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x10000695, 4) | (unique, 0x48f00, 4) | inferred |
| 147 | 0x711ff0 | (ram, 0x325aa0, 8)((unique, 0x100006dd, 8), (unique, 0x100006e5, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100006dd, 8), (unique, 0x100006e5, 8) | inferred |
| 148 | 0x711ff0 | (stack, 0xffffffffffffff88, 8) = indirect((unique, 0x23700, 8), (const, 0x1a9, 4)) | (stack, 0xffffffffffffff88, 8) | (unique, 0x23700, 8), (const, 0x1a9, 4) | inferred |
| 149 | 0x711ff0 | (stack, 0xffffffffffffff98, 8) = indirect((unique, 0x10000681, 8), (const, 0x1a9, 4)) | (stack, 0xffffffffffffff98, 8) | (unique, 0x10000681, 8), (const, 0x1a9, 4) | inferred |
| 150 | 0x711ff0 | (stack, 0xffffffffffffffa0, 4) = indirect((unique, 0x10000695, 4), (const, 0x1a9, 4)) | (stack, 0xffffffffffffffa0, 4) | (unique, 0x10000695, 4), (const, 0x1a9, 4) | inferred |
| 151 | 0x711ff0 | (stack, 0xffffffffffffffa4, 1) = indirect((stack, 0xffffffffffffffa4, 1), (const, 0x1a9, 4)) | (stack, 0xffffffffffffffa4, 1) | (stack, 0xffffffffffffffa4, 1), (const, 0x1a9, 4) | inferred |
| 152 | 0x711ff0 | (stack, 0xffffffffffffffa5, 4) = indirect((stack, 0xffffffffffffffa5, 4), (const, 0x1a9, 4)) | (stack, 0xffffffffffffffa5, 4) | (stack, 0xffffffffffffffa5, 4), (const, 0x1a9, 4) | inferred |
| 153 | 0x711ff0 | (stack, 0xffffffffffffffa9, 1) = indirect((stack, 0xffffffffffffffa9, 1), (const, 0x1a9, 4)) | (stack, 0xffffffffffffffa9, 1) | (stack, 0xffffffffffffffa9, 1), (const, 0x1a9, 4) | inferred |
| 154 | 0x711ff0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1a9, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1a9, 4) | inferred |
| 155 | 0x711ff0 | (unique, 0x10000681, 8) = copy((register, 0x40b0, 8)) | (unique, 0x10000681, 8) | (register, 0x40b0, 8) | inferred |
| 156 | 0x711ff0 | (unique, 0x100006dd, 8) = cast((register, 0x40b0, 8)) | (unique, 0x100006dd, 8) | (register, 0x40b0, 8) | inferred |
| 157 | 0x711ff0 | (unique, 0x100006e5, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100006e5, 8) | (unique, 0x23700, 8) | inferred |
| 158 | 0x711ff4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 159 | 0x711ff4 | (stack, 0xffffffffffffff88, 8) = phi((unique, 0x23700, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (unique, 0x23700, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 160 | 0x711ff4 | (stack, 0xffffffffffffff98, 8) = phi((unique, 0x10000689, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (unique, 0x10000689, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 161 | 0x711ff4 | (stack, 0xffffffffffffffa0, 4) = phi((unique, 0x10000695, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (unique, 0x10000695, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 162 | 0x711ff4 | (stack, 0xffffffffffffffa4, 1) = phi((stack, 0xffffffffffffffa4, 1), (stack, 0xffffffffffffffa4, 1)) | (stack, 0xffffffffffffffa4, 1) | (stack, 0xffffffffffffffa4, 1), (stack, 0xffffffffffffffa4, 1) | inferred |
| 163 | 0x711ff4 | (stack, 0xffffffffffffffa5, 4) = phi((stack, 0xffffffffffffffa5, 4), (stack, 0xffffffffffffffa5, 4)) | (stack, 0xffffffffffffffa5, 4) | (stack, 0xffffffffffffffa5, 4), (stack, 0xffffffffffffffa5, 4) | inferred |
| 164 | 0x711ff4 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 165 | 0x711ff4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 166 | 0x711ff8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 167 | 0x712000 | (stack, 0xffffffffffffffa5, 3) = subpiece((stack, 0xffffffffffffffa5, 4), (const, 0x0, 8)) | (stack, 0xffffffffffffffa5, 3) | (stack, 0xffffffffffffffa5, 4), (const, 0x0, 8) | inferred |
| 168 | 0x712000 | (stack, 0xffffffffffffffa5, 4) = piece((stack, 0xffffffffffffffa8, 1), (stack, 0xffffffffffffffa5, 3)) | (stack, 0xffffffffffffffa5, 4) | (stack, 0xffffffffffffffa8, 1), (stack, 0xffffffffffffffa5, 3) | inferred |
| 169 | 0x712000 | (stack, 0xffffffffffffffa8, 1) = copy((unique, 0x4a100, 1)) | (stack, 0xffffffffffffffa8, 1) | (unique, 0x4a100, 1) | inferred |
| 170 | 0x712004 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 171 | 0x712004 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x31, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x31, 8) | inferred |
| 172 | 0x71200c | (ram, 0x710dc4, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x710dc4, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 173 | 0x71200c | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x1bf, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x1bf, 4) | inferred |
| 174 | 0x71200c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1bf, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1bf, 4) | inferred |
| 175 | 0x71200c | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x1bf, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x1bf, 4) | inferred |
| 176 | 0x71200c | (stack, 0xffffffffffffffa4, 1) = indirect((stack, 0xffffffffffffffa4, 1), (const, 0x1bf, 4)) | (stack, 0xffffffffffffffa4, 1) | (stack, 0xffffffffffffffa4, 1), (const, 0x1bf, 4) | inferred |
| 177 | 0x71200c | (stack, 0xffffffffffffffa5, 4) = indirect((stack, 0xffffffffffffffa5, 4), (const, 0x1bf, 4)) | (stack, 0xffffffffffffffa5, 4) | (stack, 0xffffffffffffffa5, 4), (const, 0x1bf, 4) | inferred |
| 178 | 0x71200c | (stack, 0xffffffffffffffa9, 1) = indirect((unique, 0x4a100, 1), (const, 0x1bf, 4)) | (stack, 0xffffffffffffffa9, 1) | (unique, 0x4a100, 1), (const, 0x1bf, 4) | inferred |
| 179 | 0x71200c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1bf, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1bf, 4) | inferred |
| 180 | 0x712014 | (ram, 0x323260, 8)((register, 0x4008, 8)) |  | (ram, 0x323260, 8), (register, 0x4008, 8) | inferred |
| 181 | 0x712014 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x1c2, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x1c2, 4) | inferred |
| 182 | 0x712014 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1c2, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1c2, 4) | inferred |
| 183 | 0x712014 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x1c2, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x1c2, 4) | inferred |
| 184 | 0x712014 | (stack, 0xffffffffffffffa4, 1) = indirect((stack, 0xffffffffffffffa4, 1), (const, 0x1c2, 4)) | (stack, 0xffffffffffffffa4, 1) | (stack, 0xffffffffffffffa4, 1), (const, 0x1c2, 4) | inferred |
| 185 | 0x712014 | (stack, 0xffffffffffffffa5, 4) = indirect((stack, 0xffffffffffffffa5, 4), (const, 0x1c2, 4)) | (stack, 0xffffffffffffffa5, 4) | (stack, 0xffffffffffffffa5, 4), (const, 0x1c2, 4) | inferred |
| 186 | 0x712014 | (stack, 0xffffffffffffffa9, 1) = indirect((stack, 0xffffffffffffffa9, 1), (const, 0x1c2, 4)) | (stack, 0xffffffffffffffa9, 1) | (stack, 0xffffffffffffffa9, 1), (const, 0x1c2, 4) | inferred |
| 187 | 0x712014 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1c2, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1c2, 4) | inferred |
| 188 | 0x712018 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 189 | 0x712018 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 190 | 0x71201c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 191 | 0x71201c | (unique, 0x1000025a, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000025a, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 192 | 0x71201c | (unique, 0x1000048d, 8) = ptrsub((unique, 0x1000025a, 8), (const, 0x0, 8)) | (unique, 0x1000048d, 8) | (unique, 0x1000025a, 8), (const, 0x0, 8) | inferred |
| 193 | 0x71201c | (unique, 0x10000525, 8) = ptrsub((unique, 0x1000048d, 8), (const, 0x0, 8)) | (unique, 0x10000525, 8) | (unique, 0x1000048d, 8), (const, 0x0, 8) | inferred |
| 194 | 0x71201c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000525, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000525, 8), (const, 0x18, 8) | inferred |
| 195 | 0x712020 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 196 | 0x712020 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 197 | 0x712024 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 198 | 0x712024 | if ((unique, 0x31600, 1)) goto (ram, 0x712130, 1) |  | (ram, 0x712130, 1), (unique, 0x31600, 1) | inferred |
| 199 | 0x712028 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 200 | 0x712028 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 201 | 0x712028 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 202 | 0x712028 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 203 | 0x71202c | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 204 | 0x712030 | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 205 | 0x712030 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x1e1, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x1e1, 4) | inferred |
| 206 | 0x712030 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1e1, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1e1, 4) | inferred |
| 207 | 0x712030 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x1e1, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x1e1, 4) | inferred |
| 208 | 0x712030 | (stack, 0xffffffffffffffa4, 1) = indirect((stack, 0xffffffffffffffa4, 1), (const, 0x1e1, 4)) | (stack, 0xffffffffffffffa4, 1) | (stack, 0xffffffffffffffa4, 1), (const, 0x1e1, 4) | inferred |
| 209 | 0x712030 | (stack, 0xffffffffffffffa5, 4) = indirect((stack, 0xffffffffffffffa5, 4), (const, 0x1e1, 4)) | (stack, 0xffffffffffffffa5, 4) | (stack, 0xffffffffffffffa5, 4), (const, 0x1e1, 4) | inferred |
| 210 | 0x712030 | (stack, 0xffffffffffffffa9, 1) = indirect((stack, 0xffffffffffffffa9, 1), (const, 0x1e1, 4)) | (stack, 0xffffffffffffffa9, 1) | (stack, 0xffffffffffffffa9, 1), (const, 0x1e1, 4) | inferred |
| 211 | 0x712030 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1e1, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1e1, 4) | inferred |
| 212 | 0x712044 | (register, 0x5000, 4) = float_add((unique, 0x1000042a, 4), (const, 0x40490fdb, 4)) | (register, 0x5000, 4) | (unique, 0x1000042a, 4), (const, 0x40490fdb, 4) | inferred |
| 213 | 0x712048 | (register, 0x5000, 4) = (ram, 0x321c80, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x321c80, 8), (register, 0x5000, 4) | inferred |
| 214 | 0x712048 | (stack, 0xffffffffffffff88, 8) = indirect((unique, 0x1000042f, 8), (const, 0x1fe, 4)) | (stack, 0xffffffffffffff88, 8) | (unique, 0x1000042f, 8), (const, 0x1fe, 4) | inferred |
| 215 | 0x712048 | (stack, 0xffffffffffffff98, 8) = indirect((unique, 0x10000437, 8), (const, 0x1fe, 4)) | (stack, 0xffffffffffffff98, 8) | (unique, 0x10000437, 8), (const, 0x1fe, 4) | inferred |
| 216 | 0x712048 | (stack, 0xffffffffffffffa0, 4) = indirect((unique, 0x1000043f, 4), (const, 0x1fe, 4)) | (stack, 0xffffffffffffffa0, 4) | (unique, 0x1000043f, 4), (const, 0x1fe, 4) | inferred |
| 217 | 0x712048 | (stack, 0xffffffffffffffa4, 1) = indirect((unique, 0x10000443, 1), (const, 0x1fe, 4)) | (stack, 0xffffffffffffffa4, 1) | (unique, 0x10000443, 1), (const, 0x1fe, 4) | inferred |
| 218 | 0x712048 | (stack, 0xffffffffffffffa5, 4) = indirect((unique, 0x10000444, 4), (const, 0x1fe, 4)) | (stack, 0xffffffffffffffa5, 4) | (unique, 0x10000444, 4), (const, 0x1fe, 4) | inferred |
| 219 | 0x712048 | (stack, 0xffffffffffffffa9, 1) = indirect((unique, 0x10000448, 1), (const, 0x1fe, 4)) | (stack, 0xffffffffffffffa9, 1) | (unique, 0x10000448, 1), (const, 0x1fe, 4) | inferred |
| 220 | 0x712048 | (ram, 0xcdc580, 4) = indirect((unique, 0x10000449, 4), (const, 0x1fe, 4)) | (ram, 0xcdc580, 4) | (unique, 0x10000449, 4), (const, 0x1fe, 4) | inferred |
| 221 | 0x71204c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 222 | 0x71204c | (register, 0x5000, 4) = phi((unique, 0x1000042a, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x1000042a, 4), (register, 0x5000, 4) | inferred |
| 223 | 0x71204c | (stack, 0xffffffffffffff88, 8) = phi((unique, 0x1000042f, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (unique, 0x1000042f, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 224 | 0x71204c | (stack, 0xffffffffffffff98, 8) = phi((unique, 0x10000437, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (unique, 0x10000437, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 225 | 0x71204c | (stack, 0xffffffffffffffa0, 4) = phi((unique, 0x1000043f, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (unique, 0x1000043f, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 226 | 0x71204c | (stack, 0xffffffffffffffa4, 1) = phi((unique, 0x10000443, 1), (stack, 0xffffffffffffffa4, 1)) | (stack, 0xffffffffffffffa4, 1) | (unique, 0x10000443, 1), (stack, 0xffffffffffffffa4, 1) | inferred |
| 227 | 0x71204c | (stack, 0xffffffffffffffa5, 4) = phi((unique, 0x10000444, 4), (stack, 0xffffffffffffffa5, 4)) | (stack, 0xffffffffffffffa5, 4) | (unique, 0x10000444, 4), (stack, 0xffffffffffffffa5, 4) | inferred |
| 228 | 0x71204c | (stack, 0xffffffffffffffa9, 1) = phi((unique, 0x10000448, 1), (stack, 0xffffffffffffffa9, 1)) | (stack, 0xffffffffffffffa9, 1) | (unique, 0x10000448, 1), (stack, 0xffffffffffffffa9, 1) | inferred |
| 229 | 0x71204c | (ram, 0xcdc580, 4) = phi((unique, 0x10000449, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (unique, 0x10000449, 4), (ram, 0xcdc580, 4) | inferred |
| 230 | 0x71204c | (unique, 0x10000282, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000282, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 231 | 0x71204c | (unique, 0x1000049d, 8) = ptrsub((unique, 0x10000282, 8), (const, 0x0, 8)) | (unique, 0x1000049d, 8) | (unique, 0x10000282, 8), (const, 0x0, 8) | inferred |
| 232 | 0x71204c | (unique, 0x10000535, 8) = ptrsub((unique, 0x1000049d, 8), (const, 0x0, 8)) | (unique, 0x10000535, 8) | (unique, 0x1000049d, 8), (const, 0x0, 8) | inferred |
| 233 | 0x71204c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000535, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000535, 8), (const, 0x18, 8) | inferred |
| 234 | 0x712050 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 235 | 0x712050 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x202, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x202, 4) | inferred |
| 236 | 0x712050 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6c8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6c8, 8) | inferred |
| 237 | 0x712054 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 238 | 0x712054 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x204, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x204, 4) | inferred |
| 239 | 0x712054 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6c4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6c4, 8) | inferred |
| 240 | 0x712058 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 241 | 0x712058 | if ((unique, 0x31600, 1)) goto (ram, 0x712140, 1) |  | (ram, 0x712140, 1), (unique, 0x31600, 1) | inferred |
| 242 | 0x71205c | (ram, 0x328890, 8)((register, 0x4000, 8), (register, 0x5000, 4)) |  | (ram, 0x328890, 8), (register, 0x4000, 8), (register, 0x5000, 4) | inferred |
| 243 | 0x71205c | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x208, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x208, 4) | inferred |
| 244 | 0x71205c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x208, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x208, 4) | inferred |
| 245 | 0x71205c | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x208, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x208, 4) | inferred |
| 246 | 0x71205c | (stack, 0xffffffffffffffa4, 1) = indirect((stack, 0xffffffffffffffa4, 1), (const, 0x208, 4)) | (stack, 0xffffffffffffffa4, 1) | (stack, 0xffffffffffffffa4, 1), (const, 0x208, 4) | inferred |
| 247 | 0x71205c | (stack, 0xffffffffffffffa5, 4) = indirect((stack, 0xffffffffffffffa5, 4), (const, 0x208, 4)) | (stack, 0xffffffffffffffa5, 4) | (stack, 0xffffffffffffffa5, 4), (const, 0x208, 4) | inferred |
| 248 | 0x71205c | (stack, 0xffffffffffffffa9, 1) = indirect((stack, 0xffffffffffffffa9, 1), (const, 0x208, 4)) | (stack, 0xffffffffffffffa9, 1) | (stack, 0xffffffffffffffa9, 1), (const, 0x208, 4) | inferred |
| 249 | 0x71205c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x208, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x208, 4) | inferred |
| 250 | 0x712060 | branch((ram, 0x712144, 1)) |  | (ram, 0x712144, 1) | inferred |
| 251 | 0x712064 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 252 | 0x712064 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 253 | 0x712068 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 254 | 0x712068 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 255 | 0x712070 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 256 | 0x712070 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x4a8, 8) | inferred |
| 257 | 0x712074 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xfffffffe, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xfffffffe, 4) | inferred |
| 258 | 0x712078 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 4), (const, 0xa, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0xa, 4) | inferred |
| 259 | 0x71207c | (register, 0x4048, 4) = copy((const, 0x180, 4)) | (register, 0x4048, 4) | (const, 0x180, 4) | inferred |
| 260 | 0x712080 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 261 | 0x712080 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 262 | 0x712080 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0xde, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0xde, 8) | inferred |
| 263 | 0x712088 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 264 | 0x712088 | (unique, 0x34700, 4) = copy((const, 0x181, 4)) | (unique, 0x34700, 4) | (const, 0x181, 4) | inferred |
| 265 | 0x712088 | (unique, 0x34700, 4) = phi((register, 0x4048, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (register, 0x4048, 4), (unique, 0x34700, 4) | inferred |
| 266 | 0x712094 | (unique, 0x10000122, 8) = ptrsub((const, 0x0, 8), (const, 0xdb33e8, 8)) | (unique, 0x10000122, 8) | (const, 0x0, 8), (const, 0xdb33e8, 8) | inferred |
| 267 | 0x712094 | (register, 0x4000, 8) = ptradd((unique, 0x10000122, 8), (register, 0x4040, 8), (const, 0x94, 8)) | (register, 0x4000, 8) | (unique, 0x10000122, 8), (register, 0x4040, 8), (const, 0x94, 8) | inferred |
| 268 | 0x712098 | (register, 0x4000, 4) = (ram, 0x32f8e0, 8)((register, 0x4000, 8), (unique, 0x34700, 4)) | (register, 0x4000, 4) | (ram, 0x32f8e0, 8), (register, 0x4000, 8), (unique, 0x34700, 4) | inferred |
| 269 | 0x712098 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x30e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x30e, 4) | inferred |
| 270 | 0x71209c | (unique, 0x100006b9, 8) = *((const, 0x1b1, 4)) | (unique, 0x100006b9, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 271 | 0x71209c | (unique, 0x100002ca, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002ca, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 272 | 0x71209c | (unique, 0x100004ad, 8) = ptrsub((unique, 0x100002ca, 8), (const, 0x0, 8)) | (unique, 0x100004ad, 8) | (unique, 0x100002ca, 8), (const, 0x0, 8) | inferred |
| 273 | 0x71209c | (unique, 0xc200, 8) = ptrsub((unique, 0x100004ad, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100004ad, 8), (const, 0x20, 8) | inferred |
| 274 | 0x71209c | (register, 0x4040, 8) = cast((unique, 0x100006b9, 8)) | (register, 0x4040, 8) | (unique, 0x100006b9, 8) | inferred |
| 275 | 0x7120b0 | (register, 0x4000, 8) = (ram, 0x327a90, 8)((register, 0x4040, 8), (register, 0x4000, 4), (unique, 0x34700, 4), (const, 0x41000000, 4)) | (register, 0x4000, 8) | (ram, 0x327a90, 8), (register, 0x4040, 8), (register, 0x4000, 4), (... | inferred |
| 276 | 0x7120b0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x31a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x31a, 4) | inferred |
| 277 | 0x7120b4 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 278 | 0x7120b4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x31c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x31c, 4) | inferred |
| 279 | 0x7120b4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 280 | 0x7120c4 | (ram, 0x31b550, 8)((register, 0x4000, 8), (unique, 0x10000112, 8), (register, 0x4000, 8)) |  | (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000112, 8),... | inferred |
| 281 | 0x7120c4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x322, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x322, 4) | inferred |
| 282 | 0x7120c4 | (unique, 0x10000112, 8) = ptrsub((const, 0x0, 8), (const, 0x7123fc, 8)) | (unique, 0x10000112, 8) | (const, 0x0, 8), (const, 0x7123fc, 8) | inferred |
| 283 | 0x7120c8 | branch((ram, 0x7121e4, 1)) |  | (ram, 0x7121e4, 1) | inferred |
| 284 | 0x7120cc | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 285 | 0x7120cc | if ((unique, 0x31300, 1)) goto (ram, 0x7121e4, 1) |  | (ram, 0x7121e4, 1), (unique, 0x31300, 1) | inferred |
| 286 | 0x7120d0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 287 | 0x7120d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 288 | 0x7120d4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 289 | 0x7120d4 | (unique, 0xc200, 8) = ptrsub((register, 0x40b0, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (const, 0x4a8, 8) | inferred |
| 290 | 0x7120d8 | (register, 0x4050, 4) = copy((const, 0x180, 4)) | (register, 0x4050, 4) | (const, 0x180, 4) | inferred |
| 291 | 0x7120dc | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xfffffffe, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xfffffffe, 4) | inferred |
| 292 | 0x7120e0 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 4), (const, 0xa, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0xa, 4) | inferred |
| 293 | 0x7120e4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 294 | 0x7120e4 | (unique, 0x34700, 4) = copy((const, 0x181, 4)) | (unique, 0x34700, 4) | (const, 0x181, 4) | inferred |
| 295 | 0x7120e4 | (unique, 0x34700, 4) = phi((register, 0x4050, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (register, 0x4050, 4), (unique, 0x34700, 4) | inferred |
| 296 | 0x7120ec | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 297 | 0x7120ec | (register, 0x4048, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 8) | (unique, 0x4a100, 1) | inferred |
| 298 | 0x7120ec | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0xde, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0xde, 8) | inferred |
| 299 | 0x7120fc | (unique, 0x1000012a, 8) = ptrsub((const, 0x0, 8), (const, 0xdb33e8, 8)) | (unique, 0x1000012a, 8) | (const, 0x0, 8), (const, 0xdb33e8, 8) | inferred |
| 300 | 0x7120fc | (register, 0x4000, 8) = ptradd((unique, 0x1000012a, 8), (register, 0x4048, 8), (const, 0x94, 8)) | (register, 0x4000, 8) | (unique, 0x1000012a, 8), (register, 0x4048, 8), (const, 0x94, 8) | inferred |
| 301 | 0x712100 | (register, 0x4000, 4) = (ram, 0x32f8e0, 8)((register, 0x4000, 8), (unique, 0x34700, 4)) | (register, 0x4000, 4) | (ram, 0x32f8e0, 8), (register, 0x4000, 8), (unique, 0x34700, 4) | inferred |
| 302 | 0x712100 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2cb, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2cb, 4) | inferred |
| 303 | 0x712104 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 304 | 0x712104 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 305 | 0x712104 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 306 | 0x712104 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 307 | 0x712108 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 308 | 0x712108 | (register, 0x4010, 8) = int_zext((unique, 0x100006c9, 4)) | (register, 0x4010, 8) | (unique, 0x100006c9, 4) | inferred |
| 309 | 0x712108 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 310 | 0x712108 | (unique, 0x100006c9, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100006c9, 4) | (unique, 0x48f00, 4) | inferred |
| 311 | 0x71210c | (register, 0x4018, 8) = int_zext((register, 0x4000, 4)) | (register, 0x4018, 8) | (register, 0x4000, 4) | inferred |
| 312 | 0x712114 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100005a5, 8) | exact |
| 313 | 0x712114 | (unique, 0x1000031a, 8) = ptrsub((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x1000031a, 8) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 314 | 0x712114 | (unique, 0x100004bd, 8) = ptrsub((unique, 0x1000031a, 8), (const, 0x0, 8)) | (unique, 0x100004bd, 8) | (unique, 0x1000031a, 8), (const, 0x0, 8) | inferred |
| 315 | 0x712114 | (unique, 0x1000054d, 8) = ptrsub((unique, 0x100004bd, 8), (const, 0x0, 8)) | (unique, 0x1000054d, 8) | (unique, 0x100004bd, 8), (const, 0x0, 8) | inferred |
| 316 | 0x712114 | (unique, 0x100005a5, 8) = ptrsub((unique, 0x1000054d, 8), (const, 0x0, 8)) | (unique, 0x100005a5, 8) | (unique, 0x1000054d, 8), (const, 0x0, 8) | inferred |
| 317 | 0x712118 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 318 | 0x712118 | (unique, 0xc000, 8) = ptrsub((unique, 0x48400, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (unique, 0x48400, 8), (const, 0x38, 8) | inferred |
| 319 | 0x712120 | (register, 0x4020, 8) = int_zext((unique, 0x34700, 4)) | (register, 0x4020, 8) | (unique, 0x34700, 4) | inferred |
| 320 | 0x712124 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 321 | 0x712124 | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0x1d, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x1d, 8), (const, 0x8, 8) | inferred |
| 322 | 0x712128 | (register, 0x4048, 8)((register, 0x5000, 4), (unique, 0x48700, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 8)) |  | (register, 0x4048, 8), (register, 0x5000, 4), (unique, 0x48700, 8),... | inferred |
| 323 | 0x712128 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2e5, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2e5, 4) | inferred |
| 324 | 0x71212c | branch((ram, 0x7121e4, 1)) |  | (ram, 0x7121e4, 1) | inferred |
| 325 | 0x712130 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 326 | 0x712130 | (unique, 0x1000032a, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000032a, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 327 | 0x712130 | (unique, 0x100004c5, 8) = ptrsub((unique, 0x1000032a, 8), (const, 0x0, 8)) | (unique, 0x100004c5, 8) | (unique, 0x1000032a, 8), (const, 0x0, 8) | inferred |
| 328 | 0x712130 | (unique, 0x10000555, 8) = ptrsub((unique, 0x100004c5, 8), (const, 0x0, 8)) | (unique, 0x10000555, 8) | (unique, 0x100004c5, 8), (const, 0x0, 8) | inferred |
| 329 | 0x712130 | (unique, 0x100005ad, 8) = ptrsub((unique, 0x10000555, 8), (const, 0x8, 8)) | (unique, 0x100005ad, 8) | (unique, 0x10000555, 8), (const, 0x8, 8) | inferred |
| 330 | 0x712130 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005ad, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100005ad, 8), (const, 0xc, 8) | inferred |
| 331 | 0x712134 | (unique, 0x1000042e, 1) = float_less((register, 0x5100, 4), (const, 0x0, 4)) | (unique, 0x1000042e, 1) | (register, 0x5100, 4), (const, 0x0, 4) | inferred |
| 332 | 0x712138 | if ((unique, 0x1000042e, 1)) goto (ram, 0x71204c, 1) |  | (ram, 0x71204c, 1), (unique, 0x1000042e, 1) | inferred |
| 333 | 0x712138 | (unique, 0x1000042a, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x1000042a, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 334 | 0x712138 | (unique, 0x1000042f, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (unique, 0x1000042f, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 335 | 0x712138 | (unique, 0x10000437, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (unique, 0x10000437, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 336 | 0x712138 | (unique, 0x1000043f, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (unique, 0x1000043f, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 337 | 0x712138 | (unique, 0x10000443, 1) = phi((stack, 0xffffffffffffffa4, 1), (stack, 0xffffffffffffffa4, 1)) | (unique, 0x10000443, 1) | (stack, 0xffffffffffffffa4, 1), (stack, 0xffffffffffffffa4, 1) | inferred |
| 338 | 0x712138 | (unique, 0x10000444, 4) = phi((stack, 0xffffffffffffffa5, 4), (stack, 0xffffffffffffffa5, 4)) | (unique, 0x10000444, 4) | (stack, 0xffffffffffffffa5, 4), (stack, 0xffffffffffffffa5, 4) | inferred |
| 339 | 0x712138 | (unique, 0x10000448, 1) = phi((stack, 0xffffffffffffffa9, 1), (stack, 0xffffffffffffffa9, 1)) | (unique, 0x10000448, 1) | (stack, 0xffffffffffffffa9, 1), (stack, 0xffffffffffffffa9, 1) | inferred |
| 340 | 0x712138 | (unique, 0x10000449, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (unique, 0x10000449, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 341 | 0x712140 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 342 | 0x712140 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x28d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x28d, 4) | inferred |
| 343 | 0x712140 | (unique, 0x1000033a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000033a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 344 | 0x712140 | (unique, 0x100004d5, 8) = ptrsub((unique, 0x1000033a, 8), (const, 0x0, 8)) | (unique, 0x100004d5, 8) | (unique, 0x1000033a, 8), (const, 0x0, 8) | inferred |
| 345 | 0x712140 | (unique, 0x10000565, 8) = ptrsub((unique, 0x100004d5, 8), (const, 0x0, 8)) | (unique, 0x10000565, 8) | (unique, 0x100004d5, 8), (const, 0x0, 8) | inferred |
| 346 | 0x712140 | (unique, 0x100005bd, 8) = ptrsub((unique, 0x10000565, 8), (const, 0x8, 8)) | (unique, 0x100005bd, 8) | (unique, 0x10000565, 8), (const, 0x8, 8) | inferred |
| 347 | 0x712140 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005bd, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100005bd, 8), (const, 0xc, 8) | inferred |
| 348 | 0x712144 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 349 | 0x712144 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 350 | 0x712144 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 351 | 0x712144 | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 352 | 0x712144 | (stack, 0xffffffffffffffa4, 1) = phi((stack, 0xffffffffffffffa4, 1), (stack, 0xffffffffffffffa4, 1)) | (stack, 0xffffffffffffffa4, 1) | (stack, 0xffffffffffffffa4, 1), (stack, 0xffffffffffffffa4, 1) | inferred |
| 353 | 0x712144 | (stack, 0xffffffffffffffa5, 4) = phi((stack, 0xffffffffffffffa5, 4), (stack, 0xffffffffffffffa5, 4)) | (stack, 0xffffffffffffffa5, 4) | (stack, 0xffffffffffffffa5, 4), (stack, 0xffffffffffffffa5, 4) | inferred |
| 354 | 0x712144 | (stack, 0xffffffffffffffa9, 1) = phi((stack, 0xffffffffffffffa9, 1), (stack, 0xffffffffffffffa9, 1)) | (stack, 0xffffffffffffffa9, 1) | (stack, 0xffffffffffffffa9, 1), (stack, 0xffffffffffffffa9, 1) | inferred |
| 355 | 0x712144 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 356 | 0x712144 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 357 | 0x712148 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 358 | 0x712148 | (unique, 0x10000352, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000352, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 359 | 0x712148 | (unique, 0x100004e5, 8) = ptrsub((unique, 0x10000352, 8), (const, 0x68, 8)) | (unique, 0x100004e5, 8) | (unique, 0x10000352, 8), (const, 0x68, 8) | inferred |
| 360 | 0x712148 | (unique, 0x10000575, 8) = ptrsub((unique, 0x100004e5, 8), (const, 0x0, 8)) | (unique, 0x10000575, 8) | (unique, 0x100004e5, 8), (const, 0x0, 8) | inferred |
| 361 | 0x712148 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000575, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000575, 8), (const, 0x8, 8) | inferred |
| 362 | 0x71214c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 363 | 0x71214c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x210, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x210, 4) | inferred |
| 364 | 0x71214c | (unique, 0x10000362, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000362, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 365 | 0x71214c | (unique, 0x100004f5, 8) = ptrsub((unique, 0x10000362, 8), (const, 0x68, 8)) | (unique, 0x100004f5, 8) | (unique, 0x10000362, 8), (const, 0x68, 8) | inferred |
| 366 | 0x71214c | (unique, 0x10000585, 8) = ptrsub((unique, 0x100004f5, 8), (const, 0x0, 8)) | (unique, 0x10000585, 8) | (unique, 0x100004f5, 8), (const, 0x0, 8) | inferred |
| 367 | 0x71214c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000585, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000585, 8), (const, 0x8, 8) | inferred |
| 368 | 0x712150 | (unique, 0x100005f5, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100005f5, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 369 | 0x712150 | (unique, 0x100005fd, 8) = ptrsub((unique, 0x100005f5, 8), (const, 0x68, 8)) | (unique, 0x100005fd, 8) | (unique, 0x100005f5, 8), (const, 0x68, 8) | inferred |
| 370 | 0x712150 | (unique, 0x10000605, 8) = ptrsub((unique, 0x100005fd, 8), (const, 0x0, 8)) | (unique, 0x10000605, 8) | (unique, 0x100005fd, 8), (const, 0x0, 8) | inferred |
| 371 | 0x712150 | (unique, 0x1000060d, 8) = ptrsub((unique, 0x10000605, 8), (const, 0x0, 8)) | (unique, 0x1000060d, 8) | (unique, 0x10000605, 8), (const, 0x0, 8) | inferred |
| 372 | 0x712150 | (unique, 0x10000615, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000615, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 373 | 0x712150 | (unique, 0x1000061d, 8) = ptrsub((unique, 0x10000615, 8), (const, 0x68, 8)) | (unique, 0x1000061d, 8) | (unique, 0x10000615, 8), (const, 0x68, 8) | inferred |
| 374 | 0x712150 | (unique, 0x10000625, 8) = ptrsub((unique, 0x1000061d, 8), (const, 0x0, 8)) | (unique, 0x10000625, 8) | (unique, 0x1000061d, 8), (const, 0x0, 8) | inferred |
| 375 | 0x712150 | (unique, 0x1000062d, 8) = ptrsub((unique, 0x10000625, 8), (const, 0x4, 8)) | (unique, 0x1000062d, 8) | (unique, 0x10000625, 8), (const, 0x4, 8) | inferred |
| 376 | 0x712150 | (unique, 0x10000635, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000635, 4) | (const, 0x1b1, 4), (unique, 0x1000060d, 8) | exact |
| 377 | 0x712150 | (unique, 0x10000639, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000639, 4) | (const, 0x1b1, 4), (unique, 0x1000062d, 8) | exact |
| 378 | 0x712154 | *((unique, 0x10000655, 8)) = (unique, 0x10000635, 4) |  | (const, 0x1b1, 4), (unique, 0x10000655, 8), (unique, 0x10000635, 4) | exact |
| 379 | 0x712154 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x214, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x214, 4) | inferred |
| 380 | 0x712154 | (unique, 0x1000063d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000063d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 381 | 0x712154 | (unique, 0x10000645, 8) = ptrsub((unique, 0x1000063d, 8), (const, 0x68, 8)) | (unique, 0x10000645, 8) | (unique, 0x1000063d, 8), (const, 0x68, 8) | inferred |
| 382 | 0x712154 | (unique, 0x1000064d, 8) = ptrsub((unique, 0x10000645, 8), (const, 0x0, 8)) | (unique, 0x1000064d, 8) | (unique, 0x10000645, 8), (const, 0x0, 8) | inferred |
| 383 | 0x712154 | (unique, 0x10000655, 8) = ptrsub((unique, 0x1000064d, 8), (const, 0x0, 8)) | (unique, 0x10000655, 8) | (unique, 0x1000064d, 8), (const, 0x0, 8) | inferred |
| 384 | 0x712154 | (unique, 0x1000065d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000065d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 385 | 0x712154 | (unique, 0x10000665, 8) = ptrsub((unique, 0x1000065d, 8), (const, 0x68, 8)) | (unique, 0x10000665, 8) | (unique, 0x1000065d, 8), (const, 0x68, 8) | inferred |
| 386 | 0x712154 | (unique, 0x1000066d, 8) = ptrsub((unique, 0x10000665, 8), (const, 0x0, 8)) | (unique, 0x1000066d, 8) | (unique, 0x10000665, 8), (const, 0x0, 8) | inferred |
| 387 | 0x712154 | (unique, 0x10000675, 8) = ptrsub((unique, 0x1000066d, 8), (const, 0x4, 8)) | (unique, 0x10000675, 8) | (unique, 0x1000066d, 8), (const, 0x4, 8) | inferred |
| 388 | 0x712154 | *((unique, 0x10000675, 8)) = (unique, 0x10000639, 4) |  | (const, 0x1b1, 4), (unique, 0x10000675, 8), (unique, 0x10000639, 4) | exact |
| 389 | 0x712158 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 390 | 0x712158 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 391 | 0x71215c | *((unique, 0xc200, 8)) = (unique, 0x100006ed, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100006ed, 8) | exact |
| 392 | 0x71215c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x218, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x218, 4) | inferred |
| 393 | 0x71215c | (unique, 0x100003aa, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100003aa, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 394 | 0x71215c | (unique, 0xc200, 8) = ptrsub((unique, 0x100003aa, 8), (const, 0x180, 8)) | (unique, 0xc200, 8) | (unique, 0x100003aa, 8), (const, 0x180, 8) | inferred |
| 395 | 0x71215c | (unique, 0x100006ed, 8) = cast((register, 0x4040, 8)) | (unique, 0x100006ed, 8) | (register, 0x4040, 8) | inferred |
| 396 | 0x712160 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100006f5, 8) | exact |
| 397 | 0x712160 | (unique, 0x100006f5, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100006f5, 8) | (unique, 0x23700, 8) | inferred |
| 398 | 0x712164 | (register, 0x4040, 8) = int_or((register, 0x4040, 8), (const, 0x8000000000000000, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x8000000000000000, 8) | inferred |
| 399 | 0x712168 | *((unique, 0x100006fd, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x100006fd, 8), (register, 0x4040, 8) | exact |
| 400 | 0x712168 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x21d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x21d, 4) | inferred |
| 401 | 0x712168 | (unique, 0x100006fd, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100006fd, 8) | (unique, 0x23700, 8) | inferred |
| 402 | 0x71216c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 403 | 0x71216c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 404 | 0x712170 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 405 | 0x712170 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x734, 8) | inferred |
| 406 | 0x712174 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 407 | 0x712174 | if ((unique, 0x31300, 1)) goto (ram, 0x7121c4, 1) |  | (ram, 0x7121c4, 1), (unique, 0x31300, 1) | inferred |
| 408 | 0x712178 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 409 | 0x712178 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 410 | 0x71217c | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 411 | 0x712180 | (register, 0x4000, 4) = (ram, 0x327890, 8)((unique, 0x10000705, 8), (unique, 0x48f00, 4)) | (register, 0x4000, 4) | (ram, 0x327890, 8), (unique, 0x10000705, 8), (unique, 0x48f00, 4) | inferred |
| 412 | 0x712180 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x230, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x230, 4) | inferred |
| 413 | 0x712180 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x230, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x230, 4) | inferred |
| 414 | 0x712180 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x230, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x230, 4) | inferred |
| 415 | 0x712180 | (stack, 0xffffffffffffffa4, 1) = indirect((stack, 0xffffffffffffffa4, 1), (const, 0x230, 4)) | (stack, 0xffffffffffffffa4, 1) | (stack, 0xffffffffffffffa4, 1), (const, 0x230, 4) | inferred |
| 416 | 0x712180 | (stack, 0xffffffffffffffa5, 4) = indirect((stack, 0xffffffffffffffa5, 4), (const, 0x230, 4)) | (stack, 0xffffffffffffffa5, 4) | (stack, 0xffffffffffffffa5, 4), (const, 0x230, 4) | inferred |
| 417 | 0x712180 | (stack, 0xffffffffffffffa9, 1) = indirect((stack, 0xffffffffffffffa9, 1), (const, 0x230, 4)) | (stack, 0xffffffffffffffa9, 1) | (stack, 0xffffffffffffffa9, 1), (const, 0x230, 4) | inferred |
| 418 | 0x712180 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x230, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x230, 4) | inferred |
| 419 | 0x712180 | (unique, 0x10000705, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000705, 8) | (unique, 0x23700, 8) | inferred |
| 420 | 0x712184 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 421 | 0x712184 | if ((unique, 0x31500, 1)) goto (ram, 0x7121a0, 1) |  | (ram, 0x7121a0, 1), (unique, 0x31500, 1) | inferred |
| 422 | 0x712188 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 423 | 0x712188 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 424 | 0x71218c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 425 | 0x71218c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 426 | 0x712190 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 427 | 0x712194 | (register, 0x4000, 4) = (ram, 0x327890, 8)((unique, 0x1000070d, 8), (unique, 0x48f00, 4)) | (register, 0x4000, 4) | (ram, 0x327890, 8), (unique, 0x1000070d, 8), (unique, 0x48f00, 4) | inferred |
| 428 | 0x712194 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x240, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x240, 4) | inferred |
| 429 | 0x712194 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x240, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x240, 4) | inferred |
| 430 | 0x712194 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x240, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x240, 4) | inferred |
| 431 | 0x712194 | (stack, 0xffffffffffffffa4, 1) = indirect((stack, 0xffffffffffffffa4, 1), (const, 0x240, 4)) | (stack, 0xffffffffffffffa4, 1) | (stack, 0xffffffffffffffa4, 1), (const, 0x240, 4) | inferred |
| 432 | 0x712194 | (stack, 0xffffffffffffffa5, 4) = indirect((stack, 0xffffffffffffffa5, 4), (const, 0x240, 4)) | (stack, 0xffffffffffffffa5, 4) | (stack, 0xffffffffffffffa5, 4), (const, 0x240, 4) | inferred |
| 433 | 0x712194 | (stack, 0xffffffffffffffa9, 1) = indirect((stack, 0xffffffffffffffa9, 1), (const, 0x240, 4)) | (stack, 0xffffffffffffffa9, 1) | (stack, 0xffffffffffffffa9, 1), (const, 0x240, 4) | inferred |
| 434 | 0x712194 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x240, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x240, 4) | inferred |
| 435 | 0x712194 | (unique, 0x1000070d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000070d, 8) | (unique, 0x23700, 8) | inferred |
| 436 | 0x712198 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 437 | 0x71219c | if ((register, 0x108, 1)) goto (ram, 0x7121c4, 1) |  | (ram, 0x7121c4, 1), (register, 0x108, 1) | inferred |
| 438 | 0x7121a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 439 | 0x7121a0 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 440 | 0x7121a0 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 441 | 0x7121a0 | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 442 | 0x7121a0 | (stack, 0xffffffffffffffa4, 1) = phi((stack, 0xffffffffffffffa4, 1), (stack, 0xffffffffffffffa4, 1)) | (stack, 0xffffffffffffffa4, 1) | (stack, 0xffffffffffffffa4, 1), (stack, 0xffffffffffffffa4, 1) | inferred |
| 443 | 0x7121a0 | (stack, 0xffffffffffffffa5, 4) = phi((stack, 0xffffffffffffffa5, 4), (stack, 0xffffffffffffffa5, 4)) | (stack, 0xffffffffffffffa5, 4) | (stack, 0xffffffffffffffa5, 4), (stack, 0xffffffffffffffa5, 4) | inferred |
| 444 | 0x7121a0 | (stack, 0xffffffffffffffa9, 1) = phi((stack, 0xffffffffffffffa9, 1), (stack, 0xffffffffffffffa9, 1)) | (stack, 0xffffffffffffffa9, 1) | (stack, 0xffffffffffffffa9, 1), (stack, 0xffffffffffffffa9, 1) | inferred |
| 445 | 0x7121a0 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 446 | 0x7121a0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 447 | 0x7121a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 448 | 0x7121a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 449 | 0x7121a8 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 450 | 0x7121ac | (register, 0x4000, 4) = (ram, 0x327890, 8)((unique, 0x10000715, 8), (unique, 0x48f00, 4)) | (register, 0x4000, 4) | (ram, 0x327890, 8), (unique, 0x10000715, 8), (unique, 0x48f00, 4) | inferred |
| 451 | 0x7121ac | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x25a, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x25a, 4) | inferred |
| 452 | 0x7121ac | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x25a, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x25a, 4) | inferred |
| 453 | 0x7121ac | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x25a, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x25a, 4) | inferred |
| 454 | 0x7121ac | (stack, 0xffffffffffffffa4, 1) = indirect((stack, 0xffffffffffffffa4, 1), (const, 0x25a, 4)) | (stack, 0xffffffffffffffa4, 1) | (stack, 0xffffffffffffffa4, 1), (const, 0x25a, 4) | inferred |
| 455 | 0x7121ac | (stack, 0xffffffffffffffa5, 4) = indirect((stack, 0xffffffffffffffa5, 4), (const, 0x25a, 4)) | (stack, 0xffffffffffffffa5, 4) | (stack, 0xffffffffffffffa5, 4), (const, 0x25a, 4) | inferred |
| 456 | 0x7121ac | (stack, 0xffffffffffffffa9, 1) = indirect((stack, 0xffffffffffffffa9, 1), (const, 0x25a, 4)) | (stack, 0xffffffffffffffa9, 1) | (stack, 0xffffffffffffffa9, 1), (const, 0x25a, 4) | inferred |
| 457 | 0x7121ac | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x25a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x25a, 4) | inferred |
| 458 | 0x7121ac | (unique, 0x10000715, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000715, 8) | (unique, 0x23700, 8) | inferred |
| 459 | 0x7121b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 460 | 0x7121b0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 461 | 0x7121b4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 462 | 0x7121b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 463 | 0x7121b8 | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | exact |
| 464 | 0x7121bc | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 465 | 0x7121c0 | (ram, 0x32ffe0, 8)((unique, 0x1000071d, 8), (unique, 0x48f00, 4), (unique, 0x22f00, 4)) |  | (ram, 0x32ffe0, 8), (unique, 0x1000071d, 8), (unique, 0x48f00, 4), ... | inferred |
| 466 | 0x7121c0 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x26f, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x26f, 4) | inferred |
| 467 | 0x7121c0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x26f, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x26f, 4) | inferred |
| 468 | 0x7121c0 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x26f, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x26f, 4) | inferred |
| 469 | 0x7121c0 | (stack, 0xffffffffffffffa4, 1) = indirect((stack, 0xffffffffffffffa4, 1), (const, 0x26f, 4)) | (stack, 0xffffffffffffffa4, 1) | (stack, 0xffffffffffffffa4, 1), (const, 0x26f, 4) | inferred |
| 470 | 0x7121c0 | (stack, 0xffffffffffffffa5, 4) = indirect((stack, 0xffffffffffffffa5, 4), (const, 0x26f, 4)) | (stack, 0xffffffffffffffa5, 4) | (stack, 0xffffffffffffffa5, 4), (const, 0x26f, 4) | inferred |
| 471 | 0x7121c0 | (stack, 0xffffffffffffffa9, 1) = indirect((stack, 0xffffffffffffffa9, 1), (const, 0x26f, 4)) | (stack, 0xffffffffffffffa9, 1) | (stack, 0xffffffffffffffa9, 1), (const, 0x26f, 4) | inferred |
| 472 | 0x7121c0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x26f, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x26f, 4) | inferred |
| 473 | 0x7121c0 | (unique, 0x1000071d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000071d, 8) | (unique, 0x23700, 8) | inferred |
| 474 | 0x7121c4 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 475 | 0x7121c4 | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (st... | inferred |
| 476 | 0x7121c4 | (stack, 0xffffffffffffffa4, 1) = phi((stack, 0xffffffffffffffa4, 1), (stack, 0xffffffffffffffa4, 1), (stack, 0xffffffffffffffa4, 1)) | (stack, 0xffffffffffffffa4, 1) | (stack, 0xffffffffffffffa4, 1), (stack, 0xffffffffffffffa4, 1), (st... | inferred |
| 477 | 0x7121c4 | (stack, 0xffffffffffffffa5, 4) = phi((stack, 0xffffffffffffffa5, 4), (stack, 0xffffffffffffffa5, 4), (stack, 0xffffffffffffffa5, 4)) | (stack, 0xffffffffffffffa5, 4) | (stack, 0xffffffffffffffa5, 4), (stack, 0xffffffffffffffa5, 4), (st... | inferred |
| 478 | 0x7121c4 | (stack, 0xffffffffffffffa9, 1) = phi((stack, 0xffffffffffffffa9, 1), (stack, 0xffffffffffffffa9, 1), (stack, 0xffffffffffffffa9, 1)) | (stack, 0xffffffffffffffa9, 1) | (stack, 0xffffffffffffffa9, 1), (stack, 0xffffffffffffffa9, 1), (st... | inferred |
| 479 | 0x7121c4 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 480 | 0x7121c8 | (unique, 0x10000725, 8) = ptrsub((const, 0x0, 8), (const, 0x937318, 8)) | (unique, 0x10000725, 8) | (const, 0x0, 8), (const, 0x937318, 8) | inferred |
| 481 | 0x7121c8 | (unique, 0x23700, 8) = cast((unique, 0x10000725, 8)) | (unique, 0x23700, 8) | (unique, 0x10000725, 8) | inferred |
| 482 | 0x7121d0 | (unique, 0x31600, 1) = int_notequal((stack, 0xffffffffffffff98, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (stack, 0xffffffffffffff98, 8), (const, 0x0, 8) | inferred |
| 483 | 0x7121d0 | if ((unique, 0x31600, 1)) goto (ram, 0x7121dc, 1) |  | (ram, 0x7121dc, 1), (unique, 0x31600, 1) | inferred |
| 484 | 0x7121d8 | (ram, 0x32e120, 8)((unique, 0x1000072d, 8), (unique, 0x10000735, 8)) |  | (ram, 0x32e120, 8), (unique, 0x1000072d, 8), (unique, 0x10000735, 8) | inferred |
| 485 | 0x7121d8 | (stack, 0xffffffffffffff88, 8) = indirect((unique, 0x23700, 8), (const, 0x27f, 4)) | (stack, 0xffffffffffffff88, 8) | (unique, 0x23700, 8), (const, 0x27f, 4) | inferred |
| 486 | 0x7121d8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x27f, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x27f, 4) | inferred |
| 487 | 0x7121d8 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x27f, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x27f, 4) | inferred |
| 488 | 0x7121d8 | (stack, 0xffffffffffffffa4, 1) = indirect((stack, 0xffffffffffffffa4, 1), (const, 0x27f, 4)) | (stack, 0xffffffffffffffa4, 1) | (stack, 0xffffffffffffffa4, 1), (const, 0x27f, 4) | inferred |
| 489 | 0x7121d8 | (stack, 0xffffffffffffffa5, 4) = indirect((stack, 0xffffffffffffffa5, 4), (const, 0x27f, 4)) | (stack, 0xffffffffffffffa5, 4) | (stack, 0xffffffffffffffa5, 4), (const, 0x27f, 4) | inferred |
| 490 | 0x7121d8 | (stack, 0xffffffffffffffa9, 1) = indirect((stack, 0xffffffffffffffa9, 1), (const, 0x27f, 4)) | (stack, 0xffffffffffffffa9, 1) | (stack, 0xffffffffffffffa9, 1), (const, 0x27f, 4) | inferred |
| 491 | 0x7121d8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x27f, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x27f, 4) | inferred |
| 492 | 0x7121d8 | (unique, 0x1000072d, 8) = cast((stack, 0xffffffffffffff98, 8)) | (unique, 0x1000072d, 8) | (stack, 0xffffffffffffff98, 8) | inferred |
| 493 | 0x7121d8 | (unique, 0x10000735, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000735, 8) | (unique, 0x23700, 8) | inferred |
| 494 | 0x7121dc | (stack, 0xffffffffffffff88, 8) = phi((unique, 0x23700, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (unique, 0x23700, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 495 | 0x7121dc | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 496 | 0x7121dc | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 497 | 0x7121dc | (stack, 0xffffffffffffffa4, 1) = phi((stack, 0xffffffffffffffa4, 1), (stack, 0xffffffffffffffa4, 1)) | (stack, 0xffffffffffffffa4, 1) | (stack, 0xffffffffffffffa4, 1), (stack, 0xffffffffffffffa4, 1) | inferred |
| 498 | 0x7121dc | (stack, 0xffffffffffffffa5, 4) = phi((stack, 0xffffffffffffffa5, 4), (stack, 0xffffffffffffffa5, 4)) | (stack, 0xffffffffffffffa5, 4) | (stack, 0xffffffffffffffa5, 4), (stack, 0xffffffffffffffa5, 4) | inferred |
| 499 | 0x7121dc | (stack, 0xffffffffffffffa9, 1) = phi((stack, 0xffffffffffffffa9, 1), (stack, 0xffffffffffffffa9, 1)) | (stack, 0xffffffffffffffa9, 1) | (stack, 0xffffffffffffffa9, 1), (stack, 0xffffffffffffffa9, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -120 | local_78 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -92 | local_5c | undefined1 | local | 0 | 0 | 0 |
| -91 | local_5b | undefined4 | local | 0 | 0 | 0 |
| -87 | local_57 | undefined1 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 46 | **Edges:** 71

```mermaid
flowchart TD
    BB0["Block 0\n0x711e38\n0x711e64"]
    BB1["Block 1\n0x711e8c\n0x711e90"]
    BB2["Block 2\n0x711e68\n0x711e68"]
    BB3["Block 3\n0x711e94\n0x711e98"]
    BB4["Block 4\n0x711e9c\n0x711eac"]
    BB5["Block 5\n0x711eb0\n0x711eb8"]
    BB6["Block 6\n0x711ebc\n0x711ec4"]
    BB7["Block 7\n0x711ec8\n0x711ed4"]
    BB8["Block 8\n0x711ed8\n0x711edc"]
    BB9["Block 9\n0x711ee0\n0x711f10"]
    BB10["Block 10\n0x711f14\n0x711f1c"]
    BB11["Block 11\n0x711f20\n0x711f24"]
    BB12["Block 12\n0x711f28\n0x711f2c"]
    BB13["Block 13\n0x711f30\n0x711f48"]
    BB14["Block 14\n0x711f4c\n0x711f58"]
    BB15["Block 15\n0x711f5c\n0x711f60"]
    BB16["Block 16\n0x712064\n0x712088"]
    BB17["Block 17\n0x712088\n0x712088"]
    BB18["Block 18\n0x712088\n0x7120c8"]
    BB19["Block 19\n0x711f64\n0x711f78"]
    BB20["Block 20\n0x711f7c\n0x711f84"]
    BB21["Block 21\n0x711f88\n0x711f98"]
    BB22["Block 22\n0x711f9c\n0x711fa4"]
    BB23["Block 23\n0x7120cc\n0x7120cc"]
    BB24["Block 24\n0x7120d0\n0x7120e4"]
    BB25["Block 25\n0x7120e4\n0x7120e4"]
    BB26["Block 26\n0x7120e4\n0x71212c"]
    BB27["Block 27\n0x711fa8\n0x711fe4"]
    BB28["Block 28\n0x711fe8\n0x711ff0"]
    BB29["Block 29\n0x711ff4\n0x712024"]
    BB30["Block 30\n0x712130\n0x712138"]
    BB31["Block 31\n0x712028\n0x712038"]
    BB32["Block 32\n0x712138\n0x712138"]
    BB33["Block 33\n0x71203c\n0x712048"]
    BB34["Block 34\n0x71204c\n0x712058"]
    BB35["Block 35\n0x712140\n0x712140"]
    BB36["Block 36\n0x71205c\n0x712060"]
    BB37["Block 37\n0x712144\n0x712174"]
    BB38["Block 38\n0x712178\n0x712184"]
    BB39["Block 39\n0x712188\n0x71219c"]
    BB40["Block 40\n0x7121a0\n0x7121c0"]
    BB41["Block 41\n0x7121c4\n0x7121d0"]
    BB42["Block 42\n0x7121d4\n0x7121d8"]
    BB43["Block 43\n0x7121dc\n0x7121e0"]
    BB44["Block 44\n0x7121e4\n0x7121e8"]
    BB45["Block 45\n0x711e6c\n0x711e88"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB45
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB9
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB9
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB15
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB45
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB44
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB27
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB44
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB44
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB41
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB40
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"fallthrough"| BB45
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x711e38 | 0x711e64 | 0 | 2 |
| 1 | 0x711e8c | 0x711e90 | 1 | 2 |
| 2 | 0x711e68 | 0x711e68 | 2 | 1 |
| 3 | 0x711e94 | 0x711e98 | 1 | 2 |
| 4 | 0x711e9c | 0x711eac | 1 | 2 |
| 5 | 0x711eb0 | 0x711eb8 | 1 | 2 |
| 6 | 0x711ebc | 0x711ec4 | 1 | 2 |
| 7 | 0x711ec8 | 0x711ed4 | 2 | 2 |
| 8 | 0x711ed8 | 0x711edc | 1 | 2 |
| 9 | 0x711ee0 | 0x711f10 | 4 | 1 |
| 10 | 0x711f14 | 0x711f1c | 3 | 2 |
| 11 | 0x711f20 | 0x711f24 | 1 | 2 |
| 12 | 0x711f28 | 0x711f2c | 1 | 2 |
| 13 | 0x711f30 | 0x711f48 | 1 | 1 |
| 14 | 0x711f4c | 0x711f58 | 3 | 1 |
| 15 | 0x711f5c | 0x711f60 | 1 | 2 |
| 16 | 0x712064 | 0x712088 | 1 | 2 |
| 17 | 0x712088 | 0x712088 | 1 | 1 |
| 18 | 0x712088 | 0x7120c8 | 2 | 1 |
| 19 | 0x711f64 | 0x711f78 | 1 | 2 |
| 20 | 0x711f7c | 0x711f84 | 1 | 2 |
| 21 | 0x711f88 | 0x711f98 | 1 | 1 |
| 22 | 0x711f9c | 0x711fa4 | 3 | 2 |
| 23 | 0x7120cc | 0x7120cc | 1 | 2 |
| 24 | 0x7120d0 | 0x7120e4 | 1 | 2 |
| 25 | 0x7120e4 | 0x7120e4 | 1 | 1 |
| 26 | 0x7120e4 | 0x71212c | 2 | 1 |
| 27 | 0x711fa8 | 0x711fe4 | 1 | 2 |
| 28 | 0x711fe8 | 0x711ff0 | 1 | 1 |
| 29 | 0x711ff4 | 0x712024 | 2 | 2 |
| 30 | 0x712130 | 0x712138 | 1 | 1 |
| 31 | 0x712028 | 0x712038 | 1 | 1 |
| 32 | 0x712138 | 0x712138 | 2 | 2 |
| 33 | 0x71203c | 0x712048 | 1 | 1 |
| 34 | 0x71204c | 0x712058 | 2 | 2 |
| 35 | 0x712140 | 0x712140 | 1 | 1 |
| 36 | 0x71205c | 0x712060 | 1 | 1 |
| 37 | 0x712144 | 0x712174 | 2 | 2 |
| 38 | 0x712178 | 0x712184 | 1 | 2 |
| 39 | 0x712188 | 0x71219c | 1 | 2 |
| 40 | 0x7121a0 | 0x7121c0 | 2 | 1 |
| 41 | 0x7121c4 | 0x7121d0 | 3 | 2 |
| 42 | 0x7121d4 | 0x7121d8 | 1 | 1 |
| 43 | 0x7121dc | 0x7121e0 | 2 | 1 |
| 44 | 0x7121e4 | 0x7121e8 | 4 | 1 |
| 45 | 0x711e6c | 0x711e88 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 42 | **Edges:** 66

```mermaid
flowchart TD
    BB0["Block 0\n0x711e38\n0x711e67"]
    BB1["Block 1\n0x711e68\n0x711e6b"]
    BB2["Block 2\n0x711e6c\n0x711e8b"]
    BB3["Block 3\n0x711e8c\n0x711e93"]
    BB4["Block 4\n0x711e94\n0x711e9b"]
    BB5["Block 5\n0x711e9c\n0x711eaf"]
    BB6["Block 6\n0x711eb0\n0x711ebb"]
    BB7["Block 7\n0x711ebc\n0x711ec7"]
    BB8["Block 8\n0x711ec8\n0x711ed7"]
    BB9["Block 9\n0x711ed8\n0x711edf"]
    BB10["Block 10\n0x711ee0\n0x711f13"]
    BB11["Block 11\n0x711f14\n0x711f1f"]
    BB12["Block 12\n0x711f20\n0x711f27"]
    BB13["Block 13\n0x711f28\n0x711f2f"]
    BB14["Block 14\n0x711f30\n0x711f4b"]
    BB15["Block 15\n0x711f4c\n0x711f5b"]
    BB16["Block 16\n0x711f5c\n0x711f63"]
    BB17["Block 17\n0x711f64\n0x711f7b"]
    BB18["Block 18\n0x711f7c\n0x711f87"]
    BB19["Block 19\n0x711f88\n0x711f9b"]
    BB20["Block 20\n0x711f9c\n0x711fa7"]
    BB21["Block 21\n0x711fa8\n0x711fe7"]
    BB22["Block 22\n0x711fe8\n0x711ff3"]
    BB23["Block 23\n0x711ff4\n0x712027"]
    BB24["Block 24\n0x712028\n0x71203b"]
    BB25["Block 25\n0x71203c\n0x71204b"]
    BB26["Block 26\n0x71204c\n0x71205b"]
    BB27["Block 27\n0x71205c\n0x712063"]
    BB28["Block 28\n0x712064\n0x7120cb"]
    BB29["Block 29\n0x7120cc\n0x7120cf"]
    BB30["Block 30\n0x7120d0\n0x71212f"]
    BB31["Block 31\n0x712130\n0x71213b"]
    BB32["Block 32\n0x71213c\n0x71213f"]
    BB33["Block 33\n0x712140\n0x712143"]
    BB34["Block 34\n0x712144\n0x712177"]
    BB35["Block 35\n0x712178\n0x712187"]
    BB36["Block 36\n0x712188\n0x71219f"]
    BB37["Block 37\n0x7121a0\n0x7121c3"]
    BB38["Block 38\n0x7121c4\n0x7121d3"]
    BB39["Block 39\n0x7121d4\n0x7121db"]
    BB40["Block 40\n0x7121dc\n0x7121e3"]
    BB41["Block 41\n0x7121e4\n0x7121eb"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB3 -->|"CONDITIONAL JUMP"| BB1
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB16
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB2
    BB16 -->|"CONDITIONAL JUMP"| BB28
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB29
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB31
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB33
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB34
    BB28 -->|"UNCONDITIONAL JUMP"| BB41
    BB29 -->|"CONDITIONAL JUMP"| BB41
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB41
    BB31 -->|"CONDITIONAL JUMP"| BB26
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB25
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB38
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB37
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB40
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"UNCONDITIONAL JUMP"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x711e38 | 0x711e67 | 12 |
| 1 | 0x711e68 | 0x711e6b | 1 |
| 2 | 0x711e6c | 0x711e8b | 8 |
| 3 | 0x711e8c | 0x711e93 | 2 |
| 4 | 0x711e94 | 0x711e9b | 2 |
| 5 | 0x711e9c | 0x711eaf | 5 |
| 6 | 0x711eb0 | 0x711ebb | 3 |
| 7 | 0x711ebc | 0x711ec7 | 3 |
| 8 | 0x711ec8 | 0x711ed7 | 4 |
| 9 | 0x711ed8 | 0x711edf | 2 |
| 10 | 0x711ee0 | 0x711f13 | 13 |
| 11 | 0x711f14 | 0x711f1f | 3 |
| 12 | 0x711f20 | 0x711f27 | 2 |
| 13 | 0x711f28 | 0x711f2f | 2 |
| 14 | 0x711f30 | 0x711f4b | 7 |
| 15 | 0x711f4c | 0x711f5b | 4 |
| 16 | 0x711f5c | 0x711f63 | 2 |
| 17 | 0x711f64 | 0x711f7b | 6 |
| 18 | 0x711f7c | 0x711f87 | 3 |
| 19 | 0x711f88 | 0x711f9b | 5 |
| 20 | 0x711f9c | 0x711fa7 | 3 |
| 21 | 0x711fa8 | 0x711fe7 | 16 |
| 22 | 0x711fe8 | 0x711ff3 | 3 |
| 23 | 0x711ff4 | 0x712027 | 13 |
| 24 | 0x712028 | 0x71203b | 5 |
| 25 | 0x71203c | 0x71204b | 4 |
| 26 | 0x71204c | 0x71205b | 4 |
| 27 | 0x71205c | 0x712063 | 2 |
| 28 | 0x712064 | 0x7120cb | 26 |
| 29 | 0x7120cc | 0x7120cf | 1 |
| 30 | 0x7120d0 | 0x71212f | 24 |
| 31 | 0x712130 | 0x71213b | 3 |
| 32 | 0x71213c | 0x71213f | 1 |
| 33 | 0x712140 | 0x712143 | 1 |
| 34 | 0x712144 | 0x712177 | 13 |
| 35 | 0x712178 | 0x712187 | 4 |
| 36 | 0x712188 | 0x71219f | 6 |
| 37 | 0x7121a0 | 0x7121c3 | 9 |
| 38 | 0x7121c4 | 0x7121d3 | 4 |
| 39 | 0x7121d4 | 0x7121db | 2 |
| 40 | 0x7121dc | 0x7121e3 | 2 |
| 41 | 0x7121e4 | 0x7121eb | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |
| 7 | 8 |
| 3 | 9 |
| 3 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 11 | 14 |
| 10 | 15 |
| 15 | 16 |
| 15 | 19 |
| 19 | 20 |
| 20 | 21 |
| 19 | 22 |
| 22 | 23 |
| 23 | 24 |
| 22 | 27 |
| 27 | 28 |
| 27 | 29 |
| 29 | 30 |
| 29 | 31 |
| 29 | 32 |
| 32 | 33 |
| 32 | 34 |
| 34 | 35 |
| 34 | 36 |
| 34 | 37 |
| 37 | 38 |
| 38 | 39 |
| 38 | 40 |
| 37 | 41 |
| 41 | 42 |
| 41 | 43 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskSimpleCarJumpOut * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x32c860, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100006a9, 8) |
| global_write | addr: (unique, 0x100006b1, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x710dc4, 8) |
| call_arg | callee: (ram, 0x323260, 8) |
| call_arg | callee: (ram, 0x31c930, 8) |
| call_arg | callee: (ram, 0x321c80, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x328890, 8) |
| call_arg | callee: (ram, 0x32f8e0, 8) |
| call_arg | callee: (ram, 0x327a90, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31b550, 8) |
| call_arg | callee: (ram, 0x32f8e0, 8) |
| call_arg | callee: (register, 0x4048, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000655, 8) |
| global_write | addr: (unique, 0x10000675, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100006fd, 8) |
| call_arg | callee: (ram, 0x327890, 8) |
| call_arg | callee: (ram, 0x327890, 8) |

## Call Graph

```mermaid
flowchart LR
    ProcessPed["ProcessPed"]
    powf_callee["powf"]
    ProcessPed -->|"call"| powf_callee
    CTaskSimple_callee["CTaskSimple"]
    ProcessPed -->|"call"| CTaskSimple_callee
    RegisterReference_callee["RegisterReference"]
    ProcessPed -->|"call"| RegisterReference_callee
    ProcessPed_callee["ProcessPed"]
    ProcessPed -->|"call"| ProcessPed_callee
    RemoveCarSitAnim_callee["RemoveCarSitAnim"]
    ProcessPed -->|"call"| RemoveCarSitAnim_callee
    atan2f_callee["atan2f"]
    ProcessPed -->|"call"| atan2f_callee
    LimitRadianAngle_callee["LimitRadianAngle"]
    ProcessPed -->|"call"| LimitRadianAngle_callee
    SetRotateZOnly_callee["SetRotateZOnly"]
    ProcessPed -->|"call"| SetRotateZOnly_callee
    GetGroup_callee["GetGroup"]
    ProcessPed -->|"call"| GetGroup_callee
    BlendAnimation_callee["BlendAnimation"]
    ProcessPed -->|"call"| BlendAnimation_callee
    SetFinishCallback_callee["SetFinishCallback"]
    ProcessPed -->|"call"| SetFinishCallback_callee
    GetGroup_callee["GetGroup"]
    ProcessPed -->|"call"| GetGroup_callee
    None_callee[""]
    ProcessPed --->|"indirect"| None_callee
    GetDoorStatus_callee["GetDoorStatus"]
    ProcessPed -->|"call"| GetDoorStatus_callee
    GetDoorStatus_callee["GetDoorStatus"]
    ProcessPed -->|"call"| GetDoorStatus_callee
    GetDoorStatus_callee["GetDoorStatus"]
    ProcessPed -->|"call"| GetDoorStatus_callee
    SetDoorStatus_callee["SetDoorStatus"]
    ProcessPed -->|"call"| SetDoorStatus_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    ProcessPed -->|"call"| CleanUpOldReference_callee
    _CTask_callee["~CTask"]
    ProcessPed -->|"call"| _CTask_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `powf` | `<EXTERNAL>` | `0x32c860` | `0x711ef8` | No | Yes | powf |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x711fb4` | No | Yes | CTaskSimple |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x711ff0` | No | Yes | RegisterReference |
| `ProcessPed` | `CTaskSimpleCarSetPedOut` | `0x710dc4` | `0x71200c` | No | No |  |
| `RemoveCarSitAnim` | `CCarEnterExit` | `0x323260` | `0x712014` | No | Yes | RemoveCarSitAnim |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x712030` | No | Yes | atan2f |
| `LimitRadianAngle` | `CGeneral` | `0x321c80` | `0x712048` | No | Yes | LimitRadianAngle |
| `SetRotateZOnly` | `CMatrix` | `0x328890` | `0x71205c` | No | Yes | SetRotateZOnly |
| `GetGroup` | `CVehicleAnimGroup` | `0x32f8e0` | `0x712098` | No | Yes | GetGroup |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x7120b0` | No | Yes | BlendAnimation |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x7120c4` | No | Yes | SetFinishCallback |
| `GetGroup` | `CVehicleAnimGroup` | `0x32f8e0` | `0x712100` | No | Yes | GetGroup |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x712128` | Yes | No |  |
| `GetDoorStatus` | `CDamageManager` | `0x327890` | `0x712180` | No | Yes | GetDoorStatus |
| `GetDoorStatus` | `CDamageManager` | `0x327890` | `0x712194` | No | Yes | GetDoorStatus |
| `GetDoorStatus` | `CDamageManager` | `0x327890` | `0x7121ac` | No | Yes | GetDoorStatus |
| `SetDoorStatus` | `CDamageManager` | `0x32ffe0` | `0x7121c0` | No | Yes | SetDoorStatus |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x7121d8` | No | Yes | CleanUpOldReference |
| `~CTask` | `CTask` | `0x330470` | `0x7121e0` | No | Yes | ~CTask |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881208` | — | — | INDIRECTION | No | Yes |
| `0x8f4338` | — | — | DATA | No | Yes |
| `0x937290` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleCarJumpOut`

```mermaid
classDiagram
    class CTaskSimpleCarJumpOut {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        CAnimBlendAssociation * m_pAnim
        CVehicle * m_pTargetVehicle
        float m_fStartCarSpeed
        CTaskSimpleCarJumpOut()
        CTaskSimpleCarJumpOut()
        virtual ~CTaskSimpleCarJumpOut()
        virtual ~CTaskSimpleCarJumpOut()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937238`
