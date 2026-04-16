# Function: `CTaskSimpleCarSetPedInAsPassenger`

> **Qualified Name:** `CTaskSimpleCarSetPedInAsPassenger::CTaskSimpleCarSetPedInAsPassenger`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7108dc` |
| **Signature** | `void CTaskSimpleCarSetPedInAsPassenger(CTaskSimpleCarSetPedInAsPassenger * this, CVehicle * pTargetVehicle, int iTargetDoor, CTaskUtilityLineUpPedWithCar * pUtility)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleCarSetPedInAsPassenger` |
| **Class** | `CTaskSimpleCarSetPedInAsPassenger` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 31 |
| **Body Range** | `0x7108dc` .. `0x710957` |

## Function Metadata

**Comment:**

TaskCarAccessories.cpp:2520
DWARF DIE: f22f50
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskSimpleCarSetPedInAsPassenger(CTaskSimpleCarSetPedInAsPassenger * this, CVehicle * pTargetVehicle, int iTargetDoor, CTaskUtilityLineUpPedWithCar * pUtility)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7108dc
 * Qualified namespace: CTaskSimpleCarSetPedInAsPassenger
 * Class / struct (namespace): CTaskSimpleCarSetPedInAsPassenger
 * Signature: void CTaskSimpleCarSetPedInAsPassenger(CTaskSimpleCarSetPedInAsPassenger * this, CVehicle * pTargetVehicle, int iTargetDoor, CTaskUtilityLineUpPedWithCar * pUtility)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CTaskSimpleCarSetPedInAsPassenger * | CTaskSimpleCarSetPedInAsPassenger
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTaskUtilityLineUpPedWithCar * | CTaskUtilityLineUpPedWithCar
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.cpp:2520
   DWARF DIE: f22f50
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void
   CTaskSimpleCarSetPedInAsPassenger(CTaskSimpleCarSetPedInAsPassenger * this, CVehicle *
   pTargetVehicle, int iTargetDoor, CTaskUtilityLineUpPedWithCar * pUtility) */

void __thiscall
CTaskSimpleCarSetPedInAsPassenger::CTaskSimpleCarSetPedInAsPassenger
          (CTaskSimpleCarSetPedInAsPassenger *this,CVehicle *pTargetVehicle,int iTargetDoor,
          CTaskUtilityLineUpPedWithCar *pUtility)

{
  CTaskSimple::CTaskSimple(&this->super_CTaskSimple);
  this->m_bIsFinished = false;
  this->m_pAnim = (CAnimBlendAssociation *)0x0;
  (this->super_CTaskSimple).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleCarSetPedInAsPassenger_00937110;
  this->m_pTargetVehicle = pTargetVehicle;
  this->m_iTargetDoor = iTargetDoor;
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
| 0 | `0x7108fc` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x1000007b, 8)` | Direct function call |
| 1 | `0x7108fc` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x71090c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 3 | `0x71090c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x710910` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 5 | `0x710910` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x710918` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000063, 8), (unique, 0x10000083, 8)` | Store value to memory address |
| 7 | `0x710918` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(const, 0x0, 8), (const, 0x937110, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x710918` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x710918` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(unique, 0x1000002b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x710918` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(unique, 0x1000005b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x710918` | **CAST** | `(unique, 0x10000083, 8)` | `(unique, 0x10000013, 8)` | Type cast without changing bit representation |
| 12 | `0x71091c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8)` | Store value to memory address |
| 13 | `0x71091c` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x710920` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4)` | Store value to memory address |
| 15 | `0x710920` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x710924` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4018, 8)` | Store value to memory address |
| 17 | `0x710924` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x710928` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000006b, 8), (const, 0x0, 1)` | Store value to memory address |
| 19 | `0x710928` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x710928` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(register, 0x4000, 8), (const, 0x39, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x710928` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000073, 8), (const, 0x0, 1)` | Store value to memory address |
| 22 | `0x71092c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 23 | `0x71092c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3a, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x710930` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 25 | `0x710930` | **CBRANCH** | `` | `(ram, 0x710948, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 26 | `0x710944` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000008b, 8), (unique, 0x10000093, 8)` | Direct function call |
| 27 | `0x710944` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 28 | `0x710944` | **CAST** | `(unique, 0x1000008b, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 29 | `0x710944` | **CAST** | `(unique, 0x10000093, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 30 | `0x710954` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | (register, 0x4000, 8) | ? | — | 157 | 170 | 13 |
| pTargetVehicle | (register, 0x4008, 8) | ? | — | 53 | 172 | 119 |
| pUtility | (register, 0x4018, 8) | ? | — | 57 | 57 | 0 |
| iTargetDoor | (register, 0x4010, 4) | ? | — | 55 | 55 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleCarSetPedInAsPassenger * | 1 |
| pTargetVehicle | CVehicle * | 1 |
| pUtility | CTaskUtilityLineUpPedWithCar * | 1 |
| iTargetDoor | int | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 15

## Decompiler AST

Nodes: 66 | Edges: 65

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7108dc | — |
| block_1 | BlockNode | B1 | 0x710948 | — |
| block_2 | BlockNode | B2 | 0x710934 | — |
| stmt_0 | StmtNode | call | 0x7108fc | 0 |
| expr_1 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x1000007b, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7108fc | 1 |
| expr_3 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x71090c | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x71090c | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | store | 0x710910 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x710910 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_12 | StmtNode | store | 0x710918 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000063, 8), (unique, 0x10000083, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x710918 | 7 |
| expr_15 | ExprNode | (unique, 0x10000013, 8) (const, 0x0, 8), (const, 0x937110, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x710918 | 8 |
| expr_17 | ExprNode | (unique, 0x1000002b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x710918 | 9 |
| expr_19 | ExprNode | (unique, 0x1000005b, 8) (unique, 0x1000002b, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x710918 | 10 |
| expr_21 | ExprNode | (unique, 0x10000063, 8) (unique, 0x1000005b, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x710918 | 11 |
| expr_23 | ExprNode | (unique, 0x10000083, 8) (unique, 0x10000013, 8) | — | — |
| stmt_24 | StmtNode | store | 0x71091c | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x71091c | 13 |
| expr_27 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_28 | StmtNode | store | 0x710920 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x710920 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_32 | StmtNode | store | 0x710924 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4018, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x710924 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_36 | StmtNode | store | 0x710928 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000006b, 8), (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x710928 | 19 |
| expr_39 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x710928 | 20 |
| expr_41 | ExprNode | (unique, 0x10000073, 8) (register, 0x4000, 8), (const, 0x39, 8) | — | — |
| stmt_42 | StmtNode | store | 0x710928 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000073, 8), (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | store | 0x71092c | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x71092c | 23 |
| expr_47 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3a, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x710930 | 24 |
| expr_49 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x710930 | 25 |
| expr_51 | ExprNode | None (ram, 0x710948, 1), (unique, 0x31600, 1) | — | — |
| stmt_52 | StmtNode | call | 0x710944 | 26 |
| expr_53 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x1000008b, 8), (unique, 0x10000093, 8) | — | — |
| stmt_54 | StmtNode | return | 0x710944 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x710944 | 28 |
| expr_57 | ExprNode | (unique, 0x1000008b, 8) (register, 0x4008, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x710944 | 29 |
| expr_59 | ExprNode | (unique, 0x10000093, 8) (register, 0x4008, 8) | — | — |
| stmt_60 | StmtNode | return | 0x710954 | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7108fc | (ram, 0x32b7f0, 8)((unique, 0x1000007b, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x1000007b, 8) | inferred |
| 1 | 0x7108fc | (unique, 0x1000007b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000007b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x71090c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 3 | 0x71090c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 4 | 0x710910 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 5 | 0x710910 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 6 | 0x710918 | *((unique, 0x10000063, 8)) = (unique, 0x10000083, 8) |  | (const, 0x1b1, 4), (unique, 0x10000063, 8), (unique, 0x10000083, 8) | exact |
| 7 | 0x710918 | (unique, 0x10000013, 8) = ptrsub((const, 0x0, 8), (const, 0x937110, 8)) | (unique, 0x10000013, 8) | (const, 0x0, 8), (const, 0x937110, 8) | inferred |
| 8 | 0x710918 | (unique, 0x1000002b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x710918 | (unique, 0x1000005b, 8) = ptrsub((unique, 0x1000002b, 8), (const, 0x0, 8)) | (unique, 0x1000005b, 8) | (unique, 0x1000002b, 8), (const, 0x0, 8) | inferred |
| 10 | 0x710918 | (unique, 0x10000063, 8) = ptrsub((unique, 0x1000005b, 8), (const, 0x0, 8)) | (unique, 0x10000063, 8) | (unique, 0x1000005b, 8), (const, 0x0, 8) | inferred |
| 11 | 0x710918 | (unique, 0x10000083, 8) = cast((unique, 0x10000013, 8)) | (unique, 0x10000083, 8) | (unique, 0x10000013, 8) | inferred |
| 12 | 0x71091c | *((register, 0x4008, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | exact |
| 13 | 0x71091c | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 14 | 0x710920 | *((unique, 0xc000, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4) | exact |
| 15 | 0x710920 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 16 | 0x710924 | *((unique, 0xc200, 8)) = (register, 0x4018, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4018, 8) | exact |
| 17 | 0x710924 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 18 | 0x710928 | *((unique, 0x1000006b, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000006b, 8), (const, 0x0, 1) | exact |
| 19 | 0x710928 | (unique, 0x1000006b, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x1000006b, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 20 | 0x710928 | (unique, 0x10000073, 8) = ptrsub((register, 0x4000, 8), (const, 0x39, 8)) | (unique, 0x10000073, 8) | (register, 0x4000, 8), (const, 0x39, 8) | inferred |
| 21 | 0x710928 | *((unique, 0x10000073, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000073, 8), (const, 0x0, 1) | exact |
| 22 | 0x71092c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 23 | 0x71092c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3a, 8) | inferred |
| 24 | 0x710930 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 25 | 0x710930 | if ((unique, 0x31600, 1)) goto (ram, 0x710948, 1) |  | (ram, 0x710948, 1), (unique, 0x31600, 1) | inferred |
| 26 | 0x710944 | (ram, 0x325aa0, 8)((unique, 0x1000008b, 8), (unique, 0x10000093, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000008b, 8), (unique, 0x10000093, 8) | inferred |
| 27 | 0x710944 | return  |  | (const, 0x0, 8) | inferred |
| 28 | 0x710944 | (unique, 0x1000008b, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000008b, 8) | (register, 0x4008, 8) | inferred |
| 29 | 0x710944 | (unique, 0x10000093, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000093, 8) | (register, 0x4008, 8) | inferred |
| 30 | 0x710954 | return  |  | (const, 0x0, 8) | inferred |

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
    BB0["Block 0\n0x7108dc\n0x710930"]
    BB1["Block 1\n0x710948\n0x710954"]
    BB2["Block 2\n0x710934\n0x710944"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7108dc | 0x710930 | 0 | 2 |
| 1 | 0x710948 | 0x710954 | 1 | 0 |
| 2 | 0x710934 | 0x710944 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x7108dc\n0x710933"]
    BB1["Block 1\n0x710934\n0x710947"]
    BB2["Block 2\n0x710948\n0x710957"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7108dc | 0x710933 | 22 |
| 1 | 0x710934 | 0x710947 | 5 |
| 2 | 0x710948 | 0x710957 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleCarSetPedInAsPassenger * |
| parameter | pTargetVehicle | CVehicle * |
| parameter | pUtility | CTaskUtilityLineUpPedWithCar * |
| parameter | iTargetDoor | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000063, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000006b, 8) |
| global_write | addr: (unique, 0x10000073, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleCarSetPedInAsPassenger["CTaskSimpleCarSetPedInAsPassenger"]
    CTaskSimpleCarSetPedInAsPassenger_caller["CTaskSimpleCarSetPedInAsPassenger"]
    CTaskSimpleCarSetPedInAsPassenger_caller --> CTaskSimpleCarSetPedInAsPassenger
    CTaskSimple_callee["CTaskSimple"]
    CTaskSimpleCarSetPedInAsPassenger -->|"call"| CTaskSimple_callee
    RegisterReference_callee["RegisterReference"]
    CTaskSimpleCarSetPedInAsPassenger -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskSimpleCarSetPedInAsPassenger` | `CTaskSimpleCarSetPedInAsPassenger` | `0x32fa10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x7108fc` | No | Yes | CTaskSimple |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x710944` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948db8` | — | — | DATA | No | Yes |
| `0x32fa1c` | CTaskSimpleCarSetPedInAsPassenger::CTaskSimpleCarSetPedInAsPassenger | CTaskSimpleCarSetPedInAsPassenger | COMPUTED_CALL | Yes | Yes |
| `0x881158` | — | — | INDIRECTION | No | Yes |
| `0x8f4050` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleCarSetPedInAsPassenger::CTaskSimpleCarSetPedInAsPassenger | CTaskSimpleCarSetPedInAsPassenger | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleCarSetPedInAsPassenger`

```mermaid
classDiagram
    class CTaskSimpleCarSetPedInAsPassenger {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        CAnimBlendAssociation * m_pAnim
        CVehicle * m_pTargetVehicle
        int m_iTargetDoor
        ~CTaskSimpleCarSetPedInAsPassenger()
        ProcessPed()
        CTaskSimpleCarSetPedInAsPassenger()
        CTaskSimpleCarSetPedInAsPassenger()
        virtual ~CTaskSimpleCarSetPedInAsPassenger()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937100`
