# Function: `ProcessPed`

> **Qualified Name:** `CTaskSimpleCarOpenLockedDoorFromOutside::ProcessPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x70e9b8` |
| **Signature** | `bool ProcessPed(CTaskSimpleCarOpenLockedDoorFromOutside * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleCarOpenLockedDoorFromOutside` |
| **Class** | `CTaskSimpleCarOpenLockedDoorFromOutside` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 43 |
| **Body Range** | `0x70e9b8` .. `0x70ea63` |

## Function Metadata

**Comment:**

TaskCarAccessories.cpp:1140
DWARF DIE: f1e6c9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ProcessPed(CTaskSimpleCarOpenLockedDoorFromOutside * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x70e9b8
 * Qualified namespace: CTaskSimpleCarOpenLockedDoorFromOutside
 * Class / struct (namespace): CTaskSimpleCarOpenLockedDoorFromOutside
 * Signature: bool ProcessPed(CTaskSimpleCarOpenLockedDoorFromOutside * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetGroup @ 0x32f8e0 | CVehicleAnimGroup
 * CALLEE: BlendAnimation @ 0x327a90 | CAnimManager
 * CALLEE: SetFinishCallback @ 0x31b550 | CAnimBlendAssociation
 * TYPE: bool | bool
 * TYPE: AssocGroupId | AssocGroupId
 * TYPE: CPed * | CPed
 * TYPE: CTaskSimpleCarOpenLockedDoorFromOutside * | CTaskSimpleCarOpenLockedDoorFromOutside
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: AnimationId | AnimationId
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.cpp:1140
   DWARF DIE: f1e6c9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ProcessPed(CTaskSimpleCarOpenLockedDoorFromOutside * this, CPed *
   pPed) */

bool __thiscall
CTaskSimpleCarOpenLockedDoorFromOutside::ProcessPed
          (CTaskSimpleCarOpenLockedDoorFromOutside *this,CPed *pPed)

{
  bool bVar1;
  AssocGroupId groupId;
  CAnimBlendAssociation *this_00;
  AnimationId animId;
  
  if ((this->m_bIsFinished == false) && (this->m_pTargetVehicle != (CVehicle *)0x0)) {
    if (this->m_pAnim == (CAnimBlendAssociation *)0x0) {
                    /* Begin: inline void StartAnim(CTaskSimpleCarOpenLockedDoorFromOutside * this,
                       CPed * pPed)
                       Unresolved local var: int animID@[???]
                       Unresolved local var: int animGroup@[???] */
      animId = ANIM_VEH_OPEN_OUTSIDE_LOCKED_LHS;
      if ((this->m_iTargetDoor & 0xfffffffeU) != 10) {
        animId = ANIM_VEH_OPEN_OUTSIDE_LOCKED_RHS;
      }
                    /* Begin: inline int GetAnimGroup(int groupIndex, int animIndex) */
      groupId = CVehicleAnimGroup::GetGroup
                          (CVehicleAnimGroupData::m_vehicleAnimGroups +
                           this->m_pTargetVehicle->pHandling->AnimGroup,animId);
      this_00 = CAnimManager::BlendAnimation
                          ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,groupId,
                           animId,4.0);
      this->m_pAnim = this_00;
      CAnimBlendAssociation::SetFinishCallback
                (this_00,FinishAnimCarOpenLockedDoorFromOutsideCB,this);
    }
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
| 0 | `0x70e9cc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x70e9cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x70e9d4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3 | `0x70e9d4` | **CBRANCH** | `` | `(ram, 0x70e9e0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x70e9d8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 5 | `0x70e9dc` | **BRANCH** | `` | `(ram, 0x70ea54, 1)` | Unconditional jump to target address |
| 6 | `0x70e9e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x70e9e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x70e9e4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x70e9e4` | **CBRANCH** | `` | `(ram, 0x70e9d8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x70e9e8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x70e9e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x70e9ec` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 13 | `0x70e9ec` | **CBRANCH** | `` | `(ram, 0x70ea50, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 14 | `0x70e9f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 15 | `0x70e9f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x70e9f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x70e9f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x70e9fc` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| 19 | `0x70ea00` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0xa, 4)` | Integer inequality comparison (!=) |
| 20 | `0x70ea04` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x70ea04` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x186, 4)` | Direct copy/assignment of a value |
| 22 | `0x70ea04` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x4050, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x70ea04` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x185, 4)` | Direct copy/assignment of a value |
| 24 | `0x70ea0c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 25 | `0x70ea0c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 26 | `0x70ea0c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0xde, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x70ea1c` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(const, 0x0, 8), (const, 0xdb33e8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x70ea1c` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x1000002a, 8), (register, 0x4040, 8), (const, 0x94, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x70ea20` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f8e0, 8), (register, 0x4000, 8), (unique, 0x34700, 4)` | Direct function call |
| 30 | `0x70ea24` | **LOAD** | `(unique, 0x1000009a, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x70ea24` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x70ea24` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(unique, 0x1000006a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x70ea24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000082, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x70ea24` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x1000009a, 8)` | Type cast without changing bit representation |
| 35 | `0x70ea38` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4040, 8), (register, 0x4000, 4), (un...` | Direct function call |
| 36 | `0x70ea3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 37 | `0x70ea3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x70ea4c` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000022, 8), (...` | Direct function call |
| 39 | `0x70ea4c` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(const, 0x0, 8), (const, 0x70eb10, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x70ea50` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 41 | `0x70ea54` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x70ea60` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 43 | `0x70ea60` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_AND | Bitwise AND |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 196 | 311 | 115 |
| bVar1 | (register, 0x4000, 1) | ? | — | 309 | 311 | 2 |
| bVar1 | (register, 0x4000, 1) | ? | — | 310 | 311 | 1 |
| groupId | (register, 0x4000, 4) | ? | — | 91 | 103 | 12 |
| pPed | (register, 0x4008, 8) | ? | — | 321 | 321 | 0 |
| this | (register, 0x4000, 8) | ? | — | 111 | 323 | 212 |
| this_00 | (register, 0x4000, 8) | ? | — | 103 | 111 | 8 |
| animId | (unique, 0x34700, 4) | ? | — | 91 | 136 | 45 |
| animId | (unique, 0x34700, 4) | ? | — | 78 | 136 | 58 |
| animId | (register, 0x4050, 4) | ? | — | 136 | 234 | 98 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskSimpleCarOpenLockedDoorFromOutside * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x70ea54 | COPY@0x70ea60 |
| animId | (unique, 0x34700, 4) | 0x70ea04 | CALL@0x70ea20, CALL@0x70ea38 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 25

## Decompiler AST

Nodes: 98 | Edges: 97

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x70e9b8 | — |
| block_1 | BlockNode | B1 | 0x70e9e0 | — |
| block_2 | BlockNode | B2 | 0x70e9e8 | — |
| block_3 | BlockNode | B3 | 0x70e9f0 | — |
| block_4 | BlockNode | B4 | 0x70ea04 | — |
| block_5 | BlockNode | B5 | 0x70ea04 | — |
| block_6 | BlockNode | B6 | 0x70ea50 | — |
| block_7 | BlockNode | B7 | 0x70e9d8 | — |
| block_8 | BlockNode | B8 | 0x70ea54 | — |
| stmt_0 | StmtNode | load | 0x70e9cc | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x70e9cc | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x70e9d4 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x70e9d4 | 3 |
| expr_7 | ExprNode | None (ram, 0x70e9e0, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x70e9d8 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x70e9dc | 5 |
| expr_11 | ExprNode | None (ram, 0x70ea54, 1) | — | — |
| stmt_12 | StmtNode | load | 0x70e9e0 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x70e9e0 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x70e9e4 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x70e9e4 | 9 |
| expr_19 | ExprNode | None (ram, 0x70e9d8, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | load | 0x70e9e8 | 10 |
| expr_21 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x70e9e8 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x70e9ec | 12 |
| expr_25 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x70e9ec | 13 |
| expr_27 | ExprNode | None (ram, 0x70ea50, 1), (unique, 0x31400, 1) | — | — |
| stmt_28 | StmtNode | load | 0x70e9f0 | 14 |
| expr_29 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x70e9f0 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_32 | StmtNode | load | 0x70e9f4 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x70e9f4 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x4a8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x70e9fc | 18 |
| expr_37 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0xfffffffe, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x70ea00 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0xa, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x70ea04 | 20 |
| expr_41 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x70ea04 | 21 |
| expr_43 | ExprNode | (unique, 0x34700, 4) (const, 0x186, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x70ea04 | 22 |
| expr_45 | ExprNode | (unique, 0x34700, 4) (register, 0x4050, 4), (unique, 0x34700, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x70ea04 | 23 |
| expr_47 | ExprNode | (register, 0x4050, 4) (const, 0x185, 4) | — | — |
| stmt_48 | StmtNode | load | 0x70ea0c | 24 |
| expr_49 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x70ea0c | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x70ea0c | 26 |
| expr_53 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0xde, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x70ea1c | 27 |
| expr_55 | ExprNode | (unique, 0x1000002a, 8) (const, 0x0, 8), (const, 0xdb33e8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x70ea1c | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (unique, 0x1000002a, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_58 | StmtNode | call | 0x70ea20 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 4) (ram, 0x32f8e0, 8), (register, 0x4000, 8), (unique, 0x3... | — | — |
| stmt_60 | StmtNode | load | 0x70ea24 | 30 |
| expr_61 | ExprNode | (unique, 0x1000009a, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x70ea24 | 31 |
| expr_63 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x70ea24 | 32 |
| expr_65 | ExprNode | (unique, 0x10000082, 8) (unique, 0x1000006a, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x70ea24 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000082, 8), (const, 0x20, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x70ea24 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (unique, 0x1000009a, 8) | — | — |
| stmt_70 | StmtNode | call | 0x70ea38 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (ram, 0x327a90, 8), (register, 0x4040, 8), (register, 0... | — | — |
| stmt_72 | StmtNode | store | 0x70ea3c | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x70ea3c | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_76 | StmtNode | call | 0x70ea4c | 38 |
| expr_77 | ExprNode | None (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000022, 8), (reg... | — | — |
| stmt_78 | StmtNode | assignment | 0x70ea4c | 39 |
| expr_79 | ExprNode | (unique, 0x10000022, 8) (const, 0x0, 8), (const, 0x70eb10, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x70ea50 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x70ea54 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_84 | StmtNode | return | 0x70ea60 | 42 |
| expr_85 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x70ea60 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x70e9cc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x70e9cc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x70e9d4 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 3 | 0x70e9d4 | if ((unique, 0x31500, 1)) goto (ram, 0x70e9e0, 1) |  | (ram, 0x70e9e0, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x70e9d8 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 5 | 0x70e9dc | branch((ram, 0x70ea54, 1)) |  | (ram, 0x70ea54, 1) | inferred |
| 6 | 0x70e9e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x70e9e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 8 | 0x70e9e4 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 9 | 0x70e9e4 | if ((unique, 0x31600, 1)) goto (ram, 0x70e9d8, 1) |  | (ram, 0x70e9d8, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x70e9e8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x70e9e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 12 | 0x70e9ec | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 13 | 0x70e9ec | if ((unique, 0x31400, 1)) goto (ram, 0x70ea50, 1) |  | (ram, 0x70ea50, 1), (unique, 0x31400, 1) | inferred |
| 14 | 0x70e9f0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 15 | 0x70e9f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 16 | 0x70e9f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x70e9f4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x4a8, 8) | inferred |
| 18 | 0x70e9fc | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xfffffffe, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xfffffffe, 4) | inferred |
| 19 | 0x70ea00 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 4), (const, 0xa, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0xa, 4) | inferred |
| 20 | 0x70ea04 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 21 | 0x70ea04 | (unique, 0x34700, 4) = copy((const, 0x186, 4)) | (unique, 0x34700, 4) | (const, 0x186, 4) | inferred |
| 22 | 0x70ea04 | (unique, 0x34700, 4) = phi((register, 0x4050, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (register, 0x4050, 4), (unique, 0x34700, 4) | inferred |
| 23 | 0x70ea04 | (register, 0x4050, 4) = copy((const, 0x185, 4)) | (register, 0x4050, 4) | (const, 0x185, 4) | inferred |
| 24 | 0x70ea0c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 25 | 0x70ea0c | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 26 | 0x70ea0c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0xde, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0xde, 8) | inferred |
| 27 | 0x70ea1c | (unique, 0x1000002a, 8) = ptrsub((const, 0x0, 8), (const, 0xdb33e8, 8)) | (unique, 0x1000002a, 8) | (const, 0x0, 8), (const, 0xdb33e8, 8) | inferred |
| 28 | 0x70ea1c | (register, 0x4000, 8) = ptradd((unique, 0x1000002a, 8), (register, 0x4040, 8), (const, 0x94, 8)) | (register, 0x4000, 8) | (unique, 0x1000002a, 8), (register, 0x4040, 8), (const, 0x94, 8) | inferred |
| 29 | 0x70ea20 | (register, 0x4000, 4) = (ram, 0x32f8e0, 8)((register, 0x4000, 8), (unique, 0x34700, 4)) | (register, 0x4000, 4) | (ram, 0x32f8e0, 8), (register, 0x4000, 8), (unique, 0x34700, 4) | inferred |
| 30 | 0x70ea24 | (unique, 0x1000009a, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000009a, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x70ea24 | (unique, 0x1000006a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000006a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 32 | 0x70ea24 | (unique, 0x10000082, 8) = ptrsub((unique, 0x1000006a, 8), (const, 0x0, 8)) | (unique, 0x10000082, 8) | (unique, 0x1000006a, 8), (const, 0x0, 8) | inferred |
| 33 | 0x70ea24 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000082, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000082, 8), (const, 0x20, 8) | inferred |
| 34 | 0x70ea24 | (register, 0x4040, 8) = cast((unique, 0x1000009a, 8)) | (register, 0x4040, 8) | (unique, 0x1000009a, 8) | inferred |
| 35 | 0x70ea38 | (register, 0x4000, 8) = (ram, 0x327a90, 8)((register, 0x4040, 8), (register, 0x4000, 4), (unique, 0x34700, 4), (const, 0x40800000, 4)) | (register, 0x4000, 8) | (ram, 0x327a90, 8), (register, 0x4040, 8), (register, 0x4000, 4), (... | inferred |
| 36 | 0x70ea3c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 37 | 0x70ea3c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 38 | 0x70ea4c | (ram, 0x31b550, 8)((register, 0x4000, 8), (unique, 0x10000022, 8), (register, 0x4000, 8)) |  | (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000022, 8),... | inferred |
| 39 | 0x70ea4c | (unique, 0x10000022, 8) = ptrsub((const, 0x0, 8), (const, 0x70eb10, 8)) | (unique, 0x10000022, 8) | (const, 0x0, 8), (const, 0x70eb10, 8) | inferred |
| 40 | 0x70ea50 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 41 | 0x70ea54 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 42 | 0x70ea60 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 43 | 0x70ea60 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x70e9b8\n0x70e9d4"]
    BB1["Block 1\n0x70e9e0\n0x70e9e4"]
    BB2["Block 2\n0x70e9e8\n0x70e9ec"]
    BB3["Block 3\n0x70e9f0\n0x70ea04"]
    BB4["Block 4\n0x70ea04\n0x70ea04"]
    BB5["Block 5\n0x70ea04\n0x70ea4c"]
    BB6["Block 6\n0x70ea50\n0x70ea50"]
    BB7["Block 7\n0x70e9d8\n0x70e9dc"]
    BB8["Block 8\n0x70ea54\n0x70ea60"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x70e9b8 | 0x70e9d4 | 0 | 2 |
| 1 | 0x70e9e0 | 0x70e9e4 | 1 | 2 |
| 2 | 0x70e9e8 | 0x70e9ec | 1 | 2 |
| 3 | 0x70e9f0 | 0x70ea04 | 1 | 2 |
| 4 | 0x70ea04 | 0x70ea04 | 1 | 1 |
| 5 | 0x70ea04 | 0x70ea4c | 2 | 1 |
| 6 | 0x70ea50 | 0x70ea50 | 2 | 1 |
| 7 | 0x70e9d8 | 0x70e9dc | 2 | 1 |
| 8 | 0x70ea54 | 0x70ea60 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x70e9b8\n0x70e9d7"]
    BB1["Block 1\n0x70e9d8\n0x70e9df"]
    BB2["Block 2\n0x70e9e0\n0x70e9e7"]
    BB3["Block 3\n0x70e9e8\n0x70e9ef"]
    BB4["Block 4\n0x70e9f0\n0x70ea4f"]
    BB5["Block 5\n0x70ea50\n0x70ea53"]
    BB6["Block 6\n0x70ea54\n0x70ea63"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB6
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x70e9b8 | 0x70e9d7 | 8 |
| 1 | 0x70e9d8 | 0x70e9df | 2 |
| 2 | 0x70e9e0 | 0x70e9e7 | 2 |
| 3 | 0x70e9e8 | 0x70e9ef | 2 |
| 4 | 0x70e9f0 | 0x70ea4f | 24 |
| 5 | 0x70ea50 | 0x70ea53 | 1 |
| 6 | 0x70ea54 | 0x70ea63 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskSimpleCarOpenLockedDoorFromOutsi... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32f8e0, 8) |
| call_arg | callee: (ram, 0x327a90, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31b550, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ProcessPed["ProcessPed"]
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
| `GetGroup` | `CVehicleAnimGroup` | `0x32f8e0` | `0x70ea20` | No | Yes | GetGroup |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x70ea38` | No | Yes | BlendAnimation |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x70ea4c` | No | Yes | SetFinishCallback |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880f48` | — | — | INDIRECTION | No | Yes |
| `0x8f3818` | — | — | DATA | No | Yes |
| `0x936db0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleCarOpenLockedDoorFromOutside::ProcessPed | CTaskSimpleCarOpenLockedDoorFromOutside | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleCarOpenLockedDoorFromOutside`

```mermaid
classDiagram
    class CTaskSimpleCarOpenLockedDoorFromOutside {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        CAnimBlendAssociation * m_pAnim
        CVehicle * m_pTargetVehicle
        int m_iTargetDoor
        CTaskSimpleCarOpenLockedDoorFromOutside()
        CTaskSimpleCarOpenLockedDoorFromOutside()
        virtual ~CTaskSimpleCarOpenLockedDoorFromOutside()
        virtual ~CTaskSimpleCarOpenLockedDoorFromOutside()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936d58`
