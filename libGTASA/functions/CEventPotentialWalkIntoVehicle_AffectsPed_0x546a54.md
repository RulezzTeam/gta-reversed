# Function: `AffectsPed`

> **Qualified Name:** `CEventPotentialWalkIntoVehicle::AffectsPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x546a54` |
| **Signature** | `bool AffectsPed(CEventPotentialWalkIntoVehicle * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CEventPotentialWalkIntoVehicle` |
| **Class** | `CEventPotentialWalkIntoVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 118 |
| **Body Range** | `0x546a54` .. `0x546c2b` |

## Function Metadata

**Comment:**

Events.cpp:3779
DWARF DIE: 7b5b75
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool AffectsPed(CEventPotentialWalkIntoVehicle * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x546a54
 * Qualified namespace: CEventPotentialWalkIntoVehicle
 * Class / struct (namespace): CEventPotentialWalkIntoVehicle
 * Signature: bool AffectsPed(CEventPotentialWalkIntoVehicle * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindActiveTaskByType @ 0x31aee0 | CTaskManager
 * CALLEE: GetSimplestActiveTask @ 0x31ac20 | CTaskManager
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: IsGoToTask @ 0x31ec90 | CTask
 * CALLEE: IsAlive @ 0x326350 | CPed
 * CALLEE: SetNewVehicle @ 0x320f00 | CTaskComplexWalkRoundCar
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: GetTargetPos @ 0x32e900 | CTaskComplexEnterCar
 * CALLEE: ComputeClosestSurfacePoint @ 0x31cc00 | CPedGeometryAnalyser
 * CALLEE: ComputeEntityHitSide @ 0x31c7a0 | CPedGeometryAnalyser
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTask * | CTask
 * TYPE: CTaskComplexWalkRoundCar * | CTaskComplexWalkRoundCar
 * TYPE: int | int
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
 * TYPE: CTaskComplexEnterCar * | CTaskComplexEnterCar
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: CEventPotentialWalkIntoVehicle * | CEventPotentialWalkIntoVehicle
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
 * TYPE: uint | uint
 * TYPE: bool | bool
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.cpp:3779
   DWARF DIE: 7b5b75
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool AffectsPed(CEventPotentialWalkIntoVehicle * this, CPed * pPed) */

bool __thiscall
CEventPotentialWalkIntoVehicle::AffectsPed(CEventPotentialWalkIntoVehicle *this,CPed *pPed)

{
  uint uVar1;
  bool bVar2;
  bool8 bVar3;
  int iVar4;
  int iVar5;
  CTaskComplexEnterCar *this_00;
  CTask *pTask;
  CTaskComplexWalkRoundCar *this_01;
  CVehicle *vehicle;
  CVehicle *pCVar6;
  CVector CVar7;
  CVector CStack_50;
  RwV3d local_40;
  
                    /* Unresolved local var: CTask * pTaskEnterCar@[???]
                       Unresolved local var: CTask * pTaskSimplest@[???]
                       Unresolved local var: bool bTestTargetSide@[???]
                       Unresolved local var: CVector vTarget@[???]
                       Unresolved local var: CTaskComplexWalkRoundCar * pTaskWalkRoundCar@[???] */
                    /* Begin: inline CPedIntelligence * GetPedIntelligence(CPed * this) */
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
  this_00 = (CTaskComplexEnterCar *)
            CTaskManager::FindActiveTaskByType(&pPed->m_pPedIntelligence->m_taskManager,0x2bd);
                    /* Begin: inline CTask * GetTaskActiveSimplest(CPedIntelligence * this) */
  pTask = CTaskManager::GetSimplestActiveTask(&pPed->m_pPedIntelligence->m_taskManager);
  bVar2 = CPed::IsPlayer(pPed);
  if (((this_00 == (CTaskComplexEnterCar *)0x0) && (bVar2)) &&
     (bVar3 = CTask::IsGoToTask(pTask), bVar3 == '\0')) {
    return false;
  }
  bVar2 = CPed::IsAlive(pPed);
  if (!bVar2) {
    return false;
  }
  if (((pPed->m_nPedFlags).field_0x1 & 1) != 0) {
    return false;
  }
  if (this->m_iMoveState == 1) {
    return false;
  }
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
  this_01 = (CTaskComplexWalkRoundCar *)
            CTaskManager::FindActiveTaskByType(&pPed->m_pPedIntelligence->m_taskManager,0x1fc);
  if (this_01 != (CTaskComplexWalkRoundCar *)0x0) {
    pCVar6 = this_01->m_pVehicle;
    vehicle = this->m_pThreatVehicle;
    if (pCVar6 == vehicle) {
      return false;
    }
    if ((vehicle->m_pVehicleBeingTowed == (CVehicle *)0x0) ||
       (vehicle->m_pVehicleBeingTowed != pCVar6)) {
      if (vehicle->m_pTowingVehicle == (CVehicle *)0x0) {
        return false;
      }
      if (vehicle->m_pTowingVehicle != pCVar6) {
        return false;
      }
    }
                    /* Begin: lexical_block_7
                       Unresolved local var: int dir@[???]
                       Begin: inline int GetDirectionGoingRoundCar(CTaskComplexWalkRoundCar * this)
                        */
    CTaskComplexWalkRoundCar::SetNewVehicle
              (this_01,vehicle,(int)((uint)(byte)this_01->field_0x19 << 0x1a) >> 0x1c);
    return false;
  }
  if ((pPed->super_CPhysical).m_pAttachToEntity != (CEntity *)0x0) {
    return false;
  }
  if (this->m_pThreatVehicle == (CVehicle *)0x0) {
    return false;
  }
  uVar1 = this->m_pThreatVehicle->m_vehicleType + 1;
  if ((uVar1 < 10) && ((1 << (ulong)(uVar1 & 0x1f) & 0x301U) != 0)) {
    return false;
  }
  iVar4 = (*pTask->_vptr_CTask[5])(pTask);
  if (iVar4 == 900) {
    local_40.z = *(RwReal *)((long)&pTask[1].m_pParent + 4);
    local_40._0_8_ = *(undefined8 *)((long)&pTask[1]._vptr_CTask + 4);
  }
  if (this_00 == (CTaskComplexEnterCar *)0x0) {
    if (iVar4 != 900) {
      return true;
    }
  }
  else {
    if ((this->m_pThreatVehicle == this_00->m_pTargetVehicle) &&
       (this->m_pThreatVehicle->m_vehicleType == 4)) {
      return false;
    }
    CVar7 = CTaskComplexEnterCar::GetTargetPos(this_00);
    local_40.z = CVar7.super_RwV3d.z;
    local_40._0_8_ = CVar7.super_RwV3d._0_8_;
  }
                    /* Begin: lexical_block_11
                       Unresolved local var: CVector vClosestSurfacePoint@[???]
                       Unresolved local var: int iCurrentSide@[???]
                       Unresolved local var: int iTargetSide@[???] */
  CPedGeometryAnalyser::ComputeClosestSurfacePoint
            (pPed,(CEntity *)this->m_pThreatVehicle,&CStack_50);
  iVar4 = CPedGeometryAnalyser::ComputeEntityHitSide(&CStack_50,(CEntity *)this->m_pThreatVehicle);
  iVar5 = CPedGeometryAnalyser::ComputeEntityHitSide
                    ((CVector *)&local_40,(CEntity *)this->m_pThreatVehicle);
  if (iVar4 == iVar5) {
    return false;
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x546a54` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x546a54` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x546a6c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x546a6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x546a78` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x546a7c` | **CALL** | `(unique, 0x10000228, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x2bd, 4)` | Direct function call |
| 6 | `0x546a7c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x546a7c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x546a7c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000228, 8)` | Type cast without changing bit representation |
| 9 | `0x546a80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x546a80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x546a88` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x546a8c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ac20, 8), (unique, 0x23700, 8)` | Direct function call |
| 13 | `0x546a8c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x546a8c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x546a98` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 16 | `0x546a98` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x546a98` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x546a9c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 19 | `0x546a9c` | **CBRANCH** | `` | `(ram, 0x546ab4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 20 | `0x546aa0` | **CBRANCH** | `` | `(ram, 0x546ab4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 21 | `0x546aa8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31ec90, 8), (register, 0x4000, 8)` | Direct function call |
| 22 | `0x546aa8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x546aa8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x546ab0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 25 | `0x546ab0` | **CBRANCH** | `` | `(ram, 0x546b6c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 26 | `0x546ab4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x546ab4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x546ab8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (register, 0x4008, 8)` | Direct function call |
| 29 | `0x546ab8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x546ab8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x546abc` | **CBRANCH** | `` | `(ram, 0x546b6c, 1), (unique, 0x100001ee, 1)` | Conditional branch based on boolean condition |
| 32 | `0x546abc` | **BOOL_NEGATE** | `(unique, 0x100001ee, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 33 | `0x546ac0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 34 | `0x546ac0` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x546ac0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000010b, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x546ac4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000c4, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 37 | `0x546ac4` | **CBRANCH** | `` | `(ram, 0x546b6c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 38 | `0x546ac4` | **INT_AND** | `(unique, 0x100000c4, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 39 | `0x546ac8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 40 | `0x546ac8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x546acc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 42 | `0x546ad0` | **CBRANCH** | `` | `(ram, 0x546b6c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 43 | `0x546ad4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 44 | `0x546ad4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x546adc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x546ae0` | **CALL** | `(unique, 0x10000230, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x1fc, 4)` | Direct function call |
| 47 | `0x546ae0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x546ae0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x546ae0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000230, 8)` | Type cast without changing bit representation |
| 50 | `0x546ae8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 51 | `0x546ae8` | **CBRANCH** | `` | `(ram, 0x546b38, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 52 | `0x546aec` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 53 | `0x546aec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x546af0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 55 | `0x546af0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x546af4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 57 | `0x546af8` | **CBRANCH** | `` | `(ram, 0x546b6c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 58 | `0x546afc` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 59 | `0x546afc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x640, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x546b00` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 61 | `0x546b00` | **CBRANCH** | `` | `(ram, 0x546b0c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 62 | `0x546b04` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (register, 0x4048, 8)` | Integer inequality comparison (!=) |
| 63 | `0x546b08` | **CBRANCH** | `` | `(ram, 0x546b20, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 64 | `0x546b0c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 65 | `0x546b0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x638, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x546b14` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 67 | `0x546b14` | **CBRANCH** | `` | `(ram, 0x546b70, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 68 | `0x546b18` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (register, 0x4048, 8)` | Integer inequality comparison (!=) |
| 69 | `0x546b1c` | **CBRANCH** | `` | `(ram, 0x546b70, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 70 | `0x546b20` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 71 | `0x546b20` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x19, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x546b28` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x10000238, 1)` | Zero-extend integer to a larger bit-width |
| 73 | `0x546b28` | **CAST** | `(unique, 0x10000238, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 74 | `0x546b2c` | **INT_LEFT** | `(unique, 0x6b300, 4)` | `(register, 0x4048, 4), (const, 0x1a, 4)` | Left bit shift |
| 75 | `0x546b2c` | **INT_SRIGHT** | `(unique, 0x6b300, 4)` | `(unique, 0x10000239, 4), (const, 0x1c, 4)` | Signed (arithmetic) right bit shift |
| 76 | `0x546b2c` | **CAST** | `(unique, 0x10000239, 4)` | `(unique, 0x6b300, 4)` | Type cast without changing bit representation |
| 77 | `0x546b30` | **CALL** | `` | `(ram, 0x320f00, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 78 | `0x546b38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 79 | `0x546b38` | **PTRSUB** | `(unique, 0x1000015b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x546b38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000015b, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x546b3c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 82 | `0x546b3c` | **CBRANCH** | `` | `(ram, 0x546b6c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 83 | `0x546b40` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 84 | `0x546b40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x546b44` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 86 | `0x546b44` | **CBRANCH** | `` | `(ram, 0x546b6c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 87 | `0x546b48` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 88 | `0x546b48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x546b4c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 90 | `0x546b54` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x22f00, 4), (const, 0xa, 4)` | Unsigned integer less-than (<) |
| 91 | `0x546b54` | **CBRANCH** | `` | `(ram, 0x546b84, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 92 | `0x546b5c` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x22f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 93 | `0x546b5c` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 94 | `0x546b5c` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 95 | `0x546b64` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x301, 4)` | Bitwise AND |
| 96 | `0x546b68` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 97 | `0x546b68` | **CBRANCH** | `` | `(ram, 0x546b84, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 98 | `0x546b80` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 99 | `0x546b80` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 100 | `0x546b80` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 101 | `0x546b80` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 102 | `0x546b80` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 103 | `0x546b80` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 104 | `0x546b80` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 105 | `0x546b80` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 106 | `0x546b80` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 107 | `0x546b80` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 108 | `0x546b80` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 109 | `0x546b80` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 110 | `0x546b80` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 111 | `0x546b80` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 112 | `0x546b80` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 113 | `0x546b80` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 114 | `0x546b80` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 115 | `0x546b80` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 116 | `0x546b80` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 117 | `0x546b80` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 118 | `0x546b80` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 119 | `0x546b80` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 120 | `0x546b80` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 121 | `0x546b80` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 122 | `0x546b80` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 123 | `0x546b80` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 124 | `0x546b80` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 125 | `0x546b80` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 126 | `0x546b80` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 127 | `0x546b80` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 128 | `0x546b84` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000017b, 8)` | Load value from memory address |
| 129 | `0x546b84` | **PTRSUB** | `(unique, 0x1000017b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x546b8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 131 | `0x546b8c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x546b90` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 133 | `0x546b90` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x546b90` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x546b94` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x384, 4)` | Integer equality comparison (==) |
| 136 | `0x546b98` | **CBRANCH** | `` | `(ram, 0x546be4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 137 | `0x546b9c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 138 | `0x546b9c` | **PTRADD** | `(unique, 0x10000183, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x546b9c` | **PTRSUB** | `(unique, 0x1000018b, 8)` | `(unique, 0x10000183, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x546b9c` | **INT_ADD** | `(unique, 0x10000245, 8)` | `(unique, 0x1000023d, 8), (const, 0x4, 8)` | Integer addition |
| 141 | `0x546b9c` | **CAST** | `(unique, 0x1000023d, 8)` | `(unique, 0x1000018b, 8)` | Type cast without changing bit representation |
| 142 | `0x546b9c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000245, 8)` | Type cast without changing bit representation |
| 143 | `0x546ba4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 144 | `0x546ba4` | **PTRADD** | `(unique, 0x1000019b, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 145 | `0x546ba4` | **PTRSUB** | `(unique, 0x100001a3, 8)` | `(unique, 0x1000019b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x546ba4` | **INT_ADD** | `(unique, 0x10000255, 8)` | `(unique, 0x1000024d, 8), (const, 0x4, 8)` | Integer addition |
| 147 | `0x546ba4` | **CAST** | `(unique, 0x1000024d, 8)` | `(unique, 0x100001a3, 8)` | Type cast without changing bit representation |
| 148 | `0x546ba4` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000255, 8)` | Type cast without changing bit representation |
| 149 | `0x546bb0` | **INT_EQUAL** | `(unique, 0x10000222, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 150 | `0x546bb0` | **CBRANCH** | `` | `(ram, 0x546bec, 1), (unique, 0x10000222, 1)` | Conditional branch based on boolean condition |
| 151 | `0x546bb0` | **MULTIEQUAL** | `(unique, 0x10000216, 4)` | `(unique, 0x48f00, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x546bb0` | **MULTIEQUAL** | `(unique, 0x1000021a, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x546bb4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 154 | `0x546bb4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x546bb8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 156 | `0x546bb8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x546bbc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer equality comparison (==) |
| 158 | `0x546bc0` | **CBRANCH** | `` | `(ram, 0x546bd0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 159 | `0x546bc4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 160 | `0x546bc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x546bc8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 162 | `0x546bcc` | **CBRANCH** | `` | `(ram, 0x546b6c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 163 | `0x546bd4` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x32e900, 8), (register, 0x4000, 8)` | Direct function call |
| 164 | `0x546bd4` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 165 | `0x546bd4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(unique, 0x1000021a, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x546bd4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x10000216, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x546bd8` | **SUBPIECE** | `(stack, 0xffffffffffffffc0, 8)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 168 | `0x546be0` | **BRANCH** | `` | `(ram, 0x546bf0, 1)` | Unconditional jump to target address |
| 169 | `0x546bec` | **CBRANCH** | `` | `(ram, 0x546c24, 1), (unique, 0x100001fa, 1)` | Conditional branch based on boolean condition |
| 170 | `0x546bec` | **BOOL_NEGATE** | `(unique, 0x100001fa, 1)` | `(register, 0x108, 1)` | Boolean NOT (logical negation) |
| 171 | `0x546bf0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 172 | `0x546bf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (unique, 0x1000021a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x546bf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0x5040, 4), (unique, 0x10000216, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x546bf0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x546bfc` | **CALL** | `` | `(ram, 0x31cc00, 8), (register, 0x4008, 8), (unique, 0x1000025d, 8), (...` | Direct function call |
| 176 | `0x546bfc` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x546bfc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x546bfc` | **CAST** | `(unique, 0x1000025d, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 179 | `0x546c00` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 180 | `0x546c00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x546c08` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31c7a0, 8), (register, 0x8, 8), (unique, 0x10000265, 8)` | Direct function call |
| 182 | `0x546c08` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x546c08` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x546c08` | **CAST** | `(unique, 0x10000265, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 185 | `0x546c0c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 186 | `0x546c0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x546c14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x546c18` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31c7a0, 8), (unique, 0x1000026d, 8), (unique, 0x10000275, 8)` | Direct function call |
| 189 | `0x546c18` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x546c18` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x546c18` | **CAST** | `(unique, 0x1000026d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 192 | `0x546c18` | **CAST** | `(unique, 0x10000275, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 193 | `0x546c1c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 194 | `0x546c20` | **CBRANCH** | `` | `(ram, 0x546b6c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| vehicle | (register, 0x4008, 8) | ? | — | 120 | 1176 | 1056 |
| pCVar6 | (register, 0x4048, 8) | ? | — | 118 | 155 | 37 |
| pTask | (register, 0x4000, 8) | ? | — | 51 | 1186 | 1135 |
| this_01 | (register, 0x4000, 8) | ? | — | 115 | 1249 | 1134 |
| iVar5 | (register, 0x4000, 4) | ? | — | 341 | 346 | 5 |
| local_40 | (unique, 0x1000021a, 8) | ? | — | 995 | 1241 | 246 |
| local_40 | (register, 0x4040, 8) | ? | — | 274 | 1241 | 967 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 988 | 988 | 0 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 988 | 989 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 989 | 990 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 990 | 1006 | 16 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 991 | 1006 | 15 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 992 | 1006 | 14 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 992 | 993 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 993 | 994 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 994 | 1241 | 247 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 995 | 995 | 0 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 987 | 1000 | 13 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 996 | 1000 | 4 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 996 | 997 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 997 | 998 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 998 | 998 | 0 |
| this_00 | (register, 0x4000, 8) | ? | — | 56 | 1248 | 1192 |
| bVar3 | (register, 0x4000, 1) | ? | — | 65 | 68 | 3 |
| this | (register, 0x4000, 8) | ? | — | 1170 | 1194 | 24 |
| iVar4 | (register, 0x4000, 4) | ? | — | 255 | 261 | 6 |
| iVar4 | (register, 0x4000, 4) | ? | — | 329 | 346 | 17 |
| pPed | (register, 0x4008, 8) | ? | — | 55 | 1178 | 1123 |
| CVar7 | (VARIABLE, 0x0, 12) | ? | — | 311 | 987 | 676 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 221 | 239 | 18 |
| bVar2 | (register, 0x4000, 1) | ? | — | 55 | 62 | 7 |
| bVar2 | (register, 0x4000, 1) | ? | — | 72 | 1199 | 1127 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventPotentialWalkIntoVehicle * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar3 | typedef bool8 uchar | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_40 | (unique, 0x1000021a, 8) | 0x546bb0 | INDIRECT@0x546bd4, MULTIEQUAL@0x546bf0 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | 0x546ab4 | INDIRECT@0x546ab8 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | 0x546bf0 | INDIRECT@0x546bfc |

### SSA Def-Use Graph

Nodes: 32 | Edges: 92

## Decompiler AST

Nodes: 430 | Edges: 429

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x546a54 | — |
| block_1 | BlockNode | B1 | 0x546aa0 | — |
| block_2 | BlockNode | B2 | 0x546aa4 | — |
| block_3 | BlockNode | B3 | 0x546b6c | — |
| block_4 | BlockNode | B4 | 0x546ab4 | — |
| block_5 | BlockNode | B5 | 0x546b6c | — |
| block_6 | BlockNode | B6 | 0x546ac0 | — |
| block_7 | BlockNode | B7 | 0x546b6c | — |
| block_8 | BlockNode | B8 | 0x546ac8 | — |
| block_9 | BlockNode | B9 | 0x546b6c | — |
| block_10 | BlockNode | B10 | 0x546ad4 | — |
| block_11 | BlockNode | B11 | 0x546aec | — |
| block_12 | BlockNode | B12 | 0x546b6c | — |
| block_13 | BlockNode | B13 | 0x546afc | — |
| block_14 | BlockNode | B14 | 0x546b04 | — |
| block_15 | BlockNode | B15 | 0x546b0c | — |
| block_16 | BlockNode | B16 | 0x546b70 | — |
| block_17 | BlockNode | B17 | 0x546b18 | — |
| block_18 | BlockNode | B18 | 0x546b70 | — |
| block_19 | BlockNode | B19 | 0x546b20 | — |
| block_20 | BlockNode | B20 | 0x546b38 | — |
| block_21 | BlockNode | B21 | 0x546b6c | — |
| block_22 | BlockNode | B22 | 0x546b40 | — |
| block_23 | BlockNode | B23 | 0x546b48 | — |
| block_24 | BlockNode | B24 | 0x546b58 | — |
| block_25 | BlockNode | B25 | 0x546b6c | — |
| block_26 | BlockNode | B26 | 0x546b84 | — |
| block_27 | BlockNode | B27 | 0x546b9c | — |
| block_28 | BlockNode | B28 | 0x546bb0 | — |
| block_29 | BlockNode | B29 | 0x546bb4 | — |
| block_30 | BlockNode | B30 | 0x546bc4 | — |
| block_31 | BlockNode | B31 | 0x546b6c | — |
| block_32 | BlockNode | B32 | 0x546bd0 | — |
| block_33 | BlockNode | B33 | 0x546bec | — |
| block_34 | BlockNode | B34 | 0x546b70 | — |
| block_35 | BlockNode | B35 | 0x546bf0 | — |
| block_36 | BlockNode | B36 | 0x546b70 | — |
| block_37 | BlockNode | B37 | 0x546b6c | — |
| block_38 | BlockNode | B38 | 0x546b6c | — |
| stmt_0 | StmtNode | assignment | 0x546a54 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x546a54 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x546a6c | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x546a6c | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x546a78 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | call | 0x546a7c | 5 |
| expr_11 | ExprNode | (unique, 0x10000228, 8) (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x2... | — | — |
| stmt_12 | StmtNode | assignment | 0x546a7c | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x27, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x546a7c | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x27, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x546a7c | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (unique, 0x10000228, 8) | — | — |
| stmt_18 | StmtNode | load | 0x546a80 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x546a80 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x546a88 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | call | 0x546a8c | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (ram, 0x31ac20, 8), (unique, 0x23700, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x546a8c | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x33, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x546a8c | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x33, 4) | — | — |
| stmt_30 | StmtNode | call | 0x546a98 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4008, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x546a98 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x37, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x546a98 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x37, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x546a9c | 18 |
| expr_37 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x546a9c | 19 |
| expr_39 | ExprNode | None (ram, 0x546ab4, 1), (unique, 0x31400, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x546aa0 | 20 |
| expr_41 | ExprNode | None (ram, 0x546ab4, 1), (register, 0x4000, 1) | — | — |
| stmt_42 | StmtNode | call | 0x546aa8 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 1) (ram, 0x31ec90, 8), (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x546aa8 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x41, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x546aa8 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x41, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x546ab0 | 24 |
| expr_49 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | branch | 0x546ab0 | 25 |
| expr_51 | ExprNode | None (ram, 0x546b6c, 1), (unique, 0x31500, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x546ab4 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (stack, 0xffff... | — | — |
| stmt_54 | StmtNode | assignment | 0x546ab4 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_56 | StmtNode | call | 0x546ab8 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 1) (ram, 0x326350, 8), (register, 0x4008, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x546ab8 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x48, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x546ab8 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x48, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x546abc | 31 |
| expr_63 | ExprNode | None (ram, 0x546b6c, 1), (unique, 0x100001ee, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x546abc | 32 |
| expr_65 | ExprNode | (unique, 0x100001ee, 1) (register, 0x4000, 1) | — | — |
| stmt_66 | StmtNode | load | 0x546ac0 | 33 |
| expr_67 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x546ac0 | 34 |
| expr_69 | ExprNode | (unique, 0x1000010b, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x546ac0 | 35 |
| expr_71 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000010b, 8), (const, 0x1, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x546ac4 | 36 |
| expr_73 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000c4, 1), (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | branch | 0x546ac4 | 37 |
| expr_75 | ExprNode | None (ram, 0x546b6c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x546ac4 | 38 |
| expr_77 | ExprNode | (unique, 0x100000c4, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_78 | StmtNode | load | 0x546ac8 | 39 |
| expr_79 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x546ac8 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x546acc | 41 |
| expr_83 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x546ad0 | 42 |
| expr_85 | ExprNode | None (ram, 0x546b6c, 1), (register, 0x108, 1) | — | — |
| stmt_86 | StmtNode | load | 0x546ad4 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x546ad4 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x546adc | 45 |
| expr_91 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | call | 0x546ae0 | 46 |
| expr_93 | ExprNode | (unique, 0x10000230, 8) (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x1... | — | — |
| stmt_94 | StmtNode | assignment | 0x546ae0 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x71, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x546ae0 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x71, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x546ae0 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 8) (unique, 0x10000230, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x546ae8 | 50 |
| expr_101 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | branch | 0x546ae8 | 51 |
| expr_103 | ExprNode | None (ram, 0x546b38, 1), (unique, 0x31600, 1) | — | — |
| stmt_104 | StmtNode | load | 0x546aec | 52 |
| expr_105 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x546aec | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_108 | StmtNode | load | 0x546af0 | 54 |
| expr_109 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x546af0 | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x546af4 | 56 |
| expr_113 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4008, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x546af8 | 57 |
| expr_115 | ExprNode | None (ram, 0x546b6c, 1), (register, 0x108, 1) | — | — |
| stmt_116 | StmtNode | load | 0x546afc | 58 |
| expr_117 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x546afc | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x640, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x546b00 | 60 |
| expr_121 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | branch | 0x546b00 | 61 |
| expr_123 | ExprNode | None (ram, 0x546b0c, 1), (unique, 0x31600, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x546b04 | 62 |
| expr_125 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (register, 0x4048, 8) | — | — |
| stmt_126 | StmtNode | branch | 0x546b08 | 63 |
| expr_127 | ExprNode | None (ram, 0x546b20, 1), (register, 0x108, 1) | — | — |
| stmt_128 | StmtNode | load | 0x546b0c | 64 |
| expr_129 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x546b0c | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x638, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x546b14 | 66 |
| expr_133 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | branch | 0x546b14 | 67 |
| expr_135 | ExprNode | None (ram, 0x546b70, 1), (unique, 0x31600, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x546b18 | 68 |
| expr_137 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (register, 0x4048, 8) | — | — |
| stmt_138 | StmtNode | branch | 0x546b1c | 69 |
| expr_139 | ExprNode | None (ram, 0x546b70, 1), (register, 0x108, 1) | — | — |
| stmt_140 | StmtNode | load | 0x546b20 | 70 |
| expr_141 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x546b20 | 71 |
| expr_143 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x19, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x546b28 | 72 |
| expr_145 | ExprNode | (register, 0x4048, 4) (unique, 0x10000238, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x546b28 | 73 |
| expr_147 | ExprNode | (unique, 0x10000238, 1) (unique, 0x4a100, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x546b2c | 74 |
| expr_149 | ExprNode | (unique, 0x6b300, 4) (register, 0x4048, 4), (const, 0x1a, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x546b2c | 75 |
| expr_151 | ExprNode | (unique, 0x6b300, 4) (unique, 0x10000239, 4), (const, 0x1c, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x546b2c | 76 |
| expr_153 | ExprNode | (unique, 0x10000239, 4) (unique, 0x6b300, 4) | — | — |
| stmt_154 | StmtNode | call | 0x546b30 | 77 |
| expr_155 | ExprNode | None (ram, 0x320f00, 8), (register, 0x4000, 8), (register, 0x4008, 8), (uniqu... | — | — |
| stmt_156 | StmtNode | load | 0x546b38 | 78 |
| expr_157 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x546b38 | 79 |
| expr_159 | ExprNode | (unique, 0x1000015b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x546b38 | 80 |
| expr_161 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000015b, 8), (const, 0x150, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x546b3c | 81 |
| expr_163 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | branch | 0x546b3c | 82 |
| expr_165 | ExprNode | None (ram, 0x546b6c, 1), (unique, 0x31400, 1) | — | — |
| stmt_166 | StmtNode | load | 0x546b40 | 83 |
| expr_167 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x546b40 | 84 |
| expr_169 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x546b44 | 85 |
| expr_171 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | branch | 0x546b44 | 86 |
| expr_173 | ExprNode | None (ram, 0x546b6c, 1), (unique, 0x31600, 1) | — | — |
| stmt_174 | StmtNode | load | 0x546b48 | 87 |
| expr_175 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x546b48 | 88 |
| expr_177 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x738, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x546b4c | 89 |
| expr_179 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x546b54 | 90 |
| expr_181 | ExprNode | (unique, 0x1d00, 1) (unique, 0x22f00, 4), (const, 0xa, 4) | — | — |
| stmt_182 | StmtNode | branch | 0x546b54 | 91 |
| expr_183 | ExprNode | None (ram, 0x546b84, 1), (unique, 0x1d00, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x546b5c | 92 |
| expr_185 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x22f00, 4), (const, 0x1f, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x546b5c | 93 |
| expr_187 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x546b5c | 94 |
| expr_189 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x546b64 | 95 |
| expr_191 | ExprNode | (unique, 0x24900, 4) (unique, 0x4f200, 4), (const, 0x301, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x546b68 | 96 |
| expr_193 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_194 | StmtNode | branch | 0x546b68 | 97 |
| expr_195 | ExprNode | None (ram, 0x546b84, 1), (unique, 0x31500, 1) | — | — |
| stmt_196 | StmtNode | return | 0x546b80 | 98 |
| expr_197 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x546b80 | 99 |
| expr_199 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x546b80 | 100 |
| expr_201 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_202 | StmtNode | return | 0x546b80 | 101 |
| expr_203 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x546b80 | 102 |
| expr_205 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_206 | StmtNode | return | 0x546b80 | 103 |
| expr_207 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x546b80 | 104 |
| expr_209 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_210 | StmtNode | return | 0x546b80 | 105 |
| expr_211 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x546b80 | 106 |
| expr_213 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_214 | StmtNode | return | 0x546b80 | 107 |
| expr_215 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x546b80 | 108 |
| expr_217 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_218 | StmtNode | return | 0x546b80 | 109 |
| expr_219 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x546b80 | 110 |
| expr_221 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_222 | StmtNode | return | 0x546b80 | 111 |
| expr_223 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x546b80 | 112 |
| expr_225 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_226 | StmtNode | return | 0x546b80 | 113 |
| expr_227 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x546b80 | 114 |
| expr_229 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_230 | StmtNode | return | 0x546b80 | 115 |
| expr_231 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x546b80 | 116 |
| expr_233 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_234 | StmtNode | return | 0x546b80 | 117 |
| expr_235 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x546b80 | 118 |
| expr_237 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_238 | StmtNode | return | 0x546b80 | 119 |
| expr_239 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x546b80 | 120 |
| expr_241 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_242 | StmtNode | return | 0x546b80 | 121 |
| expr_243 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x546b80 | 122 |
| expr_245 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_246 | StmtNode | return | 0x546b80 | 123 |
| expr_247 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x546b80 | 124 |
| expr_249 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_250 | StmtNode | return | 0x546b80 | 125 |
| expr_251 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x546b80 | 126 |
| expr_253 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_254 | StmtNode | return | 0x546b80 | 127 |
| expr_255 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_256 | StmtNode | load | 0x546b84 | 128 |
| expr_257 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000017b, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x546b84 | 129 |
| expr_259 | ExprNode | (unique, 0x1000017b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | load | 0x546b8c | 130 |
| expr_261 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x546b8c | 131 |
| expr_263 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_264 | StmtNode | call | 0x546b90 | 132 |
| expr_265 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x546b90 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0xff, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x546b90 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xff, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x546b94 | 135 |
| expr_271 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x384, 4) | — | — |
| stmt_272 | StmtNode | branch | 0x546b98 | 136 |
| expr_273 | ExprNode | None (ram, 0x546be4, 1), (register, 0x108, 1) | — | — |
| stmt_274 | StmtNode | load | 0x546b9c | 137 |
| expr_275 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x546b9c | 138 |
| expr_277 | ExprNode | (unique, 0x10000183, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x546b9c | 139 |
| expr_279 | ExprNode | (unique, 0x1000018b, 8) (unique, 0x10000183, 8), (const, 0x8, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x546b9c | 140 |
| expr_281 | ExprNode | (unique, 0x10000245, 8) (unique, 0x1000023d, 8), (const, 0x4, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x546b9c | 141 |
| expr_283 | ExprNode | (unique, 0x1000023d, 8) (unique, 0x1000018b, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x546b9c | 142 |
| expr_285 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000245, 8) | — | — |
| stmt_286 | StmtNode | load | 0x546ba4 | 143 |
| expr_287 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x546ba4 | 144 |
| expr_289 | ExprNode | (unique, 0x1000019b, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x546ba4 | 145 |
| expr_291 | ExprNode | (unique, 0x100001a3, 8) (unique, 0x1000019b, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x546ba4 | 146 |
| expr_293 | ExprNode | (unique, 0x10000255, 8) (unique, 0x1000024d, 8), (const, 0x4, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x546ba4 | 147 |
| expr_295 | ExprNode | (unique, 0x1000024d, 8) (unique, 0x100001a3, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x546ba4 | 148 |
| expr_297 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000255, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x546bb0 | 149 |
| expr_299 | ExprNode | (unique, 0x10000222, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | branch | 0x546bb0 | 150 |
| expr_301 | ExprNode | None (ram, 0x546bec, 1), (unique, 0x10000222, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x546bb0 | 151 |
| expr_303 | ExprNode | (unique, 0x10000216, 4) (unique, 0x48f00, 4), (stack, 0xffffffffffffffc8, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x546bb0 | 152 |
| expr_305 | ExprNode | (unique, 0x1000021a, 8) (register, 0x4040, 8), (stack, 0xffffffffffffffc0, 8) | — | — |
| stmt_306 | StmtNode | load | 0x546bb4 | 153 |
| expr_307 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x546bb4 | 154 |
| expr_309 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_310 | StmtNode | load | 0x546bb8 | 155 |
| expr_311 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x546bb8 | 156 |
| expr_313 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x546bbc | 157 |
| expr_315 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_316 | StmtNode | branch | 0x546bc0 | 158 |
| expr_317 | ExprNode | None (ram, 0x546bd0, 1), (register, 0x108, 1) | — | — |
| stmt_318 | StmtNode | load | 0x546bc4 | 159 |
| expr_319 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x546bc4 | 160 |
| expr_321 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x738, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x546bc8 | 161 |
| expr_323 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_324 | StmtNode | branch | 0x546bcc | 162 |
| expr_325 | ExprNode | None (ram, 0x546b6c, 1), (register, 0x108, 1) | — | — |
| stmt_326 | StmtNode | call | 0x546bd4 | 163 |
| expr_327 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x32e900, 8), (register, 0x4000, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x546bd4 | 164 |
| expr_329 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x546bd4 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffffc0, 8) (unique, 0x1000021a, 8), (const, 0x137, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x546bd4 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffffc8, 4) (unique, 0x10000216, 4), (const, 0x137, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x546bd8 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffffc0, 8) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_336 | StmtNode | branch | 0x546be0 | 168 |
| expr_337 | ExprNode | None (ram, 0x546bf0, 1) | — | — |
| stmt_338 | StmtNode | branch | 0x546bec | 169 |
| expr_339 | ExprNode | None (ram, 0x546c24, 1), (unique, 0x100001fa, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x546bec | 170 |
| expr_341 | ExprNode | (unique, 0x100001fa, 1) (register, 0x108, 1) | — | — |
| stmt_342 | StmtNode | load | 0x546bf0 | 171 |
| expr_343 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x546bf0 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (unique, 0x100... | — | — |
| stmt_346 | StmtNode | assignment | 0x546bf0 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffffc8, 4) (register, 0x5040, 4), (unique, 0x10000216, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x546bf0 | 174 |
| expr_349 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_350 | StmtNode | call | 0x546bfc | 175 |
| expr_351 | ExprNode | None (ram, 0x31cc00, 8), (register, 0x4008, 8), (unique, 0x1000025d, 8), (reg... | — | — |
| stmt_352 | StmtNode | assignment | 0x546bfc | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x144, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x546bfc | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x144, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x546bfc | 178 |
| expr_357 | ExprNode | (unique, 0x1000025d, 8) (register, 0x4008, 8) | — | — |
| stmt_358 | StmtNode | load | 0x546c00 | 179 |
| expr_359 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x546c00 | 180 |
| expr_361 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_362 | StmtNode | call | 0x546c08 | 181 |
| expr_363 | ExprNode | (register, 0x4000, 4) (ram, 0x31c7a0, 8), (register, 0x8, 8), (unique, 0x1000... | — | — |
| stmt_364 | StmtNode | assignment | 0x546c08 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x149, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x546c08 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x149, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x546c08 | 184 |
| expr_369 | ExprNode | (unique, 0x10000265, 8) (register, 0x4008, 8) | — | — |
| stmt_370 | StmtNode | load | 0x546c0c | 185 |
| expr_371 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x546c0c | 186 |
| expr_373 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x546c14 | 187 |
| expr_375 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_376 | StmtNode | call | 0x546c18 | 188 |
| expr_377 | ExprNode | (register, 0x4000, 4) (ram, 0x31c7a0, 8), (unique, 0x1000026d, 8), (unique, 0... | — | — |
| stmt_378 | StmtNode | assignment | 0x546c18 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x155, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x546c18 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x155, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x546c18 | 191 |
| expr_383 | ExprNode | (unique, 0x1000026d, 8) (unique, 0x23700, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x546c18 | 192 |
| expr_385 | ExprNode | (unique, 0x10000275, 8) (register, 0x4008, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x546c1c | 193 |
| expr_387 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_388 | StmtNode | branch | 0x546c20 | 194 |
| expr_389 | ExprNode | None (ram, 0x546b6c, 1), (register, 0x108, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x546a54 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 1 | 0x546a54 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 2 | 0x546a6c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x546a6c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 4 | 0x546a78 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 5 | 0x546a7c | (unique, 0x10000228, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0x2bd, 4)) | (unique, 0x10000228, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x2bd, 4) | inferred |
| 6 | 0x546a7c | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x27, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x27, 4) | inferred |
| 7 | 0x546a7c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x27, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x27, 4) | inferred |
| 8 | 0x546a7c | (register, 0x4000, 8) = cast((unique, 0x10000228, 8)) | (register, 0x4000, 8) | (unique, 0x10000228, 8) | inferred |
| 9 | 0x546a80 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x546a80 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 11 | 0x546a88 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 12 | 0x546a8c | (register, 0x4000, 8) = (ram, 0x31ac20, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x31ac20, 8), (unique, 0x23700, 8) | inferred |
| 13 | 0x546a8c | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x33, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x33, 4) | inferred |
| 14 | 0x546a8c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x33, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x33, 4) | inferred |
| 15 | 0x546a98 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 16 | 0x546a98 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x37, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x37, 4) | inferred |
| 17 | 0x546a98 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x37, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x37, 4) | inferred |
| 18 | 0x546a9c | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x546a9c | if ((unique, 0x31400, 1)) goto (ram, 0x546ab4, 1) |  | (ram, 0x546ab4, 1), (unique, 0x31400, 1) | inferred |
| 20 | 0x546aa0 | if ((register, 0x4000, 1)) goto (ram, 0x546ab4, 1) |  | (ram, 0x546ab4, 1), (register, 0x4000, 1) | inferred |
| 21 | 0x546aa8 | (register, 0x4000, 1) = (ram, 0x31ec90, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x31ec90, 8), (register, 0x4000, 8) | inferred |
| 22 | 0x546aa8 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x41, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x41, 4) | inferred |
| 23 | 0x546aa8 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x41, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x41, 4) | inferred |
| 24 | 0x546ab0 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 25 | 0x546ab0 | if ((unique, 0x31500, 1)) goto (ram, 0x546b6c, 1) |  | (ram, 0x546b6c, 1), (unique, 0x31500, 1) | inferred |
| 26 | 0x546ab4 | (stack, 0xffffffffffffffc0, 8) = phi((stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (st... | inferred |
| 27 | 0x546ab4 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (st... | inferred |
| 28 | 0x546ab8 | (register, 0x4000, 1) = (ram, 0x326350, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x326350, 8), (register, 0x4008, 8) | inferred |
| 29 | 0x546ab8 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x48, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x48, 4) | inferred |
| 30 | 0x546ab8 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x48, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x48, 4) | inferred |
| 31 | 0x546abc | if ((unique, 0x100001ee, 1)) goto (ram, 0x546b6c, 1) |  | (ram, 0x546b6c, 1), (unique, 0x100001ee, 1) | inferred |
| 32 | 0x546abc | (unique, 0x100001ee, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100001ee, 1) | (register, 0x4000, 1) | inferred |
| 33 | 0x546ac0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 34 | 0x546ac0 | (unique, 0x1000010b, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x1000010b, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 35 | 0x546ac0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000010b, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000010b, 8), (const, 0x1, 8) | inferred |
| 36 | 0x546ac4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000c4, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000c4, 1), (const, 0x0, 1) | inferred |
| 37 | 0x546ac4 | if ((unique, 0x30c00, 1)) goto (ram, 0x546b6c, 1) |  | (ram, 0x546b6c, 1), (unique, 0x30c00, 1) | inferred |
| 38 | 0x546ac4 | (unique, 0x100000c4, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x100000c4, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 39 | 0x546ac8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 40 | 0x546ac8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 41 | 0x546acc | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 42 | 0x546ad0 | if ((register, 0x108, 1)) goto (ram, 0x546b6c, 1) |  | (ram, 0x546b6c, 1), (register, 0x108, 1) | inferred |
| 43 | 0x546ad4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 44 | 0x546ad4 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 45 | 0x546adc | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 46 | 0x546ae0 | (unique, 0x10000230, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0x1fc, 4)) | (unique, 0x10000230, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x1fc, 4) | inferred |
| 47 | 0x546ae0 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x71, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x71, 4) | inferred |
| 48 | 0x546ae0 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x71, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x71, 4) | inferred |
| 49 | 0x546ae0 | (register, 0x4000, 8) = cast((unique, 0x10000230, 8)) | (register, 0x4000, 8) | (unique, 0x10000230, 8) | inferred |
| 50 | 0x546ae8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 51 | 0x546ae8 | if ((unique, 0x31600, 1)) goto (ram, 0x546b38, 1) |  | (ram, 0x546b38, 1), (unique, 0x31600, 1) | inferred |
| 52 | 0x546aec | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 53 | 0x546aec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 54 | 0x546af0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 55 | 0x546af0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 56 | 0x546af4 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4008, 8) | inferred |
| 57 | 0x546af8 | if ((register, 0x108, 1)) goto (ram, 0x546b6c, 1) |  | (ram, 0x546b6c, 1), (register, 0x108, 1) | inferred |
| 58 | 0x546afc | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 59 | 0x546afc | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x640, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x640, 8) | inferred |
| 60 | 0x546b00 | (unique, 0x31600, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 61 | 0x546b00 | if ((unique, 0x31600, 1)) goto (ram, 0x546b0c, 1) |  | (ram, 0x546b0c, 1), (unique, 0x31600, 1) | inferred |
| 62 | 0x546b04 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (register, 0x4048, 8) | inferred |
| 63 | 0x546b08 | if ((register, 0x108, 1)) goto (ram, 0x546b20, 1) |  | (ram, 0x546b20, 1), (register, 0x108, 1) | inferred |
| 64 | 0x546b0c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 65 | 0x546b0c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x638, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x638, 8) | inferred |
| 66 | 0x546b14 | (unique, 0x31600, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 67 | 0x546b14 | if ((unique, 0x31600, 1)) goto (ram, 0x546b70, 1) |  | (ram, 0x546b70, 1), (unique, 0x31600, 1) | inferred |
| 68 | 0x546b18 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (register, 0x4048, 8) | inferred |
| 69 | 0x546b1c | if ((register, 0x108, 1)) goto (ram, 0x546b70, 1) |  | (ram, 0x546b70, 1), (register, 0x108, 1) | inferred |
| 70 | 0x546b20 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 71 | 0x546b20 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x19, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x19, 8) | inferred |
| 72 | 0x546b28 | (register, 0x4048, 4) = int_zext((unique, 0x10000238, 1)) | (register, 0x4048, 4) | (unique, 0x10000238, 1) | inferred |
| 73 | 0x546b28 | (unique, 0x10000238, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000238, 1) | (unique, 0x4a100, 1) | inferred |
| 74 | 0x546b2c | (unique, 0x6b300, 4) = int_left((register, 0x4048, 4), (const, 0x1a, 4)) | (unique, 0x6b300, 4) | (register, 0x4048, 4), (const, 0x1a, 4) | inferred |
| 75 | 0x546b2c | (unique, 0x6b300, 4) = int_sright((unique, 0x10000239, 4), (const, 0x1c, 4)) | (unique, 0x6b300, 4) | (unique, 0x10000239, 4), (const, 0x1c, 4) | inferred |
| 76 | 0x546b2c | (unique, 0x10000239, 4) = cast((unique, 0x6b300, 4)) | (unique, 0x10000239, 4) | (unique, 0x6b300, 4) | inferred |
| 77 | 0x546b30 | (ram, 0x320f00, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x6b300, 4)) |  | (ram, 0x320f00, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 78 | 0x546b38 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 79 | 0x546b38 | (unique, 0x1000015b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000015b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 80 | 0x546b38 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000015b, 8), (const, 0x150, 8)) | (unique, 0xc200, 8) | (unique, 0x1000015b, 8), (const, 0x150, 8) | inferred |
| 81 | 0x546b3c | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 82 | 0x546b3c | if ((unique, 0x31400, 1)) goto (ram, 0x546b6c, 1) |  | (ram, 0x546b6c, 1), (unique, 0x31400, 1) | inferred |
| 83 | 0x546b40 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 84 | 0x546b40 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 85 | 0x546b44 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 86 | 0x546b44 | if ((unique, 0x31600, 1)) goto (ram, 0x546b6c, 1) |  | (ram, 0x546b6c, 1), (unique, 0x31600, 1) | inferred |
| 87 | 0x546b48 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 88 | 0x546b48 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x738, 8) | inferred |
| 89 | 0x546b4c | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 90 | 0x546b54 | (unique, 0x1d00, 1) = int_less((unique, 0x22f00, 4), (const, 0xa, 4)) | (unique, 0x1d00, 1) | (unique, 0x22f00, 4), (const, 0xa, 4) | inferred |
| 91 | 0x546b54 | if ((unique, 0x1d00, 1)) goto (ram, 0x546b84, 1) |  | (ram, 0x546b84, 1), (unique, 0x1d00, 1) | inferred |
| 92 | 0x546b5c | (unique, 0x4ee00, 4) = int_and((unique, 0x22f00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x22f00, 4), (const, 0x1f, 4) | inferred |
| 93 | 0x546b5c | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 94 | 0x546b5c | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 95 | 0x546b64 | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x301, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x301, 4) | inferred |
| 96 | 0x546b68 | (unique, 0x31500, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 97 | 0x546b68 | if ((unique, 0x31500, 1)) goto (ram, 0x546b84, 1) |  | (ram, 0x546b84, 1), (unique, 0x31500, 1) | inferred |
| 98 | 0x546b80 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 99 | 0x546b80 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 100 | 0x546b80 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 101 | 0x546b80 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 102 | 0x546b80 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 103 | 0x546b80 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 104 | 0x546b80 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 105 | 0x546b80 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 106 | 0x546b80 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 107 | 0x546b80 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 108 | 0x546b80 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 109 | 0x546b80 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 110 | 0x546b80 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 111 | 0x546b80 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 112 | 0x546b80 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 113 | 0x546b80 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 114 | 0x546b80 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 115 | 0x546b80 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 116 | 0x546b80 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 117 | 0x546b80 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 118 | 0x546b80 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 119 | 0x546b80 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 120 | 0x546b80 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 121 | 0x546b80 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 122 | 0x546b80 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 123 | 0x546b80 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 124 | 0x546b80 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 125 | 0x546b80 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 126 | 0x546b80 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 127 | 0x546b80 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 128 | 0x546b84 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000017b, 8) | exact |
| 129 | 0x546b84 | (unique, 0x1000017b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000017b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 130 | 0x546b8c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 131 | 0x546b8c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 132 | 0x546b90 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 133 | 0x546b90 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xff, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xff, 4) | inferred |
| 134 | 0x546b90 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xff, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xff, 4) | inferred |
| 135 | 0x546b94 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x384, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x384, 4) | inferred |
| 136 | 0x546b98 | if ((register, 0x108, 1)) goto (ram, 0x546be4, 1) |  | (ram, 0x546be4, 1), (register, 0x108, 1) | inferred |
| 137 | 0x546b9c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 138 | 0x546b9c | (unique, 0x10000183, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000183, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 139 | 0x546b9c | (unique, 0x1000018b, 8) = ptrsub((unique, 0x10000183, 8), (const, 0x8, 8)) | (unique, 0x1000018b, 8) | (unique, 0x10000183, 8), (const, 0x8, 8) | inferred |
| 140 | 0x546b9c | (unique, 0x10000245, 8) = (unique, 0x1000023d, 8) + (const, 0x4, 8) | (unique, 0x10000245, 8) | (unique, 0x1000023d, 8), (const, 0x4, 8) | exact |
| 141 | 0x546b9c | (unique, 0x1000023d, 8) = cast((unique, 0x1000018b, 8)) | (unique, 0x1000023d, 8) | (unique, 0x1000018b, 8) | inferred |
| 142 | 0x546b9c | (unique, 0xc000, 8) = cast((unique, 0x10000245, 8)) | (unique, 0xc000, 8) | (unique, 0x10000245, 8) | inferred |
| 143 | 0x546ba4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 144 | 0x546ba4 | (unique, 0x1000019b, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000019b, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 145 | 0x546ba4 | (unique, 0x100001a3, 8) = ptrsub((unique, 0x1000019b, 8), (const, 0x0, 8)) | (unique, 0x100001a3, 8) | (unique, 0x1000019b, 8), (const, 0x0, 8) | inferred |
| 146 | 0x546ba4 | (unique, 0x10000255, 8) = (unique, 0x1000024d, 8) + (const, 0x4, 8) | (unique, 0x10000255, 8) | (unique, 0x1000024d, 8), (const, 0x4, 8) | exact |
| 147 | 0x546ba4 | (unique, 0x1000024d, 8) = cast((unique, 0x100001a3, 8)) | (unique, 0x1000024d, 8) | (unique, 0x100001a3, 8) | inferred |
| 148 | 0x546ba4 | (unique, 0xcb00, 8) = cast((unique, 0x10000255, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000255, 8) | inferred |
| 149 | 0x546bb0 | (unique, 0x10000222, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000222, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 150 | 0x546bb0 | if ((unique, 0x10000222, 1)) goto (ram, 0x546bec, 1) |  | (ram, 0x546bec, 1), (unique, 0x10000222, 1) | inferred |
| 151 | 0x546bb0 | (unique, 0x10000216, 4) = phi((unique, 0x48f00, 4), (stack, 0xffffffffffffffc8, 4)) | (unique, 0x10000216, 4) | (unique, 0x48f00, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 152 | 0x546bb0 | (unique, 0x1000021a, 8) = phi((register, 0x4040, 8), (stack, 0xffffffffffffffc0, 8)) | (unique, 0x1000021a, 8) | (register, 0x4040, 8), (stack, 0xffffffffffffffc0, 8) | inferred |
| 153 | 0x546bb4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 154 | 0x546bb4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 155 | 0x546bb8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 156 | 0x546bb8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 157 | 0x546bbc | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 158 | 0x546bc0 | if ((register, 0x108, 1)) goto (ram, 0x546bd0, 1) |  | (ram, 0x546bd0, 1), (register, 0x108, 1) | inferred |
| 159 | 0x546bc4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 160 | 0x546bc4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x738, 8) | inferred |
| 161 | 0x546bc8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 162 | 0x546bcc | if ((register, 0x108, 1)) goto (ram, 0x546b6c, 1) |  | (ram, 0x546b6c, 1), (register, 0x108, 1) | inferred |
| 163 | 0x546bd4 | (VARIABLE, 0x0, 12) = (ram, 0x32e900, 8)((register, 0x4000, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x32e900, 8), (register, 0x4000, 8) | inferred |
| 164 | 0x546bd4 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 165 | 0x546bd4 | (stack, 0xffffffffffffffc0, 8) = indirect((unique, 0x1000021a, 8), (const, 0x137, 4)) | (stack, 0xffffffffffffffc0, 8) | (unique, 0x1000021a, 8), (const, 0x137, 4) | inferred |
| 166 | 0x546bd4 | (stack, 0xffffffffffffffc8, 4) = indirect((unique, 0x10000216, 4), (const, 0x137, 4)) | (stack, 0xffffffffffffffc8, 4) | (unique, 0x10000216, 4), (const, 0x137, 4) | inferred |
| 167 | 0x546bd8 | (stack, 0xffffffffffffffc0, 8) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (stack, 0xffffffffffffffc0, 8) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 168 | 0x546be0 | branch((ram, 0x546bf0, 1)) |  | (ram, 0x546bf0, 1) | inferred |
| 169 | 0x546bec | if ((unique, 0x100001fa, 1)) goto (ram, 0x546c24, 1) |  | (ram, 0x546c24, 1), (unique, 0x100001fa, 1) | inferred |
| 170 | 0x546bec | (unique, 0x100001fa, 1) = bool_negate((register, 0x108, 1)) | (unique, 0x100001fa, 1) | (register, 0x108, 1) | inferred |
| 171 | 0x546bf0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 172 | 0x546bf0 | (stack, 0xffffffffffffffc0, 8) = phi((stack, 0xffffffffffffffc0, 8), (unique, 0x1000021a, 8)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (unique, 0x1000021a, 8) | inferred |
| 173 | 0x546bf0 | (stack, 0xffffffffffffffc8, 4) = phi((register, 0x5040, 4), (unique, 0x10000216, 4)) | (stack, 0xffffffffffffffc8, 4) | (register, 0x5040, 4), (unique, 0x10000216, 4) | inferred |
| 174 | 0x546bf0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 175 | 0x546bfc | (ram, 0x31cc00, 8)((register, 0x4008, 8), (unique, 0x1000025d, 8), (register, 0x8, 8)) |  | (ram, 0x31cc00, 8), (register, 0x4008, 8), (unique, 0x1000025d, 8),... | inferred |
| 176 | 0x546bfc | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x144, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x144, 4) | inferred |
| 177 | 0x546bfc | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x144, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x144, 4) | inferred |
| 178 | 0x546bfc | (unique, 0x1000025d, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000025d, 8) | (register, 0x4008, 8) | inferred |
| 179 | 0x546c00 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 180 | 0x546c00 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 181 | 0x546c08 | (register, 0x4000, 4) = (ram, 0x31c7a0, 8)((register, 0x8, 8), (unique, 0x10000265, 8)) | (register, 0x4000, 4) | (ram, 0x31c7a0, 8), (register, 0x8, 8), (unique, 0x10000265, 8) | inferred |
| 182 | 0x546c08 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x149, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x149, 4) | inferred |
| 183 | 0x546c08 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x149, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x149, 4) | inferred |
| 184 | 0x546c08 | (unique, 0x10000265, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000265, 8) | (register, 0x4008, 8) | inferred |
| 185 | 0x546c0c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 186 | 0x546c0c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 187 | 0x546c14 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 188 | 0x546c18 | (register, 0x4000, 4) = (ram, 0x31c7a0, 8)((unique, 0x1000026d, 8), (unique, 0x10000275, 8)) | (register, 0x4000, 4) | (ram, 0x31c7a0, 8), (unique, 0x1000026d, 8), (unique, 0x10000275, 8) | inferred |
| 189 | 0x546c18 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x155, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x155, 4) | inferred |
| 190 | 0x546c18 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x155, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x155, 4) | inferred |
| 191 | 0x546c18 | (unique, 0x1000026d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000026d, 8) | (unique, 0x23700, 8) | inferred |
| 192 | 0x546c18 | (unique, 0x10000275, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000275, 8) | (register, 0x4008, 8) | inferred |
| 193 | 0x546c1c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 194 | 0x546c20 | if ((register, 0x108, 1)) goto (ram, 0x546b6c, 1) |  | (ram, 0x546b6c, 1), (register, 0x108, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 39 | **Edges:** 46

```mermaid
flowchart TD
    BB0["Block 0\n0x546a54\n0x546a9c"]
    BB1["Block 1\n0x546aa0\n0x546aa0"]
    BB2["Block 2\n0x546aa4\n0x546ab0"]
    BB3["Block 3\n0x546b6c\n0x546b80"]
    BB4["Block 4\n0x546ab4\n0x546abc"]
    BB5["Block 5\n0x546b6c\n0x546b80"]
    BB6["Block 6\n0x546ac0\n0x546ac4"]
    BB7["Block 7\n0x546b6c\n0x546b80"]
    BB8["Block 8\n0x546ac8\n0x546ad0"]
    BB9["Block 9\n0x546b6c\n0x546b80"]
    BB10["Block 10\n0x546ad4\n0x546ae8"]
    BB11["Block 11\n0x546aec\n0x546af8"]
    BB12["Block 12\n0x546b6c\n0x546b80"]
    BB13["Block 13\n0x546afc\n0x546b00"]
    BB14["Block 14\n0x546b04\n0x546b08"]
    BB15["Block 15\n0x546b0c\n0x546b14"]
    BB16["Block 16\n0x546b70\n0x546b80"]
    BB17["Block 17\n0x546b18\n0x546b1c"]
    BB18["Block 18\n0x546b70\n0x546b80"]
    BB19["Block 19\n0x546b20\n0x546b80"]
    BB20["Block 20\n0x546b38\n0x546b3c"]
    BB21["Block 21\n0x546b6c\n0x546b80"]
    BB22["Block 22\n0x546b40\n0x546b44"]
    BB23["Block 23\n0x546b48\n0x546b54"]
    BB24["Block 24\n0x546b58\n0x546b68"]
    BB25["Block 25\n0x546b6c\n0x546b80"]
    BB26["Block 26\n0x546b84\n0x546b98"]
    BB27["Block 27\n0x546b9c\n0x546bb0"]
    BB28["Block 28\n0x546bb0\n0x546bb0"]
    BB29["Block 29\n0x546bb4\n0x546bc0"]
    BB30["Block 30\n0x546bc4\n0x546bcc"]
    BB31["Block 31\n0x546b6c\n0x546b80"]
    BB32["Block 32\n0x546bd0\n0x546be0"]
    BB33["Block 33\n0x546bec\n0x546bec"]
    BB34["Block 34\n0x546b70\n0x546c28"]
    BB35["Block 35\n0x546bf0\n0x546c20"]
    BB36["Block 36\n0x546b70\n0x546c28"]
    BB37["Block 37\n0x546b6c\n0x546b80"]
    BB38["Block 38\n0x546b6c\n0x546b80"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB38
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB38
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB38
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB38
    BB10 -->|"branch false"| BB20
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB38
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB19
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB36
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB36
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB38
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB38
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB38
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB33
    BB29 -->|"branch false"| BB32
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB38
    BB32 -->|"fallthrough"| BB35
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB36
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB38
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x546a54 | 0x546a9c | 0 | 2 |
| 1 | 0x546aa0 | 0x546aa0 | 1 | 2 |
| 2 | 0x546aa4 | 0x546ab0 | 1 | 2 |
| 3 | 0x546b6c | 0x546b80 | 1 | 0 |
| 4 | 0x546ab4 | 0x546abc | 3 | 2 |
| 5 | 0x546b6c | 0x546b80 | 1 | 0 |
| 6 | 0x546ac0 | 0x546ac4 | 1 | 2 |
| 7 | 0x546b6c | 0x546b80 | 1 | 0 |
| 8 | 0x546ac8 | 0x546ad0 | 1 | 2 |
| 9 | 0x546b6c | 0x546b80 | 1 | 0 |
| 10 | 0x546ad4 | 0x546ae8 | 1 | 2 |
| 11 | 0x546aec | 0x546af8 | 1 | 2 |
| 12 | 0x546b6c | 0x546b80 | 1 | 0 |
| 13 | 0x546afc | 0x546b00 | 1 | 2 |
| 14 | 0x546b04 | 0x546b08 | 1 | 2 |
| 15 | 0x546b0c | 0x546b14 | 2 | 2 |
| 16 | 0x546b70 | 0x546b80 | 1 | 0 |
| 17 | 0x546b18 | 0x546b1c | 1 | 2 |
| 18 | 0x546b70 | 0x546b80 | 1 | 0 |
| 19 | 0x546b20 | 0x546b80 | 2 | 0 |
| 20 | 0x546b38 | 0x546b3c | 1 | 2 |
| 21 | 0x546b6c | 0x546b80 | 1 | 0 |
| 22 | 0x546b40 | 0x546b44 | 1 | 2 |
| 23 | 0x546b48 | 0x546b54 | 1 | 2 |
| 24 | 0x546b58 | 0x546b68 | 1 | 2 |
| 25 | 0x546b6c | 0x546b80 | 1 | 0 |
| 26 | 0x546b84 | 0x546b98 | 2 | 2 |
| 27 | 0x546b9c | 0x546bb0 | 1 | 1 |
| 28 | 0x546bb0 | 0x546bb0 | 2 | 2 |
| 29 | 0x546bb4 | 0x546bc0 | 1 | 2 |
| 30 | 0x546bc4 | 0x546bcc | 1 | 2 |
| 31 | 0x546b6c | 0x546b80 | 1 | 0 |
| 32 | 0x546bd0 | 0x546be0 | 2 | 1 |
| 33 | 0x546bec | 0x546bec | 1 | 2 |
| 34 | 0x546b70 | 0x546c28 | 1 | 0 |
| 35 | 0x546bf0 | 0x546c20 | 2 | 2 |
| 36 | 0x546b70 | 0x546c28 | 1 | 0 |
| 37 | 0x546b6c | 0x546b80 | 1 | 0 |
| 38 | 0x546b6c | 0x546b80 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 28 | **Edges:** 50

```mermaid
flowchart TD
    BB0["Block 0\n0x546a54\n0x546a9f"]
    BB1["Block 1\n0x546aa0\n0x546aa3"]
    BB2["Block 2\n0x546aa4\n0x546ab3"]
    BB3["Block 3\n0x546ab4\n0x546abf"]
    BB4["Block 4\n0x546ac0\n0x546ac7"]
    BB5["Block 5\n0x546ac8\n0x546ad3"]
    BB6["Block 6\n0x546ad4\n0x546aeb"]
    BB7["Block 7\n0x546aec\n0x546afb"]
    BB8["Block 8\n0x546afc\n0x546b03"]
    BB9["Block 9\n0x546b04\n0x546b0b"]
    BB10["Block 10\n0x546b0c\n0x546b17"]
    BB11["Block 11\n0x546b18\n0x546b1f"]
    BB12["Block 12\n0x546b20\n0x546b37"]
    BB13["Block 13\n0x546b38\n0x546b3f"]
    BB14["Block 14\n0x546b40\n0x546b47"]
    BB15["Block 15\n0x546b48\n0x546b57"]
    BB16["Block 16\n0x546b58\n0x546b6b"]
    BB17["Block 17\n0x546b6c\n0x546b6f"]
    BB18["Block 18\n0x546b70\n0x546b83"]
    BB19["Block 19\n0x546b84\n0x546b9b"]
    BB20["Block 20\n0x546b9c\n0x546bb3"]
    BB21["Block 21\n0x546bb4\n0x546bc3"]
    BB22["Block 22\n0x546bc4\n0x546bcf"]
    BB23["Block 23\n0x546bd0\n0x546be3"]
    BB24["Block 24\n0x546be4\n0x546beb"]
    BB25["Block 25\n0x546bec\n0x546bef"]
    BB26["Block 26\n0x546bf0\n0x546c23"]
    BB27["Block 27\n0x546c24\n0x546c2b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB17
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB17
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB17
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB17
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB13
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB17
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB18
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB18
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB17
    BB13 -->|"CONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB19
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB19 -->|"CONDITIONAL JUMP"| BB24
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB25
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB17
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB26
    BB24 -->|"CONDITIONAL JUMP"| BB21
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB17
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x546a54 | 0x546a9f | 19 |
| 1 | 0x546aa0 | 0x546aa3 | 1 |
| 2 | 0x546aa4 | 0x546ab3 | 4 |
| 3 | 0x546ab4 | 0x546abf | 3 |
| 4 | 0x546ac0 | 0x546ac7 | 2 |
| 5 | 0x546ac8 | 0x546ad3 | 3 |
| 6 | 0x546ad4 | 0x546aeb | 6 |
| 7 | 0x546aec | 0x546afb | 4 |
| 8 | 0x546afc | 0x546b03 | 2 |
| 9 | 0x546b04 | 0x546b0b | 2 |
| 10 | 0x546b0c | 0x546b17 | 3 |
| 11 | 0x546b18 | 0x546b1f | 2 |
| 12 | 0x546b20 | 0x546b37 | 6 |
| 13 | 0x546b38 | 0x546b3f | 2 |
| 14 | 0x546b40 | 0x546b47 | 2 |
| 15 | 0x546b48 | 0x546b57 | 4 |
| 16 | 0x546b58 | 0x546b6b | 5 |
| 17 | 0x546b6c | 0x546b6f | 1 |
| 18 | 0x546b70 | 0x546b83 | 5 |
| 19 | 0x546b84 | 0x546b9b | 6 |
| 20 | 0x546b9c | 0x546bb3 | 6 |
| 21 | 0x546bb4 | 0x546bc3 | 4 |
| 22 | 0x546bc4 | 0x546bcf | 3 |
| 23 | 0x546bd0 | 0x546be3 | 5 |
| 24 | 0x546be4 | 0x546beb | 2 |
| 25 | 0x546bec | 0x546bef | 1 |
| 26 | 0x546bf0 | 0x546c23 | 13 |
| 27 | 0x546c24 | 0x546c2b | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 4 |
| 4 | 6 |
| 6 | 8 |
| 8 | 10 |
| 10 | 11 |
| 11 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 17 |
| 13 | 19 |
| 10 | 20 |
| 20 | 22 |
| 22 | 23 |
| 23 | 24 |
| 23 | 26 |
| 26 | 27 |
| 26 | 28 |
| 28 | 29 |
| 29 | 30 |
| 29 | 32 |
| 28 | 33 |
| 28 | 35 |
| 10 | 36 |
| 0 | 38 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventPotentialWalkIntoVehicle * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31aee0, 8) |
| call_arg | callee: (ram, 0x31ac20, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x31ec90, 8) |
| call_arg | callee: (ram, 0x326350, 8) |
| call_arg | callee: (ram, 0x31aee0, 8) |
| call_arg | callee: (ram, 0x320f00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32e900, 8) |
| call_arg | callee: (ram, 0x31cc00, 8) |
| call_arg | callee: (ram, 0x31c7a0, 8) |
| call_arg | callee: (ram, 0x31c7a0, 8) |

## Call Graph

```mermaid
flowchart LR
    AffectsPed["AffectsPed"]
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    AffectsPed -->|"call"| FindActiveTaskByType_callee
    GetSimplestActiveTask_callee["GetSimplestActiveTask"]
    AffectsPed -->|"call"| GetSimplestActiveTask_callee
    IsPlayer_callee["IsPlayer"]
    AffectsPed -->|"call"| IsPlayer_callee
    IsGoToTask_callee["IsGoToTask"]
    AffectsPed -->|"call"| IsGoToTask_callee
    IsAlive_callee["IsAlive"]
    AffectsPed -->|"call"| IsAlive_callee
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    AffectsPed -->|"call"| FindActiveTaskByType_callee
    SetNewVehicle_callee["SetNewVehicle"]
    AffectsPed -->|"call"| SetNewVehicle_callee
    None_callee[""]
    AffectsPed --->|"indirect"| None_callee
    GetTargetPos_callee["GetTargetPos"]
    AffectsPed -->|"call"| GetTargetPos_callee
    ComputeClosestSurfacePoint_callee["ComputeClosestSurfacePoint"]
    AffectsPed -->|"call"| ComputeClosestSurfacePoint_callee
    ComputeEntityHitSide_callee["ComputeEntityHitSide"]
    AffectsPed -->|"call"| ComputeEntityHitSide_callee
    ComputeEntityHitSide_callee["ComputeEntityHitSide"]
    AffectsPed -->|"call"| ComputeEntityHitSide_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x546a7c` | No | Yes | FindActiveTaskByType |
| `GetSimplestActiveTask` | `CTaskManager` | `0x31ac20` | `0x546a8c` | No | Yes | GetSimplestActiveTask |
| `IsPlayer` | `CPed` | `0x328750` | `0x546a98` | No | Yes | IsPlayer |
| `IsGoToTask` | `CTask` | `0x31ec90` | `0x546aa8` | No | Yes | IsGoToTask |
| `IsAlive` | `CPed` | `0x326350` | `0x546ab8` | No | Yes | IsAlive |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x546ae0` | No | Yes | FindActiveTaskByType |
| `SetNewVehicle` | `CTaskComplexWalkRoundCar` | `0x320f00` | `0x546b30` | No | Yes | SetNewVehicle |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x546b90` | Yes | No |  |
| `GetTargetPos` | `CTaskComplexEnterCar` | `0x32e900` | `0x546bd4` | No | Yes | GetTargetPos |
| `ComputeClosestSurfacePoint` | `CPedGeometryAnalyser` | `0x31cc00` | `0x546bfc` | No | Yes | ComputeClosestSurfacePoint |
| `ComputeEntityHitSide` | `CPedGeometryAnalyser` | `0x31c7a0` | `0x546c08` | No | Yes | ComputeEntityHitSide |
| `ComputeEntityHitSide` | `CPedGeometryAnalyser` | `0x31c7a0` | `0x546c18` | No | Yes | ComputeEntityHitSide |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8743d8` | — | — | INDIRECTION | No | Yes |
| `0x8bf590` | — | — | DATA | No | Yes |
| `0x92d3c0` | — | — | DATA | No | Yes |

## Class Context: `CEventPotentialWalkIntoVehicle`

```mermaid
classDiagram
    class CEventPotentialWalkIntoVehicle {
        CEventEditableResponse super_CEventEditableResponse
        CVehicle * m_pThreatVehicle
        int m_iMoveState
        ~CEventPotentialWalkIntoVehicle()
        CEventPotentialWalkIntoVehicle()
        CEventPotentialWalkIntoVehicle()
        virtual ~CEventPotentialWalkIntoVehicle()
        virtual ~CEventPotentialWalkIntoVehicle()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92d380`
