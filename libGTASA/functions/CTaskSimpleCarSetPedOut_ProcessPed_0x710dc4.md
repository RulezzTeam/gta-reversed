# Function: `ProcessPed`

> **Qualified Name:** `CTaskSimpleCarSetPedOut::ProcessPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x710dc4` |
| **Signature** | `bool ProcessPed(CTaskSimpleCarSetPedOut * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleCarSetPedOut` |
| **Class** | `CTaskSimpleCarSetPedOut` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 182 |
| **Body Range** | `0x710dc4` .. `0x71109b` |

## Function Metadata

**Comment:**

TaskCarAccessories.cpp:4079
DWARF DIE: f2749a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ProcessPed(CTaskSimpleCarSetPedOut * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x710dc4
 * Qualified namespace: CTaskSimpleCarSetPedOut
 * Class / struct (namespace): CTaskSimpleCarSetPedOut
 * Signature: bool ProcessPed(CTaskSimpleCarSetPedOut * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: UpdateStatLeavingVehicle @ 0x31cb90 | CPed
 * CALLEE: PositionPedOutOfCollision @ 0x7126bc | CTaskSimpleCarSetPedOut
 * CALLEE: RemoveCarSitAnim @ 0x323260 | CCarEnterExit
 * CALLEE: RestartNonPartialAnims @ 0x327f40 | CPed
 * CALLEE: ClearGettingOutFlags @ 0x32bf80 | CVehicle
 * CALLEE: RemovePassenger @ 0x318ee0 | CVehicle
 * CALLEE: RemoveDriver @ 0x326220 | CVehicle
 * CALLEE: IsLawEnforcementVehicle @ 0x326170 | CVehicle
 * CALLEE: ChangeLawEnforcerState @ 0x330530 | CVehicle
 * CALLEE: IsPointWithinAnyGarage @ 0x3217e0 | CGarages
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimplePlayerOnFoot @ 0x328e90 | CTaskSimplePlayerOnFoot
 * CALLEE: CTaskSimpleStandStill @ 0x322130 | CTaskSimpleStandStill
 * CALLEE: GetWanderTaskByPedType @ 0x31f900 | CTaskComplexWander
 * CALLEE: SetTask @ 0x324b30 | CTaskManager
 * CALLEE: ReplaceWeaponWhenExitingVehicle @ 0x31b700 | CPed
 * CALLEE: SetPedState @ 0x31cd70 | CPed
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: bool | bool
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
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
 * TYPE: CTaskSimpleCarSetPedOut * | CTaskSimpleCarSetPedOut
 * TYPE: CTaskSimplePlayerOnFoot * | CTaskSimplePlayerOnFoot
 * TYPE: CVehicle * | CVehicle
 * TYPE: CPedIntelligence * | CPedIntelligence
 * TYPE: CMatrix * | CMatrix
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.cpp:4079
   DWARF DIE: f2749a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ProcessPed(CTaskSimpleCarSetPedOut * this, CPed * pPed) */

bool __thiscall CTaskSimpleCarSetPedOut::ProcessPed(CTaskSimpleCarSetPedOut *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  Bool8 BVar2;
  bool bVar3;
  CVehicle *pCVar4;
  CTaskSimplePlayerOnFoot *this_00;
  CMatrix *pCVar5;
  CPedIntelligence *pCVar6;
  RwV3d local_50;
  
                    /* Unresolved local var: bool bAlreadySetMoveState@[???]
                       Unresolved local var: CVector vecNewPosition@[???] */
                    /* Begin: inline void SetUsesCollision(CEntity * this, bool bUsesCollision) */
  (pPed->super_CPhysical).super_CEntity.m_nFlags =
       (CFlags)((ulong)(pPed->super_CPhysical).super_CEntity.m_nFlags | 1);
  *(ulong *)&pPed->m_nPedFlags = *(ulong *)&pPed->m_nPedFlags & 0xfffffffffffffeff;
  CPed::UpdateStatLeavingVehicle(pPed);
  if (this->m_bKnockedOffBike == false) {
    PositionPedOutOfCollision(pPed,(CVehicle *)0x0,this->m_iTargetDoor);
  }
  CCarEnterExit::RemoveCarSitAnim(pPed);
  CPed::RestartNonPartialAnims(pPed);
  if (((this->m_bKnockedOffBike == false) && (this->m_bFallingOutOfCar == false)) &&
     (this->m_pTargetVehicle->m_vehicleType != 5)) {
                    /* Begin: inline void SetMoveSpeed(CPhysical * this, CVector * vecMoveSpeed) */
    (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x = 0.0;
    (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y = 0.0;
    (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z = 0.0;
  }
  if (pPed->m_pMyVehicle != (CVehicle *)0x0) {
                    /* Begin: lexical_block_3
                       Unresolved local var: CVector TempoVect@[???] */
    if (this->m_nDoorFlagsToClear != '\0') {
      CVehicle::ClearGettingOutFlags(this->m_pTargetVehicle,this->m_nDoorFlagsToClear);
    }
    if (this->m_nNumGettingInToClear != '\0') {
      this->m_pTargetVehicle->m_nNumGettingIn =
           this->m_pTargetVehicle->m_nNumGettingIn - this->m_nNumGettingInToClear;
    }
    pCVar4 = pPed->m_pMyVehicle;
    if (pCVar4->pDriver == pPed) {
      CVehicle::RemoveDriver(pCVar4,this->m_bSwitchOffEngine == false);
                    /* Begin: inline void SetStatus(CEntity * this, int32 nStatus) */
      (pPed->m_pMyVehicle->super_CPhysical).super_CEntity.m_info =
           (CEntityInfo)
           ((byte)(pPed->m_pMyVehicle->super_CPhysical).super_CEntity.m_info & 7 | 0x20);
      if (pPed->m_pMyVehicle->m_eDoorLockState == CARLOCK_LOCKED_INITIALLY) {
        pPed->m_pMyVehicle->m_eDoorLockState = CARLOCK_UNLOCKED;
      }
      if ((pPed->m_nPedType == 6) &&
         (BVar2 = CVehicle::IsLawEnforcementVehicle(pPed->m_pMyVehicle), BVar2 != '\0')) {
        CVehicle::ChangeLawEnforcerState(pPed->m_pMyVehicle,'\0');
      }
    }
    else {
      CVehicle::RemovePassenger(pCVar4,pPed);
    }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar5 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar5 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar5->tx;
    }
    local_50.z = (pCVar1->m_translate).super_RwV3d.z;
    local_50.x = (pCVar1->m_translate).super_RwV3d.x;
    local_50.y = (pCVar1->m_translate).super_RwV3d.y;
    bVar3 = CGarages::IsPointWithinAnyGarage((CVector *)&local_50);
    if (bVar3) {
      pPed->m_pMyVehicle->field_0x61a = pPed->m_pMyVehicle->field_0x61a & 0xe7;
      pPed->m_pMyVehicle->m_nVehicleFlags =
           (CVehicleFlags)((ulong)pPed->m_pMyVehicle->m_nVehicleFlags & 0xffffffffffffffbf);
    }
  }
  if (((this->m_bFallingOutOfCar == false) && (this->m_bKnockedOffBike == false)) &&
     ((pCVar4 = pPed->m_pMyVehicle, pCVar4 != (CVehicle *)0x0 &&
      (((pCVar4->m_baseVehicleType == 9 &&
        (ABS((pCVar4->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x) < 0.1)) &&
       (ABS((pCVar4->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y) < 0.1)))))) {
    *(byte *)&pCVar4[1].super_CPhysical.m_vecAverageTurnSpeed.super_RwV3d.y =
         *(byte *)&pCVar4[1].super_CPhysical.m_vecAverageTurnSpeed.super_RwV3d.y | 0x10;
  }
  bVar3 = CPed::IsPlayer(pPed);
  if (bVar3) {
    pCVar6 = pPed->m_pPedIntelligence;
    this_00 = CTask::operator_new(0x48);
    CTaskSimplePlayerOnFoot::CTaskSimplePlayerOnFoot(this_00);
  }
  else {
    pCVar6 = pPed->m_pPedIntelligence;
    if (pPed->CharCreatedBy == '\x02') {
      this_00 = CTask::operator_new(0x28);
      CTaskSimpleStandStill::CTaskSimpleStandStill
                ((CTaskSimpleStandStill *)this_00,999999,true,false,8.0);
    }
    else {
      this_00 = (CTaskSimplePlayerOnFoot *)CTaskComplexWander::GetWanderTaskByPedType(pPed);
                    /* Begin: inline void AddTaskDefault(CPedIntelligence * this, CTask * pTask,
                       bool bForce) */
    }
  }
                    /* Begin: inline void AddTaskDefault(CPedIntelligence * this, CTask * pTask,
                       bool bForce) */
  CTaskManager::SetTask(&pCVar6->m_taskManager,(CTask *)this_00,4,false);
  CPed::ReplaceWeaponWhenExitingVehicle(pPed);
  *(ulong *)&(pPed->m_nPedFlags).field_0x8 = *(ulong *)&(pPed->m_nPedFlags).field_0x8 | 8;
  CPed::SetPedState(pPed,PED_IDLE);
  if ((this->m_pTargetVehicle != (CVehicle *)0x0) &&
     (((byte)(this->m_pTargetVehicle->super_CPhysical).m_nPhysicalFlags.field_0x3 >> 3 & 1) != 0)) {
    (pPed->super_CPhysical).m_nPhysicalFlags =
         (CPhysicalFlags)((uint)(pPed->super_CPhysical).m_nPhysicalFlags | 0x8000000);
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x710dc4` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x710de0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x710de0` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x710de0` | **PTRSUB** | `(unique, 0x100003ab, 8)` | `(unique, 0x10000123, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x710de0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003ab, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x710de4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x710df0` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x100005f3, 8), (const, 0x1, 8)` | Bitwise OR |
| 7 | `0x710df0` | **CAST** | `(unique, 0x100005f3, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 8 | `0x710df4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100005fb, 8)` | Store value to memory address |
| 9 | `0x710df4` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x710df4` | **PTRSUB** | `(unique, 0x100003bb, 8)` | `(unique, 0x1000013b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x710df4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003bb, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x710df4` | **CAST** | `(unique, 0x100005fb, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 13 | `0x710df8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000603, 8)` | Load value from memory address |
| 14 | `0x710df8` | **CAST** | `(unique, 0x10000603, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 15 | `0x710dfc` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffeff, 8)` | Bitwise AND |
| 16 | `0x710e00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000060b, 8), (register, 0x4040, 8)` | Store value to memory address |
| 17 | `0x710e00` | **CAST** | `(unique, 0x1000060b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 18 | `0x710e04` | **CALL** | `` | `(ram, 0x31cb90, 8), (register, 0x4008, 8)` | Direct function call |
| 19 | `0x710e04` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x710e04` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x710e08` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 22 | `0x710e08` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1f, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x710e0c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 24 | `0x710e0c` | **CBRANCH** | `` | `(ram, 0x710e20, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 25 | `0x710e10` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 26 | `0x710e10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x710e1c` | **CALL** | `` | `(ram, 0x7126bc, 8), (register, 0x4008, 8), (const, 0x0, 8), (unique, ...` | Direct function call |
| 28 | `0x710e1c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x710e1c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x710e20` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x710e20` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x710e24` | **CALL** | `` | `(ram, 0x323260, 8), (register, 0x4008, 8)` | Direct function call |
| 33 | `0x710e24` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x710e24` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x710e2c` | **CALL** | `` | `(ram, 0x327f40, 8), (register, 0x4008, 8)` | Direct function call |
| 36 | `0x710e2c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x710e2c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x710e30` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 39 | `0x710e30` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1f, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x710e34` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 41 | `0x710e34` | **CBRANCH** | `` | `(ram, 0x710e58, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 42 | `0x710e38` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 43 | `0x710e38` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x710e3c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 45 | `0x710e3c` | **CBRANCH** | `` | `(ram, 0x710e58, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 46 | `0x710e40` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 47 | `0x710e40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x710e44` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 49 | `0x710e44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x710e48` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 51 | `0x710e4c` | **CBRANCH** | `` | `(ram, 0x710e58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 52 | `0x710e50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003cb, 8), (const, 0x0, 4)` | Store value to memory address |
| 53 | `0x710e50` | **PTRSUB** | `(unique, 0x1000017b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x710e50` | **PTRSUB** | `(unique, 0x1000018b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x710e50` | **PTRSUB** | `(unique, 0x100003cb, 8)` | `(unique, 0x1000018b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x710e50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000017b, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x710e54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000058b, 8), (const, 0x0, 4)` | Store value to memory address |
| 58 | `0x710e54` | **PTRSUB** | `(unique, 0x10000573, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x710e54` | **PTRSUB** | `(unique, 0x1000057b, 8)` | `(unique, 0x10000573, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x710e54` | **PTRSUB** | `(unique, 0x10000583, 8)` | `(unique, 0x1000057b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x710e54` | **PTRSUB** | `(unique, 0x1000058b, 8)` | `(unique, 0x10000583, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x710e54` | **PTRSUB** | `(unique, 0x10000593, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x710e54` | **PTRSUB** | `(unique, 0x1000059b, 8)` | `(unique, 0x10000593, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x710e54` | **PTRSUB** | `(unique, 0x100005a3, 8)` | `(unique, 0x1000059b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x710e54` | **PTRSUB** | `(unique, 0x100005ab, 8)` | `(unique, 0x100005a3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x710e54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005ab, 8), (const, 0x0, 4)` | Store value to memory address |
| 67 | `0x710e58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 68 | `0x710e58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x710e5c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 70 | `0x710e5c` | **CBRANCH** | `` | `(ram, 0x710f5c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 71 | `0x710e60` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 72 | `0x710e60` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x710e64` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 74 | `0x710e64` | **CBRANCH** | `` | `(ram, 0x710e70, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 75 | `0x710e68` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 76 | `0x710e68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x710e6c` | **CALL** | `` | `(ram, 0x32bf80, 8), (register, 0x4000, 8), (unique, 0x4a100, 1)` | Direct function call |
| 78 | `0x710e70` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 79 | `0x710e70` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x21, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x710e74` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 81 | `0x710e74` | **CBRANCH** | `` | `(ram, 0x710e88, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 82 | `0x710e78` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 83 | `0x710e78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x710e7c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 85 | `0x710e7c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x5e9, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x710e80` | **INT_SUB** | `(unique, 0x74700, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Integer subtraction |
| 87 | `0x710e84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 88 | `0x710e84` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x5e9, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x710e88` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 90 | `0x710e88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x710e8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 92 | `0x710e8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x710e90` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 94 | `0x710e94` | **CBRANCH** | `` | `(ram, 0x710ea4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 95 | `0x710e9c` | **CALL** | `` | `(ram, 0x318ee0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 96 | `0x710ea0` | **BRANCH** | `` | `(ram, 0x710f08, 1)` | Unconditional jump to target address |
| 97 | `0x710ea4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 98 | `0x710ea4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x710ea8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 100 | `0x710eb0` | **CALL** | `` | `(ram, 0x326220, 8), (register, 0x4000, 8), (register, 0x108, 1)` | Direct function call |
| 101 | `0x710eb4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 102 | `0x710eb4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x710ebc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 104 | `0x710ebc` | **PTRSUB** | `(unique, 0x100001fb, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x710ebc` | **PTRSUB** | `(unique, 0x100003eb, 8)` | `(unique, 0x100001fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x710ebc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003eb, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x710ec0` | **INT_AND** | `(unique, 0x100000f0, 1)` | `(unique, 0x10000613, 1), (const, 0x7, 1)` | Bitwise AND |
| 108 | `0x710ec0` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x100000f0, 1), (const, 0x20, 1)` | Bitwise OR |
| 109 | `0x710ec0` | **CAST** | `(unique, 0x10000613, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 110 | `0x710ec4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000614, 1)` | Store value to memory address |
| 111 | `0x710ec4` | **PTRSUB** | `(unique, 0x1000020b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x710ec4` | **PTRSUB** | `(unique, 0x100003fb, 8)` | `(unique, 0x1000020b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x710ec4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003fb, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x710ec4` | **CAST** | `(unique, 0x10000614, 1)` | `(unique, 0x74700, 1)` | Type cast without changing bit representation |
| 115 | `0x710ec8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 116 | `0x710ec8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x710ecc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 118 | `0x710ecc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x684, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x710ed0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 120 | `0x710ed4` | **CBRANCH** | `` | `(ram, 0x710ee0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 121 | `0x710edc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 122 | `0x710edc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x684, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x710ee0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 124 | `0x710ee0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x710ee4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 126 | `0x710ee8` | **CBRANCH** | `` | `(ram, 0x710f08, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 127 | `0x710eec` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 128 | `0x710eec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x710ef0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326170, 8), (register, 0x4000, 8)` | Direct function call |
| 130 | `0x710ef8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 131 | `0x710ef8` | **CBRANCH** | `` | `(ram, 0x710f08, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 132 | `0x710efc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 133 | `0x710efc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x710f04` | **CALL** | `` | `(ram, 0x330530, 8), (register, 0x4000, 8), (const, 0x0, 1)` | Direct function call |
| 135 | `0x710f08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 136 | `0x710f08` | **PTRSUB** | `(unique, 0x1000024b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x710f08` | **PTRSUB** | `(unique, 0x1000040b, 8)` | `(unique, 0x1000024b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x710f08` | **PTRSUB** | `(unique, 0x100004e3, 8)` | `(unique, 0x1000040b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x710f08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004e3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x710f0c` | **PTRSUB** | `(unique, 0x1000025b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x710f0c` | **PTRSUB** | `(unique, 0x1000041b, 8)` | `(unique, 0x1000025b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x710f0c` | **PTRSUB** | `(unique, 0x100004f3, 8)` | `(unique, 0x1000041b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x710f0c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004f3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x710f14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x710f18` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 146 | `0x710f1c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 147 | `0x710f1c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100005e3, 8), (unique, 0x100005eb, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x710f1c` | **COPY** | `(unique, 0x100005e3, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 149 | `0x710f1c` | **COPY** | `(unique, 0x100005eb, 8)` | `(unique, 0x10000615, 8)` | Direct copy/assignment of a value |
| 150 | `0x710f1c` | **CAST** | `(unique, 0x10000615, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 151 | `0x710f20` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 152 | `0x710f20` | **PTRSUB** | `(unique, 0x10000273, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x710f20` | **PTRSUB** | `(unique, 0x1000042b, 8)` | `(unique, 0x10000273, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x710f20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000042b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x710f28` | **PTRSUB** | `(unique, 0x100005b3, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x710f28` | **PTRSUB** | `(unique, 0x100005bb, 8)` | `(unique, 0x100005b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x710f28` | **PTRSUB** | `(unique, 0x100005c3, 8)` | `(unique, 0x100005bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x710f28` | **PTRSUB** | `(unique, 0x100005cb, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x710f28` | **PTRSUB** | `(unique, 0x100005d3, 8)` | `(unique, 0x100005cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x710f28` | **PTRSUB** | `(unique, 0x100005db, 8)` | `(unique, 0x100005d3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x710f28` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 162 | `0x710f28` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x100005c3, 8)` | Load value from memory address |
| 163 | `0x710f28` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x100005db, 8)` | Load value from memory address |
| 164 | `0x710f30` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3217e0, 8), (unique, 0x1000061d, 8)` | Direct function call |
| 165 | `0x710f30` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(register, 0x4040, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x710f30` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x48f00, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x710f30` | **CAST** | `(unique, 0x1000061d, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 168 | `0x710f34` | **CBRANCH** | `` | `(ram, 0x710f5c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 169 | `0x710f38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 170 | `0x710f38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x710f40` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 172 | `0x710f40` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x61a, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x710f44` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (const, 0xe7, 1)` | Bitwise AND |
| 174 | `0x710f48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1)` | Store value to memory address |
| 175 | `0x710f48` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x61a, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x710f4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 177 | `0x710f4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x710f50` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 179 | `0x710f50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x710f54` | **INT_AND** | `(register, 0x4048, 8)` | `(unique, 0x10000625, 8), (const, 0xffffffffffffffbf, 8)` | Bitwise AND |
| 181 | `0x710f54` | **CAST** | `(unique, 0x10000625, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 182 | `0x710f58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000062d, 8)` | Store value to memory address |
| 183 | `0x710f58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x710f58` | **CAST** | `(unique, 0x1000062d, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 185 | `0x710f5c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 186 | `0x710f5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x710f5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x710f5c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x710f60` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 190 | `0x710f60` | **CBRANCH** | `` | `(ram, 0x710f6c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 191 | `0x710f64` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 192 | `0x710f64` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1f, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x710f68` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 194 | `0x710f68` | **CBRANCH** | `` | `(ram, 0x711048, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 195 | `0x710f70` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 196 | `0x710f70` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x710f70` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x710f74` | **CBRANCH** | `` | `(ram, 0x710f90, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 199 | `0x710f78` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 200 | `0x710f78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x710f80` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x48, 8)` | Direct function call |
| 202 | `0x710f80` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x710f80` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x710f88` | **CALL** | `` | `(ram, 0x328e90, 8), (register, 0x4000, 8)` | Direct function call |
| 205 | `0x710f88` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x710f88` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x710f8c` | **BRANCH** | `` | `(ram, 0x710fc4, 1)` | Unconditional jump to target address |
| 208 | `0x710f90` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 209 | `0x710f90` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x710f94` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 211 | `0x710f94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x710f98` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 213 | `0x710f9c` | **CBRANCH** | `` | `(ram, 0x710fd4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 214 | `0x710fa4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 215 | `0x710fa4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x710fa4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x710fc0` | **CALL** | `` | `(ram, 0x322130, 8), (unique, 0x1000064d, 8), (const, 0xf423f, 4), (co...` | Direct function call |
| 218 | `0x710fc0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x710fc0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x710fc0` | **CAST** | `(unique, 0x1000064d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 221 | `0x710fc4` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x40b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x710fd8` | **CALL** | `(unique, 0x10000645, 8)` | `(ram, 0x31f900, 8), (register, 0x4008, 8)` | Direct function call |
| 223 | `0x710fd8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x710fd8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x710fd8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000645, 8)` | Type cast without changing bit representation |
| 226 | `0x710fe8` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x710fe8` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x710fe8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x710fe8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x710fec` | **CALL** | `` | `(ram, 0x324b30, 8), (register, 0x4000, 8), (unique, 0x10000655, 8), (...` | Direct function call |
| 231 | `0x710fec` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x710fec` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x710fec` | **CAST** | `(unique, 0x10000655, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 234 | `0x710ff4` | **CALL** | `` | `(ram, 0x31b700, 8), (register, 0x4008, 8)` | Direct function call |
| 235 | `0x710ff4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x710ff4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x710ff8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000065d, 8)` | Load value from memory address |
| 238 | `0x710ff8` | **PTRSUB** | `(unique, 0x100002eb, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x710ff8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002eb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x710ff8` | **CAST** | `(unique, 0x1000065d, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 241 | `0x711004` | **INT_OR** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Bitwise OR |
| 242 | `0x711008` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000665, 8), (register, 0x4040, 8)` | Store value to memory address |
| 243 | `0x711008` | **PTRSUB** | `(unique, 0x100002fb, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x711008` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002fb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x711008` | **CAST** | `(unique, 0x10000665, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 246 | `0x71100c` | **CALL** | `` | `(ram, 0x31cd70, 8), (register, 0x4008, 8), (const, 0x1, 4)` | Direct function call |
| 247 | `0x71100c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x71100c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x711010` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 250 | `0x711010` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x711014` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 252 | `0x711014` | **CBRANCH** | `` | `(ram, 0x71102c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 253 | `0x711018` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 254 | `0x711018` | **PTRSUB** | `(unique, 0x10000313, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x711018` | **PTRSUB** | `(unique, 0x10000453, 8)` | `(unique, 0x10000313, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x711018` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000453, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x71101c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000ea, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 258 | `0x71101c` | **CBRANCH** | `` | `(ram, 0x71102c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 259 | `0x71101c` | **INT_RIGHT** | `(unique, 0x100000e9, 1)` | `(unique, 0x1000066d, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 260 | `0x71101c` | **INT_AND** | `(unique, 0x100000ea, 1)` | `(unique, 0x100000e9, 1), (const, 0x1, 1)` | Bitwise AND |
| 261 | `0x71101c` | **CAST** | `(unique, 0x1000066d, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 262 | `0x711020` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 263 | `0x711020` | **PTRSUB** | `(unique, 0x10000323, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x711020` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000323, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x711024` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x1000066e, 4), (const, 0x8000000, 4)` | Bitwise OR |
| 266 | `0x711024` | **CAST** | `(unique, 0x1000066e, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 267 | `0x711028` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000672, 4)` | Store value to memory address |
| 268 | `0x711028` | **PTRSUB** | `(unique, 0x10000333, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x711028` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000333, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x711028` | **CAST** | `(unique, 0x10000672, 4)` | `(unique, 0x59b00, 4)` | Type cast without changing bit representation |
| 271 | `0x711044` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 272 | `0x711044` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 273 | `0x711048` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 274 | `0x711048` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x71104c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 276 | `0x71104c` | **CBRANCH** | `` | `(ram, 0x710f6c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 277 | `0x711050` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 278 | `0x711050` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x711054` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 280 | `0x711058` | **CBRANCH** | `` | `(ram, 0x710f6c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 281 | `0x71105c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000473, 8)` | Load value from memory address |
| 282 | `0x71105c` | **PTRSUB** | `(unique, 0x10000353, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x71105c` | **PTRSUB** | `(unique, 0x10000363, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x71105c` | **PTRSUB** | `(unique, 0x10000473, 8)` | `(unique, 0x10000363, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x71105c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000353, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x711068` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 287 | `0x711070` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x3dcccccd, 4)` | Floating-point less-than |
| 288 | `0x711074` | **CBRANCH** | `` | `(ram, 0x710f6c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 289 | `0x711078` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 290 | `0x711078` | **PTRSUB** | `(unique, 0x1000036b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x711078` | **PTRSUB** | `(unique, 0x10000483, 8)` | `(unique, 0x1000036b, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x711078` | **PTRSUB** | `(unique, 0x10000513, 8)` | `(unique, 0x10000483, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x711078` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000513, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x71107c` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 295 | `0x711084` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x3dcccccd, 4)` | Floating-point less-than |
| 296 | `0x711088` | **CBRANCH** | `` | `(ram, 0x710f6c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 297 | `0x71108c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000635, 8)` | Load value from memory address |
| 298 | `0x71108c` | **PTRADD** | `(unique, 0x1000037b, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 299 | `0x71108c` | **PTRSUB** | `(unique, 0x10000383, 8)` | `(unique, 0x1000037b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x71108c` | **PTRSUB** | `(unique, 0x10000493, 8)` | `(unique, 0x10000383, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x71108c` | **PTRSUB** | `(unique, 0x10000523, 8)` | `(unique, 0x10000493, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x71108c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000523, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x71108c` | **CAST** | `(unique, 0x10000635, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 304 | `0x711090` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x10, 1)` | Bitwise OR |
| 305 | `0x711094` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000063d, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 306 | `0x711094` | **PTRADD** | `(unique, 0x10000393, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 307 | `0x711094` | **PTRSUB** | `(unique, 0x1000039b, 8)` | `(unique, 0x10000393, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x711094` | **PTRSUB** | `(unique, 0x100004a3, 8)` | `(unique, 0x1000039b, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x711094` | **PTRSUB** | `(unique, 0x10000533, 8)` | `(unique, 0x100004a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x711094` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000533, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x711094` | **CAST** | `(unique, 0x1000063d, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 312 | `0x711098` | **BRANCH** | `` | `(ram, 0x710f6c, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_OR | Bitwise OR |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SUB | Integer subtraction |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| PIECE | Concatenate two values into a larger one |
| INT_RIGHT | Unsigned (logical) right bit shift |
| RETURN | Return from current function |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_LESS | Floating-point less-than |
| PTRADD | Pointer arithmetic with element-size scaling |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 663 | 1911 | 1248 |
| pCVar1 | (unique, 0x100005e3, 8) | ? | — | 663 | 1917 | 1254 |
| pCVar1 | (unique, 0x100005eb, 8) | ? | — | 663 | 1918 | 1255 |
| bVar3 | (register, 0x4000, 1) | ? | — | 188 | 193 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 224 | 229 | 5 |
| BVar2 | (register, 0x4000, 1) | ? | — | 524 | 527 | 3 |
| local_50 | (register, 0x4040, 8) | ? | — | 1516 | 1914 | 398 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1507 | 1507 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1507 | 1531 | 24 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1508 | 1531 | 23 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1509 | 1531 | 22 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1509 | 1510 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1510 | 1527 | 17 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1516 | 1527 | 11 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1517 | 1527 | 10 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1517 | 1521 | 4 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1521 | 1522 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1522 | 1529 | 7 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1519 | 1520 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1520 | 1529 | 9 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1518 | 1529 | 11 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1523 | 1529 | 6 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1523 | 1524 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1524 | 1525 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1525 | 1525 | 0 |
| pPed | (register, 0x4008, 8) | ? | — | 49 | 1903 | 1854 |
| this | (register, 0x4000, 8) | ? | — | 1766 | 1822 | 56 |
| this_00 | (register, 0x4000, 8) | ? | — | 1008 | 1931 | 923 |
| this_00 | (register, 0x4000, 8) | ? | — | 234 | 1008 | 774 |
| this_00 | (register, 0x4000, 8) | ? | — | 333 | 1932 | 1599 |
| this_00 | (register, 0x4008, 8) | ? | — | 1008 | 1933 | 925 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 130 | 1785 | 1655 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 362 | 1839 | 1477 |
| pCVar6 | (register, 0x40b8, 8) | ? | — | 1506 | 1817 | 311 |
| pCVar6 | (register, 0x40b8, 8) | ? | — | 318 | 1506 | 1188 |
| pCVar6 | (register, 0x40b8, 8) | ? | — | 231 | 1506 | 1275 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 148 | 1802 | 1654 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskSimpleCarSetPedOut * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| BVar2 | typedef Bool8 uchar | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x710f1c | PTRSUB@0x710f20, PTRSUB@0x710f28, PTRSUB@0x710f28 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x710e20 | INDIRECT@0x710e24 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x710f5c | INDIRECT@0x710f70 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x710fe8 | INDIRECT@0x710fec |
| this_00 | (register, 0x4008, 8) | 0x710fe8 | CAST@0x710fec |
| pCVar6 | (register, 0x40b8, 8) | 0x710fe8 | PTRSUB@0x710fc4 |

### SSA Def-Use Graph

Nodes: 37 | Edges: 133

## Decompiler AST

Nodes: 665 | Edges: 664

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x710dc4 | — |
| block_1 | BlockNode | B1 | 0x710e10 | — |
| block_2 | BlockNode | B2 | 0x710e20 | — |
| block_3 | BlockNode | B3 | 0x710e38 | — |
| block_4 | BlockNode | B4 | 0x710e40 | — |
| block_5 | BlockNode | B5 | 0x710e50 | — |
| block_6 | BlockNode | B6 | 0x710e58 | — |
| block_7 | BlockNode | B7 | 0x710e60 | — |
| block_8 | BlockNode | B8 | 0x710e68 | — |
| block_9 | BlockNode | B9 | 0x710e70 | — |
| block_10 | BlockNode | B10 | 0x710e78 | — |
| block_11 | BlockNode | B11 | 0x710e88 | — |
| block_12 | BlockNode | B12 | 0x710ea4 | — |
| block_13 | BlockNode | B13 | 0x710ed8 | — |
| block_14 | BlockNode | B14 | 0x710ee0 | — |
| block_15 | BlockNode | B15 | 0x710eec | — |
| block_16 | BlockNode | B16 | 0x710efc | — |
| block_17 | BlockNode | B17 | 0x710e98 | — |
| block_18 | BlockNode | B18 | 0x710f08 | — |
| block_19 | BlockNode | B19 | 0x710f1c | — |
| block_20 | BlockNode | B20 | 0x710f1c | — |
| block_21 | BlockNode | B21 | 0x710f38 | — |
| block_22 | BlockNode | B22 | 0x710f5c | — |
| block_23 | BlockNode | B23 | 0x710f64 | — |
| block_24 | BlockNode | B24 | 0x711048 | — |
| block_25 | BlockNode | B25 | 0x711050 | — |
| block_26 | BlockNode | B26 | 0x71105c | — |
| block_27 | BlockNode | B27 | 0x711078 | — |
| block_28 | BlockNode | B28 | 0x71108c | — |
| block_29 | BlockNode | B29 | 0x710f6c | — |
| block_30 | BlockNode | B30 | 0x710f90 | — |
| block_31 | BlockNode | B31 | 0x710fd4 | — |
| block_32 | BlockNode | B32 | 0x710fa0 | — |
| block_33 | BlockNode | B33 | 0x710f78 | — |
| block_34 | BlockNode | B34 | 0x710fe8 | — |
| block_35 | BlockNode | B35 | 0x711018 | — |
| block_36 | BlockNode | B36 | 0x711020 | — |
| block_37 | BlockNode | B37 | 0x71102c | — |
| stmt_0 | StmtNode | assignment | 0x710dc4 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x710de0 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x710de0 | 2 |
| expr_5 | ExprNode | (unique, 0x10000123, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x710de0 | 3 |
| expr_7 | ExprNode | (unique, 0x100003ab, 8) (unique, 0x10000123, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x710de0 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003ab, 8), (const, 0x28, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x710de4 | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x710df0 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (unique, 0x100005f3, 8), (const, 0x1, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x710df0 | 7 |
| expr_15 | ExprNode | (unique, 0x100005f3, 8) (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | store | 0x710df4 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100005fb, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x710df4 | 9 |
| expr_19 | ExprNode | (unique, 0x1000013b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x710df4 | 10 |
| expr_21 | ExprNode | (unique, 0x100003bb, 8) (unique, 0x1000013b, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x710df4 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003bb, 8), (const, 0x28, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x710df4 | 12 |
| expr_25 | ExprNode | (unique, 0x100005fb, 8) (register, 0x4040, 8) | — | — |
| stmt_26 | StmtNode | load | 0x710df8 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000603, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x710df8 | 14 |
| expr_29 | ExprNode | (unique, 0x10000603, 8) (unique, 0x23700, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x710dfc | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xfffffffffffffeff, 8) | — | — |
| stmt_32 | StmtNode | store | 0x710e00 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000060b, 8), (register, 0x4040, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x710e00 | 17 |
| expr_35 | ExprNode | (unique, 0x1000060b, 8) (unique, 0x23700, 8) | — | — |
| stmt_36 | StmtNode | call | 0x710e04 | 18 |
| expr_37 | ExprNode | None (ram, 0x31cb90, 8), (register, 0x4008, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x710e04 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x31, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x710e04 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x31, 4) | — | — |
| stmt_42 | StmtNode | load | 0x710e08 | 21 |
| expr_43 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x710e08 | 22 |
| expr_45 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1f, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x710e0c | 23 |
| expr_47 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | branch | 0x710e0c | 24 |
| expr_49 | ExprNode | None (ram, 0x710e20, 1), (unique, 0x31300, 1) | — | — |
| stmt_50 | StmtNode | load | 0x710e10 | 25 |
| expr_51 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x710e10 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_54 | StmtNode | call | 0x710e1c | 27 |
| expr_55 | ExprNode | None (ram, 0x7126bc, 8), (register, 0x4008, 8), (const, 0x0, 8), (unique, 0x4... | — | — |
| stmt_56 | StmtNode | assignment | 0x710e1c | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x3d, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x710e1c | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x3d, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x710e20 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (stack, 0xffff... | — | — |
| stmt_62 | StmtNode | assignment | 0x710e20 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_64 | StmtNode | call | 0x710e24 | 32 |
| expr_65 | ExprNode | None (ram, 0x323260, 8), (register, 0x4008, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x710e24 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x40, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x710e24 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x40, 4) | — | — |
| stmt_70 | StmtNode | call | 0x710e2c | 35 |
| expr_71 | ExprNode | None (ram, 0x327f40, 8), (register, 0x4008, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x710e2c | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x43, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x710e2c | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x43, 4) | — | — |
| stmt_76 | StmtNode | load | 0x710e30 | 38 |
| expr_77 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x710e30 | 39 |
| expr_79 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1f, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x710e34 | 40 |
| expr_81 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_82 | StmtNode | branch | 0x710e34 | 41 |
| expr_83 | ExprNode | None (ram, 0x710e58, 1), (unique, 0x31300, 1) | — | — |
| stmt_84 | StmtNode | load | 0x710e38 | 42 |
| expr_85 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x710e38 | 43 |
| expr_87 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1e, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x710e3c | 44 |
| expr_89 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_90 | StmtNode | branch | 0x710e3c | 45 |
| expr_91 | ExprNode | None (ram, 0x710e58, 1), (unique, 0x31300, 1) | — | — |
| stmt_92 | StmtNode | load | 0x710e40 | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x710e40 | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_96 | StmtNode | load | 0x710e44 | 48 |
| expr_97 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x710e44 | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x738, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x710e48 | 50 |
| expr_101 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x5, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x710e4c | 51 |
| expr_103 | ExprNode | None (ram, 0x710e58, 1), (register, 0x108, 1) | — | — |
| stmt_104 | StmtNode | store | 0x710e50 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003cb, 8), (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x710e50 | 53 |
| expr_107 | ExprNode | (unique, 0x1000017b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x710e50 | 54 |
| expr_109 | ExprNode | (unique, 0x1000018b, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x710e50 | 55 |
| expr_111 | ExprNode | (unique, 0x100003cb, 8) (unique, 0x1000018b, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x710e50 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000017b, 8), (const, 0x68, 8) | — | — |
| stmt_114 | StmtNode | store | 0x710e54 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000058b, 8), (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x710e54 | 58 |
| expr_117 | ExprNode | (unique, 0x10000573, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x710e54 | 59 |
| expr_119 | ExprNode | (unique, 0x1000057b, 8) (unique, 0x10000573, 8), (const, 0x68, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x710e54 | 60 |
| expr_121 | ExprNode | (unique, 0x10000583, 8) (unique, 0x1000057b, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x710e54 | 61 |
| expr_123 | ExprNode | (unique, 0x1000058b, 8) (unique, 0x10000583, 8), (const, 0x4, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x710e54 | 62 |
| expr_125 | ExprNode | (unique, 0x10000593, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x710e54 | 63 |
| expr_127 | ExprNode | (unique, 0x1000059b, 8) (unique, 0x10000593, 8), (const, 0x68, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x710e54 | 64 |
| expr_129 | ExprNode | (unique, 0x100005a3, 8) (unique, 0x1000059b, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x710e54 | 65 |
| expr_131 | ExprNode | (unique, 0x100005ab, 8) (unique, 0x100005a3, 8), (const, 0x8, 8) | — | — |
| stmt_132 | StmtNode | store | 0x710e54 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005ab, 8), (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | load | 0x710e58 | 67 |
| expr_135 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x710e58 | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x710e5c | 69 |
| expr_139 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | branch | 0x710e5c | 70 |
| expr_141 | ExprNode | None (ram, 0x710f5c, 1), (unique, 0x31600, 1) | — | — |
| stmt_142 | StmtNode | load | 0x710e60 | 71 |
| expr_143 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x710e60 | 72 |
| expr_145 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x710e64 | 73 |
| expr_147 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_148 | StmtNode | branch | 0x710e64 | 74 |
| expr_149 | ExprNode | None (ram, 0x710e70, 1), (unique, 0x31500, 1) | — | — |
| stmt_150 | StmtNode | load | 0x710e68 | 75 |
| expr_151 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x710e68 | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_154 | StmtNode | call | 0x710e6c | 77 |
| expr_155 | ExprNode | None (ram, 0x32bf80, 8), (register, 0x4000, 8), (unique, 0x4a100, 1) | — | — |
| stmt_156 | StmtNode | load | 0x710e70 | 78 |
| expr_157 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x710e70 | 79 |
| expr_159 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x21, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x710e74 | 80 |
| expr_161 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_162 | StmtNode | branch | 0x710e74 | 81 |
| expr_163 | ExprNode | None (ram, 0x710e88, 1), (unique, 0x31500, 1) | — | — |
| stmt_164 | StmtNode | load | 0x710e78 | 82 |
| expr_165 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x710e78 | 83 |
| expr_167 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_168 | StmtNode | load | 0x710e7c | 84 |
| expr_169 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x710e7c | 85 |
| expr_171 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x5e9, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x710e80 | 86 |
| expr_173 | ExprNode | (unique, 0x74700, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_174 | StmtNode | store | 0x710e84 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x710e84 | 88 |
| expr_177 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x5e9, 8) | — | — |
| stmt_178 | StmtNode | load | 0x710e88 | 89 |
| expr_179 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x710e88 | 90 |
| expr_181 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_182 | StmtNode | load | 0x710e8c | 91 |
| expr_183 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x710e8c | 92 |
| expr_185 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x5a0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x710e90 | 93 |
| expr_187 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_188 | StmtNode | branch | 0x710e94 | 94 |
| expr_189 | ExprNode | None (ram, 0x710ea4, 1), (register, 0x108, 1) | — | — |
| stmt_190 | StmtNode | call | 0x710e9c | 95 |
| expr_191 | ExprNode | None (ram, 0x318ee0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_192 | StmtNode | branch | 0x710ea0 | 96 |
| expr_193 | ExprNode | None (ram, 0x710f08, 1) | — | — |
| stmt_194 | StmtNode | load | 0x710ea4 | 97 |
| expr_195 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x710ea4 | 98 |
| expr_197 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x710ea8 | 99 |
| expr_199 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_200 | StmtNode | call | 0x710eb0 | 100 |
| expr_201 | ExprNode | None (ram, 0x326220, 8), (register, 0x4000, 8), (register, 0x108, 1) | — | — |
| stmt_202 | StmtNode | load | 0x710eb4 | 101 |
| expr_203 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x710eb4 | 102 |
| expr_205 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_206 | StmtNode | load | 0x710ebc | 103 |
| expr_207 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x710ebc | 104 |
| expr_209 | ExprNode | (unique, 0x100001fb, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x710ebc | 105 |
| expr_211 | ExprNode | (unique, 0x100003eb, 8) (unique, 0x100001fb, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x710ebc | 106 |
| expr_213 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003eb, 8), (const, 0x5a, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x710ec0 | 107 |
| expr_215 | ExprNode | (unique, 0x100000f0, 1) (unique, 0x10000613, 1), (const, 0x7, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x710ec0 | 108 |
| expr_217 | ExprNode | (unique, 0x74700, 1) (unique, 0x100000f0, 1), (const, 0x20, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x710ec0 | 109 |
| expr_219 | ExprNode | (unique, 0x10000613, 1) (unique, 0x4a100, 1) | — | — |
| stmt_220 | StmtNode | store | 0x710ec4 | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000614, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x710ec4 | 111 |
| expr_223 | ExprNode | (unique, 0x1000020b, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x710ec4 | 112 |
| expr_225 | ExprNode | (unique, 0x100003fb, 8) (unique, 0x1000020b, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x710ec4 | 113 |
| expr_227 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003fb, 8), (const, 0x5a, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x710ec4 | 114 |
| expr_229 | ExprNode | (unique, 0x10000614, 1) (unique, 0x74700, 1) | — | — |
| stmt_230 | StmtNode | load | 0x710ec8 | 115 |
| expr_231 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x710ec8 | 116 |
| expr_233 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_234 | StmtNode | load | 0x710ecc | 117 |
| expr_235 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x710ecc | 118 |
| expr_237 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x684, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x710ed0 | 119 |
| expr_239 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x5, 4) | — | — |
| stmt_240 | StmtNode | branch | 0x710ed4 | 120 |
| expr_241 | ExprNode | None (ram, 0x710ee0, 1), (register, 0x108, 1) | — | — |
| stmt_242 | StmtNode | store | 0x710edc | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x710edc | 122 |
| expr_245 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x684, 8) | — | — |
| stmt_246 | StmtNode | load | 0x710ee0 | 123 |
| expr_247 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x710ee0 | 124 |
| expr_249 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x720, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x710ee4 | 125 |
| expr_251 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x6, 4) | — | — |
| stmt_252 | StmtNode | branch | 0x710ee8 | 126 |
| expr_253 | ExprNode | None (ram, 0x710f08, 1), (register, 0x108, 1) | — | — |
| stmt_254 | StmtNode | load | 0x710eec | 127 |
| expr_255 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x710eec | 128 |
| expr_257 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_258 | StmtNode | call | 0x710ef0 | 129 |
| expr_259 | ExprNode | (register, 0x4000, 1) (ram, 0x326170, 8), (register, 0x4000, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x710ef8 | 130 |
| expr_261 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_262 | StmtNode | branch | 0x710ef8 | 131 |
| expr_263 | ExprNode | None (ram, 0x710f08, 1), (unique, 0x31500, 1) | — | — |
| stmt_264 | StmtNode | load | 0x710efc | 132 |
| expr_265 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x710efc | 133 |
| expr_267 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_268 | StmtNode | call | 0x710f04 | 134 |
| expr_269 | ExprNode | None (ram, 0x330530, 8), (register, 0x4000, 8), (const, 0x0, 1) | — | — |
| stmt_270 | StmtNode | load | 0x710f08 | 135 |
| expr_271 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x710f08 | 136 |
| expr_273 | ExprNode | (unique, 0x1000024b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x710f08 | 137 |
| expr_275 | ExprNode | (unique, 0x1000040b, 8) (unique, 0x1000024b, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x710f08 | 138 |
| expr_277 | ExprNode | (unique, 0x100004e3, 8) (unique, 0x1000040b, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x710f08 | 139 |
| expr_279 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004e3, 8), (const, 0x18, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x710f0c | 140 |
| expr_281 | ExprNode | (unique, 0x1000025b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x710f0c | 141 |
| expr_283 | ExprNode | (unique, 0x1000041b, 8) (unique, 0x1000025b, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x710f0c | 142 |
| expr_285 | ExprNode | (unique, 0x100004f3, 8) (unique, 0x1000041b, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x710f0c | 143 |
| expr_287 | ExprNode | (unique, 0x23700, 8) (unique, 0x100004f3, 8), (const, 0x8, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x710f14 | 144 |
| expr_289 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x710f18 | 145 |
| expr_291 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | branch | 0x710f1c | 146 |
| expr_293 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x710f1c | 147 |
| expr_295 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100005e3, 8), (unique, 0x100005eb, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x710f1c | 148 |
| expr_297 | ExprNode | (unique, 0x100005e3, 8) (unique, 0x23700, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x710f1c | 149 |
| expr_299 | ExprNode | (unique, 0x100005eb, 8) (unique, 0x10000615, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x710f1c | 150 |
| expr_301 | ExprNode | (unique, 0x10000615, 8) (unique, 0x23700, 8) | — | — |
| stmt_302 | StmtNode | load | 0x710f20 | 151 |
| expr_303 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x710f20 | 152 |
| expr_305 | ExprNode | (unique, 0x10000273, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x710f20 | 153 |
| expr_307 | ExprNode | (unique, 0x1000042b, 8) (unique, 0x10000273, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x710f20 | 154 |
| expr_309 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000042b, 8), (const, 0x8, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x710f28 | 155 |
| expr_311 | ExprNode | (unique, 0x100005b3, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x710f28 | 156 |
| expr_313 | ExprNode | (unique, 0x100005bb, 8) (unique, 0x100005b3, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x710f28 | 157 |
| expr_315 | ExprNode | (unique, 0x100005c3, 8) (unique, 0x100005bb, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x710f28 | 158 |
| expr_317 | ExprNode | (unique, 0x100005cb, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x710f28 | 159 |
| expr_319 | ExprNode | (unique, 0x100005d3, 8) (unique, 0x100005cb, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x710f28 | 160 |
| expr_321 | ExprNode | (unique, 0x100005db, 8) (unique, 0x100005d3, 8), (const, 0x4, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x710f28 | 161 |
| expr_323 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_324 | StmtNode | load | 0x710f28 | 162 |
| expr_325 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x100005c3, 8) | — | — |
| stmt_326 | StmtNode | load | 0x710f28 | 163 |
| expr_327 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x100005db, 8) | — | — |
| stmt_328 | StmtNode | call | 0x710f30 | 164 |
| expr_329 | ExprNode | (register, 0x4000, 1) (ram, 0x3217e0, 8), (unique, 0x1000061d, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x710f30 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffffb0, 8) (register, 0x4040, 8), (const, 0xbc, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x710f30 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffffb8, 4) (unique, 0x48f00, 4), (const, 0xbc, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x710f30 | 167 |
| expr_335 | ExprNode | (unique, 0x1000061d, 8) (register, 0x8, 8) | — | — |
| stmt_336 | StmtNode | branch | 0x710f34 | 168 |
| expr_337 | ExprNode | None (ram, 0x710f5c, 1), (register, 0x4000, 1) | — | — |
| stmt_338 | StmtNode | load | 0x710f38 | 169 |
| expr_339 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x710f38 | 170 |
| expr_341 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_342 | StmtNode | load | 0x710f40 | 171 |
| expr_343 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x710f40 | 172 |
| expr_345 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x61a, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x710f44 | 173 |
| expr_347 | ExprNode | (unique, 0x24900, 1) (unique, 0x4a100, 1), (const, 0xe7, 1) | — | — |
| stmt_348 | StmtNode | store | 0x710f48 | 174 |
| expr_349 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x710f48 | 175 |
| expr_351 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x61a, 8) | — | — |
| stmt_352 | StmtNode | load | 0x710f4c | 176 |
| expr_353 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x710f4c | 177 |
| expr_355 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_356 | StmtNode | load | 0x710f50 | 178 |
| expr_357 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x710f50 | 179 |
| expr_359 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x568, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x710f54 | 180 |
| expr_361 | ExprNode | (register, 0x4048, 8) (unique, 0x10000625, 8), (const, 0xffffffffffffffbf, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x710f54 | 181 |
| expr_363 | ExprNode | (unique, 0x10000625, 8) (register, 0x4048, 8) | — | — |
| stmt_364 | StmtNode | store | 0x710f58 | 182 |
| expr_365 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000062d, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x710f58 | 183 |
| expr_367 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x568, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x710f58 | 184 |
| expr_369 | ExprNode | (unique, 0x1000062d, 8) (register, 0x4048, 8) | — | — |
| stmt_370 | StmtNode | load | 0x710f5c | 185 |
| expr_371 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x710f5c | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (stack, 0xffff... | — | — |
| stmt_374 | StmtNode | assignment | 0x710f5c | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_376 | StmtNode | assignment | 0x710f5c | 188 |
| expr_377 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1e, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x710f60 | 189 |
| expr_379 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_380 | StmtNode | branch | 0x710f60 | 190 |
| expr_381 | ExprNode | None (ram, 0x710f6c, 1), (unique, 0x31300, 1) | — | — |
| stmt_382 | StmtNode | load | 0x710f64 | 191 |
| expr_383 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x710f64 | 192 |
| expr_385 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1f, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x710f68 | 193 |
| expr_387 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_388 | StmtNode | branch | 0x710f68 | 194 |
| expr_389 | ExprNode | None (ram, 0x711048, 1), (unique, 0x31500, 1) | — | — |
| stmt_390 | StmtNode | call | 0x710f70 | 195 |
| expr_391 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4008, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x710f70 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xe0, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x710f70 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xe0, 4) | — | — |
| stmt_396 | StmtNode | branch | 0x710f74 | 198 |
| expr_397 | ExprNode | None (ram, 0x710f90, 1), (register, 0x4000, 1) | — | — |
| stmt_398 | StmtNode | load | 0x710f78 | 199 |
| expr_399 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x710f78 | 200 |
| expr_401 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_402 | StmtNode | call | 0x710f80 | 201 |
| expr_403 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x48, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x710f80 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xea, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x710f80 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xea, 4) | — | — |
| stmt_408 | StmtNode | call | 0x710f88 | 204 |
| expr_409 | ExprNode | None (ram, 0x328e90, 8), (register, 0x4000, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x710f88 | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xed, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x710f88 | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xed, 4) | — | — |
| stmt_414 | StmtNode | branch | 0x710f8c | 207 |
| expr_415 | ExprNode | None (ram, 0x710fc4, 1) | — | — |
| stmt_416 | StmtNode | load | 0x710f90 | 208 |
| expr_417 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x710f90 | 209 |
| expr_419 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x548, 8) | — | — |
| stmt_420 | StmtNode | load | 0x710f94 | 210 |
| expr_421 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x710f94 | 211 |
| expr_423 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x710f98 | 212 |
| expr_425 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_426 | StmtNode | branch | 0x710f9c | 213 |
| expr_427 | ExprNode | None (ram, 0x710fd4, 1), (register, 0x108, 1) | — | — |
| stmt_428 | StmtNode | call | 0x710fa4 | 214 |
| expr_429 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x710fa4 | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x14d, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x710fa4 | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x14d, 4) | — | — |
| stmt_434 | StmtNode | call | 0x710fc0 | 217 |
| expr_435 | ExprNode | None (ram, 0x322130, 8), (unique, 0x1000064d, 8), (const, 0xf423f, 4), (const... | — | — |
| stmt_436 | StmtNode | assignment | 0x710fc0 | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x15c, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x710fc0 | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x15c, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x710fc0 | 220 |
| expr_441 | ExprNode | (unique, 0x1000064d, 8) (register, 0x4000, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x710fc4 | 221 |
| expr_443 | ExprNode | (register, 0x4000, 8) (register, 0x40b8, 8), (const, 0x8, 8) | — | — |
| stmt_444 | StmtNode | call | 0x710fd8 | 222 |
| expr_445 | ExprNode | (unique, 0x10000645, 8) (ram, 0x31f900, 8), (register, 0x4008, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x710fd8 | 223 |
| expr_447 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x15f, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x710fd8 | 224 |
| expr_449 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x15f, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x710fd8 | 225 |
| expr_451 | ExprNode | (register, 0x4000, 8) (unique, 0x10000645, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x710fe8 | 226 |
| expr_453 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_454 | StmtNode | assignment | 0x710fe8 | 227 |
| expr_455 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (register, 0x40b8, 8), (register... | — | — |
| stmt_456 | StmtNode | assignment | 0x710fe8 | 228 |
| expr_457 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (stack, 0xffff... | — | — |
| stmt_458 | StmtNode | assignment | 0x710fe8 | 229 |
| expr_459 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_460 | StmtNode | call | 0x710fec | 230 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x710dc4 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 1 | 0x710de0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x710de0 | (unique, 0x10000123, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000123, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x710de0 | (unique, 0x100003ab, 8) = ptrsub((unique, 0x10000123, 8), (const, 0x0, 8)) | (unique, 0x100003ab, 8) | (unique, 0x10000123, 8), (const, 0x0, 8) | inferred |
| 4 | 0x710de0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003ab, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x100003ab, 8), (const, 0x28, 8) | inferred |
| 5 | 0x710de4 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 6 | 0x710df0 | (register, 0x4040, 8) = int_or((unique, 0x100005f3, 8), (const, 0x1, 8)) | (register, 0x4040, 8) | (unique, 0x100005f3, 8), (const, 0x1, 8) | inferred |
| 7 | 0x710df0 | (unique, 0x100005f3, 8) = cast((register, 0x4040, 8)) | (unique, 0x100005f3, 8) | (register, 0x4040, 8) | inferred |
| 8 | 0x710df4 | *((unique, 0xc200, 8)) = (unique, 0x100005fb, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100005fb, 8) | exact |
| 9 | 0x710df4 | (unique, 0x1000013b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000013b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 10 | 0x710df4 | (unique, 0x100003bb, 8) = ptrsub((unique, 0x1000013b, 8), (const, 0x0, 8)) | (unique, 0x100003bb, 8) | (unique, 0x1000013b, 8), (const, 0x0, 8) | inferred |
| 11 | 0x710df4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003bb, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x100003bb, 8), (const, 0x28, 8) | inferred |
| 12 | 0x710df4 | (unique, 0x100005fb, 8) = cast((register, 0x4040, 8)) | (unique, 0x100005fb, 8) | (register, 0x4040, 8) | inferred |
| 13 | 0x710df8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000603, 8) | exact |
| 14 | 0x710df8 | (unique, 0x10000603, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000603, 8) | (unique, 0x23700, 8) | inferred |
| 15 | 0x710dfc | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0xfffffffffffffeff, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffeff, 8) | inferred |
| 16 | 0x710e00 | *((unique, 0x1000060b, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x1000060b, 8), (register, 0x4040, 8) | exact |
| 17 | 0x710e00 | (unique, 0x1000060b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000060b, 8) | (unique, 0x23700, 8) | inferred |
| 18 | 0x710e04 | (ram, 0x31cb90, 8)((register, 0x4008, 8)) |  | (ram, 0x31cb90, 8), (register, 0x4008, 8) | inferred |
| 19 | 0x710e04 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x31, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x31, 4) | inferred |
| 20 | 0x710e04 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x31, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x31, 4) | inferred |
| 21 | 0x710e08 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 22 | 0x710e08 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1f, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1f, 8) | inferred |
| 23 | 0x710e0c | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 24 | 0x710e0c | if ((unique, 0x31300, 1)) goto (ram, 0x710e20, 1) |  | (ram, 0x710e20, 1), (unique, 0x31300, 1) | inferred |
| 25 | 0x710e10 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 26 | 0x710e10 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 27 | 0x710e1c | (ram, 0x7126bc, 8)((register, 0x4008, 8), (const, 0x0, 8), (unique, 0x48f00, 4)) |  | (ram, 0x7126bc, 8), (register, 0x4008, 8), (const, 0x0, 8), (unique... | inferred |
| 28 | 0x710e1c | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x3d, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x3d, 4) | inferred |
| 29 | 0x710e1c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x3d, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x3d, 4) | inferred |
| 30 | 0x710e20 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 31 | 0x710e20 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 32 | 0x710e24 | (ram, 0x323260, 8)((register, 0x4008, 8)) |  | (ram, 0x323260, 8), (register, 0x4008, 8) | inferred |
| 33 | 0x710e24 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x40, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x40, 4) | inferred |
| 34 | 0x710e24 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x40, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x40, 4) | inferred |
| 35 | 0x710e2c | (ram, 0x327f40, 8)((register, 0x4008, 8)) |  | (ram, 0x327f40, 8), (register, 0x4008, 8) | inferred |
| 36 | 0x710e2c | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x43, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x43, 4) | inferred |
| 37 | 0x710e2c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x43, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x43, 4) | inferred |
| 38 | 0x710e30 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 39 | 0x710e30 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1f, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1f, 8) | inferred |
| 40 | 0x710e34 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 41 | 0x710e34 | if ((unique, 0x31300, 1)) goto (ram, 0x710e58, 1) |  | (ram, 0x710e58, 1), (unique, 0x31300, 1) | inferred |
| 42 | 0x710e38 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 43 | 0x710e38 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1e, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1e, 8) | inferred |
| 44 | 0x710e3c | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 45 | 0x710e3c | if ((unique, 0x31300, 1)) goto (ram, 0x710e58, 1) |  | (ram, 0x710e58, 1), (unique, 0x31300, 1) | inferred |
| 46 | 0x710e40 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 47 | 0x710e40 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 48 | 0x710e44 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 49 | 0x710e44 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x738, 8) | inferred |
| 50 | 0x710e48 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 51 | 0x710e4c | if ((register, 0x108, 1)) goto (ram, 0x710e58, 1) |  | (ram, 0x710e58, 1), (register, 0x108, 1) | inferred |
| 52 | 0x710e50 | *((unique, 0x100003cb, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100003cb, 8), (const, 0x0, 4) | exact |
| 53 | 0x710e50 | (unique, 0x1000017b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000017b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 54 | 0x710e50 | (unique, 0x1000018b, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000018b, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 55 | 0x710e50 | (unique, 0x100003cb, 8) = ptrsub((unique, 0x1000018b, 8), (const, 0x0, 8)) | (unique, 0x100003cb, 8) | (unique, 0x1000018b, 8), (const, 0x0, 8) | inferred |
| 56 | 0x710e50 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000017b, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (unique, 0x1000017b, 8), (const, 0x68, 8) | inferred |
| 57 | 0x710e54 | *((unique, 0x1000058b, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000058b, 8), (const, 0x0, 4) | exact |
| 58 | 0x710e54 | (unique, 0x10000573, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000573, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 59 | 0x710e54 | (unique, 0x1000057b, 8) = ptrsub((unique, 0x10000573, 8), (const, 0x68, 8)) | (unique, 0x1000057b, 8) | (unique, 0x10000573, 8), (const, 0x68, 8) | inferred |
| 60 | 0x710e54 | (unique, 0x10000583, 8) = ptrsub((unique, 0x1000057b, 8), (const, 0x0, 8)) | (unique, 0x10000583, 8) | (unique, 0x1000057b, 8), (const, 0x0, 8) | inferred |
| 61 | 0x710e54 | (unique, 0x1000058b, 8) = ptrsub((unique, 0x10000583, 8), (const, 0x4, 8)) | (unique, 0x1000058b, 8) | (unique, 0x10000583, 8), (const, 0x4, 8) | inferred |
| 62 | 0x710e54 | (unique, 0x10000593, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000593, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 63 | 0x710e54 | (unique, 0x1000059b, 8) = ptrsub((unique, 0x10000593, 8), (const, 0x68, 8)) | (unique, 0x1000059b, 8) | (unique, 0x10000593, 8), (const, 0x68, 8) | inferred |
| 64 | 0x710e54 | (unique, 0x100005a3, 8) = ptrsub((unique, 0x1000059b, 8), (const, 0x0, 8)) | (unique, 0x100005a3, 8) | (unique, 0x1000059b, 8), (const, 0x0, 8) | inferred |
| 65 | 0x710e54 | (unique, 0x100005ab, 8) = ptrsub((unique, 0x100005a3, 8), (const, 0x8, 8)) | (unique, 0x100005ab, 8) | (unique, 0x100005a3, 8), (const, 0x8, 8) | inferred |
| 66 | 0x710e54 | *((unique, 0x100005ab, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100005ab, 8), (const, 0x0, 4) | exact |
| 67 | 0x710e58 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 68 | 0x710e58 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 69 | 0x710e5c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 70 | 0x710e5c | if ((unique, 0x31600, 1)) goto (ram, 0x710f5c, 1) |  | (ram, 0x710f5c, 1), (unique, 0x31600, 1) | inferred |
| 71 | 0x710e60 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 72 | 0x710e60 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 73 | 0x710e64 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 74 | 0x710e64 | if ((unique, 0x31500, 1)) goto (ram, 0x710e70, 1) |  | (ram, 0x710e70, 1), (unique, 0x31500, 1) | inferred |
| 75 | 0x710e68 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 76 | 0x710e68 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 77 | 0x710e6c | (ram, 0x32bf80, 8)((register, 0x4000, 8), (unique, 0x4a100, 1)) |  | (ram, 0x32bf80, 8), (register, 0x4000, 8), (unique, 0x4a100, 1) | inferred |
| 78 | 0x710e70 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 79 | 0x710e70 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x21, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x21, 8) | inferred |
| 80 | 0x710e74 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 81 | 0x710e74 | if ((unique, 0x31500, 1)) goto (ram, 0x710e88, 1) |  | (ram, 0x710e88, 1), (unique, 0x31500, 1) | inferred |
| 82 | 0x710e78 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 83 | 0x710e78 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 84 | 0x710e7c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 85 | 0x710e7c | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x5e9, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x5e9, 8) | inferred |
| 86 | 0x710e80 | (unique, 0x74700, 1) = (unique, 0x4a100, 1) - (unique, 0x4a100, 1) | (unique, 0x74700, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | exact |
| 87 | 0x710e84 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 88 | 0x710e84 | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x5e9, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x5e9, 8) | inferred |
| 89 | 0x710e88 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 90 | 0x710e88 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 91 | 0x710e8c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 92 | 0x710e8c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5a0, 8) | inferred |
| 93 | 0x710e90 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 94 | 0x710e94 | if ((register, 0x108, 1)) goto (ram, 0x710ea4, 1) |  | (ram, 0x710ea4, 1), (register, 0x108, 1) | inferred |
| 95 | 0x710e9c | (ram, 0x318ee0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x318ee0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 96 | 0x710ea0 | branch((ram, 0x710f08, 1)) |  | (ram, 0x710f08, 1) | inferred |
| 97 | 0x710ea4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 98 | 0x710ea4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 99 | 0x710ea8 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 100 | 0x710eb0 | (ram, 0x326220, 8)((register, 0x4000, 8), (register, 0x108, 1)) |  | (ram, 0x326220, 8), (register, 0x4000, 8), (register, 0x108, 1) | inferred |
| 101 | 0x710eb4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 102 | 0x710eb4 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 103 | 0x710ebc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 104 | 0x710ebc | (unique, 0x100001fb, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001fb, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 105 | 0x710ebc | (unique, 0x100003eb, 8) = ptrsub((unique, 0x100001fb, 8), (const, 0x0, 8)) | (unique, 0x100003eb, 8) | (unique, 0x100001fb, 8), (const, 0x0, 8) | inferred |
| 106 | 0x710ebc | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003eb, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003eb, 8), (const, 0x5a, 8) | inferred |
| 107 | 0x710ec0 | (unique, 0x100000f0, 1) = int_and((unique, 0x10000613, 1), (const, 0x7, 1)) | (unique, 0x100000f0, 1) | (unique, 0x10000613, 1), (const, 0x7, 1) | inferred |
| 108 | 0x710ec0 | (unique, 0x74700, 1) = int_or((unique, 0x100000f0, 1), (const, 0x20, 1)) | (unique, 0x74700, 1) | (unique, 0x100000f0, 1), (const, 0x20, 1) | inferred |
| 109 | 0x710ec0 | (unique, 0x10000613, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000613, 1) | (unique, 0x4a100, 1) | inferred |
| 110 | 0x710ec4 | *((unique, 0xbc00, 8)) = (unique, 0x10000614, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000614, 1) | exact |
| 111 | 0x710ec4 | (unique, 0x1000020b, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000020b, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 112 | 0x710ec4 | (unique, 0x100003fb, 8) = ptrsub((unique, 0x1000020b, 8), (const, 0x0, 8)) | (unique, 0x100003fb, 8) | (unique, 0x1000020b, 8), (const, 0x0, 8) | inferred |
| 113 | 0x710ec4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003fb, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003fb, 8), (const, 0x5a, 8) | inferred |
| 114 | 0x710ec4 | (unique, 0x10000614, 1) = cast((unique, 0x74700, 1)) | (unique, 0x10000614, 1) | (unique, 0x74700, 1) | inferred |
| 115 | 0x710ec8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 116 | 0x710ec8 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 117 | 0x710ecc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 118 | 0x710ecc | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x684, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x684, 8) | inferred |
| 119 | 0x710ed0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 120 | 0x710ed4 | if ((register, 0x108, 1)) goto (ram, 0x710ee0, 1) |  | (ram, 0x710ee0, 1), (register, 0x108, 1) | inferred |
| 121 | 0x710edc | *((unique, 0xc000, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | exact |
| 122 | 0x710edc | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x684, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x684, 8) | inferred |
| 123 | 0x710ee0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 124 | 0x710ee0 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x720, 8) | inferred |
| 125 | 0x710ee4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 126 | 0x710ee8 | if ((register, 0x108, 1)) goto (ram, 0x710f08, 1) |  | (ram, 0x710f08, 1), (register, 0x108, 1) | inferred |
| 127 | 0x710eec | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 128 | 0x710eec | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 129 | 0x710ef0 | (register, 0x4000, 1) = (ram, 0x326170, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x326170, 8), (register, 0x4000, 8) | inferred |
| 130 | 0x710ef8 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 131 | 0x710ef8 | if ((unique, 0x31500, 1)) goto (ram, 0x710f08, 1) |  | (ram, 0x710f08, 1), (unique, 0x31500, 1) | inferred |
| 132 | 0x710efc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 133 | 0x710efc | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 134 | 0x710f04 | (ram, 0x330530, 8)((register, 0x4000, 8), (const, 0x0, 1)) |  | (ram, 0x330530, 8), (register, 0x4000, 8), (const, 0x0, 1) | inferred |
| 135 | 0x710f08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 136 | 0x710f08 | (unique, 0x1000024b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000024b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 137 | 0x710f08 | (unique, 0x1000040b, 8) = ptrsub((unique, 0x1000024b, 8), (const, 0x0, 8)) | (unique, 0x1000040b, 8) | (unique, 0x1000024b, 8), (const, 0x0, 8) | inferred |
| 138 | 0x710f08 | (unique, 0x100004e3, 8) = ptrsub((unique, 0x1000040b, 8), (const, 0x0, 8)) | (unique, 0x100004e3, 8) | (unique, 0x1000040b, 8), (const, 0x0, 8) | inferred |
| 139 | 0x710f08 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004e3, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100004e3, 8), (const, 0x18, 8) | inferred |
| 140 | 0x710f0c | (unique, 0x1000025b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000025b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 141 | 0x710f0c | (unique, 0x1000041b, 8) = ptrsub((unique, 0x1000025b, 8), (const, 0x0, 8)) | (unique, 0x1000041b, 8) | (unique, 0x1000025b, 8), (const, 0x0, 8) | inferred |
| 142 | 0x710f0c | (unique, 0x100004f3, 8) = ptrsub((unique, 0x1000041b, 8), (const, 0x0, 8)) | (unique, 0x100004f3, 8) | (unique, 0x1000041b, 8), (const, 0x0, 8) | inferred |
| 143 | 0x710f0c | (unique, 0x23700, 8) = ptrsub((unique, 0x100004f3, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100004f3, 8), (const, 0x8, 8) | inferred |
| 144 | 0x710f14 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 145 | 0x710f18 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 146 | 0x710f1c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 147 | 0x710f1c | (unique, 0x3b500, 8) = phi((unique, 0x100005e3, 8), (unique, 0x100005eb, 8)) | (unique, 0x3b500, 8) | (unique, 0x100005e3, 8), (unique, 0x100005eb, 8) | inferred |
| 148 | 0x710f1c | (unique, 0x100005e3, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100005e3, 8) | (unique, 0x23700, 8) | inferred |
| 149 | 0x710f1c | (unique, 0x100005eb, 8) = copy((unique, 0x10000615, 8)) | (unique, 0x100005eb, 8) | (unique, 0x10000615, 8) | inferred |
| 150 | 0x710f1c | (unique, 0x10000615, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000615, 8) | (unique, 0x23700, 8) | inferred |
| 151 | 0x710f20 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 152 | 0x710f20 | (unique, 0x10000273, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000273, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 153 | 0x710f20 | (unique, 0x1000042b, 8) = ptrsub((unique, 0x10000273, 8), (const, 0x0, 8)) | (unique, 0x1000042b, 8) | (unique, 0x10000273, 8), (const, 0x0, 8) | inferred |
| 154 | 0x710f20 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000042b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000042b, 8), (const, 0x8, 8) | inferred |
| 155 | 0x710f28 | (unique, 0x100005b3, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100005b3, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 156 | 0x710f28 | (unique, 0x100005bb, 8) = ptrsub((unique, 0x100005b3, 8), (const, 0x0, 8)) | (unique, 0x100005bb, 8) | (unique, 0x100005b3, 8), (const, 0x0, 8) | inferred |
| 157 | 0x710f28 | (unique, 0x100005c3, 8) = ptrsub((unique, 0x100005bb, 8), (const, 0x0, 8)) | (unique, 0x100005c3, 8) | (unique, 0x100005bb, 8), (const, 0x0, 8) | inferred |
| 158 | 0x710f28 | (unique, 0x100005cb, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100005cb, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 159 | 0x710f28 | (unique, 0x100005d3, 8) = ptrsub((unique, 0x100005cb, 8), (const, 0x0, 8)) | (unique, 0x100005d3, 8) | (unique, 0x100005cb, 8), (const, 0x0, 8) | inferred |
| 160 | 0x710f28 | (unique, 0x100005db, 8) = ptrsub((unique, 0x100005d3, 8), (const, 0x4, 8)) | (unique, 0x100005db, 8) | (unique, 0x100005d3, 8), (const, 0x4, 8) | inferred |
| 161 | 0x710f28 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 162 | 0x710f28 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x100005c3, 8) | exact |
| 163 | 0x710f28 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x100005db, 8) | exact |
| 164 | 0x710f30 | (register, 0x4000, 1) = (ram, 0x3217e0, 8)((unique, 0x1000061d, 8)) | (register, 0x4000, 1) | (ram, 0x3217e0, 8), (unique, 0x1000061d, 8) | inferred |
| 165 | 0x710f30 | (stack, 0xffffffffffffffb0, 8) = indirect((register, 0x4040, 8), (const, 0xbc, 4)) | (stack, 0xffffffffffffffb0, 8) | (register, 0x4040, 8), (const, 0xbc, 4) | inferred |
| 166 | 0x710f30 | (stack, 0xffffffffffffffb8, 4) = indirect((unique, 0x48f00, 4), (const, 0xbc, 4)) | (stack, 0xffffffffffffffb8, 4) | (unique, 0x48f00, 4), (const, 0xbc, 4) | inferred |
| 167 | 0x710f30 | (unique, 0x1000061d, 8) = cast((register, 0x8, 8)) | (unique, 0x1000061d, 8) | (register, 0x8, 8) | inferred |
| 168 | 0x710f34 | if ((register, 0x4000, 1)) goto (ram, 0x710f5c, 1) |  | (ram, 0x710f5c, 1), (register, 0x4000, 1) | inferred |
| 169 | 0x710f38 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 170 | 0x710f38 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 171 | 0x710f40 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 172 | 0x710f40 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x61a, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x61a, 8) | inferred |
| 173 | 0x710f44 | (unique, 0x24900, 1) = int_and((unique, 0x4a100, 1), (const, 0xe7, 1)) | (unique, 0x24900, 1) | (unique, 0x4a100, 1), (const, 0xe7, 1) | inferred |
| 174 | 0x710f48 | *((unique, 0xbc00, 8)) = (unique, 0x24900, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1) | exact |
| 175 | 0x710f48 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x61a, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x61a, 8) | inferred |
| 176 | 0x710f4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 177 | 0x710f4c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 178 | 0x710f50 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 179 | 0x710f50 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x568, 8) | inferred |
| 180 | 0x710f54 | (register, 0x4048, 8) = int_and((unique, 0x10000625, 8), (const, 0xffffffffffffffbf, 8)) | (register, 0x4048, 8) | (unique, 0x10000625, 8), (const, 0xffffffffffffffbf, 8) | inferred |
| 181 | 0x710f54 | (unique, 0x10000625, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000625, 8) | (register, 0x4048, 8) | inferred |
| 182 | 0x710f58 | *((unique, 0xc200, 8)) = (unique, 0x1000062d, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000062d, 8) | exact |
| 183 | 0x710f58 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x568, 8) | inferred |
| 184 | 0x710f58 | (unique, 0x1000062d, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000062d, 8) | (register, 0x4048, 8) | inferred |
| 185 | 0x710f5c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 186 | 0x710f5c | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (st... | inferred |
| 187 | 0x710f5c | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (st... | inferred |
| 188 | 0x710f5c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1e, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1e, 8) | inferred |
| 189 | 0x710f60 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 190 | 0x710f60 | if ((unique, 0x31300, 1)) goto (ram, 0x710f6c, 1) |  | (ram, 0x710f6c, 1), (unique, 0x31300, 1) | inferred |
| 191 | 0x710f64 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 192 | 0x710f64 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1f, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1f, 8) | inferred |
| 193 | 0x710f68 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 194 | 0x710f68 | if ((unique, 0x31500, 1)) goto (ram, 0x711048, 1) |  | (ram, 0x711048, 1), (unique, 0x31500, 1) | inferred |
| 195 | 0x710f70 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 196 | 0x710f70 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xe0, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xe0, 4) | inferred |
| 197 | 0x710f70 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xe0, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xe0, 4) | inferred |
| 198 | 0x710f74 | if ((register, 0x4000, 1)) goto (ram, 0x710f90, 1) |  | (ram, 0x710f90, 1), (register, 0x4000, 1) | inferred |
| 199 | 0x710f78 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 200 | 0x710f78 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 201 | 0x710f80 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x48, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x48, 8) | inferred |
| 202 | 0x710f80 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xea, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xea, 4) | inferred |
| 203 | 0x710f80 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xea, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xea, 4) | inferred |
| 204 | 0x710f88 | (ram, 0x328e90, 8)((register, 0x4000, 8)) |  | (ram, 0x328e90, 8), (register, 0x4000, 8) | inferred |
| 205 | 0x710f88 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xed, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xed, 4) | inferred |
| 206 | 0x710f88 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xed, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xed, 4) | inferred |
| 207 | 0x710f8c | branch((ram, 0x710fc4, 1)) |  | (ram, 0x710fc4, 1) | inferred |
| 208 | 0x710f90 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 209 | 0x710f90 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x548, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x548, 8) | inferred |
| 210 | 0x710f94 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 211 | 0x710f94 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 212 | 0x710f98 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 213 | 0x710f9c | if ((register, 0x108, 1)) goto (ram, 0x710fd4, 1) |  | (ram, 0x710fd4, 1), (register, 0x108, 1) | inferred |
| 214 | 0x710fa4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 215 | 0x710fa4 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x14d, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x14d, 4) | inferred |
| 216 | 0x710fa4 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x14d, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x14d, 4) | inferred |
| 217 | 0x710fc0 | (ram, 0x322130, 8)((unique, 0x1000064d, 8), (const, 0xf423f, 4), (const, 0x1, 1), (const, 0x0, 1), (const, 0x41000000, 4)) |  | (ram, 0x322130, 8), (unique, 0x1000064d, 8), (const, 0xf423f, 4), (... | inferred |
| 218 | 0x710fc0 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x15c, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x15c, 4) | inferred |
| 219 | 0x710fc0 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x15c, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x15c, 4) | inferred |
| 220 | 0x710fc0 | (unique, 0x1000064d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000064d, 8) | (register, 0x4000, 8) | inferred |
| 221 | 0x710fc4 | (register, 0x4000, 8) = ptrsub((register, 0x40b8, 8), (const, 0x8, 8)) | (register, 0x4000, 8) | (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 222 | 0x710fd8 | (unique, 0x10000645, 8) = (ram, 0x31f900, 8)((register, 0x4008, 8)) | (unique, 0x10000645, 8) | (ram, 0x31f900, 8), (register, 0x4008, 8) | inferred |
| 223 | 0x710fd8 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x15f, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x15f, 4) | inferred |
| 224 | 0x710fd8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x15f, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x15f, 4) | inferred |
| 225 | 0x710fd8 | (register, 0x4000, 8) = cast((unique, 0x10000645, 8)) | (register, 0x4000, 8) | (unique, 0x10000645, 8) | inferred |
| 226 | 0x710fe8 | (register, 0x4008, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 227 | 0x710fe8 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (register, 0x40b8, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (register, 0x40b8, 8), (register, 0x40b8, 8) | inferred |
| 228 | 0x710fe8 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (st... | inferred |
| 229 | 0x710fe8 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (st... | inferred |
| 230 | 0x710fec | (ram, 0x324b30, 8)((register, 0x4000, 8), (unique, 0x10000655, 8), (const, 0x4, 4), (const, 0x0, 1)) |  | (ram, 0x324b30, 8), (register, 0x4000, 8), (unique, 0x10000655, 8),... | inferred |
| 231 | 0x710fec | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xfc, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xfc, 4) | inferred |
| 232 | 0x710fec | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xfc, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xfc, 4) | inferred |
| 233 | 0x710fec | (unique, 0x10000655, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000655, 8) | (register, 0x4008, 8) | inferred |
| 234 | 0x710ff4 | (ram, 0x31b700, 8)((register, 0x4008, 8)) |  | (ram, 0x31b700, 8), (register, 0x4008, 8) | inferred |
| 235 | 0x710ff4 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xff, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xff, 4) | inferred |
| 236 | 0x710ff4 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xff, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xff, 4) | inferred |
| 237 | 0x710ff8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000065d, 8) | exact |
| 238 | 0x710ff8 | (unique, 0x100002eb, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x100002eb, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 239 | 0x710ff8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002eb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002eb, 8), (const, 0x8, 8) | inferred |
| 240 | 0x710ff8 | (unique, 0x1000065d, 8) = cast((unique, 0xc200, 8)) | (unique, 0x1000065d, 8) | (unique, 0xc200, 8) | inferred |
| 241 | 0x711004 | (register, 0x4040, 8) = int_or((register, 0x4040, 8), (const, 0x8, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 242 | 0x711008 | *((unique, 0x10000665, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x10000665, 8), (register, 0x4040, 8) | exact |
| 243 | 0x711008 | (unique, 0x100002fb, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x100002fb, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 244 | 0x711008 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002fb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002fb, 8), (const, 0x8, 8) | inferred |
| 245 | 0x711008 | (unique, 0x10000665, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000665, 8) | (unique, 0xc200, 8) | inferred |
| 246 | 0x71100c | (ram, 0x31cd70, 8)((register, 0x4008, 8), (const, 0x1, 4)) |  | (ram, 0x31cd70, 8), (register, 0x4008, 8), (const, 0x1, 4) | inferred |
| 247 | 0x71100c | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x108, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x108, 4) | inferred |
| 248 | 0x71100c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x108, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x108, 4) | inferred |
| 249 | 0x711010 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 250 | 0x711010 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 251 | 0x711014 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 252 | 0x711014 | if ((unique, 0x31600, 1)) goto (ram, 0x71102c, 1) |  | (ram, 0x71102c, 1), (unique, 0x31600, 1) | inferred |
| 253 | 0x711018 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 254 | 0x711018 | (unique, 0x10000313, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000313, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 255 | 0x711018 | (unique, 0x10000453, 8) = ptrsub((unique, 0x10000313, 8), (const, 0x64, 8)) | (unique, 0x10000453, 8) | (unique, 0x10000313, 8), (const, 0x64, 8) | inferred |
| 256 | 0x711018 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000453, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000453, 8), (const, 0x3, 8) | inferred |
| 257 | 0x71101c | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000ea, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000ea, 1), (const, 0x0, 1) | inferred |
| 258 | 0x71101c | if ((unique, 0x30c00, 1)) goto (ram, 0x71102c, 1) |  | (ram, 0x71102c, 1), (unique, 0x30c00, 1) | inferred |
| 259 | 0x71101c | (unique, 0x100000e9, 1) = int_right((unique, 0x1000066d, 1), (const, 0x3, 4)) | (unique, 0x100000e9, 1) | (unique, 0x1000066d, 1), (const, 0x3, 4) | inferred |
| 260 | 0x71101c | (unique, 0x100000ea, 1) = int_and((unique, 0x100000e9, 1), (const, 0x1, 1)) | (unique, 0x100000ea, 1) | (unique, 0x100000e9, 1), (const, 0x1, 1) | inferred |
| 261 | 0x71101c | (unique, 0x1000066d, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000066d, 1) | (unique, 0x4a100, 1) | inferred |
| 262 | 0x711020 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 263 | 0x711020 | (unique, 0x10000323, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000323, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 264 | 0x711020 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000323, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x10000323, 8), (const, 0x64, 8) | inferred |
| 265 | 0x711024 | (unique, 0x59b00, 4) = int_or((unique, 0x1000066e, 4), (const, 0x8000000, 4)) | (unique, 0x59b00, 4) | (unique, 0x1000066e, 4), (const, 0x8000000, 4) | inferred |
| 266 | 0x711024 | (unique, 0x1000066e, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000066e, 4) | (unique, 0x48f00, 4) | inferred |
| 267 | 0x711028 | *((unique, 0xc000, 8)) = (unique, 0x10000672, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000672, 4) | exact |
| 268 | 0x711028 | (unique, 0x10000333, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000333, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 269 | 0x711028 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000333, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x10000333, 8), (const, 0x64, 8) | inferred |
| 270 | 0x711028 | (unique, 0x10000672, 4) = cast((unique, 0x59b00, 4)) | (unique, 0x10000672, 4) | (unique, 0x59b00, 4) | inferred |
| 271 | 0x711044 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 272 | 0x711044 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 273 | 0x711048 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 274 | 0x711048 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 275 | 0x71104c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 276 | 0x71104c | if ((unique, 0x31600, 1)) goto (ram, 0x710f6c, 1) |  | (ram, 0x710f6c, 1), (unique, 0x31600, 1) | inferred |
| 277 | 0x711050 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 278 | 0x711050 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x734, 8) | inferred |
| 279 | 0x711054 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 280 | 0x711058 | if ((register, 0x108, 1)) goto (ram, 0x710f6c, 1) |  | (ram, 0x710f6c, 1), (register, 0x108, 1) | inferred |
| 281 | 0x71105c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000473, 8) | exact |
| 282 | 0x71105c | (unique, 0x10000353, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000353, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 283 | 0x71105c | (unique, 0x10000363, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000363, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 284 | 0x71105c | (unique, 0x10000473, 8) = ptrsub((unique, 0x10000363, 8), (const, 0x0, 8)) | (unique, 0x10000473, 8) | (unique, 0x10000363, 8), (const, 0x0, 8) | inferred |
| 285 | 0x71105c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000353, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (unique, 0x10000353, 8), (const, 0x68, 8) | inferred |
| 286 | 0x711068 | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 287 | 0x711070 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (const, 0x3dcccccd, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (const, 0x3dcccccd, 4) | inferred |
| 288 | 0x711074 | if ((register, 0x100, 1)) goto (ram, 0x710f6c, 1) |  | (ram, 0x710f6c, 1), (register, 0x100, 1) | inferred |
| 289 | 0x711078 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 290 | 0x711078 | (unique, 0x1000036b, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000036b, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 291 | 0x711078 | (unique, 0x10000483, 8) = ptrsub((unique, 0x1000036b, 8), (const, 0x68, 8)) | (unique, 0x10000483, 8) | (unique, 0x1000036b, 8), (const, 0x68, 8) | inferred |
| 292 | 0x711078 | (unique, 0x10000513, 8) = ptrsub((unique, 0x10000483, 8), (const, 0x0, 8)) | (unique, 0x10000513, 8) | (unique, 0x10000483, 8), (const, 0x0, 8) | inferred |
| 293 | 0x711078 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000513, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000513, 8), (const, 0x4, 8) | inferred |
| 294 | 0x71107c | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 295 | 0x711084 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (const, 0x3dcccccd, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (const, 0x3dcccccd, 4) | inferred |
| 296 | 0x711088 | if ((register, 0x100, 1)) goto (ram, 0x710f6c, 1) |  | (ram, 0x710f6c, 1), (register, 0x100, 1) | inferred |
| 297 | 0x71108c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000635, 8) | exact |
| 298 | 0x71108c | (unique, 0x1000037b, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x1000037b, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 299 | 0x71108c | (unique, 0x10000383, 8) = ptrsub((unique, 0x1000037b, 8), (const, 0x0, 8)) | (unique, 0x10000383, 8) | (unique, 0x1000037b, 8), (const, 0x0, 8) | inferred |
| 300 | 0x71108c | (unique, 0x10000493, 8) = ptrsub((unique, 0x10000383, 8), (const, 0xa4, 8)) | (unique, 0x10000493, 8) | (unique, 0x10000383, 8), (const, 0xa4, 8) | inferred |
| 301 | 0x71108c | (unique, 0x10000523, 8) = ptrsub((unique, 0x10000493, 8), (const, 0x0, 8)) | (unique, 0x10000523, 8) | (unique, 0x10000493, 8), (const, 0x0, 8) | inferred |
| 302 | 0x71108c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000523, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000523, 8), (const, 0x4, 8) | inferred |
| 303 | 0x71108c | (unique, 0x10000635, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000635, 8) | (unique, 0xbc00, 8) | inferred |
| 304 | 0x711090 | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x10, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x10, 1) | inferred |
| 305 | 0x711094 | *((unique, 0x1000063d, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0x1000063d, 8), (unique, 0x59b00, 1) | exact |
| 306 | 0x711094 | (unique, 0x10000393, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x10000393, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 307 | 0x711094 | (unique, 0x1000039b, 8) = ptrsub((unique, 0x10000393, 8), (const, 0x0, 8)) | (unique, 0x1000039b, 8) | (unique, 0x10000393, 8), (const, 0x0, 8) | inferred |
| 308 | 0x711094 | (unique, 0x100004a3, 8) = ptrsub((unique, 0x1000039b, 8), (const, 0xa4, 8)) | (unique, 0x100004a3, 8) | (unique, 0x1000039b, 8), (const, 0xa4, 8) | inferred |
| 309 | 0x711094 | (unique, 0x10000533, 8) = ptrsub((unique, 0x100004a3, 8), (const, 0x0, 8)) | (unique, 0x10000533, 8) | (unique, 0x100004a3, 8), (const, 0x0, 8) | inferred |
| 310 | 0x711094 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000533, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000533, 8), (const, 0x4, 8) | inferred |
| 311 | 0x711094 | (unique, 0x1000063d, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x1000063d, 8) | (unique, 0xbc00, 8) | inferred |
| 312 | 0x711098 | branch((ram, 0x710f6c, 1)) |  | (ram, 0x710f6c, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 38 | **Edges:** 60

```mermaid
flowchart TD
    BB0["Block 0\n0x710dc4\n0x710e0c"]
    BB1["Block 1\n0x710e10\n0x710e1c"]
    BB2["Block 2\n0x710e20\n0x710e34"]
    BB3["Block 3\n0x710e38\n0x710e3c"]
    BB4["Block 4\n0x710e40\n0x710e4c"]
    BB5["Block 5\n0x710e50\n0x710e54"]
    BB6["Block 6\n0x710e58\n0x710e5c"]
    BB7["Block 7\n0x710e60\n0x710e64"]
    BB8["Block 8\n0x710e68\n0x710e6c"]
    BB9["Block 9\n0x710e70\n0x710e74"]
    BB10["Block 10\n0x710e78\n0x710e84"]
    BB11["Block 11\n0x710e88\n0x710e94"]
    BB12["Block 12\n0x710ea4\n0x710ed4"]
    BB13["Block 13\n0x710ed8\n0x710edc"]
    BB14["Block 14\n0x710ee0\n0x710ee8"]
    BB15["Block 15\n0x710eec\n0x710ef8"]
    BB16["Block 16\n0x710efc\n0x710f04"]
    BB17["Block 17\n0x710e98\n0x710ea0"]
    BB18["Block 18\n0x710f08\n0x710f1c"]
    BB19["Block 19\n0x710f1c\n0x710f1c"]
    BB20["Block 20\n0x710f1c\n0x710f34"]
    BB21["Block 21\n0x710f38\n0x710f58"]
    BB22["Block 22\n0x710f5c\n0x710f60"]
    BB23["Block 23\n0x710f64\n0x710f68"]
    BB24["Block 24\n0x711048\n0x71104c"]
    BB25["Block 25\n0x711050\n0x711058"]
    BB26["Block 26\n0x71105c\n0x711074"]
    BB27["Block 27\n0x711078\n0x711088"]
    BB28["Block 28\n0x71108c\n0x711098"]
    BB29["Block 29\n0x710f6c\n0x710f74"]
    BB30["Block 30\n0x710f90\n0x710f9c"]
    BB31["Block 31\n0x710fd4\n0x710fe4"]
    BB32["Block 32\n0x710fa0\n0x710fc0"]
    BB33["Block 33\n0x710f78\n0x710f8c"]
    BB34["Block 34\n0x710fe8\n0x711014"]
    BB35["Block 35\n0x711018\n0x71101c"]
    BB36["Block 36\n0x711020\n0x711028"]
    BB37["Block 37\n0x71102c\n0x711044"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB22
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB17
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB29
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB29
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB29
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB29
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB33
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB32
    BB31 -->|"fallthrough"| BB34
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB37
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x710dc4 | 0x710e0c | 0 | 2 |
| 1 | 0x710e10 | 0x710e1c | 1 | 1 |
| 2 | 0x710e20 | 0x710e34 | 2 | 2 |
| 3 | 0x710e38 | 0x710e3c | 1 | 2 |
| 4 | 0x710e40 | 0x710e4c | 1 | 2 |
| 5 | 0x710e50 | 0x710e54 | 1 | 1 |
| 6 | 0x710e58 | 0x710e5c | 4 | 2 |
| 7 | 0x710e60 | 0x710e64 | 1 | 2 |
| 8 | 0x710e68 | 0x710e6c | 1 | 1 |
| 9 | 0x710e70 | 0x710e74 | 2 | 2 |
| 10 | 0x710e78 | 0x710e84 | 1 | 1 |
| 11 | 0x710e88 | 0x710e94 | 2 | 2 |
| 12 | 0x710ea4 | 0x710ed4 | 1 | 2 |
| 13 | 0x710ed8 | 0x710edc | 1 | 1 |
| 14 | 0x710ee0 | 0x710ee8 | 2 | 2 |
| 15 | 0x710eec | 0x710ef8 | 1 | 2 |
| 16 | 0x710efc | 0x710f04 | 1 | 1 |
| 17 | 0x710e98 | 0x710ea0 | 1 | 1 |
| 18 | 0x710f08 | 0x710f1c | 4 | 2 |
| 19 | 0x710f1c | 0x710f1c | 1 | 1 |
| 20 | 0x710f1c | 0x710f34 | 2 | 2 |
| 21 | 0x710f38 | 0x710f58 | 1 | 1 |
| 22 | 0x710f5c | 0x710f60 | 3 | 2 |
| 23 | 0x710f64 | 0x710f68 | 1 | 2 |
| 24 | 0x711048 | 0x71104c | 1 | 2 |
| 25 | 0x711050 | 0x711058 | 1 | 2 |
| 26 | 0x71105c | 0x711074 | 1 | 2 |
| 27 | 0x711078 | 0x711088 | 1 | 2 |
| 28 | 0x71108c | 0x711098 | 1 | 1 |
| 29 | 0x710f6c | 0x710f74 | 7 | 2 |
| 30 | 0x710f90 | 0x710f9c | 1 | 2 |
| 31 | 0x710fd4 | 0x710fe4 | 1 | 1 |
| 32 | 0x710fa0 | 0x710fc0 | 1 | 1 |
| 33 | 0x710f78 | 0x710f8c | 1 | 1 |
| 34 | 0x710fe8 | 0x711014 | 3 | 2 |
| 35 | 0x711018 | 0x71101c | 1 | 2 |
| 36 | 0x711020 | 0x711028 | 1 | 1 |
| 37 | 0x71102c | 0x711044 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 37 | **Edges:** 58

```mermaid
flowchart TD
    BB0["Block 0\n0x710dc4\n0x710e0f"]
    BB1["Block 1\n0x710e10\n0x710e1f"]
    BB2["Block 2\n0x710e20\n0x710e37"]
    BB3["Block 3\n0x710e38\n0x710e3f"]
    BB4["Block 4\n0x710e40\n0x710e4f"]
    BB5["Block 5\n0x710e50\n0x710e57"]
    BB6["Block 6\n0x710e58\n0x710e5f"]
    BB7["Block 7\n0x710e60\n0x710e67"]
    BB8["Block 8\n0x710e68\n0x710e6f"]
    BB9["Block 9\n0x710e70\n0x710e77"]
    BB10["Block 10\n0x710e78\n0x710e87"]
    BB11["Block 11\n0x710e88\n0x710e97"]
    BB12["Block 12\n0x710e98\n0x710ea3"]
    BB13["Block 13\n0x710ea4\n0x710ed7"]
    BB14["Block 14\n0x710ed8\n0x710edf"]
    BB15["Block 15\n0x710ee0\n0x710eeb"]
    BB16["Block 16\n0x710eec\n0x710efb"]
    BB17["Block 17\n0x710efc\n0x710f07"]
    BB18["Block 18\n0x710f08\n0x710f37"]
    BB19["Block 19\n0x710f38\n0x710f5b"]
    BB20["Block 20\n0x710f5c\n0x710f63"]
    BB21["Block 21\n0x710f64\n0x710f6b"]
    BB22["Block 22\n0x710f6c\n0x710f77"]
    BB23["Block 23\n0x710f78\n0x710f8f"]
    BB24["Block 24\n0x710f90\n0x710f9f"]
    BB25["Block 25\n0x710fa0\n0x710fc3"]
    BB26["Block 26\n0x710fc4\n0x710fd3"]
    BB27["Block 27\n0x710fd4\n0x710fe7"]
    BB28["Block 28\n0x710fe8\n0x711017"]
    BB29["Block 29\n0x711018\n0x71101f"]
    BB30["Block 30\n0x711020\n0x71102b"]
    BB31["Block 31\n0x71102c\n0x711047"]
    BB32["Block 32\n0x711048\n0x71104f"]
    BB33["Block 33\n0x711050\n0x71105b"]
    BB34["Block 34\n0x71105c\n0x711077"]
    BB35["Block 35\n0x711078\n0x71108b"]
    BB36["Block 36\n0x71108c\n0x71109b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB20
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB18
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB32
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB26
    BB24 -->|"CONDITIONAL JUMP"| BB27
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB28
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB31
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB32 -->|"CONDITIONAL JUMP"| BB22
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB22
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB22
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB22
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"UNCONDITIONAL JUMP"| BB22
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x710dc4 | 0x710e0f | 19 |
| 1 | 0x710e10 | 0x710e1f | 4 |
| 2 | 0x710e20 | 0x710e37 | 6 |
| 3 | 0x710e38 | 0x710e3f | 2 |
| 4 | 0x710e40 | 0x710e4f | 4 |
| 5 | 0x710e50 | 0x710e57 | 2 |
| 6 | 0x710e58 | 0x710e5f | 2 |
| 7 | 0x710e60 | 0x710e67 | 2 |
| 8 | 0x710e68 | 0x710e6f | 2 |
| 9 | 0x710e70 | 0x710e77 | 2 |
| 10 | 0x710e78 | 0x710e87 | 4 |
| 11 | 0x710e88 | 0x710e97 | 4 |
| 12 | 0x710e98 | 0x710ea3 | 3 |
| 13 | 0x710ea4 | 0x710ed7 | 13 |
| 14 | 0x710ed8 | 0x710edf | 2 |
| 15 | 0x710ee0 | 0x710eeb | 3 |
| 16 | 0x710eec | 0x710efb | 4 |
| 17 | 0x710efc | 0x710f07 | 3 |
| 18 | 0x710f08 | 0x710f37 | 12 |
| 19 | 0x710f38 | 0x710f5b | 9 |
| 20 | 0x710f5c | 0x710f63 | 2 |
| 21 | 0x710f64 | 0x710f6b | 2 |
| 22 | 0x710f6c | 0x710f77 | 3 |
| 23 | 0x710f78 | 0x710f8f | 6 |
| 24 | 0x710f90 | 0x710f9f | 4 |
| 25 | 0x710fa0 | 0x710fc3 | 9 |
| 26 | 0x710fc4 | 0x710fd3 | 4 |
| 27 | 0x710fd4 | 0x710fe7 | 5 |
| 28 | 0x710fe8 | 0x711017 | 12 |
| 29 | 0x711018 | 0x71101f | 2 |
| 30 | 0x711020 | 0x71102b | 3 |
| 31 | 0x71102c | 0x711047 | 7 |
| 32 | 0x711048 | 0x71104f | 2 |
| 33 | 0x711050 | 0x71105b | 3 |
| 34 | 0x71105c | 0x711077 | 7 |
| 35 | 0x711078 | 0x71108b | 5 |
| 36 | 0x71108c | 0x71109b | 4 |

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
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 15 | 16 |
| 11 | 17 |
| 11 | 18 |
| 20 | 21 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 22 | 29 |
| 29 | 30 |
| 30 | 31 |
| 30 | 32 |
| 29 | 33 |
| 29 | 34 |
| 34 | 35 |
| 35 | 36 |
| 34 | 37 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskSimpleCarSetPedOut * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000060b, 8) |
| call_arg | callee: (ram, 0x31cb90, 8) |
| call_arg | callee: (ram, 0x7126bc, 8) |
| call_arg | callee: (ram, 0x323260, 8) |
| call_arg | callee: (ram, 0x327f40, 8) |
| global_write | addr: (unique, 0x100003cb, 8) |
| global_write | addr: (unique, 0x1000058b, 8) |
| global_write | addr: (unique, 0x100005ab, 8) |
| call_arg | callee: (ram, 0x32bf80, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x318ee0, 8) |
| call_arg | callee: (ram, 0x326220, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x326170, 8) |
| call_arg | callee: (ram, 0x330530, 8) |
| call_arg | callee: (ram, 0x3217e0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x328e90, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x322130, 8) |
| call_arg | callee: (ram, 0x31f900, 8) |
| call_arg | callee: (ram, 0x324b30, 8) |
| call_arg | callee: (ram, 0x31b700, 8) |
| global_write | addr: (unique, 0x10000665, 8) |
| call_arg | callee: (ram, 0x31cd70, 8) |

## Call Graph

```mermaid
flowchart LR
    ProcessPed["ProcessPed"]
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> ProcessPed
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> ProcessPed
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> ProcessPed
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> ProcessPed
    UpdateStatLeavingVehicle_callee["UpdateStatLeavingVehicle"]
    ProcessPed -->|"call"| UpdateStatLeavingVehicle_callee
    PositionPedOutOfCollision_callee["PositionPedOutOfCollision"]
    ProcessPed -->|"call"| PositionPedOutOfCollision_callee
    RemoveCarSitAnim_callee["RemoveCarSitAnim"]
    ProcessPed -->|"call"| RemoveCarSitAnim_callee
    RestartNonPartialAnims_callee["RestartNonPartialAnims"]
    ProcessPed -->|"call"| RestartNonPartialAnims_callee
    ClearGettingOutFlags_callee["ClearGettingOutFlags"]
    ProcessPed -->|"call"| ClearGettingOutFlags_callee
    RemovePassenger_callee["RemovePassenger"]
    ProcessPed -->|"call"| RemovePassenger_callee
    RemoveDriver_callee["RemoveDriver"]
    ProcessPed -->|"call"| RemoveDriver_callee
    IsLawEnforcementVehicle_callee["IsLawEnforcementVehicle"]
    ProcessPed -->|"call"| IsLawEnforcementVehicle_callee
    ChangeLawEnforcerState_callee["ChangeLawEnforcerState"]
    ProcessPed -->|"call"| ChangeLawEnforcerState_callee
    IsPointWithinAnyGarage_callee["IsPointWithinAnyGarage"]
    ProcessPed -->|"call"| IsPointWithinAnyGarage_callee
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
    ReplaceWeaponWhenExitingVehicle_callee["ReplaceWeaponWhenExitingVehicle"]
    ProcessPed -->|"call"| ReplaceWeaponWhenExitingVehicle_callee
    SetPedState_callee["SetPedState"]
    ProcessPed -->|"call"| SetPedState_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessPed` | `CTaskSimpleCarSetPedOut` | `0x323e00` |
| `ProcessPed` | `CTaskSimpleCarJumpOut` | `0x711e38` |
| `ProcessPed` | `CTaskSimpleCarSetPedInAsPassenger` | `0x7109e0` |
| `ProcessPed` | `CTaskSimpleCarSetPedInAsDriver` | `0x711198` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `UpdateStatLeavingVehicle` | `CPed` | `0x31cb90` | `0x710e04` | No | Yes | UpdateStatLeavingVehicle |
| `PositionPedOutOfCollision` | `CTaskSimpleCarSetPedOut` | `0x7126bc` | `0x710e1c` | No | No |  |
| `RemoveCarSitAnim` | `CCarEnterExit` | `0x323260` | `0x710e24` | No | Yes | RemoveCarSitAnim |
| `RestartNonPartialAnims` | `CPed` | `0x327f40` | `0x710e2c` | No | Yes | RestartNonPartialAnims |
| `ClearGettingOutFlags` | `CVehicle` | `0x32bf80` | `0x710e6c` | No | Yes | ClearGettingOutFlags |
| `RemovePassenger` | `CVehicle` | `0x318ee0` | `0x710e9c` | No | Yes | RemovePassenger |
| `RemoveDriver` | `CVehicle` | `0x326220` | `0x710eb0` | No | Yes | RemoveDriver |
| `IsLawEnforcementVehicle` | `CVehicle` | `0x326170` | `0x710ef0` | No | Yes | IsLawEnforcementVehicle |
| `ChangeLawEnforcerState` | `CVehicle` | `0x330530` | `0x710f04` | No | Yes | ChangeLawEnforcerState |
| `IsPointWithinAnyGarage` | `CGarages` | `0x3217e0` | `0x710f30` | No | Yes | IsPointWithinAnyGarage |
| `IsPlayer` | `CPed` | `0x328750` | `0x710f70` | No | Yes | IsPlayer |
| `operator_new` | `CTask` | `0x32c460` | `0x710f80` | No | Yes | operator_new |
| `CTaskSimplePlayerOnFoot` | `CTaskSimplePlayerOnFoot` | `0x328e90` | `0x710f88` | No | Yes | CTaskSimplePlayerOnFoot |
| `operator_new` | `CTask` | `0x32c460` | `0x710fa4` | No | Yes | operator_new |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x322130` | `0x710fc0` | No | Yes | CTaskSimpleStandStill |
| `GetWanderTaskByPedType` | `CTaskComplexWander` | `0x31f900` | `0x710fd8` | No | Yes | GetWanderTaskByPedType |
| `SetTask` | `CTaskManager` | `0x324b30` | `0x710fec` | No | Yes | SetTask |
| `ReplaceWeaponWhenExitingVehicle` | `CPed` | `0x31b700` | `0x710ff4` | No | Yes | ReplaceWeaponWhenExitingVehicle |
| `SetPedState` | `CPed` | `0x31cd70` | `0x71100c` | No | Yes | SetPedState |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942fb0` | — | — | DATA | No | Yes |
| `0x323e0c` | CTaskSimpleCarSetPedOut::ProcessPed | CTaskSimpleCarSetPedOut | COMPUTED_CALL | Yes | Yes |
| `0x881178` | — | — | INDIRECTION | No | Yes |
| `0x8f40e8` | — | — | DATA | No | Yes |
| `0x710be0` | CTaskSimpleCarSetPedInAsPassenger::ProcessPed | CTaskSimpleCarSetPedInAsPassenger | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7112c4` | CTaskSimpleCarSetPedInAsDriver::ProcessPed | CTaskSimpleCarSetPedInAsDriver | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71200c` | CTaskSimpleCarJumpOut::ProcessPed | CTaskSimpleCarJumpOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x937360` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleCarSetPedOut`

```mermaid
classDiagram
    class CTaskSimpleCarSetPedOut {
        CTaskSimple super_CTaskSimple
        CVehicle * m_pTargetVehicle
        int m_iTargetDoor
        bool m_bSwitchOffEngine
        bool m_bWarpingOutOfCar
        CTaskSimpleCarSetPedOut()
        ProcessPed()
        ~CTaskSimpleCarSetPedOut()
        PositionPedOutOfCollision()
        virtual ProcessPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937308`
