# Function: `CTaskSimpleCarSlowBeDraggedOut`

> **Qualified Name:** `CTaskSimpleCarSlowBeDraggedOut::CTaskSimpleCarSlowBeDraggedOut`

| Property | Value |
| -------- | ----- |
| **Address** | `0x71329c` |
| **Signature** | `void CTaskSimpleCarSlowBeDraggedOut(CTaskSimpleCarSlowBeDraggedOut * this, CVehicle * pTargetVehicle, int iTargetDoor, CTaskUtilityLineUpPedWithCar * pUtility, bool bDraggedBySelf)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleCarSlowBeDraggedOut` |
| **Class** | `CTaskSimpleCarSlowBeDraggedOut` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 35 |
| **Body Range** | `0x71329c` .. `0x713327` |

## Function Metadata

**Comment:**

TaskCarAccessories.cpp:4509
DWARF DIE: f2a2ac
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskSimpleCarSlowBeDraggedOut(CTaskSimpleCarSlowBeDraggedOut * this, CVehicle * pTargetVehicle, int iTargetDoor, CTaskUtilityLineUpPedWithCar * pUtility, bool bDraggedBySelf)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x71329c
 * Qualified namespace: CTaskSimpleCarSlowBeDraggedOut
 * Class / struct (namespace): CTaskSimpleCarSlowBeDraggedOut
 * Signature: void CTaskSimpleCarSlowBeDraggedOut(CTaskSimpleCarSlowBeDraggedOut * this, CVehicle * pTargetVehicle, int iTargetDoor, CTaskUtilityLineUpPedWithCar * pUtility, bool bDraggedBySelf)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CTaskSimpleCarSlowBeDraggedOut * | CTaskSimpleCarSlowBeDraggedOut
 * TYPE: int | int
 * TYPE: CVehicle * | CVehicle
 * TYPE: bool | bool
 * TYPE: CTaskUtilityLineUpPedWithCar * | CTaskUtilityLineUpPedWithCar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.cpp:4509
   DWARF DIE: f2a2ac
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskSimpleCarSlowBeDraggedOut(CTaskSimpleCarSlowBeDraggedOut *
   this, CVehicle * pTargetVehicle, int iTargetDoor, CTaskUtilityLineUpPedWithCar * pUtility, bool
   bDraggedBySelf) */

void __thiscall
CTaskSimpleCarSlowBeDraggedOut::CTaskSimpleCarSlowBeDraggedOut
          (CTaskSimpleCarSlowBeDraggedOut *this,CVehicle *pTargetVehicle,int iTargetDoor,
          CTaskUtilityLineUpPedWithCar *pUtility,bool bDraggedBySelf)

{
  CTaskSimple::CTaskSimple(&this->super_CTaskSimple);
  this->m_bIsFinished = false;
  this->m_pAnim = (CAnimBlendAssociation *)0x0;
  (this->super_CTaskSimple).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleCarSlowBeDraggedOut_009373e8;
  this->m_pTargetVehicle = pTargetVehicle;
  this->m_iTargetDoor = iTargetDoor;
  this->m_bDraggedBySelf = bDraggedBySelf;
  this->m_bFrontAnim = false;
  this->m_pUtility = pUtility;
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
| 0 | `0x7132c4` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x1000006b, 8)` | Direct function call |
| 1 | `0x7132c4` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x7132d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 3 | `0x7132d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7132d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 5 | `0x7132d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7132e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000063, 8), (unique, 0x10000073, 8)` | Store value to memory address |
| 7 | `0x7132e0` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(const, 0x0, 8), (const, 0x9373e8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7132e0` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7132e0` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(unique, 0x1000002b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7132e0` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(unique, 0x1000005b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7132e0` | **CAST** | `(unique, 0x10000073, 8)` | `(unique, 0x10000013, 8)` | Type cast without changing bit representation |
| 12 | `0x7132e4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8)` | Store value to memory address |
| 13 | `0x7132e4` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7132e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4)` | Store value to memory address |
| 15 | `0x7132e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7132ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1)` | Store value to memory address |
| 17 | `0x7132ec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7132f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 19 | `0x7132f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2d, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7132f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4018, 8)` | Store value to memory address |
| 21 | `0x7132f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7132f8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 23 | `0x7132f8` | **CBRANCH** | `` | `(ram, 0x713314, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 24 | `0x713310` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000007b, 8), (unique, 0x10000083, 8)` | Direct function call |
| 25 | `0x713310` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 26 | `0x713310` | **CAST** | `(unique, 0x1000007b, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 27 | `0x713310` | **CAST** | `(unique, 0x10000083, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 28 | `0x713324` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | (register, 0x4000, 8) | ? | — | 180 | 190 | 10 |
| iTargetDoor | (register, 0x4010, 4) | ? | — | 60 | 60 | 0 |
| pTargetVehicle | (register, 0x4008, 8) | ? | — | 58 | 192 | 134 |
| bDraggedBySelf | (register, 0x4020, 1) | ? | — | 63 | 63 | 0 |
| pUtility | (register, 0x4018, 8) | ? | — | 69 | 69 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleCarSlowBeDraggedOut * | 1 |
| iTargetDoor | int | 1 |
| pTargetVehicle | CVehicle * | 1 |
| bDraggedBySelf | bool | 1 |
| pUtility | CTaskUtilityLineUpPedWithCar * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 15

## Decompiler AST

Nodes: 62 | Edges: 61

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x71329c | — |
| block_1 | BlockNode | B1 | 0x713314 | — |
| block_2 | BlockNode | B2 | 0x7132fc | — |
| stmt_0 | StmtNode | call | 0x7132c4 | 0 |
| expr_1 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x1000006b, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7132c4 | 1 |
| expr_3 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x7132d4 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x7132d4 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | store | 0x7132d8 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7132d8 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_12 | StmtNode | store | 0x7132e0 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000063, 8), (unique, 0x10000073, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7132e0 | 7 |
| expr_15 | ExprNode | (unique, 0x10000013, 8) (const, 0x0, 8), (const, 0x9373e8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7132e0 | 8 |
| expr_17 | ExprNode | (unique, 0x1000002b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7132e0 | 9 |
| expr_19 | ExprNode | (unique, 0x1000005b, 8) (unique, 0x1000002b, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7132e0 | 10 |
| expr_21 | ExprNode | (unique, 0x10000063, 8) (unique, 0x1000005b, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7132e0 | 11 |
| expr_23 | ExprNode | (unique, 0x10000073, 8) (unique, 0x10000013, 8) | — | — |
| stmt_24 | StmtNode | store | 0x7132e4 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7132e4 | 13 |
| expr_27 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_28 | StmtNode | store | 0x7132e8 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7132e8 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_32 | StmtNode | store | 0x7132ec | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x7132ec | 17 |
| expr_35 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_36 | StmtNode | store | 0x7132f0 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x7132f0 | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2d, 8) | — | — |
| stmt_40 | StmtNode | store | 0x7132f4 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4018, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7132f4 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7132f8 | 22 |
| expr_45 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x7132f8 | 23 |
| expr_47 | ExprNode | None (ram, 0x713314, 1), (unique, 0x31600, 1) | — | — |
| stmt_48 | StmtNode | call | 0x713310 | 24 |
| expr_49 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x1000007b, 8), (unique, 0x10000083, 8) | — | — |
| stmt_50 | StmtNode | return | 0x713310 | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x713310 | 26 |
| expr_53 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4008, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x713310 | 27 |
| expr_55 | ExprNode | (unique, 0x10000083, 8) (register, 0x4008, 8) | — | — |
| stmt_56 | StmtNode | return | 0x713324 | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7132c4 | (ram, 0x32b7f0, 8)((unique, 0x1000006b, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x1000006b, 8) | inferred |
| 1 | 0x7132c4 | (unique, 0x1000006b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000006b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x7132d4 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 3 | 0x7132d4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 4 | 0x7132d8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 5 | 0x7132d8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 6 | 0x7132e0 | *((unique, 0x10000063, 8)) = (unique, 0x10000073, 8) |  | (const, 0x1b1, 4), (unique, 0x10000063, 8), (unique, 0x10000073, 8) | exact |
| 7 | 0x7132e0 | (unique, 0x10000013, 8) = ptrsub((const, 0x0, 8), (const, 0x9373e8, 8)) | (unique, 0x10000013, 8) | (const, 0x0, 8), (const, 0x9373e8, 8) | inferred |
| 8 | 0x7132e0 | (unique, 0x1000002b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x7132e0 | (unique, 0x1000005b, 8) = ptrsub((unique, 0x1000002b, 8), (const, 0x0, 8)) | (unique, 0x1000005b, 8) | (unique, 0x1000002b, 8), (const, 0x0, 8) | inferred |
| 10 | 0x7132e0 | (unique, 0x10000063, 8) = ptrsub((unique, 0x1000005b, 8), (const, 0x0, 8)) | (unique, 0x10000063, 8) | (unique, 0x1000005b, 8), (const, 0x0, 8) | inferred |
| 11 | 0x7132e0 | (unique, 0x10000073, 8) = cast((unique, 0x10000013, 8)) | (unique, 0x10000073, 8) | (unique, 0x10000013, 8) | inferred |
| 12 | 0x7132e4 | *((register, 0x4008, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | exact |
| 13 | 0x7132e4 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 14 | 0x7132e8 | *((unique, 0xc000, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4) | exact |
| 15 | 0x7132e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 16 | 0x7132ec | *((unique, 0xbc00, 8)) = (register, 0x4020, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1) | exact |
| 17 | 0x7132ec | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 18 | 0x7132f0 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 19 | 0x7132f0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2d, 8) | inferred |
| 20 | 0x7132f4 | *((unique, 0xc200, 8)) = (register, 0x4018, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4018, 8) | exact |
| 21 | 0x7132f4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 22 | 0x7132f8 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 23 | 0x7132f8 | if ((unique, 0x31600, 1)) goto (ram, 0x713314, 1) |  | (ram, 0x713314, 1), (unique, 0x31600, 1) | inferred |
| 24 | 0x713310 | (ram, 0x325aa0, 8)((unique, 0x1000007b, 8), (unique, 0x10000083, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000007b, 8), (unique, 0x10000083, 8) | inferred |
| 25 | 0x713310 | return  |  | (const, 0x0, 8) | inferred |
| 26 | 0x713310 | (unique, 0x1000007b, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000007b, 8) | (register, 0x4008, 8) | inferred |
| 27 | 0x713310 | (unique, 0x10000083, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000083, 8) | (register, 0x4008, 8) | inferred |
| 28 | 0x713324 | return  |  | (const, 0x0, 8) | inferred |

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
    BB0["Block 0\n0x71329c\n0x7132f8"]
    BB1["Block 1\n0x713314\n0x713324"]
    BB2["Block 2\n0x7132fc\n0x713310"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x71329c | 0x7132f8 | 0 | 2 |
| 1 | 0x713314 | 0x713324 | 1 | 0 |
| 2 | 0x7132fc | 0x713310 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x71329c\n0x7132fb"]
    BB1["Block 1\n0x7132fc\n0x713313"]
    BB2["Block 2\n0x713314\n0x713327"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x71329c | 0x7132fb | 24 |
| 1 | 0x7132fc | 0x713313 | 6 |
| 2 | 0x713314 | 0x713327 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleCarSlowBeDraggedOut * |
| parameter | iTargetDoor | int |
| parameter | pTargetVehicle | CVehicle * |
| parameter | bDraggedBySelf | bool |
| parameter | pUtility | CTaskUtilityLineUpPedWithCar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000063, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleCarSlowBeDraggedOut["CTaskSimpleCarSlowBeDraggedOut"]
    CTaskSimple_callee["CTaskSimple"]
    CTaskSimpleCarSlowBeDraggedOut -->|"call"| CTaskSimple_callee
    RegisterReference_callee["RegisterReference"]
    CTaskSimpleCarSlowBeDraggedOut -->|"call"| RegisterReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x7132c4` | No | Yes | CTaskSimple |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x713310` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8812c8` | — | — | INDIRECTION | No | Yes |
| `0x8f4670` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskSimpleCarSlowBeDraggedOut::CTaskSimpleCarSlowBeDraggedOut | CTaskSimpleCarSlowBeDraggedOut | WRITE | Yes | Yes |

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
