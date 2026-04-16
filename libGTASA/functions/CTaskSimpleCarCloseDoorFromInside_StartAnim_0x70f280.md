# Function: `StartAnim`

> **Qualified Name:** `CTaskSimpleCarCloseDoorFromInside::StartAnim`

| Property | Value |
| -------- | ----- |
| **Address** | `0x70f280` |
| **Signature** | `void StartAnim(CTaskSimpleCarCloseDoorFromInside * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleCarCloseDoorFromInside` |
| **Class** | `CTaskSimpleCarCloseDoorFromInside` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 40 |
| **Body Range** | `0x70f280` .. `0x70f31f` |

## Function Metadata

**Comment:**

TaskCarAccessories.cpp:1605
DWARF DIE: f1ef97
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void StartAnim(CTaskSimpleCarCloseDoorFromInside * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x70f280
 * Qualified namespace: CTaskSimpleCarCloseDoorFromInside
 * Class / struct (namespace): CTaskSimpleCarCloseDoorFromInside
 * Signature: void StartAnim(CTaskSimpleCarCloseDoorFromInside * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetGroup @ 0x32f8e0 | CVehicleAnimGroup
 * CALLEE: BlendAnimation @ 0x327a90 | CAnimManager
 * CALLEE: SetFinishCallback @ 0x31b550 | CAnimBlendAssociation
 * TYPE: CPed * | CPed
 * TYPE: AnimationId | AnimationId
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: AssocGroupId | AssocGroupId
 * TYPE: uint | uint
 * TYPE: CTaskSimpleCarCloseDoorFromInside * | CTaskSimpleCarCloseDoorFromInside
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.cpp:1605
   DWARF DIE: f1ef97
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void StartAnim(CTaskSimpleCarCloseDoorFromInside * this, CPed * pPed)
    */

void __thiscall
CTaskSimpleCarCloseDoorFromInside::StartAnim(CTaskSimpleCarCloseDoorFromInside *this,CPed *pPed)

{
  uint uVar1;
  AssocGroupId groupId;
  CAnimBlendAssociation *this_00;
  AnimationId animId;
  
                    /* Unresolved local var: int animGroupID@[???]
                       Unresolved local var: int animID@[???] */
                    /* Begin: inline void ComputeAnimID(CTaskSimpleCarCloseDoorFromInside * this,
                       int * animGroupId, int * animId) */
  uVar1 = this->m_iTargetDoor - 8;
  if (uVar1 < 3) {
    animId = *(AnimationId *)(&DAT_0085fc5c + (long)(int)uVar1 * 4);
  }
  else {
    animId = ANIM_VEH_CLOSE_INSIDE_REAR_LHS;
  }
                    /* Begin: inline int GetAnimGroup(int groupIndex, int animIndex) */
  groupId = CVehicleAnimGroup::GetGroup
                      (CVehicleAnimGroupData::m_vehicleAnimGroups +
                       this->m_pTargetVehicle->pHandling->AnimGroup,animId);
  this_00 = CAnimManager::BlendAnimation
                      ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,groupId,animId,
                       1000.0);
  this->m_pAnim = this_00;
  CAnimBlendAssociation::SetFinishCallback(this_00,FinishAnimCarCloseDoorFromInsideCB,this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x70f294` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x70f294` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x70f29c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Integer subtraction |
| 3 | `0x70f2a4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 4 | `0x70f2a4` | **CBRANCH** | `` | `(ram, 0x70f2b8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x70f2b0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000093, 4)` | Sign-extend integer to a larger bit-width |
| 6 | `0x70f2b0` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 7 | `0x70f2b0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000002b, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x70f2b0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000097, 8)` | Load value from memory address |
| 9 | `0x70f2b0` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(const, 0x0, 8), (const, 0x85fc5c, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x70f2b0` | **CAST** | `(unique, 0x10000093, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 11 | `0x70f2b0` | **CAST** | `(unique, 0x10000097, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 12 | `0x70f2b4` | **BRANCH** | `` | `(ram, 0x70f2bc, 1)` | Unconditional jump to target address |
| 13 | `0x70f2b8` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x171, 4)` | Direct copy/assignment of a value |
| 14 | `0x70f2bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x70f2bc` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x49a00, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x70f2bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x70f2cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x70f2cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x70f2d0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 20 | `0x70f2d0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 21 | `0x70f2d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0xde, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x70f2dc` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(const, 0x0, 8), (const, 0xdb33e8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x70f2dc` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x10000033, 8), (register, 0x4040, 8), (const, 0x94, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x70f2e0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f8e0, 8), (register, 0x4000, 8), (register, 0x40a0, 4)` | Direct function call |
| 25 | `0x70f2e4` | **LOAD** | `(unique, 0x1000009f, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x70f2e4` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x70f2e4` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(unique, 0x10000063, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x70f2e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000007b, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x70f2e4` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x1000009f, 8)` | Type cast without changing bit representation |
| 30 | `0x70f2fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4040, 8), (register, 0x4000, 4), (re...` | Direct function call |
| 31 | `0x70f308` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 32 | `0x70f308` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x70f31c` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000023, 8), (...` | Direct function call |
| 34 | `0x70f31c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 35 | `0x70f31c` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(const, 0x0, 8), (const, 0x70f344, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALL | Direct function call |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 232 | 232 | 0 |
| animId | (unique, 0x49a00, 4) | ? | — | 54 | 205 | 151 |
| animId | (register, 0x40a0, 4) | ? | — | 72 | 205 | 133 |
| animId | (register, 0x40a0, 4) | ? | — | 205 | 206 | 1 |
| this_00 | (register, 0x4000, 8) | ? | — | 86 | 108 | 22 |
| groupId | (register, 0x4000, 4) | ? | — | 72 | 86 | 14 |
| uVar1 | (unique, 0x78c00, 4) | ? | — | 27 | 238 | 211 |
| this | (register, 0x4000, 8) | ? | — | 108 | 234 | 126 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskSimpleCarCloseDoorFromInside * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| animId | (register, 0x40a0, 4) | 0x70f2bc | CALL@0x70f2e0, CALL@0x70f2fc |

### SSA Def-Use Graph

Nodes: 8 | Edges: 20

## Decompiler AST

Nodes: 77 | Edges: 76

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x70f280 | — |
| block_1 | BlockNode | B1 | 0x70f2b8 | — |
| block_2 | BlockNode | B2 | 0x70f2a8 | — |
| block_3 | BlockNode | B3 | 0x70f2bc | — |
| stmt_0 | StmtNode | load | 0x70f294 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x70f294 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x70f29c | 2 |
| expr_5 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x70f2a4 | 3 |
| expr_7 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x3, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x70f2a4 | 4 |
| expr_9 | ExprNode | None (ram, 0x70f2b8, 1), (unique, 0x1d00, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x70f2b0 | 5 |
| expr_11 | ExprNode | (unique, 0xb700, 8) (unique, 0x10000093, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x70f2b0 | 6 |
| expr_13 | ExprNode | (unique, 0xdc00, 8) (unique, 0xb700, 8), (const, 0x4, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x70f2b0 | 7 |
| expr_15 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000002b, 8), (unique, 0xdc00, 8), (const, 0x1... | — | — |
| stmt_16 | StmtNode | load | 0x70f2b0 | 8 |
| expr_17 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10000097, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x70f2b0 | 9 |
| expr_19 | ExprNode | (unique, 0x1000002b, 8) (const, 0x0, 8), (const, 0x85fc5c, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x70f2b0 | 10 |
| expr_21 | ExprNode | (unique, 0x10000093, 4) (unique, 0x78c00, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x70f2b0 | 11 |
| expr_23 | ExprNode | (unique, 0x10000097, 8) (unique, 0xe300, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x70f2b4 | 12 |
| expr_25 | ExprNode | None (ram, 0x70f2bc, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x70f2b8 | 13 |
| expr_27 | ExprNode | (register, 0x40a0, 4) (const, 0x171, 4) | — | — |
| stmt_28 | StmtNode | load | 0x70f2bc | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x70f2bc | 15 |
| expr_31 | ExprNode | (register, 0x40a0, 4) (unique, 0x49a00, 4), (register, 0x40a0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x70f2bc | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_34 | StmtNode | load | 0x70f2cc | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x70f2cc | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x4a8, 8) | — | — |
| stmt_38 | StmtNode | load | 0x70f2d0 | 19 |
| expr_39 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x70f2d0 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x70f2d0 | 21 |
| expr_43 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0xde, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x70f2dc | 22 |
| expr_45 | ExprNode | (unique, 0x10000033, 8) (const, 0x0, 8), (const, 0xdb33e8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x70f2dc | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (unique, 0x10000033, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_48 | StmtNode | call | 0x70f2e0 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 4) (ram, 0x32f8e0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_50 | StmtNode | load | 0x70f2e4 | 25 |
| expr_51 | ExprNode | (unique, 0x1000009f, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x70f2e4 | 26 |
| expr_53 | ExprNode | (unique, 0x10000063, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x70f2e4 | 27 |
| expr_55 | ExprNode | (unique, 0x1000007b, 8) (unique, 0x10000063, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x70f2e4 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000007b, 8), (const, 0x20, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x70f2e4 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (unique, 0x1000009f, 8) | — | — |
| stmt_60 | StmtNode | call | 0x70f2fc | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (ram, 0x327a90, 8), (register, 0x4040, 8), (register, 0... | — | — |
| stmt_62 | StmtNode | store | 0x70f308 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x70f308 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_66 | StmtNode | call | 0x70f31c | 33 |
| expr_67 | ExprNode | None (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000023, 8), (reg... | — | — |
| stmt_68 | StmtNode | return | 0x70f31c | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x70f31c | 35 |
| expr_71 | ExprNode | (unique, 0x10000023, 8) (const, 0x0, 8), (const, 0x70f344, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x70f294 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x70f294 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 2 | 0x70f29c | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x8, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | exact |
| 3 | 0x70f2a4 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x3, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x3, 4) | inferred |
| 4 | 0x70f2a4 | if ((unique, 0x1d00, 1)) goto (ram, 0x70f2b8, 1) |  | (ram, 0x70f2b8, 1), (unique, 0x1d00, 1) | inferred |
| 5 | 0x70f2b0 | (unique, 0xb700, 8) = int_sext((unique, 0x10000093, 4)) | (unique, 0xb700, 8) | (unique, 0x10000093, 4) | inferred |
| 6 | 0x70f2b0 | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 7 | 0x70f2b0 | (unique, 0xe300, 8) = ptradd((unique, 0x1000002b, 8), (unique, 0xdc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000002b, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | inferred |
| 8 | 0x70f2b0 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000097, 8) | exact |
| 9 | 0x70f2b0 | (unique, 0x1000002b, 8) = ptrsub((const, 0x0, 8), (const, 0x85fc5c, 8)) | (unique, 0x1000002b, 8) | (const, 0x0, 8), (const, 0x85fc5c, 8) | inferred |
| 10 | 0x70f2b0 | (unique, 0x10000093, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x10000093, 4) | (unique, 0x78c00, 4) | inferred |
| 11 | 0x70f2b0 | (unique, 0x10000097, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000097, 8) | (unique, 0xe300, 8) | inferred |
| 12 | 0x70f2b4 | branch((ram, 0x70f2bc, 1)) |  | (ram, 0x70f2bc, 1) | inferred |
| 13 | 0x70f2b8 | (register, 0x40a0, 4) = copy((const, 0x171, 4)) | (register, 0x40a0, 4) | (const, 0x171, 4) | inferred |
| 14 | 0x70f2bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x70f2bc | (register, 0x40a0, 4) = phi((unique, 0x49a00, 4), (register, 0x40a0, 4)) | (register, 0x40a0, 4) | (unique, 0x49a00, 4), (register, 0x40a0, 4) | inferred |
| 16 | 0x70f2bc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 17 | 0x70f2cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x70f2cc | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x4a8, 8) | inferred |
| 19 | 0x70f2d0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 20 | 0x70f2d0 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 21 | 0x70f2d0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0xde, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0xde, 8) | inferred |
| 22 | 0x70f2dc | (unique, 0x10000033, 8) = ptrsub((const, 0x0, 8), (const, 0xdb33e8, 8)) | (unique, 0x10000033, 8) | (const, 0x0, 8), (const, 0xdb33e8, 8) | inferred |
| 23 | 0x70f2dc | (register, 0x4000, 8) = ptradd((unique, 0x10000033, 8), (register, 0x4040, 8), (const, 0x94, 8)) | (register, 0x4000, 8) | (unique, 0x10000033, 8), (register, 0x4040, 8), (const, 0x94, 8) | inferred |
| 24 | 0x70f2e0 | (register, 0x4000, 4) = (ram, 0x32f8e0, 8)((register, 0x4000, 8), (register, 0x40a0, 4)) | (register, 0x4000, 4) | (ram, 0x32f8e0, 8), (register, 0x4000, 8), (register, 0x40a0, 4) | inferred |
| 25 | 0x70f2e4 | (unique, 0x1000009f, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000009f, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x70f2e4 | (unique, 0x10000063, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000063, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 27 | 0x70f2e4 | (unique, 0x1000007b, 8) = ptrsub((unique, 0x10000063, 8), (const, 0x0, 8)) | (unique, 0x1000007b, 8) | (unique, 0x10000063, 8), (const, 0x0, 8) | inferred |
| 28 | 0x70f2e4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000007b, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000007b, 8), (const, 0x20, 8) | inferred |
| 29 | 0x70f2e4 | (register, 0x4040, 8) = cast((unique, 0x1000009f, 8)) | (register, 0x4040, 8) | (unique, 0x1000009f, 8) | inferred |
| 30 | 0x70f2fc | (register, 0x4000, 8) = (ram, 0x327a90, 8)((register, 0x4040, 8), (register, 0x4000, 4), (register, 0x40a0, 4), (const, 0x447a0000, 4)) | (register, 0x4000, 8) | (ram, 0x327a90, 8), (register, 0x4040, 8), (register, 0x4000, 4), (... | inferred |
| 31 | 0x70f308 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 32 | 0x70f308 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 33 | 0x70f31c | (ram, 0x31b550, 8)((register, 0x4000, 8), (unique, 0x10000023, 8), (register, 0x4000, 8)) |  | (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000023, 8),... | inferred |
| 34 | 0x70f31c | return  |  | (const, 0x0, 8) | inferred |
| 35 | 0x70f31c | (unique, 0x10000023, 8) = ptrsub((const, 0x0, 8), (const, 0x70f344, 8)) | (unique, 0x10000023, 8) | (const, 0x0, 8), (const, 0x70f344, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x70f280\n0x70f2a4"]
    BB1["Block 1\n0x70f2b8\n0x70f2b8"]
    BB2["Block 2\n0x70f2a8\n0x70f2b4"]
    BB3["Block 3\n0x70f2bc\n0x70f31c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x70f280 | 0x70f2a4 | 0 | 2 |
| 1 | 0x70f2b8 | 0x70f2b8 | 1 | 1 |
| 2 | 0x70f2a8 | 0x70f2b4 | 1 | 1 |
| 3 | 0x70f2bc | 0x70f31c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x70f280\n0x70f2a7"]
    BB1["Block 1\n0x70f2a8\n0x70f2b7"]
    BB2["Block 2\n0x70f2b8\n0x70f2bb"]
    BB3["Block 3\n0x70f2bc\n0x70f31f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x70f280 | 0x70f2a7 | 10 |
| 1 | 0x70f2a8 | 0x70f2b7 | 4 |
| 2 | 0x70f2b8 | 0x70f2bb | 1 |
| 3 | 0x70f2bc | 0x70f31f | 25 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskSimpleCarCloseDoorFromInside * |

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
| `GetGroup` | `CVehicleAnimGroup` | `0x32f8e0` | `0x70f2e0` | No | Yes | GetGroup |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x70f2fc` | No | Yes | BlendAnimation |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x70f31c` | No | Yes | SetFinishCallback |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880fd8` | — | — | INDIRECTION | No | Yes |
| `0x8f3a58` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleCarCloseDoorFromInside::StartAnim | CTaskSimpleCarCloseDoorFromInside | WRITE | Yes | Yes |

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
