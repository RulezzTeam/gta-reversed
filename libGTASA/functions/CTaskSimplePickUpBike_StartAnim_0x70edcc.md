# Function: `StartAnim`

> **Qualified Name:** `CTaskSimplePickUpBike::StartAnim`

| Property | Value |
| -------- | ----- |
| **Address** | `0x70edcc` |
| **Signature** | `void StartAnim(CTaskSimplePickUpBike * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimplePickUpBike` |
| **Class** | `CTaskSimplePickUpBike` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 42 |
| **Body Range** | `0x70edcc` .. `0x70ee73` |

## Function Metadata

**Comment:**

TaskCarAccessories.cpp:1333
DWARF DIE: f1ea92
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void StartAnim(CTaskSimplePickUpBike * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x70edcc
 * Qualified namespace: CTaskSimplePickUpBike
 * Class / struct (namespace): CTaskSimplePickUpBike
 * Signature: void StartAnim(CTaskSimplePickUpBike * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetGroup @ 0x32f8e0 | CVehicleAnimGroup
 * CALLEE: BlendAnimation @ 0x327a90 | CAnimManager
 * CALLEE: SetFinishCallback @ 0x31b550 | CAnimBlendAssociation
 * TYPE: CTaskSimplePickUpBike * | CTaskSimplePickUpBike
 * TYPE: CPed * | CPed
 * TYPE: AssocGroupId | AssocGroupId
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: float | float
 * TYPE: AnimationId | AnimationId
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.cpp:1333
   DWARF DIE: f1ea92
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void StartAnim(CTaskSimplePickUpBike * this, CPed * pPed) */

void __thiscall CTaskSimplePickUpBike::StartAnim(CTaskSimplePickUpBike *this,CPed *pPed)

{
  AssocGroupId groupId;
  CAnimBlendAssociation *this_00;
  AnimationId animId;
  AnimationId AVar1;
  float fVar2;
  
                    /* Unresolved local var: int animID@[???]
                       Unresolved local var: int animGroup@[???] */
  fVar2 = ((this->m_pTargetVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->zx;
                    /* Begin: inline int GetAnimGroup(int groupIndex, int animIndex) */
  animId = ANIM_VEH_ALIGN_LHS;
  if (fVar2 == 0.0 || 0.0 > fVar2) {
    animId = ANIM_VEH_ALIGNHI_LHS;
  }
  AVar1 = ANIM_VEH_ALIGN_RHS;
  if (0.0 <= fVar2) {
    AVar1 = ANIM_VEH_ALIGNHI_RHS;
  }
  if ((this->m_iTargetDoor & 0xfffffffeU) != 10) {
    animId = AVar1;
  }
  groupId = CVehicleAnimGroup::GetGroup
                      (CVehicleAnimGroupData::m_vehicleAnimGroups +
                       this->m_pTargetVehicle->pHandling->AnimGroup,animId);
  this_00 = CAnimManager::BlendAnimation
                      ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,groupId,animId,
                       8.0);
  this->m_pAnim = this_00;
  CAnimBlendAssociation::SetFinishCallback(this_00,FinishAnimPickUpBikeCB,this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x70ede0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x70ede0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x70ede4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x70ede4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x70edf0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x70edf0` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x70edf0` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(unique, 0x1000004b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x70edf0` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(unique, 0x10000093, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x70edf0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000b3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x70edf4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x70edf4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x70edf8` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| 12 | `0x70ee00` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x70ee00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x70ee08` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 15 | `0x70ee08` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 16 | `0x70ee08` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0xde, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x70ee0c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 18 | `0x70ee0c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 19 | `0x70ee10` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000026, 1)` | Conditional branch based on boolean condition |
| 20 | `0x70ee10` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4058, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x70ee10` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x161, 4)` | Direct copy/assignment of a value |
| 22 | `0x70ee10` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x15f, 4)` | Direct copy/assignment of a value |
| 23 | `0x70ee10` | **BOOL_OR** | `(unique, 0x10000026, 1)` | `(register, 0x101, 1), (unique, 0x10000028, 1)` | Boolean OR |
| 24 | `0x70ee10` | **BOOL_NEGATE** | `(unique, 0x10000028, 1)` | `(register, 0x100, 1)` | Boolean NOT (logical negation) |
| 25 | `0x70ee18` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 26 | `0x70ee18` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4058, 4), (register, 0x4060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x70ee18` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x160, 4)` | Direct copy/assignment of a value |
| 28 | `0x70ee18` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x162, 4)` | Direct copy/assignment of a value |
| 29 | `0x70ee1c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0xa, 4)` | Integer inequality comparison (!=) |
| 30 | `0x70ee2c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x70ee2c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100000d3, 4), (unique, 0x100000d7, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x70ee2c` | **COPY** | `(unique, 0x100000d3, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 33 | `0x70ee2c` | **COPY** | `(unique, 0x100000d7, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 34 | `0x70ee34` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(const, 0x0, 8), (const, 0xdb33e8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x70ee34` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x10000033, 8), (register, 0x4040, 8), (const, 0x94, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x70ee38` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f8e0, 8), (register, 0x4000, 8), (unique, 0x3b200, 4)` | Direct function call |
| 37 | `0x70ee3c` | **LOAD** | `(unique, 0x100000db, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x70ee3c` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x70ee3c` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(unique, 0x1000007b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x70ee3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000a3, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x70ee3c` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100000db, 8)` | Type cast without changing bit representation |
| 42 | `0x70ee50` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4040, 8), (register, 0x4000, 4), (un...` | Direct function call |
| 43 | `0x70ee5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 44 | `0x70ee5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x70ee70` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x1000002b, 8), (...` | Direct function call |
| 46 | `0x70ee70` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 47 | `0x70ee70` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(const, 0x0, 8), (const, 0x70ee98, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_EQUAL | Floating-point equality comparison |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| BOOL_OR | Boolean OR |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 129 | 275 | 146 |
| pPed | (register, 0x4008, 8) | ? | — | 273 | 273 | 0 |
| groupId | (register, 0x4000, 4) | ? | — | 95 | 107 | 12 |
| this_00 | (register, 0x4000, 8) | ? | — | 107 | 129 | 22 |
| fVar2 | (register, 0x5000, 4) | ? | — | 38 | 232 | 194 |
| animId | (unique, 0x3b200, 4) | ? | — | 95 | 138 | 43 |
| animId | (unique, 0x3b200, 4) | ? | — | 140 | 284 | 144 |
| animId | (unique, 0x100000d3, 4) | ? | — | 138 | 284 | 146 |
| animId | (unique, 0x100000d7, 4) | ? | — | 138 | 285 | 147 |
| animId | (register, 0x4048, 4) | ? | — | 140 | 187 | 47 |
| animId | (register, 0x4058, 4) | ? | — | 140 | 199 | 59 |
| AVar1 | (unique, 0x3b200, 4) | ? | — | 139 | 285 | 146 |
| AVar1 | (register, 0x4058, 4) | ? | — | 139 | 200 | 61 |
| AVar1 | (register, 0x4060, 4) | ? | — | 139 | 205 | 66 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimplePickUpBike * | 1 |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| animId | (unique, 0x3b200, 4) | 0x70ee2c | CALL@0x70ee38, CALL@0x70ee50 |
| animId | (unique, 0x3b200, 4) | 0x70ee10 | COPY@0x70ee2c |
| AVar1 | (unique, 0x3b200, 4) | 0x70ee18 | COPY@0x70ee2c |

### SSA Def-Use Graph

Nodes: 14 | Edges: 32

## Decompiler AST

Nodes: 104 | Edges: 103

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x70edcc | — |
| block_1 | BlockNode | B1 | 0x70ee10 | — |
| block_2 | BlockNode | B2 | 0x70ee10 | — |
| block_3 | BlockNode | B3 | 0x70ee18 | — |
| block_4 | BlockNode | B4 | 0x70ee18 | — |
| block_5 | BlockNode | B5 | 0x70ee2c | — |
| block_6 | BlockNode | B6 | 0x70ee2c | — |
| stmt_0 | StmtNode | load | 0x70ede0 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x70ede0 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | load | 0x70ede4 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x70ede4 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_8 | StmtNode | load | 0x70edf0 | 4 |
| expr_9 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x70edf0 | 5 |
| expr_11 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x70edf0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000093, 8) (unique, 0x1000004b, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x70edf0 | 7 |
| expr_15 | ExprNode | (unique, 0x100000b3, 8) (unique, 0x10000093, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x70edf0 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b3, 8), (const, 0x18, 8) | — | — |
| stmt_18 | StmtNode | load | 0x70edf4 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x70edf4 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x4a8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x70edf8 | 11 |
| expr_23 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0xfffffffe, 4) | — | — |
| stmt_24 | StmtNode | load | 0x70ee00 | 12 |
| expr_25 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x70ee00 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | load | 0x70ee08 | 14 |
| expr_29 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x70ee08 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x70ee08 | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0xde, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x70ee0c | 17 |
| expr_35 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x70ee0c | 18 |
| expr_37 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x70ee10 | 19 |
| expr_39 | ExprNode | None (const, 0x2, 1), (unique, 0x10000026, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x70ee10 | 20 |
| expr_41 | ExprNode | (unique, 0x3b200, 4) (register, 0x4058, 4), (register, 0x4048, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x70ee10 | 21 |
| expr_43 | ExprNode | (register, 0x4048, 4) (const, 0x161, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x70ee10 | 22 |
| expr_45 | ExprNode | (register, 0x4058, 4) (const, 0x15f, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x70ee10 | 23 |
| expr_47 | ExprNode | (unique, 0x10000026, 1) (register, 0x101, 1), (unique, 0x10000028, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x70ee10 | 24 |
| expr_49 | ExprNode | (unique, 0x10000028, 1) (register, 0x100, 1) | — | — |
| stmt_50 | StmtNode | branch | 0x70ee18 | 25 |
| expr_51 | ExprNode | None (const, 0x2, 1), (register, 0x100, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x70ee18 | 26 |
| expr_53 | ExprNode | (unique, 0x3b200, 4) (register, 0x4058, 4), (register, 0x4060, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x70ee18 | 27 |
| expr_55 | ExprNode | (register, 0x4058, 4) (const, 0x160, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x70ee18 | 28 |
| expr_57 | ExprNode | (register, 0x4060, 4) (const, 0x162, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x70ee1c | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0xa, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x70ee2c | 30 |
| expr_61 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x70ee2c | 31 |
| expr_63 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100000d3, 4), (unique, 0x100000d7, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x70ee2c | 32 |
| expr_65 | ExprNode | (unique, 0x100000d3, 4) (unique, 0x3b200, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x70ee2c | 33 |
| expr_67 | ExprNode | (unique, 0x100000d7, 4) (unique, 0x3b200, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x70ee34 | 34 |
| expr_69 | ExprNode | (unique, 0x10000033, 8) (const, 0x0, 8), (const, 0xdb33e8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x70ee34 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (unique, 0x10000033, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_72 | StmtNode | call | 0x70ee38 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 4) (ram, 0x32f8e0, 8), (register, 0x4000, 8), (unique, 0x3... | — | — |
| stmt_74 | StmtNode | load | 0x70ee3c | 37 |
| expr_75 | ExprNode | (unique, 0x100000db, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x70ee3c | 38 |
| expr_77 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x70ee3c | 39 |
| expr_79 | ExprNode | (unique, 0x100000a3, 8) (unique, 0x1000007b, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x70ee3c | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a3, 8), (const, 0x20, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x70ee3c | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (unique, 0x100000db, 8) | — | — |
| stmt_84 | StmtNode | call | 0x70ee50 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 8) (ram, 0x327a90, 8), (register, 0x4040, 8), (register, 0... | — | — |
| stmt_86 | StmtNode | store | 0x70ee5c | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x70ee5c | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_90 | StmtNode | call | 0x70ee70 | 45 |
| expr_91 | ExprNode | None (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x1000002b, 8), (reg... | — | — |
| stmt_92 | StmtNode | return | 0x70ee70 | 46 |
| expr_93 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x70ee70 | 47 |
| expr_95 | ExprNode | (unique, 0x1000002b, 8) (const, 0x0, 8), (const, 0x70ee98, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x70ede0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x70ede0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 2 | 0x70ede4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x70ede4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 4 | 0x70edf0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x70edf0 | (unique, 0x1000004b, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000004b, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 6 | 0x70edf0 | (unique, 0x10000093, 8) = ptrsub((unique, 0x1000004b, 8), (const, 0x0, 8)) | (unique, 0x10000093, 8) | (unique, 0x1000004b, 8), (const, 0x0, 8) | inferred |
| 7 | 0x70edf0 | (unique, 0x100000b3, 8) = ptrsub((unique, 0x10000093, 8), (const, 0x0, 8)) | (unique, 0x100000b3, 8) | (unique, 0x10000093, 8), (const, 0x0, 8) | inferred |
| 8 | 0x70edf0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000b3, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b3, 8), (const, 0x18, 8) | inferred |
| 9 | 0x70edf4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x70edf4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x4a8, 8) | inferred |
| 11 | 0x70edf8 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xfffffffe, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xfffffffe, 4) | inferred |
| 12 | 0x70ee00 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x70ee00 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 14 | 0x70ee08 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 15 | 0x70ee08 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 16 | 0x70ee08 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0xde, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0xde, 8) | inferred |
| 17 | 0x70ee0c | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 18 | 0x70ee0c | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 19 | 0x70ee10 | if ((unique, 0x10000026, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000026, 1) | inferred |
| 20 | 0x70ee10 | (unique, 0x3b200, 4) = phi((register, 0x4058, 4), (register, 0x4048, 4)) | (unique, 0x3b200, 4) | (register, 0x4058, 4), (register, 0x4048, 4) | inferred |
| 21 | 0x70ee10 | (register, 0x4048, 4) = copy((const, 0x161, 4)) | (register, 0x4048, 4) | (const, 0x161, 4) | inferred |
| 22 | 0x70ee10 | (register, 0x4058, 4) = copy((const, 0x15f, 4)) | (register, 0x4058, 4) | (const, 0x15f, 4) | inferred |
| 23 | 0x70ee10 | (unique, 0x10000026, 1) = bool_or((register, 0x101, 1), (unique, 0x10000028, 1)) | (unique, 0x10000026, 1) | (register, 0x101, 1), (unique, 0x10000028, 1) | inferred |
| 24 | 0x70ee10 | (unique, 0x10000028, 1) = bool_negate((register, 0x100, 1)) | (unique, 0x10000028, 1) | (register, 0x100, 1) | inferred |
| 25 | 0x70ee18 | if ((register, 0x100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x100, 1) | inferred |
| 26 | 0x70ee18 | (unique, 0x3b200, 4) = phi((register, 0x4058, 4), (register, 0x4060, 4)) | (unique, 0x3b200, 4) | (register, 0x4058, 4), (register, 0x4060, 4) | inferred |
| 27 | 0x70ee18 | (register, 0x4058, 4) = copy((const, 0x160, 4)) | (register, 0x4058, 4) | (const, 0x160, 4) | inferred |
| 28 | 0x70ee18 | (register, 0x4060, 4) = copy((const, 0x162, 4)) | (register, 0x4060, 4) | (const, 0x162, 4) | inferred |
| 29 | 0x70ee1c | (register, 0x108, 1) = int_notequal((unique, 0x24300, 4), (const, 0xa, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0xa, 4) | inferred |
| 30 | 0x70ee2c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 31 | 0x70ee2c | (unique, 0x3b200, 4) = phi((unique, 0x100000d3, 4), (unique, 0x100000d7, 4)) | (unique, 0x3b200, 4) | (unique, 0x100000d3, 4), (unique, 0x100000d7, 4) | inferred |
| 32 | 0x70ee2c | (unique, 0x100000d3, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x100000d3, 4) | (unique, 0x3b200, 4) | inferred |
| 33 | 0x70ee2c | (unique, 0x100000d7, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x100000d7, 4) | (unique, 0x3b200, 4) | inferred |
| 34 | 0x70ee34 | (unique, 0x10000033, 8) = ptrsub((const, 0x0, 8), (const, 0xdb33e8, 8)) | (unique, 0x10000033, 8) | (const, 0x0, 8), (const, 0xdb33e8, 8) | inferred |
| 35 | 0x70ee34 | (register, 0x4000, 8) = ptradd((unique, 0x10000033, 8), (register, 0x4040, 8), (const, 0x94, 8)) | (register, 0x4000, 8) | (unique, 0x10000033, 8), (register, 0x4040, 8), (const, 0x94, 8) | inferred |
| 36 | 0x70ee38 | (register, 0x4000, 4) = (ram, 0x32f8e0, 8)((register, 0x4000, 8), (unique, 0x3b200, 4)) | (register, 0x4000, 4) | (ram, 0x32f8e0, 8), (register, 0x4000, 8), (unique, 0x3b200, 4) | inferred |
| 37 | 0x70ee3c | (unique, 0x100000db, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000db, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x70ee3c | (unique, 0x1000007b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000007b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 39 | 0x70ee3c | (unique, 0x100000a3, 8) = ptrsub((unique, 0x1000007b, 8), (const, 0x0, 8)) | (unique, 0x100000a3, 8) | (unique, 0x1000007b, 8), (const, 0x0, 8) | inferred |
| 40 | 0x70ee3c | (unique, 0xc200, 8) = ptrsub((unique, 0x100000a3, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a3, 8), (const, 0x20, 8) | inferred |
| 41 | 0x70ee3c | (register, 0x4040, 8) = cast((unique, 0x100000db, 8)) | (register, 0x4040, 8) | (unique, 0x100000db, 8) | inferred |
| 42 | 0x70ee50 | (register, 0x4000, 8) = (ram, 0x327a90, 8)((register, 0x4040, 8), (register, 0x4000, 4), (unique, 0x3b200, 4), (const, 0x41000000, 4)) | (register, 0x4000, 8) | (ram, 0x327a90, 8), (register, 0x4040, 8), (register, 0x4000, 4), (... | inferred |
| 43 | 0x70ee5c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 44 | 0x70ee5c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 45 | 0x70ee70 | (ram, 0x31b550, 8)((register, 0x4000, 8), (unique, 0x1000002b, 8), (register, 0x4000, 8)) |  | (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x1000002b, 8),... | inferred |
| 46 | 0x70ee70 | return  |  | (const, 0x0, 8) | inferred |
| 47 | 0x70ee70 | (unique, 0x1000002b, 8) = ptrsub((const, 0x0, 8), (const, 0x70ee98, 8)) | (unique, 0x1000002b, 8) | (const, 0x0, 8), (const, 0x70ee98, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x70edcc\n0x70ee10"]
    BB1["Block 1\n0x70ee10\n0x70ee10"]
    BB2["Block 2\n0x70ee10\n0x70ee18"]
    BB3["Block 3\n0x70ee18\n0x70ee18"]
    BB4["Block 4\n0x70ee18\n0x70ee2c"]
    BB5["Block 5\n0x70ee2c\n0x70ee2c"]
    BB6["Block 6\n0x70ee2c\n0x70ee70"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x70edcc | 0x70ee10 | 0 | 2 |
| 1 | 0x70ee10 | 0x70ee10 | 1 | 1 |
| 2 | 0x70ee10 | 0x70ee18 | 2 | 2 |
| 3 | 0x70ee18 | 0x70ee18 | 1 | 1 |
| 4 | 0x70ee18 | 0x70ee2c | 2 | 2 |
| 5 | 0x70ee2c | 0x70ee2c | 1 | 1 |
| 6 | 0x70ee2c | 0x70ee70 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x70edcc\n0x70ee73"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x70edcc | 0x70ee73 | 42 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimplePickUpBike * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32f8e0, 8) |
| call_arg | callee: (ram, 0x327a90, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31b550, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StartAnim["StartAnim"]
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
| `GetGroup` | `CVehicleAnimGroup` | `0x32f8e0` | `0x70ee38` | No | Yes | GetGroup |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x70ee50` | No | Yes | BlendAnimation |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x70ee70` | No | Yes | SetFinishCallback |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880f90` | — | — | INDIRECTION | No | Yes |
| `0x8f3930` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimplePickUpBike::StartAnim | CTaskSimplePickUpBike | WRITE | Yes | Yes |

## Class Context: `CTaskSimplePickUpBike`

```mermaid
classDiagram
    class CTaskSimplePickUpBike {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        CAnimBlendAssociation * m_pAnim
        CVehicle * m_pTargetVehicle
        int m_iTargetDoor
        CTaskSimplePickUpBike()
        CTaskSimplePickUpBike()
        virtual ~CTaskSimplePickUpBike()
        virtual ~CTaskSimplePickUpBike()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936dc0`
