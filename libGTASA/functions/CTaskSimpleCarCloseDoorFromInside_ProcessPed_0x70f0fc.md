# Function: `ProcessPed`

> **Qualified Name:** `CTaskSimpleCarCloseDoorFromInside::ProcessPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x70f0fc` |
| **Signature** | `bool ProcessPed(CTaskSimpleCarCloseDoorFromInside * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleCarCloseDoorFromInside` |
| **Class** | `CTaskSimpleCarCloseDoorFromInside` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 97 |
| **Body Range** | `0x70f0fc` .. `0x70f27f` |

## Function Metadata

**Comment:**

TaskCarAccessories.cpp:1448
DWARF DIE: f1edfa
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ProcessPed(CTaskSimpleCarCloseDoorFromInside * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x70f0fc
 * Qualified namespace: CTaskSimpleCarCloseDoorFromInside
 * Class / struct (namespace): CTaskSimpleCarCloseDoorFromInside
 * Signature: bool ProcessPed(CTaskSimpleCarCloseDoorFromInside * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetGroup @ 0x32f8e0 | CVehicleAnimGroup
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * CALLEE: BlendAnimation @ 0x327a90 | CAnimManager
 * CALLEE: SetFinishCallback @ 0x31b550 | CAnimBlendAssociation
 * CALLEE: ? @ (register, 0x4050, 8) | (global)
 * TYPE: CTaskSimpleCarCloseDoorFromInside * | CTaskSimpleCarCloseDoorFromInside
 * TYPE: uint | uint
 * TYPE: ulong | ulong
 * TYPE: AssocGroupId | AssocGroupId
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: AnimationId | AnimationId
 * TYPE: CPed * | CPed
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.cpp:1448
   DWARF DIE: f1edfa
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ProcessPed(CTaskSimpleCarCloseDoorFromInside * this, CPed * pPed)
    */

bool __thiscall
CTaskSimpleCarCloseDoorFromInside::ProcessPed(CTaskSimpleCarCloseDoorFromInside *this,CPed *pPed)

{
  uint uVar1;
  AssocGroupId groupId;
  uint uVar2;
  ulong uVar3;
  CAnimBlendAssociation *pCVar4;
  AnimationId animId;
  
                    /* Unresolved local var: int animGroupId@[???] */
  if ((this->m_bIsFinished == false) && (this->m_pTargetVehicle != (CVehicle *)0x0)) {
                    /* Begin: inline bool DoCloseDoorAfterGettingIn(int groupIndex)
                       Begin: inline bool DoCloseDoorAfterGettingIn(CVehicleAnimGroup * this) */
    uVar3 = (ulong)this->m_pTargetVehicle->pHandling->AnimGroup;
    if (((byte)CVehicleAnimGroupData::m_vehicleAnimGroups[uVar3].m_specialFlags >> 1 & 1) == 0) {
      pCVar4 = this->m_pAnim;
      if (pCVar4 == (CAnimBlendAssociation *)0x0) {
        if (pPed->m_nPedState == PED_ARRESTED) {
          return true;
        }
                    /* Begin: inline void StartAnim(CTaskSimpleCarCloseDoorFromInside * this, CPed *
                       pPed)
                       Unresolved local var: int animGroupID@[???]
                       Begin: inline void ComputeAnimID(CTaskSimpleCarCloseDoorFromInside * this,
                       int * animGroupId, int * animId) */
        uVar2 = this->m_iTargetDoor - 8;
        if (uVar2 < 3) {
          animId = *(AnimationId *)(&DAT_0085fc5c + (long)(int)uVar2 * 4);
        }
        else {
          animId = ANIM_VEH_CLOSE_INSIDE_REAR_LHS;
        }
                    /* Begin: inline int GetAnimGroup(int groupIndex, int animIndex) */
        groupId = CVehicleAnimGroup::GetGroup
                            (CVehicleAnimGroupData::m_vehicleAnimGroups + uVar3,animId);
        pCVar4 = CAnimManager::BlendAnimation
                           ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,groupId,
                            animId,1000.0);
        this->m_pAnim = pCVar4;
        CAnimBlendAssociation::SetFinishCallback(pCVar4,FinishAnimCarCloseDoorFromInsideCB,this);
        pCVar4 = this->m_pAnim;
        uVar3 = (ulong)this->m_pTargetVehicle->pHandling->AnimGroup;
      }
                    /* Begin: inline int GetAnimGroup(int groupIndex, int animIndex) */
      uVar2 = CVehicleAnimGroup::GetGroup
                        (CVehicleAnimGroupData::m_vehicleAnimGroups + uVar3,(int)pCVar4->m_animId);
      (*(this->m_pTargetVehicle->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable
        [0x1d])(this->m_pAnim->m_fCurrentTime,this->m_pTargetVehicle,pPed,
                (ulong)(uint)this->m_iTargetDoor,(ulong)uVar2,(long)this->m_pAnim->m_animId);
      return false;
    }
                    /* Begin: lexical_block_1
                       Unresolved local var: int animGroupId@[???]
                       Unresolved local var: int animId@[???]
                       Begin: inline void ComputeAnimID(CTaskSimpleCarCloseDoorFromInside * this,
                       int * animGroupId, int * animId) */
    uVar2 = this->m_iTargetDoor - 8;
    if (uVar2 < 3) {
      uVar2 = *(uint *)(&DAT_0085fc5c + (long)(int)uVar2 * 4);
    }
    else {
      uVar2 = 0x171;
    }
                    /* Begin: inline int GetAnimGroup(int groupIndex, int animIndex) */
    uVar1 = CVehicleAnimGroup::GetGroup(CVehicleAnimGroupData::m_vehicleAnimGroups + uVar3,uVar2);
    (*(this->m_pTargetVehicle->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable
      [0x1d])(0x3f800000,this->m_pTargetVehicle,pPed,(ulong)(uint)this->m_iTargetDoor,(ulong)uVar1,
              (ulong)uVar2);
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x70f110` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x70f110` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x70f118` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3 | `0x70f118` | **CBRANCH** | `` | `(ram, 0x70f130, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x70f12c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 5 | `0x70f12c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 6 | `0x70f12c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 7 | `0x70f12c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 8 | `0x70f12c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 9 | `0x70f12c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 10 | `0x70f130` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x70f130` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x70f134` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x70f134` | **CBRANCH** | `` | `(ram, 0x70f11c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x70f138` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x70f138` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x70f144` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 17 | `0x70f144` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 18 | `0x70f144` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0xde, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x70f154` | **LOAD** | `(unique, 0x100001e8, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 20 | `0x70f154` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(const, 0x0, 8), (const, 0xdb33e8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x70f154` | **PTRADD** | `(unique, 0x10000198, 8)` | `(unique, 0x10000088, 8), (register, 0x4040, 8), (const, 0x94, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x70f154` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000198, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x70f154` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100001e8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 24 | `0x70f158` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000054, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 25 | `0x70f158` | **CBRANCH** | `` | `(ram, 0x70f190, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 26 | `0x70f158` | **INT_RIGHT** | `(unique, 0x10000053, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 27 | `0x70f158` | **INT_AND** | `(unique, 0x10000054, 1)` | `(unique, 0x10000053, 1), (const, 0x1, 1)` | Bitwise AND |
| 28 | `0x70f15c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x70f15c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x70f160` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 31 | `0x70f160` | **CBRANCH** | `` | `(ram, 0x70f240, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 32 | `0x70f164` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 33 | `0x70f164` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x70f168` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3f, 4)` | Integer equality comparison (==) |
| 35 | `0x70f16c` | **CBRANCH** | `` | `(ram, 0x70f11c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x70f170` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 37 | `0x70f170` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x70f174` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Integer subtraction |
| 39 | `0x70f17c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 40 | `0x70f17c` | **CBRANCH** | `` | `(ram, 0x70f1f0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 41 | `0x70f188` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100001ec, 4)` | Sign-extend integer to a larger bit-width |
| 42 | `0x70f188` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 43 | `0x70f188` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000060, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x70f188` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001f0, 8)` | Load value from memory address |
| 45 | `0x70f188` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(const, 0x0, 8), (const, 0x85fc5c, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x70f188` | **CAST** | `(unique, 0x100001ec, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 47 | `0x70f188` | **CAST** | `(unique, 0x100001f0, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 48 | `0x70f18c` | **BRANCH** | `` | `(ram, 0x70f1f4, 1)` | Unconditional jump to target address |
| 49 | `0x70f190` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 50 | `0x70f190` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x70f194` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Integer subtraction |
| 52 | `0x70f19c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 53 | `0x70f19c` | **CBRANCH** | `` | `(ram, 0x70f1b0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 54 | `0x70f1a8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000204, 4)` | Sign-extend integer to a larger bit-width |
| 55 | `0x70f1a8` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 56 | `0x70f1a8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000068, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x70f1a8` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000208, 8)` | Load value from memory address |
| 58 | `0x70f1a8` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(const, 0x0, 8), (const, 0x85fc5c, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x70f1a8` | **CAST** | `(unique, 0x10000204, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 60 | `0x70f1a8` | **CAST** | `(unique, 0x10000208, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 61 | `0x70f1ac` | **BRANCH** | `` | `(ram, 0x70f1b4, 1)` | Unconditional jump to target address |
| 62 | `0x70f1b0` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x171, 4)` | Direct copy/assignment of a value |
| 63 | `0x70f1b4` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x49a00, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x70f1b8` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(const, 0x0, 8), (const, 0xdb33e8, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x70f1b8` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x10000070, 8), (register, 0x4040, 8), (const, 0x94, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x70f1c0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f8e0, 8), (register, 0x4000, 8), (register, 0x40a8, 4)` | Direct function call |
| 67 | `0x70f1c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 68 | `0x70f1c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x70f1c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 70 | `0x70f1c8` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x10000210, 4)` | Zero-extend integer to a larger bit-width |
| 71 | `0x70f1c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x70f1c8` | **CAST** | `(unique, 0x10000210, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 73 | `0x70f1cc` | **INT_ZEXT** | `(register, 0x4018, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 74 | `0x70f1d4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100001c8, 8)` | Load value from memory address |
| 75 | `0x70f1d4` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x70f1d4` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(unique, 0x100000f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x70f1d4` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(unique, 0x100001a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x70f1d4` | **PTRSUB** | `(unique, 0x100001c8, 8)` | `(unique, 0x100001b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x70f1e0` | **INT_ZEXT** | `(register, 0x4020, 8)` | `(register, 0x40a8, 4)` | Zero-extend integer to a larger bit-width |
| 80 | `0x70f1e4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 81 | `0x70f1e4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x1d, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x70f1e8` | **CALLIND** | `` | `(register, 0x4048, 8), (const, 0x3f800000, 4), (register, 0x4040, 8),...` | Indirect (virtual/computed) function call |
| 83 | `0x70f1ec` | **BRANCH** | `` | `(ram, 0x70f11c, 1)` | Unconditional jump to target address |
| 84 | `0x70f1f0` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x171, 4)` | Direct copy/assignment of a value |
| 85 | `0x70f1f4` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x49a00, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x70f1f8` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(const, 0x0, 8), (const, 0xdb33e8, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x70f1f8` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x10000078, 8), (register, 0x4040, 8), (const, 0x94, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x70f200` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f8e0, 8), (register, 0x4000, 8), (register, 0x40a8, 4)` | Direct function call |
| 89 | `0x70f204` | **LOAD** | `(unique, 0x100001f8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 90 | `0x70f204` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x70f204` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(unique, 0x10000108, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x70f204` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000118, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x70f204` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100001f8, 8)` | Type cast without changing bit representation |
| 94 | `0x70f21c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4040, 8), (register, 0x4000, 4), (re...` | Direct function call |
| 95 | `0x70f220` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 96 | `0x70f220` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x70f230` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000058, 8), (...` | Direct function call |
| 98 | `0x70f230` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(const, 0x0, 8), (const, 0x70f344, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x70f234` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 100 | `0x70f234` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 101 | `0x70f234` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x70f234` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x70f238` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 104 | `0x70f238` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48700, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x70f23c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 106 | `0x70f23c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 107 | `0x70f23c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0xde, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x70f240` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 109 | `0x70f240` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x70f240` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x48400, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x70f240` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4048, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x70f248` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(const, 0x0, 8), (const, 0xdb33e8, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x70f248` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x10000080, 8), (register, 0x4040, 8), (const, 0x94, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x70f24c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f8e0, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 115 | `0x70f24c` | **INT_SEXT** | `(register, 0x4008, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 116 | `0x70f250` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 117 | `0x70f250` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 118 | `0x70f250` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x70f250` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x70f254` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 121 | `0x70f254` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x10000200, 4)` | Zero-extend integer to a larger bit-width |
| 122 | `0x70f254` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x70f254` | **CAST** | `(unique, 0x10000200, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 124 | `0x70f258` | **INT_ZEXT** | `(register, 0x4018, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 125 | `0x70f260` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x100001d0, 8)` | Load value from memory address |
| 126 | `0x70f260` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x70f260` | **PTRSUB** | `(unique, 0x100001b0, 8)` | `(unique, 0x10000180, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x70f260` | **PTRSUB** | `(unique, 0x100001c0, 8)` | `(unique, 0x100001b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x70f260` | **PTRSUB** | `(unique, 0x100001d0, 8)` | `(unique, 0x100001c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x70f264` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 131 | `0x70f264` | **INT_SEXT** | `(register, 0x4020, 8)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 132 | `0x70f264` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x70f268` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 134 | `0x70f268` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x48400, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x70f270` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 136 | `0x70f270` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4050, 8), (const, 0x1d, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x70f274` | **CALLIND** | `` | `(register, 0x4050, 8), (register, 0x5000, 4), (unique, 0x48700, 8), (...` | Indirect (virtual/computed) function call |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| CALLIND | Indirect (virtual/computed) function call |
| STORE | Store value to memory address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 155 | 797 | 642 |
| uVar2 | (unique, 0x49a00, 4) | ? | — | 239 | 682 | 443 |
| uVar2 | (unique, 0x78c00, 4) | ? | — | 98 | 814 | 716 |
| uVar2 | (unique, 0x78c00, 4) | ? | — | 212 | 818 | 606 |
| uVar2 | (register, 0x4000, 4) | ? | — | 176 | 186 | 10 |
| uVar2 | (register, 0x40a8, 4) | ? | — | 247 | 682 | 435 |
| uVar2 | (register, 0x40a8, 4) | ? | — | 682 | 683 | 1 |
| uVar3 | (register, 0x4040, 8) | ? | — | 561 | 794 | 233 |
| uVar3 | (register, 0x4040, 8) | ? | — | 64 | 801 | 737 |
| uVar3 | (register, 0x4040, 8) | ? | — | 166 | 561 | 395 |
| uVar1 | (register, 0x4000, 4) | ? | — | 247 | 253 | 6 |
| groupId | (register, 0x4000, 4) | ? | — | 133 | 147 | 14 |
| pCVar4 | (unique, 0x48400, 8) | ? | — | 157 | 586 | 429 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 147 | 155 | 8 |
| pCVar4 | (register, 0x4048, 8) | ? | — | 586 | 793 | 207 |
| pCVar4 | (register, 0x4048, 8) | ? | — | 78 | 586 | 508 |
| animId | (unique, 0x49a00, 4) | ? | — | 125 | 675 | 550 |
| animId | (register, 0x40a8, 4) | ? | — | 133 | 675 | 542 |
| animId | (register, 0x40a8, 4) | ? | — | 675 | 676 | 1 |
| pPed | (register, 0x4008, 8) | ? | — | 204 | 783 | 579 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleCarCloseDoorFromInside * | 1 |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (register, 0x40a8, 4) | 0x70f1b4 | CALL@0x70f1c0, INT_ZEXT@0x70f1e0 |
| uVar3 | (register, 0x4040, 8) | 0x70f240 | PTRADD@0x70f248 |
| pCVar4 | (register, 0x4048, 8) | 0x70f240 | PTRSUB@0x70f240 |
| animId | (register, 0x40a8, 4) | 0x70f1f4 | CALL@0x70f200, CALL@0x70f21c |

### SSA Def-Use Graph

Nodes: 20 | Edges: 63

## Decompiler AST

Nodes: 293 | Edges: 292

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x70f0fc | — |
| block_1 | BlockNode | B1 | 0x70f130 | — |
| block_2 | BlockNode | B2 | 0x70f138 | — |
| block_3 | BlockNode | B3 | 0x70f15c | — |
| block_4 | BlockNode | B4 | 0x70f164 | — |
| block_5 | BlockNode | B5 | 0x70f11c | — |
| block_6 | BlockNode | B6 | 0x70f170 | — |
| block_7 | BlockNode | B7 | 0x70f1f0 | — |
| block_8 | BlockNode | B8 | 0x70f180 | — |
| block_9 | BlockNode | B9 | 0x70f1f4 | — |
| block_10 | BlockNode | B10 | 0x70f120 | — |
| block_11 | BlockNode | B11 | 0x70f190 | — |
| block_12 | BlockNode | B12 | 0x70f1b0 | — |
| block_13 | BlockNode | B13 | 0x70f1a0 | — |
| block_14 | BlockNode | B14 | 0x70f1b4 | — |
| block_15 | BlockNode | B15 | 0x70f11c | — |
| stmt_0 | StmtNode | load | 0x70f110 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x70f110 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x70f118 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x70f118 | 3 |
| expr_7 | ExprNode | None (ram, 0x70f130, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | return | 0x70f12c | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x70f12c | 5 |
| expr_11 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x70f12c | 6 |
| expr_13 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | return | 0x70f12c | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x70f12c | 8 |
| expr_17 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_18 | StmtNode | return | 0x70f12c | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_20 | StmtNode | load | 0x70f130 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x70f130 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x70f134 | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x70f134 | 13 |
| expr_27 | ExprNode | None (ram, 0x70f11c, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | load | 0x70f138 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x70f138 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x4a8, 8) | — | — |
| stmt_32 | StmtNode | load | 0x70f144 | 16 |
| expr_33 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x70f144 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x70f144 | 18 |
| expr_37 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0xde, 8) | — | — |
| stmt_38 | StmtNode | load | 0x70f154 | 19 |
| expr_39 | ExprNode | (unique, 0x100001e8, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x70f154 | 20 |
| expr_41 | ExprNode | (unique, 0x10000088, 8) (const, 0x0, 8), (const, 0xdb33e8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x70f154 | 21 |
| expr_43 | ExprNode | (unique, 0x10000198, 8) (unique, 0x10000088, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_44 | StmtNode | assignment | 0x70f154 | 22 |
| expr_45 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000198, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x70f154 | 23 |
| expr_47 | ExprNode | (unique, 0x4a100, 1) (unique, 0x100001e8, 4), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x70f158 | 24 |
| expr_49 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000054, 1), (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | branch | 0x70f158 | 25 |
| expr_51 | ExprNode | None (ram, 0x70f190, 1), (unique, 0x30c00, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x70f158 | 26 |
| expr_53 | ExprNode | (unique, 0x10000053, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x70f158 | 27 |
| expr_55 | ExprNode | (unique, 0x10000054, 1) (unique, 0x10000053, 1), (const, 0x1, 1) | — | — |
| stmt_56 | StmtNode | load | 0x70f15c | 28 |
| expr_57 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x70f15c | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x70f160 | 30 |
| expr_61 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x70f160 | 31 |
| expr_63 | ExprNode | None (ram, 0x70f240, 1), (unique, 0x31400, 1) | — | — |
| stmt_64 | StmtNode | load | 0x70f164 | 32 |
| expr_65 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x70f164 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x54c, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x70f168 | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x3f, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x70f16c | 35 |
| expr_71 | ExprNode | None (ram, 0x70f11c, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | load | 0x70f170 | 36 |
| expr_73 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x70f170 | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x70f174 | 38 |
| expr_77 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x70f17c | 39 |
| expr_79 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x3, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x70f17c | 40 |
| expr_81 | ExprNode | None (ram, 0x70f1f0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x70f188 | 41 |
| expr_83 | ExprNode | (unique, 0xb700, 8) (unique, 0x100001ec, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x70f188 | 42 |
| expr_85 | ExprNode | (unique, 0xdc00, 8) (unique, 0xb700, 8), (const, 0x4, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x70f188 | 43 |
| expr_87 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000060, 8), (unique, 0xdc00, 8), (const, 0x1... | — | — |
| stmt_88 | StmtNode | load | 0x70f188 | 44 |
| expr_89 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x100001f0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x70f188 | 45 |
| expr_91 | ExprNode | (unique, 0x10000060, 8) (const, 0x0, 8), (const, 0x85fc5c, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x70f188 | 46 |
| expr_93 | ExprNode | (unique, 0x100001ec, 4) (unique, 0x78c00, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x70f188 | 47 |
| expr_95 | ExprNode | (unique, 0x100001f0, 8) (unique, 0xe300, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x70f18c | 48 |
| expr_97 | ExprNode | None (ram, 0x70f1f4, 1) | — | — |
| stmt_98 | StmtNode | load | 0x70f190 | 49 |
| expr_99 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x70f190 | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x70f194 | 51 |
| expr_103 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x70f19c | 52 |
| expr_105 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x3, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x70f19c | 53 |
| expr_107 | ExprNode | None (ram, 0x70f1b0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x70f1a8 | 54 |
| expr_109 | ExprNode | (unique, 0xb700, 8) (unique, 0x10000204, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x70f1a8 | 55 |
| expr_111 | ExprNode | (unique, 0xdc00, 8) (unique, 0xb700, 8), (const, 0x4, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x70f1a8 | 56 |
| expr_113 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000068, 8), (unique, 0xdc00, 8), (const, 0x1... | — | — |
| stmt_114 | StmtNode | load | 0x70f1a8 | 57 |
| expr_115 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10000208, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x70f1a8 | 58 |
| expr_117 | ExprNode | (unique, 0x10000068, 8) (const, 0x0, 8), (const, 0x85fc5c, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x70f1a8 | 59 |
| expr_119 | ExprNode | (unique, 0x10000204, 4) (unique, 0x78c00, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x70f1a8 | 60 |
| expr_121 | ExprNode | (unique, 0x10000208, 8) (unique, 0xe300, 8) | — | — |
| stmt_122 | StmtNode | branch | 0x70f1ac | 61 |
| expr_123 | ExprNode | None (ram, 0x70f1b4, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x70f1b0 | 62 |
| expr_125 | ExprNode | (register, 0x40a8, 4) (const, 0x171, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x70f1b4 | 63 |
| expr_127 | ExprNode | (register, 0x40a8, 4) (unique, 0x49a00, 4), (register, 0x40a8, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x70f1b8 | 64 |
| expr_129 | ExprNode | (unique, 0x10000070, 8) (const, 0x0, 8), (const, 0xdb33e8, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x70f1b8 | 65 |
| expr_131 | ExprNode | (register, 0x4000, 8) (unique, 0x10000070, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_132 | StmtNode | call | 0x70f1c0 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 4) (ram, 0x32f8e0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_134 | StmtNode | load | 0x70f1c4 | 67 |
| expr_135 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x70f1c4 | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_138 | StmtNode | load | 0x70f1c8 | 69 |
| expr_139 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x70f1c8 | 70 |
| expr_141 | ExprNode | (register, 0x4010, 8) (unique, 0x10000210, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x70f1c8 | 71 |
| expr_143 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x70f1c8 | 72 |
| expr_145 | ExprNode | (unique, 0x10000210, 4) (unique, 0x48f00, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x70f1cc | 73 |
| expr_147 | ExprNode | (register, 0x4018, 8) (register, 0x4000, 4) | — | — |
| stmt_148 | StmtNode | load | 0x70f1d4 | 74 |
| expr_149 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100001c8, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x70f1d4 | 75 |
| expr_151 | ExprNode | (unique, 0x100000f8, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x70f1d4 | 76 |
| expr_153 | ExprNode | (unique, 0x100001a8, 8) (unique, 0x100000f8, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x70f1d4 | 77 |
| expr_155 | ExprNode | (unique, 0x100001b8, 8) (unique, 0x100001a8, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x70f1d4 | 78 |
| expr_157 | ExprNode | (unique, 0x100001c8, 8) (unique, 0x100001b8, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x70f1e0 | 79 |
| expr_159 | ExprNode | (register, 0x4020, 8) (register, 0x40a8, 4) | — | — |
| stmt_160 | StmtNode | load | 0x70f1e4 | 80 |
| expr_161 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x70f1e4 | 81 |
| expr_163 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x1d, 8), (const, 0x8, 8) | — | — |
| stmt_164 | StmtNode | call | 0x70f1e8 | 82 |
| expr_165 | ExprNode | None (register, 0x4048, 8), (const, 0x3f800000, 4), (register, 0x4040, 8), (r... | — | — |
| stmt_166 | StmtNode | branch | 0x70f1ec | 83 |
| expr_167 | ExprNode | None (ram, 0x70f11c, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x70f1f0 | 84 |
| expr_169 | ExprNode | (register, 0x40a8, 4) (const, 0x171, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x70f1f4 | 85 |
| expr_171 | ExprNode | (register, 0x40a8, 4) (unique, 0x49a00, 4), (register, 0x40a8, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x70f1f8 | 86 |
| expr_173 | ExprNode | (unique, 0x10000078, 8) (const, 0x0, 8), (const, 0xdb33e8, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x70f1f8 | 87 |
| expr_175 | ExprNode | (register, 0x4000, 8) (unique, 0x10000078, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_176 | StmtNode | call | 0x70f200 | 88 |
| expr_177 | ExprNode | (register, 0x4000, 4) (ram, 0x32f8e0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_178 | StmtNode | load | 0x70f204 | 89 |
| expr_179 | ExprNode | (unique, 0x100001f8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x70f204 | 90 |
| expr_181 | ExprNode | (unique, 0x10000108, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x70f204 | 91 |
| expr_183 | ExprNode | (unique, 0x10000118, 8) (unique, 0x10000108, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x70f204 | 92 |
| expr_185 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000118, 8), (const, 0x20, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x70f204 | 93 |
| expr_187 | ExprNode | (register, 0x4040, 8) (unique, 0x100001f8, 8) | — | — |
| stmt_188 | StmtNode | call | 0x70f21c | 94 |
| expr_189 | ExprNode | (register, 0x4000, 8) (ram, 0x327a90, 8), (register, 0x4040, 8), (register, 0... | — | — |
| stmt_190 | StmtNode | store | 0x70f220 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x70f220 | 96 |
| expr_193 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_194 | StmtNode | call | 0x70f230 | 97 |
| expr_195 | ExprNode | None (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000058, 8), (reg... | — | — |
| stmt_196 | StmtNode | assignment | 0x70f230 | 98 |
| expr_197 | ExprNode | (unique, 0x10000058, 8) (const, 0x0, 8), (const, 0x70f344, 8) | — | — |
| stmt_198 | StmtNode | load | 0x70f234 | 99 |
| expr_199 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_200 | StmtNode | load | 0x70f234 | 100 |
| expr_201 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x70f234 | 101 |
| expr_203 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x70f234 | 102 |
| expr_205 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_206 | StmtNode | load | 0x70f238 | 103 |
| expr_207 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x70f238 | 104 |
| expr_209 | ExprNode | (unique, 0xc200, 8) (unique, 0x48700, 8), (const, 0x4a8, 8) | — | — |
| stmt_210 | StmtNode | load | 0x70f23c | 105 |
| expr_211 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x70f23c | 106 |
| expr_213 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x70f23c | 107 |
| expr_215 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0xde, 8) | — | — |
| stmt_216 | StmtNode | load | 0x70f240 | 108 |
| expr_217 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x70f240 | 109 |
| expr_219 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x70f240 | 110 |
| expr_221 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x48400, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x70f240 | 111 |
| expr_223 | ExprNode | (unique, 0xbe00, 8) (register, 0x4048, 8), (const, 0x44, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x70f248 | 112 |
| expr_225 | ExprNode | (unique, 0x10000080, 8) (const, 0x0, 8), (const, 0xdb33e8, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x70f248 | 113 |
| expr_227 | ExprNode | (register, 0x4000, 8) (unique, 0x10000080, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_228 | StmtNode | call | 0x70f24c | 114 |
| expr_229 | ExprNode | (register, 0x4000, 4) (ram, 0x32f8e0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_230 | StmtNode | assignment | 0x70f24c | 115 |
| expr_231 | ExprNode | (register, 0x4008, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_232 | StmtNode | load | 0x70f250 | 116 |
| expr_233 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_234 | StmtNode | load | 0x70f250 | 117 |
| expr_235 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x70f250 | 118 |
| expr_237 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x70f250 | 119 |
| expr_239 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_240 | StmtNode | load | 0x70f254 | 120 |
| expr_241 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x70f254 | 121 |
| expr_243 | ExprNode | (register, 0x4010, 8) (unique, 0x10000200, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x70f254 | 122 |
| expr_245 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x70f254 | 123 |
| expr_247 | ExprNode | (unique, 0x10000200, 4) (unique, 0x48f00, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x70f258 | 124 |
| expr_249 | ExprNode | (register, 0x4018, 8) (register, 0x4000, 4) | — | — |
| stmt_250 | StmtNode | load | 0x70f260 | 125 |
| expr_251 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x100001d0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x70f260 | 126 |
| expr_253 | ExprNode | (unique, 0x10000180, 8) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x70f260 | 127 |
| expr_255 | ExprNode | (unique, 0x100001b0, 8) (unique, 0x10000180, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x70f260 | 128 |
| expr_257 | ExprNode | (unique, 0x100001c0, 8) (unique, 0x100001b0, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x70f260 | 129 |
| expr_259 | ExprNode | (unique, 0x100001d0, 8) (unique, 0x100001c0, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | load | 0x70f264 | 130 |
| expr_261 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x70f264 | 131 |
| expr_263 | ExprNode | (register, 0x4020, 8) (unique, 0x4bb00, 2) | — | — |
| stmt_264 | StmtNode | assignment | 0x70f264 | 132 |
| expr_265 | ExprNode | (unique, 0xbe00, 8) (unique, 0x48400, 8), (const, 0x44, 8) | — | — |
| stmt_266 | StmtNode | load | 0x70f268 | 133 |
| expr_267 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x70f268 | 134 |
| expr_269 | ExprNode | (unique, 0xc000, 8) (unique, 0x48400, 8), (const, 0x38, 8) | — | — |
| stmt_270 | StmtNode | load | 0x70f270 | 135 |
| expr_271 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x70f270 | 136 |
| expr_273 | ExprNode | (unique, 0xc200, 8) (register, 0x4050, 8), (const, 0x1d, 8), (const, 0x8, 8) | — | — |
| stmt_274 | StmtNode | call | 0x70f274 | 137 |
| expr_275 | ExprNode | None (register, 0x4050, 8), (register, 0x5000, 4), (unique, 0x48700, 8), (reg... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x70f110 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x70f110 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x70f118 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 3 | 0x70f118 | if ((unique, 0x31500, 1)) goto (ram, 0x70f130, 1) |  | (ram, 0x70f130, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x70f12c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 5 | 0x70f12c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 6 | 0x70f12c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 7 | 0x70f12c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 8 | 0x70f12c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 9 | 0x70f12c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 10 | 0x70f130 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x70f130 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 12 | 0x70f134 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 13 | 0x70f134 | if ((unique, 0x31600, 1)) goto (ram, 0x70f11c, 1) |  | (ram, 0x70f11c, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x70f138 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x70f138 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x4a8, 8) | inferred |
| 16 | 0x70f144 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 17 | 0x70f144 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 18 | 0x70f144 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0xde, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0xde, 8) | inferred |
| 19 | 0x70f154 | (unique, 0x100001e8, 4) = *((const, 0x1b1, 4)) | (unique, 0x100001e8, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 20 | 0x70f154 | (unique, 0x10000088, 8) = ptrsub((const, 0x0, 8), (const, 0xdb33e8, 8)) | (unique, 0x10000088, 8) | (const, 0x0, 8), (const, 0xdb33e8, 8) | inferred |
| 21 | 0x70f154 | (unique, 0x10000198, 8) = ptradd((unique, 0x10000088, 8), (register, 0x4040, 8), (const, 0x94, 8)) | (unique, 0x10000198, 8) | (unique, 0x10000088, 8), (register, 0x4040, 8), (const, 0x94, 8) | inferred |
| 22 | 0x70f154 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000198, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000198, 8), (const, 0x8, 8) | inferred |
| 23 | 0x70f154 | (unique, 0x4a100, 1) = subpiece((unique, 0x100001e8, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100001e8, 4), (const, 0x0, 4) | inferred |
| 24 | 0x70f158 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000054, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000054, 1), (const, 0x0, 1) | inferred |
| 25 | 0x70f158 | if ((unique, 0x30c00, 1)) goto (ram, 0x70f190, 1) |  | (ram, 0x70f190, 1), (unique, 0x30c00, 1) | inferred |
| 26 | 0x70f158 | (unique, 0x10000053, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x10000053, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 27 | 0x70f158 | (unique, 0x10000054, 1) = int_and((unique, 0x10000053, 1), (const, 0x1, 1)) | (unique, 0x10000054, 1) | (unique, 0x10000053, 1), (const, 0x1, 1) | inferred |
| 28 | 0x70f15c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x70f15c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 30 | 0x70f160 | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 31 | 0x70f160 | if ((unique, 0x31400, 1)) goto (ram, 0x70f240, 1) |  | (ram, 0x70f240, 1), (unique, 0x31400, 1) | inferred |
| 32 | 0x70f164 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 33 | 0x70f164 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x54c, 8) | inferred |
| 34 | 0x70f168 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x3f, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x3f, 4) | inferred |
| 35 | 0x70f16c | if ((register, 0x108, 1)) goto (ram, 0x70f11c, 1) |  | (ram, 0x70f11c, 1), (register, 0x108, 1) | inferred |
| 36 | 0x70f170 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 37 | 0x70f170 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 38 | 0x70f174 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x8, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | exact |
| 39 | 0x70f17c | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x3, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x3, 4) | inferred |
| 40 | 0x70f17c | if ((unique, 0x1d00, 1)) goto (ram, 0x70f1f0, 1) |  | (ram, 0x70f1f0, 1), (unique, 0x1d00, 1) | inferred |
| 41 | 0x70f188 | (unique, 0xb700, 8) = int_sext((unique, 0x100001ec, 4)) | (unique, 0xb700, 8) | (unique, 0x100001ec, 4) | inferred |
| 42 | 0x70f188 | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 43 | 0x70f188 | (unique, 0xe300, 8) = ptradd((unique, 0x10000060, 8), (unique, 0xdc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000060, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | inferred |
| 44 | 0x70f188 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x100001f0, 8) | exact |
| 45 | 0x70f188 | (unique, 0x10000060, 8) = ptrsub((const, 0x0, 8), (const, 0x85fc5c, 8)) | (unique, 0x10000060, 8) | (const, 0x0, 8), (const, 0x85fc5c, 8) | inferred |
| 46 | 0x70f188 | (unique, 0x100001ec, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x100001ec, 4) | (unique, 0x78c00, 4) | inferred |
| 47 | 0x70f188 | (unique, 0x100001f0, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100001f0, 8) | (unique, 0xe300, 8) | inferred |
| 48 | 0x70f18c | branch((ram, 0x70f1f4, 1)) |  | (ram, 0x70f1f4, 1) | inferred |
| 49 | 0x70f190 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 50 | 0x70f190 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 51 | 0x70f194 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x8, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | exact |
| 52 | 0x70f19c | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x3, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x3, 4) | inferred |
| 53 | 0x70f19c | if ((unique, 0x1d00, 1)) goto (ram, 0x70f1b0, 1) |  | (ram, 0x70f1b0, 1), (unique, 0x1d00, 1) | inferred |
| 54 | 0x70f1a8 | (unique, 0xb700, 8) = int_sext((unique, 0x10000204, 4)) | (unique, 0xb700, 8) | (unique, 0x10000204, 4) | inferred |
| 55 | 0x70f1a8 | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 56 | 0x70f1a8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000068, 8), (unique, 0xdc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000068, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | inferred |
| 57 | 0x70f1a8 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000208, 8) | exact |
| 58 | 0x70f1a8 | (unique, 0x10000068, 8) = ptrsub((const, 0x0, 8), (const, 0x85fc5c, 8)) | (unique, 0x10000068, 8) | (const, 0x0, 8), (const, 0x85fc5c, 8) | inferred |
| 59 | 0x70f1a8 | (unique, 0x10000204, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x10000204, 4) | (unique, 0x78c00, 4) | inferred |
| 60 | 0x70f1a8 | (unique, 0x10000208, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000208, 8) | (unique, 0xe300, 8) | inferred |
| 61 | 0x70f1ac | branch((ram, 0x70f1b4, 1)) |  | (ram, 0x70f1b4, 1) | inferred |
| 62 | 0x70f1b0 | (register, 0x40a8, 4) = copy((const, 0x171, 4)) | (register, 0x40a8, 4) | (const, 0x171, 4) | inferred |
| 63 | 0x70f1b4 | (register, 0x40a8, 4) = phi((unique, 0x49a00, 4), (register, 0x40a8, 4)) | (register, 0x40a8, 4) | (unique, 0x49a00, 4), (register, 0x40a8, 4) | inferred |
| 64 | 0x70f1b8 | (unique, 0x10000070, 8) = ptrsub((const, 0x0, 8), (const, 0xdb33e8, 8)) | (unique, 0x10000070, 8) | (const, 0x0, 8), (const, 0xdb33e8, 8) | inferred |
| 65 | 0x70f1b8 | (register, 0x4000, 8) = ptradd((unique, 0x10000070, 8), (register, 0x4040, 8), (const, 0x94, 8)) | (register, 0x4000, 8) | (unique, 0x10000070, 8), (register, 0x4040, 8), (const, 0x94, 8) | inferred |
| 66 | 0x70f1c0 | (register, 0x4000, 4) = (ram, 0x32f8e0, 8)((register, 0x4000, 8), (register, 0x40a8, 4)) | (register, 0x4000, 4) | (ram, 0x32f8e0, 8), (register, 0x4000, 8), (register, 0x40a8, 4) | inferred |
| 67 | 0x70f1c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 68 | 0x70f1c4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 69 | 0x70f1c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 70 | 0x70f1c8 | (register, 0x4010, 8) = int_zext((unique, 0x10000210, 4)) | (register, 0x4010, 8) | (unique, 0x10000210, 4) | inferred |
| 71 | 0x70f1c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 72 | 0x70f1c8 | (unique, 0x10000210, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000210, 4) | (unique, 0x48f00, 4) | inferred |
| 73 | 0x70f1cc | (register, 0x4018, 8) = int_zext((register, 0x4000, 4)) | (register, 0x4018, 8) | (register, 0x4000, 4) | inferred |
| 74 | 0x70f1d4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100001c8, 8) | exact |
| 75 | 0x70f1d4 | (unique, 0x100000f8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000f8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 76 | 0x70f1d4 | (unique, 0x100001a8, 8) = ptrsub((unique, 0x100000f8, 8), (const, 0x0, 8)) | (unique, 0x100001a8, 8) | (unique, 0x100000f8, 8), (const, 0x0, 8) | inferred |
| 77 | 0x70f1d4 | (unique, 0x100001b8, 8) = ptrsub((unique, 0x100001a8, 8), (const, 0x0, 8)) | (unique, 0x100001b8, 8) | (unique, 0x100001a8, 8), (const, 0x0, 8) | inferred |
| 78 | 0x70f1d4 | (unique, 0x100001c8, 8) = ptrsub((unique, 0x100001b8, 8), (const, 0x0, 8)) | (unique, 0x100001c8, 8) | (unique, 0x100001b8, 8), (const, 0x0, 8) | inferred |
| 79 | 0x70f1e0 | (register, 0x4020, 8) = int_zext((register, 0x40a8, 4)) | (register, 0x4020, 8) | (register, 0x40a8, 4) | inferred |
| 80 | 0x70f1e4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 81 | 0x70f1e4 | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0x1d, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x1d, 8), (const, 0x8, 8) | inferred |
| 82 | 0x70f1e8 | (register, 0x4048, 8)((const, 0x3f800000, 4), (register, 0x4040, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 8)) |  | (register, 0x4048, 8), (const, 0x3f800000, 4), (register, 0x4040, 8... | inferred |
| 83 | 0x70f1ec | branch((ram, 0x70f11c, 1)) |  | (ram, 0x70f11c, 1) | inferred |
| 84 | 0x70f1f0 | (register, 0x40a8, 4) = copy((const, 0x171, 4)) | (register, 0x40a8, 4) | (const, 0x171, 4) | inferred |
| 85 | 0x70f1f4 | (register, 0x40a8, 4) = phi((unique, 0x49a00, 4), (register, 0x40a8, 4)) | (register, 0x40a8, 4) | (unique, 0x49a00, 4), (register, 0x40a8, 4) | inferred |
| 86 | 0x70f1f8 | (unique, 0x10000078, 8) = ptrsub((const, 0x0, 8), (const, 0xdb33e8, 8)) | (unique, 0x10000078, 8) | (const, 0x0, 8), (const, 0xdb33e8, 8) | inferred |
| 87 | 0x70f1f8 | (register, 0x4000, 8) = ptradd((unique, 0x10000078, 8), (register, 0x4040, 8), (const, 0x94, 8)) | (register, 0x4000, 8) | (unique, 0x10000078, 8), (register, 0x4040, 8), (const, 0x94, 8) | inferred |
| 88 | 0x70f200 | (register, 0x4000, 4) = (ram, 0x32f8e0, 8)((register, 0x4000, 8), (register, 0x40a8, 4)) | (register, 0x4000, 4) | (ram, 0x32f8e0, 8), (register, 0x4000, 8), (register, 0x40a8, 4) | inferred |
| 89 | 0x70f204 | (unique, 0x100001f8, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001f8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 90 | 0x70f204 | (unique, 0x10000108, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000108, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 91 | 0x70f204 | (unique, 0x10000118, 8) = ptrsub((unique, 0x10000108, 8), (const, 0x0, 8)) | (unique, 0x10000118, 8) | (unique, 0x10000108, 8), (const, 0x0, 8) | inferred |
| 92 | 0x70f204 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000118, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000118, 8), (const, 0x20, 8) | inferred |
| 93 | 0x70f204 | (register, 0x4040, 8) = cast((unique, 0x100001f8, 8)) | (register, 0x4040, 8) | (unique, 0x100001f8, 8) | inferred |
| 94 | 0x70f21c | (register, 0x4000, 8) = (ram, 0x327a90, 8)((register, 0x4040, 8), (register, 0x4000, 4), (register, 0x40a8, 4), (const, 0x447a0000, 4)) | (register, 0x4000, 8) | (ram, 0x327a90, 8), (register, 0x4040, 8), (register, 0x4000, 4), (... | inferred |
| 95 | 0x70f220 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 96 | 0x70f220 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 97 | 0x70f230 | (ram, 0x31b550, 8)((register, 0x4000, 8), (unique, 0x10000058, 8), (register, 0x4000, 8)) |  | (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000058, 8),... | inferred |
| 98 | 0x70f230 | (unique, 0x10000058, 8) = ptrsub((const, 0x0, 8), (const, 0x70f344, 8)) | (unique, 0x10000058, 8) | (const, 0x0, 8), (const, 0x70f344, 8) | inferred |
| 99 | 0x70f234 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 100 | 0x70f234 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 101 | 0x70f234 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 102 | 0x70f234 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 103 | 0x70f238 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 104 | 0x70f238 | (unique, 0xc200, 8) = ptrsub((unique, 0x48700, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (unique, 0x48700, 8), (const, 0x4a8, 8) | inferred |
| 105 | 0x70f23c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 106 | 0x70f23c | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 107 | 0x70f23c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0xde, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0xde, 8) | inferred |
| 108 | 0x70f240 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 109 | 0x70f240 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 110 | 0x70f240 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x48400, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x48400, 8) | inferred |
| 111 | 0x70f240 | (unique, 0xbe00, 8) = ptrsub((register, 0x4048, 8), (const, 0x44, 8)) | (unique, 0xbe00, 8) | (register, 0x4048, 8), (const, 0x44, 8) | inferred |
| 112 | 0x70f248 | (unique, 0x10000080, 8) = ptrsub((const, 0x0, 8), (const, 0xdb33e8, 8)) | (unique, 0x10000080, 8) | (const, 0x0, 8), (const, 0xdb33e8, 8) | inferred |
| 113 | 0x70f248 | (register, 0x4000, 8) = ptradd((unique, 0x10000080, 8), (register, 0x4040, 8), (const, 0x94, 8)) | (register, 0x4000, 8) | (unique, 0x10000080, 8), (register, 0x4040, 8), (const, 0x94, 8) | inferred |
| 114 | 0x70f24c | (register, 0x4000, 4) = (ram, 0x32f8e0, 8)((register, 0x4000, 8), (register, 0x4008, 4)) | (register, 0x4000, 4) | (ram, 0x32f8e0, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 115 | 0x70f24c | (register, 0x4008, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4008, 4) | (unique, 0x4bb00, 2) | inferred |
| 116 | 0x70f250 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 117 | 0x70f250 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 118 | 0x70f250 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 119 | 0x70f250 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 120 | 0x70f254 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 121 | 0x70f254 | (register, 0x4010, 8) = int_zext((unique, 0x10000200, 4)) | (register, 0x4010, 8) | (unique, 0x10000200, 4) | inferred |
| 122 | 0x70f254 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 123 | 0x70f254 | (unique, 0x10000200, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000200, 4) | (unique, 0x48f00, 4) | inferred |
| 124 | 0x70f258 | (register, 0x4018, 8) = int_zext((register, 0x4000, 4)) | (register, 0x4018, 8) | (register, 0x4000, 4) | inferred |
| 125 | 0x70f260 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x100001d0, 8) | exact |
| 126 | 0x70f260 | (unique, 0x10000180, 8) = ptrsub((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x10000180, 8) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 127 | 0x70f260 | (unique, 0x100001b0, 8) = ptrsub((unique, 0x10000180, 8), (const, 0x0, 8)) | (unique, 0x100001b0, 8) | (unique, 0x10000180, 8), (const, 0x0, 8) | inferred |
| 128 | 0x70f260 | (unique, 0x100001c0, 8) = ptrsub((unique, 0x100001b0, 8), (const, 0x0, 8)) | (unique, 0x100001c0, 8) | (unique, 0x100001b0, 8), (const, 0x0, 8) | inferred |
| 129 | 0x70f260 | (unique, 0x100001d0, 8) = ptrsub((unique, 0x100001c0, 8), (const, 0x0, 8)) | (unique, 0x100001d0, 8) | (unique, 0x100001c0, 8), (const, 0x0, 8) | inferred |
| 130 | 0x70f264 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 131 | 0x70f264 | (register, 0x4020, 8) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4020, 8) | (unique, 0x4bb00, 2) | inferred |
| 132 | 0x70f264 | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x44, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x44, 8) | inferred |
| 133 | 0x70f268 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 134 | 0x70f268 | (unique, 0xc000, 8) = ptrsub((unique, 0x48400, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (unique, 0x48400, 8), (const, 0x38, 8) | inferred |
| 135 | 0x70f270 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 136 | 0x70f270 | (unique, 0xc200, 8) = ptradd((register, 0x4050, 8), (const, 0x1d, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4050, 8), (const, 0x1d, 8), (const, 0x8, 8) | inferred |
| 137 | 0x70f274 | (register, 0x4050, 8)((register, 0x5000, 4), (unique, 0x48700, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 8)) |  | (register, 0x4050, 8), (register, 0x5000, 4), (unique, 0x48700, 8),... | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x70f0fc\n0x70f118"]
    BB1["Block 1\n0x70f130\n0x70f134"]
    BB2["Block 2\n0x70f138\n0x70f158"]
    BB3["Block 3\n0x70f15c\n0x70f160"]
    BB4["Block 4\n0x70f164\n0x70f16c"]
    BB5["Block 5\n0x70f11c\n0x70f12c"]
    BB6["Block 6\n0x70f170\n0x70f17c"]
    BB7["Block 7\n0x70f1f0\n0x70f1f0"]
    BB8["Block 8\n0x70f180\n0x70f18c"]
    BB9["Block 9\n0x70f1f4\n0x70f23c"]
    BB10["Block 10\n0x70f120\n0x70f27c"]
    BB11["Block 11\n0x70f190\n0x70f19c"]
    BB12["Block 12\n0x70f1b0\n0x70f1b0"]
    BB13["Block 13\n0x70f1a0\n0x70f1ac"]
    BB14["Block 14\n0x70f1b4\n0x70f1ec"]
    BB15["Block 15\n0x70f11c\n0x70f12c"]
    BB0 -->|"branch false"| BB15
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB15
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB11
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB15
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x70f0fc | 0x70f118 | 0 | 2 |
| 1 | 0x70f130 | 0x70f134 | 1 | 2 |
| 2 | 0x70f138 | 0x70f158 | 1 | 2 |
| 3 | 0x70f15c | 0x70f160 | 1 | 2 |
| 4 | 0x70f164 | 0x70f16c | 1 | 2 |
| 5 | 0x70f11c | 0x70f12c | 1 | 0 |
| 6 | 0x70f170 | 0x70f17c | 1 | 2 |
| 7 | 0x70f1f0 | 0x70f1f0 | 1 | 1 |
| 8 | 0x70f180 | 0x70f18c | 1 | 1 |
| 9 | 0x70f1f4 | 0x70f23c | 2 | 1 |
| 10 | 0x70f120 | 0x70f27c | 2 | 0 |
| 11 | 0x70f190 | 0x70f19c | 1 | 2 |
| 12 | 0x70f1b0 | 0x70f1b0 | 1 | 1 |
| 13 | 0x70f1a0 | 0x70f1ac | 1 | 1 |
| 14 | 0x70f1b4 | 0x70f1ec | 2 | 1 |
| 15 | 0x70f11c | 0x70f12c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x70f0fc\n0x70f11b"]
    BB1["Block 1\n0x70f11c\n0x70f11f"]
    BB2["Block 2\n0x70f120\n0x70f12f"]
    BB3["Block 3\n0x70f130\n0x70f137"]
    BB4["Block 4\n0x70f138\n0x70f15b"]
    BB5["Block 5\n0x70f15c\n0x70f163"]
    BB6["Block 6\n0x70f164\n0x70f16f"]
    BB7["Block 7\n0x70f170\n0x70f17f"]
    BB8["Block 8\n0x70f180\n0x70f18f"]
    BB9["Block 9\n0x70f190\n0x70f19f"]
    BB10["Block 10\n0x70f1a0\n0x70f1af"]
    BB11["Block 11\n0x70f1b0\n0x70f1b3"]
    BB12["Block 12\n0x70f1b4\n0x70f1ef"]
    BB13["Block 13\n0x70f1f0\n0x70f1f3"]
    BB14["Block 14\n0x70f1f4\n0x70f23f"]
    BB15["Block 15\n0x70f240\n0x70f27f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB3 -->|"CONDITIONAL JUMP"| BB1
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB15
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB1
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB13
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB14
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB1
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x70f0fc | 0x70f11b | 8 |
| 1 | 0x70f11c | 0x70f11f | 1 |
| 2 | 0x70f120 | 0x70f12f | 4 |
| 3 | 0x70f130 | 0x70f137 | 2 |
| 4 | 0x70f138 | 0x70f15b | 9 |
| 5 | 0x70f15c | 0x70f163 | 2 |
| 6 | 0x70f164 | 0x70f16f | 3 |
| 7 | 0x70f170 | 0x70f17f | 4 |
| 8 | 0x70f180 | 0x70f18f | 4 |
| 9 | 0x70f190 | 0x70f19f | 4 |
| 10 | 0x70f1a0 | 0x70f1af | 4 |
| 11 | 0x70f1b0 | 0x70f1b3 | 1 |
| 12 | 0x70f1b4 | 0x70f1ef | 15 |
| 13 | 0x70f1f0 | 0x70f1f3 | 1 |
| 14 | 0x70f1f4 | 0x70f23f | 19 |
| 15 | 0x70f240 | 0x70f27f | 16 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 6 | 9 |
| 3 | 10 |
| 2 | 11 |
| 11 | 12 |
| 11 | 13 |
| 11 | 14 |
| 0 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleCarCloseDoorFromInside * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x32f8e0, 8) |
| call_arg | callee: (register, 0x4048, 8) |
| call_arg | callee: (ram, 0x32f8e0, 8) |
| call_arg | callee: (ram, 0x327a90, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31b550, 8) |
| call_arg | callee: (ram, 0x32f8e0, 8) |
| call_arg | callee: (register, 0x4050, 8) |

## Call Graph

```mermaid
flowchart LR
    ProcessPed["ProcessPed"]
    GetGroup_callee["GetGroup"]
    ProcessPed -->|"call"| GetGroup_callee
    None_callee[""]
    ProcessPed --->|"indirect"| None_callee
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
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetGroup` | `CVehicleAnimGroup` | `0x32f8e0` | `0x70f1c0` | No | Yes | GetGroup |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x70f1e8` | Yes | No |  |
| `GetGroup` | `CVehicleAnimGroup` | `0x32f8e0` | `0x70f200` | No | Yes | GetGroup |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x70f21c` | No | Yes | BlendAnimation |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x70f230` | No | Yes | SetFinishCallback |
| `GetGroup` | `CVehicleAnimGroup` | `0x32f8e0` | `0x70f24c` | No | Yes | GetGroup |
| `(register, 0x4050, 8)` | `—` | `(register, 0x4050, 8)` | `0x70f274` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880fd0` | — | — | INDIRECTION | No | Yes |
| `0x8f3a30` | — | — | DATA | No | Yes |
| `0x936e80` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleCarCloseDoorFromInside::ProcessPed | CTaskSimpleCarCloseDoorFromInside | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleCarCloseDoorFromInside`

```mermaid
classDiagram
    class CTaskSimpleCarCloseDoorFromInside {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        CAnimBlendAssociation * m_pAnim
        CVehicle * m_pTargetVehicle
        int m_iTargetDoor
        CTaskSimpleCarCloseDoorFromInside()
        CTaskSimpleCarCloseDoorFromInside()
        virtual ~CTaskSimpleCarCloseDoorFromInside()
        virtual ~CTaskSimpleCarCloseDoorFromInside()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936e28`
