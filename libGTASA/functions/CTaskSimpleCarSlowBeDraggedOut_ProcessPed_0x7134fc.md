# Function: `ProcessPed`

> **Qualified Name:** `CTaskSimpleCarSlowBeDraggedOut::ProcessPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7134fc` |
| **Signature** | `bool ProcessPed(CTaskSimpleCarSlowBeDraggedOut * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleCarSlowBeDraggedOut` |
| **Class** | `CTaskSimpleCarSlowBeDraggedOut` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 110 |
| **Body Range** | `0x7134fc` .. `0x7136b3` |

## Function Metadata

**Comment:**

TaskCarAccessories.cpp:4569
DWARF DIE: f2a52b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ProcessPed(CTaskSimpleCarSlowBeDraggedOut * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7134fc
 * Qualified namespace: CTaskSimpleCarSlowBeDraggedOut
 * Class / struct (namespace): CTaskSimpleCarSlowBeDraggedOut
 * Signature: bool ProcessPed(CTaskSimpleCarSlowBeDraggedOut * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpAnimBlendClumpGetAssociation @ 0x32fca0 | (global)
 * CALLEE: RemoveCarSitAnim @ 0x323260 | CCarEnterExit
 * CALLEE: GetGroup @ 0x32f8e0 | CVehicleAnimGroup
 * CALLEE: BlendAnimation @ 0x327a90 | CAnimManager
 * CALLEE: SetFinishCallback @ 0x31b550 | CAnimBlendAssociation
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * TYPE: uint | uint
 * TYPE: AssocGroupId | AssocGroupId
 * TYPE: bool | bool
 * TYPE: CTaskSimpleCarSlowBeDraggedOut * | CTaskSimpleCarSlowBeDraggedOut
 * TYPE: AnimationId | AnimationId
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: CPed * | CPed
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.cpp:4569
   DWARF DIE: f2a52b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ProcessPed(CTaskSimpleCarSlowBeDraggedOut * this, CPed * pPed) */

bool __thiscall
CTaskSimpleCarSlowBeDraggedOut::ProcessPed(CTaskSimpleCarSlowBeDraggedOut *this,CPed *pPed)

{
  bool bVar1;
  AssocGroupId groupId;
  uint uVar2;
  CAnimBlendAssociation *pCVar3;
  AnimationId AVar4;
  uint index;
  
  if (this->m_pTargetVehicle == (CVehicle *)0x0) {
LAB_00713570:
    bVar1 = true;
  }
  else {
    if (this->m_bIsFinished == false) {
      if (this->m_pAnim == (CAnimBlendAssociation *)0x0) {
                    /* Begin: inline void StartAnim(CTaskSimpleCarSlowBeDraggedOut * this, CPed *
                       pPed)
                       Unresolved local var: int animID@[???]
                       Unresolved local var: int animGroup@[???] */
        CCarEnterExit::RemoveCarSitAnim(pPed);
                    /* Begin: inline void ComputeAnimID(CTaskSimpleCarSlowBeDraggedOut * this, int *
                       animGroup, int * animID) */
                    /* Begin: inline int GetAnimGroup(int groupIndex, int animIndex) */
        AVar4 = ANIM_VEH_JACKED_LHS;
        if ((this->m_iTargetDoor & 0xfffffffeU) != 10) {
          AVar4 = ANIM_VEH_JACKED_RHS;
        }
        groupId = CVehicleAnimGroup::GetGroup
                            (CVehicleAnimGroupData::m_vehicleAnimGroups +
                             this->m_pTargetVehicle->pHandling->AnimGroup,AVar4);
        pCVar3 = CAnimManager::BlendAnimation
                           ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,groupId,
                            AVar4,1000.0);
        this->m_pAnim = pCVar3;
        CAnimBlendAssociation::SetFinishCallback(pCVar3,FinishAnimCarSlowBeDraggedOutCB,this);
        this->m_bFrontAnim = (bool)((byte)(this->m_pAnim->m_bitsFlag >> 0xb) & 1);
        return false;
      }
      if (((pPed->m_nPedFlags).field_0x1 & 1) == 0) goto LAB_00713570;
                    /* Begin: inline float GetCurrentTime(CAnimBlendAssociation * this) */
      if (1.7 < this->m_pAnim->m_fCurrentTime) {
                    /* Begin: inline void SetPedAndCarLinkState(CTaskUtilityLineUpPedWithCar * this,
                       int nState) */
        this->m_pUtility->m_nZFlag = 2;
      }
      if (this->m_bDraggedBySelf != false) {
                    /* Begin: lexical_block_4
                       Unresolved local var: int animId@[???]
                       Unresolved local var: int animGroupId@[???]
                       Begin: inline void ComputeAnimID(CTaskSimpleCarSlowBeDraggedOut * this, int *
                       animGroup, int * animID) */
                    /* Begin: inline int GetAnimGroup(int groupIndex, int animIndex) */
        index = 0x17a;
        if ((this->m_iTargetDoor & 0xfffffffeU) != 10) {
          index = 0x17b;
        }
        uVar2 = CVehicleAnimGroup::GetGroup
                          (CVehicleAnimGroupData::m_vehicleAnimGroups +
                           this->m_pTargetVehicle->pHandling->AnimGroup,index);
        (*(this->m_pTargetVehicle->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable
          [0x1d])(this->m_pAnim->m_fCurrentTime,this->m_pTargetVehicle,pPed,
                  (ulong)(uint)this->m_iTargetDoor,(ulong)uVar2,(ulong)index);
      }
    }
    else {
      pCVar3 = RpAnimBlendClumpGetAssociation
                         ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,0x27);
      if ((pCVar3 != (CAnimBlendAssociation *)0x0) ||
         (pCVar3 = RpAnimBlendClumpGetAssociation
                             ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,0x24),
         pCVar3 != (CAnimBlendAssociation *)0x0)) goto LAB_00713570;
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: CAnimBlendAssociation * pNewAnim@[???] */
      if (this->m_bFrontAnim == false) {
        AVar4 = ANIM_STD_HIT_FLOOR;
      }
      else {
        AVar4 = ANIM_STD_HIT_FLOOR_FRONT;
      }
      CAnimManager::BlendAnimation
                ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,ANIM_STD_PED,AVar4,
                 1000.0);
    }
    bVar1 = false;
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x713510` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x713510` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x713518` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x713518` | **CBRANCH** | `` | `(ram, 0x713570, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x71351c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x71351c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x713520` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 7 | `0x713520` | **CBRANCH** | `` | `(ram, 0x713560, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x713524` | **LOAD** | `(unique, 0x10000255, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x713524` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x713524` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(unique, 0x100000a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x713524` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000b6, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x713524` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000255, 8)` | Type cast without changing bit representation |
| 13 | `0x71352c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x27, 4)` | Direct function call |
| 14 | `0x713530` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x713530` | **CBRANCH** | `` | `(ram, 0x713570, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 16 | `0x713534` | **LOAD** | `(unique, 0x1000025d, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x713534` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x713534` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(unique, 0x100000ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x713534` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000de, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x713534` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000025d, 8)` | Type cast without changing bit representation |
| 21 | `0x71353c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x24, 4)` | Direct function call |
| 22 | `0x713540` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 23 | `0x713540` | **CBRANCH** | `` | `(ram, 0x713570, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 24 | `0x713544` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 25 | `0x713544` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2d, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x713548` | **LOAD** | `(unique, 0x10000265, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x713548` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x713548` | **PTRSUB** | `(unique, 0x1000010e, 8)` | `(unique, 0x100000fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x713548` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000010e, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x713548` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000265, 8)` | Type cast without changing bit representation |
| 31 | `0x71354c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 32 | `0x71354c` | **CBRANCH** | `` | `(ram, 0x713698, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 33 | `0x713558` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x27, 4)` | Direct copy/assignment of a value |
| 34 | `0x71355c` | **BRANCH** | `` | `(ram, 0x7136a4, 1)` | Unconditional jump to target address |
| 35 | `0x713560` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x713560` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x713564` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 38 | `0x713564` | **CBRANCH** | `` | `(ram, 0x713584, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 39 | `0x713568` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 40 | `0x713568` | **PTRSUB** | `(unique, 0x1000012e, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x713568` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000012e, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x71356c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000006b, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 43 | `0x71356c` | **CBRANCH** | `` | `(ram, 0x71360c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 44 | `0x71356c` | **INT_AND** | `(unique, 0x1000006b, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 45 | `0x713570` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 46 | `0x713574` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x713580` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 48 | `0x713580` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 49 | `0x713580` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 50 | `0x713580` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 51 | `0x713588` | **CALL** | `` | `(ram, 0x323260, 8), (register, 0x4008, 8)` | Direct function call |
| 52 | `0x71358c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 53 | `0x71358c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x713590` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 55 | `0x713590` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x713598` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 57 | `0x713598` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x71359c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| 59 | `0x7135a0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0xa, 4)` | Integer inequality comparison (!=) |
| 60 | `0x7135a8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 61 | `0x7135a8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 62 | `0x7135a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0xde, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x7135b0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 64 | `0x7135b0` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x17b, 4)` | Direct copy/assignment of a value |
| 65 | `0x7135b0` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x4048, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x7135b0` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x17a, 4)` | Direct copy/assignment of a value |
| 67 | `0x7135bc` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(const, 0x0, 8), (const, 0xdb33e8, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x7135bc` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x10000086, 8), (register, 0x4040, 8), (const, 0x94, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x7135c0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f8e0, 8), (register, 0x4000, 8), (unique, 0x34700, 4)` | Direct function call |
| 70 | `0x7135c4` | **LOAD** | `(unique, 0x10000248, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 71 | `0x7135c4` | **PTRSUB** | `(unique, 0x1000016e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x7135c4` | **PTRSUB** | `(unique, 0x1000017e, 8)` | `(unique, 0x1000016e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x7135c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000017e, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x7135c4` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000248, 8)` | Type cast without changing bit representation |
| 75 | `0x7135dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4040, 8), (register, 0x4000, 4), (un...` | Direct function call |
| 76 | `0x7135e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 77 | `0x7135e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x7135f0` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x1000007e, 8), (...` | Direct function call |
| 79 | `0x7135f0` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(const, 0x0, 8), (const, 0x713830, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x7135f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 81 | `0x7135f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x7135fc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 83 | `0x7135fc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x713600` | **INT_AND** | `(unique, 0x10000074, 1)` | `(unique, 0x10000070, 1), (const, 0x1, 1)` | Bitwise AND |
| 85 | `0x713604` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000250, 1)` | Store value to memory address |
| 86 | `0x713604` | **SUBPIECE** | `(unique, 0x10000070, 1)` | `(unique, 0x10000246, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 87 | `0x713604` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2d, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x713604` | **INT_RIGHT** | `(unique, 0x10000246, 2)` | `(unique, 0x4a500, 2), (const, 0xb, 4)` | Unsigned (logical) right bit shift |
| 89 | `0x713604` | **CAST** | `(unique, 0x10000250, 1)` | `(unique, 0x10000074, 1)` | Type cast without changing bit representation |
| 90 | `0x71360c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 91 | `0x71360c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x71361c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3fd9999a, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 93 | `0x71361c` | **CBRANCH** | `` | `(ram, 0x71362c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 94 | `0x713620` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 95 | `0x713620` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x713628` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4)` | Store value to memory address |
| 97 | `0x713628` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x71362c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 99 | `0x71362c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x713630` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 101 | `0x713630` | **CBRANCH** | `` | `(ram, 0x7136ac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 102 | `0x713634` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 103 | `0x713634` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x713638` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 105 | `0x713638` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x713640` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 107 | `0x713640` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x713644` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| 109 | `0x713648` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0xa, 4)` | Integer inequality comparison (!=) |
| 110 | `0x713650` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 111 | `0x713650` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 112 | `0x713650` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0xde, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x713658` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 114 | `0x713658` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x17b, 4)` | Direct copy/assignment of a value |
| 115 | `0x713658` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x4048, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x713658` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x17a, 4)` | Direct copy/assignment of a value |
| 117 | `0x713664` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(const, 0x0, 8), (const, 0xdb33e8, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x713664` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x1000008e, 8), (register, 0x4040, 8), (const, 0x94, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x713668` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f8e0, 8), (register, 0x4000, 8), (unique, 0x34700, 4)` | Direct function call |
| 120 | `0x71366c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 121 | `0x71366c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 122 | `0x71366c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x71366c` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x713670` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 125 | `0x713670` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x10000251, 4)` | Zero-extend integer to a larger bit-width |
| 126 | `0x713670` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x713670` | **CAST** | `(unique, 0x10000251, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 128 | `0x713674` | **INT_ZEXT** | `(register, 0x4018, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 129 | `0x71367c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000236, 8)` | Load value from memory address |
| 130 | `0x71367c` | **PTRSUB** | `(unique, 0x10000216, 8)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x71367c` | **PTRSUB** | `(unique, 0x10000226, 8)` | `(unique, 0x10000216, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x71367c` | **PTRSUB** | `(unique, 0x1000022e, 8)` | `(unique, 0x10000226, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x71367c` | **PTRSUB** | `(unique, 0x10000236, 8)` | `(unique, 0x1000022e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x713680` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 135 | `0x713680` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x48400, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x713688` | **INT_ZEXT** | `(register, 0x4020, 8)` | `(unique, 0x34700, 4)` | Zero-extend integer to a larger bit-width |
| 137 | `0x71368c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 138 | `0x71368c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x1d, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x713690` | **CALLIND** | `` | `(register, 0x4048, 8), (register, 0x5000, 4), (unique, 0x48700, 8), (...` | Indirect (virtual/computed) function call |
| 140 | `0x713694` | **BRANCH** | `` | `(ram, 0x7136ac, 1)` | Unconditional jump to target address |
| 141 | `0x7136a0` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x24, 4)` | Direct copy/assignment of a value |
| 142 | `0x7136a4` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x7136a8` | **CALL** | `` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0, 4), (register...` | Direct function call |
| 144 | `0x7136ac` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 145 | `0x7136b0` | **BRANCH** | `` | `(ram, 0x713574, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_AND | Bitwise AND |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_LESS | Floating-point less-than |
| CALLIND | Indirect (virtual/computed) function call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar2 | (register, 0x4000, 4) | ? | — | 183 | 193 | 10 |
| groupId | (register, 0x4000, 4) | ? | — | 251 | 265 | 14 |
| bVar1 | (register, 0x4000, 1) | ? | — | 512 | 785 | 273 |
| bVar1 | (register, 0x4000, 1) | ? | — | 782 | 785 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 783 | 785 | 2 |
| this | (register, 0x4000, 8) | ? | — | 273 | 944 | 671 |
| index | (unique, 0x34700, 4) | ? | — | 183 | 364 | 181 |
| index | (unique, 0x34700, 4) | ? | — | 176 | 364 | 188 |
| index | (register, 0x4048, 4) | ? | — | 364 | 614 | 250 |
| AVar4 | (unique, 0x34700, 4) | ? | — | 251 | 366 | 115 |
| AVar4 | (unique, 0x34700, 4) | ? | — | 244 | 366 | 122 |
| AVar4 | (register, 0x4010, 4) | ? | — | 66 | 815 | 749 |
| AVar4 | (register, 0x4010, 4) | ? | — | 813 | 815 | 2 |
| AVar4 | (register, 0x4010, 4) | ? | — | 814 | 815 | 1 |
| AVar4 | (register, 0x4048, 4) | ? | — | 366 | 620 | 254 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 265 | 273 | 8 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 37 | 38 | 1 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 44 | 45 | 1 |
| pPed | (register, 0x4008, 8) | ? | — | 209 | 924 | 715 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleCarSlowBeDraggedOut * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x713574 | COPY@0x713580 |
| index | (unique, 0x34700, 4) | 0x713658 | CALL@0x713668, INT_ZEXT@0x713688 |
| AVar4 | (unique, 0x34700, 4) | 0x7135b0 | CALL@0x7135c0, CALL@0x7135dc |
| AVar4 | (register, 0x4010, 4) | 0x7136a4 | CALL@0x7136a8 |

### SSA Def-Use Graph

Nodes: 19 | Edges: 61

## Decompiler AST

Nodes: 315 | Edges: 314

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7134fc | — |
| block_1 | BlockNode | B1 | 0x71351c | — |
| block_2 | BlockNode | B2 | 0x713560 | — |
| block_3 | BlockNode | B3 | 0x713584 | — |
| block_4 | BlockNode | B4 | 0x7135b0 | — |
| block_5 | BlockNode | B5 | 0x713574 | — |
| block_6 | BlockNode | B6 | 0x713568 | — |
| block_7 | BlockNode | B7 | 0x71360c | — |
| block_8 | BlockNode | B8 | 0x713620 | — |
| block_9 | BlockNode | B9 | 0x71362c | — |
| block_10 | BlockNode | B10 | 0x713634 | — |
| block_11 | BlockNode | B11 | 0x713658 | — |
| block_12 | BlockNode | B12 | 0x713658 | — |
| block_13 | BlockNode | B13 | 0x713524 | — |
| block_14 | BlockNode | B14 | 0x713534 | — |
| block_15 | BlockNode | B15 | 0x713570 | — |
| block_16 | BlockNode | B16 | 0x713544 | — |
| block_17 | BlockNode | B17 | 0x713698 | — |
| block_18 | BlockNode | B18 | 0x713550 | — |
| block_19 | BlockNode | B19 | 0x7136a4 | — |
| block_20 | BlockNode | B20 | 0x7136ac | — |
| block_21 | BlockNode | B21 | 0x713574 | — |
| stmt_0 | StmtNode | load | 0x713510 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x713510 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x713518 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x713518 | 3 |
| expr_7 | ExprNode | None (ram, 0x713570, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x71351c | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x71351c | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x713520 | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x713520 | 7 |
| expr_15 | ExprNode | None (ram, 0x713560, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | load | 0x713524 | 8 |
| expr_17 | ExprNode | (unique, 0x10000255, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x713524 | 9 |
| expr_19 | ExprNode | (unique, 0x100000a6, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x713524 | 10 |
| expr_21 | ExprNode | (unique, 0x100000b6, 8) (unique, 0x100000a6, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x713524 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b6, 8), (const, 0x20, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x713524 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (unique, 0x10000255, 8) | — | — |
| stmt_26 | StmtNode | call | 0x71352c | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x27... | — | — |
| stmt_28 | StmtNode | assignment | 0x713530 | 14 |
| expr_29 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x713530 | 15 |
| expr_31 | ExprNode | None (ram, 0x713570, 1), (unique, 0x31400, 1) | — | — |
| stmt_32 | StmtNode | load | 0x713534 | 16 |
| expr_33 | ExprNode | (unique, 0x1000025d, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x713534 | 17 |
| expr_35 | ExprNode | (unique, 0x100000ce, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x713534 | 18 |
| expr_37 | ExprNode | (unique, 0x100000de, 8) (unique, 0x100000ce, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x713534 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000de, 8), (const, 0x20, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x713534 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (unique, 0x1000025d, 8) | — | — |
| stmt_42 | StmtNode | call | 0x71353c | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x24... | — | — |
| stmt_44 | StmtNode | assignment | 0x713540 | 22 |
| expr_45 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x713540 | 23 |
| expr_47 | ExprNode | None (ram, 0x713570, 1), (unique, 0x31400, 1) | — | — |
| stmt_48 | StmtNode | load | 0x713544 | 24 |
| expr_49 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x713544 | 25 |
| expr_51 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2d, 8) | — | — |
| stmt_52 | StmtNode | load | 0x713548 | 26 |
| expr_53 | ExprNode | (unique, 0x10000265, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x713548 | 27 |
| expr_55 | ExprNode | (unique, 0x100000fe, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x713548 | 28 |
| expr_57 | ExprNode | (unique, 0x1000010e, 8) (unique, 0x100000fe, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x713548 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000010e, 8), (const, 0x20, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x713548 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (unique, 0x10000265, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x71354c | 31 |
| expr_63 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_64 | StmtNode | branch | 0x71354c | 32 |
| expr_65 | ExprNode | None (ram, 0x713698, 1), (unique, 0x31500, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x713558 | 33 |
| expr_67 | ExprNode | (register, 0x4010, 4) (const, 0x27, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x71355c | 34 |
| expr_69 | ExprNode | None (ram, 0x7136a4, 1) | — | — |
| stmt_70 | StmtNode | load | 0x713560 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x713560 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x713564 | 37 |
| expr_75 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x713564 | 38 |
| expr_77 | ExprNode | None (ram, 0x713584, 1), (unique, 0x31600, 1) | — | — |
| stmt_78 | StmtNode | load | 0x713568 | 39 |
| expr_79 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x713568 | 40 |
| expr_81 | ExprNode | (unique, 0x1000012e, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x713568 | 41 |
| expr_83 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000012e, 8), (const, 0x1, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x71356c | 42 |
| expr_85 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000006b, 1), (const, 0x0, 1) | — | — |
| stmt_86 | StmtNode | branch | 0x71356c | 43 |
| expr_87 | ExprNode | None (ram, 0x71360c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x71356c | 44 |
| expr_89 | ExprNode | (unique, 0x1000006b, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x713570 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x713574 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_94 | StmtNode | return | 0x713580 | 47 |
| expr_95 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x713580 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x713580 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_100 | StmtNode | return | 0x713580 | 50 |
| expr_101 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_102 | StmtNode | call | 0x713588 | 51 |
| expr_103 | ExprNode | None (ram, 0x323260, 8), (register, 0x4008, 8) | — | — |
| stmt_104 | StmtNode | load | 0x71358c | 52 |
| expr_105 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x71358c | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_108 | StmtNode | load | 0x713590 | 54 |
| expr_109 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x713590 | 55 |
| expr_111 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_112 | StmtNode | load | 0x713598 | 56 |
| expr_113 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x713598 | 57 |
| expr_115 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x4a8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x71359c | 58 |
| expr_117 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0xfffffffe, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7135a0 | 59 |
| expr_119 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0xa, 4) | — | — |
| stmt_120 | StmtNode | load | 0x7135a8 | 60 |
| expr_121 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7135a8 | 61 |
| expr_123 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x7135a8 | 62 |
| expr_125 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0xde, 8) | — | — |
| stmt_126 | StmtNode | branch | 0x7135b0 | 63 |
| expr_127 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x7135b0 | 64 |
| expr_129 | ExprNode | (unique, 0x34700, 4) (const, 0x17b, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7135b0 | 65 |
| expr_131 | ExprNode | (unique, 0x34700, 4) (register, 0x4048, 4), (unique, 0x34700, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7135b0 | 66 |
| expr_133 | ExprNode | (register, 0x4048, 4) (const, 0x17a, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7135bc | 67 |
| expr_135 | ExprNode | (unique, 0x10000086, 8) (const, 0x0, 8), (const, 0xdb33e8, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7135bc | 68 |
| expr_137 | ExprNode | (register, 0x4000, 8) (unique, 0x10000086, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_138 | StmtNode | call | 0x7135c0 | 69 |
| expr_139 | ExprNode | (register, 0x4000, 4) (ram, 0x32f8e0, 8), (register, 0x4000, 8), (unique, 0x3... | — | — |
| stmt_140 | StmtNode | load | 0x7135c4 | 70 |
| expr_141 | ExprNode | (unique, 0x10000248, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7135c4 | 71 |
| expr_143 | ExprNode | (unique, 0x1000016e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7135c4 | 72 |
| expr_145 | ExprNode | (unique, 0x1000017e, 8) (unique, 0x1000016e, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7135c4 | 73 |
| expr_147 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000017e, 8), (const, 0x20, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7135c4 | 74 |
| expr_149 | ExprNode | (register, 0x4040, 8) (unique, 0x10000248, 8) | — | — |
| stmt_150 | StmtNode | call | 0x7135dc | 75 |
| expr_151 | ExprNode | (register, 0x4000, 8) (ram, 0x327a90, 8), (register, 0x4040, 8), (register, 0... | — | — |
| stmt_152 | StmtNode | store | 0x7135e0 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7135e0 | 77 |
| expr_155 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_156 | StmtNode | call | 0x7135f0 | 78 |
| expr_157 | ExprNode | None (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x1000007e, 8), (reg... | — | — |
| stmt_158 | StmtNode | assignment | 0x7135f0 | 79 |
| expr_159 | ExprNode | (unique, 0x1000007e, 8) (const, 0x0, 8), (const, 0x713830, 8) | — | — |
| stmt_160 | StmtNode | load | 0x7135f4 | 80 |
| expr_161 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7135f4 | 81 |
| expr_163 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_164 | StmtNode | load | 0x7135fc | 82 |
| expr_165 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7135fc | 83 |
| expr_167 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x46, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x713600 | 84 |
| expr_169 | ExprNode | (unique, 0x10000074, 1) (unique, 0x10000070, 1), (const, 0x1, 1) | — | — |
| stmt_170 | StmtNode | store | 0x713604 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000250, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x713604 | 86 |
| expr_173 | ExprNode | (unique, 0x10000070, 1) (unique, 0x10000246, 2), (const, 0x0, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x713604 | 87 |
| expr_175 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2d, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x713604 | 88 |
| expr_177 | ExprNode | (unique, 0x10000246, 2) (unique, 0x4a500, 2), (const, 0xb, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x713604 | 89 |
| expr_179 | ExprNode | (unique, 0x10000250, 1) (unique, 0x10000074, 1) | — | — |
| stmt_180 | StmtNode | load | 0x71360c | 90 |
| expr_181 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x71360c | 91 |
| expr_183 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x71361c | 92 |
| expr_185 | ExprNode | (unique, 0x2b00, 1) (const, 0x3fd9999a, 4), (register, 0x5000, 4) | — | — |
| stmt_186 | StmtNode | branch | 0x71361c | 93 |
| expr_187 | ExprNode | None (ram, 0x71362c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_188 | StmtNode | load | 0x713620 | 94 |
| expr_189 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x713620 | 95 |
| expr_191 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_192 | StmtNode | store | 0x713628 | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x713628 | 97 |
| expr_195 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_196 | StmtNode | load | 0x71362c | 98 |
| expr_197 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x71362c | 99 |
| expr_199 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x713630 | 100 |
| expr_201 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_202 | StmtNode | branch | 0x713630 | 101 |
| expr_203 | ExprNode | None (ram, 0x7136ac, 1), (unique, 0x31500, 1) | — | — |
| stmt_204 | StmtNode | load | 0x713634 | 102 |
| expr_205 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x713634 | 103 |
| expr_207 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_208 | StmtNode | load | 0x713638 | 104 |
| expr_209 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x713638 | 105 |
| expr_211 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_212 | StmtNode | load | 0x713640 | 106 |
| expr_213 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x713640 | 107 |
| expr_215 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x4a8, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x713644 | 108 |
| expr_217 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0xfffffffe, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x713648 | 109 |
| expr_219 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0xa, 4) | — | — |
| stmt_220 | StmtNode | load | 0x713650 | 110 |
| expr_221 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x713650 | 111 |
| expr_223 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x713650 | 112 |
| expr_225 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0xde, 8) | — | — |
| stmt_226 | StmtNode | branch | 0x713658 | 113 |
| expr_227 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x713658 | 114 |
| expr_229 | ExprNode | (unique, 0x34700, 4) (const, 0x17b, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x713658 | 115 |
| expr_231 | ExprNode | (unique, 0x34700, 4) (register, 0x4048, 4), (unique, 0x34700, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x713658 | 116 |
| expr_233 | ExprNode | (register, 0x4048, 4) (const, 0x17a, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x713664 | 117 |
| expr_235 | ExprNode | (unique, 0x1000008e, 8) (const, 0x0, 8), (const, 0xdb33e8, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x713664 | 118 |
| expr_237 | ExprNode | (register, 0x4000, 8) (unique, 0x1000008e, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_238 | StmtNode | call | 0x713668 | 119 |
| expr_239 | ExprNode | (register, 0x4000, 4) (ram, 0x32f8e0, 8), (register, 0x4000, 8), (unique, 0x3... | — | — |
| stmt_240 | StmtNode | load | 0x71366c | 120 |
| expr_241 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_242 | StmtNode | load | 0x71366c | 121 |
| expr_243 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x71366c | 122 |
| expr_245 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x71366c | 123 |
| expr_247 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_248 | StmtNode | load | 0x713670 | 124 |
| expr_249 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x713670 | 125 |
| expr_251 | ExprNode | (register, 0x4010, 8) (unique, 0x10000251, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x713670 | 126 |
| expr_253 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x713670 | 127 |
| expr_255 | ExprNode | (unique, 0x10000251, 4) (unique, 0x48f00, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x713674 | 128 |
| expr_257 | ExprNode | (register, 0x4018, 8) (register, 0x4000, 4) | — | — |
| stmt_258 | StmtNode | load | 0x71367c | 129 |
| expr_259 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000236, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x71367c | 130 |
| expr_261 | ExprNode | (unique, 0x10000216, 8) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x71367c | 131 |
| expr_263 | ExprNode | (unique, 0x10000226, 8) (unique, 0x10000216, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x71367c | 132 |
| expr_265 | ExprNode | (unique, 0x1000022e, 8) (unique, 0x10000226, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x71367c | 133 |
| expr_267 | ExprNode | (unique, 0x10000236, 8) (unique, 0x1000022e, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | load | 0x713680 | 134 |
| expr_269 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x713680 | 135 |
| expr_271 | ExprNode | (unique, 0xc000, 8) (unique, 0x48400, 8), (const, 0x38, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x713688 | 136 |
| expr_273 | ExprNode | (register, 0x4020, 8) (unique, 0x34700, 4) | — | — |
| stmt_274 | StmtNode | load | 0x71368c | 137 |
| expr_275 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x71368c | 138 |
| expr_277 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x1d, 8), (const, 0x8, 8) | — | — |
| stmt_278 | StmtNode | call | 0x713690 | 139 |
| expr_279 | ExprNode | None (register, 0x4048, 8), (register, 0x5000, 4), (unique, 0x48700, 8), (reg... | — | — |
| stmt_280 | StmtNode | branch | 0x713694 | 140 |
| expr_281 | ExprNode | None (ram, 0x7136ac, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x7136a0 | 141 |
| expr_283 | ExprNode | (register, 0x4010, 4) (const, 0x24, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7136a4 | 142 |
| expr_285 | ExprNode | (register, 0x4010, 4) (register, 0x4010, 4), (register, 0x4010, 4) | — | — |
| stmt_286 | StmtNode | call | 0x7136a8 | 143 |
| expr_287 | ExprNode | None (ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0, 4), (register, 0... | — | — |
| stmt_288 | StmtNode | assignment | 0x7136ac | 144 |
| expr_289 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_290 | StmtNode | branch | 0x7136b0 | 145 |
| expr_291 | ExprNode | None (ram, 0x713574, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x713510 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x713510 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 2 | 0x713518 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x713518 | if ((unique, 0x31600, 1)) goto (ram, 0x713570, 1) |  | (ram, 0x713570, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x71351c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x71351c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 6 | 0x713520 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 7 | 0x713520 | if ((unique, 0x31500, 1)) goto (ram, 0x713560, 1) |  | (ram, 0x713560, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x713524 | (unique, 0x10000255, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000255, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x713524 | (unique, 0x100000a6, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000a6, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 10 | 0x713524 | (unique, 0x100000b6, 8) = ptrsub((unique, 0x100000a6, 8), (const, 0x0, 8)) | (unique, 0x100000b6, 8) | (unique, 0x100000a6, 8), (const, 0x0, 8) | inferred |
| 11 | 0x713524 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000b6, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b6, 8), (const, 0x20, 8) | inferred |
| 12 | 0x713524 | (register, 0x4000, 8) = cast((unique, 0x10000255, 8)) | (register, 0x4000, 8) | (unique, 0x10000255, 8) | inferred |
| 13 | 0x71352c | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4000, 8), (const, 0x27, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x27, 4) | inferred |
| 14 | 0x713530 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x713530 | if ((unique, 0x31400, 1)) goto (ram, 0x713570, 1) |  | (ram, 0x713570, 1), (unique, 0x31400, 1) | inferred |
| 16 | 0x713534 | (unique, 0x1000025d, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000025d, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x713534 | (unique, 0x100000ce, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000ce, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 18 | 0x713534 | (unique, 0x100000de, 8) = ptrsub((unique, 0x100000ce, 8), (const, 0x0, 8)) | (unique, 0x100000de, 8) | (unique, 0x100000ce, 8), (const, 0x0, 8) | inferred |
| 19 | 0x713534 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000de, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100000de, 8), (const, 0x20, 8) | inferred |
| 20 | 0x713534 | (register, 0x4000, 8) = cast((unique, 0x1000025d, 8)) | (register, 0x4000, 8) | (unique, 0x1000025d, 8) | inferred |
| 21 | 0x71353c | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4000, 8), (const, 0x24, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x24, 4) | inferred |
| 22 | 0x713540 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x713540 | if ((unique, 0x31400, 1)) goto (ram, 0x713570, 1) |  | (ram, 0x713570, 1), (unique, 0x31400, 1) | inferred |
| 24 | 0x713544 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 25 | 0x713544 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2d, 8) | inferred |
| 26 | 0x713548 | (unique, 0x10000265, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000265, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x713548 | (unique, 0x100000fe, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000fe, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 28 | 0x713548 | (unique, 0x1000010e, 8) = ptrsub((unique, 0x100000fe, 8), (const, 0x0, 8)) | (unique, 0x1000010e, 8) | (unique, 0x100000fe, 8), (const, 0x0, 8) | inferred |
| 29 | 0x713548 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000010e, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000010e, 8), (const, 0x20, 8) | inferred |
| 30 | 0x713548 | (register, 0x4000, 8) = cast((unique, 0x10000265, 8)) | (register, 0x4000, 8) | (unique, 0x10000265, 8) | inferred |
| 31 | 0x71354c | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 32 | 0x71354c | if ((unique, 0x31500, 1)) goto (ram, 0x713698, 1) |  | (ram, 0x713698, 1), (unique, 0x31500, 1) | inferred |
| 33 | 0x713558 | (register, 0x4010, 4) = copy((const, 0x27, 4)) | (register, 0x4010, 4) | (const, 0x27, 4) | inferred |
| 34 | 0x71355c | branch((ram, 0x7136a4, 1)) |  | (ram, 0x7136a4, 1) | inferred |
| 35 | 0x713560 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x713560 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 37 | 0x713564 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 38 | 0x713564 | if ((unique, 0x31600, 1)) goto (ram, 0x713584, 1) |  | (ram, 0x713584, 1), (unique, 0x31600, 1) | inferred |
| 39 | 0x713568 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 40 | 0x713568 | (unique, 0x1000012e, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x1000012e, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 41 | 0x713568 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000012e, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000012e, 8), (const, 0x1, 8) | inferred |
| 42 | 0x71356c | (unique, 0x30c00, 1) = int_equal((unique, 0x1000006b, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000006b, 1), (const, 0x0, 1) | inferred |
| 43 | 0x71356c | if ((unique, 0x30c00, 1)) goto (ram, 0x71360c, 1) |  | (ram, 0x71360c, 1), (unique, 0x30c00, 1) | inferred |
| 44 | 0x71356c | (unique, 0x1000006b, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000006b, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 45 | 0x713570 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 46 | 0x713574 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 47 | 0x713580 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 48 | 0x713580 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 49 | 0x713580 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 50 | 0x713580 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 51 | 0x713588 | (ram, 0x323260, 8)((register, 0x4008, 8)) |  | (ram, 0x323260, 8), (register, 0x4008, 8) | inferred |
| 52 | 0x71358c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 53 | 0x71358c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 54 | 0x713590 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 55 | 0x713590 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 56 | 0x713598 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 57 | 0x713598 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x4a8, 8) | inferred |
| 58 | 0x71359c | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xfffffffe, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xfffffffe, 4) | inferred |
| 59 | 0x7135a0 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 4), (const, 0xa, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0xa, 4) | inferred |
| 60 | 0x7135a8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 61 | 0x7135a8 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 62 | 0x7135a8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0xde, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0xde, 8) | inferred |
| 63 | 0x7135b0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 64 | 0x7135b0 | (unique, 0x34700, 4) = copy((const, 0x17b, 4)) | (unique, 0x34700, 4) | (const, 0x17b, 4) | inferred |
| 65 | 0x7135b0 | (unique, 0x34700, 4) = phi((register, 0x4048, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (register, 0x4048, 4), (unique, 0x34700, 4) | inferred |
| 66 | 0x7135b0 | (register, 0x4048, 4) = copy((const, 0x17a, 4)) | (register, 0x4048, 4) | (const, 0x17a, 4) | inferred |
| 67 | 0x7135bc | (unique, 0x10000086, 8) = ptrsub((const, 0x0, 8), (const, 0xdb33e8, 8)) | (unique, 0x10000086, 8) | (const, 0x0, 8), (const, 0xdb33e8, 8) | inferred |
| 68 | 0x7135bc | (register, 0x4000, 8) = ptradd((unique, 0x10000086, 8), (register, 0x4040, 8), (const, 0x94, 8)) | (register, 0x4000, 8) | (unique, 0x10000086, 8), (register, 0x4040, 8), (const, 0x94, 8) | inferred |
| 69 | 0x7135c0 | (register, 0x4000, 4) = (ram, 0x32f8e0, 8)((register, 0x4000, 8), (unique, 0x34700, 4)) | (register, 0x4000, 4) | (ram, 0x32f8e0, 8), (register, 0x4000, 8), (unique, 0x34700, 4) | inferred |
| 70 | 0x7135c4 | (unique, 0x10000248, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000248, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 71 | 0x7135c4 | (unique, 0x1000016e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000016e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 72 | 0x7135c4 | (unique, 0x1000017e, 8) = ptrsub((unique, 0x1000016e, 8), (const, 0x0, 8)) | (unique, 0x1000017e, 8) | (unique, 0x1000016e, 8), (const, 0x0, 8) | inferred |
| 73 | 0x7135c4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000017e, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000017e, 8), (const, 0x20, 8) | inferred |
| 74 | 0x7135c4 | (register, 0x4040, 8) = cast((unique, 0x10000248, 8)) | (register, 0x4040, 8) | (unique, 0x10000248, 8) | inferred |
| 75 | 0x7135dc | (register, 0x4000, 8) = (ram, 0x327a90, 8)((register, 0x4040, 8), (register, 0x4000, 4), (unique, 0x34700, 4), (const, 0x447a0000, 4)) | (register, 0x4000, 8) | (ram, 0x327a90, 8), (register, 0x4040, 8), (register, 0x4000, 4), (... | inferred |
| 76 | 0x7135e0 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 77 | 0x7135e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 78 | 0x7135f0 | (ram, 0x31b550, 8)((register, 0x4000, 8), (unique, 0x1000007e, 8), (register, 0x4000, 8)) |  | (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x1000007e, 8),... | inferred |
| 79 | 0x7135f0 | (unique, 0x1000007e, 8) = ptrsub((const, 0x0, 8), (const, 0x713830, 8)) | (unique, 0x1000007e, 8) | (const, 0x0, 8), (const, 0x713830, 8) | inferred |
| 80 | 0x7135f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 81 | 0x7135f4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 82 | 0x7135fc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 83 | 0x7135fc | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x46, 8) | inferred |
| 84 | 0x713600 | (unique, 0x10000074, 1) = int_and((unique, 0x10000070, 1), (const, 0x1, 1)) | (unique, 0x10000074, 1) | (unique, 0x10000070, 1), (const, 0x1, 1) | inferred |
| 85 | 0x713604 | *((unique, 0xbc00, 8)) = (unique, 0x10000250, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000250, 1) | exact |
| 86 | 0x713604 | (unique, 0x10000070, 1) = subpiece((unique, 0x10000246, 2), (const, 0x0, 4)) | (unique, 0x10000070, 1) | (unique, 0x10000246, 2), (const, 0x0, 4) | inferred |
| 87 | 0x713604 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2d, 8) | inferred |
| 88 | 0x713604 | (unique, 0x10000246, 2) = int_right((unique, 0x4a500, 2), (const, 0xb, 4)) | (unique, 0x10000246, 2) | (unique, 0x4a500, 2), (const, 0xb, 4) | inferred |
| 89 | 0x713604 | (unique, 0x10000250, 1) = cast((unique, 0x10000074, 1)) | (unique, 0x10000250, 1) | (unique, 0x10000074, 1) | inferred |
| 90 | 0x71360c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 91 | 0x71360c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 92 | 0x71361c | (unique, 0x2b00, 1) = float_less((const, 0x3fd9999a, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x3fd9999a, 4), (register, 0x5000, 4) | inferred |
| 93 | 0x71361c | if ((unique, 0x2b00, 1)) goto (ram, 0x71362c, 1) |  | (ram, 0x71362c, 1), (unique, 0x2b00, 1) | inferred |
| 94 | 0x713620 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 95 | 0x713620 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 96 | 0x713628 | *((unique, 0xc000, 8)) = (const, 0x2, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4) | exact |
| 97 | 0x713628 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 98 | 0x71362c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 99 | 0x71362c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 100 | 0x713630 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 101 | 0x713630 | if ((unique, 0x31500, 1)) goto (ram, 0x7136ac, 1) |  | (ram, 0x7136ac, 1), (unique, 0x31500, 1) | inferred |
| 102 | 0x713634 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 103 | 0x713634 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 104 | 0x713638 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 105 | 0x713638 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 106 | 0x713640 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 107 | 0x713640 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x4a8, 8) | inferred |
| 108 | 0x713644 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xfffffffe, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xfffffffe, 4) | inferred |
| 109 | 0x713648 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 4), (const, 0xa, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0xa, 4) | inferred |
| 110 | 0x713650 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 111 | 0x713650 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 112 | 0x713650 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0xde, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0xde, 8) | inferred |
| 113 | 0x713658 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 114 | 0x713658 | (unique, 0x34700, 4) = copy((const, 0x17b, 4)) | (unique, 0x34700, 4) | (const, 0x17b, 4) | inferred |
| 115 | 0x713658 | (unique, 0x34700, 4) = phi((register, 0x4048, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (register, 0x4048, 4), (unique, 0x34700, 4) | inferred |
| 116 | 0x713658 | (register, 0x4048, 4) = copy((const, 0x17a, 4)) | (register, 0x4048, 4) | (const, 0x17a, 4) | inferred |
| 117 | 0x713664 | (unique, 0x1000008e, 8) = ptrsub((const, 0x0, 8), (const, 0xdb33e8, 8)) | (unique, 0x1000008e, 8) | (const, 0x0, 8), (const, 0xdb33e8, 8) | inferred |
| 118 | 0x713664 | (register, 0x4000, 8) = ptradd((unique, 0x1000008e, 8), (register, 0x4040, 8), (const, 0x94, 8)) | (register, 0x4000, 8) | (unique, 0x1000008e, 8), (register, 0x4040, 8), (const, 0x94, 8) | inferred |
| 119 | 0x713668 | (register, 0x4000, 4) = (ram, 0x32f8e0, 8)((register, 0x4000, 8), (unique, 0x34700, 4)) | (register, 0x4000, 4) | (ram, 0x32f8e0, 8), (register, 0x4000, 8), (unique, 0x34700, 4) | inferred |
| 120 | 0x71366c | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 121 | 0x71366c | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 122 | 0x71366c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 123 | 0x71366c | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 124 | 0x713670 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 125 | 0x713670 | (register, 0x4010, 8) = int_zext((unique, 0x10000251, 4)) | (register, 0x4010, 8) | (unique, 0x10000251, 4) | inferred |
| 126 | 0x713670 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 127 | 0x713670 | (unique, 0x10000251, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000251, 4) | (unique, 0x48f00, 4) | inferred |
| 128 | 0x713674 | (register, 0x4018, 8) = int_zext((register, 0x4000, 4)) | (register, 0x4018, 8) | (register, 0x4000, 4) | inferred |
| 129 | 0x71367c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000236, 8) | exact |
| 130 | 0x71367c | (unique, 0x10000216, 8) = ptrsub((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x10000216, 8) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 131 | 0x71367c | (unique, 0x10000226, 8) = ptrsub((unique, 0x10000216, 8), (const, 0x0, 8)) | (unique, 0x10000226, 8) | (unique, 0x10000216, 8), (const, 0x0, 8) | inferred |
| 132 | 0x71367c | (unique, 0x1000022e, 8) = ptrsub((unique, 0x10000226, 8), (const, 0x0, 8)) | (unique, 0x1000022e, 8) | (unique, 0x10000226, 8), (const, 0x0, 8) | inferred |
| 133 | 0x71367c | (unique, 0x10000236, 8) = ptrsub((unique, 0x1000022e, 8), (const, 0x0, 8)) | (unique, 0x10000236, 8) | (unique, 0x1000022e, 8), (const, 0x0, 8) | inferred |
| 134 | 0x713680 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 135 | 0x713680 | (unique, 0xc000, 8) = ptrsub((unique, 0x48400, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (unique, 0x48400, 8), (const, 0x38, 8) | inferred |
| 136 | 0x713688 | (register, 0x4020, 8) = int_zext((unique, 0x34700, 4)) | (register, 0x4020, 8) | (unique, 0x34700, 4) | inferred |
| 137 | 0x71368c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 138 | 0x71368c | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0x1d, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x1d, 8), (const, 0x8, 8) | inferred |
| 139 | 0x713690 | (register, 0x4048, 8)((register, 0x5000, 4), (unique, 0x48700, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 8)) |  | (register, 0x4048, 8), (register, 0x5000, 4), (unique, 0x48700, 8),... | inferred |
| 140 | 0x713694 | branch((ram, 0x7136ac, 1)) |  | (ram, 0x7136ac, 1) | inferred |
| 141 | 0x7136a0 | (register, 0x4010, 4) = copy((const, 0x24, 4)) | (register, 0x4010, 4) | (const, 0x24, 4) | inferred |
| 142 | 0x7136a4 | (register, 0x4010, 4) = phi((register, 0x4010, 4), (register, 0x4010, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (register, 0x4010, 4) | inferred |
| 143 | 0x7136a8 | (ram, 0x327a90, 8)((register, 0x4000, 8), (const, 0x0, 4), (register, 0x4010, 4), (const, 0x447a0000, 4)) |  | (ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0, 4), (regist... | inferred |
| 144 | 0x7136ac | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 145 | 0x7136b0 | branch((ram, 0x713574, 1)) |  | (ram, 0x713574, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x7134fc\n0x713518"]
    BB1["Block 1\n0x71351c\n0x713520"]
    BB2["Block 2\n0x713560\n0x713564"]
    BB3["Block 3\n0x713584\n0x7135b0"]
    BB4["Block 4\n0x7135b0\n0x7135b0"]
    BB5["Block 5\n0x713574\n0x713608"]
    BB6["Block 6\n0x713568\n0x71356c"]
    BB7["Block 7\n0x71360c\n0x71361c"]
    BB8["Block 8\n0x713620\n0x713628"]
    BB9["Block 9\n0x71362c\n0x713630"]
    BB10["Block 10\n0x713634\n0x713658"]
    BB11["Block 11\n0x713658\n0x713658"]
    BB12["Block 12\n0x713658\n0x713694"]
    BB13["Block 13\n0x713524\n0x713530"]
    BB14["Block 14\n0x713534\n0x713540"]
    BB15["Block 15\n0x713570\n0x713570"]
    BB16["Block 16\n0x713544\n0x71354c"]
    BB17["Block 17\n0x713698\n0x7136a0"]
    BB18["Block 18\n0x713550\n0x71355c"]
    BB19["Block 19\n0x7136a4\n0x7136a8"]
    BB20["Block 20\n0x7136ac\n0x7136b0"]
    BB21["Block 21\n0x713574\n0x713580"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB15
    BB1 -->|"branch false"| BB13
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB21
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB21
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB15
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB20
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB20
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB21
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7134fc | 0x713518 | 0 | 2 |
| 1 | 0x71351c | 0x713520 | 1 | 2 |
| 2 | 0x713560 | 0x713564 | 1 | 2 |
| 3 | 0x713584 | 0x7135b0 | 1 | 2 |
| 4 | 0x7135b0 | 0x7135b0 | 1 | 1 |
| 5 | 0x713574 | 0x713608 | 2 | 0 |
| 6 | 0x713568 | 0x71356c | 1 | 2 |
| 7 | 0x71360c | 0x71361c | 1 | 2 |
| 8 | 0x713620 | 0x713628 | 1 | 1 |
| 9 | 0x71362c | 0x713630 | 2 | 2 |
| 10 | 0x713634 | 0x713658 | 1 | 2 |
| 11 | 0x713658 | 0x713658 | 1 | 1 |
| 12 | 0x713658 | 0x713694 | 2 | 1 |
| 13 | 0x713524 | 0x713530 | 1 | 2 |
| 14 | 0x713534 | 0x713540 | 1 | 2 |
| 15 | 0x713570 | 0x713570 | 4 | 1 |
| 16 | 0x713544 | 0x71354c | 1 | 2 |
| 17 | 0x713698 | 0x7136a0 | 1 | 1 |
| 18 | 0x713550 | 0x71355c | 1 | 1 |
| 19 | 0x7136a4 | 0x7136a8 | 2 | 1 |
| 20 | 0x7136ac | 0x7136b0 | 3 | 1 |
| 21 | 0x713574 | 0x713580 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x7134fc\n0x71351b"]
    BB1["Block 1\n0x71351c\n0x713523"]
    BB2["Block 2\n0x713524\n0x713533"]
    BB3["Block 3\n0x713534\n0x713543"]
    BB4["Block 4\n0x713544\n0x71354f"]
    BB5["Block 5\n0x713550\n0x71355f"]
    BB6["Block 6\n0x713560\n0x713567"]
    BB7["Block 7\n0x713568\n0x71356f"]
    BB8["Block 8\n0x713570\n0x713573"]
    BB9["Block 9\n0x713574\n0x713583"]
    BB10["Block 10\n0x713584\n0x71360b"]
    BB11["Block 11\n0x71360c\n0x71361f"]
    BB12["Block 12\n0x713620\n0x71362b"]
    BB13["Block 13\n0x71362c\n0x713633"]
    BB14["Block 14\n0x713634\n0x713697"]
    BB15["Block 15\n0x713698\n0x7136a3"]
    BB16["Block 16\n0x7136a4\n0x7136ab"]
    BB17["Block 17\n0x7136ac\n0x7136b3"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB15
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB16
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB10 -->|"UNCONDITIONAL JUMP"| BB9
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7134fc | 0x71351b | 8 |
| 1 | 0x71351c | 0x713523 | 2 |
| 2 | 0x713524 | 0x713533 | 4 |
| 3 | 0x713534 | 0x713543 | 4 |
| 4 | 0x713544 | 0x71354f | 3 |
| 5 | 0x713550 | 0x71355f | 4 |
| 6 | 0x713560 | 0x713567 | 2 |
| 7 | 0x713568 | 0x71356f | 2 |
| 8 | 0x713570 | 0x713573 | 1 |
| 9 | 0x713574 | 0x713583 | 4 |
| 10 | 0x713584 | 0x71360b | 34 |
| 11 | 0x71360c | 0x71361f | 5 |
| 12 | 0x713620 | 0x71362b | 3 |
| 13 | 0x71362c | 0x713633 | 2 |
| 14 | 0x713634 | 0x713697 | 25 |
| 15 | 0x713698 | 0x7136a3 | 3 |
| 16 | 0x7136a4 | 0x7136ab | 2 |
| 17 | 0x7136ac | 0x7136b3 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 1 | 13 |
| 13 | 14 |
| 0 | 15 |
| 14 | 16 |
| 16 | 17 |
| 16 | 18 |
| 16 | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleCarSlowBeDraggedOut * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32fca0, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x323260, 8) |
| call_arg | callee: (ram, 0x32f8e0, 8) |
| call_arg | callee: (ram, 0x327a90, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31b550, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32f8e0, 8) |
| call_arg | callee: (register, 0x4048, 8) |
| call_arg | callee: (ram, 0x327a90, 8) |

## Call Graph

```mermaid
flowchart LR
    ProcessPed["ProcessPed"]
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    ProcessPed -->|"call"| RpAnimBlendClumpGetAssociation_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    ProcessPed -->|"call"| RpAnimBlendClumpGetAssociation_callee
    RemoveCarSitAnim_callee["RemoveCarSitAnim"]
    ProcessPed -->|"call"| RemoveCarSitAnim_callee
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
    BlendAnimation_callee["BlendAnimation"]
    ProcessPed -->|"call"| BlendAnimation_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x71352c` | No | Yes | RpAnimBlendClumpGetAssociation |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x71353c` | No | Yes | RpAnimBlendClumpGetAssociation |
| `RemoveCarSitAnim` | `CCarEnterExit` | `0x323260` | `0x713588` | No | Yes | RemoveCarSitAnim |
| `GetGroup` | `CVehicleAnimGroup` | `0x32f8e0` | `0x7135c0` | No | Yes | GetGroup |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x7135dc` | No | Yes | BlendAnimation |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x7135f0` | No | Yes | SetFinishCallback |
| `GetGroup` | `CVehicleAnimGroup` | `0x32f8e0` | `0x713668` | No | Yes | GetGroup |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x713690` | Yes | No |  |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x7136a8` | No | Yes | BlendAnimation |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8812f0` | — | — | INDIRECTION | No | Yes |
| `0x8f4718` | — | — | DATA | No | Yes |
| `0x937430` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleCarSlowBeDraggedOut::ProcessPed | CTaskSimpleCarSlowBeDraggedOut | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleCarSlowBeDraggedOut`

```mermaid
classDiagram
    class CTaskSimpleCarSlowBeDraggedOut {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        CAnimBlendAssociation * m_pAnim
        CVehicle * m_pTargetVehicle
        int m_iTargetDoor
        CTaskSimpleCarSlowBeDraggedOut()
        virtual ~CTaskSimpleCarSlowBeDraggedOut()
        virtual ~CTaskSimpleCarSlowBeDraggedOut()
        virtual MakeAbortable()
        ComputeAnimID()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9373d8`
