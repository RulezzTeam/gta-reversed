# Function: `CTaskComplexScreamInCarThenLeave`

> **Qualified Name:** `CTaskComplexScreamInCarThenLeave::CTaskComplexScreamInCarThenLeave`

| Property | Value |
| -------- | ----- |
| **Address** | `0x704520` |
| **Signature** | `void CTaskComplexScreamInCarThenLeave(CTaskComplexScreamInCarThenLeave * this, CVehicle * pTargetVehicle, int iTargetDoor)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexScreamInCarThenLeave` |
| **Class** | `CTaskComplexScreamInCarThenLeave` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x704520` .. `0x70458b` |

## Function Metadata

**Comment:**

TaskCar.cpp:6046
DWARF DIE: f058df
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskComplexScreamInCarThenLeave(CTaskComplexScreamInCarThenLeave * this, CVehicle * pTargetVehicle, int iTargetDoor)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x704520
 * Qualified namespace: CTaskComplexScreamInCarThenLeave
 * Class / struct (namespace): CTaskComplexScreamInCarThenLeave
 * Signature: void CTaskComplexScreamInCarThenLeave(CTaskComplexScreamInCarThenLeave * this, CVehicle * pTargetVehicle, int iTargetDoor)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: int | int
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTaskComplexScreamInCarThenLeave * | CTaskComplexScreamInCarThenLeave
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.cpp:6046
   DWARF DIE: f058df
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskComplexScreamInCarThenLeave(CTaskComplexScreamInCarThenLeave
   * this, CVehicle * pTargetVehicle, int iTargetDoor) */

void __thiscall
CTaskComplexScreamInCarThenLeave::CTaskComplexScreamInCarThenLeave
          (CTaskComplexScreamInCarThenLeave *this,CVehicle *pTargetVehicle,int iTargetDoor)

{
  CTaskComplex::CTaskComplex(&this->super_CTaskComplex);
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexScreamInCarThenLeave_009365a8;
  this->m_pTargetVehicle = pTargetVehicle;
  this->m_iTargetDoor = iTargetDoor;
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
| 0 | `0x70453c` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x100000a3, 8)` | Direct function call |
| 1 | `0x70453c` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x704550` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000005b, 8), (unique, 0x100000ab, 8)` | Store value to memory address |
| 3 | `0x704550` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(const, 0x0, 8), (const, 0x9365a8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x704550` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x704550` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(unique, 0x1000001b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x704550` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(unique, 0x1000004b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x704550` | **CAST** | `(unique, 0x100000ab, 8)` | `(unique, 0x10000013, 8)` | Type cast without changing bit representation |
| 8 | `0x704554` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8)` | Store value to memory address |
| 9 | `0x704554` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x704558` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4)` | Store value to memory address |
| 11 | `0x704558` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x70455c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000006b, 8), (const, 0x0, 1)` | Store value to memory address |
| 13 | `0x70455c` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x70455c` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(unique, 0x10000063, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x70455c` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x70455c` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(unique, 0x10000073, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x70455c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000007b, 8), (const, 0x0, 1)` | Store value to memory address |
| 18 | `0x704560` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000008b, 8), (const, 0x0, 4)` | Store value to memory address |
| 19 | `0x704560` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x704560` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(unique, 0x10000083, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x704560` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x704560` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(unique, 0x10000093, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x704560` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000009b, 8), (const, 0x0, 4)` | Store value to memory address |
| 24 | `0x704564` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 25 | `0x704564` | **CBRANCH** | `` | `(ram, 0x70457c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 26 | `0x704578` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100000b3, 8), (unique, 0x100000bb, 8)` | Direct function call |
| 27 | `0x704578` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 28 | `0x704578` | **CAST** | `(unique, 0x100000b3, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 29 | `0x704578` | **CAST** | `(unique, 0x100000bb, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 30 | `0x704588` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| iTargetDoor | (register, 0x4010, 4) | ? | — | 44 | 44 | 0 |
| pTargetVehicle | (register, 0x4008, 8) | ? | — | 42 | 151 | 109 |
| this | (register, 0x4000, 8) | ? | — | 130 | 149 | 19 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iTargetDoor | int | 1 |
| pTargetVehicle | CVehicle * | 1 |
| this | CTaskComplexScreamInCarThenLeave * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 12

## Decompiler AST

Nodes: 66 | Edges: 65

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x704520 | — |
| block_1 | BlockNode | B1 | 0x70457c | — |
| block_2 | BlockNode | B2 | 0x704568 | — |
| stmt_0 | StmtNode | call | 0x70453c | 0 |
| expr_1 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x100000a3, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x70453c | 1 |
| expr_3 | ExprNode | (unique, 0x100000a3, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x704550 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000005b, 8), (unique, 0x100000ab, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x704550 | 3 |
| expr_7 | ExprNode | (unique, 0x10000013, 8) (const, 0x0, 8), (const, 0x9365a8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x704550 | 4 |
| expr_9 | ExprNode | (unique, 0x1000001b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x704550 | 5 |
| expr_11 | ExprNode | (unique, 0x1000004b, 8) (unique, 0x1000001b, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x704550 | 6 |
| expr_13 | ExprNode | (unique, 0x1000005b, 8) (unique, 0x1000004b, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x704550 | 7 |
| expr_15 | ExprNode | (unique, 0x100000ab, 8) (unique, 0x10000013, 8) | — | — |
| stmt_16 | StmtNode | store | 0x704554 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x704554 | 9 |
| expr_19 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_20 | StmtNode | store | 0x704558 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x704558 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_24 | StmtNode | store | 0x70455c | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000006b, 8), (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x70455c | 13 |
| expr_27 | ExprNode | (unique, 0x10000063, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x70455c | 14 |
| expr_29 | ExprNode | (unique, 0x1000006b, 8) (unique, 0x10000063, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x70455c | 15 |
| expr_31 | ExprNode | (unique, 0x10000073, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x70455c | 16 |
| expr_33 | ExprNode | (unique, 0x1000007b, 8) (unique, 0x10000073, 8), (const, 0x9, 8) | — | — |
| stmt_34 | StmtNode | store | 0x70455c | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000007b, 8), (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | store | 0x704560 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000008b, 8), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x704560 | 19 |
| expr_39 | ExprNode | (unique, 0x10000083, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x704560 | 20 |
| expr_41 | ExprNode | (unique, 0x1000008b, 8) (unique, 0x10000083, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x704560 | 21 |
| expr_43 | ExprNode | (unique, 0x10000093, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x704560 | 22 |
| expr_45 | ExprNode | (unique, 0x1000009b, 8) (unique, 0x10000093, 8), (const, 0x4, 8) | — | — |
| stmt_46 | StmtNode | store | 0x704560 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000009b, 8), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x704564 | 24 |
| expr_49 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x704564 | 25 |
| expr_51 | ExprNode | None (ram, 0x70457c, 1), (unique, 0x31600, 1) | — | — |
| stmt_52 | StmtNode | call | 0x704578 | 26 |
| expr_53 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100000b3, 8), (unique, 0x100000bb, 8) | — | — |
| stmt_54 | StmtNode | return | 0x704578 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x704578 | 28 |
| expr_57 | ExprNode | (unique, 0x100000b3, 8) (register, 0x4008, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x704578 | 29 |
| expr_59 | ExprNode | (unique, 0x100000bb, 8) (register, 0x4008, 8) | — | — |
| stmt_60 | StmtNode | return | 0x704588 | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x70453c | (ram, 0x329ba0, 8)((unique, 0x100000a3, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x100000a3, 8) | inferred |
| 1 | 0x70453c | (unique, 0x100000a3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000a3, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x704550 | *((unique, 0x1000005b, 8)) = (unique, 0x100000ab, 8) |  | (const, 0x1b1, 4), (unique, 0x1000005b, 8), (unique, 0x100000ab, 8) | exact |
| 3 | 0x704550 | (unique, 0x10000013, 8) = ptrsub((const, 0x0, 8), (const, 0x9365a8, 8)) | (unique, 0x10000013, 8) | (const, 0x0, 8), (const, 0x9365a8, 8) | inferred |
| 4 | 0x704550 | (unique, 0x1000001b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x704550 | (unique, 0x1000004b, 8) = ptrsub((unique, 0x1000001b, 8), (const, 0x0, 8)) | (unique, 0x1000004b, 8) | (unique, 0x1000001b, 8), (const, 0x0, 8) | inferred |
| 6 | 0x704550 | (unique, 0x1000005b, 8) = ptrsub((unique, 0x1000004b, 8), (const, 0x0, 8)) | (unique, 0x1000005b, 8) | (unique, 0x1000004b, 8), (const, 0x0, 8) | inferred |
| 7 | 0x704550 | (unique, 0x100000ab, 8) = cast((unique, 0x10000013, 8)) | (unique, 0x100000ab, 8) | (unique, 0x10000013, 8) | inferred |
| 8 | 0x704554 | *((register, 0x4008, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | exact |
| 9 | 0x704554 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 10 | 0x704558 | *((unique, 0xc000, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4) | exact |
| 11 | 0x704558 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 12 | 0x70455c | *((unique, 0x1000006b, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000006b, 8), (const, 0x0, 1) | exact |
| 13 | 0x70455c | (unique, 0x10000063, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x10000063, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 14 | 0x70455c | (unique, 0x1000006b, 8) = ptrsub((unique, 0x10000063, 8), (const, 0x8, 8)) | (unique, 0x1000006b, 8) | (unique, 0x10000063, 8), (const, 0x8, 8) | inferred |
| 15 | 0x70455c | (unique, 0x10000073, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x10000073, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 16 | 0x70455c | (unique, 0x1000007b, 8) = ptrsub((unique, 0x10000073, 8), (const, 0x9, 8)) | (unique, 0x1000007b, 8) | (unique, 0x10000073, 8), (const, 0x9, 8) | inferred |
| 17 | 0x70455c | *((unique, 0x1000007b, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000007b, 8), (const, 0x0, 1) | exact |
| 18 | 0x704560 | *((unique, 0x1000008b, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000008b, 8), (const, 0x0, 4) | exact |
| 19 | 0x704560 | (unique, 0x10000083, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x10000083, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 20 | 0x704560 | (unique, 0x1000008b, 8) = ptrsub((unique, 0x10000083, 8), (const, 0x0, 8)) | (unique, 0x1000008b, 8) | (unique, 0x10000083, 8), (const, 0x0, 8) | inferred |
| 21 | 0x704560 | (unique, 0x10000093, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x10000093, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 22 | 0x704560 | (unique, 0x1000009b, 8) = ptrsub((unique, 0x10000093, 8), (const, 0x4, 8)) | (unique, 0x1000009b, 8) | (unique, 0x10000093, 8), (const, 0x4, 8) | inferred |
| 23 | 0x704560 | *((unique, 0x1000009b, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000009b, 8), (const, 0x0, 4) | exact |
| 24 | 0x704564 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 25 | 0x704564 | if ((unique, 0x31600, 1)) goto (ram, 0x70457c, 1) |  | (ram, 0x70457c, 1), (unique, 0x31600, 1) | inferred |
| 26 | 0x704578 | (ram, 0x325aa0, 8)((unique, 0x100000b3, 8), (unique, 0x100000bb, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100000b3, 8), (unique, 0x100000bb, 8) | inferred |
| 27 | 0x704578 | return  |  | (const, 0x0, 8) | inferred |
| 28 | 0x704578 | (unique, 0x100000b3, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000b3, 8) | (register, 0x4008, 8) | inferred |
| 29 | 0x704578 | (unique, 0x100000bb, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000bb, 8) | (register, 0x4008, 8) | inferred |
| 30 | 0x704588 | return  |  | (const, 0x0, 8) | inferred |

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
    BB0["Block 0\n0x704520\n0x704564"]
    BB1["Block 1\n0x70457c\n0x704588"]
    BB2["Block 2\n0x704568\n0x704578"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x704520 | 0x704564 | 0 | 2 |
| 1 | 0x70457c | 0x704588 | 1 | 0 |
| 2 | 0x704568 | 0x704578 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x704520\n0x704567"]
    BB1["Block 1\n0x704568\n0x70457b"]
    BB2["Block 2\n0x70457c\n0x70458b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x704520 | 0x704567 | 18 |
| 1 | 0x704568 | 0x70457b | 5 |
| 2 | 0x70457c | 0x70458b | 4 |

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
| parameter | pTargetVehicle | CVehicle * |
| parameter | this | CTaskComplexScreamInCarThenLeave * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x1000005b, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000006b, 8) |
| global_write | addr: (unique, 0x1000007b, 8) |
| global_write | addr: (unique, 0x1000008b, 8) |
| global_write | addr: (unique, 0x1000009b, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexScreamInCarThenLeave["CTaskComplexScreamInCarThenLeave"]
    CTaskComplexScreamInCarThenLeave_caller["CTaskComplexScreamInCarThenLeave"]
    CTaskComplexScreamInCarThenLeave_caller --> CTaskComplexScreamInCarThenLeave
    CTaskComplex_callee["CTaskComplex"]
    CTaskComplexScreamInCarThenLeave -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CTaskComplexScreamInCarThenLeave -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskComplexScreamInCarThenLeave` | `CTaskComplexScreamInCarThenLeave` | `0x3256a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x70453c` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x704578` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943c00` | — | — | DATA | No | Yes |
| `0x3256ac` | CTaskComplexScreamInCarThenLeave::CTaskComplexScreamInCarThenLeave | CTaskComplexScreamInCarThenLeave | COMPUTED_CALL | Yes | Yes |
| `0x880910` | — | — | INDIRECTION | No | Yes |
| `0x8f1e58` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexScreamInCarThenLeave::CTaskComplexScreamInCarThenLeave | CTaskComplexScreamInCarThenLeave | WRITE | Yes | Yes |

## Class Context: `CTaskComplexScreamInCarThenLeave`

```mermaid
classDiagram
    class CTaskComplexScreamInCarThenLeave {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pTargetVehicle
        int m_iTargetDoor
        CTaskTimer m_timer
        CTaskComplexScreamInCarThenLeave()
        CreateTask()
        CreateTask()
        CTaskComplexScreamInCarThenLeave()
        virtual ~CTaskComplexScreamInCarThenLeave()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936598`
