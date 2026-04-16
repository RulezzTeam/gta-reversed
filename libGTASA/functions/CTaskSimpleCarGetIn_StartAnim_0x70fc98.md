# Function: `StartAnim`

> **Qualified Name:** `CTaskSimpleCarGetIn::StartAnim`

| Property | Value |
| -------- | ----- |
| **Address** | `0x70fc98` |
| **Signature** | `void StartAnim(CTaskSimpleCarGetIn * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleCarGetIn` |
| **Class** | `CTaskSimpleCarGetIn` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 67 |
| **Body Range** | `0x70fc98` .. `0x70fda3` |

## Function Metadata

**Comment:**

TaskCarAccessories.cpp:2003
DWARF DIE: f2185f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void StartAnim(CTaskSimpleCarGetIn * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x70fc98
 * Qualified namespace: CTaskSimpleCarGetIn
 * Class / struct (namespace): CTaskSimpleCarGetIn
 * Signature: void StartAnim(CTaskSimpleCarGetIn * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetGroup @ 0x32f8e0 | CVehicleAnimGroup
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: BlendAnimation @ 0x327a90 | CAnimManager
 * CALLEE: SetFinishCallback @ 0x31b550 | CAnimBlendAssociation
 * TYPE: AssocGroupId | AssocGroupId
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: CTaskSimpleCarGetIn * | CTaskSimpleCarGetIn
 * TYPE: uint | uint
 * TYPE: AnimationId | AnimationId
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.cpp:2003
   DWARF DIE: f2185f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void StartAnim(CTaskSimpleCarGetIn * this, CPed * pPed) */

void __thiscall CTaskSimpleCarGetIn::StartAnim(CTaskSimpleCarGetIn *this,CPed *pPed)

{
  AssocGroupId groupId;
  uint uVar1;
  CAnimBlendAssociation *this_00;
  AnimationId animId;
  
                    /* Unresolved local var: int animID@[???]
                       Unresolved local var: int animGroup@[???] */
  animId = ANIM_VEH_GETIN_FRONT_LHS;
  switch(this->m_iTargetDoor) {
  case 8:
    animId = ANIM_VEH_GETIN_FRONT_RHS;
    break;
  case 9:
    animId = ANIM_VEH_GETIN_REAR_RHS;
    break;
  case 0xb:
    animId = ANIM_VEH_GETIN_REAR_LHS;
    break;
  case 0x12:
    animId = ANIM_VEH_GETIN_WINDOW;
  }
                    /* Begin: inline int GetAnimGroup(int groupIndex, int animIndex) */
  groupId = CVehicleAnimGroup::GetGroup
                      (CVehicleAnimGroupData::m_vehicleAnimGroups +
                       this->m_pTargetVehicle->pHandling->AnimGroup,animId);
  if (groupId == ANIM_VEH_CONVERTIBLE) {
    if ((this->m_iTargetDoor == 10) &&
       ((uVar1 = (*(this->m_pTargetVehicle->super_CPhysical).super_CEntity.super_CPlaceable.
                   _vptr_CPlaceable[0x27])(this->m_pTargetVehicle,10), (uVar1 & 1) != 0 ||
        (uVar1 = (*(this->m_pTargetVehicle->super_CPhysical).super_CEntity.super_CPlaceable.
                   _vptr_CPlaceable[0x26])(this->m_pTargetVehicle,(ulong)(uint)this->m_iTargetDoor),
        (uVar1 & 1) == 0)))) {
      groupId = ANIM_VEH_STD;
    }
    else {
      groupId = ANIM_VEH_CONVERTIBLE;
    }
  }
  this_00 = CAnimManager::BlendAnimation
                      ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,groupId,animId,
                       4.0);
  this->m_pAnim = this_00;
  CAnimBlendAssociation::SetFinishCallback(this_00,FinishAnimCarGetInCB,this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x70fcac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x70fcac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x70fcb4` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x167, 4)` | Direct copy/assignment of a value |
| 3 | `0x70fcd4` | **BRANCHIND** | `` | `(unique, 0x48f00, 4)` | Indirect (computed) branch; target from register/memory |
| 4 | `0x70fcd8` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x168, 4)` | Direct copy/assignment of a value |
| 5 | `0x70fcdc` | **BRANCH** | `` | `(ram, 0x70fcf4, 1)` | Unconditional jump to target address |
| 6 | `0x70fce0` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x16a, 4)` | Direct copy/assignment of a value |
| 7 | `0x70fce4` | **BRANCH** | `` | `(ram, 0x70fcf4, 1)` | Unconditional jump to target address |
| 8 | `0x70fce8` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x169, 4)` | Direct copy/assignment of a value |
| 9 | `0x70fcec` | **BRANCH** | `` | `(ram, 0x70fcf4, 1)` | Unconditional jump to target address |
| 10 | `0x70fcf0` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x16b, 4)` | Direct copy/assignment of a value |
| 11 | `0x70fcf4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x70fcf4` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x70fcf4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x70fd04` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x70fd04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x70fd08` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 17 | `0x70fd08` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 18 | `0x70fd08` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0xde, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x70fd14` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(const, 0x0, 8), (const, 0xdb33e8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x70fd14` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x10000049, 8), (register, 0x4040, 8), (const, 0x94, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x70fd18` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f8e0, 8), (register, 0x4000, 8), (register, 0x40a8, 4)` | Direct function call |
| 22 | `0x70fd20` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x6b, 4)` | Integer equality comparison (==) |
| 23 | `0x70fd24` | **CBRANCH** | `` | `(ram, 0x70fd70, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x70fd28` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x70fd28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x70fd2c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xa, 4)` | Integer equality comparison (==) |
| 27 | `0x70fd30` | **CBRANCH** | `` | `(ram, 0x70fd64, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x70fd34` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x70fd34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x70fd3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000f9, 8)` | Load value from memory address |
| 31 | `0x70fd3c` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x70fd3c` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(unique, 0x10000089, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x70fd3c` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(unique, 0x100000c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x70fd3c` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(unique, 0x100000e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x70fd40` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x70fd40` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x27, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x70fd44` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0xa, 8)` | Indirect (virtual/computed) function call |
| 38 | `0x70fd48` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 39 | `0x70fd48` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 40 | `0x70fd48` | **CBRANCH** | `` | `(ram, 0x70fd6c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 41 | `0x70fd4c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x70fd4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x70fd50` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 44 | `0x70fd50` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(unique, 0x10000119, 4)` | Zero-extend integer to a larger bit-width |
| 45 | `0x70fd50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x70fd50` | **CAST** | `(unique, 0x10000119, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 47 | `0x70fd54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000101, 8)` | Load value from memory address |
| 48 | `0x70fd54` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x70fd54` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(unique, 0x100000a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x70fd54` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(unique, 0x100000c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x70fd54` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(unique, 0x100000e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x70fd58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 53 | `0x70fd58` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x26, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x70fd5c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 55 | `0x70fd60` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 56 | `0x70fd60` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 57 | `0x70fd60` | **CBRANCH** | `` | `(ram, 0x70fd6c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 58 | `0x70fd64` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x6b, 4)` | Direct copy/assignment of a value |
| 59 | `0x70fd68` | **BRANCH** | `` | `(ram, 0x70fd70, 1)` | Unconditional jump to target address |
| 60 | `0x70fd6c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x58, 4)` | Direct copy/assignment of a value |
| 61 | `0x70fd70` | **LOAD** | `(unique, 0x1000011d, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 62 | `0x70fd70` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4000, 4), (register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x70fd70` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x70fd70` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(unique, 0x100000a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x70fd70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000d1, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x70fd70` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000011d, 8)` | Type cast without changing bit representation |
| 67 | `0x70fd80` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (register, 0x4040, 4), (re...` | Direct function call |
| 68 | `0x70fd8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 69 | `0x70fd8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x70fda0` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000041, 8), (...` | Direct function call |
| 71 | `0x70fda0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 72 | `0x70fda0` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(const, 0x0, 8), (const, 0x70fdcc, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALLIND | Indirect (virtual/computed) function call |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| groupId | (register, 0x4000, 4) | ? | — | 81 | 452 | 371 |
| groupId | (register, 0x4040, 4) | ? | — | 154 | 452 | 298 |
| groupId | (register, 0x4040, 4) | ? | — | 452 | 455 | 3 |
| groupId | (register, 0x4040, 4) | ? | — | 452 | 454 | 2 |
| this_00 | (register, 0x4000, 8) | ? | — | 154 | 176 | 22 |
| this | (register, 0x4000, 8) | ? | — | 176 | 515 | 339 |
| uVar1 | (register, 0x4000, 4) | ? | — | 119 | 121 | 2 |
| uVar1 | (register, 0x4000, 4) | ? | — | 136 | 138 | 2 |
| animId | (register, 0x40a8, 4) | ? | — | 81 | 437 | 356 |
| animId | (register, 0x40a8, 4) | ? | — | 437 | 443 | 6 |
| animId | (register, 0x40a8, 4) | ? | — | 437 | 442 | 5 |
| animId | (register, 0x40a8, 4) | ? | — | 437 | 441 | 4 |
| animId | (register, 0x40a8, 4) | ? | — | 437 | 440 | 3 |
| animId | (register, 0x40a8, 4) | ? | — | 437 | 439 | 2 |
| pPed | (register, 0x4008, 8) | ? | — | 513 | 513 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleCarGetIn * | 1 |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| groupId | (register, 0x4040, 4) | 0x70fd70 | CALL@0x70fd80 |
| animId | (register, 0x40a8, 4) | 0x70fcf4 | CALL@0x70fd18, CALL@0x70fd80 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 38

## Decompiler AST

Nodes: 159 | Edges: 158

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x70fc98 | — |
| block_1 | BlockNode | B1 | 0x70fcf0 | — |
| block_2 | BlockNode | B2 | 0x70fce8 | — |
| block_3 | BlockNode | B3 | 0x70fce0 | — |
| block_4 | BlockNode | B4 | 0x70fcd8 | — |
| block_5 | BlockNode | B5 | 0x70fcf4 | — |
| block_6 | BlockNode | B6 | 0x70fd28 | — |
| block_7 | BlockNode | B7 | 0x70fd34 | — |
| block_8 | BlockNode | B8 | 0x70fd4c | — |
| block_9 | BlockNode | B9 | 0x70fd64 | — |
| block_10 | BlockNode | B10 | 0x70fd6c | — |
| block_11 | BlockNode | B11 | 0x70fd70 | — |
| stmt_0 | StmtNode | load | 0x70fcac | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x70fcac | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x70fcb4 | 2 |
| expr_5 | ExprNode | (register, 0x40a8, 4) (const, 0x167, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x70fcd4 | 3 |
| expr_7 | ExprNode | None (unique, 0x48f00, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x70fcd8 | 4 |
| expr_9 | ExprNode | (register, 0x40a8, 4) (const, 0x168, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x70fcdc | 5 |
| expr_11 | ExprNode | None (ram, 0x70fcf4, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x70fce0 | 6 |
| expr_13 | ExprNode | (register, 0x40a8, 4) (const, 0x16a, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x70fce4 | 7 |
| expr_15 | ExprNode | None (ram, 0x70fcf4, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x70fce8 | 8 |
| expr_17 | ExprNode | (register, 0x40a8, 4) (const, 0x169, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x70fcec | 9 |
| expr_19 | ExprNode | None (ram, 0x70fcf4, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x70fcf0 | 10 |
| expr_21 | ExprNode | (register, 0x40a8, 4) (const, 0x16b, 4) | — | — |
| stmt_22 | StmtNode | load | 0x70fcf4 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x70fcf4 | 12 |
| expr_25 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (register, 0x40a8, 4), (register... | — | — |
| stmt_26 | StmtNode | assignment | 0x70fcf4 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_28 | StmtNode | load | 0x70fd04 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x70fd04 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x4a8, 8) | — | — |
| stmt_32 | StmtNode | load | 0x70fd08 | 16 |
| expr_33 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x70fd08 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x70fd08 | 18 |
| expr_37 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0xde, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x70fd14 | 19 |
| expr_39 | ExprNode | (unique, 0x10000049, 8) (const, 0x0, 8), (const, 0xdb33e8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x70fd14 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (unique, 0x10000049, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_42 | StmtNode | call | 0x70fd18 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 4) (ram, 0x32f8e0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_44 | StmtNode | assignment | 0x70fd20 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x6b, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x70fd24 | 23 |
| expr_47 | ExprNode | None (ram, 0x70fd70, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | load | 0x70fd28 | 24 |
| expr_49 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x70fd28 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x70fd2c | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xa, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x70fd30 | 27 |
| expr_55 | ExprNode | None (ram, 0x70fd64, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | load | 0x70fd34 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x70fd34 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_60 | StmtNode | load | 0x70fd3c | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000f9, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x70fd3c | 31 |
| expr_63 | ExprNode | (unique, 0x10000089, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x70fd3c | 32 |
| expr_65 | ExprNode | (unique, 0x100000c1, 8) (unique, 0x10000089, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x70fd3c | 33 |
| expr_67 | ExprNode | (unique, 0x100000e1, 8) (unique, 0x100000c1, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x70fd3c | 34 |
| expr_69 | ExprNode | (unique, 0x100000f9, 8) (unique, 0x100000e1, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | load | 0x70fd40 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x70fd40 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x27, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | call | 0x70fd44 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_76 | StmtNode | assignment | 0x70fd48 | 38 |
| expr_77 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x70fd48 | 39 |
| expr_79 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x70fd48 | 40 |
| expr_81 | ExprNode | None (ram, 0x70fd6c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_82 | StmtNode | load | 0x70fd4c | 41 |
| expr_83 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x70fd4c | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_86 | StmtNode | load | 0x70fd50 | 43 |
| expr_87 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x70fd50 | 44 |
| expr_89 | ExprNode | (register, 0x4008, 8) (unique, 0x10000119, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x70fd50 | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x70fd50 | 46 |
| expr_93 | ExprNode | (unique, 0x10000119, 4) (unique, 0x48f00, 4) | — | — |
| stmt_94 | StmtNode | load | 0x70fd54 | 47 |
| expr_95 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000101, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x70fd54 | 48 |
| expr_97 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x70fd54 | 49 |
| expr_99 | ExprNode | (unique, 0x100000c9, 8) (unique, 0x100000a1, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x70fd54 | 50 |
| expr_101 | ExprNode | (unique, 0x100000e9, 8) (unique, 0x100000c9, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x70fd54 | 51 |
| expr_103 | ExprNode | (unique, 0x10000101, 8) (unique, 0x100000e9, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | load | 0x70fd58 | 52 |
| expr_105 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x70fd58 | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x26, 8), (const, 0x8, 8) | — | — |
| stmt_108 | StmtNode | call | 0x70fd5c | 54 |
| expr_109 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_110 | StmtNode | assignment | 0x70fd60 | 55 |
| expr_111 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x70fd60 | 56 |
| expr_113 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x70fd60 | 57 |
| expr_115 | ExprNode | None (ram, 0x70fd6c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x70fd64 | 58 |
| expr_117 | ExprNode | (register, 0x4040, 4) (const, 0x6b, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x70fd68 | 59 |
| expr_119 | ExprNode | None (ram, 0x70fd70, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x70fd6c | 60 |
| expr_121 | ExprNode | (register, 0x4040, 4) (const, 0x58, 4) | — | — |
| stmt_122 | StmtNode | load | 0x70fd70 | 61 |
| expr_123 | ExprNode | (unique, 0x1000011d, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x70fd70 | 62 |
| expr_125 | ExprNode | (register, 0x4040, 4) (register, 0x4000, 4), (register, 0x4040, 4), (register... | — | — |
| stmt_126 | StmtNode | assignment | 0x70fd70 | 63 |
| expr_127 | ExprNode | (unique, 0x100000a9, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x70fd70 | 64 |
| expr_129 | ExprNode | (unique, 0x100000d1, 8) (unique, 0x100000a9, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x70fd70 | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d1, 8), (const, 0x20, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x70fd70 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 8) (unique, 0x1000011d, 8) | — | — |
| stmt_134 | StmtNode | call | 0x70fd80 | 67 |
| expr_135 | ExprNode | (register, 0x4000, 8) (ram, 0x327a90, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_136 | StmtNode | store | 0x70fd8c | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x70fd8c | 69 |
| expr_139 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_140 | StmtNode | call | 0x70fda0 | 70 |
| expr_141 | ExprNode | None (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000041, 8), (reg... | — | — |
| stmt_142 | StmtNode | return | 0x70fda0 | 71 |
| expr_143 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x70fda0 | 72 |
| expr_145 | ExprNode | (unique, 0x10000041, 8) (const, 0x0, 8), (const, 0x70fdcc, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x70fcac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x70fcac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 2 | 0x70fcb4 | (register, 0x40a8, 4) = copy((const, 0x167, 4)) | (register, 0x40a8, 4) | (const, 0x167, 4) | inferred |
| 3 | 0x70fcd4 | goto *((unique, 0x48f00, 4)) |  | (unique, 0x48f00, 4) | inferred |
| 4 | 0x70fcd8 | (register, 0x40a8, 4) = copy((const, 0x168, 4)) | (register, 0x40a8, 4) | (const, 0x168, 4) | inferred |
| 5 | 0x70fcdc | branch((ram, 0x70fcf4, 1)) |  | (ram, 0x70fcf4, 1) | inferred |
| 6 | 0x70fce0 | (register, 0x40a8, 4) = copy((const, 0x16a, 4)) | (register, 0x40a8, 4) | (const, 0x16a, 4) | inferred |
| 7 | 0x70fce4 | branch((ram, 0x70fcf4, 1)) |  | (ram, 0x70fcf4, 1) | inferred |
| 8 | 0x70fce8 | (register, 0x40a8, 4) = copy((const, 0x169, 4)) | (register, 0x40a8, 4) | (const, 0x169, 4) | inferred |
| 9 | 0x70fcec | branch((ram, 0x70fcf4, 1)) |  | (ram, 0x70fcf4, 1) | inferred |
| 10 | 0x70fcf0 | (register, 0x40a8, 4) = copy((const, 0x16b, 4)) | (register, 0x40a8, 4) | (const, 0x16b, 4) | inferred |
| 11 | 0x70fcf4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x70fcf4 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4)... | inferred |
| 13 | 0x70fcf4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 14 | 0x70fd04 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x70fd04 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x4a8, 8) | inferred |
| 16 | 0x70fd08 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 17 | 0x70fd08 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 18 | 0x70fd08 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0xde, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0xde, 8) | inferred |
| 19 | 0x70fd14 | (unique, 0x10000049, 8) = ptrsub((const, 0x0, 8), (const, 0xdb33e8, 8)) | (unique, 0x10000049, 8) | (const, 0x0, 8), (const, 0xdb33e8, 8) | inferred |
| 20 | 0x70fd14 | (register, 0x4000, 8) = ptradd((unique, 0x10000049, 8), (register, 0x4040, 8), (const, 0x94, 8)) | (register, 0x4000, 8) | (unique, 0x10000049, 8), (register, 0x4040, 8), (const, 0x94, 8) | inferred |
| 21 | 0x70fd18 | (register, 0x4000, 4) = (ram, 0x32f8e0, 8)((register, 0x4000, 8), (register, 0x40a8, 4)) | (register, 0x4000, 4) | (ram, 0x32f8e0, 8), (register, 0x4000, 8), (register, 0x40a8, 4) | inferred |
| 22 | 0x70fd20 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x6b, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x6b, 4) | inferred |
| 23 | 0x70fd24 | if ((register, 0x108, 1)) goto (ram, 0x70fd70, 1) |  | (ram, 0x70fd70, 1), (register, 0x108, 1) | inferred |
| 24 | 0x70fd28 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x70fd28 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 26 | 0x70fd2c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0xa, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xa, 4) | inferred |
| 27 | 0x70fd30 | if ((register, 0x108, 1)) goto (ram, 0x70fd64, 1) |  | (ram, 0x70fd64, 1), (register, 0x108, 1) | inferred |
| 28 | 0x70fd34 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x70fd34 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 30 | 0x70fd3c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000f9, 8) | exact |
| 31 | 0x70fd3c | (unique, 0x10000089, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000089, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x70fd3c | (unique, 0x100000c1, 8) = ptrsub((unique, 0x10000089, 8), (const, 0x0, 8)) | (unique, 0x100000c1, 8) | (unique, 0x10000089, 8), (const, 0x0, 8) | inferred |
| 33 | 0x70fd3c | (unique, 0x100000e1, 8) = ptrsub((unique, 0x100000c1, 8), (const, 0x0, 8)) | (unique, 0x100000e1, 8) | (unique, 0x100000c1, 8), (const, 0x0, 8) | inferred |
| 34 | 0x70fd3c | (unique, 0x100000f9, 8) = ptrsub((unique, 0x100000e1, 8), (const, 0x0, 8)) | (unique, 0x100000f9, 8) | (unique, 0x100000e1, 8), (const, 0x0, 8) | inferred |
| 35 | 0x70fd40 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x70fd40 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x27, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x27, 8), (const, 0x8, 8) | inferred |
| 37 | 0x70fd44 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (const, 0xa, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0xa, 8) | inferred |
| 38 | 0x70fd48 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 39 | 0x70fd48 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 40 | 0x70fd48 | if ((unique, 0x30c00, 1)) goto (ram, 0x70fd6c, 1) |  | (ram, 0x70fd6c, 1), (unique, 0x30c00, 1) | inferred |
| 41 | 0x70fd4c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x70fd4c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 43 | 0x70fd50 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 44 | 0x70fd50 | (register, 0x4008, 8) = int_zext((unique, 0x10000119, 4)) | (register, 0x4008, 8) | (unique, 0x10000119, 4) | inferred |
| 45 | 0x70fd50 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 46 | 0x70fd50 | (unique, 0x10000119, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000119, 4) | (unique, 0x48f00, 4) | inferred |
| 47 | 0x70fd54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000101, 8) | exact |
| 48 | 0x70fd54 | (unique, 0x100000a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x70fd54 | (unique, 0x100000c9, 8) = ptrsub((unique, 0x100000a1, 8), (const, 0x0, 8)) | (unique, 0x100000c9, 8) | (unique, 0x100000a1, 8), (const, 0x0, 8) | inferred |
| 50 | 0x70fd54 | (unique, 0x100000e9, 8) = ptrsub((unique, 0x100000c9, 8), (const, 0x0, 8)) | (unique, 0x100000e9, 8) | (unique, 0x100000c9, 8), (const, 0x0, 8) | inferred |
| 51 | 0x70fd54 | (unique, 0x10000101, 8) = ptrsub((unique, 0x100000e9, 8), (const, 0x0, 8)) | (unique, 0x10000101, 8) | (unique, 0x100000e9, 8), (const, 0x0, 8) | inferred |
| 52 | 0x70fd58 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 53 | 0x70fd58 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x26, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x26, 8), (const, 0x8, 8) | inferred |
| 54 | 0x70fd5c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 55 | 0x70fd60 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 56 | 0x70fd60 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 57 | 0x70fd60 | if ((unique, 0x30c00, 1)) goto (ram, 0x70fd6c, 1) |  | (ram, 0x70fd6c, 1), (unique, 0x30c00, 1) | inferred |
| 58 | 0x70fd64 | (register, 0x4040, 4) = copy((const, 0x6b, 4)) | (register, 0x4040, 4) | (const, 0x6b, 4) | inferred |
| 59 | 0x70fd68 | branch((ram, 0x70fd70, 1)) |  | (ram, 0x70fd70, 1) | inferred |
| 60 | 0x70fd6c | (register, 0x4040, 4) = copy((const, 0x58, 4)) | (register, 0x4040, 4) | (const, 0x58, 4) | inferred |
| 61 | 0x70fd70 | (unique, 0x1000011d, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000011d, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 62 | 0x70fd70 | (register, 0x4040, 4) = phi((register, 0x4000, 4), (register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4000, 4), (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 63 | 0x70fd70 | (unique, 0x100000a9, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000a9, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 64 | 0x70fd70 | (unique, 0x100000d1, 8) = ptrsub((unique, 0x100000a9, 8), (const, 0x0, 8)) | (unique, 0x100000d1, 8) | (unique, 0x100000a9, 8), (const, 0x0, 8) | inferred |
| 65 | 0x70fd70 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000d1, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d1, 8), (const, 0x20, 8) | inferred |
| 66 | 0x70fd70 | (register, 0x4000, 8) = cast((unique, 0x1000011d, 8)) | (register, 0x4000, 8) | (unique, 0x1000011d, 8) | inferred |
| 67 | 0x70fd80 | (register, 0x4000, 8) = (ram, 0x327a90, 8)((register, 0x4000, 8), (register, 0x4040, 4), (register, 0x40a8, 4), (const, 0x40800000, 4)) | (register, 0x4000, 8) | (ram, 0x327a90, 8), (register, 0x4000, 8), (register, 0x4040, 4), (... | inferred |
| 68 | 0x70fd8c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 69 | 0x70fd8c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 70 | 0x70fda0 | (ram, 0x31b550, 8)((register, 0x4000, 8), (unique, 0x10000041, 8), (register, 0x4000, 8)) |  | (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000041, 8),... | inferred |
| 71 | 0x70fda0 | return  |  | (const, 0x0, 8) | inferred |
| 72 | 0x70fda0 | (unique, 0x10000041, 8) = ptrsub((const, 0x0, 8), (const, 0x70fdcc, 8)) | (unique, 0x10000041, 8) | (const, 0x0, 8), (const, 0x70fdcc, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x70fc98\n0x70fcd4"]
    BB1["Block 1\n0x70fcf0\n0x70fcf0"]
    BB2["Block 2\n0x70fce8\n0x70fcec"]
    BB3["Block 3\n0x70fce0\n0x70fce4"]
    BB4["Block 4\n0x70fcd8\n0x70fcdc"]
    BB5["Block 5\n0x70fcf4\n0x70fd24"]
    BB6["Block 6\n0x70fd28\n0x70fd30"]
    BB7["Block 7\n0x70fd34\n0x70fd48"]
    BB8["Block 8\n0x70fd4c\n0x70fd60"]
    BB9["Block 9\n0x70fd64\n0x70fd68"]
    BB10["Block 10\n0x70fd6c\n0x70fd6c"]
    BB11["Block 11\n0x70fd70\n0x70fda0"]
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB1 -->|"fallthrough"| BB5
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB10
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x70fc98 | 0x70fcd4 | 0 | 5 |
| 1 | 0x70fcf0 | 0x70fcf0 | 1 | 1 |
| 2 | 0x70fce8 | 0x70fcec | 1 | 1 |
| 3 | 0x70fce0 | 0x70fce4 | 1 | 1 |
| 4 | 0x70fcd8 | 0x70fcdc | 1 | 1 |
| 5 | 0x70fcf4 | 0x70fd24 | 5 | 2 |
| 6 | 0x70fd28 | 0x70fd30 | 1 | 2 |
| 7 | 0x70fd34 | 0x70fd48 | 1 | 2 |
| 8 | 0x70fd4c | 0x70fd60 | 1 | 2 |
| 9 | 0x70fd64 | 0x70fd68 | 2 | 1 |
| 10 | 0x70fd6c | 0x70fd6c | 2 | 1 |
| 11 | 0x70fd70 | 0x70fda0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x70fc98\n0x70fcc3"]
    BB1["Block 1\n0x70fcc4\n0x70fcd3"]
    BB2["Block 2\n0x70fcd4\n0x70fcd7"]
    BB3["Block 3\n0x70fcd8\n0x70fcdf"]
    BB4["Block 4\n0x70fce0\n0x70fce7"]
    BB5["Block 5\n0x70fce8\n0x70fcef"]
    BB6["Block 6\n0x70fcf0\n0x70fcf3"]
    BB7["Block 7\n0x70fcf4\n0x70fd27"]
    BB8["Block 8\n0x70fd28\n0x70fd33"]
    BB9["Block 9\n0x70fd34\n0x70fd4b"]
    BB10["Block 10\n0x70fd4c\n0x70fd63"]
    BB11["Block 11\n0x70fd64\n0x70fd6b"]
    BB12["Block 12\n0x70fd6c\n0x70fd6f"]
    BB13["Block 13\n0x70fd70\n0x70fda3"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB4
    BB2 -->|"COMPUTED JUMP"| BB7
    BB2 -->|"COMPUTED JUMP"| BB5
    BB2 -->|"COMPUTED JUMP"| BB6
    BB3 -->|"UNCONDITIONAL JUMP"| BB7
    BB4 -->|"UNCONDITIONAL JUMP"| BB7
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB13
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB13
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x70fc98 | 0x70fcc3 | 11 |
| 1 | 0x70fcc4 | 0x70fcd3 | 4 |
| 2 | 0x70fcd4 | 0x70fcd7 | 1 |
| 3 | 0x70fcd8 | 0x70fcdf | 2 |
| 4 | 0x70fce0 | 0x70fce7 | 2 |
| 5 | 0x70fce8 | 0x70fcef | 2 |
| 6 | 0x70fcf0 | 0x70fcf3 | 1 |
| 7 | 0x70fcf4 | 0x70fd27 | 13 |
| 8 | 0x70fd28 | 0x70fd33 | 3 |
| 9 | 0x70fd34 | 0x70fd4b | 6 |
| 10 | 0x70fd4c | 0x70fd63 | 6 |
| 11 | 0x70fd64 | 0x70fd6b | 2 |
| 12 | 0x70fd6c | 0x70fd6f | 1 |
| 13 | 0x70fd70 | 0x70fda3 | 13 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 0 | 4 |
| 0 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 6 | 9 |
| 7 | 10 |
| 5 | 11 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 5 | 0..4 | 4, 3, 5, 2, 1 | out_edges=5 |
| jump_table_candidate | 0 | 0x70fcd4 | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleCarGetIn * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32f8e0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x327a90, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31b550, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StartAnim["StartAnim"]
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> StartAnim
    GetGroup_callee["GetGroup"]
    StartAnim -->|"call"| GetGroup_callee
    None_callee[""]
    StartAnim --->|"indirect"| None_callee
    None_callee[""]
    StartAnim --->|"indirect"| None_callee
    BlendAnimation_callee["BlendAnimation"]
    StartAnim -->|"call"| BlendAnimation_callee
    SetFinishCallback_callee["SetFinishCallback"]
    StartAnim -->|"call"| SetFinishCallback_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessPed` | `CTaskSimpleCarGetIn` | `0x70fb54` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetGroup` | `CVehicleAnimGroup` | `0x32f8e0` | `0x70fd18` | No | Yes | GetGroup |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x70fd44` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x70fd5c` | Yes | No |  |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x70fd80` | No | Yes | BlendAnimation |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x70fda0` | No | Yes | SetFinishCallback |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881060` | — | — | INDIRECTION | No | Yes |
| `0x8f3c88` | — | — | DATA | No | Yes |
| `0x70fbf4` | CTaskSimpleCarGetIn::ProcessPed | CTaskSimpleCarGetIn | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleCarGetIn::StartAnim | CTaskSimpleCarGetIn | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleCarGetIn`

```mermaid
classDiagram
    class CTaskSimpleCarGetIn {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        CAnimBlendAssociation * m_pAnim
        CAnimBlendAssocationCallback m_cb
        CTask * m_pCallbackTask
        CTaskSimpleCarGetIn()
        CTaskSimpleCarGetIn()
        virtual ~CTaskSimpleCarGetIn()
        virtual ~CTaskSimpleCarGetIn()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936ef8`
