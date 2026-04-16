# Function: `CTaskComplexEnterCarAsPassengerWait`

> **Qualified Name:** `CTaskComplexEnterCarAsPassengerWait::CTaskComplexEnterCarAsPassengerWait`

| Property | Value |
| -------- | ----- |
| **Address** | `0x701558` |
| **Signature** | `void CTaskComplexEnterCarAsPassengerWait(CTaskComplexEnterCarAsPassengerWait * this, CVehicle * pTargetVehicle, CPed * pWaitForPed, bool bForceFrontSeat, int iMoveState)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexEnterCarAsPassengerWait` |
| **Class** | `CTaskComplexEnterCarAsPassengerWait` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 40 |
| **Body Range** | `0x701558` .. `0x7015f7` |

## Function Metadata

**Comment:**

TaskCar.cpp:3951
DWARF DIE: f017f1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskComplexEnterCarAsPassengerWait(CTaskComplexEnterCarAsPassengerWait * this, CVehicle * pTargetVehicle, CPed * pWaitForPed, bool bForceFrontSeat, int iMoveState)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x701558
 * Qualified namespace: CTaskComplexEnterCarAsPassengerWait
 * Class / struct (namespace): CTaskComplexEnterCarAsPassengerWait
 * Signature: void CTaskComplexEnterCarAsPassengerWait(CTaskComplexEnterCarAsPassengerWait * this, CVehicle * pTargetVehicle, CPed * pWaitForPed, bool bForceFrontSeat, int iMoveState)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CPed * | CPed
 * TYPE: CVehicle * | CVehicle
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: CTaskComplexEnterCarAsPassengerWait * | CTaskComplexEnterCarAsPassengerWait
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.cpp:3951
   DWARF DIE: f017f1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void
   CTaskComplexEnterCarAsPassengerWait(CTaskComplexEnterCarAsPassengerWait * this, CVehicle *
   pTargetVehicle, CPed * pWaitForPed, bool bForceFrontSeat, int iMoveState) */

void __thiscall
CTaskComplexEnterCarAsPassengerWait::CTaskComplexEnterCarAsPassengerWait
          (CTaskComplexEnterCarAsPassengerWait *this,CVehicle *pTargetVehicle,CPed *pWaitForPed,
          bool bForceFrontSeat,int iMoveState)

{
  CPed **ppAddress;
  
  CTaskComplex::CTaskComplex(&this->super_CTaskComplex);
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexEnterCarAsPassengerWait_009361e8;
  this->m_pTargetVehicle = pTargetVehicle;
  ppAddress = &this->m_pWaitForPed;
  *ppAddress = pWaitForPed;
  this->m_iEnterCarFails = 0;
  this->m_bForceFrontSeat = bForceFrontSeat;
  this->m_iMoveState = iMoveState;
  this->m_bPlayedSample = false;
  if (pTargetVehicle != (CVehicle *)0x0) {
    CEntity::RegisterReference((CEntity *)pTargetVehicle,(CEntity **)&this->m_pTargetVehicle);
    pWaitForPed = *ppAddress;
  }
  if (pWaitForPed != (CPed *)0x0) {
    CEntity::RegisterReference((CEntity *)pWaitForPed,(CEntity **)ppAddress);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x701580` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x1000006d, 8)` | Direct function call |
| 1 | `0x701580` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x701598` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000065, 8), (unique, 0x10000075, 8)` | Store value to memory address |
| 3 | `0x701598` | **PTRSUB** | `(unique, 0x1000001d, 8)` | `(const, 0x0, 8), (const, 0x9361e8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x701598` | **PTRSUB** | `(unique, 0x10000025, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x701598` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(unique, 0x10000025, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x701598` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(unique, 0x1000005d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x701598` | **CAST** | `(unique, 0x10000075, 8)` | `(unique, 0x1000001d, 8)` | Type cast without changing bit representation |
| 8 | `0x70159c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8)` | Store value to memory address |
| 9 | `0x70159c` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7015a0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (register, 0x4010, 8)` | Store value to memory address |
| 11 | `0x7015a0` | **PTRSUB** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7015a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 13 | `0x7015a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7015a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1)` | Store value to memory address |
| 15 | `0x7015a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7015ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4020, 4)` | Store value to memory address |
| 17 | `0x7015ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7015b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 19 | `0x7015b0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7015b4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 21 | `0x7015b4` | **CBRANCH** | `` | `(ram, 0x7015c4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 22 | `0x7015bc` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000007d, 8), (unique, 0x10000085, 8)` | Direct function call |
| 23 | `0x7015bc` | **CAST** | `(unique, 0x1000007d, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 24 | `0x7015bc` | **CAST** | `(unique, 0x10000085, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 25 | `0x7015c0` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 26 | `0x7015c4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 27 | `0x7015c4` | **CBRANCH** | `` | `(ram, 0x7015e4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 28 | `0x7015c4` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4010, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x7015e0` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000008d, 8), (unique, 0x10000095, 8)` | Direct function call |
| 30 | `0x7015e0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 31 | `0x7015e0` | **CAST** | `(unique, 0x1000008d, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 32 | `0x7015e0` | **CAST** | `(unique, 0x10000095, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 33 | `0x7015f4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pWaitForPed | (register, 0x4010, 8) | ? | — | 58 | 195 | 137 |
| pWaitForPed | (register, 0x4098, 8) | ? | — | 78 | 255 | 177 |
| pWaitForPed | (register, 0x4098, 8) | ? | — | 77 | 195 | 118 |
| pTargetVehicle | (register, 0x4008, 8) | ? | — | 55 | 253 | 198 |
| iMoveState | (register, 0x4020, 4) | ? | — | 66 | 66 | 0 |
| bForceFrontSeat | (register, 0x4018, 1) | ? | — | 64 | 64 | 0 |
| ppAddress | (register, 0x40a0, 8) | ? | — | 58 | 256 | 198 |
| this | (register, 0x4000, 8) | ? | — | 242 | 251 | 9 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pWaitForPed | CPed * | 3 |
| pTargetVehicle | CVehicle * | 1 |
| iMoveState | int | 1 |
| bForceFrontSeat | bool | 1 |
| this | CTaskComplexEnterCarAsPassengerWait * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pWaitForPed | (register, 0x4098, 8) | 0x7015c4 | INT_NOTEQUAL@0x7015c4, CAST@0x7015e0 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 24

## Decompiler AST

Nodes: 74 | Edges: 73

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x701558 | — |
| block_1 | BlockNode | B1 | 0x7015b8 | — |
| block_2 | BlockNode | B2 | 0x7015c4 | — |
| block_3 | BlockNode | B3 | 0x7015e4 | — |
| block_4 | BlockNode | B4 | 0x7015c8 | — |
| stmt_0 | StmtNode | call | 0x701580 | 0 |
| expr_1 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x1000006d, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x701580 | 1 |
| expr_3 | ExprNode | (unique, 0x1000006d, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x701598 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000065, 8), (unique, 0x10000075, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x701598 | 3 |
| expr_7 | ExprNode | (unique, 0x1000001d, 8) (const, 0x0, 8), (const, 0x9361e8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x701598 | 4 |
| expr_9 | ExprNode | (unique, 0x10000025, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x701598 | 5 |
| expr_11 | ExprNode | (unique, 0x1000005d, 8) (unique, 0x10000025, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x701598 | 6 |
| expr_13 | ExprNode | (unique, 0x10000065, 8) (unique, 0x1000005d, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x701598 | 7 |
| expr_15 | ExprNode | (unique, 0x10000075, 8) (unique, 0x1000001d, 8) | — | — |
| stmt_16 | StmtNode | store | 0x70159c | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x70159c | 9 |
| expr_19 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_20 | StmtNode | store | 0x7015a0 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a0, 8), (register, 0x4010, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7015a0 | 11 |
| expr_23 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_24 | StmtNode | store | 0x7015a4 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7015a4 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_28 | StmtNode | store | 0x7015a8 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x7015a8 | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_32 | StmtNode | store | 0x7015ac | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4020, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7015ac | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_36 | StmtNode | store | 0x7015b0 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x7015b0 | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7015b4 | 20 |
| expr_41 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x7015b4 | 21 |
| expr_43 | ExprNode | None (ram, 0x7015c4, 1), (unique, 0x31600, 1) | — | — |
| stmt_44 | StmtNode | call | 0x7015bc | 22 |
| expr_45 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x1000007d, 8), (unique, 0x10000085, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7015bc | 23 |
| expr_47 | ExprNode | (unique, 0x1000007d, 8) (register, 0x4008, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7015bc | 24 |
| expr_49 | ExprNode | (unique, 0x10000085, 8) (register, 0x4008, 8) | — | — |
| stmt_50 | StmtNode | load | 0x7015c0 | 25 |
| expr_51 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7015c4 | 26 |
| expr_53 | ExprNode | (unique, 0x31600, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x7015c4 | 27 |
| expr_55 | ExprNode | None (ram, 0x7015e4, 1), (unique, 0x31600, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x7015c4 | 28 |
| expr_57 | ExprNode | (register, 0x4098, 8) (register, 0x4010, 8), (register, 0x4098, 8) | — | — |
| stmt_58 | StmtNode | call | 0x7015e0 | 29 |
| expr_59 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x1000008d, 8), (unique, 0x10000095, 8) | — | — |
| stmt_60 | StmtNode | return | 0x7015e0 | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7015e0 | 31 |
| expr_63 | ExprNode | (unique, 0x1000008d, 8) (register, 0x4098, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7015e0 | 32 |
| expr_65 | ExprNode | (unique, 0x10000095, 8) (register, 0x40a0, 8) | — | — |
| stmt_66 | StmtNode | return | 0x7015f4 | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x701580 | (ram, 0x329ba0, 8)((unique, 0x1000006d, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x1000006d, 8) | inferred |
| 1 | 0x701580 | (unique, 0x1000006d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000006d, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x701598 | *((unique, 0x10000065, 8)) = (unique, 0x10000075, 8) |  | (const, 0x1b1, 4), (unique, 0x10000065, 8), (unique, 0x10000075, 8) | exact |
| 3 | 0x701598 | (unique, 0x1000001d, 8) = ptrsub((const, 0x0, 8), (const, 0x9361e8, 8)) | (unique, 0x1000001d, 8) | (const, 0x0, 8), (const, 0x9361e8, 8) | inferred |
| 4 | 0x701598 | (unique, 0x10000025, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000025, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x701598 | (unique, 0x1000005d, 8) = ptrsub((unique, 0x10000025, 8), (const, 0x0, 8)) | (unique, 0x1000005d, 8) | (unique, 0x10000025, 8), (const, 0x0, 8) | inferred |
| 6 | 0x701598 | (unique, 0x10000065, 8) = ptrsub((unique, 0x1000005d, 8), (const, 0x0, 8)) | (unique, 0x10000065, 8) | (unique, 0x1000005d, 8), (const, 0x0, 8) | inferred |
| 7 | 0x701598 | (unique, 0x10000075, 8) = cast((unique, 0x1000001d, 8)) | (unique, 0x10000075, 8) | (unique, 0x1000001d, 8) | inferred |
| 8 | 0x70159c | *((register, 0x4008, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | exact |
| 9 | 0x70159c | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 10 | 0x7015a0 | *((register, 0x40a0, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (register, 0x40a0, 8), (register, 0x4010, 8) | exact |
| 11 | 0x7015a0 | (register, 0x40a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 12 | 0x7015a4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 13 | 0x7015a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 14 | 0x7015a8 | *((unique, 0xbc00, 8)) = (register, 0x4018, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1) | exact |
| 15 | 0x7015a8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 16 | 0x7015ac | *((unique, 0xc000, 8)) = (register, 0x4020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4020, 4) | exact |
| 17 | 0x7015ac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 18 | 0x7015b0 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 19 | 0x7015b0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 20 | 0x7015b4 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 21 | 0x7015b4 | if ((unique, 0x31600, 1)) goto (ram, 0x7015c4, 1) |  | (ram, 0x7015c4, 1), (unique, 0x31600, 1) | inferred |
| 22 | 0x7015bc | (ram, 0x325aa0, 8)((unique, 0x1000007d, 8), (unique, 0x10000085, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000007d, 8), (unique, 0x10000085, 8) | inferred |
| 23 | 0x7015bc | (unique, 0x1000007d, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000007d, 8) | (register, 0x4008, 8) | inferred |
| 24 | 0x7015bc | (unique, 0x10000085, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000085, 8) | (register, 0x4008, 8) | inferred |
| 25 | 0x7015c0 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 26 | 0x7015c4 | (unique, 0x31600, 1) = int_notequal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 27 | 0x7015c4 | if ((unique, 0x31600, 1)) goto (ram, 0x7015e4, 1) |  | (ram, 0x7015e4, 1), (unique, 0x31600, 1) | inferred |
| 28 | 0x7015c4 | (register, 0x4098, 8) = phi((register, 0x4010, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4010, 8), (register, 0x4098, 8) | inferred |
| 29 | 0x7015e0 | (ram, 0x325aa0, 8)((unique, 0x1000008d, 8), (unique, 0x10000095, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000008d, 8), (unique, 0x10000095, 8) | inferred |
| 30 | 0x7015e0 | return  |  | (const, 0x0, 8) | inferred |
| 31 | 0x7015e0 | (unique, 0x1000008d, 8) = cast((register, 0x4098, 8)) | (unique, 0x1000008d, 8) | (register, 0x4098, 8) | inferred |
| 32 | 0x7015e0 | (unique, 0x10000095, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000095, 8) | (register, 0x40a0, 8) | inferred |
| 33 | 0x7015f4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x701558\n0x7015b4"]
    BB1["Block 1\n0x7015b8\n0x7015c0"]
    BB2["Block 2\n0x7015c4\n0x7015c4"]
    BB3["Block 3\n0x7015e4\n0x7015f4"]
    BB4["Block 4\n0x7015c8\n0x7015e0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x701558 | 0x7015b4 | 0 | 2 |
| 1 | 0x7015b8 | 0x7015c0 | 1 | 1 |
| 2 | 0x7015c4 | 0x7015c4 | 2 | 2 |
| 3 | 0x7015e4 | 0x7015f4 | 1 | 0 |
| 4 | 0x7015c8 | 0x7015e0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x701558\n0x7015b7"]
    BB1["Block 1\n0x7015b8\n0x7015c3"]
    BB2["Block 2\n0x7015c4\n0x7015c7"]
    BB3["Block 3\n0x7015c8\n0x7015e3"]
    BB4["Block 4\n0x7015e4\n0x7015f7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x701558 | 0x7015b7 | 24 |
| 1 | 0x7015b8 | 0x7015c3 | 3 |
| 2 | 0x7015c4 | 0x7015c7 | 1 |
| 3 | 0x7015c8 | 0x7015e3 | 7 |
| 4 | 0x7015e4 | 0x7015f7 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pWaitForPed | CPed * |
| parameter | pTargetVehicle | CVehicle * |
| parameter | iMoveState | int |
| parameter | bForceFrontSeat | bool |
| parameter | this | CTaskComplexEnterCarAsPassengerWait * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x10000065, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (register, 0x40a0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexEnterCarAsPassengerWait["CTaskComplexEnterCarAsPassengerWait"]
    CTaskComplexEnterCarAsPassengerWait_caller["CTaskComplexEnterCarAsPassengerWait"]
    CTaskComplexEnterCarAsPassengerWait_caller --> CTaskComplexEnterCarAsPassengerWait
    CTaskComplex_callee["CTaskComplex"]
    CTaskComplexEnterCarAsPassengerWait -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CTaskComplexEnterCarAsPassengerWait -->|"call"| RegisterReference_callee
    RegisterReference_callee["RegisterReference"]
    CTaskComplexEnterCarAsPassengerWait -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskComplexEnterCarAsPassengerWait` | `CTaskComplexEnterCarAsPassengerWait` | `0x31de80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x701580` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x7015bc` | No | Yes | RegisterReference |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x7015e0` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fff0` | — | — | DATA | No | Yes |
| `0x31de8c` | CTaskComplexEnterCarAsPassengerWait::CTaskComplexEnterCarAsPassengerWait | CTaskComplexEnterCarAsPassengerWait | COMPUTED_CALL | Yes | Yes |
| `0x880700` | — | — | INDIRECTION | No | Yes |
| `0x8f1618` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskComplexEnterCarAsPassengerWait::CTaskComplexEnterCarAsPassengerWait | CTaskComplexEnterCarAsPassengerWait | WRITE | Yes | Yes |

## Class Context: `CTaskComplexEnterCarAsPassengerWait`

```mermaid
classDiagram
    class CTaskComplexEnterCarAsPassengerWait {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pTargetVehicle
        CPed * m_pWaitForPed
        int m_iEnterCarFails
        bool m_bForceFrontSeat
        CTaskComplexEnterCarAsPassengerWait()
        CreateTask()
        ~CTaskComplexEnterCarAsPassengerWait()
        CreateTask()
        CTaskComplexEnterCarAsPassengerWait()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9361d8`
