# Function: `StartAnim`

> **Qualified Name:** `CTaskSimpleCarSlowDragPedOut::StartAnim`

| Property | Value |
| -------- | ----- |
| **Address** | `0x712fc8` |
| **Signature** | `void StartAnim(CTaskSimpleCarSlowDragPedOut * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleCarSlowDragPedOut` |
| **Class** | `CTaskSimpleCarSlowDragPedOut` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 42 |
| **Body Range** | `0x712fc8` .. `0x71306f` |

## Function Metadata

**Comment:**

TaskCarAccessories.cpp:4456
DWARF DIE: f2a0bf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void StartAnim(CTaskSimpleCarSlowDragPedOut * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x712fc8
 * Qualified namespace: CTaskSimpleCarSlowDragPedOut
 * Class / struct (namespace): CTaskSimpleCarSlowDragPedOut
 * Signature: void StartAnim(CTaskSimpleCarSlowDragPedOut * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetGroup @ 0x32f8e0 | CVehicleAnimGroup
 * CALLEE: BlendAnimation @ 0x327a90 | CAnimManager
 * CALLEE: SetFinishCallback @ 0x31b550 | CAnimBlendAssociation
 * TYPE: AssocGroupId | AssocGroupId
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: CTaskSimpleCarSlowDragPedOut * | CTaskSimpleCarSlowDragPedOut
 * TYPE: CPed * | CPed
 * TYPE: AnimationId | AnimationId
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.cpp:4456
   DWARF DIE: f2a0bf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void StartAnim(CTaskSimpleCarSlowDragPedOut * this, CPed * pPed) */

void __thiscall
CTaskSimpleCarSlowDragPedOut::StartAnim(CTaskSimpleCarSlowDragPedOut *this,CPed *pPed)

{
  AssocGroupId groupId;
  CAnimBlendAssociation *this_00;
  AnimationId animId;
  
                    /* Unresolved local var: int animGroup@[???]
                       Unresolved local var: int animID@[???] */
                    /* Begin: inline void ComputeAnimID(CTaskSimpleCarSlowDragPedOut * this, int *
                       animGroup, int * animID) */
  if (this->m_iTargetDoor - 10U < 2) {
    animId = ANIM_VEH_PULLOUT_LHS;
  }
  else if (this->m_iTargetDoor == 0x12) {
    animId = ANIM_VEH_PULLOUT_WINDOW;
  }
  else {
    animId = ANIM_VEH_PULLOUT_RHS;
  }
                    /* Begin: inline int GetAnimGroup(int groupIndex, int animIndex) */
  groupId = CVehicleAnimGroup::GetGroup
                      (CVehicleAnimGroupData::m_vehicleAnimGroups +
                       this->m_pTargetVehicle->pHandling->AnimGroup,animId);
  this_00 = CAnimManager::BlendAnimation
                      ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,groupId,animId,
                       1000.0);
  this->m_pAnim = this_00;
  CAnimBlendAssociation::SetFinishCallback(this_00,FinishAnimCarSlowDragPedOutCB,this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x712fdc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x712fdc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x712fe4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0xa, 4)` | Integer subtraction |
| 3 | `0x712fe8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 4 | `0x712fec` | **CBRANCH** | `` | `(ram, 0x712ff8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 5 | `0x712ff0` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x16c, 4)` | Direct copy/assignment of a value |
| 6 | `0x712ff4` | **BRANCH** | `` | `(ram, 0x71300c, 1)` | Unconditional jump to target address |
| 7 | `0x712ff8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x12, 4)` | Integer equality comparison (==) |
| 8 | `0x712ffc` | **CBRANCH** | `` | `(ram, 0x713008, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x713000` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x16e, 4)` | Direct copy/assignment of a value |
| 10 | `0x713004` | **BRANCH** | `` | `(ram, 0x71300c, 1)` | Unconditional jump to target address |
| 11 | `0x713008` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x16d, 4)` | Direct copy/assignment of a value |
| 12 | `0x71300c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x71300c` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x71300c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x71301c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x71301c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x713020` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 18 | `0x713020` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 19 | `0x713020` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0xde, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x71302c` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(const, 0x0, 8), (const, 0xdb33e8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x71302c` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x1000002b, 8), (register, 0x4040, 8), (const, 0x94, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x713030` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f8e0, 8), (register, 0x4000, 8), (register, 0x40a8, 4)` | Direct function call |
| 23 | `0x713034` | **LOAD** | `(unique, 0x1000008b, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x713034` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x713034` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(unique, 0x1000005b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x713034` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000073, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x713034` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x1000008b, 8)` | Type cast without changing bit representation |
| 28 | `0x71304c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4040, 8), (register, 0x4000, 4), (re...` | Direct function call |
| 29 | `0x713058` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 30 | `0x713058` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x71306c` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000023, 8), (...` | Direct function call |
| 32 | `0x71306c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 33 | `0x71306c` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(const, 0x0, 8), (const, 0x713190, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_EQUAL | Integer equality comparison (==) |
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
| groupId | (register, 0x4000, 4) | ? | — | 57 | 71 | 14 |
| this_00 | (register, 0x4000, 8) | ? | — | 71 | 93 | 22 |
| this | (register, 0x4000, 8) | ? | — | 93 | 236 | 143 |
| pPed | (register, 0x4008, 8) | ? | — | 234 | 234 | 0 |
| animId | (register, 0x40a8, 4) | ? | — | 57 | 207 | 150 |
| animId | (register, 0x40a8, 4) | ? | — | 207 | 211 | 4 |
| animId | (register, 0x40a8, 4) | ? | — | 207 | 210 | 3 |
| animId | (register, 0x40a8, 4) | ? | — | 207 | 209 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleCarSlowDragPedOut * | 1 |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| animId | (register, 0x40a8, 4) | 0x71300c | CALL@0x713030, CALL@0x71304c |

### SSA Def-Use Graph

Nodes: 8 | Edges: 19

## Decompiler AST

Nodes: 75 | Edges: 74

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x712fc8 | — |
| block_1 | BlockNode | B1 | 0x712ff8 | — |
| block_2 | BlockNode | B2 | 0x713008 | — |
| block_3 | BlockNode | B3 | 0x713000 | — |
| block_4 | BlockNode | B4 | 0x712ff0 | — |
| block_5 | BlockNode | B5 | 0x71300c | — |
| stmt_0 | StmtNode | load | 0x712fdc | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x712fdc | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x712fe4 | 2 |
| expr_5 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0xa, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x712fe8 | 3 |
| expr_7 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0x2, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x712fec | 4 |
| expr_9 | ExprNode | None (ram, 0x712ff8, 1), (register, 0x105, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x712ff0 | 5 |
| expr_11 | ExprNode | (register, 0x40a8, 4) (const, 0x16c, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x712ff4 | 6 |
| expr_13 | ExprNode | None (ram, 0x71300c, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x712ff8 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x12, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x712ffc | 8 |
| expr_17 | ExprNode | None (ram, 0x713008, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x713000 | 9 |
| expr_19 | ExprNode | (register, 0x40a8, 4) (const, 0x16e, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x713004 | 10 |
| expr_21 | ExprNode | None (ram, 0x71300c, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x713008 | 11 |
| expr_23 | ExprNode | (register, 0x40a8, 4) (const, 0x16d, 4) | — | — |
| stmt_24 | StmtNode | load | 0x71300c | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x71300c | 13 |
| expr_27 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (register, 0x40a8, 4), (register... | — | — |
| stmt_28 | StmtNode | assignment | 0x71300c | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_30 | StmtNode | load | 0x71301c | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x71301c | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x4a8, 8) | — | — |
| stmt_34 | StmtNode | load | 0x713020 | 17 |
| expr_35 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x713020 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x713020 | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0xde, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x71302c | 20 |
| expr_41 | ExprNode | (unique, 0x1000002b, 8) (const, 0x0, 8), (const, 0xdb33e8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x71302c | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (unique, 0x1000002b, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_44 | StmtNode | call | 0x713030 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 4) (ram, 0x32f8e0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_46 | StmtNode | load | 0x713034 | 23 |
| expr_47 | ExprNode | (unique, 0x1000008b, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x713034 | 24 |
| expr_49 | ExprNode | (unique, 0x1000005b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x713034 | 25 |
| expr_51 | ExprNode | (unique, 0x10000073, 8) (unique, 0x1000005b, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x713034 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000073, 8), (const, 0x20, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x713034 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (unique, 0x1000008b, 8) | — | — |
| stmt_56 | StmtNode | call | 0x71304c | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (ram, 0x327a90, 8), (register, 0x4040, 8), (register, 0... | — | — |
| stmt_58 | StmtNode | store | 0x713058 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x713058 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_62 | StmtNode | call | 0x71306c | 31 |
| expr_63 | ExprNode | None (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000023, 8), (reg... | — | — |
| stmt_64 | StmtNode | return | 0x71306c | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x71306c | 33 |
| expr_67 | ExprNode | (unique, 0x10000023, 8) (const, 0x0, 8), (const, 0x713190, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x712fdc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x712fdc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 2 | 0x712fe4 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0xa, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0xa, 4) | exact |
| 3 | 0x712fe8 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x2, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x2, 4) | inferred |
| 4 | 0x712fec | if ((register, 0x105, 1)) goto (ram, 0x712ff8, 1) |  | (ram, 0x712ff8, 1), (register, 0x105, 1) | inferred |
| 5 | 0x712ff0 | (register, 0x40a8, 4) = copy((const, 0x16c, 4)) | (register, 0x40a8, 4) | (const, 0x16c, 4) | inferred |
| 6 | 0x712ff4 | branch((ram, 0x71300c, 1)) |  | (ram, 0x71300c, 1) | inferred |
| 7 | 0x712ff8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x12, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x12, 4) | inferred |
| 8 | 0x712ffc | if ((register, 0x108, 1)) goto (ram, 0x713008, 1) |  | (ram, 0x713008, 1), (register, 0x108, 1) | inferred |
| 9 | 0x713000 | (register, 0x40a8, 4) = copy((const, 0x16e, 4)) | (register, 0x40a8, 4) | (const, 0x16e, 4) | inferred |
| 10 | 0x713004 | branch((ram, 0x71300c, 1)) |  | (ram, 0x71300c, 1) | inferred |
| 11 | 0x713008 | (register, 0x40a8, 4) = copy((const, 0x16d, 4)) | (register, 0x40a8, 4) | (const, 0x16d, 4) | inferred |
| 12 | 0x71300c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x71300c | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4) | inferred |
| 14 | 0x71300c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 15 | 0x71301c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x71301c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x4a8, 8) | inferred |
| 17 | 0x713020 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 18 | 0x713020 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 19 | 0x713020 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0xde, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0xde, 8) | inferred |
| 20 | 0x71302c | (unique, 0x1000002b, 8) = ptrsub((const, 0x0, 8), (const, 0xdb33e8, 8)) | (unique, 0x1000002b, 8) | (const, 0x0, 8), (const, 0xdb33e8, 8) | inferred |
| 21 | 0x71302c | (register, 0x4000, 8) = ptradd((unique, 0x1000002b, 8), (register, 0x4040, 8), (const, 0x94, 8)) | (register, 0x4000, 8) | (unique, 0x1000002b, 8), (register, 0x4040, 8), (const, 0x94, 8) | inferred |
| 22 | 0x713030 | (register, 0x4000, 4) = (ram, 0x32f8e0, 8)((register, 0x4000, 8), (register, 0x40a8, 4)) | (register, 0x4000, 4) | (ram, 0x32f8e0, 8), (register, 0x4000, 8), (register, 0x40a8, 4) | inferred |
| 23 | 0x713034 | (unique, 0x1000008b, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000008b, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x713034 | (unique, 0x1000005b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000005b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 25 | 0x713034 | (unique, 0x10000073, 8) = ptrsub((unique, 0x1000005b, 8), (const, 0x0, 8)) | (unique, 0x10000073, 8) | (unique, 0x1000005b, 8), (const, 0x0, 8) | inferred |
| 26 | 0x713034 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000073, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000073, 8), (const, 0x20, 8) | inferred |
| 27 | 0x713034 | (register, 0x4040, 8) = cast((unique, 0x1000008b, 8)) | (register, 0x4040, 8) | (unique, 0x1000008b, 8) | inferred |
| 28 | 0x71304c | (register, 0x4000, 8) = (ram, 0x327a90, 8)((register, 0x4040, 8), (register, 0x4000, 4), (register, 0x40a8, 4), (const, 0x447a0000, 4)) | (register, 0x4000, 8) | (ram, 0x327a90, 8), (register, 0x4040, 8), (register, 0x4000, 4), (... | inferred |
| 29 | 0x713058 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 30 | 0x713058 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 31 | 0x71306c | (ram, 0x31b550, 8)((register, 0x4000, 8), (unique, 0x10000023, 8), (register, 0x4000, 8)) |  | (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000023, 8),... | inferred |
| 32 | 0x71306c | return  |  | (const, 0x0, 8) | inferred |
| 33 | 0x71306c | (unique, 0x10000023, 8) = ptrsub((const, 0x0, 8), (const, 0x713190, 8)) | (unique, 0x10000023, 8) | (const, 0x0, 8), (const, 0x713190, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x712fc8\n0x712fec"]
    BB1["Block 1\n0x712ff8\n0x712ffc"]
    BB2["Block 2\n0x713008\n0x713008"]
    BB3["Block 3\n0x713000\n0x713004"]
    BB4["Block 4\n0x712ff0\n0x712ff4"]
    BB5["Block 5\n0x71300c\n0x71306c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x712fc8 | 0x712fec | 0 | 2 |
| 1 | 0x712ff8 | 0x712ffc | 1 | 2 |
| 2 | 0x713008 | 0x713008 | 1 | 1 |
| 3 | 0x713000 | 0x713004 | 1 | 1 |
| 4 | 0x712ff0 | 0x712ff4 | 1 | 1 |
| 5 | 0x71300c | 0x71306c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x712fc8\n0x712fef"]
    BB1["Block 1\n0x712ff0\n0x712ff7"]
    BB2["Block 2\n0x712ff8\n0x712fff"]
    BB3["Block 3\n0x713000\n0x713007"]
    BB4["Block 4\n0x713008\n0x71300b"]
    BB5["Block 5\n0x71300c\n0x71306f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB5
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x712fc8 | 0x712fef | 10 |
| 1 | 0x712ff0 | 0x712ff7 | 2 |
| 2 | 0x712ff8 | 0x712fff | 2 |
| 3 | 0x713000 | 0x713007 | 2 |
| 4 | 0x713008 | 0x71300b | 1 |
| 5 | 0x71300c | 0x71306f | 25 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleCarSlowDragPedOut * |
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
| `GetGroup` | `CVehicleAnimGroup` | `0x32f8e0` | `0x713030` | No | Yes | GetGroup |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x71304c` | No | Yes | BlendAnimation |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x71306c` | No | Yes | SetFinishCallback |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8812a0` | — | — | INDIRECTION | No | Yes |
| `0x8f45c8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleCarSlowDragPedOut::StartAnim | CTaskSimpleCarSlowDragPedOut | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleCarSlowDragPedOut`

```mermaid
classDiagram
    class CTaskSimpleCarSlowDragPedOut {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        CAnimBlendAssociation * m_pAnim
        CVehicle * m_pTargetVehicle
        int m_iTargetDoor
        CTaskSimpleCarSlowDragPedOut()
        CTaskSimpleCarSlowDragPedOut()
        virtual ~CTaskSimpleCarSlowDragPedOut()
        virtual ~CTaskSimpleCarSlowDragPedOut()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937370`
