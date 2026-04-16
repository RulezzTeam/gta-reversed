# Function: `ProcessPed`

> **Qualified Name:** `CTaskSimpleCarSetPedSlowDraggedOut::ProcessPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x71392c` |
| **Signature** | `bool ProcessPed(CTaskSimpleCarSetPedSlowDraggedOut * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleCarSetPedSlowDraggedOut` |
| **Class** | `CTaskSimpleCarSetPedSlowDraggedOut` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 196 |
| **Body Range** | `0x71392c` .. `0x713c3b` |

## Function Metadata

**Comment:**

TaskCarAccessories.cpp:4772
DWARF DIE: f2aa20
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ProcessPed(CTaskSimpleCarSetPedSlowDraggedOut * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x71392c
 * Qualified namespace: CTaskSimpleCarSetPedSlowDraggedOut
 * Class / struct (namespace): CTaskSimpleCarSetPedSlowDraggedOut
 * Signature: bool ProcessPed(CTaskSimpleCarSetPedSlowDraggedOut * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ComputeDoorFlag @ 0x3288a0 | CCarEnterExit
 * CALLEE: RemovePassenger @ 0x318ee0 | CVehicle
 * CALLEE: RemoveDriver @ 0x326220 | CVehicle
 * CALLEE: IsLawEnforcementVehicle @ 0x326170 | CVehicle
 * CALLEE: ChangeLawEnforcerState @ 0x330530 | CVehicle
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimplePlayerOnFoot @ 0x328e90 | CTaskSimplePlayerOnFoot
 * CALLEE: CTaskSimpleStandStill @ 0x322130 | CTaskSimpleStandStill
 * CALLEE: GetWanderTaskByPedType @ 0x31f900 | CTaskComplexWander
 * CALLEE: SetTask @ 0x324b30 | CTaskManager
 * CALLEE: RestartNonPartialAnims @ 0x327f40 | CPed
 * CALLEE: UpdateStatLeavingVehicle @ 0x31cb90 | CPed
 * CALLEE: ReplaceWeaponWhenExitingVehicle @ 0x31b700 | CPed
 * CALLEE: ComputeAnimDoorOffsets @ 0x326bb0 | CVehicleAnimGroup
 * CALLEE: Multiply3x3 @ 0x31b400 | (global)
 * CALLEE: FindZCoorForPed @ 0x32e3c0 | CPedPlacement
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
 * CALLEE: CalculateNewOrientation @ 0x329130 | CPed
 * CALLEE: IsRoomForPedToLeaveCar @ 0x31cf70 | CCarEnterExit
 * CALLEE: PositionPedOutOfCollision @ 0x32e1a0 | CPed
 * CALLEE: SetPedState @ 0x31cd70 | CPed
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CPed * | CPed
 * TYPE: CTaskSimplePlayerOnFoot * | CTaskSimplePlayerOnFoot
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
 * TYPE: CVehicle * | CVehicle
 * TYPE: bool | bool
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: CMatrix * | CMatrix
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: _func_int * * | _func_int
 * TYPE: CTaskSimpleCarSetPedSlowDraggedOut * | CTaskSimpleCarSetPedSlowDraggedOut
 * TYPE: float | float
 * TYPE: CPedIntelligence * | CPedIntelligence
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.cpp:4772
   DWARF DIE: f2aa20
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ProcessPed(CTaskSimpleCarSetPedSlowDraggedOut * this, CPed * pPed)
    */

bool __thiscall
CTaskSimpleCarSetPedSlowDraggedOut::ProcessPed(CTaskSimpleCarSetPedSlowDraggedOut *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  RwReal RVar2;
  RwReal RVar3;
  Bool8 BVar4;
  bool bVar5;
  CVehicle *this_00;
  CTaskSimplePlayerOnFoot *this_01;
  _func_int **pp_Var6;
  int offsetType;
  long lVar7;
  CMatrix *pCVar8;
  CPedIntelligence *pCVar9;
  float fVar10;
  CVector CVar11;
  CVector local_70;
  CVector local_60;
  
                    /* Unresolved local var: CMatrix * Matrix@[???]
                       Unresolved local var: CVector vecAnimPos@[???]
                       Unresolved local var: CVector vecNewPosition@[???]
                       Unresolved local var: int nFlagForMyDoor@[???]
                       Unresolved local var: CVector vecAnimPos2@[???] */
  if ((pPed->m_pMyVehicle != (CVehicle *)0x0) && (this->m_pTargetVehicle != (CVehicle *)0x0)) {
    CCarEnterExit::ComputeDoorFlag(this->m_pTargetVehicle,this->m_iTargetDoor,true);
    this_00 = this->m_pTargetVehicle;
    if (this_00->pDriver == pPed) {
      CVehicle::RemoveDriver(this_00,true);
      if (this->m_pTargetVehicle->m_eDoorLockState == CARLOCK_LOCKED_INITIALLY) {
        this->m_pTargetVehicle->m_eDoorLockState = CARLOCK_UNLOCKED;
      }
      if ((pPed->m_nPedType == 6) &&
         (BVar4 = CVehicle::IsLawEnforcementVehicle(this->m_pTargetVehicle), BVar4 != '\0')) {
        CVehicle::ChangeLawEnforcerState(this->m_pTargetVehicle,'\0');
      }
    }
    else {
                    /* Begin: lexical_block_0
                       Unresolved local var: int i@[???] */
      if (this_00->m_nMaxPassengers != '\0') {
        lVar7 = 0;
        do {
          if (this_00->pPassengers[lVar7] == pPed) {
            CVehicle::RemovePassenger(this_00,pPed);
            this_00 = this->m_pTargetVehicle;
          }
          lVar7 = lVar7 + 1;
        } while (lVar7 < (long)(ulong)this_00->m_nMaxPassengers);
      }
    }
    *(ulong *)&pPed->m_nPedFlags = *(ulong *)&pPed->m_nPedFlags & 0xfffffffffffffeff;
    bVar5 = CPed::IsPlayer(pPed);
    if (bVar5) {
      pCVar9 = pPed->m_pPedIntelligence;
      this_01 = CTask::operator_new(0x48);
      CTaskSimplePlayerOnFoot::CTaskSimplePlayerOnFoot(this_01);
    }
    else {
      pCVar9 = pPed->m_pPedIntelligence;
      if (pPed->CharCreatedBy == '\x02') {
        this_01 = CTask::operator_new(0x28);
        CTaskSimpleStandStill::CTaskSimpleStandStill
                  ((CTaskSimpleStandStill *)this_01,999999,true,false,8.0);
      }
      else {
        this_01 = (CTaskSimplePlayerOnFoot *)CTaskComplexWander::GetWanderTaskByPedType(pPed);
                    /* Begin: inline void AddTaskDefault(CPedIntelligence * this, CTask * pTask,
                       bool bForce) */
      }
    }
                    /* Begin: inline void AddTaskDefault(CPedIntelligence * this, CTask * pTask,
                       bool bForce) */
    CTaskManager::SetTask(&pCVar9->m_taskManager,(CTask *)this_01,4,false);
    CPed::RestartNonPartialAnims(pPed);
                    /* Begin: inline void SetUsesCollision(CEntity * this, bool bUsesCollision) */
    (pPed->super_CPhysical).super_CEntity.m_nFlags =
         (CFlags)((ulong)(pPed->super_CPhysical).super_CEntity.m_nFlags | 1);
    CPed::UpdateStatLeavingVehicle(pPed);
    CPed::ReplaceWeaponWhenExitingVehicle(pPed);
    RVar3 = CCarEnterExit::ms_vecPedGetUpAnimOffset.super_RwV3d.y;
    RVar2 = CCarEnterExit::ms_vecPedGetUpAnimOffset.super_RwV3d.x;
    pCVar8 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector ComputeAnimDoorOffsets(int groupIndex, int offsetType)
                        */
    offsetType = 5;
    if ((this->m_iTargetDoor & 0xfffffffeU) == 8) {
      offsetType = 6;
    }
    CVar11 = CVehicleAnimGroup::ComputeAnimDoorOffsets
                       (CVehicleAnimGroupData::m_vehicleAnimGroups +
                        this->m_pTargetVehicle->pHandling->AnimGroup,offsetType);
                    /* Begin: inline CVector * operator-=(CVector * this, CVector * v) */
    local_60.super_RwV3d.x = CVar11.super_RwV3d.x - RVar2;
    local_60.super_RwV3d.y = CVar11.super_RwV3d.y - RVar3;
    local_60.super_RwV3d.z = 0.0;
    CVar11 = Multiply3x3(pCVar8,&local_60);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar8 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar8 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar8->tx;
    }
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
    local_70.super_RwV3d.x = (pCVar1->m_translate).super_RwV3d.x + CVar11.super_RwV3d.x;
    local_70.super_RwV3d.y = (pCVar1->m_translate).super_RwV3d.y + CVar11.super_RwV3d.y;
    local_70.super_RwV3d.z = (pCVar1->m_translate).super_RwV3d.z + CVar11.super_RwV3d.z;
    CPedPlacement::FindZCoorForPed(&local_70);
                    /* Begin: inline void SetMoveSpeed(CPhysical * this, CVector * vecMoveSpeed) */
    (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x = 0.0;
    (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y = 0.0;
    (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z = 0.0;
                    /* Begin: inline void SetPosition(CPlaceable * this, CVector * vec)
                       Begin: inline void SetPosition(CPlaceable * this, float x, float y, float z)
                        */
    pCVar8 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    if (pCVar8 == (CMatrix *)0x0) {
                    /* Begin: inline void SetTranslate(CSimpleTransform * this, float x, float y,
                       float z) */
      (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.x =
           local_70.super_RwV3d.x;
      (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.y =
           local_70.super_RwV3d.y;
      (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.z =
           local_70.super_RwV3d.z;
    }
    else {
      pCVar8->tx = local_70.super_RwV3d.x;
      ((pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->ty = local_70.super_RwV3d.y;
      ((pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->tz = local_70.super_RwV3d.z;
    }
                    /* Begin: inline float GetHeading(CPlaceable * this) */
    pCVar8 = (this->m_pTargetVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    if (pCVar8 == (CMatrix *)0x0) {
      fVar10 = (this->m_pTargetVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.
               m_heading;
    }
    else {
                    /* Begin: inline float ATan2(float y, float x) */
      fVar10 = atan2f(-pCVar8->xy,pCVar8->yy);
    }
    pPed->m_fDesiredHeading = fVar10;
    pPed->m_fCurrentHeading = fVar10;
    CPed::CalculateNewOrientation(pPed);
    bVar5 = CCarEnterExit::IsRoomForPedToLeaveCar
                      (this->m_pTargetVehicle,this->m_iTargetDoor,&local_60);
    if (!bVar5) {
      CPed::PositionPedOutOfCollision(pPed,this->m_iTargetDoor,this->m_pTargetVehicle,true);
    }
    *(ulong *)&(pPed->m_nPedFlags).field_0x8 = *(ulong *)&(pPed->m_nPedFlags).field_0x8 | 8;
    CPed::SetPedState(pPed,PED_IDLE);
    pp_Var6 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable;
    pPed->m_eMoveStateAnim = PEDMOVE_STILL;
    (*pp_Var6[0x18])(pPed);
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x71392c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x71394c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x71394c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x713954` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x713954` | **CBRANCH** | `` | `(ram, 0x713c1c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x713958` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x713958` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x71395c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x71395c` | **CBRANCH** | `` | `(ram, 0x713c1c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x713960` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x713960` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x713968` | **CALL** | `` | `(ram, 0x3288a0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (con...` | Direct function call |
| 12 | `0x713968` | **INDIRECT** | `(ram, 0xd9ec20, 4)` | `(ram, 0xd9ec20, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x713968` | **INDIRECT** | `(ram, 0xd9ec24, 4)` | `(ram, 0xd9ec24, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x71396c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x71396c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x713970` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x713970` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x713974` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 19 | `0x713978` | **CBRANCH** | `` | `(ram, 0x7139b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x71397c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 21 | `0x71397c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5ec, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x713980` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 23 | `0x713980` | **CBRANCH** | `` | `(ram, 0x713a00, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 24 | `0x713984` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 25 | `0x713988` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x713988` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x713988` | **MULTIEQUAL** | `(ram, 0xd9ec20, 4)` | `(ram, 0xd9ec20, 4), (ram, 0xd9ec20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x713988` | **MULTIEQUAL** | `(ram, 0xd9ec24, 4)` | `(ram, 0xd9ec24, 4), (ram, 0xd9ec24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x71398c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x71398c` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(register, 0x4000, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x71398c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000179, 8), (register, 0x40a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x713990` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 33 | `0x713994` | **CBRANCH** | `` | `(ram, 0x7139a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 34 | `0x71399c` | **CALL** | `` | `(ram, 0x318ee0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 35 | `0x71399c` | **INDIRECT** | `(ram, 0xd9ec20, 4)` | `(ram, 0xd9ec20, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x71399c` | **INDIRECT** | `(ram, 0xd9ec24, 4)` | `(ram, 0xd9ec24, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x7139a0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x7139a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x7139a4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 40 | `0x7139a4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 41 | `0x7139a4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x7139a4` | **MULTIEQUAL** | `(ram, 0xd9ec20, 4)` | `(ram, 0xd9ec20, 4), (ram, 0xd9ec20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x7139a4` | **MULTIEQUAL** | `(ram, 0xd9ec24, 4)` | `(ram, 0xd9ec24, 4), (ram, 0xd9ec24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x7139a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5ec, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x7139a8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 46 | `0x7139b0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0x10000753, 8)` | Signed integer less-than (<) |
| 47 | `0x7139b0` | **CBRANCH** | `` | `(ram, 0x713988, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 48 | `0x7139b0` | **CAST** | `(unique, 0x10000753, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 49 | `0x7139c0` | **CALL** | `` | `(ram, 0x326220, 8), (register, 0x4000, 8), (const, 0x1, 1)` | Direct function call |
| 50 | `0x7139c0` | **INDIRECT** | `(ram, 0xd9ec20, 4)` | `(ram, 0xd9ec20, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x7139c0` | **INDIRECT** | `(ram, 0xd9ec24, 4)` | `(ram, 0xd9ec24, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x7139c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 53 | `0x7139c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x7139c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 55 | `0x7139c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x684, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x7139cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 57 | `0x7139d0` | **CBRANCH** | `` | `(ram, 0x7139d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 58 | `0x7139d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 59 | `0x7139d4` | **INDIRECT** | `(ram, 0xd9ec20, 4)` | `(ram, 0xd9ec20, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x7139d4` | **INDIRECT** | `(ram, 0xd9ec24, 4)` | `(ram, 0xd9ec24, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x7139d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x684, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x7139d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 63 | `0x7139d8` | **MULTIEQUAL** | `(ram, 0xd9ec20, 4)` | `(ram, 0xd9ec20, 4), (ram, 0xd9ec20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x7139d8` | **MULTIEQUAL** | `(ram, 0xd9ec24, 4)` | `(ram, 0xd9ec24, 4), (ram, 0xd9ec24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x7139d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x7139dc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 67 | `0x7139e0` | **CBRANCH** | `` | `(ram, 0x713a00, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 68 | `0x7139e4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 69 | `0x7139e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x7139e8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326170, 8), (register, 0x4000, 8)` | Direct function call |
| 71 | `0x7139e8` | **INDIRECT** | `(ram, 0xd9ec20, 4)` | `(ram, 0xd9ec20, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x7139e8` | **INDIRECT** | `(ram, 0xd9ec24, 4)` | `(ram, 0xd9ec24, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x7139f0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 74 | `0x7139f0` | **CBRANCH** | `` | `(ram, 0x713a00, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 75 | `0x7139f4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 76 | `0x7139f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x7139fc` | **CALL** | `` | `(ram, 0x330530, 8), (register, 0x4000, 8), (const, 0x0, 1)` | Direct function call |
| 78 | `0x7139fc` | **INDIRECT** | `(ram, 0xd9ec20, 4)` | `(ram, 0xd9ec20, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x7139fc` | **INDIRECT** | `(ram, 0xd9ec24, 4)` | `(ram, 0xd9ec24, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x713a00` | **MULTIEQUAL** | `(ram, 0xd9ec20, 4)` | `(ram, 0xd9ec20, 4), (ram, 0xd9ec20, 4), (ram, 0xd9ec20, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x713a00` | **MULTIEQUAL** | `(ram, 0xd9ec24, 4)` | `(ram, 0xd9ec24, 4), (ram, 0xd9ec24, 4), (ram, 0xd9ec24, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x713a00` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x713a04` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000075b, 8)` | Load value from memory address |
| 84 | `0x713a04` | **CAST** | `(unique, 0x1000075b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 85 | `0x713a0c` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffeff, 8)` | Bitwise AND |
| 86 | `0x713a10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000763, 8), (register, 0x4040, 8)` | Store value to memory address |
| 87 | `0x713a10` | **INDIRECT** | `(ram, 0xd9ec20, 4)` | `(ram, 0xd9ec20, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x713a10` | **INDIRECT** | `(ram, 0xd9ec24, 4)` | `(ram, 0xd9ec24, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x713a10` | **CAST** | `(unique, 0x10000763, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 90 | `0x713a14` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 91 | `0x713a14` | **INDIRECT** | `(ram, 0xd9ec20, 4)` | `(ram, 0xd9ec20, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x713a14` | **INDIRECT** | `(ram, 0xd9ec24, 4)` | `(ram, 0xd9ec24, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x713a18` | **CBRANCH** | `` | `(ram, 0x713a34, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 94 | `0x713a1c` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 95 | `0x713a1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x713a24` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x48, 8)` | Direct function call |
| 97 | `0x713a24` | **INDIRECT** | `(ram, 0xd9ec20, 4)` | `(ram, 0xd9ec20, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x713a24` | **INDIRECT** | `(ram, 0xd9ec24, 4)` | `(ram, 0xd9ec24, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x713a2c` | **CALL** | `` | `(ram, 0x328e90, 8), (register, 0x4000, 8)` | Direct function call |
| 100 | `0x713a2c` | **INDIRECT** | `(ram, 0xd9ec20, 4)` | `(ram, 0xd9ec20, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x713a2c` | **INDIRECT** | `(ram, 0xd9ec24, 4)` | `(ram, 0xd9ec24, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x713a30` | **BRANCH** | `` | `(ram, 0x713a68, 1)` | Unconditional jump to target address |
| 103 | `0x713a34` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 104 | `0x713a34` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x713a38` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 106 | `0x713a38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x713a3c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 108 | `0x713a40` | **CBRANCH** | `` | `(ram, 0x713a78, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 109 | `0x713a48` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 110 | `0x713a48` | **INDIRECT** | `(ram, 0xd9ec20, 4)` | `(ram, 0xd9ec20, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x713a48` | **INDIRECT** | `(ram, 0xd9ec24, 4)` | `(ram, 0xd9ec24, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x713a64` | **CALL** | `` | `(ram, 0x322130, 8), (unique, 0x1000076b, 8), (const, 0xf423f, 4), (co...` | Direct function call |
| 113 | `0x713a64` | **INDIRECT** | `(ram, 0xd9ec20, 4)` | `(ram, 0xd9ec20, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x713a64` | **INDIRECT** | `(ram, 0xd9ec24, 4)` | `(ram, 0xd9ec24, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x713a64` | **CAST** | `(unique, 0x1000076b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 116 | `0x713a68` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x40b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x713a7c` | **CALL** | `(unique, 0x10000773, 8)` | `(ram, 0x31f900, 8), (register, 0x4008, 8)` | Direct function call |
| 118 | `0x713a7c` | **INDIRECT** | `(ram, 0xd9ec20, 4)` | `(ram, 0xd9ec20, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x713a7c` | **INDIRECT** | `(ram, 0xd9ec24, 4)` | `(ram, 0xd9ec24, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x713a7c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000773, 8)` | Type cast without changing bit representation |
| 121 | `0x713a8c` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x713a8c` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x713a8c` | **MULTIEQUAL** | `(ram, 0xd9ec20, 4)` | `(ram, 0xd9ec20, 4), (ram, 0xd9ec20, 4), (ram, 0xd9ec20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x713a8c` | **MULTIEQUAL** | `(ram, 0xd9ec24, 4)` | `(ram, 0xd9ec24, 4), (ram, 0xd9ec24, 4), (ram, 0xd9ec24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x713a90` | **CALL** | `` | `(ram, 0x324b30, 8), (register, 0x4000, 8), (unique, 0x1000077b, 8), (...` | Direct function call |
| 126 | `0x713a90` | **INDIRECT** | `(ram, 0xd9ec20, 4)` | `(ram, 0xd9ec20, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x713a90` | **INDIRECT** | `(ram, 0xd9ec24, 4)` | `(ram, 0xd9ec24, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x713a90` | **CAST** | `(unique, 0x1000077b, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 129 | `0x713a98` | **CALL** | `` | `(ram, 0x327f40, 8), (register, 0x4008, 8)` | Direct function call |
| 130 | `0x713a98` | **INDIRECT** | `(ram, 0xd9ec20, 4)` | `(ram, 0xd9ec20, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x713a98` | **INDIRECT** | `(ram, 0xd9ec24, 4)` | `(ram, 0xd9ec24, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x713a9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 133 | `0x713a9c` | **PTRSUB** | `(unique, 0x100001f9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x713a9c` | **PTRSUB** | `(unique, 0x10000209, 8)` | `(unique, 0x100001f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x713a9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000209, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x713aa4` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x10000783, 8), (const, 0x1, 8)` | Bitwise OR |
| 137 | `0x713aa4` | **CAST** | `(unique, 0x10000783, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 138 | `0x713aa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000078b, 8)` | Store value to memory address |
| 139 | `0x713aa8` | **INDIRECT** | `(ram, 0xd9ec20, 4)` | `(ram, 0xd9ec20, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x713aa8` | **INDIRECT** | `(ram, 0xd9ec24, 4)` | `(ram, 0xd9ec24, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x713aa8` | **PTRSUB** | `(unique, 0x10000221, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x713aa8` | **PTRSUB** | `(unique, 0x10000231, 8)` | `(unique, 0x10000221, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x713aa8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000231, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x713aa8` | **CAST** | `(unique, 0x1000078b, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 145 | `0x713aac` | **CALL** | `` | `(ram, 0x31cb90, 8), (register, 0x4008, 8)` | Direct function call |
| 146 | `0x713aac` | **INDIRECT** | `(ram, 0xd9ec20, 4)` | `(ram, 0xd9ec20, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x713aac` | **INDIRECT** | `(ram, 0xd9ec24, 4)` | `(ram, 0xd9ec24, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x713ab4` | **CALL** | `` | `(ram, 0x31b700, 8), (register, 0x4008, 8)` | Direct function call |
| 149 | `0x713ab4` | **INDIRECT** | `(ram, 0xd9ec20, 4)` | `(ram, 0xd9ec20, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x713ab4` | **INDIRECT** | `(ram, 0xd9ec24, 4)` | `(ram, 0xd9ec24, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x713ab4` | **COPY** | `(unique, 0x1000073b, 4)` | `(ram, 0xd9ec20, 4)` | Direct copy/assignment of a value |
| 152 | `0x713ab4` | **COPY** | `(unique, 0x1000073f, 4)` | `(ram, 0xd9ec24, 4)` | Direct copy/assignment of a value |
| 153 | `0x713abc` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 154 | `0x713abc` | **PTRSUB** | `(unique, 0x10000249, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x713abc` | **PTRSUB** | `(unique, 0x10000259, 8)` | `(unique, 0x10000249, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x713abc` | **PTRSUB** | `(unique, 0x10000269, 8)` | `(unique, 0x10000259, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x713abc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000269, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x713ac4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 159 | `0x713ac4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x713ac8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 161 | `0x713ac8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x713ad0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 163 | `0x713ad0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x713ad4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| 165 | `0x713adc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| 166 | `0x713ae0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 167 | `0x713ae0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 168 | `0x713ae0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0xde, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x713aec` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 170 | `0x713aec` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 171 | `0x713aec` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x4048, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x713aec` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 173 | `0x713af4` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(const, 0x0, 8), (const, 0xdb33e8, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x713af4` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x10000129, 8), (register, 0x4040, 8), (const, 0x94, 8)` | Pointer arithmetic with element-size scaling |
| 175 | `0x713af8` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x326bb0, 8), (register, 0x4000, 8), (unique, 0x34700, 4)` | Direct function call |
| 176 | `0x713af8` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 177 | `0x713af8` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 178 | `0x713af8` | **INDIRECT** | `(ram, 0xd9ec20, 4)` | `(ram, 0xd9ec20, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x713af8` | **INDIRECT** | `(ram, 0xd9ec24, 4)` | `(ram, 0xd9ec24, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x713afc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x1000073b, 4)` | Floating-point subtraction |
| 181 | `0x713b00` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x1000073f, 4)` | Floating-point subtraction |
| 182 | `0x713b04` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x713b10` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 184 | `0x713b14` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31b400, 8), (register, 0x40a8, 8), (unique, 0x23700, 8)` | Direct function call |
| 185 | `0x713b14` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 186 | `0x713b14` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 187 | `0x713b14` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 188 | `0x713b14` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x5000, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x713b14` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(register, 0x5020, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x713b14` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x713b14` | **INDIRECT** | `(ram, 0xd9ec20, 4)` | `(ram, 0xd9ec20, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x713b14` | **INDIRECT** | `(ram, 0xd9ec24, 4)` | `(ram, 0xd9ec24, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x713b1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 194 | `0x713b1c` | **PTRSUB** | `(unique, 0x100002b1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x713b1c` | **PTRSUB** | `(unique, 0x100002c1, 8)` | `(unique, 0x100002b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x713b1c` | **PTRSUB** | `(unique, 0x100002d1, 8)` | `(unique, 0x100002c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x713b1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002d1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x713b20` | **PTRSUB** | `(unique, 0x100002e9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x713b20` | **PTRSUB** | `(unique, 0x100002f9, 8)` | `(unique, 0x100002e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x713b20` | **PTRSUB** | `(unique, 0x10000309, 8)` | `(unique, 0x100002f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x713b20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000309, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x713b28` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x713b2c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 204 | `0x713b30` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 205 | `0x713b30` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000743, 8), (unique, 0x1000074b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x713b30` | **COPY** | `(unique, 0x10000743, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 207 | `0x713b30` | **COPY** | `(unique, 0x1000074b, 8)` | `(unique, 0x10000793, 8)` | Direct copy/assignment of a value |
| 208 | `0x713b30` | **CAST** | `(unique, 0x10000793, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 209 | `0x713b34` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100006d3, 8)` | Load value from memory address |
| 210 | `0x713b34` | **PTRSUB** | `(unique, 0x10000329, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x713b34` | **PTRSUB** | `(unique, 0x100006bb, 8)` | `(unique, 0x10000329, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x713b34` | **PTRSUB** | `(unique, 0x100006d3, 8)` | `(unique, 0x100006bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x713b38` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point addition |
| 214 | `0x713b40` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 215 | `0x713b40` | **PTRSUB** | `(unique, 0x10000331, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x713b40` | **PTRSUB** | `(unique, 0x10000341, 8)` | `(unique, 0x10000331, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x713b40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000341, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x713b44` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 219 | `0x713b4c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 220 | `0x713b4c` | **PTRSUB** | `(unique, 0x10000359, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x713b4c` | **PTRSUB** | `(unique, 0x10000369, 8)` | `(unique, 0x10000359, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x713b4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000369, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x713b50` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 224 | `0x713b58` | **CALL** | `` | `(ram, 0x32e3c0, 8), (register, 0x8, 8)` | Direct function call |
| 225 | `0x713b58` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(register, 0x5000, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x713b58` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(register, 0x5000, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x713b58` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(register, 0x5000, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x713b58` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x713b58` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x713b58` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x713b58` | **INDIRECT** | `(ram, 0xd9ec20, 4)` | `(ram, 0xd9ec20, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x713b58` | **INDIRECT** | `(ram, 0xd9ec24, 4)` | `(ram, 0xd9ec24, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x713b5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000713, 8), (const, 0x0, 4)` | Store value to memory address |
| 234 | `0x713b5c` | **INDIRECT** | `(ram, 0xd9ec20, 4)` | `(ram, 0xd9ec20, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x713b5c` | **INDIRECT** | `(ram, 0xd9ec24, 4)` | `(ram, 0xd9ec24, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x713b5c` | **PTRSUB** | `(unique, 0x100006fb, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x713b5c` | **PTRSUB** | `(unique, 0x10000703, 8)` | `(unique, 0x100006fb, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x713b5c` | **PTRSUB** | `(unique, 0x1000070b, 8)` | `(unique, 0x10000703, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x713b5c` | **PTRSUB** | `(unique, 0x10000713, 8)` | `(unique, 0x1000070b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x713b5c` | **PTRSUB** | `(unique, 0x1000071b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x713b5c` | **PTRSUB** | `(unique, 0x10000723, 8)` | `(unique, 0x1000071b, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x713b5c` | **PTRSUB** | `(unique, 0x1000072b, 8)` | `(unique, 0x10000723, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x713b5c` | **PTRSUB** | `(unique, 0x10000733, 8)` | `(unique, 0x1000072b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x713b5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000733, 8), (const, 0x0, 4)` | Store value to memory address |
| 245 | `0x713b60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 246 | `0x713b60` | **INDIRECT** | `(ram, 0xd9ec20, 4)` | `(ram, 0xd9ec20, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x713b60` | **INDIRECT** | `(ram, 0xd9ec24, 4)` | `(ram, 0xd9ec24, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x713b60` | **PTRSUB** | `(unique, 0x100003a1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x713b60` | **PTRSUB** | `(unique, 0x100003b1, 8)` | `(unique, 0x100003a1, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x713b60` | **PTRSUB** | `(unique, 0x100003c1, 8)` | `(unique, 0x100003b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x713b60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003c1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x713b64` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 253 | `0x713b64` | **PTRSUB** | `(unique, 0x100003d9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x713b64` | **PTRSUB** | `(unique, 0x100003e9, 8)` | `(unique, 0x100003d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x713b64` | **PTRSUB** | `(unique, 0x100003f9, 8)` | `(unique, 0x100003e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x713b64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003f9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x713b70` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 258 | `0x713b70` | **CBRANCH** | `` | `(ram, 0x713b8c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 259 | `0x713b74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff90, 4)` | Store value to memory address |
| 260 | `0x713b74` | **INDIRECT** | `(ram, 0xd9ec20, 4)` | `(ram, 0xd9ec20, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x713b74` | **INDIRECT** | `(ram, 0xd9ec24, 4)` | `(ram, 0xd9ec24, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x713b74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x713b78` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 264 | `0x713b78` | **PTRSUB** | `(unique, 0x10000419, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x713b78` | **PTRSUB** | `(unique, 0x10000429, 8)` | `(unique, 0x10000419, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x713b78` | **PTRSUB** | `(unique, 0x10000439, 8)` | `(unique, 0x10000429, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x713b78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000439, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x713b7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff94, 4)` | Store value to memory address |
| 269 | `0x713b7c` | **INDIRECT** | `(ram, 0xd9ec20, 4)` | `(ram, 0xd9ec20, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x713b7c` | **INDIRECT** | `(ram, 0xd9ec24, 4)` | `(ram, 0xd9ec24, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x713b7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x713b80` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 273 | `0x713b80` | **PTRSUB** | `(unique, 0x10000459, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x713b80` | **PTRSUB** | `(unique, 0x10000469, 8)` | `(unique, 0x10000459, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x713b80` | **PTRSUB** | `(unique, 0x10000479, 8)` | `(unique, 0x10000469, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x713b80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000479, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x713b84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff98, 4)` | Store value to memory address |
| 278 | `0x713b84` | **INDIRECT** | `(ram, 0xd9ec20, 4)` | `(ram, 0xd9ec20, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x713b84` | **INDIRECT** | `(ram, 0xd9ec24, 4)` | `(ram, 0xd9ec24, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x713b84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x713b88` | **BRANCH** | `` | `(ram, 0x713b94, 1)` | Unconditional jump to target address |
| 282 | `0x713b8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006db, 8), (stack, 0xffffffffffffff9...` | Store value to memory address |
| 283 | `0x713b8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffff94, 4)` | Store value to memory address |
| 284 | `0x713b8c` | **INDIRECT** | `(ram, 0xd9ec20, 4)` | `(ram, 0xd9ec20, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x713b8c` | **INDIRECT** | `(ram, 0xd9ec20, 4)` | `(ram, 0xd9ec20, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x713b8c` | **INDIRECT** | `(ram, 0xd9ec24, 4)` | `(ram, 0xd9ec24, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x713b8c` | **INDIRECT** | `(ram, 0xd9ec24, 4)` | `(ram, 0xd9ec24, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x713b8c` | **PTRSUB** | `(unique, 0x10000499, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x713b8c` | **PTRSUB** | `(unique, 0x100004a9, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x713b8c` | **PTRSUB** | `(unique, 0x100004b1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x713b8c` | **PTRSUB** | `(unique, 0x100004c1, 8)` | `(unique, 0x10000499, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x713b8c` | **PTRSUB** | `(unique, 0x100004d1, 8)` | `(unique, 0x100004b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x713b8c` | **PTRSUB** | `(unique, 0x100004e1, 8)` | `(unique, 0x100004c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x713b8c` | **PTRSUB** | `(unique, 0x100004f1, 8)` | `(unique, 0x100004d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x713b8c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100004e1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x713b8c` | **PTRSUB** | `(unique, 0x10000509, 8)` | `(unique, 0x100004f1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x713b8c` | **PTRSUB** | `(unique, 0x10000519, 8)` | `(unique, 0x10000509, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x713b8c` | **PTRSUB** | `(unique, 0x10000529, 8)` | `(unique, 0x10000519, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x713b8c` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000529, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x713b8c` | **PTRSUB** | `(unique, 0x100006c3, 8)` | `(unique, 0x100004a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x713b8c` | **PTRSUB** | `(unique, 0x100006db, 8)` | `(unique, 0x100006c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x713b90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff98, 4)` | Store value to memory address |
| 303 | `0x713b90` | **INDIRECT** | `(ram, 0xd9ec20, 4)` | `(ram, 0xd9ec20, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x713b90` | **INDIRECT** | `(ram, 0xd9ec24, 4)` | `(ram, 0xd9ec24, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x713b90` | **PTRSUB** | `(unique, 0x10000541, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x713b90` | **PTRSUB** | `(unique, 0x10000551, 8)` | `(unique, 0x10000541, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x713b90` | **PTRSUB** | `(unique, 0x10000561, 8)` | `(unique, 0x10000551, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x713b90` | **PTRSUB** | `(unique, 0x10000571, 8)` | `(unique, 0x10000561, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x713b90` | **PTRSUB** | `(unique, 0x10000581, 8)` | `(unique, 0x10000571, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x713b90` | **PTRSUB** | `(unique, 0x10000591, 8)` | `(unique, 0x10000581, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x713b90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000591, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x713b94` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 313 | `0x713b94` | **MULTIEQUAL** | `(ram, 0xd9ec20, 4)` | `(ram, 0xd9ec20, 4), (ram, 0xd9ec20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x713b94` | **MULTIEQUAL** | `(ram, 0xd9ec24, 4)` | `(ram, 0xd9ec24, 4), (ram, 0xd9ec24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x713b94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x713b98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 317 | `0x713b98` | **PTRSUB** | `(unique, 0x100005b1, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x713b98` | **PTRSUB** | `(unique, 0x100005c1, 8)` | `(unique, 0x100005b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x713b98` | **PTRSUB** | `(unique, 0x100005d1, 8)` | `(unique, 0x100005c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x713b98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005d1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x713b9c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 322 | `0x713b9c` | **CBRANCH** | `` | `(ram, 0x713bb0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 323 | `0x713ba0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 324 | `0x713ba0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 325 | `0x713ba0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x713ba0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x713ba4` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 328 | `0x713ba8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 329 | `0x713ba8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x713ba8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x713ba8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x713ba8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x713ba8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x713ba8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x713ba8` | **INDIRECT** | `(ram, 0xd9ec20, 4)` | `(ram, 0xd9ec20, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x713ba8` | **INDIRECT** | `(ram, 0xd9ec24, 4)` | `(ram, 0xd9ec24, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x713bac` | **BRANCH** | `` | `(ram, 0x713bb4, 1)` | Unconditional jump to target address |
| 338 | `0x713bb0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 339 | `0x713bb0` | **PTRSUB** | `(unique, 0x100005f9, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x713bb0` | **PTRSUB** | `(unique, 0x10000609, 8)` | `(unique, 0x100005f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x713bb0` | **PTRSUB** | `(unique, 0x10000619, 8)` | `(unique, 0x10000609, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x713bb0` | **PTRSUB** | `(unique, 0x10000629, 8)` | `(unique, 0x10000619, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x713bb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000629, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x713bb4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x713bb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x713bb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x713bb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x713bb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x713bb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x713bb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x713bb4` | **MULTIEQUAL** | `(ram, 0xd9ec20, 4)` | `(ram, 0xd9ec20, 4), (ram, 0xd9ec20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x713bb4` | **MULTIEQUAL** | `(ram, 0xd9ec24, 4)` | `(ram, 0xd9ec24, 4), (ram, 0xd9ec24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x713bb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 354 | `0x713bb8` | **INDIRECT** | `(ram, 0xd9ec20, 4)` | `(ram, 0xd9ec20, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x713bb8` | **INDIRECT** | `(ram, 0xd9ec24, 4)` | `(ram, 0xd9ec24, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x713bb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6c8, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x713bbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 358 | `0x713bbc` | **INDIRECT** | `(ram, 0xd9ec20, 4)` | `(ram, 0xd9ec20, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x713bbc` | **INDIRECT** | `(ram, 0xd9ec24, 4)` | `(ram, 0xd9ec24, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x713bbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6c4, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x713bc0` | **CALL** | `` | `(ram, 0x329130, 8), (register, 0x4008, 8)` | Direct function call |
| 362 | `0x713bc0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x713bc0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x713bc0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x713bc0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x713bc0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x713bc0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x713bc0` | **INDIRECT** | `(ram, 0xd9ec20, 4)` | `(ram, 0xd9ec20, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x713bc0` | **INDIRECT** | `(ram, 0xd9ec24, 4)` | `(ram, 0xd9ec24, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x713bc4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 371 | `0x713bc4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x713bc8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 373 | `0x713bc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x713bcc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x713bd0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31cf70, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (uni...` | Direct function call |
| 376 | `0x713bd0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x713bd0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x713bd0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x713bd0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x713bd0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x713bd0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x713bd0` | **INDIRECT** | `(ram, 0xd9ec20, 4)` | `(ram, 0xd9ec20, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x713bd0` | **INDIRECT** | `(ram, 0xd9ec24, 4)` | `(ram, 0xd9ec24, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x713bd4` | **CBRANCH** | `` | `(ram, 0x713bec, 1), (unique, 0x10000128, 1)` | Conditional branch based on boolean condition |
| 385 | `0x713bd4` | **BOOL_NEGATE** | `(unique, 0x10000128, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 386 | `0x713bd8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 387 | `0x713bd8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x713bdc` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 389 | `0x713bdc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x713be8` | **CALL** | `` | `(ram, 0x32e1a0, 8), (register, 0x4008, 8), (unique, 0x48f00, 4), (reg...` | Direct function call |
| 391 | `0x713be8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x713be8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x713be8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x713be8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x713be8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x713be8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x713be8` | **INDIRECT** | `(ram, 0xd9ec20, 4)` | `(ram, 0xd9ec20, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x713be8` | **INDIRECT** | `(ram, 0xd9ec24, 4)` | `(ram, 0xd9ec24, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x713bec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000079b, 8)` | Load value from memory address |
| 400 | `0x713bec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 401 | `0x713bec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 402 | `0x713bec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 403 | `0x713bec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 404 | `0x713bec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 405 | `0x713bec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 406 | `0x713bec` | **MULTIEQUAL** | `(ram, 0xd9ec20, 4)` | `(ram, 0xd9ec20, 4), (ram, 0xd9ec20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 407 | `0x713bec` | **MULTIEQUAL** | `(ram, 0xd9ec24, 4)` | `(ram, 0xd9ec24, 4), (ram, 0xd9ec24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 408 | `0x713bec` | **PTRSUB** | `(unique, 0x10000679, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x713bec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000679, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x713bec` | **CAST** | `(unique, 0x1000079b, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 411 | `0x713bfc` | **INT_OR** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Bitwise OR |
| 412 | `0x713c00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007a3, 8), (register, 0x4040, 8)` | Store value to memory address |
| 413 | `0x713c00` | **INDIRECT** | `(ram, 0xd9ec20, 4)` | `(ram, 0xd9ec20, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x713c00` | **INDIRECT** | `(ram, 0xd9ec24, 4)` | `(ram, 0xd9ec24, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x713c00` | **PTRSUB** | `(unique, 0x10000691, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x713c00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000691, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x713c00` | **CAST** | `(unique, 0x100007a3, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 418 | `0x713c04` | **CALL** | `` | `(ram, 0x31cd70, 8), (register, 0x4008, 8), (const, 0x1, 4)` | Direct function call |
| 419 | `0x713c04` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x713c04` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x713c04` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x713c04` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x713c04` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x713c04` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x713c04` | **INDIRECT** | `(ram, 0xd9ec20, 4)` | `(ram, 0xd9ec20, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x713c04` | **INDIRECT** | `(ram, 0xd9ec24, 4)` | `(ram, 0xd9ec24, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x713c08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100006eb, 8)` | Load value from memory address |
| 428 | `0x713c08` | **PTRSUB** | `(unique, 0x100006a9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x713c08` | **PTRSUB** | `(unique, 0x100006cb, 8)` | `(unique, 0x100006a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x713c08` | **PTRSUB** | `(unique, 0x100006e3, 8)` | `(unique, 0x100006cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 431 | `0x713c08` | **PTRSUB** | `(unique, 0x100006eb, 8)` | `(unique, 0x100006e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x713c0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 433 | `0x713c0c` | **INDIRECT** | `(ram, 0xd9ec20, 4)` | `(ram, 0xd9ec20, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x713c0c` | **INDIRECT** | `(ram, 0xd9ec24, 4)` | `(ram, 0xd9ec24, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x713c0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6a4, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x713c14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 437 | `0x713c14` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 438 | `0x713c18` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 439 | `0x713c18` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x713c18` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x713c18` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x713c18` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x713c18` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x713c18` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x713c18` | **INDIRECT** | `(ram, 0xd9ec20, 4)` | `(ram, 0xd9ec20, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x713c18` | **INDIRECT** | `(ram, 0xd9ec24, 4)` | `(ram, 0xd9ec24, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x713c1c` | **MULTIEQUAL** | `(ram, 0xd9ec20, 4)` | `(ram, 0xd9ec20, 4), (ram, 0xd9ec20, 4), (ram, 0xd9ec20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 448 | `0x713c1c` | **MULTIEQUAL** | `(ram, 0xd9ec24, 4)` | `(ram, 0xd9ec24, 4), (ram, 0xd9ec24, 4), (ram, 0xd9ec24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 449 | `0x713c38` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 450 | `0x713c38` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 451 | `0x713c38` | **COPY** | `(ram, 0xd9ec20, 4)` | `(ram, 0xd9ec20, 4)` | Direct copy/assignment of a value |
| 452 | `0x713c38` | **COPY** | `(ram, 0xd9ec24, 4)` | `(ram, 0xd9ec24, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_AND | Bitwise AND |
| BRANCH | Unconditional jump to target address |
| INT_OR | Bitwise OR |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| FLOAT_NEG | Floating-point negation (unary minus) |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar3 | (unique, 0x1000073f, 4) | ? | — | 231 | 2924 | 2693 |
| RVar2 | (unique, 0x1000073b, 4) | ? | — | 226 | 2923 | 2697 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 736 | 2796 | 2060 |
| pCVar1 | (unique, 0x10000743, 8) | ? | — | 736 | 2925 | 2189 |
| pCVar1 | (unique, 0x1000074b, 8) | ? | — | 736 | 2926 | 2190 |
| pPed | (register, 0x4008, 8) | ? | — | 56 | 2918 | 2862 |
| this_01 | (register, 0x4000, 8) | ? | — | 1146 | 2931 | 1785 |
| this_01 | (register, 0x4000, 8) | ? | — | 140 | 1146 | 1006 |
| this_01 | (register, 0x4000, 8) | ? | — | 513 | 2930 | 2417 |
| this_01 | (register, 0x4008, 8) | ? | — | 1146 | 2932 | 1786 |
| local_70 | (register, 0x5000, 4) | ? | — | 292 | 2154 | 1862 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 349 | 2163 | 1814 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2155 | 2163 | 8 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2156 | 2163 | 7 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2156 | 2157 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2157 | 2162 | 5 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2158 | 2162 | 4 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2159 | 2162 | 3 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2159 | 2160 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2160 | 2160 | 0 |
| this_00 | (register, 0x4000, 8) | ? | — | 1103 | 2740 | 1637 |
| this_00 | (register, 0x4000, 8) | ? | — | 91 | 2736 | 2645 |
| this_00 | (register, 0x4000, 8) | ? | — | 93 | 1103 | 1010 |
| this_00 | (register, 0x4000, 8) | ? | — | 49 | 2733 | 2684 |
| bVar5 | (register, 0x4000, 1) | ? | — | 130 | 135 | 5 |
| bVar5 | (register, 0x4000, 1) | ? | — | 405 | 2625 | 2220 |
| BVar4 | (register, 0x4000, 1) | ? | — | 582 | 585 | 3 |
| local_60 | (register, 0x5000, 4) | ? | — | 226 | 2249 | 2023 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2249 | 2250 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2250 | 2259 | 9 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2251 | 2259 | 8 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2252 | 2259 | 7 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2252 | 2253 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2253 | 2258 | 5 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2254 | 2258 | 4 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2255 | 2258 | 3 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2255 | 2256 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2256 | 2256 | 0 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 256 | 2789 | 2533 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 362 | 2879 | 2517 |
| pCVar8 | (register, 0x4058, 8) | ? | — | 334 | 2819 | 2485 |
| pCVar8 | (register, 0x40a8, 8) | ? | — | 175 | 252 | 77 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 100 | 1374 | 1274 |
| lVar7 | (register, 0x40a8, 8) | ? | — | 100 | 2738 | 2638 |
| lVar7 | (register, 0x40a8, 8) | ? | — | 67 | 1374 | 1307 |
| offsetType | (unique, 0x34700, 4) | ? | — | 225 | 720 | 495 |
| offsetType | (unique, 0x34700, 4) | ? | — | 219 | 720 | 501 |
| offsetType | (register, 0x4048, 4) | ? | — | 720 | 1263 | 543 |
| pp_Var6 | (register, 0x4040, 8) | ? | — | 431 | 2913 | 2482 |
| this | (register, 0x4000, 8) | ? | — | 2729 | 2895 | 166 |
| CVar11 | (VARIABLE, 0x0, 12) | ? | — | 225 | 651 | 426 |
| CVar11 | (VARIABLE, 0x0, 12) | ? | — | 252 | 655 | 403 |
| fVar10 | (register, 0x5000, 4) | ? | — | 387 | 1416 | 1029 |
| fVar10 | (register, 0x5000, 4) | ? | — | 383 | 1416 | 1033 |
| fVar10 | (register, 0x5000, 4) | ? | — | 481 | 1416 | 935 |
| pCVar9 | (register, 0x40b8, 8) | ? | — | 2136 | 2751 | 615 |
| pCVar9 | (register, 0x40b8, 8) | ? | — | 498 | 2136 | 1638 |
| pCVar9 | (register, 0x40b8, 8) | ? | — | 137 | 2136 | 1999 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskSimpleCarSetPedSlowDraggedOut * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar5 | bool | (register, 0x4000, 1) |
| bVar5 | bool | (register, 0x4000, 1) |
| BVar4 | typedef Bool8 uchar | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x713b30 | PTRSUB@0x713b34, PTRSUB@0x713b40, PTRSUB@0x713b4c |
| this_01 | (register, 0x4008, 8) | 0x713a8c | CAST@0x713a90 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x713bb4 | INDIRECT@0x713bc0 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x713bec | INDIRECT@0x713c04 |
| this_00 | (register, 0x4000, 8) | 0x7139a4 | MULTIEQUAL@0x713988, PTRSUB@0x7139a4 |
| this_00 | (register, 0x4000, 8) | 0x713988 | PTRSUB@0x71398c, CALL@0x71399c, MULTIEQUAL@0x7139a4 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | 0x713bb4 | INDIRECT@0x713bc0 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | 0x713bec | INDIRECT@0x713c04 |
| lVar7 | (register, 0x40a8, 8) | 0x713988 | PTRADD@0x71398c, INT_ADD@0x7139a8 |
| offsetType | (unique, 0x34700, 4) | 0x713aec | CALL@0x713af8 |
| fVar10 | (register, 0x5000, 4) | 0x713bb4 | STORE@0x713bb8, STORE@0x713bbc |
| pCVar9 | (register, 0x40b8, 8) | 0x713a8c | PTRSUB@0x713a68 |

### SSA Def-Use Graph

Nodes: 58 | Edges: 189

## Decompiler AST

Nodes: 939 | Edges: 938

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x71392c | — |
| block_1 | BlockNode | B1 | 0x713958 | — |
| block_2 | BlockNode | B2 | 0x713960 | — |
| block_3 | BlockNode | B3 | 0x7139b8 | — |
| block_4 | BlockNode | B4 | 0x7139d4 | — |
| block_5 | BlockNode | B5 | 0x7139d8 | — |
| block_6 | BlockNode | B6 | 0x7139e4 | — |
| block_7 | BlockNode | B7 | 0x7139f4 | — |
| block_8 | BlockNode | B8 | 0x71397c | — |
| block_9 | BlockNode | B9 | 0x713984 | — |
| block_10 | BlockNode | B10 | 0x713988 | — |
| block_11 | BlockNode | B11 | 0x713998 | — |
| block_12 | BlockNode | B12 | 0x7139a4 | — |
| block_13 | BlockNode | B13 | 0x713a00 | — |
| block_14 | BlockNode | B14 | 0x713a34 | — |
| block_15 | BlockNode | B15 | 0x713a44 | — |
| block_16 | BlockNode | B16 | 0x713a78 | — |
| block_17 | BlockNode | B17 | 0x713a1c | — |
| block_18 | BlockNode | B18 | 0x713a8c | — |
| block_19 | BlockNode | B19 | 0x713aec | — |
| block_20 | BlockNode | B20 | 0x713aec | — |
| block_21 | BlockNode | B21 | 0x713b30 | — |
| block_22 | BlockNode | B22 | 0x713b30 | — |
| block_23 | BlockNode | B23 | 0x713b8c | — |
| block_24 | BlockNode | B24 | 0x713b74 | — |
| block_25 | BlockNode | B25 | 0x713b94 | — |
| block_26 | BlockNode | B26 | 0x713bb0 | — |
| block_27 | BlockNode | B27 | 0x713ba0 | — |
| block_28 | BlockNode | B28 | 0x713bb4 | — |
| block_29 | BlockNode | B29 | 0x713bd8 | — |
| block_30 | BlockNode | B30 | 0x713bec | — |
| block_31 | BlockNode | B31 | 0x713c1c | — |
| stmt_0 | StmtNode | assignment | 0x71392c | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_2 | StmtNode | load | 0x71394c | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x71394c | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x713954 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x713954 | 4 |
| expr_9 | ExprNode | None (ram, 0x713c1c, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | load | 0x713958 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x713958 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x71395c | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x71395c | 8 |
| expr_17 | ExprNode | None (ram, 0x713c1c, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | load | 0x713960 | 9 |
| expr_19 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x713960 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_22 | StmtNode | call | 0x713968 | 11 |
| expr_23 | ExprNode | None (ram, 0x3288a0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (const,... | — | — |
| stmt_24 | StmtNode | assignment | 0x713968 | 12 |
| expr_25 | ExprNode | (ram, 0xd9ec20, 4) (ram, 0xd9ec20, 4), (const, 0x2f, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x713968 | 13 |
| expr_27 | ExprNode | (ram, 0xd9ec24, 4) (ram, 0xd9ec24, 4), (const, 0x2f, 4) | — | — |
| stmt_28 | StmtNode | load | 0x71396c | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x71396c | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_32 | StmtNode | load | 0x713970 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x713970 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x5a0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x713974 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x713978 | 19 |
| expr_39 | ExprNode | None (ram, 0x7139b8, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | load | 0x71397c | 20 |
| expr_41 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x71397c | 21 |
| expr_43 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5ec, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x713980 | 22 |
| expr_45 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | branch | 0x713980 | 23 |
| expr_47 | ExprNode | None (ram, 0x713a00, 1), (unique, 0x31500, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x713984 | 24 |
| expr_49 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x713988 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x713988 | 26 |
| expr_53 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x713988 | 27 |
| expr_55 | ExprNode | (ram, 0xd9ec20, 4) (ram, 0xd9ec20, 4), (ram, 0xd9ec20, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x713988 | 28 |
| expr_57 | ExprNode | (ram, 0xd9ec24, 4) (ram, 0xd9ec24, 4), (ram, 0xd9ec24, 4) | — | — |
| stmt_58 | StmtNode | load | 0x71398c | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x71398c | 30 |
| expr_61 | ExprNode | (unique, 0x10000179, 8) (register, 0x4000, 8), (const, 0x5a8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x71398c | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000179, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_64 | StmtNode | assignment | 0x713990 | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x713994 | 33 |
| expr_67 | ExprNode | None (ram, 0x7139a4, 1), (register, 0x108, 1) | — | — |
| stmt_68 | StmtNode | call | 0x71399c | 34 |
| expr_69 | ExprNode | None (ram, 0x318ee0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x71399c | 35 |
| expr_71 | ExprNode | (ram, 0xd9ec20, 4) (ram, 0xd9ec20, 4), (const, 0x5b, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x71399c | 36 |
| expr_73 | ExprNode | (ram, 0xd9ec24, 4) (ram, 0xd9ec24, 4), (const, 0x5b, 4) | — | — |
| stmt_74 | StmtNode | load | 0x7139a0 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7139a0 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_78 | StmtNode | load | 0x7139a4 | 39 |
| expr_79 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7139a4 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x7139a4 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7139a4 | 42 |
| expr_85 | ExprNode | (ram, 0xd9ec20, 4) (ram, 0xd9ec20, 4), (ram, 0xd9ec20, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7139a4 | 43 |
| expr_87 | ExprNode | (ram, 0xd9ec24, 4) (ram, 0xd9ec24, 4), (ram, 0xd9ec24, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7139a4 | 44 |
| expr_89 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5ec, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7139a8 | 45 |
| expr_91 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7139b0 | 46 |
| expr_93 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (unique, 0x10000753, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x7139b0 | 47 |
| expr_95 | ExprNode | None (ram, 0x713988, 1), (unique, 0x2400, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x7139b0 | 48 |
| expr_97 | ExprNode | (unique, 0x10000753, 8) (register, 0x4040, 8) | — | — |
| stmt_98 | StmtNode | call | 0x7139c0 | 49 |
| expr_99 | ExprNode | None (ram, 0x326220, 8), (register, 0x4000, 8), (const, 0x1, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x7139c0 | 50 |
| expr_101 | ExprNode | (ram, 0xd9ec20, 4) (ram, 0xd9ec20, 4), (const, 0x220, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7139c0 | 51 |
| expr_103 | ExprNode | (ram, 0xd9ec24, 4) (ram, 0xd9ec24, 4), (const, 0x220, 4) | — | — |
| stmt_104 | StmtNode | load | 0x7139c4 | 52 |
| expr_105 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7139c4 | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_108 | StmtNode | load | 0x7139c8 | 54 |
| expr_109 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7139c8 | 55 |
| expr_111 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x684, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7139cc | 56 |
| expr_113 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x5, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x7139d0 | 57 |
| expr_115 | ExprNode | None (ram, 0x7139d8, 1), (register, 0x108, 1) | — | — |
| stmt_116 | StmtNode | store | 0x7139d4 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7139d4 | 59 |
| expr_119 | ExprNode | (ram, 0xd9ec20, 4) (ram, 0xd9ec20, 4), (const, 0x233, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7139d4 | 60 |
| expr_121 | ExprNode | (ram, 0xd9ec24, 4) (ram, 0xd9ec24, 4), (const, 0x233, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7139d4 | 61 |
| expr_123 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x684, 8) | — | — |
| stmt_124 | StmtNode | load | 0x7139d8 | 62 |
| expr_125 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7139d8 | 63 |
| expr_127 | ExprNode | (ram, 0xd9ec20, 4) (ram, 0xd9ec20, 4), (ram, 0xd9ec20, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7139d8 | 64 |
| expr_129 | ExprNode | (ram, 0xd9ec24, 4) (ram, 0xd9ec24, 4), (ram, 0xd9ec24, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7139d8 | 65 |
| expr_131 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x720, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7139dc | 66 |
| expr_133 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x6, 4) | — | — |
| stmt_134 | StmtNode | branch | 0x7139e0 | 67 |
| expr_135 | ExprNode | None (ram, 0x713a00, 1), (register, 0x108, 1) | — | — |
| stmt_136 | StmtNode | load | 0x7139e4 | 68 |
| expr_137 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7139e4 | 69 |
| expr_139 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_140 | StmtNode | call | 0x7139e8 | 70 |
| expr_141 | ExprNode | (register, 0x4000, 1) (ram, 0x326170, 8), (register, 0x4000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7139e8 | 71 |
| expr_143 | ExprNode | (ram, 0xd9ec20, 4) (ram, 0xd9ec20, 4), (const, 0x246, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7139e8 | 72 |
| expr_145 | ExprNode | (ram, 0xd9ec24, 4) (ram, 0xd9ec24, 4), (const, 0x246, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7139f0 | 73 |
| expr_147 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_148 | StmtNode | branch | 0x7139f0 | 74 |
| expr_149 | ExprNode | None (ram, 0x713a00, 1), (unique, 0x31500, 1) | — | — |
| stmt_150 | StmtNode | load | 0x7139f4 | 75 |
| expr_151 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7139f4 | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_154 | StmtNode | call | 0x7139fc | 77 |
| expr_155 | ExprNode | None (ram, 0x330530, 8), (register, 0x4000, 8), (const, 0x0, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x7139fc | 78 |
| expr_157 | ExprNode | (ram, 0xd9ec20, 4) (ram, 0xd9ec20, 4), (const, 0x250, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7139fc | 79 |
| expr_159 | ExprNode | (ram, 0xd9ec24, 4) (ram, 0xd9ec24, 4), (const, 0x250, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x713a00 | 80 |
| expr_161 | ExprNode | (ram, 0xd9ec20, 4) (ram, 0xd9ec20, 4), (ram, 0xd9ec20, 4), (ram, 0xd9ec20, 4)... | — | — |
| stmt_162 | StmtNode | assignment | 0x713a00 | 81 |
| expr_163 | ExprNode | (ram, 0xd9ec24, 4) (ram, 0xd9ec24, 4), (ram, 0xd9ec24, 4), (ram, 0xd9ec24, 4)... | — | — |
| stmt_164 | StmtNode | assignment | 0x713a00 | 82 |
| expr_165 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_166 | StmtNode | load | 0x713a04 | 83 |
| expr_167 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000075b, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x713a04 | 84 |
| expr_169 | ExprNode | (unique, 0x1000075b, 8) (unique, 0x23700, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x713a0c | 85 |
| expr_171 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xfffffffffffffeff, 8) | — | — |
| stmt_172 | StmtNode | store | 0x713a10 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000763, 8), (register, 0x4040, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x713a10 | 87 |
| expr_175 | ExprNode | (ram, 0xd9ec20, 4) (ram, 0xd9ec20, 4), (const, 0x80, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x713a10 | 88 |
| expr_177 | ExprNode | (ram, 0xd9ec24, 4) (ram, 0xd9ec24, 4), (const, 0x80, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x713a10 | 89 |
| expr_179 | ExprNode | (unique, 0x10000763, 8) (unique, 0x23700, 8) | — | — |
| stmt_180 | StmtNode | call | 0x713a14 | 90 |
| expr_181 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4008, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x713a14 | 91 |
| expr_183 | ExprNode | (ram, 0xd9ec20, 4) (ram, 0xd9ec20, 4), (const, 0x82, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x713a14 | 92 |
| expr_185 | ExprNode | (ram, 0xd9ec24, 4) (ram, 0xd9ec24, 4), (const, 0x82, 4) | — | — |
| stmt_186 | StmtNode | branch | 0x713a18 | 93 |
| expr_187 | ExprNode | None (ram, 0x713a34, 1), (register, 0x4000, 1) | — | — |
| stmt_188 | StmtNode | load | 0x713a1c | 94 |
| expr_189 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x713a1c | 95 |
| expr_191 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_192 | StmtNode | call | 0x713a24 | 96 |
| expr_193 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x48, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x713a24 | 97 |
| expr_195 | ExprNode | (ram, 0xd9ec20, 4) (ram, 0xd9ec20, 4), (const, 0x8c, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x713a24 | 98 |
| expr_197 | ExprNode | (ram, 0xd9ec24, 4) (ram, 0xd9ec24, 4), (const, 0x8c, 4) | — | — |
| stmt_198 | StmtNode | call | 0x713a2c | 99 |
| expr_199 | ExprNode | None (ram, 0x328e90, 8), (register, 0x4000, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x713a2c | 100 |
| expr_201 | ExprNode | (ram, 0xd9ec20, 4) (ram, 0xd9ec20, 4), (const, 0x8f, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x713a2c | 101 |
| expr_203 | ExprNode | (ram, 0xd9ec24, 4) (ram, 0xd9ec24, 4), (const, 0x8f, 4) | — | — |
| stmt_204 | StmtNode | branch | 0x713a30 | 102 |
| expr_205 | ExprNode | None (ram, 0x713a68, 1) | — | — |
| stmt_206 | StmtNode | load | 0x713a34 | 103 |
| expr_207 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x713a34 | 104 |
| expr_209 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x548, 8) | — | — |
| stmt_210 | StmtNode | load | 0x713a38 | 105 |
| expr_211 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x713a38 | 106 |
| expr_213 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x713a3c | 107 |
| expr_215 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_216 | StmtNode | branch | 0x713a40 | 108 |
| expr_217 | ExprNode | None (ram, 0x713a78, 1), (register, 0x108, 1) | — | — |
| stmt_218 | StmtNode | call | 0x713a48 | 109 |
| expr_219 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x713a48 | 110 |
| expr_221 | ExprNode | (ram, 0xd9ec20, 4) (ram, 0xd9ec20, 4), (const, 0x201, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x713a48 | 111 |
| expr_223 | ExprNode | (ram, 0xd9ec24, 4) (ram, 0xd9ec24, 4), (const, 0x201, 4) | — | — |
| stmt_224 | StmtNode | call | 0x713a64 | 112 |
| expr_225 | ExprNode | None (ram, 0x322130, 8), (unique, 0x1000076b, 8), (const, 0xf423f, 4), (const... | — | — |
| stmt_226 | StmtNode | assignment | 0x713a64 | 113 |
| expr_227 | ExprNode | (ram, 0xd9ec20, 4) (ram, 0xd9ec20, 4), (const, 0x210, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x713a64 | 114 |
| expr_229 | ExprNode | (ram, 0xd9ec24, 4) (ram, 0xd9ec24, 4), (const, 0x210, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x713a64 | 115 |
| expr_231 | ExprNode | (unique, 0x1000076b, 8) (register, 0x4000, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x713a68 | 116 |
| expr_233 | ExprNode | (register, 0x4000, 8) (register, 0x40b8, 8), (const, 0x8, 8) | — | — |
| stmt_234 | StmtNode | call | 0x713a7c | 117 |
| expr_235 | ExprNode | (unique, 0x10000773, 8) (ram, 0x31f900, 8), (register, 0x4008, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x713a7c | 118 |
| expr_237 | ExprNode | (ram, 0xd9ec20, 4) (ram, 0xd9ec20, 4), (const, 0x213, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x713a7c | 119 |
| expr_239 | ExprNode | (ram, 0xd9ec24, 4) (ram, 0xd9ec24, 4), (const, 0x213, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x713a7c | 120 |
| expr_241 | ExprNode | (register, 0x4000, 8) (unique, 0x10000773, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x713a8c | 121 |
| expr_243 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_244 | StmtNode | assignment | 0x713a8c | 122 |
| expr_245 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (register, 0x40b8, 8), (register... | — | — |
| stmt_246 | StmtNode | assignment | 0x713a8c | 123 |
| expr_247 | ExprNode | (ram, 0xd9ec20, 4) (ram, 0xd9ec20, 4), (ram, 0xd9ec20, 4), (ram, 0xd9ec20, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x713a8c | 124 |
| expr_249 | ExprNode | (ram, 0xd9ec24, 4) (ram, 0xd9ec24, 4), (ram, 0xd9ec24, 4), (ram, 0xd9ec24, 4) | — | — |
| stmt_250 | StmtNode | call | 0x713a90 | 125 |
| expr_251 | ExprNode | None (ram, 0x324b30, 8), (register, 0x4000, 8), (unique, 0x1000077b, 8), (con... | — | — |
| stmt_252 | StmtNode | assignment | 0x713a90 | 126 |
| expr_253 | ExprNode | (ram, 0xd9ec20, 4) (ram, 0xd9ec20, 4), (const, 0x9e, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x713a90 | 127 |
| expr_255 | ExprNode | (ram, 0xd9ec24, 4) (ram, 0xd9ec24, 4), (const, 0x9e, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x713a90 | 128 |
| expr_257 | ExprNode | (unique, 0x1000077b, 8) (register, 0x4008, 8) | — | — |
| stmt_258 | StmtNode | call | 0x713a98 | 129 |
| expr_259 | ExprNode | None (ram, 0x327f40, 8), (register, 0x4008, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x713a98 | 130 |
| expr_261 | ExprNode | (ram, 0xd9ec20, 4) (ram, 0xd9ec20, 4), (const, 0xa1, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x713a98 | 131 |
| expr_263 | ExprNode | (ram, 0xd9ec24, 4) (ram, 0xd9ec24, 4), (const, 0xa1, 4) | — | — |
| stmt_264 | StmtNode | load | 0x713a9c | 132 |
| expr_265 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x713a9c | 133 |
| expr_267 | ExprNode | (unique, 0x100001f9, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x713a9c | 134 |
| expr_269 | ExprNode | (unique, 0x10000209, 8) (unique, 0x100001f9, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x713a9c | 135 |
| expr_271 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000209, 8), (const, 0x28, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x713aa4 | 136 |
| expr_273 | ExprNode | (register, 0x4040, 8) (unique, 0x10000783, 8), (const, 0x1, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x713aa4 | 137 |
| expr_275 | ExprNode | (unique, 0x10000783, 8) (register, 0x4040, 8) | — | — |
| stmt_276 | StmtNode | store | 0x713aa8 | 138 |
| expr_277 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000078b, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x713aa8 | 139 |
| expr_279 | ExprNode | (ram, 0xd9ec20, 4) (ram, 0xd9ec20, 4), (const, 0xa7, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x713aa8 | 140 |
| expr_281 | ExprNode | (ram, 0xd9ec24, 4) (ram, 0xd9ec24, 4), (const, 0xa7, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x713aa8 | 141 |
| expr_283 | ExprNode | (unique, 0x10000221, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x713aa8 | 142 |
| expr_285 | ExprNode | (unique, 0x10000231, 8) (unique, 0x10000221, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x713aa8 | 143 |
| expr_287 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000231, 8), (const, 0x28, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x713aa8 | 144 |
| expr_289 | ExprNode | (unique, 0x1000078b, 8) (register, 0x4040, 8) | — | — |
| stmt_290 | StmtNode | call | 0x713aac | 145 |
| expr_291 | ExprNode | None (ram, 0x31cb90, 8), (register, 0x4008, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x713aac | 146 |
| expr_293 | ExprNode | (ram, 0xd9ec20, 4) (ram, 0xd9ec20, 4), (const, 0xa9, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x713aac | 147 |
| expr_295 | ExprNode | (ram, 0xd9ec24, 4) (ram, 0xd9ec24, 4), (const, 0xa9, 4) | — | — |
| stmt_296 | StmtNode | call | 0x713ab4 | 148 |
| expr_297 | ExprNode | None (ram, 0x31b700, 8), (register, 0x4008, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x713ab4 | 149 |
| expr_299 | ExprNode | (ram, 0xd9ec20, 4) (ram, 0xd9ec20, 4), (const, 0xac, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x713ab4 | 150 |
| expr_301 | ExprNode | (ram, 0xd9ec24, 4) (ram, 0xd9ec24, 4), (const, 0xac, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x713ab4 | 151 |
| expr_303 | ExprNode | (unique, 0x1000073b, 4) (ram, 0xd9ec20, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x713ab4 | 152 |
| expr_305 | ExprNode | (unique, 0x1000073f, 4) (ram, 0xd9ec24, 4) | — | — |
| stmt_306 | StmtNode | load | 0x713abc | 153 |
| expr_307 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x713abc | 154 |
| expr_309 | ExprNode | (unique, 0x10000249, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x713abc | 155 |
| expr_311 | ExprNode | (unique, 0x10000259, 8) (unique, 0x10000249, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x713abc | 156 |
| expr_313 | ExprNode | (unique, 0x10000269, 8) (unique, 0x10000259, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x713abc | 157 |
| expr_315 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000269, 8), (const, 0x18, 8) | — | — |
| stmt_316 | StmtNode | load | 0x713ac4 | 158 |
| expr_317 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x713ac4 | 159 |
| expr_319 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_320 | StmtNode | load | 0x713ac8 | 160 |
| expr_321 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x713ac8 | 161 |
| expr_323 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_324 | StmtNode | load | 0x713ad0 | 162 |
| expr_325 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x713ad0 | 163 |
| expr_327 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x4a8, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x713ad4 | 164 |
| expr_329 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0xfffffffe, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x713adc | 165 |
| expr_331 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x8, 4) | — | — |
| stmt_332 | StmtNode | load | 0x713ae0 | 166 |
| expr_333 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x713ae0 | 167 |
| expr_335 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x713ae0 | 168 |
| expr_337 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0xde, 8) | — | — |
| stmt_338 | StmtNode | branch | 0x713aec | 169 |
| expr_339 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x713aec | 170 |
| expr_341 | ExprNode | (unique, 0x34700, 4) (const, 0x6, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x713aec | 171 |
| expr_343 | ExprNode | (unique, 0x34700, 4) (register, 0x4048, 4), (unique, 0x34700, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x713aec | 172 |
| expr_345 | ExprNode | (register, 0x4048, 4) (const, 0x5, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x713af4 | 173 |
| expr_347 | ExprNode | (unique, 0x10000129, 8) (const, 0x0, 8), (const, 0xdb33e8, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x713af4 | 174 |
| expr_349 | ExprNode | (register, 0x4000, 8) (unique, 0x10000129, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_350 | StmtNode | call | 0x713af8 | 175 |
| expr_351 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x326bb0, 8), (register, 0x4000, 8), (unique, 0x347... | — | — |
| stmt_352 | StmtNode | assignment | 0x713af8 | 176 |
| expr_353 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x713af8 | 177 |
| expr_355 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x713af8 | 178 |
| expr_357 | ExprNode | (ram, 0xd9ec20, 4) (ram, 0xd9ec20, 4), (const, 0xe1, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x713af8 | 179 |
| expr_359 | ExprNode | (ram, 0xd9ec24, 4) (ram, 0xd9ec24, 4), (const, 0xe1, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x713afc | 180 |
| expr_361 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x1000073b, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x713b00 | 181 |
| expr_363 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x1000073f, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x713b04 | 182 |
| expr_365 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x713b10 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffffa8, 4) (const, 0x0, 4) | — | — |
| stmt_368 | StmtNode | call | 0x713b14 | 184 |
| expr_369 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31b400, 8), (register, 0x40a8, 8), (unique, 0x237... | — | — |
| stmt_370 | StmtNode | assignment | 0x713b14 | 185 |
| expr_371 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x713b14 | 186 |
| expr_373 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x713b14 | 187 |
| expr_375 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x713b14 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffffa0, 4) (register, 0x5000, 4), (const, 0xfc, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x713b14 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffffa4, 4) (register, 0x5020, 4), (const, 0xfc, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x713b14 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xfc, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x713b14 | 191 |
| expr_383 | ExprNode | (ram, 0xd9ec20, 4) (ram, 0xd9ec20, 4), (const, 0xfc, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x713b14 | 192 |
| expr_385 | ExprNode | (ram, 0xd9ec24, 4) (ram, 0xd9ec24, 4), (const, 0xfc, 4) | — | — |
| stmt_386 | StmtNode | load | 0x713b1c | 193 |
| expr_387 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x713b1c | 194 |
| expr_389 | ExprNode | (unique, 0x100002b1, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x713b1c | 195 |
| expr_391 | ExprNode | (unique, 0x100002c1, 8) (unique, 0x100002b1, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x713b1c | 196 |
| expr_393 | ExprNode | (unique, 0x100002d1, 8) (unique, 0x100002c1, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x713b1c | 197 |
| expr_395 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002d1, 8), (const, 0x18, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x713b20 | 198 |
| expr_397 | ExprNode | (unique, 0x100002e9, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x713b20 | 199 |
| expr_399 | ExprNode | (unique, 0x100002f9, 8) (unique, 0x100002e9, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x713b20 | 200 |
| expr_401 | ExprNode | (unique, 0x10000309, 8) (unique, 0x100002f9, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x713b20 | 201 |
| expr_403 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000309, 8), (const, 0x8, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x713b28 | 202 |
| expr_405 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x713b2c | 203 |
| expr_407 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | branch | 0x713b30 | 204 |
| expr_409 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x713b30 | 205 |
| expr_411 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000743, 8), (unique, 0x1000074b, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x713b30 | 206 |
| expr_413 | ExprNode | (unique, 0x10000743, 8) (unique, 0x23700, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x713b30 | 207 |
| expr_415 | ExprNode | (unique, 0x1000074b, 8) (unique, 0x10000793, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x713b30 | 208 |
| expr_417 | ExprNode | (unique, 0x10000793, 8) (unique, 0x23700, 8) | — | — |
| stmt_418 | StmtNode | load | 0x713b34 | 209 |
| expr_419 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100006d3, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x713b34 | 210 |
| expr_421 | ExprNode | (unique, 0x10000329, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x713b34 | 211 |
| expr_423 | ExprNode | (unique, 0x100006bb, 8) (unique, 0x10000329, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x713b34 | 212 |
| expr_425 | ExprNode | (unique, 0x100006d3, 8) (unique, 0x100006bb, 8), (const, 0x0, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x713b38 | 213 |
| expr_427 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_428 | StmtNode | load | 0x713b40 | 214 |
| expr_429 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x713b40 | 215 |
| expr_431 | ExprNode | (unique, 0x10000331, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x713b40 | 216 |
| expr_433 | ExprNode | (unique, 0x10000341, 8) (unique, 0x10000331, 8), (const, 0x0, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x713b40 | 217 |
| expr_435 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000341, 8), (const, 0x4, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x713b44 | 218 |
| expr_437 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_438 | StmtNode | load | 0x713b4c | 219 |
| expr_439 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x713b4c | 220 |
| expr_441 | ExprNode | (unique, 0x10000359, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x713b4c | 221 |
| expr_443 | ExprNode | (unique, 0x10000369, 8) (unique, 0x10000359, 8), (const, 0x0, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x713b4c | 222 |
| expr_445 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000369, 8), (const, 0x8, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x713b50 | 223 |
| expr_447 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_448 | StmtNode | call | 0x713b58 | 224 |
| expr_449 | ExprNode | None (ram, 0x32e3c0, 8), (register, 0x8, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x713b58 | 225 |
| expr_451 | ExprNode | (stack, 0xffffffffffffff90, 4) (register, 0x5000, 4), (const, 0x146, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x713b58 | 226 |
| expr_453 | ExprNode | (stack, 0xffffffffffffff94, 4) (register, 0x5000, 4), (const, 0x146, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x713b58 | 227 |
| expr_455 | ExprNode | (stack, 0xffffffffffffff98, 4) (register, 0x5000, 4), (const, 0x146, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x713b58 | 228 |
| expr_457 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x146, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x713b58 | 229 |
| expr_459 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x146, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x713b58 | 230 |
| expr_461 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x146, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x713b58 | 231 |
| expr_463 | ExprNode | (ram, 0xd9ec20, 4) (ram, 0xd9ec20, 4), (const, 0x146, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x713b58 | 232 |
| expr_465 | ExprNode | (ram, 0xd9ec24, 4) (ram, 0xd9ec24, 4), (const, 0x146, 4) | — | — |
| stmt_466 | StmtNode | store | 0x713b5c | 233 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x71392c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 1 | 0x71394c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x71394c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 3 | 0x713954 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 4 | 0x713954 | if ((unique, 0x31600, 1)) goto (ram, 0x713c1c, 1) |  | (ram, 0x713c1c, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x713958 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x713958 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 7 | 0x71395c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x71395c | if ((unique, 0x31600, 1)) goto (ram, 0x713c1c, 1) |  | (ram, 0x713c1c, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x713960 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x713960 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 11 | 0x713968 | (ram, 0x3288a0, 8)((register, 0x4000, 8), (unique, 0x48f00, 4), (const, 0x1, 1)) |  | (ram, 0x3288a0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (c... | inferred |
| 12 | 0x713968 | (ram, 0xd9ec20, 4) = indirect((ram, 0xd9ec20, 4), (const, 0x2f, 4)) | (ram, 0xd9ec20, 4) | (ram, 0xd9ec20, 4), (const, 0x2f, 4) | inferred |
| 13 | 0x713968 | (ram, 0xd9ec24, 4) = indirect((ram, 0xd9ec24, 4), (const, 0x2f, 4)) | (ram, 0xd9ec24, 4) | (ram, 0xd9ec24, 4), (const, 0x2f, 4) | inferred |
| 14 | 0x71396c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x71396c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 16 | 0x713970 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x713970 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5a0, 8) | inferred |
| 18 | 0x713974 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 19 | 0x713978 | if ((register, 0x108, 1)) goto (ram, 0x7139b8, 1) |  | (ram, 0x7139b8, 1), (register, 0x108, 1) | inferred |
| 20 | 0x71397c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 21 | 0x71397c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5ec, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5ec, 8) | inferred |
| 22 | 0x713980 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 23 | 0x713980 | if ((unique, 0x31500, 1)) goto (ram, 0x713a00, 1) |  | (ram, 0x713a00, 1), (unique, 0x31500, 1) | inferred |
| 24 | 0x713984 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 25 | 0x713988 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 26 | 0x713988 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 27 | 0x713988 | (ram, 0xd9ec20, 4) = phi((ram, 0xd9ec20, 4), (ram, 0xd9ec20, 4)) | (ram, 0xd9ec20, 4) | (ram, 0xd9ec20, 4), (ram, 0xd9ec20, 4) | inferred |
| 28 | 0x713988 | (ram, 0xd9ec24, 4) = phi((ram, 0xd9ec24, 4), (ram, 0xd9ec24, 4)) | (ram, 0xd9ec24, 4) | (ram, 0xd9ec24, 4), (ram, 0xd9ec24, 4) | inferred |
| 29 | 0x71398c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x71398c | (unique, 0x10000179, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a8, 8)) | (unique, 0x10000179, 8) | (register, 0x4000, 8), (const, 0x5a8, 8) | inferred |
| 31 | 0x71398c | (unique, 0xc200, 8) = ptradd((unique, 0x10000179, 8), (register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000179, 8), (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 32 | 0x713990 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 33 | 0x713994 | if ((register, 0x108, 1)) goto (ram, 0x7139a4, 1) |  | (ram, 0x7139a4, 1), (register, 0x108, 1) | inferred |
| 34 | 0x71399c | (ram, 0x318ee0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x318ee0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 35 | 0x71399c | (ram, 0xd9ec20, 4) = indirect((ram, 0xd9ec20, 4), (const, 0x5b, 4)) | (ram, 0xd9ec20, 4) | (ram, 0xd9ec20, 4), (const, 0x5b, 4) | inferred |
| 36 | 0x71399c | (ram, 0xd9ec24, 4) = indirect((ram, 0xd9ec24, 4), (const, 0x5b, 4)) | (ram, 0xd9ec24, 4) | (ram, 0xd9ec24, 4), (const, 0x5b, 4) | inferred |
| 37 | 0x7139a0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x7139a0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 39 | 0x7139a4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 40 | 0x7139a4 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 41 | 0x7139a4 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 42 | 0x7139a4 | (ram, 0xd9ec20, 4) = phi((ram, 0xd9ec20, 4), (ram, 0xd9ec20, 4)) | (ram, 0xd9ec20, 4) | (ram, 0xd9ec20, 4), (ram, 0xd9ec20, 4) | inferred |
| 43 | 0x7139a4 | (ram, 0xd9ec24, 4) = phi((ram, 0xd9ec24, 4), (ram, 0xd9ec24, 4)) | (ram, 0xd9ec24, 4) | (ram, 0xd9ec24, 4), (ram, 0xd9ec24, 4) | inferred |
| 44 | 0x7139a4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5ec, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5ec, 8) | inferred |
| 45 | 0x7139a8 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 46 | 0x7139b0 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0x10000753, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0x10000753, 8) | inferred |
| 47 | 0x7139b0 | if ((unique, 0x2400, 1)) goto (ram, 0x713988, 1) |  | (ram, 0x713988, 1), (unique, 0x2400, 1) | inferred |
| 48 | 0x7139b0 | (unique, 0x10000753, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000753, 8) | (register, 0x4040, 8) | inferred |
| 49 | 0x7139c0 | (ram, 0x326220, 8)((register, 0x4000, 8), (const, 0x1, 1)) |  | (ram, 0x326220, 8), (register, 0x4000, 8), (const, 0x1, 1) | inferred |
| 50 | 0x7139c0 | (ram, 0xd9ec20, 4) = indirect((ram, 0xd9ec20, 4), (const, 0x220, 4)) | (ram, 0xd9ec20, 4) | (ram, 0xd9ec20, 4), (const, 0x220, 4) | inferred |
| 51 | 0x7139c0 | (ram, 0xd9ec24, 4) = indirect((ram, 0xd9ec24, 4), (const, 0x220, 4)) | (ram, 0xd9ec24, 4) | (ram, 0xd9ec24, 4), (const, 0x220, 4) | inferred |
| 52 | 0x7139c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 53 | 0x7139c4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 54 | 0x7139c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 55 | 0x7139c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x684, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x684, 8) | inferred |
| 56 | 0x7139cc | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 57 | 0x7139d0 | if ((register, 0x108, 1)) goto (ram, 0x7139d8, 1) |  | (ram, 0x7139d8, 1), (register, 0x108, 1) | inferred |
| 58 | 0x7139d4 | *((unique, 0xc000, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | exact |
| 59 | 0x7139d4 | (ram, 0xd9ec20, 4) = indirect((ram, 0xd9ec20, 4), (const, 0x233, 4)) | (ram, 0xd9ec20, 4) | (ram, 0xd9ec20, 4), (const, 0x233, 4) | inferred |
| 60 | 0x7139d4 | (ram, 0xd9ec24, 4) = indirect((ram, 0xd9ec24, 4), (const, 0x233, 4)) | (ram, 0xd9ec24, 4) | (ram, 0xd9ec24, 4), (const, 0x233, 4) | inferred |
| 61 | 0x7139d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x684, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x684, 8) | inferred |
| 62 | 0x7139d8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 63 | 0x7139d8 | (ram, 0xd9ec20, 4) = phi((ram, 0xd9ec20, 4), (ram, 0xd9ec20, 4)) | (ram, 0xd9ec20, 4) | (ram, 0xd9ec20, 4), (ram, 0xd9ec20, 4) | inferred |
| 64 | 0x7139d8 | (ram, 0xd9ec24, 4) = phi((ram, 0xd9ec24, 4), (ram, 0xd9ec24, 4)) | (ram, 0xd9ec24, 4) | (ram, 0xd9ec24, 4), (ram, 0xd9ec24, 4) | inferred |
| 65 | 0x7139d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x720, 8) | inferred |
| 66 | 0x7139dc | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 67 | 0x7139e0 | if ((register, 0x108, 1)) goto (ram, 0x713a00, 1) |  | (ram, 0x713a00, 1), (register, 0x108, 1) | inferred |
| 68 | 0x7139e4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 69 | 0x7139e4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 70 | 0x7139e8 | (register, 0x4000, 1) = (ram, 0x326170, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x326170, 8), (register, 0x4000, 8) | inferred |
| 71 | 0x7139e8 | (ram, 0xd9ec20, 4) = indirect((ram, 0xd9ec20, 4), (const, 0x246, 4)) | (ram, 0xd9ec20, 4) | (ram, 0xd9ec20, 4), (const, 0x246, 4) | inferred |
| 72 | 0x7139e8 | (ram, 0xd9ec24, 4) = indirect((ram, 0xd9ec24, 4), (const, 0x246, 4)) | (ram, 0xd9ec24, 4) | (ram, 0xd9ec24, 4), (const, 0x246, 4) | inferred |
| 73 | 0x7139f0 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 74 | 0x7139f0 | if ((unique, 0x31500, 1)) goto (ram, 0x713a00, 1) |  | (ram, 0x713a00, 1), (unique, 0x31500, 1) | inferred |
| 75 | 0x7139f4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 76 | 0x7139f4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 77 | 0x7139fc | (ram, 0x330530, 8)((register, 0x4000, 8), (const, 0x0, 1)) |  | (ram, 0x330530, 8), (register, 0x4000, 8), (const, 0x0, 1) | inferred |
| 78 | 0x7139fc | (ram, 0xd9ec20, 4) = indirect((ram, 0xd9ec20, 4), (const, 0x250, 4)) | (ram, 0xd9ec20, 4) | (ram, 0xd9ec20, 4), (const, 0x250, 4) | inferred |
| 79 | 0x7139fc | (ram, 0xd9ec24, 4) = indirect((ram, 0xd9ec24, 4), (const, 0x250, 4)) | (ram, 0xd9ec24, 4) | (ram, 0xd9ec24, 4), (const, 0x250, 4) | inferred |
| 80 | 0x713a00 | (ram, 0xd9ec20, 4) = phi((ram, 0xd9ec20, 4), (ram, 0xd9ec20, 4), (ram, 0xd9ec20, 4), (ram, 0xd9ec20, 4), (ram, 0xd9ec20, 4)) | (ram, 0xd9ec20, 4) | (ram, 0xd9ec20, 4), (ram, 0xd9ec20, 4), (ram, 0xd9ec20, 4), (ram, 0... | inferred |
| 81 | 0x713a00 | (ram, 0xd9ec24, 4) = phi((ram, 0xd9ec24, 4), (ram, 0xd9ec24, 4), (ram, 0xd9ec24, 4), (ram, 0xd9ec24, 4), (ram, 0xd9ec24, 4)) | (ram, 0xd9ec24, 4) | (ram, 0xd9ec24, 4), (ram, 0xd9ec24, 4), (ram, 0xd9ec24, 4), (ram, 0... | inferred |
| 82 | 0x713a00 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 83 | 0x713a04 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000075b, 8) | exact |
| 84 | 0x713a04 | (unique, 0x1000075b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000075b, 8) | (unique, 0x23700, 8) | inferred |
| 85 | 0x713a0c | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0xfffffffffffffeff, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffeff, 8) | inferred |
| 86 | 0x713a10 | *((unique, 0x10000763, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x10000763, 8), (register, 0x4040, 8) | exact |
| 87 | 0x713a10 | (ram, 0xd9ec20, 4) = indirect((ram, 0xd9ec20, 4), (const, 0x80, 4)) | (ram, 0xd9ec20, 4) | (ram, 0xd9ec20, 4), (const, 0x80, 4) | inferred |
| 88 | 0x713a10 | (ram, 0xd9ec24, 4) = indirect((ram, 0xd9ec24, 4), (const, 0x80, 4)) | (ram, 0xd9ec24, 4) | (ram, 0xd9ec24, 4), (const, 0x80, 4) | inferred |
| 89 | 0x713a10 | (unique, 0x10000763, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000763, 8) | (unique, 0x23700, 8) | inferred |
| 90 | 0x713a14 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 91 | 0x713a14 | (ram, 0xd9ec20, 4) = indirect((ram, 0xd9ec20, 4), (const, 0x82, 4)) | (ram, 0xd9ec20, 4) | (ram, 0xd9ec20, 4), (const, 0x82, 4) | inferred |
| 92 | 0x713a14 | (ram, 0xd9ec24, 4) = indirect((ram, 0xd9ec24, 4), (const, 0x82, 4)) | (ram, 0xd9ec24, 4) | (ram, 0xd9ec24, 4), (const, 0x82, 4) | inferred |
| 93 | 0x713a18 | if ((register, 0x4000, 1)) goto (ram, 0x713a34, 1) |  | (ram, 0x713a34, 1), (register, 0x4000, 1) | inferred |
| 94 | 0x713a1c | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 95 | 0x713a1c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 96 | 0x713a24 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x48, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x48, 8) | inferred |
| 97 | 0x713a24 | (ram, 0xd9ec20, 4) = indirect((ram, 0xd9ec20, 4), (const, 0x8c, 4)) | (ram, 0xd9ec20, 4) | (ram, 0xd9ec20, 4), (const, 0x8c, 4) | inferred |
| 98 | 0x713a24 | (ram, 0xd9ec24, 4) = indirect((ram, 0xd9ec24, 4), (const, 0x8c, 4)) | (ram, 0xd9ec24, 4) | (ram, 0xd9ec24, 4), (const, 0x8c, 4) | inferred |
| 99 | 0x713a2c | (ram, 0x328e90, 8)((register, 0x4000, 8)) |  | (ram, 0x328e90, 8), (register, 0x4000, 8) | inferred |
| 100 | 0x713a2c | (ram, 0xd9ec20, 4) = indirect((ram, 0xd9ec20, 4), (const, 0x8f, 4)) | (ram, 0xd9ec20, 4) | (ram, 0xd9ec20, 4), (const, 0x8f, 4) | inferred |
| 101 | 0x713a2c | (ram, 0xd9ec24, 4) = indirect((ram, 0xd9ec24, 4), (const, 0x8f, 4)) | (ram, 0xd9ec24, 4) | (ram, 0xd9ec24, 4), (const, 0x8f, 4) | inferred |
| 102 | 0x713a30 | branch((ram, 0x713a68, 1)) |  | (ram, 0x713a68, 1) | inferred |
| 103 | 0x713a34 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 104 | 0x713a34 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x548, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x548, 8) | inferred |
| 105 | 0x713a38 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 106 | 0x713a38 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 107 | 0x713a3c | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 108 | 0x713a40 | if ((register, 0x108, 1)) goto (ram, 0x713a78, 1) |  | (ram, 0x713a78, 1), (register, 0x108, 1) | inferred |
| 109 | 0x713a48 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 110 | 0x713a48 | (ram, 0xd9ec20, 4) = indirect((ram, 0xd9ec20, 4), (const, 0x201, 4)) | (ram, 0xd9ec20, 4) | (ram, 0xd9ec20, 4), (const, 0x201, 4) | inferred |
| 111 | 0x713a48 | (ram, 0xd9ec24, 4) = indirect((ram, 0xd9ec24, 4), (const, 0x201, 4)) | (ram, 0xd9ec24, 4) | (ram, 0xd9ec24, 4), (const, 0x201, 4) | inferred |
| 112 | 0x713a64 | (ram, 0x322130, 8)((unique, 0x1000076b, 8), (const, 0xf423f, 4), (const, 0x1, 1), (const, 0x0, 1), (const, 0x41000000, 4)) |  | (ram, 0x322130, 8), (unique, 0x1000076b, 8), (const, 0xf423f, 4), (... | inferred |
| 113 | 0x713a64 | (ram, 0xd9ec20, 4) = indirect((ram, 0xd9ec20, 4), (const, 0x210, 4)) | (ram, 0xd9ec20, 4) | (ram, 0xd9ec20, 4), (const, 0x210, 4) | inferred |
| 114 | 0x713a64 | (ram, 0xd9ec24, 4) = indirect((ram, 0xd9ec24, 4), (const, 0x210, 4)) | (ram, 0xd9ec24, 4) | (ram, 0xd9ec24, 4), (const, 0x210, 4) | inferred |
| 115 | 0x713a64 | (unique, 0x1000076b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000076b, 8) | (register, 0x4000, 8) | inferred |
| 116 | 0x713a68 | (register, 0x4000, 8) = ptrsub((register, 0x40b8, 8), (const, 0x8, 8)) | (register, 0x4000, 8) | (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 117 | 0x713a7c | (unique, 0x10000773, 8) = (ram, 0x31f900, 8)((register, 0x4008, 8)) | (unique, 0x10000773, 8) | (ram, 0x31f900, 8), (register, 0x4008, 8) | inferred |
| 118 | 0x713a7c | (ram, 0xd9ec20, 4) = indirect((ram, 0xd9ec20, 4), (const, 0x213, 4)) | (ram, 0xd9ec20, 4) | (ram, 0xd9ec20, 4), (const, 0x213, 4) | inferred |
| 119 | 0x713a7c | (ram, 0xd9ec24, 4) = indirect((ram, 0xd9ec24, 4), (const, 0x213, 4)) | (ram, 0xd9ec24, 4) | (ram, 0xd9ec24, 4), (const, 0x213, 4) | inferred |
| 120 | 0x713a7c | (register, 0x4000, 8) = cast((unique, 0x10000773, 8)) | (register, 0x4000, 8) | (unique, 0x10000773, 8) | inferred |
| 121 | 0x713a8c | (register, 0x4008, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 122 | 0x713a8c | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (register, 0x40b8, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (register, 0x40b8, 8), (register, 0x40b8, 8) | inferred |
| 123 | 0x713a8c | (ram, 0xd9ec20, 4) = phi((ram, 0xd9ec20, 4), (ram, 0xd9ec20, 4), (ram, 0xd9ec20, 4)) | (ram, 0xd9ec20, 4) | (ram, 0xd9ec20, 4), (ram, 0xd9ec20, 4), (ram, 0xd9ec20, 4) | inferred |
| 124 | 0x713a8c | (ram, 0xd9ec24, 4) = phi((ram, 0xd9ec24, 4), (ram, 0xd9ec24, 4), (ram, 0xd9ec24, 4)) | (ram, 0xd9ec24, 4) | (ram, 0xd9ec24, 4), (ram, 0xd9ec24, 4), (ram, 0xd9ec24, 4) | inferred |
| 125 | 0x713a90 | (ram, 0x324b30, 8)((register, 0x4000, 8), (unique, 0x1000077b, 8), (const, 0x4, 4), (const, 0x0, 1)) |  | (ram, 0x324b30, 8), (register, 0x4000, 8), (unique, 0x1000077b, 8),... | inferred |
| 126 | 0x713a90 | (ram, 0xd9ec20, 4) = indirect((ram, 0xd9ec20, 4), (const, 0x9e, 4)) | (ram, 0xd9ec20, 4) | (ram, 0xd9ec20, 4), (const, 0x9e, 4) | inferred |
| 127 | 0x713a90 | (ram, 0xd9ec24, 4) = indirect((ram, 0xd9ec24, 4), (const, 0x9e, 4)) | (ram, 0xd9ec24, 4) | (ram, 0xd9ec24, 4), (const, 0x9e, 4) | inferred |
| 128 | 0x713a90 | (unique, 0x1000077b, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000077b, 8) | (register, 0x4008, 8) | inferred |
| 129 | 0x713a98 | (ram, 0x327f40, 8)((register, 0x4008, 8)) |  | (ram, 0x327f40, 8), (register, 0x4008, 8) | inferred |
| 130 | 0x713a98 | (ram, 0xd9ec20, 4) = indirect((ram, 0xd9ec20, 4), (const, 0xa1, 4)) | (ram, 0xd9ec20, 4) | (ram, 0xd9ec20, 4), (const, 0xa1, 4) | inferred |
| 131 | 0x713a98 | (ram, 0xd9ec24, 4) = indirect((ram, 0xd9ec24, 4), (const, 0xa1, 4)) | (ram, 0xd9ec24, 4) | (ram, 0xd9ec24, 4), (const, 0xa1, 4) | inferred |
| 132 | 0x713a9c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 133 | 0x713a9c | (unique, 0x100001f9, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001f9, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 134 | 0x713a9c | (unique, 0x10000209, 8) = ptrsub((unique, 0x100001f9, 8), (const, 0x0, 8)) | (unique, 0x10000209, 8) | (unique, 0x100001f9, 8), (const, 0x0, 8) | inferred |
| 135 | 0x713a9c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000209, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000209, 8), (const, 0x28, 8) | inferred |
| 136 | 0x713aa4 | (register, 0x4040, 8) = int_or((unique, 0x10000783, 8), (const, 0x1, 8)) | (register, 0x4040, 8) | (unique, 0x10000783, 8), (const, 0x1, 8) | inferred |
| 137 | 0x713aa4 | (unique, 0x10000783, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000783, 8) | (register, 0x4040, 8) | inferred |
| 138 | 0x713aa8 | *((unique, 0xc200, 8)) = (unique, 0x1000078b, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000078b, 8) | exact |
| 139 | 0x713aa8 | (ram, 0xd9ec20, 4) = indirect((ram, 0xd9ec20, 4), (const, 0xa7, 4)) | (ram, 0xd9ec20, 4) | (ram, 0xd9ec20, 4), (const, 0xa7, 4) | inferred |
| 140 | 0x713aa8 | (ram, 0xd9ec24, 4) = indirect((ram, 0xd9ec24, 4), (const, 0xa7, 4)) | (ram, 0xd9ec24, 4) | (ram, 0xd9ec24, 4), (const, 0xa7, 4) | inferred |
| 141 | 0x713aa8 | (unique, 0x10000221, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000221, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 142 | 0x713aa8 | (unique, 0x10000231, 8) = ptrsub((unique, 0x10000221, 8), (const, 0x0, 8)) | (unique, 0x10000231, 8) | (unique, 0x10000221, 8), (const, 0x0, 8) | inferred |
| 143 | 0x713aa8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000231, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000231, 8), (const, 0x28, 8) | inferred |
| 144 | 0x713aa8 | (unique, 0x1000078b, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000078b, 8) | (register, 0x4040, 8) | inferred |
| 145 | 0x713aac | (ram, 0x31cb90, 8)((register, 0x4008, 8)) |  | (ram, 0x31cb90, 8), (register, 0x4008, 8) | inferred |
| 146 | 0x713aac | (ram, 0xd9ec20, 4) = indirect((ram, 0xd9ec20, 4), (const, 0xa9, 4)) | (ram, 0xd9ec20, 4) | (ram, 0xd9ec20, 4), (const, 0xa9, 4) | inferred |
| 147 | 0x713aac | (ram, 0xd9ec24, 4) = indirect((ram, 0xd9ec24, 4), (const, 0xa9, 4)) | (ram, 0xd9ec24, 4) | (ram, 0xd9ec24, 4), (const, 0xa9, 4) | inferred |
| 148 | 0x713ab4 | (ram, 0x31b700, 8)((register, 0x4008, 8)) |  | (ram, 0x31b700, 8), (register, 0x4008, 8) | inferred |
| 149 | 0x713ab4 | (ram, 0xd9ec20, 4) = indirect((ram, 0xd9ec20, 4), (const, 0xac, 4)) | (ram, 0xd9ec20, 4) | (ram, 0xd9ec20, 4), (const, 0xac, 4) | inferred |
| 150 | 0x713ab4 | (ram, 0xd9ec24, 4) = indirect((ram, 0xd9ec24, 4), (const, 0xac, 4)) | (ram, 0xd9ec24, 4) | (ram, 0xd9ec24, 4), (const, 0xac, 4) | inferred |
| 151 | 0x713ab4 | (unique, 0x1000073b, 4) = copy((ram, 0xd9ec20, 4)) | (unique, 0x1000073b, 4) | (ram, 0xd9ec20, 4) | inferred |
| 152 | 0x713ab4 | (unique, 0x1000073f, 4) = copy((ram, 0xd9ec24, 4)) | (unique, 0x1000073f, 4) | (ram, 0xd9ec24, 4) | inferred |
| 153 | 0x713abc | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 154 | 0x713abc | (unique, 0x10000249, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000249, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 155 | 0x713abc | (unique, 0x10000259, 8) = ptrsub((unique, 0x10000249, 8), (const, 0x0, 8)) | (unique, 0x10000259, 8) | (unique, 0x10000249, 8), (const, 0x0, 8) | inferred |
| 156 | 0x713abc | (unique, 0x10000269, 8) = ptrsub((unique, 0x10000259, 8), (const, 0x0, 8)) | (unique, 0x10000269, 8) | (unique, 0x10000259, 8), (const, 0x0, 8) | inferred |
| 157 | 0x713abc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000269, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000269, 8), (const, 0x18, 8) | inferred |
| 158 | 0x713ac4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 159 | 0x713ac4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 160 | 0x713ac8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 161 | 0x713ac8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 162 | 0x713ad0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 163 | 0x713ad0 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x4a8, 8) | inferred |
| 164 | 0x713ad4 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xfffffffe, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xfffffffe, 4) | inferred |
| 165 | 0x713adc | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (const, 0x8, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x8, 4) | inferred |
| 166 | 0x713ae0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 167 | 0x713ae0 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 168 | 0x713ae0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0xde, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0xde, 8) | inferred |
| 169 | 0x713aec | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 170 | 0x713aec | (unique, 0x34700, 4) = copy((const, 0x6, 4)) | (unique, 0x34700, 4) | (const, 0x6, 4) | inferred |
| 171 | 0x713aec | (unique, 0x34700, 4) = phi((register, 0x4048, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (register, 0x4048, 4), (unique, 0x34700, 4) | inferred |
| 172 | 0x713aec | (register, 0x4048, 4) = copy((const, 0x5, 4)) | (register, 0x4048, 4) | (const, 0x5, 4) | inferred |
| 173 | 0x713af4 | (unique, 0x10000129, 8) = ptrsub((const, 0x0, 8), (const, 0xdb33e8, 8)) | (unique, 0x10000129, 8) | (const, 0x0, 8), (const, 0xdb33e8, 8) | inferred |
| 174 | 0x713af4 | (register, 0x4000, 8) = ptradd((unique, 0x10000129, 8), (register, 0x4040, 8), (const, 0x94, 8)) | (register, 0x4000, 8) | (unique, 0x10000129, 8), (register, 0x4040, 8), (const, 0x94, 8) | inferred |
| 175 | 0x713af8 | (VARIABLE, 0x0, 12) = (ram, 0x326bb0, 8)((register, 0x4000, 8), (unique, 0x34700, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x326bb0, 8), (register, 0x4000, 8), (unique, 0x34700, 4) | inferred |
| 176 | 0x713af8 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 177 | 0x713af8 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 178 | 0x713af8 | (ram, 0xd9ec20, 4) = indirect((ram, 0xd9ec20, 4), (const, 0xe1, 4)) | (ram, 0xd9ec20, 4) | (ram, 0xd9ec20, 4), (const, 0xe1, 4) | inferred |
| 179 | 0x713af8 | (ram, 0xd9ec24, 4) = indirect((ram, 0xd9ec24, 4), (const, 0xe1, 4)) | (ram, 0xd9ec24, 4) | (ram, 0xd9ec24, 4), (const, 0xe1, 4) | inferred |
| 180 | 0x713afc | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (unique, 0x1000073b, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x1000073b, 4) | inferred |
| 181 | 0x713b00 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (unique, 0x1000073f, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x1000073f, 4) | inferred |
| 182 | 0x713b04 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 183 | 0x713b10 | (stack, 0xffffffffffffffa8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffa8, 4) | (const, 0x0, 4) | inferred |
| 184 | 0x713b14 | (VARIABLE, 0x0, 12) = (ram, 0x31b400, 8)((register, 0x40a8, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31b400, 8), (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 185 | 0x713b14 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 186 | 0x713b14 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 187 | 0x713b14 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 188 | 0x713b14 | (stack, 0xffffffffffffffa0, 4) = indirect((register, 0x5000, 4), (const, 0xfc, 4)) | (stack, 0xffffffffffffffa0, 4) | (register, 0x5000, 4), (const, 0xfc, 4) | inferred |
| 189 | 0x713b14 | (stack, 0xffffffffffffffa4, 4) = indirect((register, 0x5020, 4), (const, 0xfc, 4)) | (stack, 0xffffffffffffffa4, 4) | (register, 0x5020, 4), (const, 0xfc, 4) | inferred |
| 190 | 0x713b14 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xfc, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xfc, 4) | inferred |
| 191 | 0x713b14 | (ram, 0xd9ec20, 4) = indirect((ram, 0xd9ec20, 4), (const, 0xfc, 4)) | (ram, 0xd9ec20, 4) | (ram, 0xd9ec20, 4), (const, 0xfc, 4) | inferred |
| 192 | 0x713b14 | (ram, 0xd9ec24, 4) = indirect((ram, 0xd9ec24, 4), (const, 0xfc, 4)) | (ram, 0xd9ec24, 4) | (ram, 0xd9ec24, 4), (const, 0xfc, 4) | inferred |
| 193 | 0x713b1c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 194 | 0x713b1c | (unique, 0x100002b1, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002b1, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 195 | 0x713b1c | (unique, 0x100002c1, 8) = ptrsub((unique, 0x100002b1, 8), (const, 0x0, 8)) | (unique, 0x100002c1, 8) | (unique, 0x100002b1, 8), (const, 0x0, 8) | inferred |
| 196 | 0x713b1c | (unique, 0x100002d1, 8) = ptrsub((unique, 0x100002c1, 8), (const, 0x0, 8)) | (unique, 0x100002d1, 8) | (unique, 0x100002c1, 8), (const, 0x0, 8) | inferred |
| 197 | 0x713b1c | (unique, 0xc200, 8) = ptrsub((unique, 0x100002d1, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002d1, 8), (const, 0x18, 8) | inferred |
| 198 | 0x713b20 | (unique, 0x100002e9, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002e9, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 199 | 0x713b20 | (unique, 0x100002f9, 8) = ptrsub((unique, 0x100002e9, 8), (const, 0x0, 8)) | (unique, 0x100002f9, 8) | (unique, 0x100002e9, 8), (const, 0x0, 8) | inferred |
| 200 | 0x713b20 | (unique, 0x10000309, 8) = ptrsub((unique, 0x100002f9, 8), (const, 0x0, 8)) | (unique, 0x10000309, 8) | (unique, 0x100002f9, 8), (const, 0x0, 8) | inferred |
| 201 | 0x713b20 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000309, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000309, 8), (const, 0x8, 8) | inferred |
| 202 | 0x713b28 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 203 | 0x713b2c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 204 | 0x713b30 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 205 | 0x713b30 | (unique, 0x3b500, 8) = phi((unique, 0x10000743, 8), (unique, 0x1000074b, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000743, 8), (unique, 0x1000074b, 8) | inferred |
| 206 | 0x713b30 | (unique, 0x10000743, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000743, 8) | (unique, 0x23700, 8) | inferred |
| 207 | 0x713b30 | (unique, 0x1000074b, 8) = copy((unique, 0x10000793, 8)) | (unique, 0x1000074b, 8) | (unique, 0x10000793, 8) | inferred |
| 208 | 0x713b30 | (unique, 0x10000793, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000793, 8) | (unique, 0x23700, 8) | inferred |
| 209 | 0x713b34 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100006d3, 8) | exact |
| 210 | 0x713b34 | (unique, 0x10000329, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000329, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 211 | 0x713b34 | (unique, 0x100006bb, 8) = ptrsub((unique, 0x10000329, 8), (const, 0x0, 8)) | (unique, 0x100006bb, 8) | (unique, 0x10000329, 8), (const, 0x0, 8) | inferred |
| 212 | 0x713b34 | (unique, 0x100006d3, 8) = ptrsub((unique, 0x100006bb, 8), (const, 0x0, 8)) | (unique, 0x100006d3, 8) | (unique, 0x100006bb, 8), (const, 0x0, 8) | inferred |
| 213 | 0x713b38 | (register, 0x5000, 4) = float_add((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 214 | 0x713b40 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 215 | 0x713b40 | (unique, 0x10000331, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000331, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 216 | 0x713b40 | (unique, 0x10000341, 8) = ptrsub((unique, 0x10000331, 8), (const, 0x0, 8)) | (unique, 0x10000341, 8) | (unique, 0x10000331, 8), (const, 0x0, 8) | inferred |
| 217 | 0x713b40 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000341, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000341, 8), (const, 0x4, 8) | inferred |
| 218 | 0x713b44 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 219 | 0x713b4c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 220 | 0x713b4c | (unique, 0x10000359, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000359, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 221 | 0x713b4c | (unique, 0x10000369, 8) = ptrsub((unique, 0x10000359, 8), (const, 0x0, 8)) | (unique, 0x10000369, 8) | (unique, 0x10000359, 8), (const, 0x0, 8) | inferred |
| 222 | 0x713b4c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000369, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000369, 8), (const, 0x8, 8) | inferred |
| 223 | 0x713b50 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 224 | 0x713b58 | (ram, 0x32e3c0, 8)((register, 0x8, 8)) |  | (ram, 0x32e3c0, 8), (register, 0x8, 8) | inferred |
| 225 | 0x713b58 | (stack, 0xffffffffffffff90, 4) = indirect((register, 0x5000, 4), (const, 0x146, 4)) | (stack, 0xffffffffffffff90, 4) | (register, 0x5000, 4), (const, 0x146, 4) | inferred |
| 226 | 0x713b58 | (stack, 0xffffffffffffff94, 4) = indirect((register, 0x5000, 4), (const, 0x146, 4)) | (stack, 0xffffffffffffff94, 4) | (register, 0x5000, 4), (const, 0x146, 4) | inferred |
| 227 | 0x713b58 | (stack, 0xffffffffffffff98, 4) = indirect((register, 0x5000, 4), (const, 0x146, 4)) | (stack, 0xffffffffffffff98, 4) | (register, 0x5000, 4), (const, 0x146, 4) | inferred |
| 228 | 0x713b58 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x146, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x146, 4) | inferred |
| 229 | 0x713b58 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x146, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x146, 4) | inferred |
| 230 | 0x713b58 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x146, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x146, 4) | inferred |
| 231 | 0x713b58 | (ram, 0xd9ec20, 4) = indirect((ram, 0xd9ec20, 4), (const, 0x146, 4)) | (ram, 0xd9ec20, 4) | (ram, 0xd9ec20, 4), (const, 0x146, 4) | inferred |
| 232 | 0x713b58 | (ram, 0xd9ec24, 4) = indirect((ram, 0xd9ec24, 4), (const, 0x146, 4)) | (ram, 0xd9ec24, 4) | (ram, 0xd9ec24, 4), (const, 0x146, 4) | inferred |
| 233 | 0x713b5c | *((unique, 0x10000713, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000713, 8), (const, 0x0, 4) | exact |
| 234 | 0x713b5c | (ram, 0xd9ec20, 4) = indirect((ram, 0xd9ec20, 4), (const, 0x149, 4)) | (ram, 0xd9ec20, 4) | (ram, 0xd9ec20, 4), (const, 0x149, 4) | inferred |
| 235 | 0x713b5c | (ram, 0xd9ec24, 4) = indirect((ram, 0xd9ec24, 4), (const, 0x149, 4)) | (ram, 0xd9ec24, 4) | (ram, 0xd9ec24, 4), (const, 0x149, 4) | inferred |
| 236 | 0x713b5c | (unique, 0x100006fb, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100006fb, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 237 | 0x713b5c | (unique, 0x10000703, 8) = ptrsub((unique, 0x100006fb, 8), (const, 0x68, 8)) | (unique, 0x10000703, 8) | (unique, 0x100006fb, 8), (const, 0x68, 8) | inferred |
| 238 | 0x713b5c | (unique, 0x1000070b, 8) = ptrsub((unique, 0x10000703, 8), (const, 0x0, 8)) | (unique, 0x1000070b, 8) | (unique, 0x10000703, 8), (const, 0x0, 8) | inferred |
| 239 | 0x713b5c | (unique, 0x10000713, 8) = ptrsub((unique, 0x1000070b, 8), (const, 0x0, 8)) | (unique, 0x10000713, 8) | (unique, 0x1000070b, 8), (const, 0x0, 8) | inferred |
| 240 | 0x713b5c | (unique, 0x1000071b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000071b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 241 | 0x713b5c | (unique, 0x10000723, 8) = ptrsub((unique, 0x1000071b, 8), (const, 0x68, 8)) | (unique, 0x10000723, 8) | (unique, 0x1000071b, 8), (const, 0x68, 8) | inferred |
| 242 | 0x713b5c | (unique, 0x1000072b, 8) = ptrsub((unique, 0x10000723, 8), (const, 0x0, 8)) | (unique, 0x1000072b, 8) | (unique, 0x10000723, 8), (const, 0x0, 8) | inferred |
| 243 | 0x713b5c | (unique, 0x10000733, 8) = ptrsub((unique, 0x1000072b, 8), (const, 0x4, 8)) | (unique, 0x10000733, 8) | (unique, 0x1000072b, 8), (const, 0x4, 8) | inferred |
| 244 | 0x713b5c | *((unique, 0x10000733, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000733, 8), (const, 0x0, 4) | exact |
| 245 | 0x713b60 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 246 | 0x713b60 | (ram, 0xd9ec20, 4) = indirect((ram, 0xd9ec20, 4), (const, 0x14c, 4)) | (ram, 0xd9ec20, 4) | (ram, 0xd9ec20, 4), (const, 0x14c, 4) | inferred |
| 247 | 0x713b60 | (ram, 0xd9ec24, 4) = indirect((ram, 0xd9ec24, 4), (const, 0x14c, 4)) | (ram, 0xd9ec24, 4) | (ram, 0xd9ec24, 4), (const, 0x14c, 4) | inferred |
| 248 | 0x713b60 | (unique, 0x100003a1, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100003a1, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 249 | 0x713b60 | (unique, 0x100003b1, 8) = ptrsub((unique, 0x100003a1, 8), (const, 0x68, 8)) | (unique, 0x100003b1, 8) | (unique, 0x100003a1, 8), (const, 0x68, 8) | inferred |
| 250 | 0x713b60 | (unique, 0x100003c1, 8) = ptrsub((unique, 0x100003b1, 8), (const, 0x0, 8)) | (unique, 0x100003c1, 8) | (unique, 0x100003b1, 8), (const, 0x0, 8) | inferred |
| 251 | 0x713b60 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003c1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003c1, 8), (const, 0x8, 8) | inferred |
| 252 | 0x713b64 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 253 | 0x713b64 | (unique, 0x100003d9, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100003d9, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 254 | 0x713b64 | (unique, 0x100003e9, 8) = ptrsub((unique, 0x100003d9, 8), (const, 0x0, 8)) | (unique, 0x100003e9, 8) | (unique, 0x100003d9, 8), (const, 0x0, 8) | inferred |
| 255 | 0x713b64 | (unique, 0x100003f9, 8) = ptrsub((unique, 0x100003e9, 8), (const, 0x0, 8)) | (unique, 0x100003f9, 8) | (unique, 0x100003e9, 8), (const, 0x0, 8) | inferred |
| 256 | 0x713b64 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003f9, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003f9, 8), (const, 0x18, 8) | inferred |
| 257 | 0x713b70 | (unique, 0x31600, 1) = int_equal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 258 | 0x713b70 | if ((unique, 0x31600, 1)) goto (ram, 0x713b8c, 1) |  | (ram, 0x713b8c, 1), (unique, 0x31600, 1) | inferred |
| 259 | 0x713b74 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffff90, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff90, 4) | exact |
| 260 | 0x713b74 | (ram, 0xd9ec20, 4) = indirect((ram, 0xd9ec20, 4), (const, 0x15d, 4)) | (ram, 0xd9ec20, 4) | (ram, 0xd9ec20, 4), (const, 0x15d, 4) | inferred |
| 261 | 0x713b74 | (ram, 0xd9ec24, 4) = indirect((ram, 0xd9ec24, 4), (const, 0x15d, 4)) | (ram, 0xd9ec24, 4) | (ram, 0xd9ec24, 4), (const, 0x15d, 4) | inferred |
| 262 | 0x713b74 | (unique, 0xc000, 8) = ptrsub((register, 0x4058, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4058, 8), (const, 0x30, 8) | inferred |
| 263 | 0x713b78 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 264 | 0x713b78 | (unique, 0x10000419, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000419, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 265 | 0x713b78 | (unique, 0x10000429, 8) = ptrsub((unique, 0x10000419, 8), (const, 0x0, 8)) | (unique, 0x10000429, 8) | (unique, 0x10000419, 8), (const, 0x0, 8) | inferred |
| 266 | 0x713b78 | (unique, 0x10000439, 8) = ptrsub((unique, 0x10000429, 8), (const, 0x0, 8)) | (unique, 0x10000439, 8) | (unique, 0x10000429, 8), (const, 0x0, 8) | inferred |
| 267 | 0x713b78 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000439, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000439, 8), (const, 0x18, 8) | inferred |
| 268 | 0x713b7c | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffff94, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff94, 4) | exact |
| 269 | 0x713b7c | (ram, 0xd9ec20, 4) = indirect((ram, 0xd9ec20, 4), (const, 0x161, 4)) | (ram, 0xd9ec20, 4) | (ram, 0xd9ec20, 4), (const, 0x161, 4) | inferred |
| 270 | 0x713b7c | (ram, 0xd9ec24, 4) = indirect((ram, 0xd9ec24, 4), (const, 0x161, 4)) | (ram, 0xd9ec24, 4) | (ram, 0xd9ec24, 4), (const, 0x161, 4) | inferred |
| 271 | 0x713b7c | (unique, 0xc000, 8) = ptrsub((register, 0x4050, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x34, 8) | inferred |
| 272 | 0x713b80 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 273 | 0x713b80 | (unique, 0x10000459, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000459, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 274 | 0x713b80 | (unique, 0x10000469, 8) = ptrsub((unique, 0x10000459, 8), (const, 0x0, 8)) | (unique, 0x10000469, 8) | (unique, 0x10000459, 8), (const, 0x0, 8) | inferred |
| 275 | 0x713b80 | (unique, 0x10000479, 8) = ptrsub((unique, 0x10000469, 8), (const, 0x0, 8)) | (unique, 0x10000479, 8) | (unique, 0x10000469, 8), (const, 0x0, 8) | inferred |
| 276 | 0x713b80 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000479, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000479, 8), (const, 0x18, 8) | inferred |
| 277 | 0x713b84 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffff98, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff98, 4) | exact |
| 278 | 0x713b84 | (ram, 0xd9ec20, 4) = indirect((ram, 0xd9ec20, 4), (const, 0x165, 4)) | (ram, 0xd9ec20, 4) | (ram, 0xd9ec20, 4), (const, 0x165, 4) | inferred |
| 279 | 0x713b84 | (ram, 0xd9ec24, 4) = indirect((ram, 0xd9ec24, 4), (const, 0x165, 4)) | (ram, 0xd9ec24, 4) | (ram, 0xd9ec24, 4), (const, 0x165, 4) | inferred |
| 280 | 0x713b84 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x38, 8) | inferred |
| 281 | 0x713b88 | branch((ram, 0x713b94, 1)) |  | (ram, 0x713b94, 1) | inferred |
| 282 | 0x713b8c | *((unique, 0x100006db, 8)) = (stack, 0xffffffffffffff90, 4) |  | (const, 0x1b1, 4), (unique, 0x100006db, 8), (stack, 0xfffffffffffff... | exact |
| 283 | 0x713b8c | *((unique, 0x73e00, 8)) = (stack, 0xffffffffffffff94, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffff94... | exact |
| 284 | 0x713b8c | (ram, 0xd9ec20, 4) = indirect((ram, 0xd9ec20, 4), (const, 0x1e9, 4)) | (ram, 0xd9ec20, 4) | (ram, 0xd9ec20, 4), (const, 0x1e9, 4) | inferred |
| 285 | 0x713b8c | (ram, 0xd9ec20, 4) = indirect((ram, 0xd9ec20, 4), (const, 0x1eb, 4)) | (ram, 0xd9ec20, 4) | (ram, 0xd9ec20, 4), (const, 0x1eb, 4) | inferred |
| 286 | 0x713b8c | (ram, 0xd9ec24, 4) = indirect((ram, 0xd9ec24, 4), (const, 0x1e9, 4)) | (ram, 0xd9ec24, 4) | (ram, 0xd9ec24, 4), (const, 0x1e9, 4) | inferred |
| 287 | 0x713b8c | (ram, 0xd9ec24, 4) = indirect((ram, 0xd9ec24, 4), (const, 0x1eb, 4)) | (ram, 0xd9ec24, 4) | (ram, 0xd9ec24, 4), (const, 0x1eb, 4) | inferred |
| 288 | 0x713b8c | (unique, 0x10000499, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000499, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 289 | 0x713b8c | (unique, 0x100004a9, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100004a9, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 290 | 0x713b8c | (unique, 0x100004b1, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100004b1, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 291 | 0x713b8c | (unique, 0x100004c1, 8) = ptrsub((unique, 0x10000499, 8), (const, 0x0, 8)) | (unique, 0x100004c1, 8) | (unique, 0x10000499, 8), (const, 0x0, 8) | inferred |
| 292 | 0x713b8c | (unique, 0x100004d1, 8) = ptrsub((unique, 0x100004b1, 8), (const, 0x0, 8)) | (unique, 0x100004d1, 8) | (unique, 0x100004b1, 8), (const, 0x0, 8) | inferred |
| 293 | 0x713b8c | (unique, 0x100004e1, 8) = ptrsub((unique, 0x100004c1, 8), (const, 0x0, 8)) | (unique, 0x100004e1, 8) | (unique, 0x100004c1, 8), (const, 0x0, 8) | inferred |
| 294 | 0x713b8c | (unique, 0x100004f1, 8) = ptrsub((unique, 0x100004d1, 8), (const, 0x0, 8)) | (unique, 0x100004f1, 8) | (unique, 0x100004d1, 8), (const, 0x0, 8) | inferred |
| 295 | 0x713b8c | (unique, 0xef00, 8) = ptrsub((unique, 0x100004e1, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100004e1, 8), (const, 0x8, 8) | inferred |
| 296 | 0x713b8c | (unique, 0x10000509, 8) = ptrsub((unique, 0x100004f1, 8), (const, 0x8, 8)) | (unique, 0x10000509, 8) | (unique, 0x100004f1, 8), (const, 0x8, 8) | inferred |
| 297 | 0x713b8c | (unique, 0x10000519, 8) = ptrsub((unique, 0x10000509, 8), (const, 0x0, 8)) | (unique, 0x10000519, 8) | (unique, 0x10000509, 8), (const, 0x0, 8) | inferred |
| 298 | 0x713b8c | (unique, 0x10000529, 8) = ptrsub((unique, 0x10000519, 8), (const, 0x0, 8)) | (unique, 0x10000529, 8) | (unique, 0x10000519, 8), (const, 0x0, 8) | inferred |
| 299 | 0x713b8c | (unique, 0x73e00, 8) = ptrsub((unique, 0x10000529, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000529, 8), (const, 0x4, 8) | inferred |
| 300 | 0x713b8c | (unique, 0x100006c3, 8) = ptrsub((unique, 0x100004a9, 8), (const, 0x0, 8)) | (unique, 0x100006c3, 8) | (unique, 0x100004a9, 8), (const, 0x0, 8) | inferred |
| 301 | 0x713b8c | (unique, 0x100006db, 8) = ptrsub((unique, 0x100006c3, 8), (const, 0x0, 8)) | (unique, 0x100006db, 8) | (unique, 0x100006c3, 8), (const, 0x0, 8) | inferred |
| 302 | 0x713b90 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffff98, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff98, 4) | exact |
| 303 | 0x713b90 | (ram, 0xd9ec20, 4) = indirect((ram, 0xd9ec20, 4), (const, 0x1ed, 4)) | (ram, 0xd9ec20, 4) | (ram, 0xd9ec20, 4), (const, 0x1ed, 4) | inferred |
| 304 | 0x713b90 | (ram, 0xd9ec24, 4) = indirect((ram, 0xd9ec24, 4), (const, 0x1ed, 4)) | (ram, 0xd9ec24, 4) | (ram, 0xd9ec24, 4), (const, 0x1ed, 4) | inferred |
| 305 | 0x713b90 | (unique, 0x10000541, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000541, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 306 | 0x713b90 | (unique, 0x10000551, 8) = ptrsub((unique, 0x10000541, 8), (const, 0x0, 8)) | (unique, 0x10000551, 8) | (unique, 0x10000541, 8), (const, 0x0, 8) | inferred |
| 307 | 0x713b90 | (unique, 0x10000561, 8) = ptrsub((unique, 0x10000551, 8), (const, 0x0, 8)) | (unique, 0x10000561, 8) | (unique, 0x10000551, 8), (const, 0x0, 8) | inferred |
| 308 | 0x713b90 | (unique, 0x10000571, 8) = ptrsub((unique, 0x10000561, 8), (const, 0x8, 8)) | (unique, 0x10000571, 8) | (unique, 0x10000561, 8), (const, 0x8, 8) | inferred |
| 309 | 0x713b90 | (unique, 0x10000581, 8) = ptrsub((unique, 0x10000571, 8), (const, 0x0, 8)) | (unique, 0x10000581, 8) | (unique, 0x10000571, 8), (const, 0x0, 8) | inferred |
| 310 | 0x713b90 | (unique, 0x10000591, 8) = ptrsub((unique, 0x10000581, 8), (const, 0x0, 8)) | (unique, 0x10000591, 8) | (unique, 0x10000581, 8), (const, 0x0, 8) | inferred |
| 311 | 0x713b90 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000591, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000591, 8), (const, 0x8, 8) | inferred |
| 312 | 0x713b94 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 313 | 0x713b94 | (ram, 0xd9ec20, 4) = phi((ram, 0xd9ec20, 4), (ram, 0xd9ec20, 4)) | (ram, 0xd9ec20, 4) | (ram, 0xd9ec20, 4), (ram, 0xd9ec20, 4) | inferred |
| 314 | 0x713b94 | (ram, 0xd9ec24, 4) = phi((ram, 0xd9ec24, 4), (ram, 0xd9ec24, 4)) | (ram, 0xd9ec24, 4) | (ram, 0xd9ec24, 4), (ram, 0xd9ec24, 4) | inferred |
| 315 | 0x713b94 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 316 | 0x713b98 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 317 | 0x713b98 | (unique, 0x100005b1, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100005b1, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 318 | 0x713b98 | (unique, 0x100005c1, 8) = ptrsub((unique, 0x100005b1, 8), (const, 0x0, 8)) | (unique, 0x100005c1, 8) | (unique, 0x100005b1, 8), (const, 0x0, 8) | inferred |
| 319 | 0x713b98 | (unique, 0x100005d1, 8) = ptrsub((unique, 0x100005c1, 8), (const, 0x0, 8)) | (unique, 0x100005d1, 8) | (unique, 0x100005c1, 8), (const, 0x0, 8) | inferred |
| 320 | 0x713b98 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005d1, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100005d1, 8), (const, 0x18, 8) | inferred |
| 321 | 0x713b9c | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 322 | 0x713b9c | if ((unique, 0x31600, 1)) goto (ram, 0x713bb0, 1) |  | (ram, 0x713bb0, 1), (unique, 0x31600, 1) | inferred |
| 323 | 0x713ba0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 324 | 0x713ba0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 325 | 0x713ba0 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 326 | 0x713ba0 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 327 | 0x713ba4 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 328 | 0x713ba8 | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 329 | 0x713ba8 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x17f, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x17f, 4) | inferred |
| 330 | 0x713ba8 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x17f, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x17f, 4) | inferred |
| 331 | 0x713ba8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x17f, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x17f, 4) | inferred |
| 332 | 0x713ba8 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x17f, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x17f, 4) | inferred |
| 333 | 0x713ba8 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x17f, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x17f, 4) | inferred |
| 334 | 0x713ba8 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x17f, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x17f, 4) | inferred |
| 335 | 0x713ba8 | (ram, 0xd9ec20, 4) = indirect((ram, 0xd9ec20, 4), (const, 0x17f, 4)) | (ram, 0xd9ec20, 4) | (ram, 0xd9ec20, 4), (const, 0x17f, 4) | inferred |
| 336 | 0x713ba8 | (ram, 0xd9ec24, 4) = indirect((ram, 0xd9ec24, 4), (const, 0x17f, 4)) | (ram, 0xd9ec24, 4) | (ram, 0xd9ec24, 4), (const, 0x17f, 4) | inferred |
| 337 | 0x713bac | branch((ram, 0x713bb4, 1)) |  | (ram, 0x713bb4, 1) | inferred |
| 338 | 0x713bb0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 339 | 0x713bb0 | (unique, 0x100005f9, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100005f9, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 340 | 0x713bb0 | (unique, 0x10000609, 8) = ptrsub((unique, 0x100005f9, 8), (const, 0x0, 8)) | (unique, 0x10000609, 8) | (unique, 0x100005f9, 8), (const, 0x0, 8) | inferred |
| 341 | 0x713bb0 | (unique, 0x10000619, 8) = ptrsub((unique, 0x10000609, 8), (const, 0x0, 8)) | (unique, 0x10000619, 8) | (unique, 0x10000609, 8), (const, 0x0, 8) | inferred |
| 342 | 0x713bb0 | (unique, 0x10000629, 8) = ptrsub((unique, 0x10000619, 8), (const, 0x8, 8)) | (unique, 0x10000629, 8) | (unique, 0x10000619, 8), (const, 0x8, 8) | inferred |
| 343 | 0x713bb0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000629, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000629, 8), (const, 0xc, 8) | inferred |
| 344 | 0x713bb4 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 345 | 0x713bb4 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 346 | 0x713bb4 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 347 | 0x713bb4 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 348 | 0x713bb4 | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 349 | 0x713bb4 | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 350 | 0x713bb4 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 351 | 0x713bb4 | (ram, 0xd9ec20, 4) = phi((ram, 0xd9ec20, 4), (ram, 0xd9ec20, 4)) | (ram, 0xd9ec20, 4) | (ram, 0xd9ec20, 4), (ram, 0xd9ec20, 4) | inferred |
| 352 | 0x713bb4 | (ram, 0xd9ec24, 4) = phi((ram, 0xd9ec24, 4), (ram, 0xd9ec24, 4)) | (ram, 0xd9ec24, 4) | (ram, 0xd9ec24, 4), (ram, 0xd9ec24, 4) | inferred |
| 353 | 0x713bb8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 354 | 0x713bb8 | (ram, 0xd9ec20, 4) = indirect((ram, 0xd9ec20, 4), (const, 0x183, 4)) | (ram, 0xd9ec20, 4) | (ram, 0xd9ec20, 4), (const, 0x183, 4) | inferred |
| 355 | 0x713bb8 | (ram, 0xd9ec24, 4) = indirect((ram, 0xd9ec24, 4), (const, 0x183, 4)) | (ram, 0xd9ec24, 4) | (ram, 0xd9ec24, 4), (const, 0x183, 4) | inferred |
| 356 | 0x713bb8 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6c8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6c8, 8) | inferred |
| 357 | 0x713bbc | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 358 | 0x713bbc | (ram, 0xd9ec20, 4) = indirect((ram, 0xd9ec20, 4), (const, 0x185, 4)) | (ram, 0xd9ec20, 4) | (ram, 0xd9ec20, 4), (const, 0x185, 4) | inferred |
| 359 | 0x713bbc | (ram, 0xd9ec24, 4) = indirect((ram, 0xd9ec24, 4), (const, 0x185, 4)) | (ram, 0xd9ec24, 4) | (ram, 0xd9ec24, 4), (const, 0x185, 4) | inferred |
| 360 | 0x713bbc | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6c4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6c4, 8) | inferred |
| 361 | 0x713bc0 | (ram, 0x329130, 8)((register, 0x4008, 8)) |  | (ram, 0x329130, 8), (register, 0x4008, 8) | inferred |
| 362 | 0x713bc0 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x187, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x187, 4) | inferred |
| 363 | 0x713bc0 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x187, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x187, 4) | inferred |
| 364 | 0x713bc0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x187, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x187, 4) | inferred |
| 365 | 0x713bc0 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x187, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x187, 4) | inferred |
| 366 | 0x713bc0 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x187, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x187, 4) | inferred |
| 367 | 0x713bc0 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x187, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x187, 4) | inferred |
| 368 | 0x713bc0 | (ram, 0xd9ec20, 4) = indirect((ram, 0xd9ec20, 4), (const, 0x187, 4)) | (ram, 0xd9ec20, 4) | (ram, 0xd9ec20, 4), (const, 0x187, 4) | inferred |
| 369 | 0x713bc0 | (ram, 0xd9ec24, 4) = indirect((ram, 0xd9ec24, 4), (const, 0x187, 4)) | (ram, 0xd9ec24, 4) | (ram, 0xd9ec24, 4), (const, 0x187, 4) | inferred |
| 370 | 0x713bc4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 371 | 0x713bc4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 372 | 0x713bc8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 373 | 0x713bc8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 374 | 0x713bcc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 375 | 0x713bd0 | (register, 0x4000, 1) = (ram, 0x31cf70, 8)((register, 0x4000, 8), (unique, 0x48f00, 4), (unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x31cf70, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (u... | inferred |
| 376 | 0x713bd0 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x195, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x195, 4) | inferred |
| 377 | 0x713bd0 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x195, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x195, 4) | inferred |
| 378 | 0x713bd0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x195, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x195, 4) | inferred |
| 379 | 0x713bd0 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x195, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x195, 4) | inferred |
| 380 | 0x713bd0 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x195, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x195, 4) | inferred |
| 381 | 0x713bd0 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x195, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x195, 4) | inferred |
| 382 | 0x713bd0 | (ram, 0xd9ec20, 4) = indirect((ram, 0xd9ec20, 4), (const, 0x195, 4)) | (ram, 0xd9ec20, 4) | (ram, 0xd9ec20, 4), (const, 0x195, 4) | inferred |
| 383 | 0x713bd0 | (ram, 0xd9ec24, 4) = indirect((ram, 0xd9ec24, 4), (const, 0x195, 4)) | (ram, 0xd9ec24, 4) | (ram, 0xd9ec24, 4), (const, 0x195, 4) | inferred |
| 384 | 0x713bd4 | if ((unique, 0x10000128, 1)) goto (ram, 0x713bec, 1) |  | (ram, 0x713bec, 1), (unique, 0x10000128, 1) | inferred |
| 385 | 0x713bd4 | (unique, 0x10000128, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000128, 1) | (register, 0x4000, 1) | inferred |
| 386 | 0x713bd8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 387 | 0x713bd8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 388 | 0x713bdc | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 389 | 0x713bdc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 390 | 0x713be8 | (ram, 0x32e1a0, 8)((register, 0x4008, 8), (unique, 0x48f00, 4), (register, 0x4010, 8), (const, 0x1, 1)) |  | (ram, 0x32e1a0, 8), (register, 0x4008, 8), (unique, 0x48f00, 4), (r... | inferred |
| 391 | 0x713be8 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x1a3, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x1a3, 4) | inferred |
| 392 | 0x713be8 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x1a3, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x1a3, 4) | inferred |
| 393 | 0x713be8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x1a3, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x1a3, 4) | inferred |
| 394 | 0x713be8 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x1a3, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x1a3, 4) | inferred |
| 395 | 0x713be8 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x1a3, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x1a3, 4) | inferred |
| 396 | 0x713be8 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1a3, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1a3, 4) | inferred |
| 397 | 0x713be8 | (ram, 0xd9ec20, 4) = indirect((ram, 0xd9ec20, 4), (const, 0x1a3, 4)) | (ram, 0xd9ec20, 4) | (ram, 0xd9ec20, 4), (const, 0x1a3, 4) | inferred |
| 398 | 0x713be8 | (ram, 0xd9ec24, 4) = indirect((ram, 0xd9ec24, 4), (const, 0x1a3, 4)) | (ram, 0xd9ec24, 4) | (ram, 0xd9ec24, 4), (const, 0x1a3, 4) | inferred |
| 399 | 0x713bec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000079b, 8) | exact |
| 400 | 0x713bec | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 401 | 0x713bec | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 402 | 0x713bec | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 403 | 0x713bec | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 404 | 0x713bec | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 405 | 0x713bec | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 406 | 0x713bec | (ram, 0xd9ec20, 4) = phi((ram, 0xd9ec20, 4), (ram, 0xd9ec20, 4)) | (ram, 0xd9ec20, 4) | (ram, 0xd9ec20, 4), (ram, 0xd9ec20, 4) | inferred |
| 407 | 0x713bec | (ram, 0xd9ec24, 4) = phi((ram, 0xd9ec24, 4), (ram, 0xd9ec24, 4)) | (ram, 0xd9ec24, 4) | (ram, 0xd9ec24, 4), (ram, 0xd9ec24, 4) | inferred |
| 408 | 0x713bec | (unique, 0x10000679, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x10000679, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 409 | 0x713bec | (unique, 0xc200, 8) = ptrsub((unique, 0x10000679, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000679, 8), (const, 0x8, 8) | inferred |
| 410 | 0x713bec | (unique, 0x1000079b, 8) = cast((unique, 0xc200, 8)) | (unique, 0x1000079b, 8) | (unique, 0xc200, 8) | inferred |
| 411 | 0x713bfc | (register, 0x4040, 8) = int_or((register, 0x4040, 8), (const, 0x8, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 412 | 0x713c00 | *((unique, 0x100007a3, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x100007a3, 8), (register, 0x4040, 8) | exact |
| 413 | 0x713c00 | (ram, 0xd9ec20, 4) = indirect((ram, 0xd9ec20, 4), (const, 0x1ab, 4)) | (ram, 0xd9ec20, 4) | (ram, 0xd9ec20, 4), (const, 0x1ab, 4) | inferred |
| 414 | 0x713c00 | (ram, 0xd9ec24, 4) = indirect((ram, 0xd9ec24, 4), (const, 0x1ab, 4)) | (ram, 0xd9ec24, 4) | (ram, 0xd9ec24, 4), (const, 0x1ab, 4) | inferred |
| 415 | 0x713c00 | (unique, 0x10000691, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x10000691, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 416 | 0x713c00 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000691, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000691, 8), (const, 0x8, 8) | inferred |
| 417 | 0x713c00 | (unique, 0x100007a3, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100007a3, 8) | (unique, 0xc200, 8) | inferred |
| 418 | 0x713c04 | (ram, 0x31cd70, 8)((register, 0x4008, 8), (const, 0x1, 4)) |  | (ram, 0x31cd70, 8), (register, 0x4008, 8), (const, 0x1, 4) | inferred |
| 419 | 0x713c04 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x1ad, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x1ad, 4) | inferred |
| 420 | 0x713c04 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x1ad, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x1ad, 4) | inferred |
| 421 | 0x713c04 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x1ad, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x1ad, 4) | inferred |
| 422 | 0x713c04 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x1ad, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x1ad, 4) | inferred |
| 423 | 0x713c04 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x1ad, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x1ad, 4) | inferred |
| 424 | 0x713c04 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1ad, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1ad, 4) | inferred |
| 425 | 0x713c04 | (ram, 0xd9ec20, 4) = indirect((ram, 0xd9ec20, 4), (const, 0x1ad, 4)) | (ram, 0xd9ec20, 4) | (ram, 0xd9ec20, 4), (const, 0x1ad, 4) | inferred |
| 426 | 0x713c04 | (ram, 0xd9ec24, 4) = indirect((ram, 0xd9ec24, 4), (const, 0x1ad, 4)) | (ram, 0xd9ec24, 4) | (ram, 0xd9ec24, 4), (const, 0x1ad, 4) | inferred |
| 427 | 0x713c08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100006eb, 8) | exact |
| 428 | 0x713c08 | (unique, 0x100006a9, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100006a9, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 429 | 0x713c08 | (unique, 0x100006cb, 8) = ptrsub((unique, 0x100006a9, 8), (const, 0x0, 8)) | (unique, 0x100006cb, 8) | (unique, 0x100006a9, 8), (const, 0x0, 8) | inferred |
| 430 | 0x713c08 | (unique, 0x100006e3, 8) = ptrsub((unique, 0x100006cb, 8), (const, 0x0, 8)) | (unique, 0x100006e3, 8) | (unique, 0x100006cb, 8), (const, 0x0, 8) | inferred |
| 431 | 0x713c08 | (unique, 0x100006eb, 8) = ptrsub((unique, 0x100006e3, 8), (const, 0x0, 8)) | (unique, 0x100006eb, 8) | (unique, 0x100006e3, 8), (const, 0x0, 8) | inferred |
| 432 | 0x713c0c | *((unique, 0xc000, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | exact |
| 433 | 0x713c0c | (ram, 0xd9ec20, 4) = indirect((ram, 0xd9ec20, 4), (const, 0x1b1, 4)) | (ram, 0xd9ec20, 4) | (ram, 0xd9ec20, 4), (const, 0x1b1, 4) | inferred |
| 434 | 0x713c0c | (ram, 0xd9ec24, 4) = indirect((ram, 0xd9ec24, 4), (const, 0x1b1, 4)) | (ram, 0xd9ec24, 4) | (ram, 0xd9ec24, 4), (const, 0x1b1, 4) | inferred |
| 435 | 0x713c0c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6a4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6a4, 8) | inferred |
| 436 | 0x713c14 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 437 | 0x713c14 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x18, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8), (const, 0x8, 8) | inferred |
| 438 | 0x713c18 | (register, 0x4040, 8)((register, 0x4008, 8)) |  | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 439 | 0x713c18 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x1b7, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x1b7, 4) | inferred |
| 440 | 0x713c18 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x1b7, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x1b7, 4) | inferred |
| 441 | 0x713c18 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x1b7, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x1b7, 4) | inferred |
| 442 | 0x713c18 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x1b7, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x1b7, 4) | inferred |
| 443 | 0x713c18 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x1b7, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x1b7, 4) | inferred |
| 444 | 0x713c18 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1b7, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1b7, 4) | inferred |
| 445 | 0x713c18 | (ram, 0xd9ec20, 4) = indirect((ram, 0xd9ec20, 4), (const, 0x1b7, 4)) | (ram, 0xd9ec20, 4) | (ram, 0xd9ec20, 4), (const, 0x1b7, 4) | inferred |
| 446 | 0x713c18 | (ram, 0xd9ec24, 4) = indirect((ram, 0xd9ec24, 4), (const, 0x1b7, 4)) | (ram, 0xd9ec24, 4) | (ram, 0xd9ec24, 4), (const, 0x1b7, 4) | inferred |
| 447 | 0x713c1c | (ram, 0xd9ec20, 4) = phi((ram, 0xd9ec20, 4), (ram, 0xd9ec20, 4), (ram, 0xd9ec20, 4)) | (ram, 0xd9ec20, 4) | (ram, 0xd9ec20, 4), (ram, 0xd9ec20, 4), (ram, 0xd9ec20, 4) | inferred |
| 448 | 0x713c1c | (ram, 0xd9ec24, 4) = phi((ram, 0xd9ec24, 4), (ram, 0xd9ec24, 4), (ram, 0xd9ec24, 4)) | (ram, 0xd9ec24, 4) | (ram, 0xd9ec24, 4), (ram, 0xd9ec24, 4), (ram, 0xd9ec24, 4) | inferred |
| 449 | 0x713c38 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 450 | 0x713c38 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 451 | 0x713c38 | (ram, 0xd9ec20, 4) = copy((ram, 0xd9ec20, 4)) | (ram, 0xd9ec20, 4) | (ram, 0xd9ec20, 4) | inferred |
| 452 | 0x713c38 | (ram, 0xd9ec24, 4) = copy((ram, 0xd9ec24, 4)) | (ram, 0xd9ec24, 4) | (ram, 0xd9ec24, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -108 | local_6c | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 32 | **Edges:** 47

```mermaid
flowchart TD
    BB0["Block 0\n0x71392c\n0x713954"]
    BB1["Block 1\n0x713958\n0x71395c"]
    BB2["Block 2\n0x713960\n0x713978"]
    BB3["Block 3\n0x7139b8\n0x7139d0"]
    BB4["Block 4\n0x7139d4\n0x7139d4"]
    BB5["Block 5\n0x7139d8\n0x7139e0"]
    BB6["Block 6\n0x7139e4\n0x7139f0"]
    BB7["Block 7\n0x7139f4\n0x7139fc"]
    BB8["Block 8\n0x71397c\n0x713980"]
    BB9["Block 9\n0x713984\n0x713984"]
    BB10["Block 10\n0x713988\n0x713994"]
    BB11["Block 11\n0x713998\n0x7139a0"]
    BB12["Block 12\n0x7139a4\n0x7139b0"]
    BB13["Block 13\n0x713a00\n0x713a18"]
    BB14["Block 14\n0x713a34\n0x713a40"]
    BB15["Block 15\n0x713a44\n0x713a64"]
    BB16["Block 16\n0x713a78\n0x713a88"]
    BB17["Block 17\n0x713a1c\n0x713a30"]
    BB18["Block 18\n0x713a8c\n0x713aec"]
    BB19["Block 19\n0x713aec\n0x713aec"]
    BB20["Block 20\n0x713aec\n0x713b30"]
    BB21["Block 21\n0x713b30\n0x713b30"]
    BB22["Block 22\n0x713b30\n0x713b70"]
    BB23["Block 23\n0x713b8c\n0x713b90"]
    BB24["Block 24\n0x713b74\n0x713b88"]
    BB25["Block 25\n0x713b94\n0x713b9c"]
    BB26["Block 26\n0x713bb0\n0x713bb0"]
    BB27["Block 27\n0x713ba0\n0x713bac"]
    BB28["Block 28\n0x713bb4\n0x713bd4"]
    BB29["Block 29\n0x713bd8\n0x713be8"]
    BB30["Block 30\n0x713bec\n0x713c18"]
    BB31["Block 31\n0x713c1c\n0x713c38"]
    BB0 -->|"branch false"| BB31
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB31
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB13
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB13
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB13
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB10
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB17
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB18
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB31
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x71392c | 0x713954 | 0 | 2 |
| 1 | 0x713958 | 0x71395c | 1 | 2 |
| 2 | 0x713960 | 0x713978 | 1 | 2 |
| 3 | 0x7139b8 | 0x7139d0 | 1 | 2 |
| 4 | 0x7139d4 | 0x7139d4 | 1 | 1 |
| 5 | 0x7139d8 | 0x7139e0 | 2 | 2 |
| 6 | 0x7139e4 | 0x7139f0 | 1 | 2 |
| 7 | 0x7139f4 | 0x7139fc | 1 | 1 |
| 8 | 0x71397c | 0x713980 | 1 | 2 |
| 9 | 0x713984 | 0x713984 | 1 | 1 |
| 10 | 0x713988 | 0x713994 | 2 | 2 |
| 11 | 0x713998 | 0x7139a0 | 1 | 1 |
| 12 | 0x7139a4 | 0x7139b0 | 2 | 2 |
| 13 | 0x713a00 | 0x713a18 | 5 | 2 |
| 14 | 0x713a34 | 0x713a40 | 1 | 2 |
| 15 | 0x713a44 | 0x713a64 | 1 | 1 |
| 16 | 0x713a78 | 0x713a88 | 1 | 1 |
| 17 | 0x713a1c | 0x713a30 | 1 | 1 |
| 18 | 0x713a8c | 0x713aec | 3 | 2 |
| 19 | 0x713aec | 0x713aec | 1 | 1 |
| 20 | 0x713aec | 0x713b30 | 2 | 2 |
| 21 | 0x713b30 | 0x713b30 | 1 | 1 |
| 22 | 0x713b30 | 0x713b70 | 2 | 2 |
| 23 | 0x713b8c | 0x713b90 | 1 | 1 |
| 24 | 0x713b74 | 0x713b88 | 1 | 1 |
| 25 | 0x713b94 | 0x713b9c | 2 | 2 |
| 26 | 0x713bb0 | 0x713bb0 | 1 | 1 |
| 27 | 0x713ba0 | 0x713bac | 1 | 1 |
| 28 | 0x713bb4 | 0x713bd4 | 2 | 2 |
| 29 | 0x713bd8 | 0x713be8 | 1 | 1 |
| 30 | 0x713bec | 0x713c18 | 2 | 1 |
| 31 | 0x713c1c | 0x713c38 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 30 | **Edges:** 43

```mermaid
flowchart TD
    BB0["Block 0\n0x71392c\n0x713957"]
    BB1["Block 1\n0x713958\n0x71395f"]
    BB2["Block 2\n0x713960\n0x71397b"]
    BB3["Block 3\n0x71397c\n0x713983"]
    BB4["Block 4\n0x713984\n0x713987"]
    BB5["Block 5\n0x713988\n0x713997"]
    BB6["Block 6\n0x713998\n0x7139a3"]
    BB7["Block 7\n0x7139a4\n0x7139b3"]
    BB8["Block 8\n0x7139b4\n0x7139b7"]
    BB9["Block 9\n0x7139b8\n0x7139d3"]
    BB10["Block 10\n0x7139d4\n0x7139d7"]
    BB11["Block 11\n0x7139d8\n0x7139e3"]
    BB12["Block 12\n0x7139e4\n0x7139f3"]
    BB13["Block 13\n0x7139f4\n0x7139ff"]
    BB14["Block 14\n0x713a00\n0x713a1b"]
    BB15["Block 15\n0x713a1c\n0x713a33"]
    BB16["Block 16\n0x713a34\n0x713a43"]
    BB17["Block 17\n0x713a44\n0x713a67"]
    BB18["Block 18\n0x713a68\n0x713a77"]
    BB19["Block 19\n0x713a78\n0x713a8b"]
    BB20["Block 20\n0x713a8c\n0x713b73"]
    BB21["Block 21\n0x713b74\n0x713b8b"]
    BB22["Block 22\n0x713b8c\n0x713b93"]
    BB23["Block 23\n0x713b94\n0x713b9f"]
    BB24["Block 24\n0x713ba0\n0x713baf"]
    BB25["Block 25\n0x713bb0\n0x713bb3"]
    BB26["Block 26\n0x713bb4\n0x713bd7"]
    BB27["Block 27\n0x713bd8\n0x713beb"]
    BB28["Block 28\n0x713bec\n0x713c1b"]
    BB29["Block 29\n0x713c1c\n0x713c3b"]
    BB0 -->|"CONDITIONAL JUMP"| BB29
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB29
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB14
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB5
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB14
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB18
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB20
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB23
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB26
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x71392c | 0x713957 | 11 |
| 1 | 0x713958 | 0x71395f | 2 |
| 2 | 0x713960 | 0x71397b | 7 |
| 3 | 0x71397c | 0x713983 | 2 |
| 4 | 0x713984 | 0x713987 | 1 |
| 5 | 0x713988 | 0x713997 | 4 |
| 6 | 0x713998 | 0x7139a3 | 3 |
| 7 | 0x7139a4 | 0x7139b3 | 4 |
| 8 | 0x7139b4 | 0x7139b7 | 1 |
| 9 | 0x7139b8 | 0x7139d3 | 7 |
| 10 | 0x7139d4 | 0x7139d7 | 1 |
| 11 | 0x7139d8 | 0x7139e3 | 3 |
| 12 | 0x7139e4 | 0x7139f3 | 4 |
| 13 | 0x7139f4 | 0x7139ff | 3 |
| 14 | 0x713a00 | 0x713a1b | 7 |
| 15 | 0x713a1c | 0x713a33 | 6 |
| 16 | 0x713a34 | 0x713a43 | 4 |
| 17 | 0x713a44 | 0x713a67 | 9 |
| 18 | 0x713a68 | 0x713a77 | 4 |
| 19 | 0x713a78 | 0x713a8b | 5 |
| 20 | 0x713a8c | 0x713b73 | 58 |
| 21 | 0x713b74 | 0x713b8b | 6 |
| 22 | 0x713b8c | 0x713b93 | 2 |
| 23 | 0x713b94 | 0x713b9f | 3 |
| 24 | 0x713ba0 | 0x713baf | 4 |
| 25 | 0x713bb0 | 0x713bb3 | 1 |
| 26 | 0x713bb4 | 0x713bd7 | 9 |
| 27 | 0x713bd8 | 0x713beb | 5 |
| 28 | 0x713bec | 0x713c1b | 12 |
| 29 | 0x713c1c | 0x713c3b | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 2 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 2 | 13 |
| 13 | 14 |
| 14 | 15 |
| 14 | 16 |
| 13 | 17 |
| 13 | 18 |
| 22 | 23 |
| 22 | 24 |
| 22 | 25 |
| 25 | 26 |
| 25 | 27 |
| 25 | 28 |
| 28 | 29 |
| 28 | 30 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskSimpleCarSetPedSlowDraggedOut * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3288a0, 8) |
| call_arg | callee: (ram, 0x318ee0, 8) |
| call_arg | callee: (ram, 0x326220, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x326170, 8) |
| call_arg | callee: (ram, 0x330530, 8) |
| global_write | addr: (unique, 0x10000763, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x328e90, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x322130, 8) |
| call_arg | callee: (ram, 0x31f900, 8) |
| call_arg | callee: (ram, 0x324b30, 8) |
| call_arg | callee: (ram, 0x327f40, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31cb90, 8) |
| call_arg | callee: (ram, 0x31b700, 8) |
| call_arg | callee: (ram, 0x326bb0, 8) |
| call_arg | callee: (ram, 0x31b400, 8) |
| call_arg | callee: (ram, 0x32e3c0, 8) |
| global_write | addr: (unique, 0x10000713, 8) |
| global_write | addr: (unique, 0x10000733, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100006db, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    ProcessPed["ProcessPed"]
    MakeAbortable_caller["MakeAbortable"]
    MakeAbortable_caller --> ProcessPed
    ComputeDoorFlag_callee["ComputeDoorFlag"]
    ProcessPed -->|"call"| ComputeDoorFlag_callee
    RemovePassenger_callee["RemovePassenger"]
    ProcessPed -->|"call"| RemovePassenger_callee
    RemoveDriver_callee["RemoveDriver"]
    ProcessPed -->|"call"| RemoveDriver_callee
    IsLawEnforcementVehicle_callee["IsLawEnforcementVehicle"]
    ProcessPed -->|"call"| IsLawEnforcementVehicle_callee
    ChangeLawEnforcerState_callee["ChangeLawEnforcerState"]
    ProcessPed -->|"call"| ChangeLawEnforcerState_callee
    IsPlayer_callee["IsPlayer"]
    ProcessPed -->|"call"| IsPlayer_callee
    operator_new_callee["operator_new"]
    ProcessPed -->|"call"| operator_new_callee
    CTaskSimplePlayerOnFoot_callee["CTaskSimplePlayerOnFoot"]
    ProcessPed -->|"call"| CTaskSimplePlayerOnFoot_callee
    operator_new_callee["operator_new"]
    ProcessPed -->|"call"| operator_new_callee
    CTaskSimpleStandStill_callee["CTaskSimpleStandStill"]
    ProcessPed -->|"call"| CTaskSimpleStandStill_callee
    GetWanderTaskByPedType_callee["GetWanderTaskByPedType"]
    ProcessPed -->|"call"| GetWanderTaskByPedType_callee
    SetTask_callee["SetTask"]
    ProcessPed -->|"call"| SetTask_callee
    RestartNonPartialAnims_callee["RestartNonPartialAnims"]
    ProcessPed -->|"call"| RestartNonPartialAnims_callee
    UpdateStatLeavingVehicle_callee["UpdateStatLeavingVehicle"]
    ProcessPed -->|"call"| UpdateStatLeavingVehicle_callee
    ReplaceWeaponWhenExitingVehicle_callee["ReplaceWeaponWhenExitingVehicle"]
    ProcessPed -->|"call"| ReplaceWeaponWhenExitingVehicle_callee
    ComputeAnimDoorOffsets_callee["ComputeAnimDoorOffsets"]
    ProcessPed -->|"call"| ComputeAnimDoorOffsets_callee
    Multiply3x3_callee["Multiply3x3"]
    ProcessPed -->|"call"| Multiply3x3_callee
    FindZCoorForPed_callee["FindZCoorForPed"]
    ProcessPed -->|"call"| FindZCoorForPed_callee
    atan2f_callee["atan2f"]
    ProcessPed -->|"call"| atan2f_callee
    CalculateNewOrientation_callee["CalculateNewOrientation"]
    ProcessPed -->|"call"| CalculateNewOrientation_callee
    IsRoomForPedToLeaveCar_callee["IsRoomForPedToLeaveCar"]
    ProcessPed -->|"call"| IsRoomForPedToLeaveCar_callee
    PositionPedOutOfCollision_callee["PositionPedOutOfCollision"]
    ProcessPed -->|"call"| PositionPedOutOfCollision_callee
    SetPedState_callee["SetPedState"]
    ProcessPed -->|"call"| SetPedState_callee
    None_callee[""]
    ProcessPed --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `MakeAbortable` | `CTaskComplexCarSlowBeDraggedOut` | `0x713d64` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ComputeDoorFlag` | `CCarEnterExit` | `0x3288a0` | `0x713968` | No | Yes | ComputeDoorFlag |
| `RemovePassenger` | `CVehicle` | `0x318ee0` | `0x71399c` | No | Yes | RemovePassenger |
| `RemoveDriver` | `CVehicle` | `0x326220` | `0x7139c0` | No | Yes | RemoveDriver |
| `IsLawEnforcementVehicle` | `CVehicle` | `0x326170` | `0x7139e8` | No | Yes | IsLawEnforcementVehicle |
| `ChangeLawEnforcerState` | `CVehicle` | `0x330530` | `0x7139fc` | No | Yes | ChangeLawEnforcerState |
| `IsPlayer` | `CPed` | `0x328750` | `0x713a14` | No | Yes | IsPlayer |
| `operator_new` | `CTask` | `0x32c460` | `0x713a24` | No | Yes | operator_new |
| `CTaskSimplePlayerOnFoot` | `CTaskSimplePlayerOnFoot` | `0x328e90` | `0x713a2c` | No | Yes | CTaskSimplePlayerOnFoot |
| `operator_new` | `CTask` | `0x32c460` | `0x713a48` | No | Yes | operator_new |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x322130` | `0x713a64` | No | Yes | CTaskSimpleStandStill |
| `GetWanderTaskByPedType` | `CTaskComplexWander` | `0x31f900` | `0x713a7c` | No | Yes | GetWanderTaskByPedType |
| `SetTask` | `CTaskManager` | `0x324b30` | `0x713a90` | No | Yes | SetTask |
| `RestartNonPartialAnims` | `CPed` | `0x327f40` | `0x713a98` | No | Yes | RestartNonPartialAnims |
| `UpdateStatLeavingVehicle` | `CPed` | `0x31cb90` | `0x713aac` | No | Yes | UpdateStatLeavingVehicle |
| `ReplaceWeaponWhenExitingVehicle` | `CPed` | `0x31b700` | `0x713ab4` | No | Yes | ReplaceWeaponWhenExitingVehicle |
| `ComputeAnimDoorOffsets` | `CVehicleAnimGroup` | `0x326bb0` | `0x713af8` | No | Yes | ComputeAnimDoorOffsets |
| `Multiply3x3` | `—` | `0x31b400` | `0x713b14` | No | Yes | Multiply3x3 |
| `FindZCoorForPed` | `CPedPlacement` | `0x32e3c0` | `0x713b58` | No | Yes | FindZCoorForPed |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x713ba8` | No | Yes | atan2f |
| `CalculateNewOrientation` | `CPed` | `0x329130` | `0x713bc0` | No | Yes | CalculateNewOrientation |
| `IsRoomForPedToLeaveCar` | `CCarEnterExit` | `0x31cf70` | `0x713bd0` | No | Yes | IsRoomForPedToLeaveCar |
| `PositionPedOutOfCollision` | `CPed` | `0x32e1a0` | `0x713be8` | No | Yes | PositionPedOutOfCollision |
| `SetPedState` | `CPed` | `0x31cd70` | `0x713c04` | No | Yes | SetPedState |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x713c18` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881328` | — | — | INDIRECTION | No | Yes |
| `0x8f47f0` | — | — | DATA | No | Yes |
| `0x713de8` | CTaskComplexCarSlowBeDraggedOut::MakeAbortable | CTaskComplexCarSlowBeDraggedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x937498` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleCarSetPedSlowDraggedOut`

```mermaid
classDiagram
    class CTaskSimpleCarSetPedSlowDraggedOut {
        CTaskSimple super_CTaskSimple
        CVehicle * m_pTargetVehicle
        int m_iTargetDoor
        CTaskSimpleCarSetPedSlowDraggedOut()
        virtual ~CTaskSimpleCarSetPedSlowDraggedOut()
        virtual ~CTaskSimpleCarSetPedSlowDraggedOut()
        virtual ProcessPed()
        virtual Clone()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937440`
