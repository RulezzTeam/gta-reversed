# Function: `ProcessPed`

> **Qualified Name:** `CTaskSimpleCarCloseDoorFromOutside::ProcessPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x70f650` |
| **Signature** | `bool ProcessPed(CTaskSimpleCarCloseDoorFromOutside * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleCarCloseDoorFromOutside` |
| **Class** | `CTaskSimpleCarCloseDoorFromOutside` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 60 |
| **Body Range** | `0x70f650` .. `0x70f73f` |

## Function Metadata

**Comment:**

TaskCarAccessories.cpp:1703
DWARF DIE: f1f336
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ProcessPed(CTaskSimpleCarCloseDoorFromOutside * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x70f650
 * Qualified namespace: CTaskSimpleCarCloseDoorFromOutside
 * Class / struct (namespace): CTaskSimpleCarCloseDoorFromOutside
 * Signature: bool ProcessPed(CTaskSimpleCarCloseDoorFromOutside * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: StartAnim @ 0x70f740 | CTaskSimpleCarCloseDoorFromOutside
 * CALLEE: GetGroup @ 0x32f8e0 | CVehicleAnimGroup
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * TYPE: CTaskSimpleCarCloseDoorFromOutside * | CTaskSimpleCarCloseDoorFromOutside
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.cpp:1703
   DWARF DIE: f1f336
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ProcessPed(CTaskSimpleCarCloseDoorFromOutside * this, CPed * pPed)
    */

bool __thiscall
CTaskSimpleCarCloseDoorFromOutside::ProcessPed(CTaskSimpleCarCloseDoorFromOutside *this,CPed *pPed)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  
                    /* Unresolved local var: int animGroupId@[???]
                       Unresolved local var: int animId@[???] */
                    /* Begin: inline bool DoCloseDoorAfterGettingOut(int groupIndex)
                       Begin: inline bool DoCloseDoorAfterGettingOut(CVehicleAnimGroup * this) */
  if ((((this->m_bIsFinished == false) && (this->m_pTargetVehicle != (CVehicle *)0x0)) &&
      ((CVehicleAnimGroupData::m_vehicleAnimGroups[this->m_pTargetVehicle->pHandling->AnimGroup].
        m_specialFlags & 1) == 0)) &&
     ((this->m_pAnim != (CAnimBlendAssociation *)0x0 ||
      (StartAnim(this,pPed), this->m_pAnim != (CAnimBlendAssociation *)0x0)))) {
                    /* Begin: inline void ComputeAnimID(CTaskSimpleCarCloseDoorFromOutside * this,
                       int * animGroupId, int * animId) */
    uVar3 = this->m_iTargetDoor - 8;
    if (uVar3 < 3) {
      uVar3 = *(uint *)(&DAT_0085fc68 + (long)(int)uVar3 * 4);
    }
    else {
      uVar3 = 0x17e;
    }
                    /* Begin: inline int GetAnimGroup(int groupIndex, int animIndex) */
    uVar2 = CVehicleAnimGroup::GetGroup
                      (CVehicleAnimGroupData::m_vehicleAnimGroups +
                       this->m_pTargetVehicle->pHandling->AnimGroup,uVar3);
    (*(this->m_pTargetVehicle->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable
      [0x1d])(this->m_pAnim->m_fCurrentTime,this->m_pTargetVehicle,pPed,
              (ulong)(uint)this->m_iTargetDoor,(ulong)uVar2,(ulong)uVar3);
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x70f664` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x70f664` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x70f66c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3 | `0x70f66c` | **CBRANCH** | `` | `(ram, 0x70f684, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x70f670` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 5 | `0x70f674` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x70f680` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 7 | `0x70f680` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 8 | `0x70f684` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x70f684` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x70f688` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x70f688` | **CBRANCH** | `` | `(ram, 0x70f670, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x70f68c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x70f68c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x70f698` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 15 | `0x70f698` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 16 | `0x70f698` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0xde, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x70f6a8` | **LOAD** | `(unique, 0x10000106, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 18 | `0x70f6a8` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(const, 0x0, 8), (const, 0xdb33e8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x70f6a8` | **PTRADD** | `(unique, 0x100000d6, 8)` | `(unique, 0x1000003e, 8), (register, 0x4040, 8), (const, 0x94, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x70f6a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000d6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x70f6ac` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000002b, 1), (const, 0x0, 4)` | Integer equality comparison (==) |
| 22 | `0x70f6ac` | **CBRANCH** | `` | `(ram, 0x70f670, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 23 | `0x70f6ac` | **INT_AND** | `(unique, 0x1000002b, 1)` | `(unique, 0x10000106, 4), (const, 0x1, 4)` | Bitwise AND |
| 24 | `0x70f6b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x70f6b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x70f6b4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 27 | `0x70f6b4` | **CBRANCH** | `` | `(ram, 0x70f6cc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 28 | `0x70f6c0` | **CALL** | `` | `(ram, 0x70f740, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 29 | `0x70f6c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x70f6c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x70f6c8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 32 | `0x70f6c8` | **CBRANCH** | `` | `(ram, 0x70f670, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 33 | `0x70f6cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 34 | `0x70f6cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x70f6d0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Integer subtraction |
| 36 | `0x70f6d8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 37 | `0x70f6d8` | **CBRANCH** | `` | `(ram, 0x70f6ec, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 38 | `0x70f6e4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x1000010a, 4)` | Sign-extend integer to a larger bit-width |
| 39 | `0x70f6e4` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 40 | `0x70f6e4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000002e, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x70f6e4` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000010e, 8)` | Load value from memory address |
| 42 | `0x70f6e4` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(const, 0x0, 8), (const, 0x85fc68, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x70f6e4` | **CAST** | `(unique, 0x1000010a, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 44 | `0x70f6e4` | **CAST** | `(unique, 0x1000010e, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 45 | `0x70f6e8` | **BRANCH** | `` | `(ram, 0x70f6f0, 1)` | Unconditional jump to target address |
| 46 | `0x70f6ec` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x17e, 4)` | Direct copy/assignment of a value |
| 47 | `0x70f6f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x70f6f0` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x49a00, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x70f6f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x70f6fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 51 | `0x70f6fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x70f700` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 53 | `0x70f700` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 54 | `0x70f700` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0xde, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x70f708` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(const, 0x0, 8), (const, 0xdb33e8, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x70f708` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x10000036, 8), (register, 0x4040, 8), (const, 0x94, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x70f70c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f8e0, 8), (register, 0x4000, 8), (register, 0x40a8, 4)` | Direct function call |
| 58 | `0x70f710` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 59 | `0x70f710` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 60 | `0x70f710` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x70f710` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x70f714` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 63 | `0x70f714` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x10000116, 4)` | Zero-extend integer to a larger bit-width |
| 64 | `0x70f714` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x70f714` | **CAST** | `(unique, 0x10000116, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 66 | `0x70f718` | **INT_ZEXT** | `(register, 0x4018, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 67 | `0x70f720` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100000f6, 8)` | Load value from memory address |
| 68 | `0x70f720` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x70f720` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(unique, 0x100000c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x70f720` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(unique, 0x100000e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x70f720` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(unique, 0x100000ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x70f724` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 73 | `0x70f724` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x48400, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x70f72c` | **INT_ZEXT** | `(register, 0x4020, 8)` | `(register, 0x40a8, 4)` | Zero-extend integer to a larger bit-width |
| 75 | `0x70f730` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 76 | `0x70f730` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x1d, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x70f734` | **CALLIND** | `` | `(register, 0x4048, 8), (register, 0x5000, 4), (unique, 0x48700, 8), (...` | Indirect (virtual/computed) function call |
| 78 | `0x70f738` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 79 | `0x70f73c` | **BRANCH** | `` | `(ram, 0x70f674, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| CALLIND | Indirect (virtual/computed) function call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 84 | 455 | 371 |
| bVar1 | (register, 0x4000, 1) | ? | — | 278 | 384 | 106 |
| bVar1 | (register, 0x4000, 1) | ? | — | 382 | 384 | 2 |
| bVar1 | (register, 0x4000, 1) | ? | — | 383 | 384 | 1 |
| uVar2 | (register, 0x4000, 4) | ? | — | 134 | 144 | 10 |
| uVar3 | (unique, 0x49a00, 4) | ? | — | 119 | 391 | 272 |
| uVar3 | (unique, 0x78c00, 4) | ? | — | 92 | 464 | 372 |
| uVar3 | (register, 0x40a8, 4) | ? | — | 134 | 391 | 257 |
| uVar3 | (register, 0x40a8, 4) | ? | — | 391 | 392 | 1 |
| pPed | (register, 0x4008, 8) | ? | — | 84 | 160 | 76 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleCarCloseDoorFromOutside * | 1 |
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
| bVar1 | (register, 0x4000, 1) | 0x70f674 | COPY@0x70f680 |
| uVar3 | (register, 0x40a8, 4) | 0x70f6f0 | CALL@0x70f70c, INT_ZEXT@0x70f72c |

### SSA Def-Use Graph

Nodes: 10 | Edges: 30

## Decompiler AST

Nodes: 172 | Edges: 171

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x70f650 | — |
| block_1 | BlockNode | B1 | 0x70f684 | — |
| block_2 | BlockNode | B2 | 0x70f68c | — |
| block_3 | BlockNode | B3 | 0x70f6b0 | — |
| block_4 | BlockNode | B4 | 0x70f6b8 | — |
| block_5 | BlockNode | B5 | 0x70f6cc | — |
| block_6 | BlockNode | B6 | 0x70f6ec | — |
| block_7 | BlockNode | B7 | 0x70f6dc | — |
| block_8 | BlockNode | B8 | 0x70f6f0 | — |
| block_9 | BlockNode | B9 | 0x70f670 | — |
| block_10 | BlockNode | B10 | 0x70f674 | — |
| stmt_0 | StmtNode | load | 0x70f664 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x70f664 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x70f66c | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x70f66c | 3 |
| expr_7 | ExprNode | None (ram, 0x70f684, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x70f670 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x70f674 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_12 | StmtNode | return | 0x70f680 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x70f680 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_16 | StmtNode | load | 0x70f684 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x70f684 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x70f688 | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x70f688 | 11 |
| expr_23 | ExprNode | None (ram, 0x70f670, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | load | 0x70f68c | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x70f68c | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x4a8, 8) | — | — |
| stmt_28 | StmtNode | load | 0x70f698 | 14 |
| expr_29 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x70f698 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x70f698 | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0xde, 8) | — | — |
| stmt_34 | StmtNode | load | 0x70f6a8 | 17 |
| expr_35 | ExprNode | (unique, 0x10000106, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x70f6a8 | 18 |
| expr_37 | ExprNode | (unique, 0x1000003e, 8) (const, 0x0, 8), (const, 0xdb33e8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x70f6a8 | 19 |
| expr_39 | ExprNode | (unique, 0x100000d6, 8) (unique, 0x1000003e, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_40 | StmtNode | assignment | 0x70f6a8 | 20 |
| expr_41 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000d6, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x70f6ac | 21 |
| expr_43 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000002b, 1), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x70f6ac | 22 |
| expr_45 | ExprNode | None (ram, 0x70f670, 1), (unique, 0x30c00, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x70f6ac | 23 |
| expr_47 | ExprNode | (unique, 0x1000002b, 1) (unique, 0x10000106, 4), (const, 0x1, 4) | — | — |
| stmt_48 | StmtNode | load | 0x70f6b0 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x70f6b0 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x70f6b4 | 26 |
| expr_53 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x70f6b4 | 27 |
| expr_55 | ExprNode | None (ram, 0x70f6cc, 1), (unique, 0x31400, 1) | — | — |
| stmt_56 | StmtNode | call | 0x70f6c0 | 28 |
| expr_57 | ExprNode | None (ram, 0x70f740, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_58 | StmtNode | load | 0x70f6c4 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x70f6c4 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x70f6c8 | 31 |
| expr_63 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x70f6c8 | 32 |
| expr_65 | ExprNode | None (ram, 0x70f670, 1), (unique, 0x31600, 1) | — | — |
| stmt_66 | StmtNode | load | 0x70f6cc | 33 |
| expr_67 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x70f6cc | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x70f6d0 | 35 |
| expr_71 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x70f6d8 | 36 |
| expr_73 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x3, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x70f6d8 | 37 |
| expr_75 | ExprNode | None (ram, 0x70f6ec, 1), (unique, 0x1d00, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x70f6e4 | 38 |
| expr_77 | ExprNode | (unique, 0xb700, 8) (unique, 0x1000010a, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x70f6e4 | 39 |
| expr_79 | ExprNode | (unique, 0xdc00, 8) (unique, 0xb700, 8), (const, 0x4, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x70f6e4 | 40 |
| expr_81 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000002e, 8), (unique, 0xdc00, 8), (const, 0x1... | — | — |
| stmt_82 | StmtNode | load | 0x70f6e4 | 41 |
| expr_83 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x1000010e, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x70f6e4 | 42 |
| expr_85 | ExprNode | (unique, 0x1000002e, 8) (const, 0x0, 8), (const, 0x85fc68, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x70f6e4 | 43 |
| expr_87 | ExprNode | (unique, 0x1000010a, 4) (unique, 0x78c00, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x70f6e4 | 44 |
| expr_89 | ExprNode | (unique, 0x1000010e, 8) (unique, 0xe300, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x70f6e8 | 45 |
| expr_91 | ExprNode | None (ram, 0x70f6f0, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x70f6ec | 46 |
| expr_93 | ExprNode | (register, 0x40a8, 4) (const, 0x17e, 4) | — | — |
| stmt_94 | StmtNode | load | 0x70f6f0 | 47 |
| expr_95 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x70f6f0 | 48 |
| expr_97 | ExprNode | (register, 0x40a8, 4) (unique, 0x49a00, 4), (register, 0x40a8, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x70f6f0 | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_100 | StmtNode | load | 0x70f6fc | 50 |
| expr_101 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x70f6fc | 51 |
| expr_103 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x4a8, 8) | — | — |
| stmt_104 | StmtNode | load | 0x70f700 | 52 |
| expr_105 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x70f700 | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x70f700 | 54 |
| expr_109 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0xde, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x70f708 | 55 |
| expr_111 | ExprNode | (unique, 0x10000036, 8) (const, 0x0, 8), (const, 0xdb33e8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x70f708 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 8) (unique, 0x10000036, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_114 | StmtNode | call | 0x70f70c | 57 |
| expr_115 | ExprNode | (register, 0x4000, 4) (ram, 0x32f8e0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_116 | StmtNode | load | 0x70f710 | 58 |
| expr_117 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_118 | StmtNode | load | 0x70f710 | 59 |
| expr_119 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x70f710 | 60 |
| expr_121 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x70f710 | 61 |
| expr_123 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_124 | StmtNode | load | 0x70f714 | 62 |
| expr_125 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x70f714 | 63 |
| expr_127 | ExprNode | (register, 0x4010, 8) (unique, 0x10000116, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x70f714 | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x70f714 | 65 |
| expr_131 | ExprNode | (unique, 0x10000116, 4) (unique, 0x48f00, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x70f718 | 66 |
| expr_133 | ExprNode | (register, 0x4018, 8) (register, 0x4000, 4) | — | — |
| stmt_134 | StmtNode | load | 0x70f720 | 67 |
| expr_135 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100000f6, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x70f720 | 68 |
| expr_137 | ExprNode | (unique, 0x100000c6, 8) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x70f720 | 69 |
| expr_139 | ExprNode | (unique, 0x100000e6, 8) (unique, 0x100000c6, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x70f720 | 70 |
| expr_141 | ExprNode | (unique, 0x100000ee, 8) (unique, 0x100000e6, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x70f720 | 71 |
| expr_143 | ExprNode | (unique, 0x100000f6, 8) (unique, 0x100000ee, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | load | 0x70f724 | 72 |
| expr_145 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x70f724 | 73 |
| expr_147 | ExprNode | (unique, 0xc000, 8) (unique, 0x48400, 8), (const, 0x38, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x70f72c | 74 |
| expr_149 | ExprNode | (register, 0x4020, 8) (register, 0x40a8, 4) | — | — |
| stmt_150 | StmtNode | load | 0x70f730 | 75 |
| expr_151 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x70f730 | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x1d, 8), (const, 0x8, 8) | — | — |
| stmt_154 | StmtNode | call | 0x70f734 | 77 |
| expr_155 | ExprNode | None (register, 0x4048, 8), (register, 0x5000, 4), (unique, 0x48700, 8), (reg... | — | — |
| stmt_156 | StmtNode | assignment | 0x70f738 | 78 |
| expr_157 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_158 | StmtNode | branch | 0x70f73c | 79 |
| expr_159 | ExprNode | None (ram, 0x70f674, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x70f664 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x70f664 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x70f66c | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 3 | 0x70f66c | if ((unique, 0x31500, 1)) goto (ram, 0x70f684, 1) |  | (ram, 0x70f684, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x70f670 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 5 | 0x70f674 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 6 | 0x70f680 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 7 | 0x70f680 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 8 | 0x70f684 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x70f684 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 10 | 0x70f688 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 11 | 0x70f688 | if ((unique, 0x31600, 1)) goto (ram, 0x70f670, 1) |  | (ram, 0x70f670, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x70f68c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x70f68c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x4a8, 8) | inferred |
| 14 | 0x70f698 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 15 | 0x70f698 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 16 | 0x70f698 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0xde, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0xde, 8) | inferred |
| 17 | 0x70f6a8 | (unique, 0x10000106, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000106, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 18 | 0x70f6a8 | (unique, 0x1000003e, 8) = ptrsub((const, 0x0, 8), (const, 0xdb33e8, 8)) | (unique, 0x1000003e, 8) | (const, 0x0, 8), (const, 0xdb33e8, 8) | inferred |
| 19 | 0x70f6a8 | (unique, 0x100000d6, 8) = ptradd((unique, 0x1000003e, 8), (register, 0x4040, 8), (const, 0x94, 8)) | (unique, 0x100000d6, 8) | (unique, 0x1000003e, 8), (register, 0x4040, 8), (const, 0x94, 8) | inferred |
| 20 | 0x70f6a8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000d6, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000d6, 8), (const, 0x8, 8) | inferred |
| 21 | 0x70f6ac | (unique, 0x30c00, 1) = int_equal((unique, 0x1000002b, 1), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x1000002b, 1), (const, 0x0, 4) | inferred |
| 22 | 0x70f6ac | if ((unique, 0x30c00, 1)) goto (ram, 0x70f670, 1) |  | (ram, 0x70f670, 1), (unique, 0x30c00, 1) | inferred |
| 23 | 0x70f6ac | (unique, 0x1000002b, 1) = int_and((unique, 0x10000106, 4), (const, 0x1, 4)) | (unique, 0x1000002b, 1) | (unique, 0x10000106, 4), (const, 0x1, 4) | inferred |
| 24 | 0x70f6b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x70f6b0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 26 | 0x70f6b4 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 27 | 0x70f6b4 | if ((unique, 0x31400, 1)) goto (ram, 0x70f6cc, 1) |  | (ram, 0x70f6cc, 1), (unique, 0x31400, 1) | inferred |
| 28 | 0x70f6c0 | (ram, 0x70f740, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x70f740, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 29 | 0x70f6c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x70f6c4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 31 | 0x70f6c8 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 32 | 0x70f6c8 | if ((unique, 0x31600, 1)) goto (ram, 0x70f670, 1) |  | (ram, 0x70f670, 1), (unique, 0x31600, 1) | inferred |
| 33 | 0x70f6cc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 34 | 0x70f6cc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 35 | 0x70f6d0 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x8, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | exact |
| 36 | 0x70f6d8 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x3, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x3, 4) | inferred |
| 37 | 0x70f6d8 | if ((unique, 0x1d00, 1)) goto (ram, 0x70f6ec, 1) |  | (ram, 0x70f6ec, 1), (unique, 0x1d00, 1) | inferred |
| 38 | 0x70f6e4 | (unique, 0xb700, 8) = int_sext((unique, 0x1000010a, 4)) | (unique, 0xb700, 8) | (unique, 0x1000010a, 4) | inferred |
| 39 | 0x70f6e4 | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 40 | 0x70f6e4 | (unique, 0xe300, 8) = ptradd((unique, 0x1000002e, 8), (unique, 0xdc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000002e, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | inferred |
| 41 | 0x70f6e4 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x1000010e, 8) | exact |
| 42 | 0x70f6e4 | (unique, 0x1000002e, 8) = ptrsub((const, 0x0, 8), (const, 0x85fc68, 8)) | (unique, 0x1000002e, 8) | (const, 0x0, 8), (const, 0x85fc68, 8) | inferred |
| 43 | 0x70f6e4 | (unique, 0x1000010a, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x1000010a, 4) | (unique, 0x78c00, 4) | inferred |
| 44 | 0x70f6e4 | (unique, 0x1000010e, 8) = cast((unique, 0xe300, 8)) | (unique, 0x1000010e, 8) | (unique, 0xe300, 8) | inferred |
| 45 | 0x70f6e8 | branch((ram, 0x70f6f0, 1)) |  | (ram, 0x70f6f0, 1) | inferred |
| 46 | 0x70f6ec | (register, 0x40a8, 4) = copy((const, 0x17e, 4)) | (register, 0x40a8, 4) | (const, 0x17e, 4) | inferred |
| 47 | 0x70f6f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x70f6f0 | (register, 0x40a8, 4) = phi((unique, 0x49a00, 4), (register, 0x40a8, 4)) | (register, 0x40a8, 4) | (unique, 0x49a00, 4), (register, 0x40a8, 4) | inferred |
| 49 | 0x70f6f0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 50 | 0x70f6fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 51 | 0x70f6fc | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x4a8, 8) | inferred |
| 52 | 0x70f700 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 53 | 0x70f700 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 54 | 0x70f700 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0xde, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0xde, 8) | inferred |
| 55 | 0x70f708 | (unique, 0x10000036, 8) = ptrsub((const, 0x0, 8), (const, 0xdb33e8, 8)) | (unique, 0x10000036, 8) | (const, 0x0, 8), (const, 0xdb33e8, 8) | inferred |
| 56 | 0x70f708 | (register, 0x4000, 8) = ptradd((unique, 0x10000036, 8), (register, 0x4040, 8), (const, 0x94, 8)) | (register, 0x4000, 8) | (unique, 0x10000036, 8), (register, 0x4040, 8), (const, 0x94, 8) | inferred |
| 57 | 0x70f70c | (register, 0x4000, 4) = (ram, 0x32f8e0, 8)((register, 0x4000, 8), (register, 0x40a8, 4)) | (register, 0x4000, 4) | (ram, 0x32f8e0, 8), (register, 0x4000, 8), (register, 0x40a8, 4) | inferred |
| 58 | 0x70f710 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 59 | 0x70f710 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 60 | 0x70f710 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 61 | 0x70f710 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 62 | 0x70f714 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 63 | 0x70f714 | (register, 0x4010, 8) = int_zext((unique, 0x10000116, 4)) | (register, 0x4010, 8) | (unique, 0x10000116, 4) | inferred |
| 64 | 0x70f714 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 65 | 0x70f714 | (unique, 0x10000116, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000116, 4) | (unique, 0x48f00, 4) | inferred |
| 66 | 0x70f718 | (register, 0x4018, 8) = int_zext((register, 0x4000, 4)) | (register, 0x4018, 8) | (register, 0x4000, 4) | inferred |
| 67 | 0x70f720 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100000f6, 8) | exact |
| 68 | 0x70f720 | (unique, 0x100000c6, 8) = ptrsub((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x100000c6, 8) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 69 | 0x70f720 | (unique, 0x100000e6, 8) = ptrsub((unique, 0x100000c6, 8), (const, 0x0, 8)) | (unique, 0x100000e6, 8) | (unique, 0x100000c6, 8), (const, 0x0, 8) | inferred |
| 70 | 0x70f720 | (unique, 0x100000ee, 8) = ptrsub((unique, 0x100000e6, 8), (const, 0x0, 8)) | (unique, 0x100000ee, 8) | (unique, 0x100000e6, 8), (const, 0x0, 8) | inferred |
| 71 | 0x70f720 | (unique, 0x100000f6, 8) = ptrsub((unique, 0x100000ee, 8), (const, 0x0, 8)) | (unique, 0x100000f6, 8) | (unique, 0x100000ee, 8), (const, 0x0, 8) | inferred |
| 72 | 0x70f724 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 73 | 0x70f724 | (unique, 0xc000, 8) = ptrsub((unique, 0x48400, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (unique, 0x48400, 8), (const, 0x38, 8) | inferred |
| 74 | 0x70f72c | (register, 0x4020, 8) = int_zext((register, 0x40a8, 4)) | (register, 0x4020, 8) | (register, 0x40a8, 4) | inferred |
| 75 | 0x70f730 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 76 | 0x70f730 | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0x1d, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x1d, 8), (const, 0x8, 8) | inferred |
| 77 | 0x70f734 | (register, 0x4048, 8)((register, 0x5000, 4), (unique, 0x48700, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 8)) |  | (register, 0x4048, 8), (register, 0x5000, 4), (unique, 0x48700, 8),... | inferred |
| 78 | 0x70f738 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 79 | 0x70f73c | branch((ram, 0x70f674, 1)) |  | (ram, 0x70f674, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x70f650\n0x70f66c"]
    BB1["Block 1\n0x70f684\n0x70f688"]
    BB2["Block 2\n0x70f68c\n0x70f6ac"]
    BB3["Block 3\n0x70f6b0\n0x70f6b4"]
    BB4["Block 4\n0x70f6b8\n0x70f6c8"]
    BB5["Block 5\n0x70f6cc\n0x70f6d8"]
    BB6["Block 6\n0x70f6ec\n0x70f6ec"]
    BB7["Block 7\n0x70f6dc\n0x70f6e8"]
    BB8["Block 8\n0x70f6f0\n0x70f73c"]
    BB9["Block 9\n0x70f670\n0x70f670"]
    BB10["Block 10\n0x70f674\n0x70f680"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x70f650 | 0x70f66c | 0 | 2 |
| 1 | 0x70f684 | 0x70f688 | 1 | 2 |
| 2 | 0x70f68c | 0x70f6ac | 1 | 2 |
| 3 | 0x70f6b0 | 0x70f6b4 | 1 | 2 |
| 4 | 0x70f6b8 | 0x70f6c8 | 1 | 2 |
| 5 | 0x70f6cc | 0x70f6d8 | 2 | 2 |
| 6 | 0x70f6ec | 0x70f6ec | 1 | 1 |
| 7 | 0x70f6dc | 0x70f6e8 | 1 | 1 |
| 8 | 0x70f6f0 | 0x70f73c | 2 | 1 |
| 9 | 0x70f670 | 0x70f670 | 4 | 1 |
| 10 | 0x70f674 | 0x70f680 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x70f650\n0x70f66f"]
    BB1["Block 1\n0x70f670\n0x70f673"]
    BB2["Block 2\n0x70f674\n0x70f683"]
    BB3["Block 3\n0x70f684\n0x70f68b"]
    BB4["Block 4\n0x70f68c\n0x70f6af"]
    BB5["Block 5\n0x70f6b0\n0x70f6b7"]
    BB6["Block 6\n0x70f6b8\n0x70f6cb"]
    BB7["Block 7\n0x70f6cc\n0x70f6db"]
    BB8["Block 8\n0x70f6dc\n0x70f6eb"]
    BB9["Block 9\n0x70f6ec\n0x70f6ef"]
    BB10["Block 10\n0x70f6f0\n0x70f73f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB3 -->|"CONDITIONAL JUMP"| BB1
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB1
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB1
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x70f650 | 0x70f66f | 8 |
| 1 | 0x70f670 | 0x70f673 | 1 |
| 2 | 0x70f674 | 0x70f683 | 4 |
| 3 | 0x70f684 | 0x70f68b | 2 |
| 4 | 0x70f68c | 0x70f6af | 9 |
| 5 | 0x70f6b0 | 0x70f6b7 | 2 |
| 6 | 0x70f6b8 | 0x70f6cb | 5 |
| 7 | 0x70f6cc | 0x70f6db | 4 |
| 8 | 0x70f6dc | 0x70f6eb | 4 |
| 9 | 0x70f6ec | 0x70f6ef | 1 |
| 10 | 0x70f6f0 | 0x70f73f | 20 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 5 | 8 |
| 0 | 9 |
| 0 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleCarCloseDoorFromOutside * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x70f740, 8) |
| call_arg | callee: (ram, 0x32f8e0, 8) |
| call_arg | callee: (register, 0x4048, 8) |

## Call Graph

```mermaid
flowchart LR
    ProcessPed["ProcessPed"]
    StartAnim_callee["StartAnim"]
    ProcessPed -->|"call"| StartAnim_callee
    GetGroup_callee["GetGroup"]
    ProcessPed -->|"call"| GetGroup_callee
    None_callee[""]
    ProcessPed --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `StartAnim` | `CTaskSimpleCarCloseDoorFromOutside` | `0x70f740` | `0x70f6c0` | No | No |  |
| `GetGroup` | `CVehicleAnimGroup` | `0x32f8e0` | `0x70f70c` | No | Yes | GetGroup |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x70f734` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881018` | — | — | INDIRECTION | No | Yes |
| `0x8f3b60` | — | — | DATA | No | Yes |
| `0x936ee8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleCarCloseDoorFromOutside::ProcessPed | CTaskSimpleCarCloseDoorFromOutside | WRITE | Yes | Yes |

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
