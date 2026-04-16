# Function: `Clone`

> **Qualified Name:** `CTaskComplexLeaveBoat::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x70b23c` |
| **Signature** | `CTask * Clone(CTaskComplexLeaveBoat * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexLeaveBoat` |
| **Class** | `CTaskComplexLeaveBoat` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x70b23c` .. `0x70b2a3` |

## Function Metadata

**Comment:**

TaskCar.h:966
DWARF DIE: f0bf3e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexLeaveBoat * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x70b23c
 * Qualified namespace: CTaskComplexLeaveBoat
 * Class / struct (namespace): CTaskComplexLeaveBoat
 * Signature: CTask * Clone(CTaskComplexLeaveBoat * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CTaskComplexLeaveBoat * | CTaskComplexLeaveBoat
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: int | int
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.h:966
   DWARF DIE: f0bf3e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskComplexLeaveBoat * this) */

CTask * __thiscall CTaskComplexLeaveBoat::Clone(CTaskComplexLeaveBoat *this)

{
  int iVar1;
  CTaskComplex *this_00;
  CVehicle *this_01;
  
  this_00 = CTask::operator_new(0x28);
  this_01 = this->m_pTargetVehicle;
  iVar1 = this->m_iDelayTime;
                    /* Begin: inline void CTaskComplexLeaveBoat(CTaskComplexLeaveBoat * this,
                       CVehicle * pTargetVehicle, int iDelayTime) */
  CTaskComplex::CTaskComplex(this_00);
  (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexLeaveBoat_00936440;
  this_00[1].super_CTask._vptr_CTask = (_func_int **)this_01;
  *(int *)&this_00[1].super_CTask.m_pParent = iVar1;
  if (this_01 != (CVehicle *)0x0) {
    CEntity::RegisterReference((CEntity *)this_01,(CEntity **)(this_00 + 1));
  }
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x70b254` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 1 | `0x70b258` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x70b258` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x70b25c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x70b25c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x70b264` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 6 | `0x70b278` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000064, 8), (unique, 0x1000007c, 8)` | Store value to memory address |
| 7 | `0x70b278` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x936440, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x70b278` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x70b278` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(unique, 0x10000034, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x70b278` | **CAST** | `(unique, 0x1000007c, 8)` | `(unique, 0x1000001c, 8)` | Type cast without changing bit representation |
| 11 | `0x70b27c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000006c, 8), (unique, 0x10000084, 8)` | Store value to memory address |
| 12 | `0x70b27c` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x70b27c` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x70b27c` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(unique, 0x10000044, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x70b27c` | **CAST** | `(unique, 0x10000084, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 16 | `0x70b280` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000008c, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 17 | `0x70b280` | **PTRADD** | `(unique, 0x1000004c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x70b280` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(unique, 0x1000004c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x70b280` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000054, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x70b280` | **CAST** | `(unique, 0x1000008c, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 21 | `0x70b284` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 22 | `0x70b284` | **CBRANCH** | `` | `(ram, 0x70b290, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 23 | `0x70b28c` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000094, 8), (unique, 0x1000009c, 8)` | Direct function call |
| 24 | `0x70b28c` | **CAST** | `(unique, 0x10000094, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 25 | `0x70b28c` | **CAST** | `(unique, 0x1000009c, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 26 | `0x70b290` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 27 | `0x70b2a0` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100000a4, 8)` | Return from current function |
| 28 | `0x70b2a0` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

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
| this | (register, 0x4000, 8) | ? | — | 137 | 138 | 1 |
| this_00 | (register, 0x4000, 8) | ? | — | 25 | 142 | 117 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 29 | 51 | 22 |
| this_01 | (register, 0x40a0, 8) | ? | — | 27 | 151 | 124 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexLeaveBoat * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 14

## Decompiler AST

Nodes: 62 | Edges: 61

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x70b23c | — |
| block_1 | BlockNode | B1 | 0x70b288 | — |
| block_2 | BlockNode | B2 | 0x70b290 | — |
| stmt_0 | StmtNode | call | 0x70b254 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_2 | StmtNode | load | 0x70b258 | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x70b258 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | load | 0x70b25c | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x70b25c | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_10 | StmtNode | call | 0x70b264 | 5 |
| expr_11 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | store | 0x70b278 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000064, 8), (unique, 0x1000007c, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x70b278 | 7 |
| expr_15 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x936440, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x70b278 | 8 |
| expr_17 | ExprNode | (unique, 0x10000034, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x70b278 | 9 |
| expr_19 | ExprNode | (unique, 0x10000064, 8) (unique, 0x10000034, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x70b278 | 10 |
| expr_21 | ExprNode | (unique, 0x1000007c, 8) (unique, 0x1000001c, 8) | — | — |
| stmt_22 | StmtNode | store | 0x70b27c | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000006c, 8), (unique, 0x10000084, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x70b27c | 12 |
| expr_25 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x70b27c | 13 |
| expr_27 | ExprNode | (unique, 0x10000044, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x70b27c | 14 |
| expr_29 | ExprNode | (unique, 0x1000006c, 8) (unique, 0x10000044, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x70b27c | 15 |
| expr_31 | ExprNode | (unique, 0x10000084, 8) (register, 0x40a0, 8) | — | — |
| stmt_32 | StmtNode | store | 0x70b280 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000008c, 8), (unique, 0x48f00, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x70b280 | 17 |
| expr_35 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x70b280 | 18 |
| expr_37 | ExprNode | (unique, 0x10000054, 8) (unique, 0x1000004c, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x70b280 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000054, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x70b280 | 20 |
| expr_41 | ExprNode | (unique, 0x1000008c, 8) (unique, 0xc000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x70b284 | 21 |
| expr_43 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x70b284 | 22 |
| expr_45 | ExprNode | None (ram, 0x70b290, 1), (unique, 0x31600, 1) | — | — |
| stmt_46 | StmtNode | call | 0x70b28c | 23 |
| expr_47 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000094, 8), (unique, 0x1000009c, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x70b28c | 24 |
| expr_49 | ExprNode | (unique, 0x10000094, 8) (register, 0x40a0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x70b28c | 25 |
| expr_51 | ExprNode | (unique, 0x1000009c, 8) (register, 0x4008, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x70b290 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | return | 0x70b2a0 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8), (unique, 0x100000a4, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x70b2a0 | 28 |
| expr_57 | ExprNode | (unique, 0x100000a4, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x70b254 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 1 | 0x70b258 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x70b258 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 3 | 0x70b25c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x70b25c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 5 | 0x70b264 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 6 | 0x70b278 | *((unique, 0x10000064, 8)) = (unique, 0x1000007c, 8) |  | (const, 0x1b1, 4), (unique, 0x10000064, 8), (unique, 0x1000007c, 8) | exact |
| 7 | 0x70b278 | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x936440, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x936440, 8) | inferred |
| 8 | 0x70b278 | (unique, 0x10000034, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000034, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x70b278 | (unique, 0x10000064, 8) = ptrsub((unique, 0x10000034, 8), (const, 0x0, 8)) | (unique, 0x10000064, 8) | (unique, 0x10000034, 8), (const, 0x0, 8) | inferred |
| 10 | 0x70b278 | (unique, 0x1000007c, 8) = cast((unique, 0x1000001c, 8)) | (unique, 0x1000007c, 8) | (unique, 0x1000001c, 8) | inferred |
| 11 | 0x70b27c | *((unique, 0x1000006c, 8)) = (unique, 0x10000084, 8) |  | (const, 0x1b1, 4), (unique, 0x1000006c, 8), (unique, 0x10000084, 8) | exact |
| 12 | 0x70b27c | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 13 | 0x70b27c | (unique, 0x10000044, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000044, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 14 | 0x70b27c | (unique, 0x1000006c, 8) = ptrsub((unique, 0x10000044, 8), (const, 0x0, 8)) | (unique, 0x1000006c, 8) | (unique, 0x10000044, 8), (const, 0x0, 8) | inferred |
| 15 | 0x70b27c | (unique, 0x10000084, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000084, 8) | (register, 0x40a0, 8) | inferred |
| 16 | 0x70b280 | *((unique, 0x1000008c, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000008c, 8), (unique, 0x48f00, 4) | exact |
| 17 | 0x70b280 | (unique, 0x1000004c, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000004c, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 18 | 0x70b280 | (unique, 0x10000054, 8) = ptrsub((unique, 0x1000004c, 8), (const, 0x0, 8)) | (unique, 0x10000054, 8) | (unique, 0x1000004c, 8), (const, 0x0, 8) | inferred |
| 19 | 0x70b280 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000054, 8), (const, 0x8, 8) | inferred |
| 20 | 0x70b280 | (unique, 0x1000008c, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000008c, 8) | (unique, 0xc000, 8) | inferred |
| 21 | 0x70b284 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 22 | 0x70b284 | if ((unique, 0x31600, 1)) goto (ram, 0x70b290, 1) |  | (ram, 0x70b290, 1), (unique, 0x31600, 1) | inferred |
| 23 | 0x70b28c | (ram, 0x325aa0, 8)((unique, 0x10000094, 8), (unique, 0x1000009c, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000094, 8), (unique, 0x1000009c, 8) | inferred |
| 24 | 0x70b28c | (unique, 0x10000094, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000094, 8) | (register, 0x40a0, 8) | inferred |
| 25 | 0x70b28c | (unique, 0x1000009c, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000009c, 8) | (register, 0x4008, 8) | inferred |
| 26 | 0x70b290 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 27 | 0x70b2a0 | return (unique, 0x100000a4, 8) |  | (const, 0x0, 8), (unique, 0x100000a4, 8) | inferred |
| 28 | 0x70b2a0 | (unique, 0x100000a4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000a4, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x70b23c\n0x70b284"]
    BB1["Block 1\n0x70b288\n0x70b28c"]
    BB2["Block 2\n0x70b290\n0x70b2a0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x70b23c | 0x70b284 | 0 | 2 |
| 1 | 0x70b288 | 0x70b28c | 1 | 1 |
| 2 | 0x70b290 | 0x70b2a0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x70b23c\n0x70b287"]
    BB1["Block 1\n0x70b288\n0x70b28f"]
    BB2["Block 2\n0x70b290\n0x70b2a3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x70b23c | 0x70b287 | 19 |
| 1 | 0x70b288 | 0x70b28f | 2 |
| 2 | 0x70b290 | 0x70b2a3 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexLeaveBoat * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x10000064, 8) |
| global_write | addr: (unique, 0x1000006c, 8) |
| global_write | addr: (unique, 0x1000008c, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100000a4 |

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
| `operator_new` | `CTask` | `0x32c460` | `0x70b254` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x70b264` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x70b28c` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880d10` | — | — | INDIRECTION | No | Yes |
| `0x8f2e50` | — | — | DATA | No | Yes |
| `0x936450` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexLeaveBoat::Clone | CTaskComplexLeaveBoat | WRITE | Yes | Yes |

## Class Context: `CTaskComplexLeaveBoat`

```mermaid
classDiagram
    class CTaskComplexLeaveBoat {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pTargetVehicle
        int m_iDelayTime
        CTaskComplexLeaveBoat()
        CreateTask()
        CreateTask()
        CTaskComplexLeaveBoat()
        virtual ~CTaskComplexLeaveBoat()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936430`
