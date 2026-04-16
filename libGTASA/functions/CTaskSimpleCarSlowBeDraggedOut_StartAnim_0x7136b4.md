# Function: `StartAnim`

> **Qualified Name:** `CTaskSimpleCarSlowBeDraggedOut::StartAnim`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7136b4` |
| **Signature** | `void StartAnim(CTaskSimpleCarSlowBeDraggedOut * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleCarSlowBeDraggedOut` |
| **Class** | `CTaskSimpleCarSlowBeDraggedOut` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 42 |
| **Body Range** | `0x7136b4` .. `0x71375b` |

## Function Metadata

**Comment:**

TaskCarAccessories.cpp:4728
DWARF DIE: f2a6b5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void StartAnim(CTaskSimpleCarSlowBeDraggedOut * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7136b4
 * Qualified namespace: CTaskSimpleCarSlowBeDraggedOut
 * Class / struct (namespace): CTaskSimpleCarSlowBeDraggedOut
 * Signature: void StartAnim(CTaskSimpleCarSlowBeDraggedOut * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveCarSitAnim @ 0x323260 | CCarEnterExit
 * CALLEE: GetGroup @ 0x32f8e0 | CVehicleAnimGroup
 * CALLEE: BlendAnimation @ 0x327a90 | CAnimManager
 * CALLEE: SetFinishCallback @ 0x31b550 | CAnimBlendAssociation
 * TYPE: CPed * | CPed
 * TYPE: AnimationId | AnimationId
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: AssocGroupId | AssocGroupId
 * TYPE: CTaskSimpleCarSlowBeDraggedOut * | CTaskSimpleCarSlowBeDraggedOut
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.cpp:4728
   DWARF DIE: f2a6b5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void StartAnim(CTaskSimpleCarSlowBeDraggedOut * this, CPed * pPed) */

void __thiscall
CTaskSimpleCarSlowBeDraggedOut::StartAnim(CTaskSimpleCarSlowBeDraggedOut *this,CPed *pPed)

{
  AssocGroupId groupId;
  CAnimBlendAssociation *this_00;
  AnimationId animId;
  
                    /* Unresolved local var: int animID@[???]
                       Unresolved local var: int animGroup@[???] */
  CCarEnterExit::RemoveCarSitAnim(pPed);
                    /* Begin: inline void ComputeAnimID(CTaskSimpleCarSlowBeDraggedOut * this, int *
                       animGroup, int * animID) */
                    /* Begin: inline int GetAnimGroup(int groupIndex, int animIndex) */
  animId = ANIM_VEH_JACKED_LHS;
  if ((this->m_iTargetDoor & 0xfffffffeU) != 10) {
    animId = ANIM_VEH_JACKED_RHS;
  }
  groupId = CVehicleAnimGroup::GetGroup
                      (CVehicleAnimGroupData::m_vehicleAnimGroups +
                       this->m_pTargetVehicle->pHandling->AnimGroup,animId);
  this_00 = CAnimManager::BlendAnimation
                      ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,groupId,animId,
                       1000.0);
  this->m_pAnim = this_00;
  CAnimBlendAssociation::SetFinishCallback(this_00,FinishAnimCarSlowBeDraggedOutCB,this);
  this->m_bFrontAnim = (bool)((byte)(this->m_pAnim->m_bitsFlag >> 0xb) & 1);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7136d0` | **CALL** | `` | `(ram, 0x323260, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x7136d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x7136d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7136d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x7136d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7136e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x7136e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7136e4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| 8 | `0x7136e8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0xa, 4)` | Integer inequality comparison (!=) |
| 9 | `0x7136f0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 10 | `0x7136f0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 11 | `0x7136f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0xde, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7136f8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x7136f8` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x17b, 4)` | Direct copy/assignment of a value |
| 14 | `0x7136f8` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x4048, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x7136f8` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x17a, 4)` | Direct copy/assignment of a value |
| 16 | `0x713704` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(const, 0x0, 8), (const, 0xdb33e8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x713704` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x1000003f, 8), (register, 0x4040, 8), (const, 0x94, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x713708` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f8e0, 8), (register, 0x4000, 8), (unique, 0x34700, 4)` | Direct function call |
| 19 | `0x71370c` | **LOAD** | `(unique, 0x100000b9, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x71370c` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x71370c` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(unique, 0x1000006f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x71370c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000009f, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x71370c` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100000b9, 8)` | Type cast without changing bit representation |
| 24 | `0x713724` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4040, 8), (register, 0x4000, 4), (un...` | Direct function call |
| 25 | `0x713728` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 26 | `0x713728` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x713738` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000037, 8), (...` | Direct function call |
| 28 | `0x713738` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(const, 0x0, 8), (const, 0x713830, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x71373c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x71373c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x713740` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 32 | `0x713740` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x713744` | **INT_AND** | `(unique, 0x10000034, 1)` | `(unique, 0x10000030, 1), (const, 0x1, 1)` | Bitwise AND |
| 34 | `0x713748` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x100000c1, 1)` | Store value to memory address |
| 35 | `0x713748` | **SUBPIECE** | `(unique, 0x10000030, 1)` | `(unique, 0x100000b7, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 36 | `0x713748` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2d, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x713748` | **INT_RIGHT** | `(unique, 0x100000b7, 2)` | `(unique, 0x4a500, 2), (const, 0xb, 4)` | Unsigned (logical) right bit shift |
| 38 | `0x713748` | **CAST** | `(unique, 0x100000c1, 1)` | `(unique, 0x10000034, 1)` | Type cast without changing bit representation |
| 39 | `0x713758` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 26 | 272 | 246 |
| animId | (unique, 0x34700, 4) | ? | — | 64 | 129 | 65 |
| animId | (unique, 0x34700, 4) | ? | — | 57 | 129 | 72 |
| animId | (register, 0x4048, 4) | ? | — | 129 | 195 | 66 |
| this_00 | (register, 0x4000, 8) | ? | — | 78 | 86 | 8 |
| groupId | (register, 0x4000, 4) | ? | — | 64 | 78 | 14 |
| this | (register, 0x4000, 8) | ? | — | 86 | 277 | 191 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskSimpleCarSlowBeDraggedOut * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| animId | (unique, 0x34700, 4) | 0x7136f8 | CALL@0x713708, CALL@0x713724 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 20

## Decompiler AST

Nodes: 84 | Edges: 83

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7136b4 | — |
| block_1 | BlockNode | B1 | 0x7136f8 | — |
| block_2 | BlockNode | B2 | 0x7136f8 | — |
| stmt_0 | StmtNode | call | 0x7136d0 | 0 |
| expr_1 | ExprNode | None (ram, 0x323260, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | load | 0x7136d4 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7136d4 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_6 | StmtNode | load | 0x7136d8 | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7136d8 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_10 | StmtNode | load | 0x7136e0 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7136e0 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x4a8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7136e4 | 7 |
| expr_15 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0xfffffffe, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7136e8 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0xa, 4) | — | — |
| stmt_18 | StmtNode | load | 0x7136f0 | 9 |
| expr_19 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7136f0 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x7136f0 | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0xde, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x7136f8 | 12 |
| expr_25 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x7136f8 | 13 |
| expr_27 | ExprNode | (unique, 0x34700, 4) (const, 0x17b, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7136f8 | 14 |
| expr_29 | ExprNode | (unique, 0x34700, 4) (register, 0x4048, 4), (unique, 0x34700, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7136f8 | 15 |
| expr_31 | ExprNode | (register, 0x4048, 4) (const, 0x17a, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x713704 | 16 |
| expr_33 | ExprNode | (unique, 0x1000003f, 8) (const, 0x0, 8), (const, 0xdb33e8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x713704 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (unique, 0x1000003f, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_36 | StmtNode | call | 0x713708 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 4) (ram, 0x32f8e0, 8), (register, 0x4000, 8), (unique, 0x3... | — | — |
| stmt_38 | StmtNode | load | 0x71370c | 19 |
| expr_39 | ExprNode | (unique, 0x100000b9, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x71370c | 20 |
| expr_41 | ExprNode | (unique, 0x1000006f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x71370c | 21 |
| expr_43 | ExprNode | (unique, 0x1000009f, 8) (unique, 0x1000006f, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x71370c | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000009f, 8), (const, 0x20, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x71370c | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (unique, 0x100000b9, 8) | — | — |
| stmt_48 | StmtNode | call | 0x713724 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (ram, 0x327a90, 8), (register, 0x4040, 8), (register, 0... | — | — |
| stmt_50 | StmtNode | store | 0x713728 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x713728 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_54 | StmtNode | call | 0x713738 | 27 |
| expr_55 | ExprNode | None (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000037, 8), (reg... | — | — |
| stmt_56 | StmtNode | assignment | 0x713738 | 28 |
| expr_57 | ExprNode | (unique, 0x10000037, 8) (const, 0x0, 8), (const, 0x713830, 8) | — | — |
| stmt_58 | StmtNode | load | 0x71373c | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x71373c | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_62 | StmtNode | load | 0x713740 | 31 |
| expr_63 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x713740 | 32 |
| expr_65 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x46, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x713744 | 33 |
| expr_67 | ExprNode | (unique, 0x10000034, 1) (unique, 0x10000030, 1), (const, 0x1, 1) | — | — |
| stmt_68 | StmtNode | store | 0x713748 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x100000c1, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x713748 | 35 |
| expr_71 | ExprNode | (unique, 0x10000030, 1) (unique, 0x100000b7, 2), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x713748 | 36 |
| expr_73 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2d, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x713748 | 37 |
| expr_75 | ExprNode | (unique, 0x100000b7, 2) (unique, 0x4a500, 2), (const, 0xb, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x713748 | 38 |
| expr_77 | ExprNode | (unique, 0x100000c1, 1) (unique, 0x10000034, 1) | — | — |
| stmt_78 | StmtNode | return | 0x713758 | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7136d0 | (ram, 0x323260, 8)((register, 0x4008, 8)) |  | (ram, 0x323260, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x7136d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x7136d4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 3 | 0x7136d8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x7136d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 5 | 0x7136e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x7136e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x4a8, 8) | inferred |
| 7 | 0x7136e4 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xfffffffe, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xfffffffe, 4) | inferred |
| 8 | 0x7136e8 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 4), (const, 0xa, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0xa, 4) | inferred |
| 9 | 0x7136f0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 10 | 0x7136f0 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 11 | 0x7136f0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0xde, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0xde, 8) | inferred |
| 12 | 0x7136f8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 13 | 0x7136f8 | (unique, 0x34700, 4) = copy((const, 0x17b, 4)) | (unique, 0x34700, 4) | (const, 0x17b, 4) | inferred |
| 14 | 0x7136f8 | (unique, 0x34700, 4) = phi((register, 0x4048, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (register, 0x4048, 4), (unique, 0x34700, 4) | inferred |
| 15 | 0x7136f8 | (register, 0x4048, 4) = copy((const, 0x17a, 4)) | (register, 0x4048, 4) | (const, 0x17a, 4) | inferred |
| 16 | 0x713704 | (unique, 0x1000003f, 8) = ptrsub((const, 0x0, 8), (const, 0xdb33e8, 8)) | (unique, 0x1000003f, 8) | (const, 0x0, 8), (const, 0xdb33e8, 8) | inferred |
| 17 | 0x713704 | (register, 0x4000, 8) = ptradd((unique, 0x1000003f, 8), (register, 0x4040, 8), (const, 0x94, 8)) | (register, 0x4000, 8) | (unique, 0x1000003f, 8), (register, 0x4040, 8), (const, 0x94, 8) | inferred |
| 18 | 0x713708 | (register, 0x4000, 4) = (ram, 0x32f8e0, 8)((register, 0x4000, 8), (unique, 0x34700, 4)) | (register, 0x4000, 4) | (ram, 0x32f8e0, 8), (register, 0x4000, 8), (unique, 0x34700, 4) | inferred |
| 19 | 0x71370c | (unique, 0x100000b9, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000b9, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x71370c | (unique, 0x1000006f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000006f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 21 | 0x71370c | (unique, 0x1000009f, 8) = ptrsub((unique, 0x1000006f, 8), (const, 0x0, 8)) | (unique, 0x1000009f, 8) | (unique, 0x1000006f, 8), (const, 0x0, 8) | inferred |
| 22 | 0x71370c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000009f, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000009f, 8), (const, 0x20, 8) | inferred |
| 23 | 0x71370c | (register, 0x4040, 8) = cast((unique, 0x100000b9, 8)) | (register, 0x4040, 8) | (unique, 0x100000b9, 8) | inferred |
| 24 | 0x713724 | (register, 0x4000, 8) = (ram, 0x327a90, 8)((register, 0x4040, 8), (register, 0x4000, 4), (unique, 0x34700, 4), (const, 0x447a0000, 4)) | (register, 0x4000, 8) | (ram, 0x327a90, 8), (register, 0x4040, 8), (register, 0x4000, 4), (... | inferred |
| 25 | 0x713728 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 26 | 0x713728 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 27 | 0x713738 | (ram, 0x31b550, 8)((register, 0x4000, 8), (unique, 0x10000037, 8), (register, 0x4000, 8)) |  | (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000037, 8),... | inferred |
| 28 | 0x713738 | (unique, 0x10000037, 8) = ptrsub((const, 0x0, 8), (const, 0x713830, 8)) | (unique, 0x10000037, 8) | (const, 0x0, 8), (const, 0x713830, 8) | inferred |
| 29 | 0x71373c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x71373c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 31 | 0x713740 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 32 | 0x713740 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x46, 8) | inferred |
| 33 | 0x713744 | (unique, 0x10000034, 1) = int_and((unique, 0x10000030, 1), (const, 0x1, 1)) | (unique, 0x10000034, 1) | (unique, 0x10000030, 1), (const, 0x1, 1) | inferred |
| 34 | 0x713748 | *((unique, 0xbc00, 8)) = (unique, 0x100000c1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x100000c1, 1) | exact |
| 35 | 0x713748 | (unique, 0x10000030, 1) = subpiece((unique, 0x100000b7, 2), (const, 0x0, 4)) | (unique, 0x10000030, 1) | (unique, 0x100000b7, 2), (const, 0x0, 4) | inferred |
| 36 | 0x713748 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2d, 8) | inferred |
| 37 | 0x713748 | (unique, 0x100000b7, 2) = int_right((unique, 0x4a500, 2), (const, 0xb, 4)) | (unique, 0x100000b7, 2) | (unique, 0x4a500, 2), (const, 0xb, 4) | inferred |
| 38 | 0x713748 | (unique, 0x100000c1, 1) = cast((unique, 0x10000034, 1)) | (unique, 0x100000c1, 1) | (unique, 0x10000034, 1) | inferred |
| 39 | 0x713758 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7136b4\n0x7136f8"]
    BB1["Block 1\n0x7136f8\n0x7136f8"]
    BB2["Block 2\n0x7136f8\n0x713758"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7136b4 | 0x7136f8 | 0 | 2 |
| 1 | 0x7136f8 | 0x7136f8 | 1 | 1 |
| 2 | 0x7136f8 | 0x713758 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7136b4\n0x71375b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7136b4 | 0x71375b | 42 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskSimpleCarSlowBeDraggedOut * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323260, 8) |
| call_arg | callee: (ram, 0x32f8e0, 8) |
| call_arg | callee: (ram, 0x327a90, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31b550, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StartAnim["StartAnim"]
    RemoveCarSitAnim_callee["RemoveCarSitAnim"]
    StartAnim -->|"call"| RemoveCarSitAnim_callee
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
| `RemoveCarSitAnim` | `CCarEnterExit` | `0x323260` | `0x7136d0` | No | Yes | RemoveCarSitAnim |
| `GetGroup` | `CVehicleAnimGroup` | `0x32f8e0` | `0x713708` | No | Yes | GetGroup |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x713724` | No | Yes | BlendAnimation |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x713738` | No | Yes | SetFinishCallback |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8812f8` | — | — | INDIRECTION | No | Yes |
| `0x8f4738` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleCarSlowBeDraggedOut::StartAnim | CTaskSimpleCarSlowBeDraggedOut | WRITE | Yes | Yes |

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
