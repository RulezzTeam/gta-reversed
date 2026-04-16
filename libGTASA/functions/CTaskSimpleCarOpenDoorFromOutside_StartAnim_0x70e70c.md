# Function: `StartAnim`

> **Qualified Name:** `CTaskSimpleCarOpenDoorFromOutside::StartAnim`

| Property | Value |
| -------- | ----- |
| **Address** | `0x70e70c` |
| **Signature** | `void StartAnim(CTaskSimpleCarOpenDoorFromOutside * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleCarOpenDoorFromOutside` |
| **Class** | `CTaskSimpleCarOpenDoorFromOutside` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 39 |
| **Body Range** | `0x70e70c` .. `0x70e7a7` |

## Function Metadata

**Comment:**

TaskCarAccessories.cpp:1065
DWARF DIE: f1e41f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void StartAnim(CTaskSimpleCarOpenDoorFromOutside * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x70e70c
 * Qualified namespace: CTaskSimpleCarOpenDoorFromOutside
 * Class / struct (namespace): CTaskSimpleCarOpenDoorFromOutside
 * Signature: void StartAnim(CTaskSimpleCarOpenDoorFromOutside * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetGroup @ 0x32f8e0 | CVehicleAnimGroup
 * CALLEE: BlendAnimation @ 0x327a90 | CAnimManager
 * CALLEE: SetFinishCallback @ 0x31b550 | CAnimBlendAssociation
 * TYPE: CTaskSimpleCarOpenDoorFromOutside * | CTaskSimpleCarOpenDoorFromOutside
 * TYPE: AssocGroupId | AssocGroupId
 * TYPE: uint | uint
 * TYPE: AnimationId | AnimationId
 * TYPE: CPed * | CPed
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.cpp:1065
   DWARF DIE: f1e41f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void StartAnim(CTaskSimpleCarOpenDoorFromOutside * this, CPed * pPed)
    */

void __thiscall
CTaskSimpleCarOpenDoorFromOutside::StartAnim(CTaskSimpleCarOpenDoorFromOutside *this,CPed *pPed)

{
  uint uVar1;
  AssocGroupId groupId;
  CAnimBlendAssociation *this_00;
  AnimationId animId;
  
                    /* Unresolved local var: int animGroup@[???]
                       Unresolved local var: int animID@[???] */
                    /* Begin: inline void ComputeAnimID(CTaskSimpleCarOpenDoorFromOutside * this,
                       int * animGroup, int * animID) */
  uVar1 = this->m_iTargetDoor - 8;
  if (uVar1 < 3) {
    animId = *(AnimationId *)(&DAT_0085fc50 + (long)(int)uVar1 * 4);
  }
  else {
    animId = ANIM_VEH_OPEN_OUTSIDE_REAR_LHS;
  }
                    /* Begin: inline int GetAnimGroup(int groupIndex, int animIndex) */
  groupId = CVehicleAnimGroup::GetGroup
                      (CVehicleAnimGroupData::m_vehicleAnimGroups +
                       this->m_pTargetVehicle->pHandling->AnimGroup,animId);
  this_00 = CAnimManager::BlendAnimation
                      ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,groupId,animId,
                       4.0);
  this->m_pAnim = this_00;
  CAnimBlendAssociation::SetFinishCallback(this_00,FinishAnimCarOpenDoorFromOutsideCB,this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x70e720` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x70e720` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x70e728` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Integer subtraction |
| 3 | `0x70e730` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 4 | `0x70e730` | **CBRANCH** | `` | `(ram, 0x70e744, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x70e73c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000093, 4)` | Sign-extend integer to a larger bit-width |
| 6 | `0x70e73c` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 7 | `0x70e73c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000002b, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x70e73c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000097, 8)` | Load value from memory address |
| 9 | `0x70e73c` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(const, 0x0, 8), (const, 0x85fc50, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x70e73c` | **CAST** | `(unique, 0x10000093, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 11 | `0x70e73c` | **CAST** | `(unique, 0x10000097, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 12 | `0x70e740` | **BRANCH** | `` | `(ram, 0x70e748, 1)` | Unconditional jump to target address |
| 13 | `0x70e744` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x165, 4)` | Direct copy/assignment of a value |
| 14 | `0x70e748` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x70e748` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x49a00, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x70e748` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x70e758` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x70e758` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x70e75c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 20 | `0x70e75c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 21 | `0x70e75c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0xde, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x70e768` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(const, 0x0, 8), (const, 0xdb33e8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x70e768` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x10000033, 8), (register, 0x4040, 8), (const, 0x94, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x70e76c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f8e0, 8), (register, 0x4000, 8), (register, 0x40a0, 4)` | Direct function call |
| 25 | `0x70e770` | **LOAD** | `(unique, 0x1000009f, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x70e770` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x70e770` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(unique, 0x10000063, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x70e770` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000007b, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x70e770` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x1000009f, 8)` | Type cast without changing bit representation |
| 30 | `0x70e784` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4040, 8), (register, 0x4000, 4), (re...` | Direct function call |
| 31 | `0x70e790` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 32 | `0x70e790` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x70e7a4` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000023, 8), (...` | Direct function call |
| 34 | `0x70e7a4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 35 | `0x70e7a4` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(const, 0x0, 8), (const, 0x70e7cc, 8)` | Pointer subtraction or struct field offset access |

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
| this | (register, 0x4000, 8) | ? | — | 106 | 232 | 126 |
| groupId | (register, 0x4000, 4) | ? | — | 72 | 84 | 12 |
| uVar1 | (unique, 0x78c00, 4) | ? | — | 27 | 236 | 209 |
| animId | (unique, 0x49a00, 4) | ? | — | 54 | 203 | 149 |
| animId | (register, 0x40a0, 4) | ? | — | 72 | 203 | 131 |
| animId | (register, 0x40a0, 4) | ? | — | 203 | 204 | 1 |
| pPed | (register, 0x4008, 8) | ? | — | 230 | 230 | 0 |
| this_00 | (register, 0x4000, 8) | ? | — | 84 | 106 | 22 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleCarOpenDoorFromOutside * | 1 |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| animId | (register, 0x40a0, 4) | 0x70e748 | CALL@0x70e76c, CALL@0x70e784 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 20

## Decompiler AST

Nodes: 77 | Edges: 76

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x70e70c | — |
| block_1 | BlockNode | B1 | 0x70e744 | — |
| block_2 | BlockNode | B2 | 0x70e734 | — |
| block_3 | BlockNode | B3 | 0x70e748 | — |
| stmt_0 | StmtNode | load | 0x70e720 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x70e720 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x70e728 | 2 |
| expr_5 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x70e730 | 3 |
| expr_7 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x3, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x70e730 | 4 |
| expr_9 | ExprNode | None (ram, 0x70e744, 1), (unique, 0x1d00, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x70e73c | 5 |
| expr_11 | ExprNode | (unique, 0xb700, 8) (unique, 0x10000093, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x70e73c | 6 |
| expr_13 | ExprNode | (unique, 0xdc00, 8) (unique, 0xb700, 8), (const, 0x4, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x70e73c | 7 |
| expr_15 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000002b, 8), (unique, 0xdc00, 8), (const, 0x1... | — | — |
| stmt_16 | StmtNode | load | 0x70e73c | 8 |
| expr_17 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10000097, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x70e73c | 9 |
| expr_19 | ExprNode | (unique, 0x1000002b, 8) (const, 0x0, 8), (const, 0x85fc50, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x70e73c | 10 |
| expr_21 | ExprNode | (unique, 0x10000093, 4) (unique, 0x78c00, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x70e73c | 11 |
| expr_23 | ExprNode | (unique, 0x10000097, 8) (unique, 0xe300, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x70e740 | 12 |
| expr_25 | ExprNode | None (ram, 0x70e748, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x70e744 | 13 |
| expr_27 | ExprNode | (register, 0x40a0, 4) (const, 0x165, 4) | — | — |
| stmt_28 | StmtNode | load | 0x70e748 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x70e748 | 15 |
| expr_31 | ExprNode | (register, 0x40a0, 4) (unique, 0x49a00, 4), (register, 0x40a0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x70e748 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_34 | StmtNode | load | 0x70e758 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x70e758 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x4a8, 8) | — | — |
| stmt_38 | StmtNode | load | 0x70e75c | 19 |
| expr_39 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x70e75c | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x70e75c | 21 |
| expr_43 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0xde, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x70e768 | 22 |
| expr_45 | ExprNode | (unique, 0x10000033, 8) (const, 0x0, 8), (const, 0xdb33e8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x70e768 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (unique, 0x10000033, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_48 | StmtNode | call | 0x70e76c | 24 |
| expr_49 | ExprNode | (register, 0x4000, 4) (ram, 0x32f8e0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_50 | StmtNode | load | 0x70e770 | 25 |
| expr_51 | ExprNode | (unique, 0x1000009f, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x70e770 | 26 |
| expr_53 | ExprNode | (unique, 0x10000063, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x70e770 | 27 |
| expr_55 | ExprNode | (unique, 0x1000007b, 8) (unique, 0x10000063, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x70e770 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000007b, 8), (const, 0x20, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x70e770 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (unique, 0x1000009f, 8) | — | — |
| stmt_60 | StmtNode | call | 0x70e784 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (ram, 0x327a90, 8), (register, 0x4040, 8), (register, 0... | — | — |
| stmt_62 | StmtNode | store | 0x70e790 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x70e790 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_66 | StmtNode | call | 0x70e7a4 | 33 |
| expr_67 | ExprNode | None (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000023, 8), (reg... | — | — |
| stmt_68 | StmtNode | return | 0x70e7a4 | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x70e7a4 | 35 |
| expr_71 | ExprNode | (unique, 0x10000023, 8) (const, 0x0, 8), (const, 0x70e7cc, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x70e720 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x70e720 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 2 | 0x70e728 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x8, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | exact |
| 3 | 0x70e730 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x3, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x3, 4) | inferred |
| 4 | 0x70e730 | if ((unique, 0x1d00, 1)) goto (ram, 0x70e744, 1) |  | (ram, 0x70e744, 1), (unique, 0x1d00, 1) | inferred |
| 5 | 0x70e73c | (unique, 0xb700, 8) = int_sext((unique, 0x10000093, 4)) | (unique, 0xb700, 8) | (unique, 0x10000093, 4) | inferred |
| 6 | 0x70e73c | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 7 | 0x70e73c | (unique, 0xe300, 8) = ptradd((unique, 0x1000002b, 8), (unique, 0xdc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000002b, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | inferred |
| 8 | 0x70e73c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000097, 8) | exact |
| 9 | 0x70e73c | (unique, 0x1000002b, 8) = ptrsub((const, 0x0, 8), (const, 0x85fc50, 8)) | (unique, 0x1000002b, 8) | (const, 0x0, 8), (const, 0x85fc50, 8) | inferred |
| 10 | 0x70e73c | (unique, 0x10000093, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x10000093, 4) | (unique, 0x78c00, 4) | inferred |
| 11 | 0x70e73c | (unique, 0x10000097, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000097, 8) | (unique, 0xe300, 8) | inferred |
| 12 | 0x70e740 | branch((ram, 0x70e748, 1)) |  | (ram, 0x70e748, 1) | inferred |
| 13 | 0x70e744 | (register, 0x40a0, 4) = copy((const, 0x165, 4)) | (register, 0x40a0, 4) | (const, 0x165, 4) | inferred |
| 14 | 0x70e748 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x70e748 | (register, 0x40a0, 4) = phi((unique, 0x49a00, 4), (register, 0x40a0, 4)) | (register, 0x40a0, 4) | (unique, 0x49a00, 4), (register, 0x40a0, 4) | inferred |
| 16 | 0x70e748 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 17 | 0x70e758 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x70e758 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x4a8, 8) | inferred |
| 19 | 0x70e75c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 20 | 0x70e75c | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 21 | 0x70e75c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0xde, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0xde, 8) | inferred |
| 22 | 0x70e768 | (unique, 0x10000033, 8) = ptrsub((const, 0x0, 8), (const, 0xdb33e8, 8)) | (unique, 0x10000033, 8) | (const, 0x0, 8), (const, 0xdb33e8, 8) | inferred |
| 23 | 0x70e768 | (register, 0x4000, 8) = ptradd((unique, 0x10000033, 8), (register, 0x4040, 8), (const, 0x94, 8)) | (register, 0x4000, 8) | (unique, 0x10000033, 8), (register, 0x4040, 8), (const, 0x94, 8) | inferred |
| 24 | 0x70e76c | (register, 0x4000, 4) = (ram, 0x32f8e0, 8)((register, 0x4000, 8), (register, 0x40a0, 4)) | (register, 0x4000, 4) | (ram, 0x32f8e0, 8), (register, 0x4000, 8), (register, 0x40a0, 4) | inferred |
| 25 | 0x70e770 | (unique, 0x1000009f, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000009f, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x70e770 | (unique, 0x10000063, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000063, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 27 | 0x70e770 | (unique, 0x1000007b, 8) = ptrsub((unique, 0x10000063, 8), (const, 0x0, 8)) | (unique, 0x1000007b, 8) | (unique, 0x10000063, 8), (const, 0x0, 8) | inferred |
| 28 | 0x70e770 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000007b, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000007b, 8), (const, 0x20, 8) | inferred |
| 29 | 0x70e770 | (register, 0x4040, 8) = cast((unique, 0x1000009f, 8)) | (register, 0x4040, 8) | (unique, 0x1000009f, 8) | inferred |
| 30 | 0x70e784 | (register, 0x4000, 8) = (ram, 0x327a90, 8)((register, 0x4040, 8), (register, 0x4000, 4), (register, 0x40a0, 4), (const, 0x40800000, 4)) | (register, 0x4000, 8) | (ram, 0x327a90, 8), (register, 0x4040, 8), (register, 0x4000, 4), (... | inferred |
| 31 | 0x70e790 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 32 | 0x70e790 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 33 | 0x70e7a4 | (ram, 0x31b550, 8)((register, 0x4000, 8), (unique, 0x10000023, 8), (register, 0x4000, 8)) |  | (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000023, 8),... | inferred |
| 34 | 0x70e7a4 | return  |  | (const, 0x0, 8) | inferred |
| 35 | 0x70e7a4 | (unique, 0x10000023, 8) = ptrsub((const, 0x0, 8), (const, 0x70e7cc, 8)) | (unique, 0x10000023, 8) | (const, 0x0, 8), (const, 0x70e7cc, 8) | inferred |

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
    BB0["Block 0\n0x70e70c\n0x70e730"]
    BB1["Block 1\n0x70e744\n0x70e744"]
    BB2["Block 2\n0x70e734\n0x70e740"]
    BB3["Block 3\n0x70e748\n0x70e7a4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x70e70c | 0x70e730 | 0 | 2 |
| 1 | 0x70e744 | 0x70e744 | 1 | 1 |
| 2 | 0x70e734 | 0x70e740 | 1 | 1 |
| 3 | 0x70e748 | 0x70e7a4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x70e70c\n0x70e733"]
    BB1["Block 1\n0x70e734\n0x70e743"]
    BB2["Block 2\n0x70e744\n0x70e747"]
    BB3["Block 3\n0x70e748\n0x70e7a7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x70e70c | 0x70e733 | 10 |
| 1 | 0x70e734 | 0x70e743 | 4 |
| 2 | 0x70e744 | 0x70e747 | 1 |
| 3 | 0x70e748 | 0x70e7a7 | 24 |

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
| parameter | this | CTaskSimpleCarOpenDoorFromOutside * |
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
| `GetGroup` | `CVehicleAnimGroup` | `0x32f8e0` | `0x70e76c` | No | Yes | GetGroup |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x70e784` | No | Yes | BlendAnimation |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x70e7a4` | No | Yes | SetFinishCallback |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880f10` | — | — | INDIRECTION | No | Yes |
| `0x8f3738` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleCarOpenDoorFromOutside::StartAnim | CTaskSimpleCarOpenDoorFromOutside | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleCarOpenDoorFromOutside`

```mermaid
classDiagram
    class CTaskSimpleCarOpenDoorFromOutside {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        CAnimBlendAssociation * m_pAnim
        CVehicle * m_pTargetVehicle
        int m_iTargetDoor
        CTaskSimpleCarOpenDoorFromOutside()
        CTaskSimpleCarOpenDoorFromOutside()
        virtual ~CTaskSimpleCarOpenDoorFromOutside()
        virtual ~CTaskSimpleCarOpenDoorFromOutside()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936cf0`
