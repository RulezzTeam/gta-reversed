# Function: `StartAnim`

> **Qualified Name:** `CTaskSimpleCarCloseDoorFromOutside::StartAnim`

| Property | Value |
| -------- | ----- |
| **Address** | `0x70f740` |
| **Signature** | `void StartAnim(CTaskSimpleCarCloseDoorFromOutside * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleCarCloseDoorFromOutside` |
| **Class** | `CTaskSimpleCarCloseDoorFromOutside` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 163 |
| **Body Range** | `0x70f740` .. `0x70f9cb` |

## Function Metadata

**Comment:**

TaskCarAccessories.cpp:1754
DWARF DIE: f212bd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void StartAnim(CTaskSimpleCarCloseDoorFromOutside * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x70f740
 * Qualified namespace: CTaskSimpleCarCloseDoorFromOutside
 * Class / struct (namespace): CTaskSimpleCarCloseDoorFromOutside
 * Signature: void StartAnim(CTaskSimpleCarCloseDoorFromOutside * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindZCoorForPed @ 0x32e3c0 | CPedPlacement
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: GetEngineStatus @ 0x321b90 | CDamageManager
 * CALLEE: GetDoorStatus @ 0x327890 | CDamageManager
 * CALLEE: SetDoorStatus @ 0x32ffe0 | CDamageManager
 * CALLEE: GetGroup @ 0x32f8e0 | CVehicleAnimGroup
 * CALLEE: AddAnimation @ 0x319800 | CAnimManager
 * CALLEE: SetFinishCallback @ 0x31b550 | CAnimBlendAssociation
 * CALLEE: GetTarget @ 0x3199e0 | CPad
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
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: float | float
 * TYPE: AnimationId | AnimationId
 * TYPE: CVehicle * | CVehicle
 * TYPE: CPed * | CPed
 * TYPE: CMatrix * | CMatrix
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: CPad * | CPad
 * TYPE: AssocGroupId | AssocGroupId
 * TYPE: CTaskSimpleCarCloseDoorFromOutside * | CTaskSimpleCarCloseDoorFromOutside
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.cpp:1754
   DWARF DIE: f212bd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void StartAnim(CTaskSimpleCarCloseDoorFromOutside * this, CPed * pPed)
    */

void __thiscall
CTaskSimpleCarCloseDoorFromOutside::StartAnim(CTaskSimpleCarCloseDoorFromOutside *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  uint uVar3;
  bool bVar4;
  bool bVar5;
  int32 nPadNumber;
  uint32 uVar6;
  AssocGroupId groupId;
  CPad *this_00;
  CAnimBlendAssociation *this_01;
  CMatrix *pCVar7;
  CVehicle *pCVar8;
  AnimationId animId;
  float fVar9;
  float fVar10;
  RwV3d local_40;
  
                    /* Unresolved local var: CVector vecRoadHeight@[???]
                       Unresolved local var: bool bEngineOnFire@[???]
                       Unresolved local var: int animGroupId@[???]
                       Unresolved local var: int animId@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar7 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetTranslate(CSimpleTransform * this) */
  pCVar2 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  pCVar1 = pCVar2;
  if (pCVar7 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar7->tx;
  }
  local_40.z = (pCVar1->m_translate).super_RwV3d.z;
  local_40.x = (pCVar1->m_translate).super_RwV3d.x;
  local_40.y = (pCVar1->m_translate).super_RwV3d.y;
  CPedPlacement::FindZCoorForPed((CVector *)&local_40);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar7 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  if (pCVar7 != (CMatrix *)0x0) {
    pCVar2 = (CSimpleTransform *)&pCVar7->tx;
  }
  if (local_40.z < (pCVar2->m_translate).super_RwV3d.z + -1.0) goto LAB_0070f7b0;
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
  (this->m_pTargetVehicle->super_CPhysical).m_nNoOfStaticFrames = '\0';
  pCVar8 = this->m_pTargetVehicle;
  fVar9 = (pCVar8->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
  fVar10 = (pCVar8->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
  (pCVar8->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x =
       (pCVar8->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x + 0.001;
  (pCVar8->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y = fVar9 + 0.001;
  (pCVar8->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z = fVar10 + 0.001;
  pCVar8 = this->m_pTargetVehicle;
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
  fVar9 = (pCVar8->super_CPhysical).m_vecTurnSpeed.super_RwV3d.y;
  fVar10 = (pCVar8->super_CPhysical).m_vecTurnSpeed.super_RwV3d.z;
  (pCVar8->super_CPhysical).m_vecTurnSpeed.super_RwV3d.x =
       (pCVar8->super_CPhysical).m_vecTurnSpeed.super_RwV3d.x + 0.001;
  (pCVar8->super_CPhysical).m_vecTurnSpeed.super_RwV3d.y = fVar9 + 0.001;
  (pCVar8->super_CPhysical).m_vecTurnSpeed.super_RwV3d.z = fVar10 + 0.001;
  bVar4 = CPed::IsPlayer(pPed);
  if (!bVar4) goto LAB_0070f900;
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: CPad * pPad@[???] */
  if (pPed->m_nPedType == 1) {
    nPadNumber = 1;
LAB_0070f834:
    this_00 = CPad::GetPad(nPadNumber);
  }
  else {
    if (pPed->m_nPedType == 0) {
      nPadNumber = 0;
      goto LAB_0070f834;
    }
    this_00 = (CPad *)0x0;
  }
  if (this->m_pTargetVehicle->m_baseVehicleType == 0) {
    uVar6 = CDamageManager::GetEngineStatus((CDamageManager *)(this->m_pTargetVehicle + 1));
    bVar4 = 0xe0 < uVar6;
    if (this_00->DisablePlayerControls == 0) goto LAB_0070f878;
LAB_0070f888:
    if (!(bool)(bVar4 | this->m_pTargetVehicle->m_pFire != (CFire *)0x0)) {
LAB_0070f900:
                    /* Begin: inline void ComputeAnimID(CTaskSimpleCarCloseDoorFromOutside * this,
                       int * animGroupId, int * animId) */
      uVar3 = this->m_iTargetDoor - 8;
      if (uVar3 < 3) {
        animId = *(AnimationId *)(&DAT_0085fc68 + (long)(int)uVar3 * 4);
      }
      else {
        animId = ANIM_VEH_CLOSE_OUTSIDE_REAR_LHS;
      }
                    /* Begin: inline int GetAnimGroup(int groupIndex, int animIndex) */
      groupId = CVehicleAnimGroup::GetGroup
                          (CVehicleAnimGroupData::m_vehicleAnimGroups +
                           this->m_pTargetVehicle->pHandling->AnimGroup,animId);
      this_01 = CAnimManager::AddAnimation
                          ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,groupId,
                           animId);
      this->m_pAnim = this_01;
      CAnimBlendAssociation::SetFinishCallback(this_01,FinishAnimCarCloseDoorFromOutsideCB,this);
      return;
    }
  }
  else {
    bVar4 = false;
    if (this_00->DisablePlayerControls != 0) goto LAB_0070f888;
LAB_0070f878:
                    /* Begin: inline int32 GetDPadRight(CPad * this) */
    if ((this->m_pTargetVehicle->m_eDoorLockState == CARLOCK_FORCE_SHUT_DOORS) ||
       (((((bVar5 = CPad::GetTarget(this_00,false), !bVar5 && ((this_00->NewState).LeftStickX == 0))
          && ((this_00->NewState).LeftStickY == 0)) &&
         (((this_00->NewState).DPadUp == 0 && ((this_00->NewState).DPadDown == 0)))) &&
        (((this_00->NewState).DPadLeft == 0 && ((this_00->NewState).DPadRight == 0))))))
    goto LAB_0070f888;
  }
  if ((this->m_pTargetVehicle->m_baseVehicleType == 0) &&
     ((uVar6 = CDamageManager::GetDoorStatus
                         ((CDamageManager *)(this->m_pTargetVehicle + 1),this->m_iTargetDoor),
      uVar6 == 0 ||
      (uVar6 = CDamageManager::GetDoorStatus
                         ((CDamageManager *)(this->m_pTargetVehicle + 1),this->m_iTargetDoor),
      uVar6 == 2)))) {
                    /* Begin: lexical_block_3_2
                       Unresolved local var: uint32 nStatus@[???] */
    uVar6 = CDamageManager::GetDoorStatus
                      ((CDamageManager *)(this->m_pTargetVehicle + 1),this->m_iTargetDoor);
    CDamageManager::SetDoorStatus
              ((CDamageManager *)(this->m_pTargetVehicle + 1),this->m_iTargetDoor,uVar6 + 1);
  }
LAB_0070f7b0:
  this->m_bIsFinished = true;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x70f740` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x70f758` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x70f758` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x70f758` | **PTRSUB** | `(unique, 0x100003a9, 8)` | `(unique, 0x100000e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x70f758` | **PTRSUB** | `(unique, 0x10000509, 8)` | `(unique, 0x100003a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x70f758` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000509, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x70f75c` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x70f75c` | **PTRSUB** | `(unique, 0x100003b9, 8)` | `(unique, 0x100000f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x70f75c` | **PTRSUB** | `(unique, 0x10000519, 8)` | `(unique, 0x100003b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x70f75c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000519, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x70f768` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x70f76c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 12 | `0x70f770` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x70f770` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000066a, 8), (unique, 0x10000672, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x70f770` | **COPY** | `(unique, 0x1000066a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 15 | `0x70f770` | **COPY** | `(unique, 0x10000672, 8)` | `(unique, 0x1000067a, 8)` | Direct copy/assignment of a value |
| 16 | `0x70f770` | **CAST** | `(unique, 0x1000067a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 17 | `0x70f774` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 18 | `0x70f774` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x70f774` | **PTRSUB** | `(unique, 0x100003c9, 8)` | `(unique, 0x10000109, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x70f774` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003c9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x70f77c` | **PTRSUB** | `(unique, 0x1000062a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x70f77c` | **PTRSUB** | `(unique, 0x10000632, 8)` | `(unique, 0x1000062a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x70f77c` | **PTRSUB** | `(unique, 0x1000063a, 8)` | `(unique, 0x10000632, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x70f77c` | **PTRSUB** | `(unique, 0x10000642, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x70f77c` | **PTRSUB** | `(unique, 0x1000064a, 8)` | `(unique, 0x10000642, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x70f77c` | **PTRSUB** | `(unique, 0x10000652, 8)` | `(unique, 0x1000064a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x70f77c` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 28 | `0x70f77c` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000063a, 8)` | Load value from memory address |
| 29 | `0x70f77c` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000652, 8)` | Load value from memory address |
| 30 | `0x70f784` | **CALL** | `` | `(ram, 0x32e3c0, 8), (unique, 0x10000682, 8)` | Direct function call |
| 31 | `0x70f784` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(register, 0x4040, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x70f784` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x48f00, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x70f784` | **CAST** | `(unique, 0x10000682, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 34 | `0x70f788` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x70f788` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x70f788` | **PTRSUB** | `(unique, 0x100003e1, 8)` | `(unique, 0x10000121, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x70f788` | **PTRSUB** | `(unique, 0x10000531, 8)` | `(unique, 0x100003e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x70f788` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000531, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x70f794` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x70f798` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 41 | `0x70f79c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 42 | `0x70f79c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000065a, 8), (unique, 0x10000662, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x70f79c` | **COPY** | `(unique, 0x1000065a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 44 | `0x70f79c` | **COPY** | `(unique, 0x10000662, 8)` | `(unique, 0x1000068a, 8)` | Direct copy/assignment of a value |
| 45 | `0x70f79c` | **CAST** | `(unique, 0x1000068a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 46 | `0x70f7a0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 47 | `0x70f7a0` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x70f7a0` | **PTRSUB** | `(unique, 0x100003f1, 8)` | `(unique, 0x10000139, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x70f7a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003f1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x70f7a4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 51 | `0x70f7a8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(stack, 0xffffffffffffffc8, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 52 | `0x70f7ac` | **CBRANCH** | `` | `(ram, 0x70f7bc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 53 | `0x70f7b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 54 | `0x70f7b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x70f7bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 56 | `0x70f7bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x70f7cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 58 | `0x70f7cc` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x70f7cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000159, 8), (const, 0xe8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x70f7d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 61 | `0x70f7d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x70f7d4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000409, 8)` | Load value from memory address |
| 63 | `0x70f7d4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 64 | `0x70f7d4` | **PTRSUB** | `(unique, 0x10000171, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x70f7d4` | **PTRSUB** | `(unique, 0x10000181, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x70f7d4` | **PTRSUB** | `(unique, 0x10000189, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x70f7d4` | **PTRSUB** | `(unique, 0x10000409, 8)` | `(unique, 0x10000181, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x70f7d4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000171, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x70f7d4` | **PTRSUB** | `(unique, 0x10000419, 8)` | `(unique, 0x10000189, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x70f7d4` | **PTRSUB** | `(unique, 0x10000549, 8)` | `(unique, 0x10000419, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x70f7d4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000549, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x70f7d8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 73 | `0x70f7d8` | **PTRSUB** | `(unique, 0x10000199, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x70f7d8` | **PTRSUB** | `(unique, 0x10000429, 8)` | `(unique, 0x10000199, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x70f7d8` | **PTRSUB** | `(unique, 0x10000559, 8)` | `(unique, 0x10000429, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x70f7d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000559, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x70f7dc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3a83126f, 4)` | Floating-point addition |
| 78 | `0x70f7e0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3a83126f, 4)` | Floating-point addition |
| 79 | `0x70f7e4` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x3a83126f, 4)` | Floating-point addition |
| 80 | `0x70f7e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000439, 8), (register, 0x5020, 4)` | Store value to memory address |
| 81 | `0x70f7e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 82 | `0x70f7e8` | **PTRSUB** | `(unique, 0x100001a9, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x70f7e8` | **PTRSUB** | `(unique, 0x100001b9, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x70f7e8` | **PTRSUB** | `(unique, 0x100001c1, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x70f7e8` | **PTRSUB** | `(unique, 0x10000439, 8)` | `(unique, 0x100001b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x70f7e8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100001a9, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x70f7e8` | **PTRSUB** | `(unique, 0x10000449, 8)` | `(unique, 0x100001c1, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x70f7e8` | **PTRSUB** | `(unique, 0x10000569, 8)` | `(unique, 0x10000449, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x70f7e8` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000569, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x70f7ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4)` | Store value to memory address |
| 91 | `0x70f7ec` | **PTRSUB** | `(unique, 0x100001d1, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x70f7ec` | **PTRSUB** | `(unique, 0x10000459, 8)` | `(unique, 0x100001d1, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x70f7ec` | **PTRSUB** | `(unique, 0x10000579, 8)` | `(unique, 0x10000459, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x70f7ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000579, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x70f7f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 96 | `0x70f7f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x70f7f4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000469, 8)` | Load value from memory address |
| 98 | `0x70f7f4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 99 | `0x70f7f4` | **PTRSUB** | `(unique, 0x100001e9, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x70f7f4` | **PTRSUB** | `(unique, 0x100001f9, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x70f7f4` | **PTRSUB** | `(unique, 0x10000201, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x70f7f4` | **PTRSUB** | `(unique, 0x10000469, 8)` | `(unique, 0x100001f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x70f7f4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100001e9, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x70f7f4` | **PTRSUB** | `(unique, 0x10000479, 8)` | `(unique, 0x10000201, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x70f7f4` | **PTRSUB** | `(unique, 0x10000589, 8)` | `(unique, 0x10000479, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x70f7f4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000589, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x70f7f8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 108 | `0x70f7f8` | **PTRSUB** | `(unique, 0x10000211, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x70f7f8` | **PTRSUB** | `(unique, 0x10000489, 8)` | `(unique, 0x10000211, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x70f7f8` | **PTRSUB** | `(unique, 0x10000599, 8)` | `(unique, 0x10000489, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x70f7f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000599, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x70f7fc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3a83126f, 4)` | Floating-point addition |
| 113 | `0x70f800` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3a83126f, 4)` | Floating-point addition |
| 114 | `0x70f804` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (const, 0x3a83126f, 4)` | Floating-point addition |
| 115 | `0x70f808` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000499, 8), (register, 0x5020, 4)` | Store value to memory address |
| 116 | `0x70f808` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 117 | `0x70f808` | **PTRSUB** | `(unique, 0x10000221, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x70f808` | **PTRSUB** | `(unique, 0x10000231, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x70f808` | **PTRSUB** | `(unique, 0x10000239, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x70f808` | **PTRSUB** | `(unique, 0x10000499, 8)` | `(unique, 0x10000231, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x70f808` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000221, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x70f808` | **PTRSUB** | `(unique, 0x100004a9, 8)` | `(unique, 0x10000239, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x70f808` | **PTRSUB** | `(unique, 0x100005a9, 8)` | `(unique, 0x100004a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x70f808` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100005a9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x70f80c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 126 | `0x70f80c` | **PTRSUB** | `(unique, 0x10000249, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x70f80c` | **PTRSUB** | `(unique, 0x100004b9, 8)` | `(unique, 0x10000249, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x70f80c` | **PTRSUB** | `(unique, 0x100005b9, 8)` | `(unique, 0x100004b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x70f80c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005b9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x70f810` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 131 | `0x70f810` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x70f810` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x70f814` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 134 | `0x70f814` | **CBRANCH** | `` | `(ram, 0x70f900, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 135 | `0x70f818` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 136 | `0x70f818` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x70f81c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 138 | `0x70f820` | **CBRANCH** | `` | `(ram, 0x70f830, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 139 | `0x70f824` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 140 | `0x70f824` | **CBRANCH** | `` | `(ram, 0x70f840, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 141 | `0x70f828` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 142 | `0x70f82c` | **BRANCH** | `` | `(ram, 0x70f834, 1)` | Unconditional jump to target address |
| 143 | `0x70f830` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 144 | `0x70f834` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (register, 0x4000, 4)` | Direct function call |
| 145 | `0x70f834` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x70f834` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x70f834` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x70f83c` | **BRANCH** | `` | `(ram, 0x70f844, 1)` | Unconditional jump to target address |
| 149 | `0x70f840` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 150 | `0x70f844` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 151 | `0x70f844` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x70f844` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x70f844` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x70f844` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x70f848` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 156 | `0x70f848` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x70f84c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 158 | `0x70f84c` | **CBRANCH** | `` | `(ram, 0x70f860, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 159 | `0x70f850` | **COPY** | `(unique, 0x100000c0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 160 | `0x70f854` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 161 | `0x70f854` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40a8, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x70f858` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 163 | `0x70f858` | **CBRANCH** | `` | `(ram, 0x70f888, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 164 | `0x70f860` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 165 | `0x70f864` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321b90, 8), (unique, 0x10000692, 8)` | Direct function call |
| 166 | `0x70f864` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x70f864` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x70f864` | **CAST** | `(unique, 0x10000692, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 169 | `0x70f86c` | **INT_LESS** | `(unique, 0x4f00, 1)` | `(const, 0xe0, 4), (register, 0x4000, 4)` | Unsigned integer less-than (<) |
| 170 | `0x70f870` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 171 | `0x70f870` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40a8, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x70f874` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 173 | `0x70f874` | **CBRANCH** | `` | `(ram, 0x70f888, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 174 | `0x70f878` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 175 | `0x70f878` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x70f878` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x70f878` | **MULTIEQUAL** | `(unique, 0x100000bf, 1)` | `(unique, 0x4f00, 1), (unique, 0x100000c0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x70f878` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x70f87c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 180 | `0x70f87c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x684, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x70f880` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 182 | `0x70f884` | **CBRANCH** | `` | `(ram, 0x70f988, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 183 | `0x70f888` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 184 | `0x70f888` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x70f888` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x70f888` | **MULTIEQUAL** | `(unique, 0x100000be, 1)` | `(unique, 0x100000c0, 1), (unique, 0x100000bf, 1), (unique, 0x4f00, 1)...` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x70f888` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x70f88c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 189 | `0x70f88c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5f8, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x70f890` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 191 | `0x70f898` | **INT_OR** | `(unique, 0x100000bc, 1)` | `(unique, 0x100000be, 1), (register, 0x108, 1)` | Bitwise OR |
| 192 | `0x70f89c` | **BOOL_NEGATE** | `(unique, 0x100000bd, 1)` | `(unique, 0x1000069a, 1)` | Boolean NOT (logical negation) |
| 193 | `0x70f89c` | **CAST** | `(unique, 0x1000069a, 1)` | `(unique, 0x100000bc, 1)` | Type cast without changing bit representation |
| 194 | `0x70f8a0` | **CBRANCH** | `` | `(ram, 0x70f900, 1), (unique, 0x100000bd, 1)` | Conditional branch based on boolean condition |
| 195 | `0x70f8a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 196 | `0x70f8a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x70f8a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x70f8a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x70f8a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 200 | `0x70f8a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x70f8ac` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 202 | `0x70f8ac` | **CBRANCH** | `` | `(ram, 0x70f7b0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 203 | `0x70f8b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 204 | `0x70f8b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x70f8b4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 206 | `0x70f8b8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327890, 8), (unique, 0x100006af, 8), (unique, 0x48f00, 4)` | Direct function call |
| 207 | `0x70f8b8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x70f8b8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x70f8b8` | **CAST** | `(unique, 0x100006af, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 210 | `0x70f8bc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 211 | `0x70f8bc` | **CBRANCH** | `` | `(ram, 0x70f8d8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 212 | `0x70f8c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 213 | `0x70f8c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x70f8c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 215 | `0x70f8c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x70f8c8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 217 | `0x70f8cc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327890, 8), (unique, 0x100006b7, 8), (unique, 0x48f00, 4)` | Direct function call |
| 218 | `0x70f8cc` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x70f8cc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x70f8cc` | **CAST** | `(unique, 0x100006b7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 221 | `0x70f8d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 222 | `0x70f8d4` | **CBRANCH** | `` | `(ram, 0x70f7b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 223 | `0x70f8d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 224 | `0x70f8d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x70f8d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x70f8d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x70f8dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 228 | `0x70f8dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x70f8e0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 230 | `0x70f8e4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327890, 8), (unique, 0x100006bf, 8), (unique, 0x48f00, 4)` | Direct function call |
| 231 | `0x70f8e4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x70f8e4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x70f8e4` | **CAST** | `(unique, 0x100006bf, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 234 | `0x70f8e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 235 | `0x70f8e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x70f8ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 237 | `0x70f8ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x70f8f0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer addition |
| 239 | `0x70f8f4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 240 | `0x70f8f8` | **CALL** | `` | `(ram, 0x32ffe0, 8), (unique, 0x100006c7, 8), (unique, 0x48f00, 4), (u...` | Direct function call |
| 241 | `0x70f8f8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x70f8f8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x70f8f8` | **CAST** | `(unique, 0x100006c7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 244 | `0x70f8fc` | **BRANCH** | `` | `(ram, 0x70f7b0, 1)` | Unconditional jump to target address |
| 245 | `0x70f900` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 246 | `0x70f900` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x70f900` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x70f900` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x70f904` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Integer subtraction |
| 250 | `0x70f90c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 251 | `0x70f90c` | **CBRANCH** | `` | `(ram, 0x70f920, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 252 | `0x70f918` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x1000069b, 4)` | Sign-extend integer to a larger bit-width |
| 253 | `0x70f918` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 254 | `0x70f918` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000c9, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 255 | `0x70f918` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000069f, 8)` | Load value from memory address |
| 256 | `0x70f918` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(const, 0x0, 8), (const, 0x85fc68, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x70f918` | **CAST** | `(unique, 0x1000069b, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 258 | `0x70f918` | **CAST** | `(unique, 0x1000069f, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 259 | `0x70f91c` | **BRANCH** | `` | `(ram, 0x70f924, 1)` | Unconditional jump to target address |
| 260 | `0x70f920` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x17e, 4)` | Direct copy/assignment of a value |
| 261 | `0x70f924` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 262 | `0x70f924` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x49a00, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x70f924` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x70f934` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 265 | `0x70f934` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x70f938` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 267 | `0x70f938` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 268 | `0x70f938` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0xde, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x70f944` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(const, 0x0, 8), (const, 0xdb33e8, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x70f944` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x100000d1, 8), (register, 0x4040, 8), (const, 0x94, 8)` | Pointer arithmetic with element-size scaling |
| 271 | `0x70f948` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f8e0, 8), (register, 0x4000, 8), (register, 0x40a8, 4)` | Direct function call |
| 272 | `0x70f948` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x70f948` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x70f94c` | **LOAD** | `(unique, 0x100006a7, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 275 | `0x70f94c` | **PTRSUB** | `(unique, 0x10000339, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x70f94c` | **PTRSUB** | `(unique, 0x100004c9, 8)` | `(unique, 0x10000339, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x70f94c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004c9, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x70f94c` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100006a7, 8)` | Type cast without changing bit representation |
| 279 | `0x70f95c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319800, 8), (register, 0x4040, 8), (register, 0x4000, 4), (re...` | Direct function call |
| 280 | `0x70f95c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x70f95c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x70f960` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 283 | `0x70f960` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x70f970` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x100000c1, 8), (...` | Direct function call |
| 285 | `0x70f970` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x70f970` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x70f970` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(const, 0x0, 8), (const, 0x70f9f0, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x70f984` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 289 | `0x70f984` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 290 | `0x70f990` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3199e0, 8), (register, 0x40a8, 8), (const, 0x0, 1)` | Direct function call |
| 291 | `0x70f990` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x70f990` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x70f994` | **CBRANCH** | `` | `(ram, 0x70f8a4, 1), (unique, 0x100000b5, 1)` | Conditional branch based on boolean condition |
| 294 | `0x70f994` | **BOOL_NEGATE** | `(unique, 0x100000b5, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 295 | `0x70f998` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100004d9, 8)` | Load value from memory address |
| 296 | `0x70f998` | **PTRSUB** | `(unique, 0x10000351, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x70f998` | **PTRSUB** | `(unique, 0x100004d9, 8)` | `(unique, 0x10000351, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x70f99c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 299 | `0x70f99c` | **CBRANCH** | `` | `(ram, 0x70f8a4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 300 | `0x70f9a0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 301 | `0x70f9a0` | **PTRSUB** | `(unique, 0x10000359, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x70f9a0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000359, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x70f9a4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 304 | `0x70f9a4` | **CBRANCH** | `` | `(ram, 0x70f8a4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 305 | `0x70f9a8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 306 | `0x70f9a8` | **PTRSUB** | `(unique, 0x10000369, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x70f9a8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000369, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x70f9ac` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 309 | `0x70f9ac` | **CBRANCH** | `` | `(ram, 0x70f8a4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 310 | `0x70f9b0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 311 | `0x70f9b0` | **PTRSUB** | `(unique, 0x10000379, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x70f9b0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000379, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x70f9b4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 314 | `0x70f9b4` | **CBRANCH** | `` | `(ram, 0x70f8a4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 315 | `0x70f9b8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 316 | `0x70f9b8` | **PTRSUB** | `(unique, 0x10000389, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x70f9b8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000389, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x70f9bc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 319 | `0x70f9bc` | **CBRANCH** | `` | `(ram, 0x70f8a4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 320 | `0x70f9c0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 321 | `0x70f9c0` | **PTRSUB** | `(unique, 0x10000399, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x70f9c0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000399, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x70f9c4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 324 | `0x70f9c4` | **CBRANCH** | `` | `(ram, 0x70f8a4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| PIECE | Concatenate two values into a larger one |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| STORE | Store value to memory address |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_LESS | Unsigned integer less-than (<) |
| INT_OR | Bitwise OR |
| INT_ADD | Integer addition |
| INT_SUB | Integer subtraction |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_40 | (register, 0x4040, 8) | ? | — | 1627 | 1996 | 369 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1627 | 1628 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1628 | 1646 | 18 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1629 | 1646 | 17 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1630 | 1646 | 16 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1630 | 1644 | 14 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1631 | 1644 | 13 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1641 | 1643 | 2 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1635 | 1641 | 6 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1635 | 1640 | 5 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1636 | 1640 | 4 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1637 | 1640 | 3 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1637 | 1638 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1638 | 1638 | 0 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1632 | 1643 | 11 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1632 | 1633 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1633 | 1634 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1634 | 1634 | 0 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1631 | 1642 | 11 |
| uVar6 | (register, 0x4000, 4) | ? | — | 546 | 558 | 12 |
| uVar6 | (register, 0x4000, 4) | ? | — | 367 | 368 | 1 |
| uVar6 | (register, 0x4000, 4) | ? | — | 383 | 389 | 6 |
| uVar6 | (register, 0x4000, 4) | ? | — | 409 | 418 | 9 |
| nPadNumber | (register, 0x4000, 4) | ? | — | 284 | 1589 | 1305 |
| nPadNumber | (register, 0x4000, 4) | ? | — | 1588 | 1589 | 1 |
| nPadNumber | (register, 0x4000, 4) | ? | — | 1589 | 1590 | 1 |
| bVar5 | (register, 0x4000, 1) | ? | — | 501 | 1803 | 1302 |
| bVar4 | (unique, 0x4f00, 1) | ? | — | 558 | 1813 | 1255 |
| bVar4 | (unique, 0x100000be, 1) | ? | — | 1810 | 1812 | 2 |
| bVar4 | (unique, 0x100000bf, 1) | ? | — | 1812 | 1813 | 1 |
| bVar4 | (unique, 0x100000c0, 1) | ? | — | 1812 | 1814 | 2 |
| bVar4 | (register, 0x4000, 1) | ? | — | 258 | 261 | 3 |
| uVar3 | (unique, 0x78c00, 4) | ? | — | 435 | 2008 | 1573 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 1978 | 2001 | 23 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 734 | 1830 | 1096 |
| pCVar2 | (unique, 0x1000065a, 8) | ? | — | 734 | 1999 | 1265 |
| pCVar2 | (unique, 0x10000662, 8) | ? | — | 734 | 2000 | 1266 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 735 | 1993 | 1258 |
| pCVar1 | (unique, 0x1000066a, 8) | ? | — | 735 | 2001 | 1266 |
| pCVar1 | (unique, 0x10000672, 8) | ? | — | 735 | 2002 | 1267 |
| fVar10 | (register, 0x5060, 4) | ? | — | 190 | 205 | 15 |
| fVar10 | (register, 0x5060, 4) | ? | — | 231 | 246 | 15 |
| fVar9 | (register, 0x5040, 4) | ? | — | 184 | 200 | 16 |
| fVar9 | (register, 0x5040, 4) | ? | — | 225 | 241 | 16 |
| animId | (unique, 0x49a00, 4) | ? | — | 462 | 1622 | 1160 |
| animId | (register, 0x40a8, 4) | ? | — | 480 | 1622 | 1142 |
| animId | (register, 0x40a8, 4) | ? | — | 1622 | 1623 | 1 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 176 | 1849 | 1673 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 217 | 1864 | 1647 |
| pPed | (register, 0x4008, 8) | ? | — | 258 | 1894 | 1636 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 28 | 1823 | 1795 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 71 | 1829 | 1758 |
| this_01 | (register, 0x4000, 8) | ? | — | 487 | 495 | 8 |
| this_00 | (register, 0x4000, 8) | ? | — | 284 | 1155 | 871 |
| this_00 | (register, 0x40a8, 8) | ? | — | 501 | 1906 | 1405 |
| this_00 | (register, 0x40a8, 8) | ? | — | 565 | 1155 | 590 |
| groupId | (register, 0x4000, 4) | ? | — | 480 | 487 | 7 |
| this | (register, 0x4000, 8) | ? | — | 495 | 1896 | 1401 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskSimpleCarCloseDoorFromOutside * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_40 | (stack, 0xffffffffffffffc0, 8) | 0x70f844 | INDIRECT@0x70f864, MULTIEQUAL@0x70f878, MULTIEQUAL@0x70f888 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | 0x70f878 | INDIRECT@0x70f990, MULTIEQUAL@0x70f888 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | 0x70f888 | MULTIEQUAL@0x70f900, MULTIEQUAL@0x70f8a4 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | 0x70f8a4 | INDIRECT@0x70f8b8 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | 0x70f8d8 | INDIRECT@0x70f8e4 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | 0x70f900 | INDIRECT@0x70f948 |
| nPadNumber | (register, 0x4000, 4) | 0x70f834 | CALL@0x70f834 |
| bVar4 | (unique, 0x100000be, 1) | 0x70f888 | INT_OR@0x70f898 |
| bVar4 | (unique, 0x100000bf, 1) | 0x70f878 | MULTIEQUAL@0x70f888, MULTIEQUAL@0x70f888 |
| pCVar2 | (unique, 0x3b500, 8) | 0x70f79c | PTRSUB@0x70f7a0 |
| pCVar1 | (unique, 0x3b500, 8) | 0x70f770 | PTRSUB@0x70f774, PTRSUB@0x70f77c, PTRSUB@0x70f77c |
| animId | (register, 0x40a8, 4) | 0x70f924 | CALL@0x70f948, CALL@0x70f95c |
| this_00 | (register, 0x40a8, 8) | 0x70f844 | PTRSUB@0x70f870, PTRSUB@0x70f854, CALL@0x70f990, PTRSUB@0x70f998, PTRSUB@0x70f9a0, PTRS... |

### SSA Def-Use Graph

Nodes: 58 | Edges: 179

## Decompiler AST

Nodes: 684 | Edges: 683

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x70f740 | — |
| block_1 | BlockNode | B1 | 0x70f770 | — |
| block_2 | BlockNode | B2 | 0x70f770 | — |
| block_3 | BlockNode | B3 | 0x70f79c | — |
| block_4 | BlockNode | B4 | 0x70f79c | — |
| block_5 | BlockNode | B5 | 0x70f7bc | — |
| block_6 | BlockNode | B6 | 0x70f818 | — |
| block_7 | BlockNode | B7 | 0x70f830 | — |
| block_8 | BlockNode | B8 | 0x70f824 | — |
| block_9 | BlockNode | B9 | 0x70f828 | — |
| block_10 | BlockNode | B10 | 0x70f834 | — |
| block_11 | BlockNode | B11 | 0x70f840 | — |
| block_12 | BlockNode | B12 | 0x70f844 | — |
| block_13 | BlockNode | B13 | 0x70f860 | — |
| block_14 | BlockNode | B14 | 0x70f850 | — |
| block_15 | BlockNode | B15 | 0x70f878 | — |
| block_16 | BlockNode | B16 | 0x70f988 | — |
| block_17 | BlockNode | B17 | 0x70f998 | — |
| block_18 | BlockNode | B18 | 0x70f9a0 | — |
| block_19 | BlockNode | B19 | 0x70f9a8 | — |
| block_20 | BlockNode | B20 | 0x70f9b0 | — |
| block_21 | BlockNode | B21 | 0x70f9b8 | — |
| block_22 | BlockNode | B22 | 0x70f9c0 | — |
| block_23 | BlockNode | B23 | 0x70f888 | — |
| block_24 | BlockNode | B24 | 0x70f900 | — |
| block_25 | BlockNode | B25 | 0x70f920 | — |
| block_26 | BlockNode | B26 | 0x70f910 | — |
| block_27 | BlockNode | B27 | 0x70f924 | — |
| block_28 | BlockNode | B28 | 0x70f8a4 | — |
| block_29 | BlockNode | B29 | 0x70f8b0 | — |
| block_30 | BlockNode | B30 | 0x70f8c0 | — |
| block_31 | BlockNode | B31 | 0x70f8d8 | — |
| block_32 | BlockNode | B32 | 0x70f7b0 | — |
| stmt_0 | StmtNode | assignment | 0x70f740 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x70f758 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x70f758 | 2 |
| expr_5 | ExprNode | (unique, 0x100000e1, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x70f758 | 3 |
| expr_7 | ExprNode | (unique, 0x100003a9, 8) (unique, 0x100000e1, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x70f758 | 4 |
| expr_9 | ExprNode | (unique, 0x10000509, 8) (unique, 0x100003a9, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x70f758 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000509, 8), (const, 0x18, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x70f75c | 6 |
| expr_13 | ExprNode | (unique, 0x100000f1, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x70f75c | 7 |
| expr_15 | ExprNode | (unique, 0x100003b9, 8) (unique, 0x100000f1, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x70f75c | 8 |
| expr_17 | ExprNode | (unique, 0x10000519, 8) (unique, 0x100003b9, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x70f75c | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000519, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x70f768 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x70f76c | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x70f770 | 12 |
| expr_25 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x70f770 | 13 |
| expr_27 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000066a, 8), (unique, 0x10000672, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x70f770 | 14 |
| expr_29 | ExprNode | (unique, 0x1000066a, 8) (unique, 0x23700, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x70f770 | 15 |
| expr_31 | ExprNode | (unique, 0x10000672, 8) (unique, 0x1000067a, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x70f770 | 16 |
| expr_33 | ExprNode | (unique, 0x1000067a, 8) (unique, 0x23700, 8) | — | — |
| stmt_34 | StmtNode | load | 0x70f774 | 17 |
| expr_35 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x70f774 | 18 |
| expr_37 | ExprNode | (unique, 0x10000109, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x70f774 | 19 |
| expr_39 | ExprNode | (unique, 0x100003c9, 8) (unique, 0x10000109, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x70f774 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003c9, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x70f77c | 21 |
| expr_43 | ExprNode | (unique, 0x1000062a, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x70f77c | 22 |
| expr_45 | ExprNode | (unique, 0x10000632, 8) (unique, 0x1000062a, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x70f77c | 23 |
| expr_47 | ExprNode | (unique, 0x1000063a, 8) (unique, 0x10000632, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x70f77c | 24 |
| expr_49 | ExprNode | (unique, 0x10000642, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x70f77c | 25 |
| expr_51 | ExprNode | (unique, 0x1000064a, 8) (unique, 0x10000642, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x70f77c | 26 |
| expr_53 | ExprNode | (unique, 0x10000652, 8) (unique, 0x1000064a, 8), (const, 0x4, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x70f77c | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_56 | StmtNode | load | 0x70f77c | 28 |
| expr_57 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x1000063a, 8) | — | — |
| stmt_58 | StmtNode | load | 0x70f77c | 29 |
| expr_59 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x10000652, 8) | — | — |
| stmt_60 | StmtNode | call | 0x70f784 | 30 |
| expr_61 | ExprNode | None (ram, 0x32e3c0, 8), (unique, 0x10000682, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x70f784 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffc0, 8) (register, 0x4040, 8), (const, 0x45, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x70f784 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffc8, 4) (unique, 0x48f00, 4), (const, 0x45, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x70f784 | 33 |
| expr_67 | ExprNode | (unique, 0x10000682, 8) (register, 0x8, 8) | — | — |
| stmt_68 | StmtNode | load | 0x70f788 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x70f788 | 35 |
| expr_71 | ExprNode | (unique, 0x10000121, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x70f788 | 36 |
| expr_73 | ExprNode | (unique, 0x100003e1, 8) (unique, 0x10000121, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x70f788 | 37 |
| expr_75 | ExprNode | (unique, 0x10000531, 8) (unique, 0x100003e1, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x70f788 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000531, 8), (const, 0x18, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x70f794 | 39 |
| expr_79 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x70f798 | 40 |
| expr_81 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x70f79c | 41 |
| expr_83 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x70f79c | 42 |
| expr_85 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000065a, 8), (unique, 0x10000662, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x70f79c | 43 |
| expr_87 | ExprNode | (unique, 0x1000065a, 8) (unique, 0x23700, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x70f79c | 44 |
| expr_89 | ExprNode | (unique, 0x10000662, 8) (unique, 0x1000068a, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x70f79c | 45 |
| expr_91 | ExprNode | (unique, 0x1000068a, 8) (unique, 0x23700, 8) | — | — |
| stmt_92 | StmtNode | load | 0x70f7a0 | 46 |
| expr_93 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x70f7a0 | 47 |
| expr_95 | ExprNode | (unique, 0x10000139, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x70f7a0 | 48 |
| expr_97 | ExprNode | (unique, 0x100003f1, 8) (unique, 0x10000139, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x70f7a0 | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003f1, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x70f7a4 | 50 |
| expr_101 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xbf800000, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x70f7a8 | 51 |
| expr_103 | ExprNode | (register, 0x100, 1) (stack, 0xffffffffffffffc8, 4), (register, 0x5000, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x70f7ac | 52 |
| expr_105 | ExprNode | None (ram, 0x70f7bc, 1), (register, 0x100, 1) | — | — |
| stmt_106 | StmtNode | store | 0x70f7b4 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x70f7b4 | 54 |
| expr_109 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_110 | StmtNode | load | 0x70f7bc | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x70f7bc | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_114 | StmtNode | store | 0x70f7cc | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x70f7cc | 58 |
| expr_117 | ExprNode | (unique, 0x10000159, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x70f7cc | 59 |
| expr_119 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000159, 8), (const, 0xe8, 8) | — | — |
| stmt_120 | StmtNode | load | 0x70f7d0 | 60 |
| expr_121 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x70f7d0 | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_124 | StmtNode | load | 0x70f7d4 | 62 |
| expr_125 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000409, 8) | — | — |
| stmt_126 | StmtNode | load | 0x70f7d4 | 63 |
| expr_127 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x70f7d4 | 64 |
| expr_129 | ExprNode | (unique, 0x10000171, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x70f7d4 | 65 |
| expr_131 | ExprNode | (unique, 0x10000181, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x70f7d4 | 66 |
| expr_133 | ExprNode | (unique, 0x10000189, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x70f7d4 | 67 |
| expr_135 | ExprNode | (unique, 0x10000409, 8) (unique, 0x10000181, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x70f7d4 | 68 |
| expr_137 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000171, 8), (const, 0x68, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x70f7d4 | 69 |
| expr_139 | ExprNode | (unique, 0x10000419, 8) (unique, 0x10000189, 8), (const, 0x68, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x70f7d4 | 70 |
| expr_141 | ExprNode | (unique, 0x10000549, 8) (unique, 0x10000419, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x70f7d4 | 71 |
| expr_143 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000549, 8), (const, 0x4, 8) | — | — |
| stmt_144 | StmtNode | load | 0x70f7d8 | 72 |
| expr_145 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x70f7d8 | 73 |
| expr_147 | ExprNode | (unique, 0x10000199, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x70f7d8 | 74 |
| expr_149 | ExprNode | (unique, 0x10000429, 8) (unique, 0x10000199, 8), (const, 0x68, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x70f7d8 | 75 |
| expr_151 | ExprNode | (unique, 0x10000559, 8) (unique, 0x10000429, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x70f7d8 | 76 |
| expr_153 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000559, 8), (const, 0x8, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x70f7dc | 77 |
| expr_155 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3a83126f, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x70f7e0 | 78 |
| expr_157 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x3a83126f, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x70f7e4 | 79 |
| expr_159 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x3a83126f, 4) | — | — |
| stmt_160 | StmtNode | store | 0x70f7e8 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000439, 8), (register, 0x5020, 4) | — | — |
| stmt_162 | StmtNode | store | 0x70f7e8 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x70f7e8 | 82 |
| expr_165 | ExprNode | (unique, 0x100001a9, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x70f7e8 | 83 |
| expr_167 | ExprNode | (unique, 0x100001b9, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x70f7e8 | 84 |
| expr_169 | ExprNode | (unique, 0x100001c1, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x70f7e8 | 85 |
| expr_171 | ExprNode | (unique, 0x10000439, 8) (unique, 0x100001b9, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x70f7e8 | 86 |
| expr_173 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001a9, 8), (const, 0x68, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x70f7e8 | 87 |
| expr_175 | ExprNode | (unique, 0x10000449, 8) (unique, 0x100001c1, 8), (const, 0x68, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x70f7e8 | 88 |
| expr_177 | ExprNode | (unique, 0x10000569, 8) (unique, 0x10000449, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x70f7e8 | 89 |
| expr_179 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000569, 8), (const, 0x4, 8) | — | — |
| stmt_180 | StmtNode | store | 0x70f7ec | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x70f7ec | 91 |
| expr_183 | ExprNode | (unique, 0x100001d1, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x70f7ec | 92 |
| expr_185 | ExprNode | (unique, 0x10000459, 8) (unique, 0x100001d1, 8), (const, 0x68, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x70f7ec | 93 |
| expr_187 | ExprNode | (unique, 0x10000579, 8) (unique, 0x10000459, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x70f7ec | 94 |
| expr_189 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000579, 8), (const, 0x8, 8) | — | — |
| stmt_190 | StmtNode | load | 0x70f7f0 | 95 |
| expr_191 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x70f7f0 | 96 |
| expr_193 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_194 | StmtNode | load | 0x70f7f4 | 97 |
| expr_195 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000469, 8) | — | — |
| stmt_196 | StmtNode | load | 0x70f7f4 | 98 |
| expr_197 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x70f7f4 | 99 |
| expr_199 | ExprNode | (unique, 0x100001e9, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x70f7f4 | 100 |
| expr_201 | ExprNode | (unique, 0x100001f9, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x70f7f4 | 101 |
| expr_203 | ExprNode | (unique, 0x10000201, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x70f7f4 | 102 |
| expr_205 | ExprNode | (unique, 0x10000469, 8) (unique, 0x100001f9, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x70f7f4 | 103 |
| expr_207 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001e9, 8), (const, 0x74, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x70f7f4 | 104 |
| expr_209 | ExprNode | (unique, 0x10000479, 8) (unique, 0x10000201, 8), (const, 0x74, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x70f7f4 | 105 |
| expr_211 | ExprNode | (unique, 0x10000589, 8) (unique, 0x10000479, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x70f7f4 | 106 |
| expr_213 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000589, 8), (const, 0x4, 8) | — | — |
| stmt_214 | StmtNode | load | 0x70f7f8 | 107 |
| expr_215 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x70f7f8 | 108 |
| expr_217 | ExprNode | (unique, 0x10000211, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x70f7f8 | 109 |
| expr_219 | ExprNode | (unique, 0x10000489, 8) (unique, 0x10000211, 8), (const, 0x74, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x70f7f8 | 110 |
| expr_221 | ExprNode | (unique, 0x10000599, 8) (unique, 0x10000489, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x70f7f8 | 111 |
| expr_223 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000599, 8), (const, 0x8, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x70f7fc | 112 |
| expr_225 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3a83126f, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x70f800 | 113 |
| expr_227 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x3a83126f, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x70f804 | 114 |
| expr_229 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (const, 0x3a83126f, 4) | — | — |
| stmt_230 | StmtNode | store | 0x70f808 | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000499, 8), (register, 0x5020, 4) | — | — |
| stmt_232 | StmtNode | store | 0x70f808 | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x70f808 | 117 |
| expr_235 | ExprNode | (unique, 0x10000221, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x70f808 | 118 |
| expr_237 | ExprNode | (unique, 0x10000231, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x70f808 | 119 |
| expr_239 | ExprNode | (unique, 0x10000239, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x70f808 | 120 |
| expr_241 | ExprNode | (unique, 0x10000499, 8) (unique, 0x10000231, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x70f808 | 121 |
| expr_243 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000221, 8), (const, 0x74, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x70f808 | 122 |
| expr_245 | ExprNode | (unique, 0x100004a9, 8) (unique, 0x10000239, 8), (const, 0x74, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x70f808 | 123 |
| expr_247 | ExprNode | (unique, 0x100005a9, 8) (unique, 0x100004a9, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x70f808 | 124 |
| expr_249 | ExprNode | (unique, 0x282500, 8) (unique, 0x100005a9, 8), (const, 0x4, 8) | — | — |
| stmt_250 | StmtNode | store | 0x70f80c | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x70f80c | 126 |
| expr_253 | ExprNode | (unique, 0x10000249, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x70f80c | 127 |
| expr_255 | ExprNode | (unique, 0x100004b9, 8) (unique, 0x10000249, 8), (const, 0x74, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x70f80c | 128 |
| expr_257 | ExprNode | (unique, 0x100005b9, 8) (unique, 0x100004b9, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x70f80c | 129 |
| expr_259 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005b9, 8), (const, 0x8, 8) | — | — |
| stmt_260 | StmtNode | call | 0x70f810 | 130 |
| expr_261 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4008, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x70f810 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x102, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x70f810 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x102, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x70f814 | 133 |
| expr_267 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_268 | StmtNode | branch | 0x70f814 | 134 |
| expr_269 | ExprNode | None (ram, 0x70f900, 1), (unique, 0x30c00, 1) | — | — |
| stmt_270 | StmtNode | load | 0x70f818 | 135 |
| expr_271 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x70f818 | 136 |
| expr_273 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x720, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x70f81c | 137 |
| expr_275 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_276 | StmtNode | branch | 0x70f820 | 138 |
| expr_277 | ExprNode | None (ram, 0x70f830, 1), (register, 0x108, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x70f824 | 139 |
| expr_279 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_280 | StmtNode | branch | 0x70f824 | 140 |
| expr_281 | ExprNode | None (ram, 0x70f840, 1), (unique, 0x31300, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x70f828 | 141 |
| expr_283 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_284 | StmtNode | branch | 0x70f82c | 142 |
| expr_285 | ExprNode | None (ram, 0x70f834, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x70f830 | 143 |
| expr_287 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_288 | StmtNode | call | 0x70f834 | 144 |
| expr_289 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (register, 0x4000, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x70f834 | 145 |
| expr_291 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x70f834 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x11c, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x70f834 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x11c, 4) | — | — |
| stmt_296 | StmtNode | branch | 0x70f83c | 148 |
| expr_297 | ExprNode | None (ram, 0x70f844, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x70f840 | 149 |
| expr_299 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | load | 0x70f844 | 150 |
| expr_301 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x70f844 | 151 |
| expr_303 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (register, 0x40a8, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x70f844 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (stack, 0xffff... | — | — |
| stmt_306 | StmtNode | assignment | 0x70f844 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_308 | StmtNode | assignment | 0x70f844 | 154 |
| expr_309 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_310 | StmtNode | load | 0x70f848 | 155 |
| expr_311 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x70f848 | 156 |
| expr_313 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x734, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x70f84c | 157 |
| expr_315 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_316 | StmtNode | branch | 0x70f84c | 158 |
| expr_317 | ExprNode | None (ram, 0x70f860, 1), (unique, 0x31500, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x70f850 | 159 |
| expr_319 | ExprNode | (unique, 0x100000c0, 1) (const, 0x0, 1) | — | — |
| stmt_320 | StmtNode | load | 0x70f854 | 160 |
| expr_321 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x70f854 | 161 |
| expr_323 | ExprNode | (unique, 0xbe00, 8) (register, 0x40a8, 8), (const, 0x110, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x70f858 | 162 |
| expr_325 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_326 | StmtNode | branch | 0x70f858 | 163 |
| expr_327 | ExprNode | None (ram, 0x70f888, 1), (unique, 0x31300, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x70f860 | 164 |
| expr_329 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8) | — | — |
| stmt_330 | StmtNode | call | 0x70f864 | 165 |
| expr_331 | ExprNode | (register, 0x4000, 4) (ram, 0x321b90, 8), (unique, 0x10000692, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x70f864 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x222, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x70f864 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x222, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x70f864 | 168 |
| expr_337 | ExprNode | (unique, 0x10000692, 8) (unique, 0x23700, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x70f86c | 169 |
| expr_339 | ExprNode | (unique, 0x4f00, 1) (const, 0xe0, 4), (register, 0x4000, 4) | — | — |
| stmt_340 | StmtNode | load | 0x70f870 | 170 |
| expr_341 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x70f870 | 171 |
| expr_343 | ExprNode | (unique, 0xbe00, 8) (register, 0x40a8, 8), (const, 0x110, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x70f874 | 172 |
| expr_345 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_346 | StmtNode | branch | 0x70f874 | 173 |
| expr_347 | ExprNode | None (ram, 0x70f888, 1), (unique, 0x31300, 1) | — | — |
| stmt_348 | StmtNode | load | 0x70f878 | 174 |
| expr_349 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x70f878 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (stack, 0xffff... | — | — |
| stmt_352 | StmtNode | assignment | 0x70f878 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_354 | StmtNode | assignment | 0x70f878 | 177 |
| expr_355 | ExprNode | (unique, 0x100000bf, 1) (unique, 0x4f00, 1), (unique, 0x100000c0, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x70f878 | 178 |
| expr_357 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_358 | StmtNode | load | 0x70f87c | 179 |
| expr_359 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x70f87c | 180 |
| expr_361 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x684, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x70f880 | 181 |
| expr_363 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x6, 4) | — | — |
| stmt_364 | StmtNode | branch | 0x70f884 | 182 |
| expr_365 | ExprNode | None (ram, 0x70f988, 1), (register, 0x108, 1) | — | — |
| stmt_366 | StmtNode | load | 0x70f888 | 183 |
| expr_367 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x70f888 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (stack, 0xffff... | — | — |
| stmt_370 | StmtNode | assignment | 0x70f888 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_372 | StmtNode | assignment | 0x70f888 | 186 |
| expr_373 | ExprNode | (unique, 0x100000be, 1) (unique, 0x100000c0, 1), (unique, 0x100000bf, 1), (un... | — | — |
| stmt_374 | StmtNode | assignment | 0x70f888 | 187 |
| expr_375 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_376 | StmtNode | load | 0x70f88c | 188 |
| expr_377 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x70f88c | 189 |
| expr_379 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5f8, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x70f890 | 190 |
| expr_381 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x70f898 | 191 |
| expr_383 | ExprNode | (unique, 0x100000bc, 1) (unique, 0x100000be, 1), (register, 0x108, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x70f89c | 192 |
| expr_385 | ExprNode | (unique, 0x100000bd, 1) (unique, 0x1000069a, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x70f89c | 193 |
| expr_387 | ExprNode | (unique, 0x1000069a, 1) (unique, 0x100000bc, 1) | — | — |
| stmt_388 | StmtNode | branch | 0x70f8a0 | 194 |
| expr_389 | ExprNode | None (ram, 0x70f900, 1), (unique, 0x100000bd, 1) | — | — |
| stmt_390 | StmtNode | load | 0x70f8a4 | 195 |
| expr_391 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x70f8a4 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (stack, 0xffff... | — | — |
| stmt_394 | StmtNode | assignment | 0x70f8a4 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_396 | StmtNode | assignment | 0x70f8a4 | 198 |
| expr_397 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_398 | StmtNode | load | 0x70f8a8 | 199 |
| expr_399 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x70f8a8 | 200 |
| expr_401 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x734, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x70f8ac | 201 |
| expr_403 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_404 | StmtNode | branch | 0x70f8ac | 202 |
| expr_405 | ExprNode | None (ram, 0x70f7b0, 1), (unique, 0x31300, 1) | — | — |
| stmt_406 | StmtNode | load | 0x70f8b0 | 203 |
| expr_407 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x70f8b0 | 204 |
| expr_409 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x70f8b4 | 205 |
| expr_411 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8) | — | — |
| stmt_412 | StmtNode | call | 0x70f8b8 | 206 |
| expr_413 | ExprNode | (register, 0x4000, 4) (ram, 0x327890, 8), (unique, 0x100006af, 8), (unique, 0... | — | — |
| stmt_414 | StmtNode | assignment | 0x70f8b8 | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x16f, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x70f8b8 | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x16f, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x70f8b8 | 209 |
| expr_419 | ExprNode | (unique, 0x100006af, 8) (unique, 0x23700, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x70f8bc | 210 |
| expr_421 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_422 | StmtNode | branch | 0x70f8bc | 211 |
| expr_423 | ExprNode | None (ram, 0x70f8d8, 1), (unique, 0x31500, 1) | — | — |
| stmt_424 | StmtNode | load | 0x70f8c0 | 212 |
| expr_425 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x70f8c0 | 213 |
| expr_427 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_428 | StmtNode | load | 0x70f8c4 | 214 |
| expr_429 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x70f8c4 | 215 |
| expr_431 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x70f8c8 | 216 |
| expr_433 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8) | — | — |
| stmt_434 | StmtNode | call | 0x70f8cc | 217 |
| expr_435 | ExprNode | (register, 0x4000, 4) (ram, 0x327890, 8), (unique, 0x100006b7, 8), (unique, 0... | — | — |
| stmt_436 | StmtNode | assignment | 0x70f8cc | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x17f, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x70f8cc | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x17f, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x70f8cc | 220 |
| expr_441 | ExprNode | (unique, 0x100006b7, 8) (unique, 0x23700, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x70f8d0 | 221 |
| expr_443 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2, 4) | — | — |
| stmt_444 | StmtNode | branch | 0x70f8d4 | 222 |
| expr_445 | ExprNode | None (ram, 0x70f7b0, 1), (register, 0x108, 1) | — | — |
| stmt_446 | StmtNode | load | 0x70f8d8 | 223 |
| expr_447 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x70f8d8 | 224 |
| expr_449 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (stack, 0xffff... | — | — |
| stmt_450 | StmtNode | assignment | 0x70f8d8 | 225 |
| expr_451 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_452 | StmtNode | assignment | 0x70f8d8 | 226 |
| expr_453 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_454 | StmtNode | load | 0x70f8dc | 227 |
| expr_455 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x70f8dc | 228 |
| expr_457 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x70f8e0 | 229 |
| expr_459 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8) | — | — |
| stmt_460 | StmtNode | call | 0x70f8e4 | 230 |
| expr_461 | ExprNode | (register, 0x4000, 4) (ram, 0x327890, 8), (unique, 0x100006bf, 8), (unique, 0... | — | — |
| stmt_462 | StmtNode | assignment | 0x70f8e4 | 231 |
| expr_463 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x199, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x70f8e4 | 232 |
| expr_465 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x199, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x70f740 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 1 | 0x70f758 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x70f758 | (unique, 0x100000e1, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000e1, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x70f758 | (unique, 0x100003a9, 8) = ptrsub((unique, 0x100000e1, 8), (const, 0x0, 8)) | (unique, 0x100003a9, 8) | (unique, 0x100000e1, 8), (const, 0x0, 8) | inferred |
| 4 | 0x70f758 | (unique, 0x10000509, 8) = ptrsub((unique, 0x100003a9, 8), (const, 0x0, 8)) | (unique, 0x10000509, 8) | (unique, 0x100003a9, 8), (const, 0x0, 8) | inferred |
| 5 | 0x70f758 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000509, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000509, 8), (const, 0x18, 8) | inferred |
| 6 | 0x70f75c | (unique, 0x100000f1, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000f1, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 7 | 0x70f75c | (unique, 0x100003b9, 8) = ptrsub((unique, 0x100000f1, 8), (const, 0x0, 8)) | (unique, 0x100003b9, 8) | (unique, 0x100000f1, 8), (const, 0x0, 8) | inferred |
| 8 | 0x70f75c | (unique, 0x10000519, 8) = ptrsub((unique, 0x100003b9, 8), (const, 0x0, 8)) | (unique, 0x10000519, 8) | (unique, 0x100003b9, 8), (const, 0x0, 8) | inferred |
| 9 | 0x70f75c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000519, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000519, 8), (const, 0x8, 8) | inferred |
| 10 | 0x70f768 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 11 | 0x70f76c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 12 | 0x70f770 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 13 | 0x70f770 | (unique, 0x3b500, 8) = phi((unique, 0x1000066a, 8), (unique, 0x10000672, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000066a, 8), (unique, 0x10000672, 8) | inferred |
| 14 | 0x70f770 | (unique, 0x1000066a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000066a, 8) | (unique, 0x23700, 8) | inferred |
| 15 | 0x70f770 | (unique, 0x10000672, 8) = copy((unique, 0x1000067a, 8)) | (unique, 0x10000672, 8) | (unique, 0x1000067a, 8) | inferred |
| 16 | 0x70f770 | (unique, 0x1000067a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000067a, 8) | (unique, 0x23700, 8) | inferred |
| 17 | 0x70f774 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 18 | 0x70f774 | (unique, 0x10000109, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000109, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 19 | 0x70f774 | (unique, 0x100003c9, 8) = ptrsub((unique, 0x10000109, 8), (const, 0x0, 8)) | (unique, 0x100003c9, 8) | (unique, 0x10000109, 8), (const, 0x0, 8) | inferred |
| 20 | 0x70f774 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003c9, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003c9, 8), (const, 0x8, 8) | inferred |
| 21 | 0x70f77c | (unique, 0x1000062a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000062a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 22 | 0x70f77c | (unique, 0x10000632, 8) = ptrsub((unique, 0x1000062a, 8), (const, 0x0, 8)) | (unique, 0x10000632, 8) | (unique, 0x1000062a, 8), (const, 0x0, 8) | inferred |
| 23 | 0x70f77c | (unique, 0x1000063a, 8) = ptrsub((unique, 0x10000632, 8), (const, 0x0, 8)) | (unique, 0x1000063a, 8) | (unique, 0x10000632, 8), (const, 0x0, 8) | inferred |
| 24 | 0x70f77c | (unique, 0x10000642, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000642, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 25 | 0x70f77c | (unique, 0x1000064a, 8) = ptrsub((unique, 0x10000642, 8), (const, 0x0, 8)) | (unique, 0x1000064a, 8) | (unique, 0x10000642, 8), (const, 0x0, 8) | inferred |
| 26 | 0x70f77c | (unique, 0x10000652, 8) = ptrsub((unique, 0x1000064a, 8), (const, 0x4, 8)) | (unique, 0x10000652, 8) | (unique, 0x1000064a, 8), (const, 0x4, 8) | inferred |
| 27 | 0x70f77c | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 28 | 0x70f77c | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x1000063a, 8) | exact |
| 29 | 0x70f77c | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x10000652, 8) | exact |
| 30 | 0x70f784 | (ram, 0x32e3c0, 8)((unique, 0x10000682, 8)) |  | (ram, 0x32e3c0, 8), (unique, 0x10000682, 8) | inferred |
| 31 | 0x70f784 | (stack, 0xffffffffffffffc0, 8) = indirect((register, 0x4040, 8), (const, 0x45, 4)) | (stack, 0xffffffffffffffc0, 8) | (register, 0x4040, 8), (const, 0x45, 4) | inferred |
| 32 | 0x70f784 | (stack, 0xffffffffffffffc8, 4) = indirect((unique, 0x48f00, 4), (const, 0x45, 4)) | (stack, 0xffffffffffffffc8, 4) | (unique, 0x48f00, 4), (const, 0x45, 4) | inferred |
| 33 | 0x70f784 | (unique, 0x10000682, 8) = cast((register, 0x8, 8)) | (unique, 0x10000682, 8) | (register, 0x8, 8) | inferred |
| 34 | 0x70f788 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x70f788 | (unique, 0x10000121, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000121, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 36 | 0x70f788 | (unique, 0x100003e1, 8) = ptrsub((unique, 0x10000121, 8), (const, 0x0, 8)) | (unique, 0x100003e1, 8) | (unique, 0x10000121, 8), (const, 0x0, 8) | inferred |
| 37 | 0x70f788 | (unique, 0x10000531, 8) = ptrsub((unique, 0x100003e1, 8), (const, 0x0, 8)) | (unique, 0x10000531, 8) | (unique, 0x100003e1, 8), (const, 0x0, 8) | inferred |
| 38 | 0x70f788 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000531, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000531, 8), (const, 0x18, 8) | inferred |
| 39 | 0x70f794 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 40 | 0x70f798 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 41 | 0x70f79c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 42 | 0x70f79c | (unique, 0x3b500, 8) = phi((unique, 0x1000065a, 8), (unique, 0x10000662, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000065a, 8), (unique, 0x10000662, 8) | inferred |
| 43 | 0x70f79c | (unique, 0x1000065a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000065a, 8) | (unique, 0x23700, 8) | inferred |
| 44 | 0x70f79c | (unique, 0x10000662, 8) = copy((unique, 0x1000068a, 8)) | (unique, 0x10000662, 8) | (unique, 0x1000068a, 8) | inferred |
| 45 | 0x70f79c | (unique, 0x1000068a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000068a, 8) | (unique, 0x23700, 8) | inferred |
| 46 | 0x70f7a0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 47 | 0x70f7a0 | (unique, 0x10000139, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000139, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 48 | 0x70f7a0 | (unique, 0x100003f1, 8) = ptrsub((unique, 0x10000139, 8), (const, 0x0, 8)) | (unique, 0x100003f1, 8) | (unique, 0x10000139, 8), (const, 0x0, 8) | inferred |
| 49 | 0x70f7a0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003f1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003f1, 8), (const, 0x8, 8) | inferred |
| 50 | 0x70f7a4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xbf800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xbf800000, 4) | inferred |
| 51 | 0x70f7a8 | (register, 0x100, 1) = float_less((stack, 0xffffffffffffffc8, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (stack, 0xffffffffffffffc8, 4), (register, 0x5000, 4) | inferred |
| 52 | 0x70f7ac | if ((register, 0x100, 1)) goto (ram, 0x70f7bc, 1) |  | (ram, 0x70f7bc, 1), (register, 0x100, 1) | inferred |
| 53 | 0x70f7b4 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 54 | 0x70f7b4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 55 | 0x70f7bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 56 | 0x70f7bc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 57 | 0x70f7cc | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 58 | 0x70f7cc | (unique, 0x10000159, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000159, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 59 | 0x70f7cc | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000159, 8), (const, 0xe8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000159, 8), (const, 0xe8, 8) | inferred |
| 60 | 0x70f7d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 61 | 0x70f7d0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 62 | 0x70f7d4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000409, 8) | exact |
| 63 | 0x70f7d4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 64 | 0x70f7d4 | (unique, 0x10000171, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000171, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 65 | 0x70f7d4 | (unique, 0x10000181, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000181, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 66 | 0x70f7d4 | (unique, 0x10000189, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000189, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 67 | 0x70f7d4 | (unique, 0x10000409, 8) = ptrsub((unique, 0x10000181, 8), (const, 0x0, 8)) | (unique, 0x10000409, 8) | (unique, 0x10000181, 8), (const, 0x0, 8) | inferred |
| 68 | 0x70f7d4 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000171, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x10000171, 8), (const, 0x68, 8) | inferred |
| 69 | 0x70f7d4 | (unique, 0x10000419, 8) = ptrsub((unique, 0x10000189, 8), (const, 0x68, 8)) | (unique, 0x10000419, 8) | (unique, 0x10000189, 8), (const, 0x68, 8) | inferred |
| 70 | 0x70f7d4 | (unique, 0x10000549, 8) = ptrsub((unique, 0x10000419, 8), (const, 0x0, 8)) | (unique, 0x10000549, 8) | (unique, 0x10000419, 8), (const, 0x0, 8) | inferred |
| 71 | 0x70f7d4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000549, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000549, 8), (const, 0x4, 8) | inferred |
| 72 | 0x70f7d8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 73 | 0x70f7d8 | (unique, 0x10000199, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000199, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 74 | 0x70f7d8 | (unique, 0x10000429, 8) = ptrsub((unique, 0x10000199, 8), (const, 0x68, 8)) | (unique, 0x10000429, 8) | (unique, 0x10000199, 8), (const, 0x68, 8) | inferred |
| 75 | 0x70f7d8 | (unique, 0x10000559, 8) = ptrsub((unique, 0x10000429, 8), (const, 0x0, 8)) | (unique, 0x10000559, 8) | (unique, 0x10000429, 8), (const, 0x0, 8) | inferred |
| 76 | 0x70f7d8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000559, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000559, 8), (const, 0x8, 8) | inferred |
| 77 | 0x70f7dc | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x3a83126f, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3a83126f, 4) | inferred |
| 78 | 0x70f7e0 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (const, 0x3a83126f, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x3a83126f, 4) | inferred |
| 79 | 0x70f7e4 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (const, 0x3a83126f, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x3a83126f, 4) | inferred |
| 80 | 0x70f7e8 | *((unique, 0x10000439, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x10000439, 8), (register, 0x5020, 4) | exact |
| 81 | 0x70f7e8 | *((unique, 0x282500, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | exact |
| 82 | 0x70f7e8 | (unique, 0x100001a9, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001a9, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 83 | 0x70f7e8 | (unique, 0x100001b9, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100001b9, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 84 | 0x70f7e8 | (unique, 0x100001c1, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001c1, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 85 | 0x70f7e8 | (unique, 0x10000439, 8) = ptrsub((unique, 0x100001b9, 8), (const, 0x0, 8)) | (unique, 0x10000439, 8) | (unique, 0x100001b9, 8), (const, 0x0, 8) | inferred |
| 86 | 0x70f7e8 | (unique, 0xef00, 8) = ptrsub((unique, 0x100001a9, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x100001a9, 8), (const, 0x68, 8) | inferred |
| 87 | 0x70f7e8 | (unique, 0x10000449, 8) = ptrsub((unique, 0x100001c1, 8), (const, 0x68, 8)) | (unique, 0x10000449, 8) | (unique, 0x100001c1, 8), (const, 0x68, 8) | inferred |
| 88 | 0x70f7e8 | (unique, 0x10000569, 8) = ptrsub((unique, 0x10000449, 8), (const, 0x0, 8)) | (unique, 0x10000569, 8) | (unique, 0x10000449, 8), (const, 0x0, 8) | inferred |
| 89 | 0x70f7e8 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000569, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000569, 8), (const, 0x4, 8) | inferred |
| 90 | 0x70f7ec | *((unique, 0xc000, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4) | exact |
| 91 | 0x70f7ec | (unique, 0x100001d1, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001d1, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 92 | 0x70f7ec | (unique, 0x10000459, 8) = ptrsub((unique, 0x100001d1, 8), (const, 0x68, 8)) | (unique, 0x10000459, 8) | (unique, 0x100001d1, 8), (const, 0x68, 8) | inferred |
| 93 | 0x70f7ec | (unique, 0x10000579, 8) = ptrsub((unique, 0x10000459, 8), (const, 0x0, 8)) | (unique, 0x10000579, 8) | (unique, 0x10000459, 8), (const, 0x0, 8) | inferred |
| 94 | 0x70f7ec | (unique, 0xc000, 8) = ptrsub((unique, 0x10000579, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000579, 8), (const, 0x8, 8) | inferred |
| 95 | 0x70f7f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 96 | 0x70f7f0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 97 | 0x70f7f4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000469, 8) | exact |
| 98 | 0x70f7f4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 99 | 0x70f7f4 | (unique, 0x100001e9, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001e9, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 100 | 0x70f7f4 | (unique, 0x100001f9, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100001f9, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 101 | 0x70f7f4 | (unique, 0x10000201, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000201, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 102 | 0x70f7f4 | (unique, 0x10000469, 8) = ptrsub((unique, 0x100001f9, 8), (const, 0x0, 8)) | (unique, 0x10000469, 8) | (unique, 0x100001f9, 8), (const, 0x0, 8) | inferred |
| 103 | 0x70f7f4 | (unique, 0xef00, 8) = ptrsub((unique, 0x100001e9, 8), (const, 0x74, 8)) | (unique, 0xef00, 8) | (unique, 0x100001e9, 8), (const, 0x74, 8) | inferred |
| 104 | 0x70f7f4 | (unique, 0x10000479, 8) = ptrsub((unique, 0x10000201, 8), (const, 0x74, 8)) | (unique, 0x10000479, 8) | (unique, 0x10000201, 8), (const, 0x74, 8) | inferred |
| 105 | 0x70f7f4 | (unique, 0x10000589, 8) = ptrsub((unique, 0x10000479, 8), (const, 0x0, 8)) | (unique, 0x10000589, 8) | (unique, 0x10000479, 8), (const, 0x0, 8) | inferred |
| 106 | 0x70f7f4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000589, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000589, 8), (const, 0x4, 8) | inferred |
| 107 | 0x70f7f8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 108 | 0x70f7f8 | (unique, 0x10000211, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000211, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 109 | 0x70f7f8 | (unique, 0x10000489, 8) = ptrsub((unique, 0x10000211, 8), (const, 0x74, 8)) | (unique, 0x10000489, 8) | (unique, 0x10000211, 8), (const, 0x74, 8) | inferred |
| 110 | 0x70f7f8 | (unique, 0x10000599, 8) = ptrsub((unique, 0x10000489, 8), (const, 0x0, 8)) | (unique, 0x10000599, 8) | (unique, 0x10000489, 8), (const, 0x0, 8) | inferred |
| 111 | 0x70f7f8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000599, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000599, 8), (const, 0x8, 8) | inferred |
| 112 | 0x70f7fc | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x3a83126f, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3a83126f, 4) | inferred |
| 113 | 0x70f800 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (const, 0x3a83126f, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x3a83126f, 4) | inferred |
| 114 | 0x70f804 | (register, 0x5000, 4) = float_add((register, 0x5060, 4), (const, 0x3a83126f, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (const, 0x3a83126f, 4) | inferred |
| 115 | 0x70f808 | *((unique, 0x10000499, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x10000499, 8), (register, 0x5020, 4) | exact |
| 116 | 0x70f808 | *((unique, 0x282500, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | exact |
| 117 | 0x70f808 | (unique, 0x10000221, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000221, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 118 | 0x70f808 | (unique, 0x10000231, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000231, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 119 | 0x70f808 | (unique, 0x10000239, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000239, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 120 | 0x70f808 | (unique, 0x10000499, 8) = ptrsub((unique, 0x10000231, 8), (const, 0x0, 8)) | (unique, 0x10000499, 8) | (unique, 0x10000231, 8), (const, 0x0, 8) | inferred |
| 121 | 0x70f808 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000221, 8), (const, 0x74, 8)) | (unique, 0xef00, 8) | (unique, 0x10000221, 8), (const, 0x74, 8) | inferred |
| 122 | 0x70f808 | (unique, 0x100004a9, 8) = ptrsub((unique, 0x10000239, 8), (const, 0x74, 8)) | (unique, 0x100004a9, 8) | (unique, 0x10000239, 8), (const, 0x74, 8) | inferred |
| 123 | 0x70f808 | (unique, 0x100005a9, 8) = ptrsub((unique, 0x100004a9, 8), (const, 0x0, 8)) | (unique, 0x100005a9, 8) | (unique, 0x100004a9, 8), (const, 0x0, 8) | inferred |
| 124 | 0x70f808 | (unique, 0x282500, 8) = ptrsub((unique, 0x100005a9, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100005a9, 8), (const, 0x4, 8) | inferred |
| 125 | 0x70f80c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 126 | 0x70f80c | (unique, 0x10000249, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000249, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 127 | 0x70f80c | (unique, 0x100004b9, 8) = ptrsub((unique, 0x10000249, 8), (const, 0x74, 8)) | (unique, 0x100004b9, 8) | (unique, 0x10000249, 8), (const, 0x74, 8) | inferred |
| 128 | 0x70f80c | (unique, 0x100005b9, 8) = ptrsub((unique, 0x100004b9, 8), (const, 0x0, 8)) | (unique, 0x100005b9, 8) | (unique, 0x100004b9, 8), (const, 0x0, 8) | inferred |
| 129 | 0x70f80c | (unique, 0xc000, 8) = ptrsub((unique, 0x100005b9, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100005b9, 8), (const, 0x8, 8) | inferred |
| 130 | 0x70f810 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 131 | 0x70f810 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x102, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x102, 4) | inferred |
| 132 | 0x70f810 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x102, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x102, 4) | inferred |
| 133 | 0x70f814 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 134 | 0x70f814 | if ((unique, 0x30c00, 1)) goto (ram, 0x70f900, 1) |  | (ram, 0x70f900, 1), (unique, 0x30c00, 1) | inferred |
| 135 | 0x70f818 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 136 | 0x70f818 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x720, 8) | inferred |
| 137 | 0x70f81c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 138 | 0x70f820 | if ((register, 0x108, 1)) goto (ram, 0x70f830, 1) |  | (ram, 0x70f830, 1), (register, 0x108, 1) | inferred |
| 139 | 0x70f824 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 140 | 0x70f824 | if ((unique, 0x31300, 1)) goto (ram, 0x70f840, 1) |  | (ram, 0x70f840, 1), (unique, 0x31300, 1) | inferred |
| 141 | 0x70f828 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 142 | 0x70f82c | branch((ram, 0x70f834, 1)) |  | (ram, 0x70f834, 1) | inferred |
| 143 | 0x70f830 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 144 | 0x70f834 | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (register, 0x4000, 4) | inferred |
| 145 | 0x70f834 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 146 | 0x70f834 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x11c, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x11c, 4) | inferred |
| 147 | 0x70f834 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x11c, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x11c, 4) | inferred |
| 148 | 0x70f83c | branch((ram, 0x70f844, 1)) |  | (ram, 0x70f844, 1) | inferred |
| 149 | 0x70f840 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 150 | 0x70f844 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 151 | 0x70f844 | (register, 0x40a8, 8) = phi((register, 0x4000, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (register, 0x40a8, 8) | inferred |
| 152 | 0x70f844 | (stack, 0xffffffffffffffc0, 8) = phi((stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8) | inferred |
| 153 | 0x70f844 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 154 | 0x70f844 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 155 | 0x70f848 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 156 | 0x70f848 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x734, 8) | inferred |
| 157 | 0x70f84c | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 158 | 0x70f84c | if ((unique, 0x31500, 1)) goto (ram, 0x70f860, 1) |  | (ram, 0x70f860, 1), (unique, 0x31500, 1) | inferred |
| 159 | 0x70f850 | (unique, 0x100000c0, 1) = copy((const, 0x0, 1)) | (unique, 0x100000c0, 1) | (const, 0x0, 1) | inferred |
| 160 | 0x70f854 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 161 | 0x70f854 | (unique, 0xbe00, 8) = ptrsub((register, 0x40a8, 8), (const, 0x110, 8)) | (unique, 0xbe00, 8) | (register, 0x40a8, 8), (const, 0x110, 8) | inferred |
| 162 | 0x70f858 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 163 | 0x70f858 | if ((unique, 0x31300, 1)) goto (ram, 0x70f888, 1) |  | (ram, 0x70f888, 1), (unique, 0x31300, 1) | inferred |
| 164 | 0x70f860 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 165 | 0x70f864 | (register, 0x4000, 4) = (ram, 0x321b90, 8)((unique, 0x10000692, 8)) | (register, 0x4000, 4) | (ram, 0x321b90, 8), (unique, 0x10000692, 8) | inferred |
| 166 | 0x70f864 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x222, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x222, 4) | inferred |
| 167 | 0x70f864 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x222, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x222, 4) | inferred |
| 168 | 0x70f864 | (unique, 0x10000692, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000692, 8) | (unique, 0x23700, 8) | inferred |
| 169 | 0x70f86c | (unique, 0x4f00, 1) = int_less((const, 0xe0, 4), (register, 0x4000, 4)) | (unique, 0x4f00, 1) | (const, 0xe0, 4), (register, 0x4000, 4) | inferred |
| 170 | 0x70f870 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 171 | 0x70f870 | (unique, 0xbe00, 8) = ptrsub((register, 0x40a8, 8), (const, 0x110, 8)) | (unique, 0xbe00, 8) | (register, 0x40a8, 8), (const, 0x110, 8) | inferred |
| 172 | 0x70f874 | (unique, 0x31300, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 173 | 0x70f874 | if ((unique, 0x31300, 1)) goto (ram, 0x70f888, 1) |  | (ram, 0x70f888, 1), (unique, 0x31300, 1) | inferred |
| 174 | 0x70f878 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 175 | 0x70f878 | (stack, 0xffffffffffffffc0, 8) = phi((stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8) | inferred |
| 176 | 0x70f878 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 177 | 0x70f878 | (unique, 0x100000bf, 1) = phi((unique, 0x4f00, 1), (unique, 0x100000c0, 1)) | (unique, 0x100000bf, 1) | (unique, 0x4f00, 1), (unique, 0x100000c0, 1) | inferred |
| 178 | 0x70f878 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 179 | 0x70f87c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 180 | 0x70f87c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x684, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x684, 8) | inferred |
| 181 | 0x70f880 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 182 | 0x70f884 | if ((register, 0x108, 1)) goto (ram, 0x70f988, 1) |  | (ram, 0x70f988, 1), (register, 0x108, 1) | inferred |
| 183 | 0x70f888 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 184 | 0x70f888 | (stack, 0xffffffffffffffc0, 8) = phi((stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (st... | inferred |
| 185 | 0x70f888 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (st... | inferred |
| 186 | 0x70f888 | (unique, 0x100000be, 1) = phi((unique, 0x100000c0, 1), (unique, 0x100000bf, 1), (unique, 0x4f00, 1), (unique, 0x100000bf, 1)) | (unique, 0x100000be, 1) | (unique, 0x100000c0, 1), (unique, 0x100000bf, 1), (unique, 0x4f00, ... | inferred |
| 187 | 0x70f888 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 188 | 0x70f88c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 189 | 0x70f88c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x5f8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5f8, 8) | inferred |
| 190 | 0x70f890 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 191 | 0x70f898 | (unique, 0x100000bc, 1) = int_or((unique, 0x100000be, 1), (register, 0x108, 1)) | (unique, 0x100000bc, 1) | (unique, 0x100000be, 1), (register, 0x108, 1) | inferred |
| 192 | 0x70f89c | (unique, 0x100000bd, 1) = bool_negate((unique, 0x1000069a, 1)) | (unique, 0x100000bd, 1) | (unique, 0x1000069a, 1) | inferred |
| 193 | 0x70f89c | (unique, 0x1000069a, 1) = cast((unique, 0x100000bc, 1)) | (unique, 0x1000069a, 1) | (unique, 0x100000bc, 1) | inferred |
| 194 | 0x70f8a0 | if ((unique, 0x100000bd, 1)) goto (ram, 0x70f900, 1) |  | (ram, 0x70f900, 1), (unique, 0x100000bd, 1) | inferred |
| 195 | 0x70f8a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 196 | 0x70f8a4 | (stack, 0xffffffffffffffc0, 8) = phi((stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (st... | inferred |
| 197 | 0x70f8a4 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (st... | inferred |
| 198 | 0x70f8a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 199 | 0x70f8a8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 200 | 0x70f8a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x734, 8) | inferred |
| 201 | 0x70f8ac | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 202 | 0x70f8ac | if ((unique, 0x31300, 1)) goto (ram, 0x70f7b0, 1) |  | (ram, 0x70f7b0, 1), (unique, 0x31300, 1) | inferred |
| 203 | 0x70f8b0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 204 | 0x70f8b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 205 | 0x70f8b4 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 206 | 0x70f8b8 | (register, 0x4000, 4) = (ram, 0x327890, 8)((unique, 0x100006af, 8), (unique, 0x48f00, 4)) | (register, 0x4000, 4) | (ram, 0x327890, 8), (unique, 0x100006af, 8), (unique, 0x48f00, 4) | inferred |
| 207 | 0x70f8b8 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x16f, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x16f, 4) | inferred |
| 208 | 0x70f8b8 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x16f, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x16f, 4) | inferred |
| 209 | 0x70f8b8 | (unique, 0x100006af, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100006af, 8) | (unique, 0x23700, 8) | inferred |
| 210 | 0x70f8bc | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 211 | 0x70f8bc | if ((unique, 0x31500, 1)) goto (ram, 0x70f8d8, 1) |  | (ram, 0x70f8d8, 1), (unique, 0x31500, 1) | inferred |
| 212 | 0x70f8c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 213 | 0x70f8c0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 214 | 0x70f8c4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 215 | 0x70f8c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 216 | 0x70f8c8 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 217 | 0x70f8cc | (register, 0x4000, 4) = (ram, 0x327890, 8)((unique, 0x100006b7, 8), (unique, 0x48f00, 4)) | (register, 0x4000, 4) | (ram, 0x327890, 8), (unique, 0x100006b7, 8), (unique, 0x48f00, 4) | inferred |
| 218 | 0x70f8cc | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x17f, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x17f, 4) | inferred |
| 219 | 0x70f8cc | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x17f, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x17f, 4) | inferred |
| 220 | 0x70f8cc | (unique, 0x100006b7, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100006b7, 8) | (unique, 0x23700, 8) | inferred |
| 221 | 0x70f8d0 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 222 | 0x70f8d4 | if ((register, 0x108, 1)) goto (ram, 0x70f7b0, 1) |  | (ram, 0x70f7b0, 1), (register, 0x108, 1) | inferred |
| 223 | 0x70f8d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 224 | 0x70f8d8 | (stack, 0xffffffffffffffc0, 8) = phi((stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8) | inferred |
| 225 | 0x70f8d8 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 226 | 0x70f8d8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 227 | 0x70f8dc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 228 | 0x70f8dc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 229 | 0x70f8e0 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 230 | 0x70f8e4 | (register, 0x4000, 4) = (ram, 0x327890, 8)((unique, 0x100006bf, 8), (unique, 0x48f00, 4)) | (register, 0x4000, 4) | (ram, 0x327890, 8), (unique, 0x100006bf, 8), (unique, 0x48f00, 4) | inferred |
| 231 | 0x70f8e4 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x199, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x199, 4) | inferred |
| 232 | 0x70f8e4 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x199, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x199, 4) | inferred |
| 233 | 0x70f8e4 | (unique, 0x100006bf, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100006bf, 8) | (unique, 0x23700, 8) | inferred |
| 234 | 0x70f8e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 235 | 0x70f8e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 236 | 0x70f8ec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 237 | 0x70f8ec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 238 | 0x70f8f0 | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | exact |
| 239 | 0x70f8f4 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 240 | 0x70f8f8 | (ram, 0x32ffe0, 8)((unique, 0x100006c7, 8), (unique, 0x48f00, 4), (unique, 0x22f00, 4)) |  | (ram, 0x32ffe0, 8), (unique, 0x100006c7, 8), (unique, 0x48f00, 4), ... | inferred |
| 241 | 0x70f8f8 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x1ae, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x1ae, 4) | inferred |
| 242 | 0x70f8f8 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x1ae, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x1ae, 4) | inferred |
| 243 | 0x70f8f8 | (unique, 0x100006c7, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100006c7, 8) | (unique, 0x23700, 8) | inferred |
| 244 | 0x70f8fc | branch((ram, 0x70f7b0, 1)) |  | (ram, 0x70f7b0, 1) | inferred |
| 245 | 0x70f900 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 246 | 0x70f900 | (stack, 0xffffffffffffffc0, 8) = phi((stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8) | inferred |
| 247 | 0x70f900 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 248 | 0x70f900 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 249 | 0x70f904 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x8, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | exact |
| 250 | 0x70f90c | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x3, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x3, 4) | inferred |
| 251 | 0x70f90c | if ((unique, 0x1d00, 1)) goto (ram, 0x70f920, 1) |  | (ram, 0x70f920, 1), (unique, 0x1d00, 1) | inferred |
| 252 | 0x70f918 | (unique, 0xb700, 8) = int_sext((unique, 0x1000069b, 4)) | (unique, 0xb700, 8) | (unique, 0x1000069b, 4) | inferred |
| 253 | 0x70f918 | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 254 | 0x70f918 | (unique, 0xe300, 8) = ptradd((unique, 0x100000c9, 8), (unique, 0xdc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000c9, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | inferred |
| 255 | 0x70f918 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x1000069f, 8) | exact |
| 256 | 0x70f918 | (unique, 0x100000c9, 8) = ptrsub((const, 0x0, 8), (const, 0x85fc68, 8)) | (unique, 0x100000c9, 8) | (const, 0x0, 8), (const, 0x85fc68, 8) | inferred |
| 257 | 0x70f918 | (unique, 0x1000069b, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x1000069b, 4) | (unique, 0x78c00, 4) | inferred |
| 258 | 0x70f918 | (unique, 0x1000069f, 8) = cast((unique, 0xe300, 8)) | (unique, 0x1000069f, 8) | (unique, 0xe300, 8) | inferred |
| 259 | 0x70f91c | branch((ram, 0x70f924, 1)) |  | (ram, 0x70f924, 1) | inferred |
| 260 | 0x70f920 | (register, 0x40a8, 4) = copy((const, 0x17e, 4)) | (register, 0x40a8, 4) | (const, 0x17e, 4) | inferred |
| 261 | 0x70f924 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 262 | 0x70f924 | (register, 0x40a8, 4) = phi((unique, 0x49a00, 4), (register, 0x40a8, 4)) | (register, 0x40a8, 4) | (unique, 0x49a00, 4), (register, 0x40a8, 4) | inferred |
| 263 | 0x70f924 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 264 | 0x70f934 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 265 | 0x70f934 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x4a8, 8) | inferred |
| 266 | 0x70f938 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 267 | 0x70f938 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 268 | 0x70f938 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0xde, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0xde, 8) | inferred |
| 269 | 0x70f944 | (unique, 0x100000d1, 8) = ptrsub((const, 0x0, 8), (const, 0xdb33e8, 8)) | (unique, 0x100000d1, 8) | (const, 0x0, 8), (const, 0xdb33e8, 8) | inferred |
| 270 | 0x70f944 | (register, 0x4000, 8) = ptradd((unique, 0x100000d1, 8), (register, 0x4040, 8), (const, 0x94, 8)) | (register, 0x4000, 8) | (unique, 0x100000d1, 8), (register, 0x4040, 8), (const, 0x94, 8) | inferred |
| 271 | 0x70f948 | (register, 0x4000, 4) = (ram, 0x32f8e0, 8)((register, 0x4000, 8), (register, 0x40a8, 4)) | (register, 0x4000, 4) | (ram, 0x32f8e0, 8), (register, 0x4000, 8), (register, 0x40a8, 4) | inferred |
| 272 | 0x70f948 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x1e0, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x1e0, 4) | inferred |
| 273 | 0x70f948 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x1e0, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x1e0, 4) | inferred |
| 274 | 0x70f94c | (unique, 0x100006a7, 8) = *((const, 0x1b1, 4)) | (unique, 0x100006a7, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 275 | 0x70f94c | (unique, 0x10000339, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000339, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 276 | 0x70f94c | (unique, 0x100004c9, 8) = ptrsub((unique, 0x10000339, 8), (const, 0x0, 8)) | (unique, 0x100004c9, 8) | (unique, 0x10000339, 8), (const, 0x0, 8) | inferred |
| 277 | 0x70f94c | (unique, 0xc200, 8) = ptrsub((unique, 0x100004c9, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100004c9, 8), (const, 0x20, 8) | inferred |
| 278 | 0x70f94c | (register, 0x4040, 8) = cast((unique, 0x100006a7, 8)) | (register, 0x4040, 8) | (unique, 0x100006a7, 8) | inferred |
| 279 | 0x70f95c | (register, 0x4000, 8) = (ram, 0x319800, 8)((register, 0x4040, 8), (register, 0x4000, 4), (register, 0x40a8, 4)) | (register, 0x4000, 8) | (ram, 0x319800, 8), (register, 0x4040, 8), (register, 0x4000, 4), (... | inferred |
| 280 | 0x70f95c | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x1e7, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x1e7, 4) | inferred |
| 281 | 0x70f95c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x1e7, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x1e7, 4) | inferred |
| 282 | 0x70f960 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 283 | 0x70f960 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 284 | 0x70f970 | (ram, 0x31b550, 8)((register, 0x4000, 8), (unique, 0x100000c1, 8), (register, 0x4000, 8)) |  | (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x100000c1, 8),... | inferred |
| 285 | 0x70f970 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x1ef, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x1ef, 4) | inferred |
| 286 | 0x70f970 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x1ef, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x1ef, 4) | inferred |
| 287 | 0x70f970 | (unique, 0x100000c1, 8) = ptrsub((const, 0x0, 8), (const, 0x70f9f0, 8)) | (unique, 0x100000c1, 8) | (const, 0x0, 8), (const, 0x70f9f0, 8) | inferred |
| 288 | 0x70f984 | return  |  | (const, 0x0, 8) | inferred |
| 289 | 0x70f984 | return  |  | (const, 0x0, 8) | inferred |
| 290 | 0x70f990 | (register, 0x4000, 1) = (ram, 0x3199e0, 8)((register, 0x40a8, 8), (const, 0x0, 1)) | (register, 0x4000, 1) | (ram, 0x3199e0, 8), (register, 0x40a8, 8), (const, 0x0, 1) | inferred |
| 291 | 0x70f990 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x1f5, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x1f5, 4) | inferred |
| 292 | 0x70f990 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x1f5, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x1f5, 4) | inferred |
| 293 | 0x70f994 | if ((unique, 0x100000b5, 1)) goto (ram, 0x70f8a4, 1) |  | (ram, 0x70f8a4, 1), (unique, 0x100000b5, 1) | inferred |
| 294 | 0x70f994 | (unique, 0x100000b5, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100000b5, 1) | (register, 0x4000, 1) | inferred |
| 295 | 0x70f998 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100004d9, 8) | exact |
| 296 | 0x70f998 | (unique, 0x10000351, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000351, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 297 | 0x70f998 | (unique, 0x100004d9, 8) = ptrsub((unique, 0x10000351, 8), (const, 0x0, 8)) | (unique, 0x100004d9, 8) | (unique, 0x10000351, 8), (const, 0x0, 8) | inferred |
| 298 | 0x70f99c | (unique, 0x31300, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 299 | 0x70f99c | if ((unique, 0x31300, 1)) goto (ram, 0x70f8a4, 1) |  | (ram, 0x70f8a4, 1), (unique, 0x31300, 1) | inferred |
| 300 | 0x70f9a0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 301 | 0x70f9a0 | (unique, 0x10000359, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000359, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 302 | 0x70f9a0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000359, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000359, 8), (const, 0x2, 8) | inferred |
| 303 | 0x70f9a4 | (unique, 0x31300, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 304 | 0x70f9a4 | if ((unique, 0x31300, 1)) goto (ram, 0x70f8a4, 1) |  | (ram, 0x70f8a4, 1), (unique, 0x31300, 1) | inferred |
| 305 | 0x70f9a8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 306 | 0x70f9a8 | (unique, 0x10000369, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000369, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 307 | 0x70f9a8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000369, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000369, 8), (const, 0x10, 8) | inferred |
| 308 | 0x70f9ac | (unique, 0x31300, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 309 | 0x70f9ac | if ((unique, 0x31300, 1)) goto (ram, 0x70f8a4, 1) |  | (ram, 0x70f8a4, 1), (unique, 0x31300, 1) | inferred |
| 310 | 0x70f9b0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 311 | 0x70f9b0 | (unique, 0x10000379, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000379, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 312 | 0x70f9b0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000379, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000379, 8), (const, 0x12, 8) | inferred |
| 313 | 0x70f9b4 | (unique, 0x31300, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 314 | 0x70f9b4 | if ((unique, 0x31300, 1)) goto (ram, 0x70f8a4, 1) |  | (ram, 0x70f8a4, 1), (unique, 0x31300, 1) | inferred |
| 315 | 0x70f9b8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 316 | 0x70f9b8 | (unique, 0x10000389, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000389, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 317 | 0x70f9b8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000389, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000389, 8), (const, 0x14, 8) | inferred |
| 318 | 0x70f9bc | (unique, 0x31300, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 319 | 0x70f9bc | if ((unique, 0x31300, 1)) goto (ram, 0x70f8a4, 1) |  | (ram, 0x70f8a4, 1), (unique, 0x31300, 1) | inferred |
| 320 | 0x70f9c0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 321 | 0x70f9c0 | (unique, 0x10000399, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000399, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 322 | 0x70f9c0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000399, 8), (const, 0x16, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000399, 8), (const, 0x16, 8) | inferred |
| 323 | 0x70f9c4 | (unique, 0x31300, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 324 | 0x70f9c4 | if ((unique, 0x31300, 1)) goto (ram, 0x70f8a4, 1) |  | (ram, 0x70f8a4, 1), (unique, 0x31300, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 33 | **Edges:** 53

```mermaid
flowchart TD
    BB0["Block 0\n0x70f740\n0x70f770"]
    BB1["Block 1\n0x70f770\n0x70f770"]
    BB2["Block 2\n0x70f770\n0x70f79c"]
    BB3["Block 3\n0x70f79c\n0x70f79c"]
    BB4["Block 4\n0x70f79c\n0x70f7ac"]
    BB5["Block 5\n0x70f7bc\n0x70f814"]
    BB6["Block 6\n0x70f818\n0x70f820"]
    BB7["Block 7\n0x70f830\n0x70f830"]
    BB8["Block 8\n0x70f824\n0x70f824"]
    BB9["Block 9\n0x70f828\n0x70f82c"]
    BB10["Block 10\n0x70f834\n0x70f83c"]
    BB11["Block 11\n0x70f840\n0x70f840"]
    BB12["Block 12\n0x70f844\n0x70f84c"]
    BB13["Block 13\n0x70f860\n0x70f874"]
    BB14["Block 14\n0x70f850\n0x70f858"]
    BB15["Block 15\n0x70f878\n0x70f884"]
    BB16["Block 16\n0x70f988\n0x70f994"]
    BB17["Block 17\n0x70f998\n0x70f99c"]
    BB18["Block 18\n0x70f9a0\n0x70f9a4"]
    BB19["Block 19\n0x70f9a8\n0x70f9ac"]
    BB20["Block 20\n0x70f9b0\n0x70f9b4"]
    BB21["Block 21\n0x70f9b8\n0x70f9bc"]
    BB22["Block 22\n0x70f9c0\n0x70f9c4"]
    BB23["Block 23\n0x70f888\n0x70f8a0"]
    BB24["Block 24\n0x70f900\n0x70f90c"]
    BB25["Block 25\n0x70f920\n0x70f920"]
    BB26["Block 26\n0x70f910\n0x70f91c"]
    BB27["Block 27\n0x70f924\n0x70f984"]
    BB28["Block 28\n0x70f8a4\n0x70f8ac"]
    BB29["Block 29\n0x70f8b0\n0x70f8bc"]
    BB30["Block 30\n0x70f8c0\n0x70f8d4"]
    BB31["Block 31\n0x70f8d8\n0x70f8fc"]
    BB32["Block 32\n0x70f7b0\n0x70f984"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB32
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB24
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB10
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB23
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB23
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB23
    BB16 -->|"branch false"| BB28
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB28
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB28
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB28
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB28
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB28
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB28
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB28
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
    BB28 -->|"branch false"| BB32
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB31
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x70f740 | 0x70f770 | 0 | 2 |
| 1 | 0x70f770 | 0x70f770 | 1 | 1 |
| 2 | 0x70f770 | 0x70f79c | 2 | 2 |
| 3 | 0x70f79c | 0x70f79c | 1 | 1 |
| 4 | 0x70f79c | 0x70f7ac | 2 | 2 |
| 5 | 0x70f7bc | 0x70f814 | 1 | 2 |
| 6 | 0x70f818 | 0x70f820 | 1 | 2 |
| 7 | 0x70f830 | 0x70f830 | 1 | 1 |
| 8 | 0x70f824 | 0x70f824 | 1 | 2 |
| 9 | 0x70f828 | 0x70f82c | 1 | 1 |
| 10 | 0x70f834 | 0x70f83c | 2 | 1 |
| 11 | 0x70f840 | 0x70f840 | 1 | 1 |
| 12 | 0x70f844 | 0x70f84c | 2 | 2 |
| 13 | 0x70f860 | 0x70f874 | 1 | 2 |
| 14 | 0x70f850 | 0x70f858 | 1 | 2 |
| 15 | 0x70f878 | 0x70f884 | 2 | 2 |
| 16 | 0x70f988 | 0x70f994 | 1 | 2 |
| 17 | 0x70f998 | 0x70f99c | 1 | 2 |
| 18 | 0x70f9a0 | 0x70f9a4 | 1 | 2 |
| 19 | 0x70f9a8 | 0x70f9ac | 1 | 2 |
| 20 | 0x70f9b0 | 0x70f9b4 | 1 | 2 |
| 21 | 0x70f9b8 | 0x70f9bc | 1 | 2 |
| 22 | 0x70f9c0 | 0x70f9c4 | 1 | 2 |
| 23 | 0x70f888 | 0x70f8a0 | 4 | 2 |
| 24 | 0x70f900 | 0x70f90c | 2 | 2 |
| 25 | 0x70f920 | 0x70f920 | 1 | 1 |
| 26 | 0x70f910 | 0x70f91c | 1 | 1 |
| 27 | 0x70f924 | 0x70f984 | 2 | 0 |
| 28 | 0x70f8a4 | 0x70f8ac | 8 | 2 |
| 29 | 0x70f8b0 | 0x70f8bc | 1 | 2 |
| 30 | 0x70f8c0 | 0x70f8d4 | 1 | 2 |
| 31 | 0x70f8d8 | 0x70f8fc | 2 | 1 |
| 32 | 0x70f7b0 | 0x70f984 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 32 | **Edges:** 51

```mermaid
flowchart TD
    BB0["Block 0\n0x70f740\n0x70f7af"]
    BB1["Block 1\n0x70f7b0\n0x70f7bb"]
    BB2["Block 2\n0x70f7bc\n0x70f817"]
    BB3["Block 3\n0x70f818\n0x70f823"]
    BB4["Block 4\n0x70f824\n0x70f827"]
    BB5["Block 5\n0x70f828\n0x70f82f"]
    BB6["Block 6\n0x70f830\n0x70f833"]
    BB7["Block 7\n0x70f834\n0x70f83f"]
    BB8["Block 8\n0x70f840\n0x70f843"]
    BB9["Block 9\n0x70f844\n0x70f84f"]
    BB10["Block 10\n0x70f850\n0x70f85b"]
    BB11["Block 11\n0x70f85c\n0x70f85f"]
    BB12["Block 12\n0x70f860\n0x70f877"]
    BB13["Block 13\n0x70f878\n0x70f887"]
    BB14["Block 14\n0x70f888\n0x70f8a3"]
    BB15["Block 15\n0x70f8a4\n0x70f8af"]
    BB16["Block 16\n0x70f8b0\n0x70f8bf"]
    BB17["Block 17\n0x70f8c0\n0x70f8d7"]
    BB18["Block 18\n0x70f8d8\n0x70f8ff"]
    BB19["Block 19\n0x70f900\n0x70f90f"]
    BB20["Block 20\n0x70f910\n0x70f91f"]
    BB21["Block 21\n0x70f920\n0x70f923"]
    BB22["Block 22\n0x70f924\n0x70f973"]
    BB23["Block 23\n0x70f974\n0x70f987"]
    BB24["Block 24\n0x70f988\n0x70f997"]
    BB25["Block 25\n0x70f998\n0x70f99f"]
    BB26["Block 26\n0x70f9a0\n0x70f9a7"]
    BB27["Block 27\n0x70f9a8\n0x70f9af"]
    BB28["Block 28\n0x70f9b0\n0x70f9b7"]
    BB29["Block 29\n0x70f9b8\n0x70f9bf"]
    BB30["Block 30\n0x70f9c0\n0x70f9c7"]
    BB31["Block 31\n0x70f9c8\n0x70f9cb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB23
    BB2 -->|"CONDITIONAL JUMP"| BB19
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB13
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB24
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB19
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB1
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB1
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB1
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB22
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB24 -->|"CONDITIONAL JUMP"| BB15
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB15
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB15
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB15
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB15
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB15
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB15
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x70f740 | 0x70f7af | 28 |
| 1 | 0x70f7b0 | 0x70f7bb | 3 |
| 2 | 0x70f7bc | 0x70f817 | 23 |
| 3 | 0x70f818 | 0x70f823 | 3 |
| 4 | 0x70f824 | 0x70f827 | 1 |
| 5 | 0x70f828 | 0x70f82f | 2 |
| 6 | 0x70f830 | 0x70f833 | 1 |
| 7 | 0x70f834 | 0x70f83f | 3 |
| 8 | 0x70f840 | 0x70f843 | 1 |
| 9 | 0x70f844 | 0x70f84f | 3 |
| 10 | 0x70f850 | 0x70f85b | 3 |
| 11 | 0x70f85c | 0x70f85f | 1 |
| 12 | 0x70f860 | 0x70f877 | 6 |
| 13 | 0x70f878 | 0x70f887 | 4 |
| 14 | 0x70f888 | 0x70f8a3 | 7 |
| 15 | 0x70f8a4 | 0x70f8af | 3 |
| 16 | 0x70f8b0 | 0x70f8bf | 4 |
| 17 | 0x70f8c0 | 0x70f8d7 | 6 |
| 18 | 0x70f8d8 | 0x70f8ff | 10 |
| 19 | 0x70f900 | 0x70f90f | 4 |
| 20 | 0x70f910 | 0x70f91f | 4 |
| 21 | 0x70f920 | 0x70f923 | 1 |
| 22 | 0x70f924 | 0x70f973 | 20 |
| 23 | 0x70f974 | 0x70f987 | 5 |
| 24 | 0x70f988 | 0x70f997 | 4 |
| 25 | 0x70f998 | 0x70f99f | 2 |
| 26 | 0x70f9a0 | 0x70f9a7 | 2 |
| 27 | 0x70f9a8 | 0x70f9af | 2 |
| 28 | 0x70f9b0 | 0x70f9b7 | 2 |
| 29 | 0x70f9b8 | 0x70f9bf | 2 |
| 30 | 0x70f9c0 | 0x70f9c7 | 2 |
| 31 | 0x70f9c8 | 0x70f9cb | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 6 | 10 |
| 8 | 11 |
| 6 | 12 |
| 12 | 13 |
| 12 | 14 |
| 12 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 12 | 23 |
| 5 | 24 |
| 24 | 25 |
| 24 | 26 |
| 24 | 27 |
| 12 | 28 |
| 28 | 29 |
| 29 | 30 |
| 29 | 31 |
| 4 | 32 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskSimpleCarCloseDoorFromOutside * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32e3c0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000439, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000499, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x321b90, 8) |
| call_arg | callee: (ram, 0x327890, 8) |
| call_arg | callee: (ram, 0x327890, 8) |
| call_arg | callee: (ram, 0x327890, 8) |
| call_arg | callee: (ram, 0x32ffe0, 8) |
| call_arg | callee: (ram, 0x32f8e0, 8) |
| call_arg | callee: (ram, 0x319800, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31b550, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x3199e0, 8) |

## Call Graph

```mermaid
flowchart LR
    StartAnim["StartAnim"]
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> StartAnim
    FindZCoorForPed_callee["FindZCoorForPed"]
    StartAnim -->|"call"| FindZCoorForPed_callee
    IsPlayer_callee["IsPlayer"]
    StartAnim -->|"call"| IsPlayer_callee
    GetPad_callee["GetPad"]
    StartAnim -->|"call"| GetPad_callee
    GetEngineStatus_callee["GetEngineStatus"]
    StartAnim -->|"call"| GetEngineStatus_callee
    GetDoorStatus_callee["GetDoorStatus"]
    StartAnim -->|"call"| GetDoorStatus_callee
    GetDoorStatus_callee["GetDoorStatus"]
    StartAnim -->|"call"| GetDoorStatus_callee
    GetDoorStatus_callee["GetDoorStatus"]
    StartAnim -->|"call"| GetDoorStatus_callee
    SetDoorStatus_callee["SetDoorStatus"]
    StartAnim -->|"call"| SetDoorStatus_callee
    GetGroup_callee["GetGroup"]
    StartAnim -->|"call"| GetGroup_callee
    AddAnimation_callee["AddAnimation"]
    StartAnim -->|"call"| AddAnimation_callee
    SetFinishCallback_callee["SetFinishCallback"]
    StartAnim -->|"call"| SetFinishCallback_callee
    GetTarget_callee["GetTarget"]
    StartAnim -->|"call"| GetTarget_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessPed` | `CTaskSimpleCarCloseDoorFromOutside` | `0x70f650` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindZCoorForPed` | `CPedPlacement` | `0x32e3c0` | `0x70f784` | No | Yes | FindZCoorForPed |
| `IsPlayer` | `CPed` | `0x328750` | `0x70f810` | No | Yes | IsPlayer |
| `GetPad` | `CPad` | `0x32fa20` | `0x70f834` | No | Yes | GetPad |
| `GetEngineStatus` | `CDamageManager` | `0x321b90` | `0x70f864` | No | Yes | GetEngineStatus |
| `GetDoorStatus` | `CDamageManager` | `0x327890` | `0x70f8b8` | No | Yes | GetDoorStatus |
| `GetDoorStatus` | `CDamageManager` | `0x327890` | `0x70f8cc` | No | Yes | GetDoorStatus |
| `GetDoorStatus` | `CDamageManager` | `0x327890` | `0x70f8e4` | No | Yes | GetDoorStatus |
| `SetDoorStatus` | `CDamageManager` | `0x32ffe0` | `0x70f8f8` | No | Yes | SetDoorStatus |
| `GetGroup` | `CVehicleAnimGroup` | `0x32f8e0` | `0x70f948` | No | Yes | GetGroup |
| `AddAnimation` | `CAnimManager` | `0x319800` | `0x70f95c` | No | Yes | AddAnimation |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x70f970` | No | Yes | SetFinishCallback |
| `GetTarget` | `CPad` | `0x3199e0` | `0x70f990` | No | Yes | GetTarget |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881020` | — | — | INDIRECTION | No | Yes |
| `0x8f3b88` | — | — | DATA | No | Yes |
| `0x70f6c0` | CTaskSimpleCarCloseDoorFromOutside::ProcessPed | CTaskSimpleCarCloseDoorFromOutside | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CTaskSimpleCarCloseDoorFromOutside`

```mermaid
classDiagram
    class CTaskSimpleCarCloseDoorFromOutside {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        CAnimBlendAssociation * m_pAnim
        CVehicle * m_pTargetVehicle
        int m_iTargetDoor
        CTaskSimpleCarCloseDoorFromOutside()
        ~CTaskSimpleCarCloseDoorFromOutside()
        MakeAbortable()
        CTaskSimpleCarCloseDoorFromOutside()
        virtual ~CTaskSimpleCarCloseDoorFromOutside()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936e90`
