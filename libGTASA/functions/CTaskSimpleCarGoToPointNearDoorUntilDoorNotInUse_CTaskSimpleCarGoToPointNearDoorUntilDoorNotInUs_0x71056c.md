# Function: `CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse`

> **Qualified Name:** `CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse::CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse`

| Property | Value |
| -------- | ----- |
| **Address** | `0x71056c` |
| **Signature** | `void CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse(CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse * this, CVehicle * pTargetVehicle, int iTargetDoor, CVector * vTargetPos, int iMoveState)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse` |
| **Class** | `CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 47 |
| **Body Range** | `0x71056c` .. `0x710627` |

## Function Metadata

**Comment:**

TaskCarAccessories.cpp:2462
DWARF DIE: f22834
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse(CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse * this, CVehicle * pTargetVehicle, int iTargetDoor, CVector * vTargetPos, int iMoveState)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x71056c
 * Qualified namespace: CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse
 * Class / struct (namespace): CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse
 * Signature: void CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse(CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse * this, CVehicle * pTargetVehicle, int iTargetDoor, CVector * vTargetPos, int iMoveState)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleGoToPoint @ 0x324dc0 | CTaskSimpleGoToPoint
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: int | int
 * TYPE: CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse * | CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse
 * TYPE: CVehicle * | CVehicle
 * TYPE: CVector * | CVector
 * TYPE: CTaskSimpleGoToPoint * | CTaskSimpleGoToPoint
 * TYPE: CTaskSimpleCarWaitForDoorNotToBeInUse * | CTaskSimpleCarWaitForDoorNotToBeInUse
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.cpp:2462
   DWARF DIE: f22834
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void
   CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse(CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse
   * this, CVehicle * pTargetVehicle, int iTargetDoor, CVector * vTargetPos, int iMoveState) */

void __thiscall
CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse::CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse
          (CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse *this,CVehicle *pTargetVehicle,
          int iTargetDoor,CVector *vTargetPos,int iMoveState)

{
  CTaskSimpleGoToPoint *this_00;
  CTaskSimpleCarWaitForDoorNotToBeInUse *this_01;
  
  CTaskSimple::CTaskSimple(&this->super_CTaskSimple);
  (this->super_CTaskSimple).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse_009370a8;
  this_00 = CTask::operator_new(0x38);
  CTaskSimpleGoToPoint::CTaskSimpleGoToPoint(this_00,iMoveState,vTargetPos,0.5,false,false);
  this->m_pTaskGoToPoint = this_00;
  this_01 = CTask::operator_new(0x20);
                    /* Begin: inline void
                       CTaskSimpleCarWaitForDoorNotToBeInUse(CTaskSimpleCarWaitForDoorNotToBeInUse *
                       this, CVehicle * pTargetVehicle, int iTargetDoor, int iTargetDoorOpposite) */
  CTaskSimple::CTaskSimple(&this_01->super_CTaskSimple);
  (this_01->super_CTaskSimple).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleCarWaitForDoorNotToBeInUse_00937040;
  this_01->m_pTargetVehicle = pTargetVehicle;
  this_01->m_iTargetDoor = iTargetDoor;
  this_01->m_iTargetDoorOpposite = 0;
  if (pTargetVehicle != (CVehicle *)0x0) {
    CEntity::RegisterReference((CEntity *)pTargetVehicle,(CEntity **)&this_01->m_pTargetVehicle);
  }
  this->m_pTaskWaitForDoor = this_01;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x710594` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x1000009f, 8)` | Direct function call |
| 1 | `0x710594` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x7105a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000008f, 8), (unique, 0x100000a7, 8)` | Store value to memory address |
| 3 | `0x7105a8` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(const, 0x0, 8), (const, 0x9370a8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7105a8` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7105a8` | **PTRSUB** | `(unique, 0x1000007f, 8)` | `(unique, 0x10000047, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7105a8` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(unique, 0x1000007f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7105a8` | **CAST** | `(unique, 0x100000a7, 8)` | `(unique, 0x1000003f, 8)` | Type cast without changing bit representation |
| 8 | `0x7105ac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 9 | `0x7105d0` | **CALL** | `` | `(ram, 0x324dc0, 8), (register, 0x4000, 8), (register, 0x4020, 4), (re...` | Direct function call |
| 10 | `0x7105d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 11 | `0x7105d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7105dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 13 | `0x7105e4` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x100000af, 8)` | Direct function call |
| 14 | `0x7105e4` | **PTRSUB** | `(unique, 0x100000af, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 15 | `0x7105f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000097, 8), (unique, 0x100000b7, 8)` | Store value to memory address |
| 16 | `0x7105f8` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(const, 0x0, 8), (const, 0x937040, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7105f8` | **PTRSUB** | `(unique, 0x10000057, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7105f8` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(unique, 0x10000057, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7105f8` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(unique, 0x10000087, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7105f8` | **CAST** | `(unique, 0x100000b7, 8)` | `(unique, 0x10000037, 8)` | Type cast without changing bit representation |
| 21 | `0x7105fc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8)` | Store value to memory address |
| 22 | `0x7105fc` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x710600` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4010, 4)` | Store value to memory address |
| 24 | `0x710600` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4)` | Store value to memory address |
| 25 | `0x710600` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x710600` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x710604` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 28 | `0x710604` | **CBRANCH** | `` | `(ram, 0x710610, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 29 | `0x71060c` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100000bf, 8), (unique, 0x100000c7, 8)` | Direct function call |
| 30 | `0x71060c` | **CAST** | `(unique, 0x100000bf, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 31 | `0x71060c` | **CAST** | `(unique, 0x100000c7, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 32 | `0x710610` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 33 | `0x710610` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x710624` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| iTargetDoor | (register, 0x4010, 4) | ? | — | 101 | 101 | 0 |
| this | (register, 0x4000, 8) | ? | — | 335 | 346 | 11 |
| pTargetVehicle | (register, 0x4008, 8) | ? | — | 96 | 350 | 254 |
| iMoveState | (register, 0x4020, 4) | ? | — | 72 | 72 | 0 |
| vTargetPos | (register, 0x4018, 8) | ? | — | 72 | 72 | 0 |
| this_00 | (register, 0x4000, 8) | ? | — | 54 | 75 | 21 |
| this_01 | (register, 0x4000, 8) | ? | — | 77 | 348 | 271 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iTargetDoor | int | 1 |
| this | CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse * | 1 |
| pTargetVehicle | CVehicle * | 1 |
| iMoveState | int | 1 |
| vTargetPos | CVector * | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 20

## Decompiler AST

Nodes: 74 | Edges: 73

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x71056c | — |
| block_1 | BlockNode | B1 | 0x710608 | — |
| block_2 | BlockNode | B2 | 0x710610 | — |
| stmt_0 | StmtNode | call | 0x710594 | 0 |
| expr_1 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x1000009f, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x710594 | 1 |
| expr_3 | ExprNode | (unique, 0x1000009f, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x7105a8 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000008f, 8), (unique, 0x100000a7, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7105a8 | 3 |
| expr_7 | ExprNode | (unique, 0x1000003f, 8) (const, 0x0, 8), (const, 0x9370a8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7105a8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000047, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7105a8 | 5 |
| expr_11 | ExprNode | (unique, 0x1000007f, 8) (unique, 0x10000047, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7105a8 | 6 |
| expr_13 | ExprNode | (unique, 0x1000008f, 8) (unique, 0x1000007f, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7105a8 | 7 |
| expr_15 | ExprNode | (unique, 0x100000a7, 8) (unique, 0x1000003f, 8) | — | — |
| stmt_16 | StmtNode | call | 0x7105ac | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_18 | StmtNode | call | 0x7105d0 | 9 |
| expr_19 | ExprNode | None (ram, 0x324dc0, 8), (register, 0x4000, 8), (register, 0x4020, 4), (regis... | — | — |
| stmt_20 | StmtNode | store | 0x7105d8 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7105d8 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_24 | StmtNode | call | 0x7105dc | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_26 | StmtNode | call | 0x7105e4 | 13 |
| expr_27 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x100000af, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7105e4 | 14 |
| expr_29 | ExprNode | (unique, 0x100000af, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | store | 0x7105f8 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000097, 8), (unique, 0x100000b7, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7105f8 | 16 |
| expr_33 | ExprNode | (unique, 0x10000037, 8) (const, 0x0, 8), (const, 0x937040, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7105f8 | 17 |
| expr_35 | ExprNode | (unique, 0x10000057, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7105f8 | 18 |
| expr_37 | ExprNode | (unique, 0x10000087, 8) (unique, 0x10000057, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7105f8 | 19 |
| expr_39 | ExprNode | (unique, 0x10000097, 8) (unique, 0x10000087, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7105f8 | 20 |
| expr_41 | ExprNode | (unique, 0x100000b7, 8) (unique, 0x10000037, 8) | — | — |
| stmt_42 | StmtNode | store | 0x7105fc | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7105fc | 22 |
| expr_45 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_46 | StmtNode | store | 0x710600 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4010, 4) | — | — |
| stmt_48 | StmtNode | store | 0x710600 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x710600 | 25 |
| expr_51 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x710600 | 26 |
| expr_53 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x710604 | 27 |
| expr_55 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x710604 | 28 |
| expr_57 | ExprNode | None (ram, 0x710610, 1), (unique, 0x31600, 1) | — | — |
| stmt_58 | StmtNode | call | 0x71060c | 29 |
| expr_59 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100000bf, 8), (unique, 0x100000c7, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x71060c | 30 |
| expr_61 | ExprNode | (unique, 0x100000bf, 8) (register, 0x4008, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x71060c | 31 |
| expr_63 | ExprNode | (unique, 0x100000c7, 8) (register, 0x4008, 8) | — | — |
| stmt_64 | StmtNode | store | 0x710610 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x710610 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_68 | StmtNode | return | 0x710624 | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x710594 | (ram, 0x32b7f0, 8)((unique, 0x1000009f, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x1000009f, 8) | inferred |
| 1 | 0x710594 | (unique, 0x1000009f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000009f, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x7105a8 | *((unique, 0x1000008f, 8)) = (unique, 0x100000a7, 8) |  | (const, 0x1b1, 4), (unique, 0x1000008f, 8), (unique, 0x100000a7, 8) | exact |
| 3 | 0x7105a8 | (unique, 0x1000003f, 8) = ptrsub((const, 0x0, 8), (const, 0x9370a8, 8)) | (unique, 0x1000003f, 8) | (const, 0x0, 8), (const, 0x9370a8, 8) | inferred |
| 4 | 0x7105a8 | (unique, 0x10000047, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000047, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7105a8 | (unique, 0x1000007f, 8) = ptrsub((unique, 0x10000047, 8), (const, 0x0, 8)) | (unique, 0x1000007f, 8) | (unique, 0x10000047, 8), (const, 0x0, 8) | inferred |
| 6 | 0x7105a8 | (unique, 0x1000008f, 8) = ptrsub((unique, 0x1000007f, 8), (const, 0x0, 8)) | (unique, 0x1000008f, 8) | (unique, 0x1000007f, 8), (const, 0x0, 8) | inferred |
| 7 | 0x7105a8 | (unique, 0x100000a7, 8) = cast((unique, 0x1000003f, 8)) | (unique, 0x100000a7, 8) | (unique, 0x1000003f, 8) | inferred |
| 8 | 0x7105ac | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 9 | 0x7105d0 | (ram, 0x324dc0, 8)((register, 0x4000, 8), (register, 0x4020, 4), (register, 0x4018, 8), (const, 0x3f000000, 4), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x324dc0, 8), (register, 0x4000, 8), (register, 0x4020, 4), (... | inferred |
| 10 | 0x7105d8 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 11 | 0x7105d8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 12 | 0x7105dc | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 13 | 0x7105e4 | (ram, 0x32b7f0, 8)((unique, 0x100000af, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x100000af, 8) | inferred |
| 14 | 0x7105e4 | (unique, 0x100000af, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000af, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 15 | 0x7105f8 | *((unique, 0x10000097, 8)) = (unique, 0x100000b7, 8) |  | (const, 0x1b1, 4), (unique, 0x10000097, 8), (unique, 0x100000b7, 8) | exact |
| 16 | 0x7105f8 | (unique, 0x10000037, 8) = ptrsub((const, 0x0, 8), (const, 0x937040, 8)) | (unique, 0x10000037, 8) | (const, 0x0, 8), (const, 0x937040, 8) | inferred |
| 17 | 0x7105f8 | (unique, 0x10000057, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000057, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x7105f8 | (unique, 0x10000087, 8) = ptrsub((unique, 0x10000057, 8), (const, 0x0, 8)) | (unique, 0x10000087, 8) | (unique, 0x10000057, 8), (const, 0x0, 8) | inferred |
| 19 | 0x7105f8 | (unique, 0x10000097, 8) = ptrsub((unique, 0x10000087, 8), (const, 0x0, 8)) | (unique, 0x10000097, 8) | (unique, 0x10000087, 8), (const, 0x0, 8) | inferred |
| 20 | 0x7105f8 | (unique, 0x100000b7, 8) = cast((unique, 0x10000037, 8)) | (unique, 0x100000b7, 8) | (unique, 0x10000037, 8) | inferred |
| 21 | 0x7105fc | *((register, 0x4008, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | exact |
| 22 | 0x7105fc | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 23 | 0x710600 | *((unique, 0xef00, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4010, 4) | exact |
| 24 | 0x710600 | *((unique, 0x73e00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | exact |
| 25 | 0x710600 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 26 | 0x710600 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 27 | 0x710604 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 28 | 0x710604 | if ((unique, 0x31600, 1)) goto (ram, 0x710610, 1) |  | (ram, 0x710610, 1), (unique, 0x31600, 1) | inferred |
| 29 | 0x71060c | (ram, 0x325aa0, 8)((unique, 0x100000bf, 8), (unique, 0x100000c7, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100000bf, 8), (unique, 0x100000c7, 8) | inferred |
| 30 | 0x71060c | (unique, 0x100000bf, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000bf, 8) | (register, 0x4008, 8) | inferred |
| 31 | 0x71060c | (unique, 0x100000c7, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000c7, 8) | (register, 0x4008, 8) | inferred |
| 32 | 0x710610 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 33 | 0x710610 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 34 | 0x710624 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x71056c\n0x710604"]
    BB1["Block 1\n0x710608\n0x71060c"]
    BB2["Block 2\n0x710610\n0x710624"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x71056c | 0x710604 | 0 | 2 |
| 1 | 0x710608 | 0x71060c | 1 | 1 |
| 2 | 0x710610 | 0x710624 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x71056c\n0x710607"]
    BB1["Block 1\n0x710608\n0x71060f"]
    BB2["Block 2\n0x710610\n0x710627"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x71056c | 0x710607 | 39 |
| 1 | 0x710608 | 0x71060f | 2 |
| 2 | 0x710610 | 0x710627 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iTargetDoor | int |
| parameter | this | CTaskSimpleCarGoToPointNearDoorUntilD... |
| parameter | pTargetVehicle | CVehicle * |
| parameter | iMoveState | int |
| parameter | vTargetPos | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x1000008f, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x324dc0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x10000097, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse["CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse"]
    Clone_caller["Clone"]
    Clone_caller --> CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse
    CTaskSimple_callee["CTaskSimple"]
    CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse -->|"call"| CTaskSimple_callee
    operator_new_callee["operator_new"]
    CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse -->|"call"| operator_new_callee
    CTaskSimpleGoToPoint_callee["CTaskSimpleGoToPoint"]
    CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse -->|"call"| CTaskSimpleGoToPoint_callee
    operator_new_callee["operator_new"]
    CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse -->|"call"| CTaskSimple_callee
    RegisterReference_callee["RegisterReference"]
    CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Clone` | `CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse` | `0x7106e0` |
| `CreateSubTask` | `CTaskComplexGoToCarDoorAndStandStill` | `0x70cf88` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x710594` | No | Yes | CTaskSimple |
| `operator_new` | `CTask` | `0x32c460` | `0x7105ac` | No | Yes | operator_new |
| `CTaskSimpleGoToPoint` | `CTaskSimpleGoToPoint` | `0x324dc0` | `0x7105d0` | No | Yes | CTaskSimpleGoToPoint |
| `operator_new` | `CTask` | `0x32c460` | `0x7105dc` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x7105e4` | No | Yes | CTaskSimple |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x71060c` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881128` | — | — | INDIRECTION | No | Yes |
| `0x8f3f88` | — | — | DATA | No | Yes |
| `0x70d0d8` | CTaskComplexGoToCarDoorAndStandStill::CreateSubTask | CTaskComplexGoToCarDoorAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x710710` | CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse::Clone | CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse::CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse | CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse`

```mermaid
classDiagram
    class CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse {
        CTaskSimple super_CTaskSimple
        CTaskSimpleGoToPoint * m_pTaskGoToPoint
        CTaskSimpleCarWaitForDoorNotToBeInUse * m_pTaskWaitForDoor
        CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse()
        virtual ~CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse()
        virtual ~CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse()
        virtual Clone()
        virtual ProcessPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937098`
