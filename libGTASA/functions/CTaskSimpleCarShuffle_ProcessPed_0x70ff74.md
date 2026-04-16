# Function: `ProcessPed`

> **Qualified Name:** `CTaskSimpleCarShuffle::ProcessPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x70ff74` |
| **Signature** | `bool ProcessPed(CTaskSimpleCarShuffle * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleCarShuffle` |
| **Class** | `CTaskSimpleCarShuffle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 38 |
| **Body Range** | `0x70ff74` .. `0x71000b` |

## Function Metadata

**Comment:**

TaskCarAccessories.cpp:2183
DWARF DIE: f221d7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ProcessPed(CTaskSimpleCarShuffle * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x70ff74
 * Qualified namespace: CTaskSimpleCarShuffle
 * Class / struct (namespace): CTaskSimpleCarShuffle
 * Signature: bool ProcessPed(CTaskSimpleCarShuffle * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetGroup @ 0x32f8e0 | CVehicleAnimGroup
 * CALLEE: BlendAnimation @ 0x327a90 | CAnimManager
 * CALLEE: SetFinishCallback @ 0x31b550 | CAnimBlendAssociation
 * TYPE: CTaskSimpleCarShuffle * | CTaskSimpleCarShuffle
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: AssocGroupId | AssocGroupId
 * TYPE: bool | bool
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.cpp:2183
   DWARF DIE: f221d7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ProcessPed(CTaskSimpleCarShuffle * this, CPed * pPed) */

bool __thiscall CTaskSimpleCarShuffle::ProcessPed(CTaskSimpleCarShuffle *this,CPed *pPed)

{
  bool bVar1;
  AssocGroupId groupId;
  CAnimBlendAssociation *this_00;
  
  if ((this->m_bIsFinished == false) && (this->m_pTargetVehicle != (CVehicle *)0x0)) {
    if (this->m_pAnim == (CAnimBlendAssociation *)0x0) {
                    /* Begin: inline void StartAnim(CTaskSimpleCarShuffle * this, CPed * pPed)
                       Unresolved local var: int animId@[???]
                       Unresolved local var: int animGroupId@[???] */
                    /* Begin: inline int GetAnimGroup(int groupIndex, int animIndex) */
      groupId = CVehicleAnimGroup::GetGroup
                          (CVehicleAnimGroupData::m_vehicleAnimGroups +
                           this->m_pTargetVehicle->pHandling->AnimGroup,0x174);
      this_00 = CAnimManager::BlendAnimation
                          ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,groupId,
                           ANIM_VEH_SHUFFLE_RHS,1000.0);
      this->m_pAnim = this_00;
      CAnimBlendAssociation::SetFinishCallback(this_00,FinishAnimCarShuffleCB,this);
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
| 0 | `0x70ff84` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x70ff84` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x70ff8c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3 | `0x70ff8c` | **CBRANCH** | `` | `(ram, 0x70ff98, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x70ff90` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 5 | `0x70ff94` | **BRANCH** | `` | `(ram, 0x710000, 1)` | Unconditional jump to target address |
| 6 | `0x70ff98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x70ff98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x70ff9c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x70ff9c` | **CBRANCH** | `` | `(ram, 0x70ff90, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x70ffa0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x70ffa0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x70ffa4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 13 | `0x70ffa4` | **CBRANCH** | `` | `(ram, 0x70fffc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 14 | `0x70ffa8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x70ffa8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x70ffb8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 17 | `0x70ffb8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 18 | `0x70ffb8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0xde, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x70ffc4` | **PTRSUB** | `(unique, 0x10000025, 8)` | `(const, 0x0, 8), (const, 0xdb33e8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x70ffc4` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x10000025, 8), (register, 0x4040, 8), (const, 0x94, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x70ffc8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f8e0, 8), (register, 0x4000, 8), (const, 0x174, 4)` | Direct function call |
| 22 | `0x70ffcc` | **LOAD** | `(unique, 0x1000008d, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x70ffcc` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x70ffcc` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(unique, 0x1000005d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x70ffcc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000075, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x70ffcc` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x1000008d, 8)` | Type cast without changing bit representation |
| 27 | `0x70ffe4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4040, 8), (register, 0x4000, 4), (co...` | Direct function call |
| 28 | `0x70ffe8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 29 | `0x70ffe8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x70fff8` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x1000001d, 8), (...` | Direct function call |
| 31 | `0x70fff8` | **PTRSUB** | `(unique, 0x1000001d, 8)` | `(const, 0x0, 8), (const, 0x7100e0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x70fffc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 33 | `0x710000` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x710008` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 35 | `0x710008` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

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
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 86 | 242 | 156 |
| this_00 | (register, 0x4000, 8) | ? | — | 78 | 86 | 8 |
| groupId | (register, 0x4000, 4) | ? | — | 64 | 78 | 14 |
| bVar1 | (register, 0x4000, 1) | ? | — | 136 | 231 | 95 |
| bVar1 | (register, 0x4000, 1) | ? | — | 229 | 231 | 2 |
| bVar1 | (register, 0x4000, 1) | ? | — | 230 | 231 | 1 |
| pPed | (register, 0x4008, 8) | ? | — | 240 | 240 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleCarShuffle * | 1 |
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
| bVar1 | (register, 0x4000, 1) | 0x710000 | COPY@0x710008 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 17

## Decompiler AST

Nodes: 80 | Edges: 79

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x70ff74 | — |
| block_1 | BlockNode | B1 | 0x70ff98 | — |
| block_2 | BlockNode | B2 | 0x70ffa0 | — |
| block_3 | BlockNode | B3 | 0x70ffa8 | — |
| block_4 | BlockNode | B4 | 0x70fffc | — |
| block_5 | BlockNode | B5 | 0x70ff90 | — |
| block_6 | BlockNode | B6 | 0x710000 | — |
| stmt_0 | StmtNode | load | 0x70ff84 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x70ff84 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x70ff8c | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x70ff8c | 3 |
| expr_7 | ExprNode | None (ram, 0x70ff98, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x70ff90 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x70ff94 | 5 |
| expr_11 | ExprNode | None (ram, 0x710000, 1) | — | — |
| stmt_12 | StmtNode | load | 0x70ff98 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x70ff98 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x70ff9c | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x70ff9c | 9 |
| expr_19 | ExprNode | None (ram, 0x70ff90, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | load | 0x70ffa0 | 10 |
| expr_21 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x70ffa0 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x70ffa4 | 12 |
| expr_25 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x70ffa4 | 13 |
| expr_27 | ExprNode | None (ram, 0x70fffc, 1), (unique, 0x31400, 1) | — | — |
| stmt_28 | StmtNode | load | 0x70ffa8 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x70ffa8 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x4a8, 8) | — | — |
| stmt_32 | StmtNode | load | 0x70ffb8 | 16 |
| expr_33 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x70ffb8 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x70ffb8 | 18 |
| expr_37 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0xde, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x70ffc4 | 19 |
| expr_39 | ExprNode | (unique, 0x10000025, 8) (const, 0x0, 8), (const, 0xdb33e8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x70ffc4 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (unique, 0x10000025, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_42 | StmtNode | call | 0x70ffc8 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 4) (ram, 0x32f8e0, 8), (register, 0x4000, 8), (const, 0x17... | — | — |
| stmt_44 | StmtNode | load | 0x70ffcc | 22 |
| expr_45 | ExprNode | (unique, 0x1000008d, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x70ffcc | 23 |
| expr_47 | ExprNode | (unique, 0x1000005d, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x70ffcc | 24 |
| expr_49 | ExprNode | (unique, 0x10000075, 8) (unique, 0x1000005d, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x70ffcc | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000075, 8), (const, 0x20, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x70ffcc | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (unique, 0x1000008d, 8) | — | — |
| stmt_54 | StmtNode | call | 0x70ffe4 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (ram, 0x327a90, 8), (register, 0x4040, 8), (register, 0... | — | — |
| stmt_56 | StmtNode | store | 0x70ffe8 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x70ffe8 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_60 | StmtNode | call | 0x70fff8 | 30 |
| expr_61 | ExprNode | None (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x1000001d, 8), (reg... | — | — |
| stmt_62 | StmtNode | assignment | 0x70fff8 | 31 |
| expr_63 | ExprNode | (unique, 0x1000001d, 8) (const, 0x0, 8), (const, 0x7100e0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x70fffc | 32 |
| expr_65 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x710000 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_68 | StmtNode | return | 0x710008 | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x710008 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x70ff84 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x70ff84 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x70ff8c | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 3 | 0x70ff8c | if ((unique, 0x31500, 1)) goto (ram, 0x70ff98, 1) |  | (ram, 0x70ff98, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x70ff90 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 5 | 0x70ff94 | branch((ram, 0x710000, 1)) |  | (ram, 0x710000, 1) | inferred |
| 6 | 0x70ff98 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x70ff98 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 8 | 0x70ff9c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 9 | 0x70ff9c | if ((unique, 0x31600, 1)) goto (ram, 0x70ff90, 1) |  | (ram, 0x70ff90, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x70ffa0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x70ffa0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 12 | 0x70ffa4 | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 13 | 0x70ffa4 | if ((unique, 0x31400, 1)) goto (ram, 0x70fffc, 1) |  | (ram, 0x70fffc, 1), (unique, 0x31400, 1) | inferred |
| 14 | 0x70ffa8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x70ffa8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x4a8, 8) | inferred |
| 16 | 0x70ffb8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 17 | 0x70ffb8 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 18 | 0x70ffb8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0xde, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0xde, 8) | inferred |
| 19 | 0x70ffc4 | (unique, 0x10000025, 8) = ptrsub((const, 0x0, 8), (const, 0xdb33e8, 8)) | (unique, 0x10000025, 8) | (const, 0x0, 8), (const, 0xdb33e8, 8) | inferred |
| 20 | 0x70ffc4 | (register, 0x4000, 8) = ptradd((unique, 0x10000025, 8), (register, 0x4040, 8), (const, 0x94, 8)) | (register, 0x4000, 8) | (unique, 0x10000025, 8), (register, 0x4040, 8), (const, 0x94, 8) | inferred |
| 21 | 0x70ffc8 | (register, 0x4000, 4) = (ram, 0x32f8e0, 8)((register, 0x4000, 8), (const, 0x174, 4)) | (register, 0x4000, 4) | (ram, 0x32f8e0, 8), (register, 0x4000, 8), (const, 0x174, 4) | inferred |
| 22 | 0x70ffcc | (unique, 0x1000008d, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000008d, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x70ffcc | (unique, 0x1000005d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000005d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 24 | 0x70ffcc | (unique, 0x10000075, 8) = ptrsub((unique, 0x1000005d, 8), (const, 0x0, 8)) | (unique, 0x10000075, 8) | (unique, 0x1000005d, 8), (const, 0x0, 8) | inferred |
| 25 | 0x70ffcc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000075, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000075, 8), (const, 0x20, 8) | inferred |
| 26 | 0x70ffcc | (register, 0x4040, 8) = cast((unique, 0x1000008d, 8)) | (register, 0x4040, 8) | (unique, 0x1000008d, 8) | inferred |
| 27 | 0x70ffe4 | (register, 0x4000, 8) = (ram, 0x327a90, 8)((register, 0x4040, 8), (register, 0x4000, 4), (const, 0x174, 4), (const, 0x447a0000, 4)) | (register, 0x4000, 8) | (ram, 0x327a90, 8), (register, 0x4040, 8), (register, 0x4000, 4), (... | inferred |
| 28 | 0x70ffe8 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 29 | 0x70ffe8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 30 | 0x70fff8 | (ram, 0x31b550, 8)((register, 0x4000, 8), (unique, 0x1000001d, 8), (register, 0x4000, 8)) |  | (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x1000001d, 8),... | inferred |
| 31 | 0x70fff8 | (unique, 0x1000001d, 8) = ptrsub((const, 0x0, 8), (const, 0x7100e0, 8)) | (unique, 0x1000001d, 8) | (const, 0x0, 8), (const, 0x7100e0, 8) | inferred |
| 32 | 0x70fffc | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 33 | 0x710000 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 34 | 0x710008 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 35 | 0x710008 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x70ff74\n0x70ff8c"]
    BB1["Block 1\n0x70ff98\n0x70ff9c"]
    BB2["Block 2\n0x70ffa0\n0x70ffa4"]
    BB3["Block 3\n0x70ffa8\n0x70fff8"]
    BB4["Block 4\n0x70fffc\n0x70fffc"]
    BB5["Block 5\n0x70ff90\n0x70ff94"]
    BB6["Block 6\n0x710000\n0x710008"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x70ff74 | 0x70ff8c | 0 | 2 |
| 1 | 0x70ff98 | 0x70ff9c | 1 | 2 |
| 2 | 0x70ffa0 | 0x70ffa4 | 1 | 2 |
| 3 | 0x70ffa8 | 0x70fff8 | 1 | 1 |
| 4 | 0x70fffc | 0x70fffc | 2 | 1 |
| 5 | 0x70ff90 | 0x70ff94 | 2 | 1 |
| 6 | 0x710000 | 0x710008 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x70ff74\n0x70ff8f"]
    BB1["Block 1\n0x70ff90\n0x70ff97"]
    BB2["Block 2\n0x70ff98\n0x70ff9f"]
    BB3["Block 3\n0x70ffa0\n0x70ffa7"]
    BB4["Block 4\n0x70ffa8\n0x70fffb"]
    BB5["Block 5\n0x70fffc\n0x70ffff"]
    BB6["Block 6\n0x710000\n0x71000b"]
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
| 0 | 0x70ff74 | 0x70ff8f | 7 |
| 1 | 0x70ff90 | 0x70ff97 | 2 |
| 2 | 0x70ff98 | 0x70ff9f | 2 |
| 3 | 0x70ffa0 | 0x70ffa7 | 2 |
| 4 | 0x70ffa8 | 0x70fffb | 21 |
| 5 | 0x70fffc | 0x70ffff | 1 |
| 6 | 0x710000 | 0x71000b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleCarShuffle * |
| parameter | pPed | CPed * |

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
| `GetGroup` | `CVehicleAnimGroup` | `0x32f8e0` | `0x70ffc8` | No | Yes | GetGroup |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x70ffe4` | No | Yes | BlendAnimation |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x70fff8` | No | Yes | SetFinishCallback |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8810a0` | — | — | INDIRECTION | No | Yes |
| `0x8f3d78` | — | — | DATA | No | Yes |
| `0x936fb8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleCarShuffle::ProcessPed | CTaskSimpleCarShuffle | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleCarShuffle`

```mermaid
classDiagram
    class CTaskSimpleCarShuffle {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        CAnimBlendAssociation * m_pAnim
        CVehicle * m_pTargetVehicle
        int m_iTargetDoor
        CTaskSimpleCarShuffle()
        CTaskSimpleCarShuffle()
        virtual ~CTaskSimpleCarShuffle()
        virtual ~CTaskSimpleCarShuffle()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936f60`
