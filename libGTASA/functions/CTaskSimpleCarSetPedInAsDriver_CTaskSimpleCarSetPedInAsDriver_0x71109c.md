# Function: `CTaskSimpleCarSetPedInAsDriver`

> **Qualified Name:** `CTaskSimpleCarSetPedInAsDriver::CTaskSimpleCarSetPedInAsDriver`

| Property | Value |
| -------- | ----- |
| **Address** | `0x71109c` |
| **Signature** | `void CTaskSimpleCarSetPedInAsDriver(CTaskSimpleCarSetPedInAsDriver * this, CVehicle * pTargetVehicle, CTaskUtilityLineUpPedWithCar * pUtility)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleCarSetPedInAsDriver` |
| **Class** | `CTaskSimpleCarSetPedInAsDriver` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 29 |
| **Body Range** | `0x71109c` .. `0x71110f` |

## Function Metadata

**Comment:**

TaskCarAccessories.cpp:2784
DWARF DIE: f278ae
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskSimpleCarSetPedInAsDriver(CTaskSimpleCarSetPedInAsDriver * this, CVehicle * pTargetVehicle, CTaskUtilityLineUpPedWithCar * pUtility)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x71109c
 * Qualified namespace: CTaskSimpleCarSetPedInAsDriver
 * Class / struct (namespace): CTaskSimpleCarSetPedInAsDriver
 * Signature: void CTaskSimpleCarSetPedInAsDriver(CTaskSimpleCarSetPedInAsDriver * this, CVehicle * pTargetVehicle, CTaskUtilityLineUpPedWithCar * pUtility)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CTaskSimpleCarSetPedInAsDriver * | CTaskSimpleCarSetPedInAsDriver
 * TYPE: CTaskUtilityLineUpPedWithCar * | CTaskUtilityLineUpPedWithCar
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.cpp:2784
   DWARF DIE: f278ae
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskSimpleCarSetPedInAsDriver(CTaskSimpleCarSetPedInAsDriver *
   this, CVehicle * pTargetVehicle, CTaskUtilityLineUpPedWithCar * pUtility) */

void __thiscall
CTaskSimpleCarSetPedInAsDriver::CTaskSimpleCarSetPedInAsDriver
          (CTaskSimpleCarSetPedInAsDriver *this,CVehicle *pTargetVehicle,
          CTaskUtilityLineUpPedWithCar *pUtility)

{
  CTaskSimple::CTaskSimple(&this->super_CTaskSimple);
  this->m_bIsFinished = false;
  this->m_pAnim = (CAnimBlendAssociation *)0x0;
  (this->super_CTaskSimple).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleCarSetPedInAsDriver_00937178;
  this->m_pTargetVehicle = pTargetVehicle;
  this->m_pUtility = pUtility;
  this->m_bWarpingInToCar = false;
  this->m_nDoorFlagsToClear = '\0';
  this->m_nNumGettingInToClear = '\0';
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
| 0 | `0x7110b8` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000073, 8)` | Direct function call |
| 1 | `0x7110b8` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x7110c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 3 | `0x7110c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7110cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 5 | `0x7110cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7110d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000005b, 8), (unique, 0x1000007b, 8)` | Store value to memory address |
| 7 | `0x7110d4` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(const, 0x0, 8), (const, 0x937178, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7110d4` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7110d4` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(unique, 0x1000002b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7110d4` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(unique, 0x10000053, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7110d4` | **CAST** | `(unique, 0x1000007b, 8)` | `(unique, 0x10000013, 8)` | Type cast without changing bit representation |
| 12 | `0x7110d8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8)` | Store value to memory address |
| 13 | `0x7110d8` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7110dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4010, 8)` | Store value to memory address |
| 15 | `0x7110dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7110e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000063, 8), (const, 0x0, 1)` | Store value to memory address |
| 17 | `0x7110e0` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7110e0` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(register, 0x4000, 8), (const, 0x31, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7110e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000006b, 8), (const, 0x0, 1)` | Store value to memory address |
| 20 | `0x7110e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 21 | `0x7110e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7110e8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 23 | `0x7110e8` | **CBRANCH** | `` | `(ram, 0x711100, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 24 | `0x7110fc` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000083, 8), (unique, 0x1000008b, 8)` | Direct function call |
| 25 | `0x7110fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 26 | `0x7110fc` | **CAST** | `(unique, 0x10000083, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 27 | `0x7110fc` | **CAST** | `(unique, 0x1000008b, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 28 | `0x71110c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | (register, 0x4000, 8) | ? | — | 134 | 146 | 12 |
| pUtility | (register, 0x4010, 8) | ? | — | 51 | 51 | 0 |
| pTargetVehicle | (register, 0x4008, 8) | ? | — | 49 | 148 | 99 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleCarSetPedInAsDriver * | 1 |
| pUtility | CTaskUtilityLineUpPedWithCar * | 1 |
| pTargetVehicle | CVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 13

## Decompiler AST

Nodes: 62 | Edges: 61

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x71109c | — |
| block_1 | BlockNode | B1 | 0x711100 | — |
| block_2 | BlockNode | B2 | 0x7110ec | — |
| stmt_0 | StmtNode | call | 0x7110b8 | 0 |
| expr_1 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x10000073, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7110b8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000073, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x7110c8 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x7110c8 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | store | 0x7110cc | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7110cc | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_12 | StmtNode | store | 0x7110d4 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000005b, 8), (unique, 0x1000007b, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7110d4 | 7 |
| expr_15 | ExprNode | (unique, 0x10000013, 8) (const, 0x0, 8), (const, 0x937178, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7110d4 | 8 |
| expr_17 | ExprNode | (unique, 0x1000002b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7110d4 | 9 |
| expr_19 | ExprNode | (unique, 0x10000053, 8) (unique, 0x1000002b, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7110d4 | 10 |
| expr_21 | ExprNode | (unique, 0x1000005b, 8) (unique, 0x10000053, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7110d4 | 11 |
| expr_23 | ExprNode | (unique, 0x1000007b, 8) (unique, 0x10000013, 8) | — | — |
| stmt_24 | StmtNode | store | 0x7110d8 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7110d8 | 13 |
| expr_27 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_28 | StmtNode | store | 0x7110dc | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4010, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7110dc | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_32 | StmtNode | store | 0x7110e0 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000063, 8), (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x7110e0 | 17 |
| expr_35 | ExprNode | (unique, 0x10000063, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7110e0 | 18 |
| expr_37 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4000, 8), (const, 0x31, 8) | — | — |
| stmt_38 | StmtNode | store | 0x7110e0 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000006b, 8), (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | store | 0x7110e4 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x7110e4 | 21 |
| expr_43 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x32, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7110e8 | 22 |
| expr_45 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x7110e8 | 23 |
| expr_47 | ExprNode | None (ram, 0x711100, 1), (unique, 0x31600, 1) | — | — |
| stmt_48 | StmtNode | call | 0x7110fc | 24 |
| expr_49 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000083, 8), (unique, 0x1000008b, 8) | — | — |
| stmt_50 | StmtNode | return | 0x7110fc | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7110fc | 26 |
| expr_53 | ExprNode | (unique, 0x10000083, 8) (register, 0x4008, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7110fc | 27 |
| expr_55 | ExprNode | (unique, 0x1000008b, 8) (register, 0x4008, 8) | — | — |
| stmt_56 | StmtNode | return | 0x71110c | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7110b8 | (ram, 0x32b7f0, 8)((unique, 0x10000073, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000073, 8) | inferred |
| 1 | 0x7110b8 | (unique, 0x10000073, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000073, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x7110c8 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 3 | 0x7110c8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 4 | 0x7110cc | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 5 | 0x7110cc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 6 | 0x7110d4 | *((unique, 0x1000005b, 8)) = (unique, 0x1000007b, 8) |  | (const, 0x1b1, 4), (unique, 0x1000005b, 8), (unique, 0x1000007b, 8) | exact |
| 7 | 0x7110d4 | (unique, 0x10000013, 8) = ptrsub((const, 0x0, 8), (const, 0x937178, 8)) | (unique, 0x10000013, 8) | (const, 0x0, 8), (const, 0x937178, 8) | inferred |
| 8 | 0x7110d4 | (unique, 0x1000002b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x7110d4 | (unique, 0x10000053, 8) = ptrsub((unique, 0x1000002b, 8), (const, 0x0, 8)) | (unique, 0x10000053, 8) | (unique, 0x1000002b, 8), (const, 0x0, 8) | inferred |
| 10 | 0x7110d4 | (unique, 0x1000005b, 8) = ptrsub((unique, 0x10000053, 8), (const, 0x0, 8)) | (unique, 0x1000005b, 8) | (unique, 0x10000053, 8), (const, 0x0, 8) | inferred |
| 11 | 0x7110d4 | (unique, 0x1000007b, 8) = cast((unique, 0x10000013, 8)) | (unique, 0x1000007b, 8) | (unique, 0x10000013, 8) | inferred |
| 12 | 0x7110d8 | *((register, 0x4008, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | exact |
| 13 | 0x7110d8 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 14 | 0x7110dc | *((unique, 0xc200, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4010, 8) | exact |
| 15 | 0x7110dc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 16 | 0x7110e0 | *((unique, 0x10000063, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000063, 8), (const, 0x0, 1) | exact |
| 17 | 0x7110e0 | (unique, 0x10000063, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000063, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 18 | 0x7110e0 | (unique, 0x1000006b, 8) = ptrsub((register, 0x4000, 8), (const, 0x31, 8)) | (unique, 0x1000006b, 8) | (register, 0x4000, 8), (const, 0x31, 8) | inferred |
| 19 | 0x7110e0 | *((unique, 0x1000006b, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000006b, 8), (const, 0x0, 1) | exact |
| 20 | 0x7110e4 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 21 | 0x7110e4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x32, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x32, 8) | inferred |
| 22 | 0x7110e8 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 23 | 0x7110e8 | if ((unique, 0x31600, 1)) goto (ram, 0x711100, 1) |  | (ram, 0x711100, 1), (unique, 0x31600, 1) | inferred |
| 24 | 0x7110fc | (ram, 0x325aa0, 8)((unique, 0x10000083, 8), (unique, 0x1000008b, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000083, 8), (unique, 0x1000008b, 8) | inferred |
| 25 | 0x7110fc | return  |  | (const, 0x0, 8) | inferred |
| 26 | 0x7110fc | (unique, 0x10000083, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000083, 8) | (register, 0x4008, 8) | inferred |
| 27 | 0x7110fc | (unique, 0x1000008b, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000008b, 8) | (register, 0x4008, 8) | inferred |
| 28 | 0x71110c | return  |  | (const, 0x0, 8) | inferred |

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
    BB0["Block 0\n0x71109c\n0x7110e8"]
    BB1["Block 1\n0x711100\n0x71110c"]
    BB2["Block 2\n0x7110ec\n0x7110fc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x71109c | 0x7110e8 | 0 | 2 |
| 1 | 0x711100 | 0x71110c | 1 | 0 |
| 2 | 0x7110ec | 0x7110fc | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x71109c\n0x7110eb"]
    BB1["Block 1\n0x7110ec\n0x7110ff"]
    BB2["Block 2\n0x711100\n0x71110f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x71109c | 0x7110eb | 20 |
| 1 | 0x7110ec | 0x7110ff | 5 |
| 2 | 0x711100 | 0x71110f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleCarSetPedInAsDriver * |
| parameter | pUtility | CTaskUtilityLineUpPedWithCar * |
| parameter | pTargetVehicle | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000005b, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000063, 8) |
| global_write | addr: (unique, 0x1000006b, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleCarSetPedInAsDriver["CTaskSimpleCarSetPedInAsDriver"]
    CTaskSimpleCarSetPedInAsDriver_caller["CTaskSimpleCarSetPedInAsDriver"]
    CTaskSimpleCarSetPedInAsDriver_caller --> CTaskSimpleCarSetPedInAsDriver
    CTaskSimple_callee["CTaskSimple"]
    CTaskSimpleCarSetPedInAsDriver -->|"call"| CTaskSimple_callee
    RegisterReference_callee["RegisterReference"]
    CTaskSimpleCarSetPedInAsDriver -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskSimpleCarSetPedInAsDriver` | `CTaskSimpleCarSetPedInAsDriver` | `0x31e640` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x7110b8` | No | Yes | CTaskSimple |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x7110fc` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9403d0` | — | — | DATA | No | Yes |
| `0x31e64c` | CTaskSimpleCarSetPedInAsDriver::CTaskSimpleCarSetPedInAsDriver | CTaskSimpleCarSetPedInAsDriver | COMPUTED_CALL | Yes | Yes |
| `0x881180` | — | — | INDIRECTION | No | Yes |
| `0x8f4110` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleCarSetPedInAsDriver::CTaskSimpleCarSetPedInAsDriver | CTaskSimpleCarSetPedInAsDriver | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleCarSetPedInAsDriver`

```mermaid
classDiagram
    class CTaskSimpleCarSetPedInAsDriver {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        CAnimBlendAssociation * m_pAnim
        CVehicle * m_pTargetVehicle
        CTaskUtilityLineUpPedWithCar * m_pUtility
        ~CTaskSimpleCarSetPedInAsDriver()
        CTaskSimpleCarSetPedInAsDriver()
        ProcessPed()
        CTaskSimpleCarSetPedInAsDriver()
        virtual ~CTaskSimpleCarSetPedInAsDriver()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937168`
