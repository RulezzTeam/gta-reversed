# Function: `CTaskSimpleCarSlowDragPedOut`

> **Qualified Name:** `CTaskSimpleCarSlowDragPedOut::CTaskSimpleCarSlowDragPedOut`

| Property | Value |
| -------- | ----- |
| **Address** | `0x712a44` |
| **Signature** | `void CTaskSimpleCarSlowDragPedOut(CTaskSimpleCarSlowDragPedOut * this, CVehicle * pTargetVehicle, int iTargetDoor, CTaskUtilityLineUpPedWithCar * pUtility, bool bQuitAfterDraggingPedOut)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleCarSlowDragPedOut` |
| **Class** | `CTaskSimpleCarSlowDragPedOut` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 34 |
| **Body Range** | `0x712a44` .. `0x712acb` |

## Function Metadata

**Comment:**

TaskCarAccessories.cpp:4255
DWARF DIE: f29a17
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskSimpleCarSlowDragPedOut(CTaskSimpleCarSlowDragPedOut * this, CVehicle * pTargetVehicle, int iTargetDoor, CTaskUtilityLineUpPedWithCar * pUtility, bool bQuitAfterDraggingPedOut)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x712a44
 * Qualified namespace: CTaskSimpleCarSlowDragPedOut
 * Class / struct (namespace): CTaskSimpleCarSlowDragPedOut
 * Signature: void CTaskSimpleCarSlowDragPedOut(CTaskSimpleCarSlowDragPedOut * this, CVehicle * pTargetVehicle, int iTargetDoor, CTaskUtilityLineUpPedWithCar * pUtility, bool bQuitAfterDraggingPedOut)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: bool | bool
 * TYPE: CTaskUtilityLineUpPedWithCar * | CTaskUtilityLineUpPedWithCar
 * TYPE: CTaskSimpleCarSlowDragPedOut * | CTaskSimpleCarSlowDragPedOut
 * TYPE: int | int
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.cpp:4255
   DWARF DIE: f29a17
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskSimpleCarSlowDragPedOut(CTaskSimpleCarSlowDragPedOut * this,
   CVehicle * pTargetVehicle, int iTargetDoor, CTaskUtilityLineUpPedWithCar * pUtility, bool
   bQuitAfterDraggingPedOut) */

void __thiscall
CTaskSimpleCarSlowDragPedOut::CTaskSimpleCarSlowDragPedOut
          (CTaskSimpleCarSlowDragPedOut *this,CVehicle *pTargetVehicle,int iTargetDoor,
          CTaskUtilityLineUpPedWithCar *pUtility,bool bQuitAfterDraggingPedOut)

{
  CTaskSimple::CTaskSimple(&this->super_CTaskSimple);
  this->m_bIsFinished = false;
  this->m_pAnim = (CAnimBlendAssociation *)0x0;
  (this->super_CTaskSimple).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleCarSlowDragPedOut_00937380;
  this->m_pTargetVehicle = pTargetVehicle;
  this->m_iTargetDoor = iTargetDoor;
  this->m_pUtility = pUtility;
  this->m_bQuitAfterDraggingPedOut = bQuitAfterDraggingPedOut;
  if (pTargetVehicle != (CVehicle *)0x0) {
    CEntity::RegisterReference((CEntity *)pTargetVehicle,(CEntity **)&this->m_pTargetVehicle);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x712a6c` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000063, 8)` | Direct function call |
| 1 | `0x712a6c` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x712a7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 3 | `0x712a7c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x712a80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 5 | `0x712a80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x712a88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000005b, 8), (unique, 0x1000006b, 8)` | Store value to memory address |
| 7 | `0x712a88` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(const, 0x0, 8), (const, 0x937380, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x712a88` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x712a88` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(unique, 0x1000002b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x712a88` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(unique, 0x10000053, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x712a88` | **CAST** | `(unique, 0x1000006b, 8)` | `(unique, 0x10000013, 8)` | Type cast without changing bit representation |
| 12 | `0x712a8c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8)` | Store value to memory address |
| 13 | `0x712a8c` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x712a90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4)` | Store value to memory address |
| 15 | `0x712a90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x712a94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4018, 8)` | Store value to memory address |
| 17 | `0x712a94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x712a98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1)` | Store value to memory address |
| 19 | `0x712a98` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x712a9c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 21 | `0x712a9c` | **CBRANCH** | `` | `(ram, 0x712ab8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 22 | `0x712ab4` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000073, 8), (unique, 0x1000007b, 8)` | Direct function call |
| 23 | `0x712ab4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 24 | `0x712ab4` | **CAST** | `(unique, 0x10000073, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 25 | `0x712ab4` | **CAST** | `(unique, 0x1000007b, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 26 | `0x712ac8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bQuitAfterDraggingPedOut | (register, 0x4020, 1) | ? | — | 65 | 65 | 0 |
| pUtility | (register, 0x4018, 8) | ? | — | 62 | 62 | 0 |
| this | (register, 0x4000, 8) | ? | — | 175 | 184 | 9 |
| iTargetDoor | (register, 0x4010, 4) | ? | — | 60 | 60 | 0 |
| pTargetVehicle | (register, 0x4008, 8) | ? | — | 58 | 186 | 128 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bQuitAfterDraggingPedOut | bool | 1 |
| pUtility | CTaskUtilityLineUpPedWithCar * | 1 |
| this | CTaskSimpleCarSlowDragPedOut * | 1 |
| iTargetDoor | int | 1 |
| pTargetVehicle | CVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 14

## Decompiler AST

Nodes: 58 | Edges: 57

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x712a44 | — |
| block_1 | BlockNode | B1 | 0x712ab8 | — |
| block_2 | BlockNode | B2 | 0x712aa0 | — |
| stmt_0 | StmtNode | call | 0x712a6c | 0 |
| expr_1 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x10000063, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x712a6c | 1 |
| expr_3 | ExprNode | (unique, 0x10000063, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x712a7c | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x712a7c | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | store | 0x712a80 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x712a80 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_12 | StmtNode | store | 0x712a88 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000005b, 8), (unique, 0x1000006b, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x712a88 | 7 |
| expr_15 | ExprNode | (unique, 0x10000013, 8) (const, 0x0, 8), (const, 0x937380, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x712a88 | 8 |
| expr_17 | ExprNode | (unique, 0x1000002b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x712a88 | 9 |
| expr_19 | ExprNode | (unique, 0x10000053, 8) (unique, 0x1000002b, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x712a88 | 10 |
| expr_21 | ExprNode | (unique, 0x1000005b, 8) (unique, 0x10000053, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x712a88 | 11 |
| expr_23 | ExprNode | (unique, 0x1000006b, 8) (unique, 0x10000013, 8) | — | — |
| stmt_24 | StmtNode | store | 0x712a8c | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x712a8c | 13 |
| expr_27 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_28 | StmtNode | store | 0x712a90 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x712a90 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_32 | StmtNode | store | 0x712a94 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4018, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x712a94 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_36 | StmtNode | store | 0x712a98 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x712a98 | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x712a9c | 20 |
| expr_41 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x712a9c | 21 |
| expr_43 | ExprNode | None (ram, 0x712ab8, 1), (unique, 0x31600, 1) | — | — |
| stmt_44 | StmtNode | call | 0x712ab4 | 22 |
| expr_45 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000073, 8), (unique, 0x1000007b, 8) | — | — |
| stmt_46 | StmtNode | return | 0x712ab4 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x712ab4 | 24 |
| expr_49 | ExprNode | (unique, 0x10000073, 8) (register, 0x4008, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x712ab4 | 25 |
| expr_51 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4008, 8) | — | — |
| stmt_52 | StmtNode | return | 0x712ac8 | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x712a6c | (ram, 0x32b7f0, 8)((unique, 0x10000063, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000063, 8) | inferred |
| 1 | 0x712a6c | (unique, 0x10000063, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000063, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x712a7c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 3 | 0x712a7c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 4 | 0x712a80 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 5 | 0x712a80 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 6 | 0x712a88 | *((unique, 0x1000005b, 8)) = (unique, 0x1000006b, 8) |  | (const, 0x1b1, 4), (unique, 0x1000005b, 8), (unique, 0x1000006b, 8) | exact |
| 7 | 0x712a88 | (unique, 0x10000013, 8) = ptrsub((const, 0x0, 8), (const, 0x937380, 8)) | (unique, 0x10000013, 8) | (const, 0x0, 8), (const, 0x937380, 8) | inferred |
| 8 | 0x712a88 | (unique, 0x1000002b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x712a88 | (unique, 0x10000053, 8) = ptrsub((unique, 0x1000002b, 8), (const, 0x0, 8)) | (unique, 0x10000053, 8) | (unique, 0x1000002b, 8), (const, 0x0, 8) | inferred |
| 10 | 0x712a88 | (unique, 0x1000005b, 8) = ptrsub((unique, 0x10000053, 8), (const, 0x0, 8)) | (unique, 0x1000005b, 8) | (unique, 0x10000053, 8), (const, 0x0, 8) | inferred |
| 11 | 0x712a88 | (unique, 0x1000006b, 8) = cast((unique, 0x10000013, 8)) | (unique, 0x1000006b, 8) | (unique, 0x10000013, 8) | inferred |
| 12 | 0x712a8c | *((register, 0x4008, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | exact |
| 13 | 0x712a8c | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 14 | 0x712a90 | *((unique, 0xc000, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4) | exact |
| 15 | 0x712a90 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 16 | 0x712a94 | *((unique, 0xc200, 8)) = (register, 0x4018, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4018, 8) | exact |
| 17 | 0x712a94 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 18 | 0x712a98 | *((unique, 0xbc00, 8)) = (register, 0x4020, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1) | exact |
| 19 | 0x712a98 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 20 | 0x712a9c | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 21 | 0x712a9c | if ((unique, 0x31600, 1)) goto (ram, 0x712ab8, 1) |  | (ram, 0x712ab8, 1), (unique, 0x31600, 1) | inferred |
| 22 | 0x712ab4 | (ram, 0x325aa0, 8)((unique, 0x10000073, 8), (unique, 0x1000007b, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000073, 8), (unique, 0x1000007b, 8) | inferred |
| 23 | 0x712ab4 | return  |  | (const, 0x0, 8) | inferred |
| 24 | 0x712ab4 | (unique, 0x10000073, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000073, 8) | (register, 0x4008, 8) | inferred |
| 25 | 0x712ab4 | (unique, 0x1000007b, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000007b, 8) | (register, 0x4008, 8) | inferred |
| 26 | 0x712ac8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x712a44\n0x712a9c"]
    BB1["Block 1\n0x712ab8\n0x712ac8"]
    BB2["Block 2\n0x712aa0\n0x712ab4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x712a44 | 0x712a9c | 0 | 2 |
| 1 | 0x712ab8 | 0x712ac8 | 1 | 0 |
| 2 | 0x712aa0 | 0x712ab4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x712a44\n0x712a9f"]
    BB1["Block 1\n0x712aa0\n0x712ab7"]
    BB2["Block 2\n0x712ab8\n0x712acb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x712a44 | 0x712a9f | 23 |
| 1 | 0x712aa0 | 0x712ab7 | 6 |
| 2 | 0x712ab8 | 0x712acb | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bQuitAfterDraggingPedOut | bool |
| parameter | pUtility | CTaskUtilityLineUpPedWithCar * |
| parameter | this | CTaskSimpleCarSlowDragPedOut * |
| parameter | iTargetDoor | int |
| parameter | pTargetVehicle | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000005b, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleCarSlowDragPedOut["CTaskSimpleCarSlowDragPedOut"]
    CTaskSimpleCarSlowDragPedOut_caller["CTaskSimpleCarSlowDragPedOut"]
    CTaskSimpleCarSlowDragPedOut_caller --> CTaskSimpleCarSlowDragPedOut
    CTaskSimple_callee["CTaskSimple"]
    CTaskSimpleCarSlowDragPedOut -->|"call"| CTaskSimple_callee
    RegisterReference_callee["RegisterReference"]
    CTaskSimpleCarSlowDragPedOut -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskSimpleCarSlowDragPedOut` | `CTaskSimpleCarSlowDragPedOut` | `0x32b4a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x712a6c` | No | Yes | CTaskSimple |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x712ab4` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946b00` | — | — | DATA | No | Yes |
| `0x32b4ac` | CTaskSimpleCarSlowDragPedOut::CTaskSimpleCarSlowDragPedOut | CTaskSimpleCarSlowDragPedOut | COMPUTED_CALL | Yes | Yes |
| `0x881270` | — | — | INDIRECTION | No | Yes |
| `0x8f44f8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskSimpleCarSlowDragPedOut::CTaskSimpleCarSlowDragPedOut | CTaskSimpleCarSlowDragPedOut | WRITE | Yes | Yes |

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
