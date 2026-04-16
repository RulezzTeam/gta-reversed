# Function: `Clone`

> **Qualified Name:** `CTaskComplexStealCar::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x70aeb0` |
| **Signature** | `CTask * Clone(CTaskComplexStealCar * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexStealCar` |
| **Class** | `CTaskComplexStealCar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x70aeb0` .. `0x70af13` |

## Function Metadata

**Comment:**

TaskCar.h:795
DWARF DIE: f0bc5d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexStealCar * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x70aeb0
 * Qualified namespace: CTaskComplexStealCar
 * Class / struct (namespace): CTaskComplexStealCar
 * Signature: CTask * Clone(CTaskComplexStealCar * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CTaskComplexStealCar * | CTaskComplexStealCar
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.h:795
   DWARF DIE: f0bc5d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskComplexStealCar * this) */

CTask * __thiscall CTaskComplexStealCar::Clone(CTaskComplexStealCar *this)

{
  CTaskComplex *this_00;
  CVehicle *this_01;
  
  this_00 = CTask::operator_new(0x38);
  this_01 = this->m_pTargetVehicle;
                    /* Begin: inline void CTaskComplexStealCar(CTaskComplexStealCar * this, CVehicle
                       * pTargetVehicle) */
  CTaskComplex::CTaskComplex(this_00);
  (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexStealCar_00936350;
  this_00[1].super_CTask._vptr_CTask = (_func_int **)this_01;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  *(undefined2 *)&this_00[1].m_pSubTask = 0;
  this_00[1].super_CTask.m_pParent = (CTask *)0x0;
  this_00[2].super_CTask._vptr_CTask = (_func_int **)0x0;
  if (this_01 != (CVehicle *)0x0) {
    CEntity::RegisterReference((CEntity *)this_01,(CEntity **)(this_00 + 1));
  }
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x70aec4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 1 | `0x70aec8` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x70aec8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x70aed0` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 4 | `0x70aee4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000007c, 8), (unique, 0x1000009c, 8)` | Store value to memory address |
| 5 | `0x70aee4` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x936350, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x70aee4` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x70aee4` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(unique, 0x1000002c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x70aee4` | **CAST** | `(unique, 0x1000009c, 8)` | `(unique, 0x1000001c, 8)` | Type cast without changing bit representation |
| 9 | `0x70aee8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000084, 8), (unique, 0x100000a4, 8)` | Store value to memory address |
| 10 | `0x70aee8` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x70aee8` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x70aee8` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(unique, 0x1000003c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x70aee8` | **CAST** | `(unique, 0x100000a4, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 14 | `0x70aeec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ac, 8), (const, 0x0, 2)` | Store value to memory address |
| 15 | `0x70aeec` | **PTRADD** | `(unique, 0x10000044, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x70aeec` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000044, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x70aeec` | **CAST** | `(unique, 0x100000ac, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 18 | `0x70aef0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 19 | `0x70aef0` | **PTRADD** | `(unique, 0x10000054, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x70aef0` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(unique, 0x10000054, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x70aef0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000005c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x70aef4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000094, 8), (const, 0x0, 8)` | Store value to memory address |
| 23 | `0x70aef4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x70aef4` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x70aef4` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(unique, 0x10000074, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x70aef8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 27 | `0x70aef8` | **CBRANCH** | `` | `(ram, 0x70af04, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 28 | `0x70af00` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100000b4, 8), (unique, 0x100000bc, 8)` | Direct function call |
| 29 | `0x70af00` | **CAST** | `(unique, 0x100000b4, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 30 | `0x70af00` | **CAST** | `(unique, 0x100000bc, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 31 | `0x70af08` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 32 | `0x70af10` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100000c4, 8)` | Return from current function |
| 33 | `0x70af10` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 134 | 134 | 0 |
| this_00 | (register, 0x4000, 8) | ? | — | 24 | 143 | 119 |
| this_01 | (register, 0x40a0, 8) | ? | — | 26 | 152 | 126 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexStealCar * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 13

## Decompiler AST

Nodes: 72 | Edges: 71

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x70aeb0 | — |
| block_1 | BlockNode | B1 | 0x70aefc | — |
| block_2 | BlockNode | B2 | 0x70af04 | — |
| stmt_0 | StmtNode | call | 0x70aec4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_2 | StmtNode | load | 0x70aec8 | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x70aec8 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | call | 0x70aed0 | 3 |
| expr_7 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_8 | StmtNode | store | 0x70aee4 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000007c, 8), (unique, 0x1000009c, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x70aee4 | 5 |
| expr_11 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x936350, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x70aee4 | 6 |
| expr_13 | ExprNode | (unique, 0x1000002c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x70aee4 | 7 |
| expr_15 | ExprNode | (unique, 0x1000007c, 8) (unique, 0x1000002c, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x70aee4 | 8 |
| expr_17 | ExprNode | (unique, 0x1000009c, 8) (unique, 0x1000001c, 8) | — | — |
| stmt_18 | StmtNode | store | 0x70aee8 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000084, 8), (unique, 0x100000a4, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x70aee8 | 10 |
| expr_21 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x70aee8 | 11 |
| expr_23 | ExprNode | (unique, 0x1000003c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x70aee8 | 12 |
| expr_25 | ExprNode | (unique, 0x10000084, 8) (unique, 0x1000003c, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x70aee8 | 13 |
| expr_27 | ExprNode | (unique, 0x100000a4, 8) (register, 0x40a0, 8) | — | — |
| stmt_28 | StmtNode | store | 0x70aeec | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ac, 8), (const, 0x0, 2) | — | — |
| stmt_30 | StmtNode | assignment | 0x70aeec | 15 |
| expr_31 | ExprNode | (unique, 0x10000044, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x70aeec | 16 |
| expr_33 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000044, 8), (const, 0x10, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x70aeec | 17 |
| expr_35 | ExprNode | (unique, 0x100000ac, 8) (unique, 0xbe00, 8) | — | — |
| stmt_36 | StmtNode | store | 0x70aef0 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x70aef0 | 19 |
| expr_39 | ExprNode | (unique, 0x10000054, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x70aef0 | 20 |
| expr_41 | ExprNode | (unique, 0x1000005c, 8) (unique, 0x10000054, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x70aef0 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000005c, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | store | 0x70aef4 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000094, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x70aef4 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x70aef4 | 24 |
| expr_49 | ExprNode | (unique, 0x10000074, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x70aef4 | 25 |
| expr_51 | ExprNode | (unique, 0x10000094, 8) (unique, 0x10000074, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x70aef8 | 26 |
| expr_53 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x70aef8 | 27 |
| expr_55 | ExprNode | None (ram, 0x70af04, 1), (unique, 0x31600, 1) | — | — |
| stmt_56 | StmtNode | call | 0x70af00 | 28 |
| expr_57 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100000b4, 8), (unique, 0x100000bc, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x70af00 | 29 |
| expr_59 | ExprNode | (unique, 0x100000b4, 8) (register, 0x40a0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x70af00 | 30 |
| expr_61 | ExprNode | (unique, 0x100000bc, 8) (register, 0x4008, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x70af08 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_64 | StmtNode | return | 0x70af10 | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8), (unique, 0x100000c4, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x70af10 | 33 |
| expr_67 | ExprNode | (unique, 0x100000c4, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x70aec4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 1 | 0x70aec8 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x70aec8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 3 | 0x70aed0 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 4 | 0x70aee4 | *((unique, 0x1000007c, 8)) = (unique, 0x1000009c, 8) |  | (const, 0x1b1, 4), (unique, 0x1000007c, 8), (unique, 0x1000009c, 8) | exact |
| 5 | 0x70aee4 | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x936350, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x936350, 8) | inferred |
| 6 | 0x70aee4 | (unique, 0x1000002c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x70aee4 | (unique, 0x1000007c, 8) = ptrsub((unique, 0x1000002c, 8), (const, 0x0, 8)) | (unique, 0x1000007c, 8) | (unique, 0x1000002c, 8), (const, 0x0, 8) | inferred |
| 8 | 0x70aee4 | (unique, 0x1000009c, 8) = cast((unique, 0x1000001c, 8)) | (unique, 0x1000009c, 8) | (unique, 0x1000001c, 8) | inferred |
| 9 | 0x70aee8 | *((unique, 0x10000084, 8)) = (unique, 0x100000a4, 8) |  | (const, 0x1b1, 4), (unique, 0x10000084, 8), (unique, 0x100000a4, 8) | exact |
| 10 | 0x70aee8 | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 11 | 0x70aee8 | (unique, 0x1000003c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000003c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 12 | 0x70aee8 | (unique, 0x10000084, 8) = ptrsub((unique, 0x1000003c, 8), (const, 0x0, 8)) | (unique, 0x10000084, 8) | (unique, 0x1000003c, 8), (const, 0x0, 8) | inferred |
| 13 | 0x70aee8 | (unique, 0x100000a4, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100000a4, 8) | (register, 0x40a0, 8) | inferred |
| 14 | 0x70aeec | *((unique, 0x100000ac, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100000ac, 8), (const, 0x0, 2) | exact |
| 15 | 0x70aeec | (unique, 0x10000044, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000044, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 16 | 0x70aeec | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000044, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000044, 8), (const, 0x10, 8) | inferred |
| 17 | 0x70aeec | (unique, 0x100000ac, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100000ac, 8) | (unique, 0xbe00, 8) | inferred |
| 18 | 0x70aef0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 19 | 0x70aef0 | (unique, 0x10000054, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000054, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 20 | 0x70aef0 | (unique, 0x1000005c, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x0, 8)) | (unique, 0x1000005c, 8) | (unique, 0x10000054, 8), (const, 0x0, 8) | inferred |
| 21 | 0x70aef0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000005c, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000005c, 8), (const, 0x8, 8) | inferred |
| 22 | 0x70aef4 | *((unique, 0x10000094, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000094, 8), (const, 0x0, 8) | exact |
| 23 | 0x70aef4 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 24 | 0x70aef4 | (unique, 0x10000074, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000074, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 25 | 0x70aef4 | (unique, 0x10000094, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x0, 8)) | (unique, 0x10000094, 8) | (unique, 0x10000074, 8), (const, 0x0, 8) | inferred |
| 26 | 0x70aef8 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 27 | 0x70aef8 | if ((unique, 0x31600, 1)) goto (ram, 0x70af04, 1) |  | (ram, 0x70af04, 1), (unique, 0x31600, 1) | inferred |
| 28 | 0x70af00 | (ram, 0x325aa0, 8)((unique, 0x100000b4, 8), (unique, 0x100000bc, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100000b4, 8), (unique, 0x100000bc, 8) | inferred |
| 29 | 0x70af00 | (unique, 0x100000b4, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100000b4, 8) | (register, 0x40a0, 8) | inferred |
| 30 | 0x70af00 | (unique, 0x100000bc, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000bc, 8) | (register, 0x4008, 8) | inferred |
| 31 | 0x70af08 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 32 | 0x70af10 | return (unique, 0x100000c4, 8) |  | (const, 0x0, 8), (unique, 0x100000c4, 8) | inferred |
| 33 | 0x70af10 | (unique, 0x100000c4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000c4, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x70aeb0\n0x70aef8"]
    BB1["Block 1\n0x70aefc\n0x70af00"]
    BB2["Block 2\n0x70af04\n0x70af10"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x70aeb0 | 0x70aef8 | 0 | 2 |
| 1 | 0x70aefc | 0x70af00 | 1 | 1 |
| 2 | 0x70af04 | 0x70af10 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x70aeb0\n0x70aefb"]
    BB1["Block 1\n0x70aefc\n0x70af03"]
    BB2["Block 2\n0x70af04\n0x70af13"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x70aeb0 | 0x70aefb | 19 |
| 1 | 0x70aefc | 0x70af03 | 2 |
| 2 | 0x70af04 | 0x70af13 | 4 |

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

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x1000007c, 8) |
| global_write | addr: (unique, 0x10000084, 8) |
| global_write | addr: (unique, 0x100000ac, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000094, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100000c4 |

## Call Graph

```mermaid
flowchart LR
    Clone["Clone"]
    operator_new_callee["operator_new"]
    Clone -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    Clone -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    Clone -->|"call"| RegisterReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x70aec4` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x70aed0` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x70af00` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880ce0` | — | — | INDIRECTION | No | Yes |
| `0x8f2d88` | — | — | DATA | No | Yes |
| `0x936360` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexStealCar::Clone | CTaskComplexStealCar | WRITE | Yes | Yes |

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
