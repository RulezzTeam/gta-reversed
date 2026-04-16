# Function: `CTaskComplexStealCar`

> **Qualified Name:** `CTaskComplexStealCar::CTaskComplexStealCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x70252c` |
| **Signature** | `void CTaskComplexStealCar(CTaskComplexStealCar * this, CVehicle * pTargetVehicle)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexStealCar` |
| **Class** | `CTaskComplexStealCar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x70252c` .. `0x702587` |

## Function Metadata

**Comment:**

TaskCar.cpp:4569
DWARF DIE: f02f57
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskComplexStealCar(CTaskComplexStealCar * this, CVehicle * pTargetVehicle)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x70252c
 * Qualified namespace: CTaskComplexStealCar
 * Class / struct (namespace): CTaskComplexStealCar
 * Signature: void CTaskComplexStealCar(CTaskComplexStealCar * this, CVehicle * pTargetVehicle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CTaskComplexStealCar * | CTaskComplexStealCar
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.cpp:4569
   DWARF DIE: f02f57
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskComplexStealCar(CTaskComplexStealCar * this, CVehicle *
   pTargetVehicle) */

void __thiscall
CTaskComplexStealCar::CTaskComplexStealCar(CTaskComplexStealCar *this,CVehicle *pTargetVehicle)

{
  CTaskComplex::CTaskComplex(&this->super_CTaskComplex);
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexStealCar_00936350;
  this->m_pTargetVehicle = pTargetVehicle;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  (this->m_timer).m_bIsActive = '\0';
  (this->m_timer).m_bIsStopped = '\0';
  (this->m_timer).m_iStartTime = 0;
  (this->m_timer).m_iDuration = 0;
  this->m_pOriginalDriver = (CPed *)0x0;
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
| 0 | `0x702540` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x100000a3, 8)` | Direct function call |
| 1 | `0x702540` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x702554` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000005b, 8), (unique, 0x100000ab, 8)` | Store value to memory address |
| 3 | `0x702554` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(const, 0x0, 8), (const, 0x936350, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x702554` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x702554` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(unique, 0x1000001b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x702554` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(unique, 0x1000004b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x702554` | **CAST** | `(unique, 0x100000ab, 8)` | `(unique, 0x10000013, 8)` | Type cast without changing bit representation |
| 8 | `0x702558` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8)` | Store value to memory address |
| 9 | `0x702558` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x70255c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000006b, 8), (const, 0x0, 1)` | Store value to memory address |
| 11 | `0x70255c` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x70255c` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(unique, 0x10000063, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x70255c` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x70255c` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(unique, 0x10000073, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x70255c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000007b, 8), (const, 0x0, 1)` | Store value to memory address |
| 16 | `0x702560` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000008b, 8), (const, 0x0, 4)` | Store value to memory address |
| 17 | `0x702560` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x702560` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(unique, 0x10000083, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x702560` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x702560` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(unique, 0x10000093, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x702560` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000009b, 8), (const, 0x0, 4)` | Store value to memory address |
| 22 | `0x702564` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 23 | `0x702564` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x702568` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 25 | `0x702568` | **CBRANCH** | `` | `(ram, 0x70257c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 26 | `0x702578` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100000b3, 8), (unique, 0x100000bb, 8)` | Direct function call |
| 27 | `0x702578` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 28 | `0x702578` | **CAST** | `(unique, 0x100000b3, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 29 | `0x702578` | **CAST** | `(unique, 0x100000bb, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 30 | `0x702584` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | (register, 0x4000, 8) | ? | — | 113 | 132 | 19 |
| pTargetVehicle | (register, 0x4008, 8) | ? | — | 38 | 134 | 96 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexStealCar * | 1 |
| pTargetVehicle | CVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 11

## Decompiler AST

Nodes: 66 | Edges: 65

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x70252c | — |
| block_1 | BlockNode | B1 | 0x70257c | — |
| block_2 | BlockNode | B2 | 0x70256c | — |
| stmt_0 | StmtNode | call | 0x702540 | 0 |
| expr_1 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x100000a3, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x702540 | 1 |
| expr_3 | ExprNode | (unique, 0x100000a3, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x702554 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000005b, 8), (unique, 0x100000ab, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x702554 | 3 |
| expr_7 | ExprNode | (unique, 0x10000013, 8) (const, 0x0, 8), (const, 0x936350, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x702554 | 4 |
| expr_9 | ExprNode | (unique, 0x1000001b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x702554 | 5 |
| expr_11 | ExprNode | (unique, 0x1000004b, 8) (unique, 0x1000001b, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x702554 | 6 |
| expr_13 | ExprNode | (unique, 0x1000005b, 8) (unique, 0x1000004b, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x702554 | 7 |
| expr_15 | ExprNode | (unique, 0x100000ab, 8) (unique, 0x10000013, 8) | — | — |
| stmt_16 | StmtNode | store | 0x702558 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x702558 | 9 |
| expr_19 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_20 | StmtNode | store | 0x70255c | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000006b, 8), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x70255c | 11 |
| expr_23 | ExprNode | (unique, 0x10000063, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x70255c | 12 |
| expr_25 | ExprNode | (unique, 0x1000006b, 8) (unique, 0x10000063, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x70255c | 13 |
| expr_27 | ExprNode | (unique, 0x10000073, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x70255c | 14 |
| expr_29 | ExprNode | (unique, 0x1000007b, 8) (unique, 0x10000073, 8), (const, 0x9, 8) | — | — |
| stmt_30 | StmtNode | store | 0x70255c | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000007b, 8), (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | store | 0x702560 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000008b, 8), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x702560 | 17 |
| expr_35 | ExprNode | (unique, 0x10000083, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x702560 | 18 |
| expr_37 | ExprNode | (unique, 0x1000008b, 8) (unique, 0x10000083, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x702560 | 19 |
| expr_39 | ExprNode | (unique, 0x10000093, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x702560 | 20 |
| expr_41 | ExprNode | (unique, 0x1000009b, 8) (unique, 0x10000093, 8), (const, 0x4, 8) | — | — |
| stmt_42 | StmtNode | store | 0x702560 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000009b, 8), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | store | 0x702564 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x702564 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x702568 | 24 |
| expr_49 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x702568 | 25 |
| expr_51 | ExprNode | None (ram, 0x70257c, 1), (unique, 0x31600, 1) | — | — |
| stmt_52 | StmtNode | call | 0x702578 | 26 |
| expr_53 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100000b3, 8), (unique, 0x100000bb, 8) | — | — |
| stmt_54 | StmtNode | return | 0x702578 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x702578 | 28 |
| expr_57 | ExprNode | (unique, 0x100000b3, 8) (register, 0x4008, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x702578 | 29 |
| expr_59 | ExprNode | (unique, 0x100000bb, 8) (register, 0x4008, 8) | — | — |
| stmt_60 | StmtNode | return | 0x702584 | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x702540 | (ram, 0x329ba0, 8)((unique, 0x100000a3, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x100000a3, 8) | inferred |
| 1 | 0x702540 | (unique, 0x100000a3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000a3, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x702554 | *((unique, 0x1000005b, 8)) = (unique, 0x100000ab, 8) |  | (const, 0x1b1, 4), (unique, 0x1000005b, 8), (unique, 0x100000ab, 8) | exact |
| 3 | 0x702554 | (unique, 0x10000013, 8) = ptrsub((const, 0x0, 8), (const, 0x936350, 8)) | (unique, 0x10000013, 8) | (const, 0x0, 8), (const, 0x936350, 8) | inferred |
| 4 | 0x702554 | (unique, 0x1000001b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x702554 | (unique, 0x1000004b, 8) = ptrsub((unique, 0x1000001b, 8), (const, 0x0, 8)) | (unique, 0x1000004b, 8) | (unique, 0x1000001b, 8), (const, 0x0, 8) | inferred |
| 6 | 0x702554 | (unique, 0x1000005b, 8) = ptrsub((unique, 0x1000004b, 8), (const, 0x0, 8)) | (unique, 0x1000005b, 8) | (unique, 0x1000004b, 8), (const, 0x0, 8) | inferred |
| 7 | 0x702554 | (unique, 0x100000ab, 8) = cast((unique, 0x10000013, 8)) | (unique, 0x100000ab, 8) | (unique, 0x10000013, 8) | inferred |
| 8 | 0x702558 | *((register, 0x4008, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | exact |
| 9 | 0x702558 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 10 | 0x70255c | *((unique, 0x1000006b, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000006b, 8), (const, 0x0, 1) | exact |
| 11 | 0x70255c | (unique, 0x10000063, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000063, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 12 | 0x70255c | (unique, 0x1000006b, 8) = ptrsub((unique, 0x10000063, 8), (const, 0x8, 8)) | (unique, 0x1000006b, 8) | (unique, 0x10000063, 8), (const, 0x8, 8) | inferred |
| 13 | 0x70255c | (unique, 0x10000073, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000073, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 14 | 0x70255c | (unique, 0x1000007b, 8) = ptrsub((unique, 0x10000073, 8), (const, 0x9, 8)) | (unique, 0x1000007b, 8) | (unique, 0x10000073, 8), (const, 0x9, 8) | inferred |
| 15 | 0x70255c | *((unique, 0x1000007b, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000007b, 8), (const, 0x0, 1) | exact |
| 16 | 0x702560 | *((unique, 0x1000008b, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000008b, 8), (const, 0x0, 4) | exact |
| 17 | 0x702560 | (unique, 0x10000083, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000083, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 18 | 0x702560 | (unique, 0x1000008b, 8) = ptrsub((unique, 0x10000083, 8), (const, 0x0, 8)) | (unique, 0x1000008b, 8) | (unique, 0x10000083, 8), (const, 0x0, 8) | inferred |
| 19 | 0x702560 | (unique, 0x10000093, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000093, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 20 | 0x702560 | (unique, 0x1000009b, 8) = ptrsub((unique, 0x10000093, 8), (const, 0x4, 8)) | (unique, 0x1000009b, 8) | (unique, 0x10000093, 8), (const, 0x4, 8) | inferred |
| 21 | 0x702560 | *((unique, 0x1000009b, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000009b, 8), (const, 0x0, 4) | exact |
| 22 | 0x702564 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 23 | 0x702564 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 24 | 0x702568 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 25 | 0x702568 | if ((unique, 0x31600, 1)) goto (ram, 0x70257c, 1) |  | (ram, 0x70257c, 1), (unique, 0x31600, 1) | inferred |
| 26 | 0x702578 | (ram, 0x325aa0, 8)((unique, 0x100000b3, 8), (unique, 0x100000bb, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100000b3, 8), (unique, 0x100000bb, 8) | inferred |
| 27 | 0x702578 | return  |  | (const, 0x0, 8) | inferred |
| 28 | 0x702578 | (unique, 0x100000b3, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000b3, 8) | (register, 0x4008, 8) | inferred |
| 29 | 0x702578 | (unique, 0x100000bb, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000bb, 8) | (register, 0x4008, 8) | inferred |
| 30 | 0x702584 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x70252c\n0x702568"]
    BB1["Block 1\n0x70257c\n0x702584"]
    BB2["Block 2\n0x70256c\n0x702578"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x70252c | 0x702568 | 0 | 2 |
| 1 | 0x70257c | 0x702584 | 1 | 0 |
| 2 | 0x70256c | 0x702578 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x70252c\n0x70256b"]
    BB1["Block 1\n0x70256c\n0x70257b"]
    BB2["Block 2\n0x70257c\n0x702587"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x70252c | 0x70256b | 16 |
| 1 | 0x70256c | 0x70257b | 4 |
| 2 | 0x70257c | 0x702587 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexStealCar * |
| parameter | pTargetVehicle | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x1000005b, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0x1000006b, 8) |
| global_write | addr: (unique, 0x1000007b, 8) |
| global_write | addr: (unique, 0x1000008b, 8) |
| global_write | addr: (unique, 0x1000009b, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexStealCar["CTaskComplexStealCar"]
    CTaskComplexStealCar_caller["CTaskComplexStealCar"]
    CTaskComplexStealCar_caller --> CTaskComplexStealCar
    CTaskComplex_callee["CTaskComplex"]
    CTaskComplexStealCar -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CTaskComplexStealCar -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskComplexStealCar` | `CTaskComplexStealCar` | `0x319750` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x702540` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x702578` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93dc58` | — | — | DATA | No | Yes |
| `0x31975c` | CTaskComplexStealCar::CTaskComplexStealCar | CTaskComplexStealCar | COMPUTED_CALL | Yes | Yes |
| `0x8807b8` | — | — | INDIRECTION | No | Yes |
| `0x8f1900` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexStealCar::CTaskComplexStealCar | CTaskComplexStealCar | WRITE | Yes | Yes |

## Class Context: `CTaskComplexStealCar`

```mermaid
classDiagram
    class CTaskComplexStealCar {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pTargetVehicle
        CTaskTimer m_timer
        CPed * m_pOriginalDriver
        CTaskComplexStealCar()
        CTaskComplexStealCar()
        virtual ~CTaskComplexStealCar()
        virtual ~CTaskComplexStealCar()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936340`
