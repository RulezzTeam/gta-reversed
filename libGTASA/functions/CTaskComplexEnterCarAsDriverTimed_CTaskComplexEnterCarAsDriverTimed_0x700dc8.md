# Function: `CTaskComplexEnterCarAsDriverTimed`

> **Qualified Name:** `CTaskComplexEnterCarAsDriverTimed::CTaskComplexEnterCarAsDriverTimed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x700dc8` |
| **Signature** | `void CTaskComplexEnterCarAsDriverTimed(CTaskComplexEnterCarAsDriverTimed * this, CVehicle * pTargetVehicle, int iTime)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexEnterCarAsDriverTimed` |
| **Class** | `CTaskComplexEnterCarAsDriverTimed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x700dc8` .. `0x700e37` |

## Function Metadata

**Comment:**

TaskCar.cpp:3747
DWARF DIE: f00cda
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskComplexEnterCarAsDriverTimed(CTaskComplexEnterCarAsDriverTimed * this, CVehicle * pTargetVehicle, int iTime)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x700dc8
 * Qualified namespace: CTaskComplexEnterCarAsDriverTimed
 * Class / struct (namespace): CTaskComplexEnterCarAsDriverTimed
 * Signature: void CTaskComplexEnterCarAsDriverTimed(CTaskComplexEnterCarAsDriverTimed * this, CVehicle * pTargetVehicle, int iTime)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: int | int
 * TYPE: CTaskComplexEnterCarAsDriverTimed * | CTaskComplexEnterCarAsDriverTimed
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.cpp:3747
   DWARF DIE: f00cda
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void
   CTaskComplexEnterCarAsDriverTimed(CTaskComplexEnterCarAsDriverTimed * this, CVehicle *
   pTargetVehicle, int iTime) */

void __thiscall
CTaskComplexEnterCarAsDriverTimed::CTaskComplexEnterCarAsDriverTimed
          (CTaskComplexEnterCarAsDriverTimed *this,CVehicle *pTargetVehicle,int iTime)

{
  CTaskComplex::CTaskComplex(&this->super_CTaskComplex);
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexEnterCarAsDriverTimed_009360f8;
  this->m_pTargetVehicle = pTargetVehicle;
  this->m_iTime = iTime;
  this->m_iMoveState = 6;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  (this->m_timer).m_bIsActive = '\0';
  (this->m_timer).m_bIsStopped = '\0';
  (this->m_timer).m_iStartTime = 0;
  (this->m_timer).m_iDuration = 0;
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
| 0 | `0x700de4` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x100000ab, 8)` | Direct function call |
| 1 | `0x700de4` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x700dfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000063, 8), (unique, 0x100000b3, 8)` | Store value to memory address |
| 3 | `0x700dfc` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(const, 0x0, 8), (const, 0x9360f8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x700dfc` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x700dfc` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(unique, 0x1000001b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x700dfc` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(unique, 0x10000053, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x700dfc` | **CAST** | `(unique, 0x100000b3, 8)` | `(unique, 0x10000013, 8)` | Type cast without changing bit representation |
| 8 | `0x700e00` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8)` | Store value to memory address |
| 9 | `0x700e00` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x700e04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4010, 4)` | Store value to memory address |
| 11 | `0x700e04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x6, 4)` | Store value to memory address |
| 12 | `0x700e04` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x700e04` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x700e08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000073, 8), (const, 0x0, 1)` | Store value to memory address |
| 15 | `0x700e08` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x700e08` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(unique, 0x1000006b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x700e08` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x700e08` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(unique, 0x1000007b, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x700e08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000083, 8), (const, 0x0, 1)` | Store value to memory address |
| 20 | `0x700e0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000093, 8), (const, 0x0, 4)` | Store value to memory address |
| 21 | `0x700e0c` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x700e0c` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(unique, 0x1000008b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x700e0c` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x700e0c` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(unique, 0x1000009b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x700e0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a3, 8), (const, 0x0, 4)` | Store value to memory address |
| 26 | `0x700e10` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 27 | `0x700e10` | **CBRANCH** | `` | `(ram, 0x700e28, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 28 | `0x700e24` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100000bb, 8), (unique, 0x100000c3, 8)` | Direct function call |
| 29 | `0x700e24` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 30 | `0x700e24` | **CAST** | `(unique, 0x100000bb, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 31 | `0x700e24` | **CAST** | `(unique, 0x100000c3, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 32 | `0x700e34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| iTime | (register, 0x4010, 4) | ? | — | 49 | 49 | 0 |
| this | (register, 0x4000, 8) | ? | — | 140 | 160 | 20 |
| pTargetVehicle | (register, 0x4008, 8) | ? | — | 45 | 162 | 117 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iTime | int | 1 |
| this | CTaskComplexEnterCarAsDriverTimed * | 1 |
| pTargetVehicle | CVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 13

## Decompiler AST

Nodes: 70 | Edges: 69

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x700dc8 | — |
| block_1 | BlockNode | B1 | 0x700e28 | — |
| block_2 | BlockNode | B2 | 0x700e14 | — |
| stmt_0 | StmtNode | call | 0x700de4 | 0 |
| expr_1 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x100000ab, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x700de4 | 1 |
| expr_3 | ExprNode | (unique, 0x100000ab, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x700dfc | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000063, 8), (unique, 0x100000b3, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x700dfc | 3 |
| expr_7 | ExprNode | (unique, 0x10000013, 8) (const, 0x0, 8), (const, 0x9360f8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x700dfc | 4 |
| expr_9 | ExprNode | (unique, 0x1000001b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x700dfc | 5 |
| expr_11 | ExprNode | (unique, 0x10000053, 8) (unique, 0x1000001b, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x700dfc | 6 |
| expr_13 | ExprNode | (unique, 0x10000063, 8) (unique, 0x10000053, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x700dfc | 7 |
| expr_15 | ExprNode | (unique, 0x100000b3, 8) (unique, 0x10000013, 8) | — | — |
| stmt_16 | StmtNode | store | 0x700e00 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x700e00 | 9 |
| expr_19 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_20 | StmtNode | store | 0x700e04 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4010, 4) | — | — |
| stmt_22 | StmtNode | store | 0x700e04 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x6, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x700e04 | 12 |
| expr_25 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x700e04 | 13 |
| expr_27 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_28 | StmtNode | store | 0x700e08 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000073, 8), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x700e08 | 15 |
| expr_31 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x700e08 | 16 |
| expr_33 | ExprNode | (unique, 0x10000073, 8) (unique, 0x1000006b, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x700e08 | 17 |
| expr_35 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x700e08 | 18 |
| expr_37 | ExprNode | (unique, 0x10000083, 8) (unique, 0x1000007b, 8), (const, 0x9, 8) | — | — |
| stmt_38 | StmtNode | store | 0x700e08 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000083, 8), (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | store | 0x700e0c | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000093, 8), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x700e0c | 21 |
| expr_43 | ExprNode | (unique, 0x1000008b, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x700e0c | 22 |
| expr_45 | ExprNode | (unique, 0x10000093, 8) (unique, 0x1000008b, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x700e0c | 23 |
| expr_47 | ExprNode | (unique, 0x1000009b, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x700e0c | 24 |
| expr_49 | ExprNode | (unique, 0x100000a3, 8) (unique, 0x1000009b, 8), (const, 0x4, 8) | — | — |
| stmt_50 | StmtNode | store | 0x700e0c | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a3, 8), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x700e10 | 26 |
| expr_53 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x700e10 | 27 |
| expr_55 | ExprNode | None (ram, 0x700e28, 1), (unique, 0x31600, 1) | — | — |
| stmt_56 | StmtNode | call | 0x700e24 | 28 |
| expr_57 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100000bb, 8), (unique, 0x100000c3, 8) | — | — |
| stmt_58 | StmtNode | return | 0x700e24 | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x700e24 | 30 |
| expr_61 | ExprNode | (unique, 0x100000bb, 8) (register, 0x4008, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x700e24 | 31 |
| expr_63 | ExprNode | (unique, 0x100000c3, 8) (register, 0x4008, 8) | — | — |
| stmt_64 | StmtNode | return | 0x700e34 | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x700de4 | (ram, 0x329ba0, 8)((unique, 0x100000ab, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x100000ab, 8) | inferred |
| 1 | 0x700de4 | (unique, 0x100000ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000ab, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x700dfc | *((unique, 0x10000063, 8)) = (unique, 0x100000b3, 8) |  | (const, 0x1b1, 4), (unique, 0x10000063, 8), (unique, 0x100000b3, 8) | exact |
| 3 | 0x700dfc | (unique, 0x10000013, 8) = ptrsub((const, 0x0, 8), (const, 0x9360f8, 8)) | (unique, 0x10000013, 8) | (const, 0x0, 8), (const, 0x9360f8, 8) | inferred |
| 4 | 0x700dfc | (unique, 0x1000001b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x700dfc | (unique, 0x10000053, 8) = ptrsub((unique, 0x1000001b, 8), (const, 0x0, 8)) | (unique, 0x10000053, 8) | (unique, 0x1000001b, 8), (const, 0x0, 8) | inferred |
| 6 | 0x700dfc | (unique, 0x10000063, 8) = ptrsub((unique, 0x10000053, 8), (const, 0x0, 8)) | (unique, 0x10000063, 8) | (unique, 0x10000053, 8), (const, 0x0, 8) | inferred |
| 7 | 0x700dfc | (unique, 0x100000b3, 8) = cast((unique, 0x10000013, 8)) | (unique, 0x100000b3, 8) | (unique, 0x10000013, 8) | inferred |
| 8 | 0x700e00 | *((register, 0x4008, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | exact |
| 9 | 0x700e00 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 10 | 0x700e04 | *((unique, 0xef00, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4010, 4) | exact |
| 11 | 0x700e04 | *((unique, 0x73e00, 8)) = (const, 0x6, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x6, 4) | exact |
| 12 | 0x700e04 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 13 | 0x700e04 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 14 | 0x700e08 | *((unique, 0x10000073, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000073, 8), (const, 0x0, 1) | exact |
| 15 | 0x700e08 | (unique, 0x1000006b, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000006b, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 16 | 0x700e08 | (unique, 0x10000073, 8) = ptrsub((unique, 0x1000006b, 8), (const, 0x8, 8)) | (unique, 0x10000073, 8) | (unique, 0x1000006b, 8), (const, 0x8, 8) | inferred |
| 17 | 0x700e08 | (unique, 0x1000007b, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000007b, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 18 | 0x700e08 | (unique, 0x10000083, 8) = ptrsub((unique, 0x1000007b, 8), (const, 0x9, 8)) | (unique, 0x10000083, 8) | (unique, 0x1000007b, 8), (const, 0x9, 8) | inferred |
| 19 | 0x700e08 | *((unique, 0x10000083, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000083, 8), (const, 0x0, 1) | exact |
| 20 | 0x700e0c | *((unique, 0x10000093, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000093, 8), (const, 0x0, 4) | exact |
| 21 | 0x700e0c | (unique, 0x1000008b, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000008b, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 22 | 0x700e0c | (unique, 0x10000093, 8) = ptrsub((unique, 0x1000008b, 8), (const, 0x0, 8)) | (unique, 0x10000093, 8) | (unique, 0x1000008b, 8), (const, 0x0, 8) | inferred |
| 23 | 0x700e0c | (unique, 0x1000009b, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000009b, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 24 | 0x700e0c | (unique, 0x100000a3, 8) = ptrsub((unique, 0x1000009b, 8), (const, 0x4, 8)) | (unique, 0x100000a3, 8) | (unique, 0x1000009b, 8), (const, 0x4, 8) | inferred |
| 25 | 0x700e0c | *((unique, 0x100000a3, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000a3, 8), (const, 0x0, 4) | exact |
| 26 | 0x700e10 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 27 | 0x700e10 | if ((unique, 0x31600, 1)) goto (ram, 0x700e28, 1) |  | (ram, 0x700e28, 1), (unique, 0x31600, 1) | inferred |
| 28 | 0x700e24 | (ram, 0x325aa0, 8)((unique, 0x100000bb, 8), (unique, 0x100000c3, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100000bb, 8), (unique, 0x100000c3, 8) | inferred |
| 29 | 0x700e24 | return  |  | (const, 0x0, 8) | inferred |
| 30 | 0x700e24 | (unique, 0x100000bb, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000bb, 8) | (register, 0x4008, 8) | inferred |
| 31 | 0x700e24 | (unique, 0x100000c3, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000c3, 8) | (register, 0x4008, 8) | inferred |
| 32 | 0x700e34 | return  |  | (const, 0x0, 8) | inferred |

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
    BB0["Block 0\n0x700dc8\n0x700e10"]
    BB1["Block 1\n0x700e28\n0x700e34"]
    BB2["Block 2\n0x700e14\n0x700e24"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x700dc8 | 0x700e10 | 0 | 2 |
| 1 | 0x700e28 | 0x700e34 | 1 | 0 |
| 2 | 0x700e14 | 0x700e24 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x700dc8\n0x700e13"]
    BB1["Block 1\n0x700e14\n0x700e27"]
    BB2["Block 2\n0x700e28\n0x700e37"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x700dc8 | 0x700e13 | 19 |
| 1 | 0x700e14 | 0x700e27 | 5 |
| 2 | 0x700e28 | 0x700e37 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iTime | int |
| parameter | this | CTaskComplexEnterCarAsDriverTimed * |
| parameter | pTargetVehicle | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x10000063, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x10000073, 8) |
| global_write | addr: (unique, 0x10000083, 8) |
| global_write | addr: (unique, 0x10000093, 8) |
| global_write | addr: (unique, 0x100000a3, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexEnterCarAsDriverTimed["CTaskComplexEnterCarAsDriverTimed"]
    CTaskComplexEnterCarAsDriverTimed_caller["CTaskComplexEnterCarAsDriverTimed"]
    CTaskComplexEnterCarAsDriverTimed_caller --> CTaskComplexEnterCarAsDriverTimed
    CTaskComplex_callee["CTaskComplex"]
    CTaskComplexEnterCarAsDriverTimed -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CTaskComplexEnterCarAsDriverTimed -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskComplexEnterCarAsDriverTimed` | `CTaskComplexEnterCarAsDriverTimed` | `0x32d0a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x700de4` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x700e24` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947900` | — | — | DATA | No | Yes |
| `0x32d0ac` | CTaskComplexEnterCarAsDriverTimed::CTaskComplexEnterCarAsDriverTimed | CTaskComplexEnterCarAsDriverTimed | COMPUTED_CALL | Yes | Yes |
| `0x880680` | — | — | INDIRECTION | No | Yes |
| `0x8f1418` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexEnterCarAsDriverTimed::CTaskComplexEnterCarAsDriverTimed | CTaskComplexEnterCarAsDriverTimed | WRITE | Yes | Yes |

## Class Context: `CTaskComplexEnterCarAsDriverTimed`

```mermaid
classDiagram
    class CTaskComplexEnterCarAsDriverTimed {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pTargetVehicle
        int m_iTime
        int m_iMoveState
        CTaskTimer m_timer
        CTaskComplexEnterCarAsDriverTimed()
        CTaskComplexEnterCarAsDriverTimed()
        virtual ~CTaskComplexEnterCarAsDriverTimed()
        virtual ~CTaskComplexEnterCarAsDriverTimed()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9360e8`
