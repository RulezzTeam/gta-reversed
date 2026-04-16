# Function: `ProcessPed`

> **Qualified Name:** `CTaskSimpleCarFallOut::ProcessPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x714fc4` |
| **Signature** | `bool ProcessPed(CTaskSimpleCarFallOut * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleCarFallOut` |
| **Class** | `CTaskSimpleCarFallOut` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 73 |
| **Body Range** | `0x714fc4` .. `0x7150e7` |

## Function Metadata

**Comment:**

TaskCarAccessories.cpp:5642
DWARF DIE: f2c408
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ProcessPed(CTaskSimpleCarFallOut * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x714fc4
 * Qualified namespace: CTaskSimpleCarFallOut
 * Class / struct (namespace): CTaskSimpleCarFallOut
 * Signature: bool ProcessPed(CTaskSimpleCarFallOut * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetGroup @ 0x32f8e0 | CVehicleAnimGroup
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * CALLEE: RemoveCarSitAnim @ 0x323260 | CCarEnterExit
 * CALLEE: BlendAnimation @ 0x327a90 | CAnimManager
 * CALLEE: SetFinishCallback @ 0x31b550 | CAnimBlendAssociation
 * TYPE: CPed * | CPed
 * TYPE: bool | bool
 * TYPE: CTaskSimpleCarFallOut * | CTaskSimpleCarFallOut
 * TYPE: AssocGroupId | AssocGroupId
 * TYPE: uint | uint
 * TYPE: AnimationId | AnimationId
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.cpp:5642
   DWARF DIE: f2c408
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ProcessPed(CTaskSimpleCarFallOut * this, CPed * pPed) */

bool __thiscall CTaskSimpleCarFallOut::ProcessPed(CTaskSimpleCarFallOut *this,CPed *pPed)

{
  bool bVar1;
  uint uVar2;
  AssocGroupId groupId;
  CAnimBlendAssociation *this_00;
  AnimationId animId;
  uint index;
  
                    /* Unresolved local var: int animId@[???]
                       Unresolved local var: int animGroupId@[???] */
  if ((this->m_pTargetVehicle == (CVehicle *)0x0) || (this->m_bIsFinished != false)) {
LAB_00714fec:
    bVar1 = true;
  }
  else {
    if (this->m_pAnim == (CAnimBlendAssociation *)0x0) {
                    /* Begin: inline void StartAnim(CTaskSimpleCarFallOut * this, CPed * pPed)
                       Unresolved local var: int animID@[???]
                       Unresolved local var: int animGroup@[???] */
      CCarEnterExit::RemoveCarSitAnim(pPed);
                    /* Begin: inline void ComputeAnimID(CTaskSimpleCarFallOut * this, int *
                       animGroup, int * animID) */
                    /* Begin: inline int GetAnimGroup(int groupIndex, int animIndex) */
      animId = ANIM_VEH_FALL_OUT_LHS;
      if ((this->m_iTargetDoor & 0xfffffffeU) != 10) {
        animId = ANIM_VEH_FALL_OUT_RHS;
      }
      groupId = CVehicleAnimGroup::GetGroup
                          (CVehicleAnimGroupData::m_vehicleAnimGroups +
                           this->m_pTargetVehicle->pHandling->AnimGroup,animId);
      this_00 = CAnimManager::BlendAnimation
                          ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,groupId,
                           animId,1000.0);
      this->m_pAnim = this_00;
      CAnimBlendAssociation::SetFinishCallback(this_00,FinishAnimFallOutCB,this);
    }
    else {
      if (((pPed->m_nPedFlags).field_0x1 & 1) == 0) goto LAB_00714fec;
                    /* Begin: inline void ComputeAnimID(CTaskSimpleCarFallOut * this, int *
                       animGroup, int * animID) */
      index = 0x183;
      if ((this->m_iTargetDoor & 0xfffffffeU) != 10) {
        index = 0x184;
      }
                    /* Begin: inline int GetAnimGroup(int groupIndex, int animIndex) */
      uVar2 = CVehicleAnimGroup::GetGroup
                        (CVehicleAnimGroupData::m_vehicleAnimGroups +
                         this->m_pTargetVehicle->pHandling->AnimGroup,index);
      (*(this->m_pTargetVehicle->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable
        [0x1d])(this->m_pAnim->m_fCurrentTime,this->m_pTargetVehicle,pPed,
                (ulong)(uint)this->m_iTargetDoor,(ulong)uVar2,(ulong)index);
    }
    bVar1 = false;
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x714fd8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x714fd8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x714fe0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x714fe0` | **CBRANCH** | `` | `(ram, 0x714fec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x714fe4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x714fe4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x714fe8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 7 | `0x714fe8` | **CBRANCH** | `` | `(ram, 0x715000, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x714fec` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 9 | `0x714ff0` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x714ffc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 11 | `0x714ffc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 12 | `0x715000` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x715000` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x715004` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 15 | `0x715004` | **CBRANCH** | `` | `(ram, 0x715070, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x715008` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 17 | `0x715008` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x715008` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000007a, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x71500c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000046, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 20 | `0x71500c` | **CBRANCH** | `` | `(ram, 0x714fec, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 21 | `0x71500c` | **INT_AND** | `(unique, 0x10000046, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 22 | `0x715010` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 23 | `0x715010` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x715014` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x715014` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x71501c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| 27 | `0x715020` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0xa, 4)` | Integer inequality comparison (!=) |
| 28 | `0x715024` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x715024` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x184, 4)` | Direct copy/assignment of a value |
| 30 | `0x715024` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x4050, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x715024` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x183, 4)` | Direct copy/assignment of a value |
| 32 | `0x71502c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 33 | `0x71502c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 34 | `0x71502c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0xde, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x71503c` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(const, 0x0, 8), (const, 0xdb33e8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x71503c` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x10000052, 8), (register, 0x4040, 8), (const, 0x94, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x715040` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f8e0, 8), (register, 0x4000, 8), (unique, 0x34700, 4)` | Direct function call |
| 38 | `0x715044` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 39 | `0x715044` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 40 | `0x715044` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x715044` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x715048` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 43 | `0x715048` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x1000015a, 4)` | Zero-extend integer to a larger bit-width |
| 44 | `0x715048` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x715048` | **CAST** | `(unique, 0x1000015a, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 46 | `0x71504c` | **INT_ZEXT** | `(register, 0x4018, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 47 | `0x715054` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000142, 8)` | Load value from memory address |
| 48 | `0x715054` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x715054` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(unique, 0x100000c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x715054` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(unique, 0x1000011a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x715054` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(unique, 0x10000132, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x715058` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 53 | `0x715058` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x48400, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x715060` | **INT_ZEXT** | `(register, 0x4020, 8)` | `(unique, 0x34700, 4)` | Zero-extend integer to a larger bit-width |
| 55 | `0x715064` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 56 | `0x715064` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x1d, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x715068` | **CALLIND** | `` | `(register, 0x4048, 8), (register, 0x5000, 4), (unique, 0x48700, 8), (...` | Indirect (virtual/computed) function call |
| 58 | `0x71506c` | **BRANCH** | `` | `(ram, 0x7150e0, 1)` | Unconditional jump to target address |
| 59 | `0x715074` | **CALL** | `` | `(ram, 0x323260, 8), (register, 0x4008, 8)` | Direct function call |
| 60 | `0x715078` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 61 | `0x715078` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x71507c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 63 | `0x71507c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x715084` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 65 | `0x715084` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x715088` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| 67 | `0x71508c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0xa, 4)` | Integer inequality comparison (!=) |
| 68 | `0x715094` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 69 | `0x715094` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 70 | `0x715094` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0xde, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x71509c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 72 | `0x71509c` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x184, 4)` | Direct copy/assignment of a value |
| 73 | `0x71509c` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x4048, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x71509c` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x183, 4)` | Direct copy/assignment of a value |
| 75 | `0x7150a8` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(const, 0x0, 8), (const, 0xdb33e8, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x7150a8` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x1000005a, 8), (register, 0x4040, 8), (const, 0x94, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x7150ac` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f8e0, 8), (register, 0x4000, 8), (unique, 0x34700, 4)` | Direct function call |
| 78 | `0x7150b0` | **LOAD** | `(unique, 0x10000152, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 79 | `0x7150b0` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x7150b0` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(unique, 0x100000fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x7150b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000122, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x7150b0` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000152, 8)` | Type cast without changing bit representation |
| 83 | `0x7150c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4040, 8), (register, 0x4000, 4), (un...` | Direct function call |
| 84 | `0x7150cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 85 | `0x7150cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x7150dc` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x1000004a, 8), (...` | Direct function call |
| 87 | `0x7150dc` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(const, 0x0, 8), (const, 0x7151c8, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x7150e0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 89 | `0x7150e4` | **BRANCH** | `` | `(ram, 0x714ff0, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 124 | 562 | 438 |
| bVar1 | (register, 0x4000, 1) | ? | — | 335 | 479 | 144 |
| bVar1 | (register, 0x4000, 1) | ? | — | 477 | 479 | 2 |
| bVar1 | (register, 0x4000, 1) | ? | — | 478 | 479 | 1 |
| this | (register, 0x4000, 8) | ? | — | 191 | 564 | 373 |
| groupId | (register, 0x4000, 4) | ? | — | 169 | 183 | 14 |
| uVar2 | (register, 0x4000, 4) | ? | — | 98 | 108 | 10 |
| animId | (unique, 0x34700, 4) | ? | — | 169 | 239 | 70 |
| animId | (unique, 0x34700, 4) | ? | — | 162 | 239 | 77 |
| animId | (register, 0x4048, 4) | ? | — | 239 | 408 | 169 |
| this_00 | (register, 0x4000, 8) | ? | — | 183 | 191 | 8 |
| index | (unique, 0x34700, 4) | ? | — | 98 | 237 | 139 |
| index | (unique, 0x34700, 4) | ? | — | 85 | 237 | 152 |
| index | (register, 0x4050, 4) | ? | — | 237 | 419 | 182 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskSimpleCarFallOut * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x714ff0 | COPY@0x714ffc |
| animId | (unique, 0x34700, 4) | 0x71509c | CALL@0x7150ac, CALL@0x7150c8 |
| index | (unique, 0x34700, 4) | 0x715024 | CALL@0x715040, INT_ZEXT@0x715060 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 42

## Decompiler AST

Nodes: 194 | Edges: 193

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x714fc4 | — |
| block_1 | BlockNode | B1 | 0x714fe4 | — |
| block_2 | BlockNode | B2 | 0x715000 | — |
| block_3 | BlockNode | B3 | 0x715070 | — |
| block_4 | BlockNode | B4 | 0x71509c | — |
| block_5 | BlockNode | B5 | 0x71509c | — |
| block_6 | BlockNode | B6 | 0x715008 | — |
| block_7 | BlockNode | B7 | 0x715010 | — |
| block_8 | BlockNode | B8 | 0x715024 | — |
| block_9 | BlockNode | B9 | 0x715024 | — |
| block_10 | BlockNode | B10 | 0x7150e0 | — |
| block_11 | BlockNode | B11 | 0x714fec | — |
| block_12 | BlockNode | B12 | 0x714ff0 | — |
| stmt_0 | StmtNode | load | 0x714fd8 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x714fd8 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x714fe0 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x714fe0 | 3 |
| expr_7 | ExprNode | None (ram, 0x714fec, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x714fe4 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x714fe4 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x714fe8 | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x714fe8 | 7 |
| expr_15 | ExprNode | None (ram, 0x715000, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x714fec | 8 |
| expr_17 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x714ff0 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_20 | StmtNode | return | 0x714ffc | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x714ffc | 11 |
| expr_23 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_24 | StmtNode | load | 0x715000 | 12 |
| expr_25 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x715000 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x715004 | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x715004 | 15 |
| expr_31 | ExprNode | None (ram, 0x715070, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | load | 0x715008 | 16 |
| expr_33 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x715008 | 17 |
| expr_35 | ExprNode | (unique, 0x1000007a, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x715008 | 18 |
| expr_37 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000007a, 8), (const, 0x1, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x71500c | 19 |
| expr_39 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000046, 1), (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x71500c | 20 |
| expr_41 | ExprNode | None (ram, 0x714fec, 1), (unique, 0x30c00, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x71500c | 21 |
| expr_43 | ExprNode | (unique, 0x10000046, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_44 | StmtNode | load | 0x715010 | 22 |
| expr_45 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x715010 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_48 | StmtNode | load | 0x715014 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x715014 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x4a8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x71501c | 26 |
| expr_53 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0xfffffffe, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x715020 | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0xa, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x715024 | 28 |
| expr_57 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x715024 | 29 |
| expr_59 | ExprNode | (unique, 0x34700, 4) (const, 0x184, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x715024 | 30 |
| expr_61 | ExprNode | (unique, 0x34700, 4) (register, 0x4050, 4), (unique, 0x34700, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x715024 | 31 |
| expr_63 | ExprNode | (register, 0x4050, 4) (const, 0x183, 4) | — | — |
| stmt_64 | StmtNode | load | 0x71502c | 32 |
| expr_65 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x71502c | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x71502c | 34 |
| expr_69 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0xde, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x71503c | 35 |
| expr_71 | ExprNode | (unique, 0x10000052, 8) (const, 0x0, 8), (const, 0xdb33e8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x71503c | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (unique, 0x10000052, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_74 | StmtNode | call | 0x715040 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 4) (ram, 0x32f8e0, 8), (register, 0x4000, 8), (unique, 0x3... | — | — |
| stmt_76 | StmtNode | load | 0x715044 | 38 |
| expr_77 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_78 | StmtNode | load | 0x715044 | 39 |
| expr_79 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x715044 | 40 |
| expr_81 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x715044 | 41 |
| expr_83 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_84 | StmtNode | load | 0x715048 | 42 |
| expr_85 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x715048 | 43 |
| expr_87 | ExprNode | (register, 0x4010, 8) (unique, 0x1000015a, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x715048 | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x715048 | 45 |
| expr_91 | ExprNode | (unique, 0x1000015a, 4) (unique, 0x48f00, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x71504c | 46 |
| expr_93 | ExprNode | (register, 0x4018, 8) (register, 0x4000, 4) | — | — |
| stmt_94 | StmtNode | load | 0x715054 | 47 |
| expr_95 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000142, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x715054 | 48 |
| expr_97 | ExprNode | (unique, 0x100000c2, 8) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x715054 | 49 |
| expr_99 | ExprNode | (unique, 0x1000011a, 8) (unique, 0x100000c2, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x715054 | 50 |
| expr_101 | ExprNode | (unique, 0x10000132, 8) (unique, 0x1000011a, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x715054 | 51 |
| expr_103 | ExprNode | (unique, 0x10000142, 8) (unique, 0x10000132, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | load | 0x715058 | 52 |
| expr_105 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x715058 | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (unique, 0x48400, 8), (const, 0x38, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x715060 | 54 |
| expr_109 | ExprNode | (register, 0x4020, 8) (unique, 0x34700, 4) | — | — |
| stmt_110 | StmtNode | load | 0x715064 | 55 |
| expr_111 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x715064 | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x1d, 8), (const, 0x8, 8) | — | — |
| stmt_114 | StmtNode | call | 0x715068 | 57 |
| expr_115 | ExprNode | None (register, 0x4048, 8), (register, 0x5000, 4), (unique, 0x48700, 8), (reg... | — | — |
| stmt_116 | StmtNode | branch | 0x71506c | 58 |
| expr_117 | ExprNode | None (ram, 0x7150e0, 1) | — | — |
| stmt_118 | StmtNode | call | 0x715074 | 59 |
| expr_119 | ExprNode | None (ram, 0x323260, 8), (register, 0x4008, 8) | — | — |
| stmt_120 | StmtNode | load | 0x715078 | 60 |
| expr_121 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x715078 | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_124 | StmtNode | load | 0x71507c | 62 |
| expr_125 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x71507c | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_128 | StmtNode | load | 0x715084 | 64 |
| expr_129 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x715084 | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x4a8, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x715088 | 66 |
| expr_133 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0xfffffffe, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x71508c | 67 |
| expr_135 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0xa, 4) | — | — |
| stmt_136 | StmtNode | load | 0x715094 | 68 |
| expr_137 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x715094 | 69 |
| expr_139 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x715094 | 70 |
| expr_141 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0xde, 8) | — | — |
| stmt_142 | StmtNode | branch | 0x71509c | 71 |
| expr_143 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x71509c | 72 |
| expr_145 | ExprNode | (unique, 0x34700, 4) (const, 0x184, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x71509c | 73 |
| expr_147 | ExprNode | (unique, 0x34700, 4) (register, 0x4048, 4), (unique, 0x34700, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x71509c | 74 |
| expr_149 | ExprNode | (register, 0x4048, 4) (const, 0x183, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7150a8 | 75 |
| expr_151 | ExprNode | (unique, 0x1000005a, 8) (const, 0x0, 8), (const, 0xdb33e8, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7150a8 | 76 |
| expr_153 | ExprNode | (register, 0x4000, 8) (unique, 0x1000005a, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_154 | StmtNode | call | 0x7150ac | 77 |
| expr_155 | ExprNode | (register, 0x4000, 4) (ram, 0x32f8e0, 8), (register, 0x4000, 8), (unique, 0x3... | — | — |
| stmt_156 | StmtNode | load | 0x7150b0 | 78 |
| expr_157 | ExprNode | (unique, 0x10000152, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7150b0 | 79 |
| expr_159 | ExprNode | (unique, 0x100000fa, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7150b0 | 80 |
| expr_161 | ExprNode | (unique, 0x10000122, 8) (unique, 0x100000fa, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7150b0 | 81 |
| expr_163 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000122, 8), (const, 0x20, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7150b0 | 82 |
| expr_165 | ExprNode | (register, 0x4040, 8) (unique, 0x10000152, 8) | — | — |
| stmt_166 | StmtNode | call | 0x7150c8 | 83 |
| expr_167 | ExprNode | (register, 0x4000, 8) (ram, 0x327a90, 8), (register, 0x4040, 8), (register, 0... | — | — |
| stmt_168 | StmtNode | store | 0x7150cc | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7150cc | 85 |
| expr_171 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_172 | StmtNode | call | 0x7150dc | 86 |
| expr_173 | ExprNode | None (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x1000004a, 8), (reg... | — | — |
| stmt_174 | StmtNode | assignment | 0x7150dc | 87 |
| expr_175 | ExprNode | (unique, 0x1000004a, 8) (const, 0x0, 8), (const, 0x7151c8, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7150e0 | 88 |
| expr_177 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_178 | StmtNode | branch | 0x7150e4 | 89 |
| expr_179 | ExprNode | None (ram, 0x714ff0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x714fd8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x714fd8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 2 | 0x714fe0 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x714fe0 | if ((unique, 0x31600, 1)) goto (ram, 0x714fec, 1) |  | (ram, 0x714fec, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x714fe4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x714fe4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 6 | 0x714fe8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 7 | 0x714fe8 | if ((unique, 0x31500, 1)) goto (ram, 0x715000, 1) |  | (ram, 0x715000, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x714fec | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 9 | 0x714ff0 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 10 | 0x714ffc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 11 | 0x714ffc | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 12 | 0x715000 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x715000 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 14 | 0x715004 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 15 | 0x715004 | if ((unique, 0x31600, 1)) goto (ram, 0x715070, 1) |  | (ram, 0x715070, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x715008 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 17 | 0x715008 | (unique, 0x1000007a, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x1000007a, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 18 | 0x715008 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000007a, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000007a, 8), (const, 0x1, 8) | inferred |
| 19 | 0x71500c | (unique, 0x30c00, 1) = int_equal((unique, 0x10000046, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000046, 1), (const, 0x0, 1) | inferred |
| 20 | 0x71500c | if ((unique, 0x30c00, 1)) goto (ram, 0x714fec, 1) |  | (ram, 0x714fec, 1), (unique, 0x30c00, 1) | inferred |
| 21 | 0x71500c | (unique, 0x10000046, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000046, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 22 | 0x715010 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 23 | 0x715010 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 24 | 0x715014 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x715014 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x4a8, 8) | inferred |
| 26 | 0x71501c | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xfffffffe, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xfffffffe, 4) | inferred |
| 27 | 0x715020 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 4), (const, 0xa, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0xa, 4) | inferred |
| 28 | 0x715024 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 29 | 0x715024 | (unique, 0x34700, 4) = copy((const, 0x184, 4)) | (unique, 0x34700, 4) | (const, 0x184, 4) | inferred |
| 30 | 0x715024 | (unique, 0x34700, 4) = phi((register, 0x4050, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (register, 0x4050, 4), (unique, 0x34700, 4) | inferred |
| 31 | 0x715024 | (register, 0x4050, 4) = copy((const, 0x183, 4)) | (register, 0x4050, 4) | (const, 0x183, 4) | inferred |
| 32 | 0x71502c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 33 | 0x71502c | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 34 | 0x71502c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0xde, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0xde, 8) | inferred |
| 35 | 0x71503c | (unique, 0x10000052, 8) = ptrsub((const, 0x0, 8), (const, 0xdb33e8, 8)) | (unique, 0x10000052, 8) | (const, 0x0, 8), (const, 0xdb33e8, 8) | inferred |
| 36 | 0x71503c | (register, 0x4000, 8) = ptradd((unique, 0x10000052, 8), (register, 0x4040, 8), (const, 0x94, 8)) | (register, 0x4000, 8) | (unique, 0x10000052, 8), (register, 0x4040, 8), (const, 0x94, 8) | inferred |
| 37 | 0x715040 | (register, 0x4000, 4) = (ram, 0x32f8e0, 8)((register, 0x4000, 8), (unique, 0x34700, 4)) | (register, 0x4000, 4) | (ram, 0x32f8e0, 8), (register, 0x4000, 8), (unique, 0x34700, 4) | inferred |
| 38 | 0x715044 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 39 | 0x715044 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 40 | 0x715044 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 41 | 0x715044 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 42 | 0x715048 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 43 | 0x715048 | (register, 0x4010, 8) = int_zext((unique, 0x1000015a, 4)) | (register, 0x4010, 8) | (unique, 0x1000015a, 4) | inferred |
| 44 | 0x715048 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 45 | 0x715048 | (unique, 0x1000015a, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000015a, 4) | (unique, 0x48f00, 4) | inferred |
| 46 | 0x71504c | (register, 0x4018, 8) = int_zext((register, 0x4000, 4)) | (register, 0x4018, 8) | (register, 0x4000, 4) | inferred |
| 47 | 0x715054 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000142, 8) | exact |
| 48 | 0x715054 | (unique, 0x100000c2, 8) = ptrsub((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x100000c2, 8) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 49 | 0x715054 | (unique, 0x1000011a, 8) = ptrsub((unique, 0x100000c2, 8), (const, 0x0, 8)) | (unique, 0x1000011a, 8) | (unique, 0x100000c2, 8), (const, 0x0, 8) | inferred |
| 50 | 0x715054 | (unique, 0x10000132, 8) = ptrsub((unique, 0x1000011a, 8), (const, 0x0, 8)) | (unique, 0x10000132, 8) | (unique, 0x1000011a, 8), (const, 0x0, 8) | inferred |
| 51 | 0x715054 | (unique, 0x10000142, 8) = ptrsub((unique, 0x10000132, 8), (const, 0x0, 8)) | (unique, 0x10000142, 8) | (unique, 0x10000132, 8), (const, 0x0, 8) | inferred |
| 52 | 0x715058 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 53 | 0x715058 | (unique, 0xc000, 8) = ptrsub((unique, 0x48400, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (unique, 0x48400, 8), (const, 0x38, 8) | inferred |
| 54 | 0x715060 | (register, 0x4020, 8) = int_zext((unique, 0x34700, 4)) | (register, 0x4020, 8) | (unique, 0x34700, 4) | inferred |
| 55 | 0x715064 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 56 | 0x715064 | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0x1d, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x1d, 8), (const, 0x8, 8) | inferred |
| 57 | 0x715068 | (register, 0x4048, 8)((register, 0x5000, 4), (unique, 0x48700, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 8)) |  | (register, 0x4048, 8), (register, 0x5000, 4), (unique, 0x48700, 8),... | inferred |
| 58 | 0x71506c | branch((ram, 0x7150e0, 1)) |  | (ram, 0x7150e0, 1) | inferred |
| 59 | 0x715074 | (ram, 0x323260, 8)((register, 0x4008, 8)) |  | (ram, 0x323260, 8), (register, 0x4008, 8) | inferred |
| 60 | 0x715078 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 61 | 0x715078 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 62 | 0x71507c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 63 | 0x71507c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 64 | 0x715084 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 65 | 0x715084 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x4a8, 8) | inferred |
| 66 | 0x715088 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xfffffffe, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xfffffffe, 4) | inferred |
| 67 | 0x71508c | (register, 0x108, 1) = int_notequal((unique, 0x24300, 4), (const, 0xa, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0xa, 4) | inferred |
| 68 | 0x715094 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 69 | 0x715094 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 70 | 0x715094 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0xde, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0xde, 8) | inferred |
| 71 | 0x71509c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 72 | 0x71509c | (unique, 0x34700, 4) = copy((const, 0x184, 4)) | (unique, 0x34700, 4) | (const, 0x184, 4) | inferred |
| 73 | 0x71509c | (unique, 0x34700, 4) = phi((register, 0x4048, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (register, 0x4048, 4), (unique, 0x34700, 4) | inferred |
| 74 | 0x71509c | (register, 0x4048, 4) = copy((const, 0x183, 4)) | (register, 0x4048, 4) | (const, 0x183, 4) | inferred |
| 75 | 0x7150a8 | (unique, 0x1000005a, 8) = ptrsub((const, 0x0, 8), (const, 0xdb33e8, 8)) | (unique, 0x1000005a, 8) | (const, 0x0, 8), (const, 0xdb33e8, 8) | inferred |
| 76 | 0x7150a8 | (register, 0x4000, 8) = ptradd((unique, 0x1000005a, 8), (register, 0x4040, 8), (const, 0x94, 8)) | (register, 0x4000, 8) | (unique, 0x1000005a, 8), (register, 0x4040, 8), (const, 0x94, 8) | inferred |
| 77 | 0x7150ac | (register, 0x4000, 4) = (ram, 0x32f8e0, 8)((register, 0x4000, 8), (unique, 0x34700, 4)) | (register, 0x4000, 4) | (ram, 0x32f8e0, 8), (register, 0x4000, 8), (unique, 0x34700, 4) | inferred |
| 78 | 0x7150b0 | (unique, 0x10000152, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000152, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 79 | 0x7150b0 | (unique, 0x100000fa, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000fa, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 80 | 0x7150b0 | (unique, 0x10000122, 8) = ptrsub((unique, 0x100000fa, 8), (const, 0x0, 8)) | (unique, 0x10000122, 8) | (unique, 0x100000fa, 8), (const, 0x0, 8) | inferred |
| 81 | 0x7150b0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000122, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000122, 8), (const, 0x20, 8) | inferred |
| 82 | 0x7150b0 | (register, 0x4040, 8) = cast((unique, 0x10000152, 8)) | (register, 0x4040, 8) | (unique, 0x10000152, 8) | inferred |
| 83 | 0x7150c8 | (register, 0x4000, 8) = (ram, 0x327a90, 8)((register, 0x4040, 8), (register, 0x4000, 4), (unique, 0x34700, 4), (const, 0x447a0000, 4)) | (register, 0x4000, 8) | (ram, 0x327a90, 8), (register, 0x4040, 8), (register, 0x4000, 4), (... | inferred |
| 84 | 0x7150cc | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 85 | 0x7150cc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 86 | 0x7150dc | (ram, 0x31b550, 8)((register, 0x4000, 8), (unique, 0x1000004a, 8), (register, 0x4000, 8)) |  | (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x1000004a, 8),... | inferred |
| 87 | 0x7150dc | (unique, 0x1000004a, 8) = ptrsub((const, 0x0, 8), (const, 0x7151c8, 8)) | (unique, 0x1000004a, 8) | (const, 0x0, 8), (const, 0x7151c8, 8) | inferred |
| 88 | 0x7150e0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 89 | 0x7150e4 | branch((ram, 0x714ff0, 1)) |  | (ram, 0x714ff0, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x714fc4\n0x714fe0"]
    BB1["Block 1\n0x714fe4\n0x714fe8"]
    BB2["Block 2\n0x715000\n0x715004"]
    BB3["Block 3\n0x715070\n0x71509c"]
    BB4["Block 4\n0x71509c\n0x71509c"]
    BB5["Block 5\n0x71509c\n0x7150dc"]
    BB6["Block 6\n0x715008\n0x71500c"]
    BB7["Block 7\n0x715010\n0x715024"]
    BB8["Block 8\n0x715024\n0x715024"]
    BB9["Block 9\n0x715024\n0x71506c"]
    BB10["Block 10\n0x7150e0\n0x7150e4"]
    BB11["Block 11\n0x714fec\n0x714fec"]
    BB12["Block 12\n0x714ff0\n0x714ffc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB11
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB11
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB10
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB11
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x714fc4 | 0x714fe0 | 0 | 2 |
| 1 | 0x714fe4 | 0x714fe8 | 1 | 2 |
| 2 | 0x715000 | 0x715004 | 1 | 2 |
| 3 | 0x715070 | 0x71509c | 1 | 2 |
| 4 | 0x71509c | 0x71509c | 1 | 1 |
| 5 | 0x71509c | 0x7150dc | 2 | 1 |
| 6 | 0x715008 | 0x71500c | 1 | 2 |
| 7 | 0x715010 | 0x715024 | 1 | 2 |
| 8 | 0x715024 | 0x715024 | 1 | 1 |
| 9 | 0x715024 | 0x71506c | 2 | 1 |
| 10 | 0x7150e0 | 0x7150e4 | 2 | 1 |
| 11 | 0x714fec | 0x714fec | 3 | 1 |
| 12 | 0x714ff0 | 0x714ffc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x714fc4\n0x714fe3"]
    BB1["Block 1\n0x714fe4\n0x714feb"]
    BB2["Block 2\n0x714fec\n0x714fef"]
    BB3["Block 3\n0x714ff0\n0x714fff"]
    BB4["Block 4\n0x715000\n0x715007"]
    BB5["Block 5\n0x715008\n0x71500f"]
    BB6["Block 6\n0x715010\n0x71506f"]
    BB7["Block 7\n0x715070\n0x7150df"]
    BB8["Block 8\n0x7150e0\n0x7150e7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB2
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x714fc4 | 0x714fe3 | 8 |
| 1 | 0x714fe4 | 0x714feb | 2 |
| 2 | 0x714fec | 0x714fef | 1 |
| 3 | 0x714ff0 | 0x714fff | 4 |
| 4 | 0x715000 | 0x715007 | 2 |
| 5 | 0x715008 | 0x71500f | 2 |
| 6 | 0x715010 | 0x71506f | 24 |
| 7 | 0x715070 | 0x7150df | 28 |
| 8 | 0x7150e0 | 0x7150e7 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 6 |
| 6 | 7 |
| 0 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskSimpleCarFallOut * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x32f8e0, 8) |
| call_arg | callee: (register, 0x4048, 8) |
| call_arg | callee: (ram, 0x323260, 8) |
| call_arg | callee: (ram, 0x32f8e0, 8) |
| call_arg | callee: (ram, 0x327a90, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31b550, 8) |

## Call Graph

```mermaid
flowchart LR
    ProcessPed["ProcessPed"]
    GetGroup_callee["GetGroup"]
    ProcessPed -->|"call"| GetGroup_callee
    None_callee[""]
    ProcessPed --->|"indirect"| None_callee
    RemoveCarSitAnim_callee["RemoveCarSitAnim"]
    ProcessPed -->|"call"| RemoveCarSitAnim_callee
    GetGroup_callee["GetGroup"]
    ProcessPed -->|"call"| GetGroup_callee
    BlendAnimation_callee["BlendAnimation"]
    ProcessPed -->|"call"| BlendAnimation_callee
    SetFinishCallback_callee["SetFinishCallback"]
    ProcessPed -->|"call"| SetFinishCallback_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetGroup` | `CVehicleAnimGroup` | `0x32f8e0` | `0x715040` | No | Yes | GetGroup |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x715068` | Yes | No |  |
| `RemoveCarSitAnim` | `CCarEnterExit` | `0x323260` | `0x715074` | No | Yes | RemoveCarSitAnim |
| `GetGroup` | `CVehicleAnimGroup` | `0x32f8e0` | `0x7150ac` | No | Yes | GetGroup |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x7150c8` | No | Yes | BlendAnimation |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x7150dc` | No | Yes | SetFinishCallback |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881428` | — | — | INDIRECTION | No | Yes |
| `0x8f4c28` | — | — | DATA | No | Yes |
| `0x937658` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleCarFallOut::ProcessPed | CTaskSimpleCarFallOut | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleCarFallOut`

```mermaid
classDiagram
    class CTaskSimpleCarFallOut {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        CAnimBlendAssociation * m_pAnim
        CVehicle * m_pTargetVehicle
        int m_iTargetDoor
        CTaskSimpleCarFallOut()
        virtual ~CTaskSimpleCarFallOut()
        virtual ~CTaskSimpleCarFallOut()
        virtual MakeAbortable()
        ComputeAnimID()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937600`
