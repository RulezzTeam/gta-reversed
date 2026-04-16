# Function: `SetPedPosition`

> **Qualified Name:** `CTaskSimpleCarSlowBeDraggedOut::SetPedPosition`

| Property | Value |
| -------- | ----- |
| **Address** | `0x71375c` |
| **Signature** | `bool SetPedPosition(CTaskSimpleCarSlowBeDraggedOut * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleCarSlowBeDraggedOut` |
| **Class** | `CTaskSimpleCarSlowBeDraggedOut` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 53 |
| **Body Range** | `0x71375c` .. `0x71382f` |

## Function Metadata

**Comment:**

TaskCarAccessories.cpp:4634
DWARF DIE: f2a745
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool SetPedPosition(CTaskSimpleCarSlowBeDraggedOut * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x71375c
 * Qualified namespace: CTaskSimpleCarSlowBeDraggedOut
 * Class / struct (namespace): CTaskSimpleCarSlowBeDraggedOut
 * Signature: bool SetPedPosition(CTaskSimpleCarSlowBeDraggedOut * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ProcessPed @ 0x320870 | CTaskUtilityLineUpPedWithCar
 * CALLEE: SetPedPositionInCar @ 0x330cf0 | CPed
 * CALLEE: GetGroup @ 0x32f8e0 | CVehicleAnimGroup
 * CALLEE: RpAnimBlendClumpGetAssociation @ 0x32fca0 | (global)
 * TYPE: CPed * | CPed
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTaskSimpleCarSlowBeDraggedOut * | CTaskSimpleCarSlowBeDraggedOut
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.cpp:4634
   DWARF DIE: f2a745
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool SetPedPosition(CTaskSimpleCarSlowBeDraggedOut * this, CPed * pPed)
    */

bool __thiscall
CTaskSimpleCarSlowBeDraggedOut::SetPedPosition(CTaskSimpleCarSlowBeDraggedOut *this,CPed *pPed)

{
  CVehicle *pVehicle;
  CAnimBlendAssociation *pCVar1;
  uint32 id;
  
  pVehicle = this->m_pTargetVehicle;
  if (pVehicle != (CVehicle *)0x0) {
    pCVar1 = this->m_pAnim;
    if (this->m_bIsFinished == false) {
      if ((pCVar1 == (CAnimBlendAssociation *)0x0) || (pCVar1->m_fBlendAmount == 0.0)) {
        CPed::SetPedPositionInCar(pPed);
        return true;
      }
    }
    else if (pCVar1 == (CAnimBlendAssociation *)0x0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: int animID@[???]
                       Unresolved local var: int animGroup@[???]
                       Begin: inline void ComputeAnimID(CTaskSimpleCarSlowBeDraggedOut * this, int *
                       animGroup, int * animID) */
      id = 0x17a;
      if ((this->m_iTargetDoor & 0xfffffffeU) != 10) {
        id = 0x17b;
      }
                    /* Begin: inline int GetAnimGroup(int groupIndex, int animIndex) */
      CVehicleAnimGroup::GetGroup
                (CVehicleAnimGroupData::m_vehicleAnimGroups + pVehicle->pHandling->AnimGroup,id);
      pCVar1 = RpAnimBlendClumpGetAssociation
                         ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,id);
      this->m_pAnim = pCVar1;
      if (pCVar1 != (CAnimBlendAssociation *)0x0) {
        CTaskUtilityLineUpPedWithCar::ProcessPed
                  (this->m_pUtility,pPed,this->m_pTargetVehicle,pCVar1);
      }
      this->m_pAnim = (CAnimBlendAssociation *)0x0;
      return true;
    }
    CTaskUtilityLineUpPedWithCar::ProcessPed(this->m_pUtility,pPed,pVehicle,pCVar1);
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x713770` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x713770` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x713778` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x713778` | **CBRANCH** | `` | `(ram, 0x71381c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x71377c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x71377c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x713780` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x713780` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x713784` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 9 | `0x713784` | **CBRANCH** | `` | `(ram, 0x71379c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x713788` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 11 | `0x713788` | **CBRANCH** | `` | `(ram, 0x7137b8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x71378c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x71378c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x713794` | **CALL** | `` | `(ram, 0x320870, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 15 | `0x713798` | **BRANCH** | `` | `(ram, 0x71381c, 1)` | Unconditional jump to target address |
| 16 | `0x71379c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 17 | `0x71379c` | **CBRANCH** | `` | `(ram, 0x7137ac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 18 | `0x7137a0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x7137a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4018, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7137a4` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 21 | `0x7137a8` | **CBRANCH** | `` | `(ram, 0x71378c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 22 | `0x7137b0` | **CALL** | `` | `(ram, 0x330cf0, 8), (register, 0x4008, 8)` | Direct function call |
| 23 | `0x7137b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 24 | `0x7137b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7137bc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x7137bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7137c4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| 28 | `0x7137c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0xa, 4)` | Integer inequality comparison (!=) |
| 29 | `0x7137cc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x7137cc` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x17b, 4)` | Direct copy/assignment of a value |
| 31 | `0x7137cc` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x4050, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x7137cc` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x17a, 4)` | Direct copy/assignment of a value |
| 33 | `0x7137d4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 34 | `0x7137d4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 35 | `0x7137d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0xde, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7137e4` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(const, 0x0, 8), (const, 0xdb33e8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x7137e4` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x10000038, 8), (register, 0x4048, 8), (const, 0x94, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x7137e8` | **CALL** | `` | `(ram, 0x32f8e0, 8), (register, 0x4000, 8), (unique, 0x34700, 4)` | Direct function call |
| 39 | `0x7137ec` | **LOAD** | `(unique, 0x100000d3, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 40 | `0x7137ec` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x7137ec` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(unique, 0x10000088, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x7137ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000b8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x7137ec` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100000d3, 8)` | Type cast without changing bit representation |
| 44 | `0x7137f4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (unique, 0x34700, 4)` | Direct function call |
| 45 | `0x7137fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 46 | `0x7137fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x713800` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 48 | `0x713800` | **CBRANCH** | `` | `(ram, 0x713818, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 49 | `0x713804` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 50 | `0x713804` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x713808` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 52 | `0x713808` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x713814` | **CALL** | `` | `(ram, 0x320870, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 54 | `0x713818` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 55 | `0x713818` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x71382c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 57 | `0x71382c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 58 | `0x71382c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 59 | `0x71382c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 60 | `0x71382c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 61 | `0x71382c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| FLOAT_EQUAL | Floating-point equality comparison |
| INT_AND | Bitwise AND |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 41 | 442 | 401 |
| id | (unique, 0x34700, 4) | ? | — | 96 | 185 | 89 |
| id | (unique, 0x34700, 4) | ? | — | 83 | 185 | 102 |
| id | (register, 0x4050, 4) | ? | — | 185 | 326 | 141 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 101 | 114 | 13 |
| pCVar1 | (register, 0x4018, 8) | ? | — | 32 | 437 | 405 |
| pVehicle | (register, 0x4010, 8) | ? | — | 24 | 439 | 415 |
| this | (register, 0x4000, 8) | ? | — | 433 | 447 | 14 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskSimpleCarSlowBeDraggedOut * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| id | (unique, 0x34700, 4) | 0x7137cc | CALL@0x7137e8, CALL@0x7137f4 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 33

## Decompiler AST

Nodes: 138 | Edges: 137

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x71375c | — |
| block_1 | BlockNode | B1 | 0x71377c | — |
| block_2 | BlockNode | B2 | 0x71379c | — |
| block_3 | BlockNode | B3 | 0x7137a0 | — |
| block_4 | BlockNode | B4 | 0x7137ac | — |
| block_5 | BlockNode | B5 | 0x713788 | — |
| block_6 | BlockNode | B6 | 0x7137b8 | — |
| block_7 | BlockNode | B7 | 0x7137cc | — |
| block_8 | BlockNode | B8 | 0x7137cc | — |
| block_9 | BlockNode | B9 | 0x713804 | — |
| block_10 | BlockNode | B10 | 0x713818 | — |
| block_11 | BlockNode | B11 | 0x71378c | — |
| block_12 | BlockNode | B12 | 0x71381c | — |
| stmt_0 | StmtNode | load | 0x713770 | 0 |
| expr_1 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x713770 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x713778 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x713778 | 3 |
| expr_7 | ExprNode | None (ram, 0x71381c, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x71377c | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x71377c | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_12 | StmtNode | load | 0x713780 | 6 |
| expr_13 | ExprNode | (register, 0x4018, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x713780 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x713784 | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x713784 | 9 |
| expr_19 | ExprNode | None (ram, 0x71379c, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x713788 | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x713788 | 11 |
| expr_23 | ExprNode | None (ram, 0x7137b8, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | load | 0x71378c | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x71378c | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_28 | StmtNode | call | 0x713794 | 14 |
| expr_29 | ExprNode | None (ram, 0x320870, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_30 | StmtNode | branch | 0x713798 | 15 |
| expr_31 | ExprNode | None (ram, 0x71381c, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x71379c | 16 |
| expr_33 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x71379c | 17 |
| expr_35 | ExprNode | None (ram, 0x7137ac, 1), (unique, 0x31600, 1) | — | — |
| stmt_36 | StmtNode | load | 0x7137a0 | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7137a0 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (register, 0x4018, 8), (const, 0x30, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7137a4 | 20 |
| expr_41 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x7137a8 | 21 |
| expr_43 | ExprNode | None (ram, 0x71378c, 1), (register, 0x101, 1) | — | — |
| stmt_44 | StmtNode | call | 0x7137b0 | 22 |
| expr_45 | ExprNode | None (ram, 0x330cf0, 8), (register, 0x4008, 8) | — | — |
| stmt_46 | StmtNode | load | 0x7137b8 | 23 |
| expr_47 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7137b8 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_50 | StmtNode | load | 0x7137bc | 25 |
| expr_51 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7137bc | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x4a8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7137c4 | 27 |
| expr_55 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0xfffffffe, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7137c8 | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0xa, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x7137cc | 29 |
| expr_59 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x7137cc | 30 |
| expr_61 | ExprNode | (unique, 0x34700, 4) (const, 0x17b, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7137cc | 31 |
| expr_63 | ExprNode | (unique, 0x34700, 4) (register, 0x4050, 4), (unique, 0x34700, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7137cc | 32 |
| expr_65 | ExprNode | (register, 0x4050, 4) (const, 0x17a, 4) | — | — |
| stmt_66 | StmtNode | load | 0x7137d4 | 33 |
| expr_67 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7137d4 | 34 |
| expr_69 | ExprNode | (register, 0x4048, 8) (unique, 0x4a100, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x7137d4 | 35 |
| expr_71 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0xde, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7137e4 | 36 |
| expr_73 | ExprNode | (unique, 0x10000038, 8) (const, 0x0, 8), (const, 0xdb33e8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7137e4 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (unique, 0x10000038, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_76 | StmtNode | call | 0x7137e8 | 38 |
| expr_77 | ExprNode | None (ram, 0x32f8e0, 8), (register, 0x4000, 8), (unique, 0x34700, 4) | — | — |
| stmt_78 | StmtNode | load | 0x7137ec | 39 |
| expr_79 | ExprNode | (unique, 0x100000d3, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7137ec | 40 |
| expr_81 | ExprNode | (unique, 0x10000088, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7137ec | 41 |
| expr_83 | ExprNode | (unique, 0x100000b8, 8) (unique, 0x10000088, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7137ec | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b8, 8), (const, 0x20, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7137ec | 43 |
| expr_87 | ExprNode | (register, 0x4000, 8) (unique, 0x100000d3, 8) | — | — |
| stmt_88 | StmtNode | call | 0x7137f4 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4000, 8), (unique, 0x3... | — | — |
| stmt_90 | StmtNode | store | 0x7137fc | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7137fc | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x713800 | 47 |
| expr_95 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x713800 | 48 |
| expr_97 | ExprNode | None (ram, 0x713818, 1), (unique, 0x31600, 1) | — | — |
| stmt_98 | StmtNode | load | 0x713804 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x713804 | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_102 | StmtNode | load | 0x713808 | 51 |
| expr_103 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x713808 | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_106 | StmtNode | call | 0x713814 | 53 |
| expr_107 | ExprNode | None (ram, 0x320870, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_108 | StmtNode | store | 0x713818 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x713818 | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_112 | StmtNode | return | 0x71382c | 56 |
| expr_113 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x71382c | 57 |
| expr_115 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x71382c | 58 |
| expr_117 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_118 | StmtNode | return | 0x71382c | 59 |
| expr_119 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x71382c | 60 |
| expr_121 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_122 | StmtNode | return | 0x71382c | 61 |
| expr_123 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x713770 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x713770 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 2 | 0x713778 | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 3 | 0x713778 | if ((unique, 0x31600, 1)) goto (ram, 0x71381c, 1) |  | (ram, 0x71381c, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x71377c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x71377c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 6 | 0x713780 | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x713780 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 8 | 0x713784 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 9 | 0x713784 | if ((unique, 0x31500, 1)) goto (ram, 0x71379c, 1) |  | (ram, 0x71379c, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x713788 | (unique, 0x31600, 1) = int_equal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 11 | 0x713788 | if ((unique, 0x31600, 1)) goto (ram, 0x7137b8, 1) |  | (ram, 0x7137b8, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x71378c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x71378c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 14 | 0x713794 | (ram, 0x320870, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8)) |  | (ram, 0x320870, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 15 | 0x713798 | branch((ram, 0x71381c, 1)) |  | (ram, 0x71381c, 1) | inferred |
| 16 | 0x71379c | (unique, 0x31600, 1) = int_equal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 17 | 0x71379c | if ((unique, 0x31600, 1)) goto (ram, 0x7137ac, 1) |  | (ram, 0x7137ac, 1), (unique, 0x31600, 1) | inferred |
| 18 | 0x7137a0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x7137a0 | (unique, 0xc000, 8) = ptrsub((register, 0x4018, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4018, 8), (const, 0x30, 8) | inferred |
| 20 | 0x7137a4 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 21 | 0x7137a8 | if ((register, 0x101, 1)) goto (ram, 0x71378c, 1) |  | (ram, 0x71378c, 1), (register, 0x101, 1) | inferred |
| 22 | 0x7137b0 | (ram, 0x330cf0, 8)((register, 0x4008, 8)) |  | (ram, 0x330cf0, 8), (register, 0x4008, 8) | inferred |
| 23 | 0x7137b8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 24 | 0x7137b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 25 | 0x7137bc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x7137bc | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x4a8, 8) | inferred |
| 27 | 0x7137c4 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xfffffffe, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xfffffffe, 4) | inferred |
| 28 | 0x7137c8 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 4), (const, 0xa, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0xa, 4) | inferred |
| 29 | 0x7137cc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 30 | 0x7137cc | (unique, 0x34700, 4) = copy((const, 0x17b, 4)) | (unique, 0x34700, 4) | (const, 0x17b, 4) | inferred |
| 31 | 0x7137cc | (unique, 0x34700, 4) = phi((register, 0x4050, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (register, 0x4050, 4), (unique, 0x34700, 4) | inferred |
| 32 | 0x7137cc | (register, 0x4050, 4) = copy((const, 0x17a, 4)) | (register, 0x4050, 4) | (const, 0x17a, 4) | inferred |
| 33 | 0x7137d4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 34 | 0x7137d4 | (register, 0x4048, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 8) | (unique, 0x4a100, 1) | inferred |
| 35 | 0x7137d4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0xde, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0xde, 8) | inferred |
| 36 | 0x7137e4 | (unique, 0x10000038, 8) = ptrsub((const, 0x0, 8), (const, 0xdb33e8, 8)) | (unique, 0x10000038, 8) | (const, 0x0, 8), (const, 0xdb33e8, 8) | inferred |
| 37 | 0x7137e4 | (register, 0x4000, 8) = ptradd((unique, 0x10000038, 8), (register, 0x4048, 8), (const, 0x94, 8)) | (register, 0x4000, 8) | (unique, 0x10000038, 8), (register, 0x4048, 8), (const, 0x94, 8) | inferred |
| 38 | 0x7137e8 | (ram, 0x32f8e0, 8)((register, 0x4000, 8), (unique, 0x34700, 4)) |  | (ram, 0x32f8e0, 8), (register, 0x4000, 8), (unique, 0x34700, 4) | inferred |
| 39 | 0x7137ec | (unique, 0x100000d3, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000d3, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 40 | 0x7137ec | (unique, 0x10000088, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000088, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 41 | 0x7137ec | (unique, 0x100000b8, 8) = ptrsub((unique, 0x10000088, 8), (const, 0x0, 8)) | (unique, 0x100000b8, 8) | (unique, 0x10000088, 8), (const, 0x0, 8) | inferred |
| 42 | 0x7137ec | (unique, 0xc200, 8) = ptrsub((unique, 0x100000b8, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b8, 8), (const, 0x20, 8) | inferred |
| 43 | 0x7137ec | (register, 0x4000, 8) = cast((unique, 0x100000d3, 8)) | (register, 0x4000, 8) | (unique, 0x100000d3, 8) | inferred |
| 44 | 0x7137f4 | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4000, 8), (unique, 0x34700, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4000, 8), (unique, 0x34700, 4) | inferred |
| 45 | 0x7137fc | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 46 | 0x7137fc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 47 | 0x713800 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x713800 | if ((unique, 0x31600, 1)) goto (ram, 0x713818, 1) |  | (ram, 0x713818, 1), (unique, 0x31600, 1) | inferred |
| 49 | 0x713804 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 50 | 0x713804 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 51 | 0x713808 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 52 | 0x713808 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 53 | 0x713814 | (ram, 0x320870, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4000, 8)) |  | (ram, 0x320870, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 54 | 0x713818 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 55 | 0x713818 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 56 | 0x71382c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 57 | 0x71382c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 58 | 0x71382c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 59 | 0x71382c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 60 | 0x71382c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 61 | 0x71382c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x71375c\n0x713778"]
    BB1["Block 1\n0x71377c\n0x713784"]
    BB2["Block 2\n0x71379c\n0x71379c"]
    BB3["Block 3\n0x7137a0\n0x7137a8"]
    BB4["Block 4\n0x7137ac\n0x71382c"]
    BB5["Block 5\n0x713788\n0x713788"]
    BB6["Block 6\n0x7137b8\n0x7137cc"]
    BB7["Block 7\n0x7137cc\n0x7137cc"]
    BB8["Block 8\n0x7137cc\n0x713800"]
    BB9["Block 9\n0x713804\n0x713814"]
    BB10["Block 10\n0x713818\n0x71382c"]
    BB11["Block 11\n0x71378c\n0x713798"]
    BB12["Block 12\n0x71381c\n0x71382c"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB11
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x71375c | 0x713778 | 0 | 2 |
| 1 | 0x71377c | 0x713784 | 1 | 2 |
| 2 | 0x71379c | 0x71379c | 1 | 2 |
| 3 | 0x7137a0 | 0x7137a8 | 1 | 2 |
| 4 | 0x7137ac | 0x71382c | 2 | 0 |
| 5 | 0x713788 | 0x713788 | 1 | 2 |
| 6 | 0x7137b8 | 0x7137cc | 1 | 2 |
| 7 | 0x7137cc | 0x7137cc | 1 | 1 |
| 8 | 0x7137cc | 0x713800 | 2 | 2 |
| 9 | 0x713804 | 0x713814 | 1 | 1 |
| 10 | 0x713818 | 0x71382c | 2 | 0 |
| 11 | 0x71378c | 0x713798 | 2 | 1 |
| 12 | 0x71381c | 0x71382c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x71375c\n0x71377b"]
    BB1["Block 1\n0x71377c\n0x713787"]
    BB2["Block 2\n0x713788\n0x71378b"]
    BB3["Block 3\n0x71378c\n0x71379b"]
    BB4["Block 4\n0x71379c\n0x71379f"]
    BB5["Block 5\n0x7137a0\n0x7137ab"]
    BB6["Block 6\n0x7137ac\n0x7137b7"]
    BB7["Block 7\n0x7137b8\n0x713803"]
    BB8["Block 8\n0x713804\n0x713817"]
    BB9["Block 9\n0x713818\n0x71381b"]
    BB10["Block 10\n0x71381c\n0x71382f"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB10
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB3
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB10
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x71375c | 0x71377b | 8 |
| 1 | 0x71377c | 0x713787 | 3 |
| 2 | 0x713788 | 0x71378b | 1 |
| 3 | 0x71378c | 0x71379b | 4 |
| 4 | 0x71379c | 0x71379f | 1 |
| 5 | 0x7137a0 | 0x7137ab | 3 |
| 6 | 0x7137ac | 0x7137b7 | 3 |
| 7 | 0x7137b8 | 0x713803 | 19 |
| 8 | 0x713804 | 0x713817 | 5 |
| 9 | 0x713818 | 0x71381b | 1 |
| 10 | 0x71381c | 0x71382f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 1 | 5 |
| 5 | 6 |
| 8 | 9 |
| 8 | 10 |
| 1 | 11 |
| 0 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskSimpleCarSlowBeDraggedOut * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x320870, 8) |
| call_arg | callee: (ram, 0x330cf0, 8) |
| call_arg | callee: (ram, 0x32f8e0, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x320870, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    SetPedPosition["SetPedPosition"]
    ProcessPed_callee["ProcessPed"]
    SetPedPosition -->|"call"| ProcessPed_callee
    SetPedPositionInCar_callee["SetPedPositionInCar"]
    SetPedPosition -->|"call"| SetPedPositionInCar_callee
    GetGroup_callee["GetGroup"]
    SetPedPosition -->|"call"| GetGroup_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    SetPedPosition -->|"call"| RpAnimBlendClumpGetAssociation_callee
    ProcessPed_callee["ProcessPed"]
    SetPedPosition -->|"call"| ProcessPed_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ProcessPed` | `CTaskUtilityLineUpPedWithCar` | `0x320870` | `0x713794` | No | Yes | ProcessPed |
| `SetPedPositionInCar` | `CPed` | `0x330cf0` | `0x7137b0` | No | Yes | SetPedPositionInCar |
| `GetGroup` | `CVehicleAnimGroup` | `0x32f8e0` | `0x7137e8` | No | Yes | GetGroup |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x7137f4` | No | Yes | RpAnimBlendClumpGetAssociation |
| `ProcessPed` | `CTaskUtilityLineUpPedWithCar` | `0x320870` | `0x713814` | No | Yes | ProcessPed |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881300` | — | — | INDIRECTION | No | Yes |
| `0x8f4758` | — | — | DATA | No | Yes |
| `0x937438` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleCarSlowBeDraggedOut::SetPedPosition | CTaskSimpleCarSlowBeDraggedOut | WRITE | Yes | Yes |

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
