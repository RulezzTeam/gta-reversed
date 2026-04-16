# Function: `StartAnim`

> **Qualified Name:** `CTaskSimpleCarJumpOut::StartAnim`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7121ec` |
| **Signature** | `void StartAnim(CTaskSimpleCarJumpOut * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleCarJumpOut` |
| **Class** | `CTaskSimpleCarJumpOut` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 34 |
| **Body Range** | `0x7121ec` .. `0x712273` |

## Function Metadata

**Comment:**

TaskCarAccessories.cpp:3814
DWARF DIE: f2909f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void StartAnim(CTaskSimpleCarJumpOut * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7121ec
 * Qualified namespace: CTaskSimpleCarJumpOut
 * Class / struct (namespace): CTaskSimpleCarJumpOut
 * Signature: void StartAnim(CTaskSimpleCarJumpOut * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetGroup @ 0x32f8e0 | CVehicleAnimGroup
 * CALLEE: BlendAnimation @ 0x327a90 | CAnimManager
 * CALLEE: SetFinishCallback @ 0x31b550 | CAnimBlendAssociation
 * TYPE: CTaskSimpleCarJumpOut * | CTaskSimpleCarJumpOut
 * TYPE: AssocGroupId | AssocGroupId
 * TYPE: CPed * | CPed
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: AnimationId | AnimationId
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.cpp:3814
   DWARF DIE: f2909f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void StartAnim(CTaskSimpleCarJumpOut * this, CPed * pPed) */

void __thiscall CTaskSimpleCarJumpOut::StartAnim(CTaskSimpleCarJumpOut *this,CPed *pPed)

{
  AssocGroupId groupId;
  CAnimBlendAssociation *this_00;
  AnimationId animId;
  
                    /* Unresolved local var: int animId@[???]
                       Unresolved local var: int animGroupId@[???] */
                    /* Begin: inline void ComputeAnimID(CTaskSimpleCarJumpOut * this, int *
                       animGroupId, int * animId) */
                    /* Begin: inline int GetAnimGroup(int groupIndex, int animIndex) */
  animId = ANIM_VEH_JUMPOUT_LHS;
  if ((this->m_iTargetDoor & 0xfffffffeU) != 10) {
    animId = ANIM_VEH_JUMPOUT_RHS;
  }
  groupId = CVehicleAnimGroup::GetGroup
                      (CVehicleAnimGroupData::m_vehicleAnimGroups +
                       this->m_pTargetVehicle->pHandling->AnimGroup,animId);
  this_00 = CAnimManager::BlendAnimation
                      ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,groupId,animId,
                       8.0);
  this->m_pAnim = this_00;
  CAnimBlendAssociation::SetFinishCallback(this_00,FinishAnimCarJumpOutCB,this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x712200` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x712200` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x712204` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x712204` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x712210` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x712210` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x712214` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| 7 | `0x712218` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0xa, 4)` | Integer inequality comparison (!=) |
| 8 | `0x71221c` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x180, 4)` | Direct copy/assignment of a value |
| 9 | `0x712220` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 10 | `0x712220` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 11 | `0x712220` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0xde, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x712228` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x712228` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x181, 4)` | Direct copy/assignment of a value |
| 14 | `0x712228` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x4048, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x712234` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(const, 0x0, 8), (const, 0xdb33e8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x712234` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x10000028, 8), (register, 0x4040, 8), (const, 0x94, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x712238` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f8e0, 8), (register, 0x4000, 8), (unique, 0x34700, 4)` | Direct function call |
| 18 | `0x71223c` | **LOAD** | `(unique, 0x10000088, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x71223c` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x71223c` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(unique, 0x10000058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x71223c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000070, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x71223c` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000088, 8)` | Type cast without changing bit representation |
| 23 | `0x712250` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4040, 8), (register, 0x4000, 4), (un...` | Direct function call |
| 24 | `0x71225c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 25 | `0x71225c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x712270` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000020, 8), (...` | Direct function call |
| 27 | `0x712270` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 28 | `0x712270` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(const, 0x0, 8), (const, 0x7123fc, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 97 | 210 | 113 |
| groupId | (register, 0x4000, 4) | ? | — | 63 | 75 | 12 |
| pPed | (register, 0x4008, 8) | ? | — | 208 | 208 | 0 |
| this_00 | (register, 0x4000, 8) | ? | — | 75 | 97 | 22 |
| animId | (unique, 0x34700, 4) | ? | — | 63 | 106 | 43 |
| animId | (unique, 0x34700, 4) | ? | — | 56 | 106 | 50 |
| animId | (register, 0x4048, 4) | ? | — | 106 | 181 | 75 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleCarJumpOut * | 1 |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| animId | (unique, 0x34700, 4) | 0x712228 | CALL@0x712238, CALL@0x712250 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 17

## Decompiler AST

Nodes: 62 | Edges: 61

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7121ec | — |
| block_1 | BlockNode | B1 | 0x712228 | — |
| block_2 | BlockNode | B2 | 0x712228 | — |
| stmt_0 | StmtNode | load | 0x712200 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x712200 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | load | 0x712204 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x712204 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_8 | StmtNode | load | 0x712210 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x712210 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x4a8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x712214 | 6 |
| expr_13 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0xfffffffe, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x712218 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0xa, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x71221c | 8 |
| expr_17 | ExprNode | (register, 0x4048, 4) (const, 0x180, 4) | — | — |
| stmt_18 | StmtNode | load | 0x712220 | 9 |
| expr_19 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x712220 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x712220 | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0xde, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x712228 | 12 |
| expr_25 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x712228 | 13 |
| expr_27 | ExprNode | (unique, 0x34700, 4) (const, 0x181, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x712228 | 14 |
| expr_29 | ExprNode | (unique, 0x34700, 4) (register, 0x4048, 4), (unique, 0x34700, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x712234 | 15 |
| expr_31 | ExprNode | (unique, 0x10000028, 8) (const, 0x0, 8), (const, 0xdb33e8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x712234 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (unique, 0x10000028, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_34 | StmtNode | call | 0x712238 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 4) (ram, 0x32f8e0, 8), (register, 0x4000, 8), (unique, 0x3... | — | — |
| stmt_36 | StmtNode | load | 0x71223c | 18 |
| expr_37 | ExprNode | (unique, 0x10000088, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x71223c | 19 |
| expr_39 | ExprNode | (unique, 0x10000058, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x71223c | 20 |
| expr_41 | ExprNode | (unique, 0x10000070, 8) (unique, 0x10000058, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x71223c | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000070, 8), (const, 0x20, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x71223c | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (unique, 0x10000088, 8) | — | — |
| stmt_46 | StmtNode | call | 0x712250 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (ram, 0x327a90, 8), (register, 0x4040, 8), (register, 0... | — | — |
| stmt_48 | StmtNode | store | 0x71225c | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x71225c | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_52 | StmtNode | call | 0x712270 | 26 |
| expr_53 | ExprNode | None (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000020, 8), (reg... | — | — |
| stmt_54 | StmtNode | return | 0x712270 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x712270 | 28 |
| expr_57 | ExprNode | (unique, 0x10000020, 8) (const, 0x0, 8), (const, 0x7123fc, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x712200 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x712200 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 2 | 0x712204 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x712204 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 4 | 0x712210 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x712210 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x4a8, 8) | inferred |
| 6 | 0x712214 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xfffffffe, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xfffffffe, 4) | inferred |
| 7 | 0x712218 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 4), (const, 0xa, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0xa, 4) | inferred |
| 8 | 0x71221c | (register, 0x4048, 4) = copy((const, 0x180, 4)) | (register, 0x4048, 4) | (const, 0x180, 4) | inferred |
| 9 | 0x712220 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 10 | 0x712220 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 11 | 0x712220 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0xde, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0xde, 8) | inferred |
| 12 | 0x712228 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 13 | 0x712228 | (unique, 0x34700, 4) = copy((const, 0x181, 4)) | (unique, 0x34700, 4) | (const, 0x181, 4) | inferred |
| 14 | 0x712228 | (unique, 0x34700, 4) = phi((register, 0x4048, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (register, 0x4048, 4), (unique, 0x34700, 4) | inferred |
| 15 | 0x712234 | (unique, 0x10000028, 8) = ptrsub((const, 0x0, 8), (const, 0xdb33e8, 8)) | (unique, 0x10000028, 8) | (const, 0x0, 8), (const, 0xdb33e8, 8) | inferred |
| 16 | 0x712234 | (register, 0x4000, 8) = ptradd((unique, 0x10000028, 8), (register, 0x4040, 8), (const, 0x94, 8)) | (register, 0x4000, 8) | (unique, 0x10000028, 8), (register, 0x4040, 8), (const, 0x94, 8) | inferred |
| 17 | 0x712238 | (register, 0x4000, 4) = (ram, 0x32f8e0, 8)((register, 0x4000, 8), (unique, 0x34700, 4)) | (register, 0x4000, 4) | (ram, 0x32f8e0, 8), (register, 0x4000, 8), (unique, 0x34700, 4) | inferred |
| 18 | 0x71223c | (unique, 0x10000088, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000088, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x71223c | (unique, 0x10000058, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 20 | 0x71223c | (unique, 0x10000070, 8) = ptrsub((unique, 0x10000058, 8), (const, 0x0, 8)) | (unique, 0x10000070, 8) | (unique, 0x10000058, 8), (const, 0x0, 8) | inferred |
| 21 | 0x71223c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000070, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000070, 8), (const, 0x20, 8) | inferred |
| 22 | 0x71223c | (register, 0x4040, 8) = cast((unique, 0x10000088, 8)) | (register, 0x4040, 8) | (unique, 0x10000088, 8) | inferred |
| 23 | 0x712250 | (register, 0x4000, 8) = (ram, 0x327a90, 8)((register, 0x4040, 8), (register, 0x4000, 4), (unique, 0x34700, 4), (const, 0x41000000, 4)) | (register, 0x4000, 8) | (ram, 0x327a90, 8), (register, 0x4040, 8), (register, 0x4000, 4), (... | inferred |
| 24 | 0x71225c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 25 | 0x71225c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 26 | 0x712270 | (ram, 0x31b550, 8)((register, 0x4000, 8), (unique, 0x10000020, 8), (register, 0x4000, 8)) |  | (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000020, 8),... | inferred |
| 27 | 0x712270 | return  |  | (const, 0x0, 8) | inferred |
| 28 | 0x712270 | (unique, 0x10000020, 8) = ptrsub((const, 0x0, 8), (const, 0x7123fc, 8)) | (unique, 0x10000020, 8) | (const, 0x0, 8), (const, 0x7123fc, 8) | inferred |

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
    BB0["Block 0\n0x7121ec\n0x712228"]
    BB1["Block 1\n0x712228\n0x712228"]
    BB2["Block 2\n0x712228\n0x712270"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7121ec | 0x712228 | 0 | 2 |
| 1 | 0x712228 | 0x712228 | 1 | 1 |
| 2 | 0x712228 | 0x712270 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7121ec\n0x712273"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7121ec | 0x712273 | 34 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleCarJumpOut * |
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
| `GetGroup` | `CVehicleAnimGroup` | `0x32f8e0` | `0x712238` | No | Yes | GetGroup |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x712250` | No | Yes | BlendAnimation |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x712270` | No | Yes | SetFinishCallback |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881210` | — | — | INDIRECTION | No | Yes |
| `0x8f4368` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleCarJumpOut::StartAnim | CTaskSimpleCarJumpOut | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleCarJumpOut`

```mermaid
classDiagram
    class CTaskSimpleCarJumpOut {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        CAnimBlendAssociation * m_pAnim
        CVehicle * m_pTargetVehicle
        float m_fStartCarSpeed
        CTaskSimpleCarJumpOut()
        CTaskSimpleCarJumpOut()
        virtual ~CTaskSimpleCarJumpOut()
        virtual ~CTaskSimpleCarJumpOut()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937238`
