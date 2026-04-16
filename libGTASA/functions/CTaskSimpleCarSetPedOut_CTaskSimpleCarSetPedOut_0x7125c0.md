# Function: `CTaskSimpleCarSetPedOut`

> **Qualified Name:** `CTaskSimpleCarSetPedOut::CTaskSimpleCarSetPedOut`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7125c0` |
| **Signature** | `void CTaskSimpleCarSetPedOut(CTaskSimpleCarSetPedOut * this, CVehicle * pTargetVehicle, int iTargetDoor, bool bSwitchOffEngine)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleCarSetPedOut` |
| **Class** | `CTaskSimpleCarSetPedOut` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 29 |
| **Body Range** | `0x7125c0` .. `0x712633` |

## Function Metadata

**Comment:**

TaskCarAccessories.cpp:3955
DWARF DIE: f29545
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskSimpleCarSetPedOut(CTaskSimpleCarSetPedOut * this, CVehicle * pTargetVehicle, int iTargetDoor, bool bSwitchOffEngine)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7125c0
 * Qualified namespace: CTaskSimpleCarSetPedOut
 * Class / struct (namespace): CTaskSimpleCarSetPedOut
 * Signature: void CTaskSimpleCarSetPedOut(CTaskSimpleCarSetPedOut * this, CVehicle * pTargetVehicle, int iTargetDoor, bool bSwitchOffEngine)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: CTaskSimpleCarSetPedOut * | CTaskSimpleCarSetPedOut
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.cpp:3955
   DWARF DIE: f29545
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskSimpleCarSetPedOut(CTaskSimpleCarSetPedOut * this, CVehicle *
   pTargetVehicle, int iTargetDoor, bool bSwitchOffEngine) */

void __thiscall
CTaskSimpleCarSetPedOut::CTaskSimpleCarSetPedOut
          (CTaskSimpleCarSetPedOut *this,CVehicle *pTargetVehicle,int iTargetDoor,
          bool bSwitchOffEngine)

{
  CTaskSimple::CTaskSimple(&this->super_CTaskSimple);
  (this->super_CTaskSimple).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleCarSetPedOut_00937318;
  this->m_pTargetVehicle = pTargetVehicle;
  this->m_iTargetDoor = iTargetDoor;
  this->m_bSwitchOffEngine = bSwitchOffEngine;
  this->m_nNumGettingInToClear = '\0';
  this->m_bWarpingOutOfCar = false;
  this->m_bFallingOutOfCar = false;
  this->m_bKnockedOffBike = false;
  this->m_nDoorFlagsToClear = '\0';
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
| 0 | `0x7125e0` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x1000007b, 8)` | Direct function call |
| 1 | `0x7125e0` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x7125f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000053, 8), (unique, 0x10000083, 8)` | Store value to memory address |
| 3 | `0x7125f4` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(const, 0x0, 8), (const, 0x937318, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7125f4` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7125f4` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(unique, 0x1000001b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7125f4` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(unique, 0x1000004b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7125f4` | **CAST** | `(unique, 0x10000083, 8)` | `(unique, 0x10000013, 8)` | Type cast without changing bit representation |
| 8 | `0x7125f8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8)` | Store value to memory address |
| 9 | `0x7125f8` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7125fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4)` | Store value to memory address |
| 11 | `0x7125fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x712600` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1)` | Store value to memory address |
| 13 | `0x712600` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x712604` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 15 | `0x712604` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x21, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x712608` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000005b, 8), (const, 0x0, 1)` | Store value to memory address |
| 17 | `0x712608` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(register, 0x4000, 8), (const, 0x1d, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x712608` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(register, 0x4000, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x712608` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(register, 0x4000, 8), (const, 0x1f, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x712608` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x712608` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000063, 8), (const, 0x0, 1)` | Store value to memory address |
| 22 | `0x712608` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000006b, 8), (const, 0x0, 1)` | Store value to memory address |
| 23 | `0x712608` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000073, 8), (const, 0x0, 1)` | Store value to memory address |
| 24 | `0x71260c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 25 | `0x71260c` | **CBRANCH** | `` | `(ram, 0x712624, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 26 | `0x712620` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000008b, 8), (unique, 0x10000093, 8)` | Direct function call |
| 27 | `0x712620` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 28 | `0x712620` | **CAST** | `(unique, 0x1000008b, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 29 | `0x712620` | **CAST** | `(unique, 0x10000093, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 30 | `0x712630` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| bSwitchOffEngine | (register, 0x4018, 1) | ? | — | 52 | 52 | 0 |
| iTargetDoor | (register, 0x4010, 4) | ? | — | 49 | 49 | 0 |
| this | (register, 0x4000, 8) | ? | — | 162 | 177 | 15 |
| pTargetVehicle | (register, 0x4008, 8) | ? | — | 47 | 179 | 132 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bSwitchOffEngine | bool | 1 |
| iTargetDoor | int | 1 |
| this | CTaskSimpleCarSetPedOut * | 1 |
| pTargetVehicle | CVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 15

## Decompiler AST

Nodes: 66 | Edges: 65

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7125c0 | — |
| block_1 | BlockNode | B1 | 0x712624 | — |
| block_2 | BlockNode | B2 | 0x712610 | — |
| stmt_0 | StmtNode | call | 0x7125e0 | 0 |
| expr_1 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x1000007b, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7125e0 | 1 |
| expr_3 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x7125f4 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000053, 8), (unique, 0x10000083, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7125f4 | 3 |
| expr_7 | ExprNode | (unique, 0x10000013, 8) (const, 0x0, 8), (const, 0x937318, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7125f4 | 4 |
| expr_9 | ExprNode | (unique, 0x1000001b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7125f4 | 5 |
| expr_11 | ExprNode | (unique, 0x1000004b, 8) (unique, 0x1000001b, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7125f4 | 6 |
| expr_13 | ExprNode | (unique, 0x10000053, 8) (unique, 0x1000004b, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7125f4 | 7 |
| expr_15 | ExprNode | (unique, 0x10000083, 8) (unique, 0x10000013, 8) | — | — |
| stmt_16 | StmtNode | store | 0x7125f8 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7125f8 | 9 |
| expr_19 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_20 | StmtNode | store | 0x7125fc | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7125fc | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_24 | StmtNode | store | 0x712600 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x712600 | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_28 | StmtNode | store | 0x712604 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x712604 | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x21, 8) | — | — |
| stmt_32 | StmtNode | store | 0x712608 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000005b, 8), (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x712608 | 17 |
| expr_35 | ExprNode | (unique, 0x1000005b, 8) (register, 0x4000, 8), (const, 0x1d, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x712608 | 18 |
| expr_37 | ExprNode | (unique, 0x10000063, 8) (register, 0x4000, 8), (const, 0x1e, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x712608 | 19 |
| expr_39 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4000, 8), (const, 0x1f, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x712608 | 20 |
| expr_41 | ExprNode | (unique, 0x10000073, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_42 | StmtNode | store | 0x712608 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000063, 8), (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | store | 0x712608 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000006b, 8), (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | store | 0x712608 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000073, 8), (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x71260c | 24 |
| expr_49 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x71260c | 25 |
| expr_51 | ExprNode | None (ram, 0x712624, 1), (unique, 0x31600, 1) | — | — |
| stmt_52 | StmtNode | call | 0x712620 | 26 |
| expr_53 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x1000008b, 8), (unique, 0x10000093, 8) | — | — |
| stmt_54 | StmtNode | return | 0x712620 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x712620 | 28 |
| expr_57 | ExprNode | (unique, 0x1000008b, 8) (register, 0x4008, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x712620 | 29 |
| expr_59 | ExprNode | (unique, 0x10000093, 8) (register, 0x4008, 8) | — | — |
| stmt_60 | StmtNode | return | 0x712630 | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7125e0 | (ram, 0x32b7f0, 8)((unique, 0x1000007b, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x1000007b, 8) | inferred |
| 1 | 0x7125e0 | (unique, 0x1000007b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000007b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x7125f4 | *((unique, 0x10000053, 8)) = (unique, 0x10000083, 8) |  | (const, 0x1b1, 4), (unique, 0x10000053, 8), (unique, 0x10000083, 8) | exact |
| 3 | 0x7125f4 | (unique, 0x10000013, 8) = ptrsub((const, 0x0, 8), (const, 0x937318, 8)) | (unique, 0x10000013, 8) | (const, 0x0, 8), (const, 0x937318, 8) | inferred |
| 4 | 0x7125f4 | (unique, 0x1000001b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7125f4 | (unique, 0x1000004b, 8) = ptrsub((unique, 0x1000001b, 8), (const, 0x0, 8)) | (unique, 0x1000004b, 8) | (unique, 0x1000001b, 8), (const, 0x0, 8) | inferred |
| 6 | 0x7125f4 | (unique, 0x10000053, 8) = ptrsub((unique, 0x1000004b, 8), (const, 0x0, 8)) | (unique, 0x10000053, 8) | (unique, 0x1000004b, 8), (const, 0x0, 8) | inferred |
| 7 | 0x7125f4 | (unique, 0x10000083, 8) = cast((unique, 0x10000013, 8)) | (unique, 0x10000083, 8) | (unique, 0x10000013, 8) | inferred |
| 8 | 0x7125f8 | *((register, 0x4008, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | exact |
| 9 | 0x7125f8 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 10 | 0x7125fc | *((unique, 0xc000, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4) | exact |
| 11 | 0x7125fc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 12 | 0x712600 | *((unique, 0xbc00, 8)) = (register, 0x4018, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1) | exact |
| 13 | 0x712600 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 14 | 0x712604 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 15 | 0x712604 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x21, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x21, 8) | inferred |
| 16 | 0x712608 | *((unique, 0x1000005b, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000005b, 8), (const, 0x0, 1) | exact |
| 17 | 0x712608 | (unique, 0x1000005b, 8) = ptrsub((register, 0x4000, 8), (const, 0x1d, 8)) | (unique, 0x1000005b, 8) | (register, 0x4000, 8), (const, 0x1d, 8) | inferred |
| 18 | 0x712608 | (unique, 0x10000063, 8) = ptrsub((register, 0x4000, 8), (const, 0x1e, 8)) | (unique, 0x10000063, 8) | (register, 0x4000, 8), (const, 0x1e, 8) | inferred |
| 19 | 0x712608 | (unique, 0x1000006b, 8) = ptrsub((register, 0x4000, 8), (const, 0x1f, 8)) | (unique, 0x1000006b, 8) | (register, 0x4000, 8), (const, 0x1f, 8) | inferred |
| 20 | 0x712608 | (unique, 0x10000073, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000073, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 21 | 0x712608 | *((unique, 0x10000063, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000063, 8), (const, 0x0, 1) | exact |
| 22 | 0x712608 | *((unique, 0x1000006b, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000006b, 8), (const, 0x0, 1) | exact |
| 23 | 0x712608 | *((unique, 0x10000073, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000073, 8), (const, 0x0, 1) | exact |
| 24 | 0x71260c | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 25 | 0x71260c | if ((unique, 0x31600, 1)) goto (ram, 0x712624, 1) |  | (ram, 0x712624, 1), (unique, 0x31600, 1) | inferred |
| 26 | 0x712620 | (ram, 0x325aa0, 8)((unique, 0x1000008b, 8), (unique, 0x10000093, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000008b, 8), (unique, 0x10000093, 8) | inferred |
| 27 | 0x712620 | return  |  | (const, 0x0, 8) | inferred |
| 28 | 0x712620 | (unique, 0x1000008b, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000008b, 8) | (register, 0x4008, 8) | inferred |
| 29 | 0x712620 | (unique, 0x10000093, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000093, 8) | (register, 0x4008, 8) | inferred |
| 30 | 0x712630 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x7125c0\n0x71260c"]
    BB1["Block 1\n0x712624\n0x712630"]
    BB2["Block 2\n0x712610\n0x712620"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7125c0 | 0x71260c | 0 | 2 |
| 1 | 0x712624 | 0x712630 | 1 | 0 |
| 2 | 0x712610 | 0x712620 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x7125c0\n0x71260f"]
    BB1["Block 1\n0x712610\n0x712623"]
    BB2["Block 2\n0x712624\n0x712633"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7125c0 | 0x71260f | 20 |
| 1 | 0x712610 | 0x712623 | 5 |
| 2 | 0x712624 | 0x712633 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bSwitchOffEngine | bool |
| parameter | iTargetDoor | int |
| parameter | this | CTaskSimpleCarSetPedOut * |
| parameter | pTargetVehicle | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x10000053, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000005b, 8) |
| global_write | addr: (unique, 0x10000063, 8) |
| global_write | addr: (unique, 0x1000006b, 8) |
| global_write | addr: (unique, 0x10000073, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleCarSetPedOut["CTaskSimpleCarSetPedOut"]
    CTaskSimpleCarSetPedOut_caller["CTaskSimpleCarSetPedOut"]
    CTaskSimpleCarSetPedOut_caller --> CTaskSimpleCarSetPedOut
    CTaskSimple_callee["CTaskSimple"]
    CTaskSimpleCarSetPedOut -->|"call"| CTaskSimple_callee
    RegisterReference_callee["RegisterReference"]
    CTaskSimpleCarSetPedOut -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskSimpleCarSetPedOut` | `CTaskSimpleCarSetPedOut` | `0x321de0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x7125e0` | No | Yes | CTaskSimple |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x712620` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941fa0` | — | — | DATA | No | Yes |
| `0x321dec` | CTaskSimpleCarSetPedOut::CTaskSimpleCarSetPedOut | CTaskSimpleCarSetPedOut | COMPUTED_CALL | Yes | Yes |
| `0x881250` | — | — | INDIRECTION | No | Yes |
| `0x8f4468` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleCarSetPedOut::CTaskSimpleCarSetPedOut | CTaskSimpleCarSetPedOut | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleCarSetPedOut`

```mermaid
classDiagram
    class CTaskSimpleCarSetPedOut {
        CTaskSimple super_CTaskSimple
        CVehicle * m_pTargetVehicle
        int m_iTargetDoor
        bool m_bSwitchOffEngine
        bool m_bWarpingOutOfCar
        CTaskSimpleCarSetPedOut()
        ProcessPed()
        ~CTaskSimpleCarSetPedOut()
        PositionPedOutOfCollision()
        virtual ProcessPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937308`
