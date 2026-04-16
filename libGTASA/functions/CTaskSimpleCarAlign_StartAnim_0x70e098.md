# Function: `StartAnim`

> **Qualified Name:** `CTaskSimpleCarAlign::StartAnim`

| Property | Value |
| -------- | ----- |
| **Address** | `0x70e098` |
| **Signature** | `void StartAnim(CTaskSimpleCarAlign * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleCarAlign` |
| **Class** | `CTaskSimpleCarAlign` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 55 |
| **Body Range** | `0x70e098` .. `0x70e173` |

## Function Metadata

**Comment:**

TaskCarAccessories.cpp:752
DWARF DIE: f1dd63
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void StartAnim(CTaskSimpleCarAlign * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x70e098
 * Qualified namespace: CTaskSimpleCarAlign
 * Class / struct (namespace): CTaskSimpleCarAlign
 * Signature: void StartAnim(CTaskSimpleCarAlign * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPositionToOpenCarDoor @ 0x3218b0 | CCarEnterExit
 * CALLEE: GetGroup @ 0x32f8e0 | CVehicleAnimGroup
 * CALLEE: BlendAnimation @ 0x327a90 | CAnimManager
 * CALLEE: SetFinishCallback @ 0x31b550 | CAnimBlendAssociation
 * TYPE: CMatrix * | CMatrix
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: AnimationId | AnimationId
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
 * TYPE: float | float
 * TYPE: CPed * | CPed
 * TYPE: CTaskSimpleCarAlign * | CTaskSimpleCarAlign
 * TYPE: AssocGroupId | AssocGroupId
 * TYPE: CSimpleTransform * | CSimpleTransform
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.cpp:752
   DWARF DIE: f1dd63
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void StartAnim(CTaskSimpleCarAlign * this, CPed * pPed) */

void __thiscall CTaskSimpleCarAlign::StartAnim(CTaskSimpleCarAlign *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  AssocGroupId groupId;
  CAnimBlendAssociation *this_00;
  CMatrix *pCVar2;
  AnimationId animId;
  AnimationId AVar3;
  float fVar4;
  CVector CVar5;
  
                    /* Unresolved local var: CVector vecDoorPos@[???]
                       Unresolved local var: float fHeight@[???]
                       Unresolved local var: int animID@[???]
                       Unresolved local var: int animGroup@[???] */
  CVar5 = CCarEnterExit::GetPositionToOpenCarDoor(this->m_pTargetVehicle,this->m_iTargetDoor);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar2 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar2 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar2->tx;
  }
  fVar4 = CVar5.super_RwV3d.z - (pCVar1->m_translate).super_RwV3d.z;
  if (fVar4 <= 0.0) {
    fVar4 = 0.0;
  }
  animId = ANIM_VEH_ALIGNHI_LHS;
  if (fVar4 <= 4.4) {
    animId = ANIM_VEH_ALIGN_LHS;
  }
  AVar3 = ANIM_VEH_ALIGNHI_RHS;
  if (fVar4 <= 4.4) {
    AVar3 = ANIM_VEH_ALIGN_RHS;
  }
  if ((this->m_iTargetDoor & 0xfffffffeU) != 10) {
    animId = AVar3;
  }
                    /* Begin: inline int GetAnimGroup(int groupIndex, int animIndex) */
  groupId = CVehicleAnimGroup::GetGroup
                      (CVehicleAnimGroupData::m_vehicleAnimGroups +
                       this->m_pTargetVehicle->pHandling->AnimGroup,animId);
  this_00 = CAnimManager::BlendAnimation
                      ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,groupId,animId,
                       4.0);
  this->m_pAnim = this_00;
  CAnimBlendAssociation::SetFinishCallback(this_00,FinishAnimCarAlignCB,this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x70e0ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x70e0ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x70e0b0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x70e0b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x70e0bc` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3218b0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Direct function call |
| 5 | `0x70e0bc` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6 | `0x70e0c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x70e0c0` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x70e0c0` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(unique, 0x1000006a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x70e0c0` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(unique, 0x100000e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x70e0c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000122, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x70e0c4` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x70e0c4` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(unique, 0x1000007a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x70e0c4` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(unique, 0x100000f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x70e0c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000132, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x70e0cc` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x70e0cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x70e0d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x70e0d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 19 | `0x70e0d8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x70e0d8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000016a, 8), (unique, 0x10000172, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x70e0d8` | **COPY** | `(unique, 0x1000016a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 22 | `0x70e0d8` | **COPY** | `(unique, 0x10000172, 8)` | `(unique, 0x1000017a, 8)` | Direct copy/assignment of a value |
| 23 | `0x70e0d8` | **CAST** | `(unique, 0x1000017a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 24 | `0x70e0dc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x70e0dc` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x70e0dc` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(unique, 0x1000009a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x70e0dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000102, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x70e0e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 29 | `0x70e0e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x70e0ec` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 31 | `0x70e0f0` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 32 | `0x70e0f0` | **CBRANCH** | `` | `(ram, 0x70e0f4, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 33 | `0x70e0f0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 34 | `0x70e0f4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x70e0fc` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x70e0fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x70e108` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x408ccccd, 4)` | Floating-point less-than-or-equal |
| 38 | `0x70e108` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 39 | `0x70e108` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4048, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x70e108` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x161, 4)` | Direct copy/assignment of a value |
| 41 | `0x70e108` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x15f, 4)` | Direct copy/assignment of a value |
| 42 | `0x70e110` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| 43 | `0x70e114` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x408ccccd, 4)` | Floating-point less-than-or-equal |
| 44 | `0x70e114` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 45 | `0x70e114` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4050, 4), (register, 0x4060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x70e114` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x162, 4)` | Direct copy/assignment of a value |
| 47 | `0x70e114` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x160, 4)` | Direct copy/assignment of a value |
| 48 | `0x70e118` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0xa, 4)` | Integer inequality comparison (!=) |
| 49 | `0x70e11c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 50 | `0x70e11c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000162, 4), (unique, 0x10000166, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x70e11c` | **COPY** | `(unique, 0x10000162, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 52 | `0x70e11c` | **COPY** | `(unique, 0x10000166, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 53 | `0x70e124` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 54 | `0x70e124` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 55 | `0x70e124` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4058, 8), (const, 0xde, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x70e134` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(const, 0x0, 8), (const, 0xdb33e8, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x70e134` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x10000052, 8), (register, 0x4058, 8), (const, 0x94, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x70e138` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f8e0, 8), (register, 0x4000, 8), (unique, 0x3b200, 4)` | Direct function call |
| 59 | `0x70e13c` | **LOAD** | `(unique, 0x10000182, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 60 | `0x70e13c` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x70e13c` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(unique, 0x100000ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x70e13c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000112, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x70e13c` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000182, 8)` | Type cast without changing bit representation |
| 64 | `0x70e150` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4040, 8), (register, 0x4000, 4), (un...` | Direct function call |
| 65 | `0x70e15c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 66 | `0x70e15c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x70e170` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x1000004a, 8), (...` | Direct function call |
| 68 | `0x70e170` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 69 | `0x70e170` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(const, 0x0, 8), (const, 0x70e1b8, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar2 | (register, 0x4040, 8) | ? | — | 33 | 411 | 378 |
| this_00 | (register, 0x4000, 8) | ? | — | 174 | 196 | 22 |
| AVar3 | (unique, 0x3b200, 4) | ? | — | 212 | 438 | 226 |
| AVar3 | (register, 0x4050, 4) | ? | — | 212 | 286 | 74 |
| AVar3 | (register, 0x4060, 4) | ? | — | 212 | 296 | 84 |
| animId | (unique, 0x3b200, 4) | ? | — | 162 | 211 | 49 |
| animId | (unique, 0x3b200, 4) | ? | — | 213 | 437 | 224 |
| animId | (unique, 0x10000162, 4) | ? | — | 211 | 437 | 226 |
| animId | (unique, 0x10000166, 4) | ? | — | 211 | 438 | 227 |
| animId | (register, 0x4048, 4) | ? | — | 213 | 279 | 66 |
| animId | (register, 0x4050, 4) | ? | — | 213 | 285 | 72 |
| CVar5 | (VARIABLE, 0x0, 12) | ? | — | 31 | 207 | 176 |
| fVar4 | (register, 0x5000, 4) | ? | — | 122 | 307 | 185 |
| fVar4 | (register, 0x5000, 4) | ? | — | 81 | 307 | 226 |
| fVar4 | (register, 0x5000, 4) | ? | — | 93 | 307 | 214 |
| pPed | (register, 0x4008, 8) | ? | — | 406 | 418 | 12 |
| this | (register, 0x4000, 8) | ? | — | 196 | 420 | 224 |
| groupId | (register, 0x4000, 4) | ? | — | 162 | 174 | 12 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 214 | 412 | 198 |
| pCVar1 | (unique, 0x1000016a, 8) | ? | — | 214 | 439 | 225 |
| pCVar1 | (unique, 0x10000172, 8) | ? | — | 214 | 440 | 226 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskSimpleCarAlign * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| AVar3 | (unique, 0x3b200, 4) | 0x70e114 | COPY@0x70e11c |
| animId | (unique, 0x3b200, 4) | 0x70e11c | CALL@0x70e138, CALL@0x70e150 |
| animId | (unique, 0x3b200, 4) | 0x70e108 | COPY@0x70e11c |
| fVar4 | (register, 0x5000, 4) | 0x70e0f4 | FLOAT_LESSEQUAL@0x70e108, FLOAT_LESSEQUAL@0x70e114 |
| pCVar1 | (unique, 0x3b500, 8) | 0x70e0d8 | PTRSUB@0x70e0dc |

### SSA Def-Use Graph

Nodes: 21 | Edges: 52

## Decompiler AST

Nodes: 152 | Edges: 151

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x70e098 | — |
| block_1 | BlockNode | B1 | 0x70e0d8 | — |
| block_2 | BlockNode | B2 | 0x70e0d8 | — |
| block_3 | BlockNode | B3 | 0x70e0f0 | — |
| block_4 | BlockNode | B4 | 0x70e0f4 | — |
| block_5 | BlockNode | B5 | 0x70e108 | — |
| block_6 | BlockNode | B6 | 0x70e108 | — |
| block_7 | BlockNode | B7 | 0x70e114 | — |
| block_8 | BlockNode | B8 | 0x70e114 | — |
| block_9 | BlockNode | B9 | 0x70e11c | — |
| block_10 | BlockNode | B10 | 0x70e11c | — |
| stmt_0 | StmtNode | load | 0x70e0ac | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x70e0ac | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_4 | StmtNode | load | 0x70e0b0 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x70e0b0 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_8 | StmtNode | call | 0x70e0bc | 4 |
| expr_9 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x3218b0, 8), (register, 0x4000, 8), (unique, 0x48f... | — | — |
| stmt_10 | StmtNode | assignment | 0x70e0bc | 5 |
| expr_11 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_12 | StmtNode | load | 0x70e0c0 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x70e0c0 | 7 |
| expr_15 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x70e0c0 | 8 |
| expr_17 | ExprNode | (unique, 0x100000e2, 8) (unique, 0x1000006a, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x70e0c0 | 9 |
| expr_19 | ExprNode | (unique, 0x10000122, 8) (unique, 0x100000e2, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x70e0c0 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000122, 8), (const, 0x18, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x70e0c4 | 11 |
| expr_23 | ExprNode | (unique, 0x1000007a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x70e0c4 | 12 |
| expr_25 | ExprNode | (unique, 0x100000f2, 8) (unique, 0x1000007a, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x70e0c4 | 13 |
| expr_27 | ExprNode | (unique, 0x10000132, 8) (unique, 0x100000f2, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x70e0c4 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000132, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | load | 0x70e0cc | 15 |
| expr_31 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x70e0cc | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x70e0d0 | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x70e0d4 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x70e0d8 | 19 |
| expr_39 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x70e0d8 | 20 |
| expr_41 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000016a, 8), (unique, 0x10000172, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x70e0d8 | 21 |
| expr_43 | ExprNode | (unique, 0x1000016a, 8) (unique, 0x23700, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x70e0d8 | 22 |
| expr_45 | ExprNode | (unique, 0x10000172, 8) (unique, 0x1000017a, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x70e0d8 | 23 |
| expr_47 | ExprNode | (unique, 0x1000017a, 8) (unique, 0x23700, 8) | — | — |
| stmt_48 | StmtNode | load | 0x70e0dc | 24 |
| expr_49 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x70e0dc | 25 |
| expr_51 | ExprNode | (unique, 0x1000009a, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x70e0dc | 26 |
| expr_53 | ExprNode | (unique, 0x10000102, 8) (unique, 0x1000009a, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x70e0dc | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000102, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | load | 0x70e0e4 | 28 |
| expr_57 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x70e0e4 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x70e0ec | 30 |
| expr_61 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x70e0f0 | 31 |
| expr_63 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x70e0f0 | 32 |
| expr_65 | ExprNode | None (ram, 0x70e0f4, 1), (unique, 0x177b00, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x70e0f0 | 33 |
| expr_67 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x70e0f4 | 34 |
| expr_69 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_70 | StmtNode | load | 0x70e0fc | 35 |
| expr_71 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x70e0fc | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (register, 0x4058, 8), (const, 0x4a8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x70e108 | 37 |
| expr_75 | ExprNode | (unique, 0x4100, 1) (register, 0x5000, 4), (const, 0x408ccccd, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x70e108 | 38 |
| expr_77 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x70e108 | 39 |
| expr_79 | ExprNode | (unique, 0x3b200, 4) (register, 0x4048, 4), (register, 0x4050, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x70e108 | 40 |
| expr_81 | ExprNode | (register, 0x4048, 4) (const, 0x161, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x70e108 | 41 |
| expr_83 | ExprNode | (register, 0x4050, 4) (const, 0x15f, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x70e110 | 42 |
| expr_85 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0xfffffffe, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x70e114 | 43 |
| expr_87 | ExprNode | (unique, 0x4100, 1) (register, 0x5000, 4), (const, 0x408ccccd, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x70e114 | 44 |
| expr_89 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x70e114 | 45 |
| expr_91 | ExprNode | (unique, 0x3b200, 4) (register, 0x4050, 4), (register, 0x4060, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x70e114 | 46 |
| expr_93 | ExprNode | (register, 0x4050, 4) (const, 0x162, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x70e114 | 47 |
| expr_95 | ExprNode | (register, 0x4060, 4) (const, 0x160, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x70e118 | 48 |
| expr_97 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0xa, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x70e11c | 49 |
| expr_99 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x70e11c | 50 |
| expr_101 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000162, 4), (unique, 0x10000166, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x70e11c | 51 |
| expr_103 | ExprNode | (unique, 0x10000162, 4) (unique, 0x3b200, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x70e11c | 52 |
| expr_105 | ExprNode | (unique, 0x10000166, 4) (unique, 0x3b200, 4) | — | — |
| stmt_106 | StmtNode | load | 0x70e124 | 53 |
| expr_107 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x70e124 | 54 |
| expr_109 | ExprNode | (register, 0x4058, 8) (unique, 0x4a100, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x70e124 | 55 |
| expr_111 | ExprNode | (unique, 0xbc00, 8) (register, 0x4058, 8), (const, 0xde, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x70e134 | 56 |
| expr_113 | ExprNode | (unique, 0x10000052, 8) (const, 0x0, 8), (const, 0xdb33e8, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x70e134 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 8) (unique, 0x10000052, 8), (register, 0x4058, 8), (const,... | — | — |
| stmt_116 | StmtNode | call | 0x70e138 | 58 |
| expr_117 | ExprNode | (register, 0x4000, 4) (ram, 0x32f8e0, 8), (register, 0x4000, 8), (unique, 0x3... | — | — |
| stmt_118 | StmtNode | load | 0x70e13c | 59 |
| expr_119 | ExprNode | (unique, 0x10000182, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x70e13c | 60 |
| expr_121 | ExprNode | (unique, 0x100000ca, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x70e13c | 61 |
| expr_123 | ExprNode | (unique, 0x10000112, 8) (unique, 0x100000ca, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x70e13c | 62 |
| expr_125 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000112, 8), (const, 0x20, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x70e13c | 63 |
| expr_127 | ExprNode | (register, 0x4040, 8) (unique, 0x10000182, 8) | — | — |
| stmt_128 | StmtNode | call | 0x70e150 | 64 |
| expr_129 | ExprNode | (register, 0x4000, 8) (ram, 0x327a90, 8), (register, 0x4040, 8), (register, 0... | — | — |
| stmt_130 | StmtNode | store | 0x70e15c | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x70e15c | 66 |
| expr_133 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_134 | StmtNode | call | 0x70e170 | 67 |
| expr_135 | ExprNode | None (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x1000004a, 8), (reg... | — | — |
| stmt_136 | StmtNode | return | 0x70e170 | 68 |
| expr_137 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x70e170 | 69 |
| expr_139 | ExprNode | (unique, 0x1000004a, 8) (const, 0x0, 8), (const, 0x70e1b8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x70e0ac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x70e0ac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 2 | 0x70e0b0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x70e0b0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 4 | 0x70e0bc | (VARIABLE, 0x0, 12) = (ram, 0x3218b0, 8)((register, 0x4000, 8), (unique, 0x48f00, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x3218b0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4) | inferred |
| 5 | 0x70e0bc | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 6 | 0x70e0c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x70e0c0 | (unique, 0x1000006a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000006a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 8 | 0x70e0c0 | (unique, 0x100000e2, 8) = ptrsub((unique, 0x1000006a, 8), (const, 0x0, 8)) | (unique, 0x100000e2, 8) | (unique, 0x1000006a, 8), (const, 0x0, 8) | inferred |
| 9 | 0x70e0c0 | (unique, 0x10000122, 8) = ptrsub((unique, 0x100000e2, 8), (const, 0x0, 8)) | (unique, 0x10000122, 8) | (unique, 0x100000e2, 8), (const, 0x0, 8) | inferred |
| 10 | 0x70e0c0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000122, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000122, 8), (const, 0x18, 8) | inferred |
| 11 | 0x70e0c4 | (unique, 0x1000007a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000007a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 12 | 0x70e0c4 | (unique, 0x100000f2, 8) = ptrsub((unique, 0x1000007a, 8), (const, 0x0, 8)) | (unique, 0x100000f2, 8) | (unique, 0x1000007a, 8), (const, 0x0, 8) | inferred |
| 13 | 0x70e0c4 | (unique, 0x10000132, 8) = ptrsub((unique, 0x100000f2, 8), (const, 0x0, 8)) | (unique, 0x10000132, 8) | (unique, 0x100000f2, 8), (const, 0x0, 8) | inferred |
| 14 | 0x70e0c4 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000132, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000132, 8), (const, 0x8, 8) | inferred |
| 15 | 0x70e0cc | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x70e0cc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 17 | 0x70e0d0 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 18 | 0x70e0d4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 19 | 0x70e0d8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 20 | 0x70e0d8 | (unique, 0x3b500, 8) = phi((unique, 0x1000016a, 8), (unique, 0x10000172, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000016a, 8), (unique, 0x10000172, 8) | inferred |
| 21 | 0x70e0d8 | (unique, 0x1000016a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000016a, 8) | (unique, 0x23700, 8) | inferred |
| 22 | 0x70e0d8 | (unique, 0x10000172, 8) = copy((unique, 0x1000017a, 8)) | (unique, 0x10000172, 8) | (unique, 0x1000017a, 8) | inferred |
| 23 | 0x70e0d8 | (unique, 0x1000017a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000017a, 8) | (unique, 0x23700, 8) | inferred |
| 24 | 0x70e0dc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x70e0dc | (unique, 0x1000009a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000009a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 26 | 0x70e0dc | (unique, 0x10000102, 8) = ptrsub((unique, 0x1000009a, 8), (const, 0x0, 8)) | (unique, 0x10000102, 8) | (unique, 0x1000009a, 8), (const, 0x0, 8) | inferred |
| 27 | 0x70e0dc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000102, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000102, 8), (const, 0x8, 8) | inferred |
| 28 | 0x70e0e4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 29 | 0x70e0e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 30 | 0x70e0ec | (register, 0x5000, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 31 | 0x70e0f0 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 32 | 0x70e0f0 | if ((unique, 0x177b00, 1)) goto (ram, 0x70e0f4, 1) |  | (ram, 0x70e0f4, 1), (unique, 0x177b00, 1) | inferred |
| 33 | 0x70e0f0 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 34 | 0x70e0f4 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 35 | 0x70e0fc | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x70e0fc | (unique, 0xc200, 8) = ptrsub((register, 0x4058, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (register, 0x4058, 8), (const, 0x4a8, 8) | inferred |
| 37 | 0x70e108 | (unique, 0x4100, 1) = float_lessequal((register, 0x5000, 4), (const, 0x408ccccd, 4)) | (unique, 0x4100, 1) | (register, 0x5000, 4), (const, 0x408ccccd, 4) | inferred |
| 38 | 0x70e108 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 39 | 0x70e108 | (unique, 0x3b200, 4) = phi((register, 0x4048, 4), (register, 0x4050, 4)) | (unique, 0x3b200, 4) | (register, 0x4048, 4), (register, 0x4050, 4) | inferred |
| 40 | 0x70e108 | (register, 0x4048, 4) = copy((const, 0x161, 4)) | (register, 0x4048, 4) | (const, 0x161, 4) | inferred |
| 41 | 0x70e108 | (register, 0x4050, 4) = copy((const, 0x15f, 4)) | (register, 0x4050, 4) | (const, 0x15f, 4) | inferred |
| 42 | 0x70e110 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xfffffffe, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xfffffffe, 4) | inferred |
| 43 | 0x70e114 | (unique, 0x4100, 1) = float_lessequal((register, 0x5000, 4), (const, 0x408ccccd, 4)) | (unique, 0x4100, 1) | (register, 0x5000, 4), (const, 0x408ccccd, 4) | inferred |
| 44 | 0x70e114 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 45 | 0x70e114 | (unique, 0x3b200, 4) = phi((register, 0x4050, 4), (register, 0x4060, 4)) | (unique, 0x3b200, 4) | (register, 0x4050, 4), (register, 0x4060, 4) | inferred |
| 46 | 0x70e114 | (register, 0x4050, 4) = copy((const, 0x162, 4)) | (register, 0x4050, 4) | (const, 0x162, 4) | inferred |
| 47 | 0x70e114 | (register, 0x4060, 4) = copy((const, 0x160, 4)) | (register, 0x4060, 4) | (const, 0x160, 4) | inferred |
| 48 | 0x70e118 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 4), (const, 0xa, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0xa, 4) | inferred |
| 49 | 0x70e11c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 50 | 0x70e11c | (unique, 0x3b200, 4) = phi((unique, 0x10000162, 4), (unique, 0x10000166, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000162, 4), (unique, 0x10000166, 4) | inferred |
| 51 | 0x70e11c | (unique, 0x10000162, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000162, 4) | (unique, 0x3b200, 4) | inferred |
| 52 | 0x70e11c | (unique, 0x10000166, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000166, 4) | (unique, 0x3b200, 4) | inferred |
| 53 | 0x70e124 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 54 | 0x70e124 | (register, 0x4058, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4058, 8) | (unique, 0x4a100, 1) | inferred |
| 55 | 0x70e124 | (unique, 0xbc00, 8) = ptrsub((register, 0x4058, 8), (const, 0xde, 8)) | (unique, 0xbc00, 8) | (register, 0x4058, 8), (const, 0xde, 8) | inferred |
| 56 | 0x70e134 | (unique, 0x10000052, 8) = ptrsub((const, 0x0, 8), (const, 0xdb33e8, 8)) | (unique, 0x10000052, 8) | (const, 0x0, 8), (const, 0xdb33e8, 8) | inferred |
| 57 | 0x70e134 | (register, 0x4000, 8) = ptradd((unique, 0x10000052, 8), (register, 0x4058, 8), (const, 0x94, 8)) | (register, 0x4000, 8) | (unique, 0x10000052, 8), (register, 0x4058, 8), (const, 0x94, 8) | inferred |
| 58 | 0x70e138 | (register, 0x4000, 4) = (ram, 0x32f8e0, 8)((register, 0x4000, 8), (unique, 0x3b200, 4)) | (register, 0x4000, 4) | (ram, 0x32f8e0, 8), (register, 0x4000, 8), (unique, 0x3b200, 4) | inferred |
| 59 | 0x70e13c | (unique, 0x10000182, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000182, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 60 | 0x70e13c | (unique, 0x100000ca, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000ca, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 61 | 0x70e13c | (unique, 0x10000112, 8) = ptrsub((unique, 0x100000ca, 8), (const, 0x0, 8)) | (unique, 0x10000112, 8) | (unique, 0x100000ca, 8), (const, 0x0, 8) | inferred |
| 62 | 0x70e13c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000112, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000112, 8), (const, 0x20, 8) | inferred |
| 63 | 0x70e13c | (register, 0x4040, 8) = cast((unique, 0x10000182, 8)) | (register, 0x4040, 8) | (unique, 0x10000182, 8) | inferred |
| 64 | 0x70e150 | (register, 0x4000, 8) = (ram, 0x327a90, 8)((register, 0x4040, 8), (register, 0x4000, 4), (unique, 0x3b200, 4), (const, 0x40800000, 4)) | (register, 0x4000, 8) | (ram, 0x327a90, 8), (register, 0x4040, 8), (register, 0x4000, 4), (... | inferred |
| 65 | 0x70e15c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 66 | 0x70e15c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 67 | 0x70e170 | (ram, 0x31b550, 8)((register, 0x4000, 8), (unique, 0x1000004a, 8), (register, 0x4000, 8)) |  | (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x1000004a, 8),... | inferred |
| 68 | 0x70e170 | return  |  | (const, 0x0, 8) | inferred |
| 69 | 0x70e170 | (unique, 0x1000004a, 8) = ptrsub((const, 0x0, 8), (const, 0x70e1b8, 8)) | (unique, 0x1000004a, 8) | (const, 0x0, 8), (const, 0x70e1b8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x70e098\n0x70e0d8"]
    BB1["Block 1\n0x70e0d8\n0x70e0d8"]
    BB2["Block 2\n0x70e0d8\n0x70e0f0"]
    BB3["Block 3\n0x70e0f0\n0x70e0f0"]
    BB4["Block 4\n0x70e0f4\n0x70e108"]
    BB5["Block 5\n0x70e108\n0x70e108"]
    BB6["Block 6\n0x70e108\n0x70e114"]
    BB7["Block 7\n0x70e114\n0x70e114"]
    BB8["Block 8\n0x70e114\n0x70e11c"]
    BB9["Block 9\n0x70e11c\n0x70e11c"]
    BB10["Block 10\n0x70e11c\n0x70e170"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x70e098 | 0x70e0d8 | 0 | 2 |
| 1 | 0x70e0d8 | 0x70e0d8 | 1 | 1 |
| 2 | 0x70e0d8 | 0x70e0f0 | 2 | 2 |
| 3 | 0x70e0f0 | 0x70e0f0 | 1 | 1 |
| 4 | 0x70e0f4 | 0x70e108 | 2 | 2 |
| 5 | 0x70e108 | 0x70e108 | 1 | 1 |
| 6 | 0x70e108 | 0x70e114 | 2 | 2 |
| 7 | 0x70e114 | 0x70e114 | 1 | 1 |
| 8 | 0x70e114 | 0x70e11c | 2 | 2 |
| 9 | 0x70e11c | 0x70e11c | 1 | 1 |
| 10 | 0x70e11c | 0x70e170 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x70e098\n0x70e173"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x70e098 | 0x70e173 | 55 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskSimpleCarAlign * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3218b0, 8) |
| call_arg | callee: (ram, 0x32f8e0, 8) |
| call_arg | callee: (ram, 0x327a90, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31b550, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StartAnim["StartAnim"]
    GetPositionToOpenCarDoor_callee["GetPositionToOpenCarDoor"]
    StartAnim -->|"call"| GetPositionToOpenCarDoor_callee
    GetGroup_callee["GetGroup"]
    StartAnim -->|"call"| GetGroup_callee
    BlendAnimation_callee["BlendAnimation"]
    StartAnim -->|"call"| BlendAnimation_callee
    SetFinishCallback_callee["SetFinishCallback"]
    StartAnim -->|"call"| SetFinishCallback_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPositionToOpenCarDoor` | `CCarEnterExit` | `0x3218b0` | `0x70e0bc` | No | Yes | GetPositionToOpenCarDoor |
| `GetGroup` | `CVehicleAnimGroup` | `0x32f8e0` | `0x70e138` | No | Yes | GetGroup |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x70e150` | No | Yes | BlendAnimation |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x70e170` | No | Yes | SetFinishCallback |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880ec8` | — | — | INDIRECTION | No | Yes |
| `0x8f3610` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleCarAlign::StartAnim | CTaskSimpleCarAlign | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleCarAlign`

```mermaid
classDiagram
    class CTaskSimpleCarAlign {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskSimpleCarAlign()
        CTaskSimpleCarAlign()
        virtual ~CTaskSimpleCarAlign()
        virtual ~CTaskSimpleCarAlign()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936c88`
