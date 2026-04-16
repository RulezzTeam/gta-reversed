# Function: `Clone`

> **Qualified Name:** `CTaskComplexShuffleSeats::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x70c8ec` |
| **Signature** | `CTask * Clone(CTaskComplexShuffleSeats * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexShuffleSeats` |
| **Class** | `CTaskComplexShuffleSeats` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x70c8ec` .. `0x70c94b` |

## Function Metadata

**Comment:**

TaskCar.h:1863
DWARF DIE: f0d35f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexShuffleSeats * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x70c8ec
 * Qualified namespace: CTaskComplexShuffleSeats
 * Class / struct (namespace): CTaskComplexShuffleSeats
 * Signature: CTask * Clone(CTaskComplexShuffleSeats * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CTaskComplexShuffleSeats * | CTaskComplexShuffleSeats
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.h:1863
   DWARF DIE: f0d35f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskComplexShuffleSeats * this) */

CTask * __thiscall CTaskComplexShuffleSeats::Clone(CTaskComplexShuffleSeats *this)

{
  CTaskComplex *this_00;
  CVehicle *this_01;
  
  this_00 = CTask::operator_new(0x48);
  this_01 = this->m_pTargetVehicle;
                    /* Begin: inline void CTaskComplexShuffleSeats(CTaskComplexShuffleSeats * this,
                       CVehicle * pTargetVehicle) */
  CTaskComplex::CTaskComplex(this_00);
  (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexShuffleSeats_009369b8;
  this_00[1].super_CTask._vptr_CTask = (_func_int **)this_01;
  this_00[2].super_CTask.m_pParent = (CTask *)0x0;
  *(undefined1 *)&this_00[2].m_pSubTask = 0;
  if (this_01 != (CVehicle *)0x0) {
    CEntity::RegisterReference((CEntity *)this_01,(CEntity **)(this_00 + 1));
  }
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x70c900` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x48, 8)` | Direct function call |
| 1 | `0x70c904` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x70c904` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x70c90c` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 4 | `0x70c920` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000006c, 8), (unique, 0x10000084, 8)` | Store value to memory address |
| 5 | `0x70c920` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x9369b8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x70c920` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x70c920` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(unique, 0x1000002c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x70c920` | **CAST** | `(unique, 0x10000084, 8)` | `(unique, 0x1000001c, 8)` | Type cast without changing bit representation |
| 9 | `0x70c924` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000074, 8), (unique, 0x1000008c, 8)` | Store value to memory address |
| 10 | `0x70c924` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x70c924` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x70c924` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(unique, 0x1000003c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x70c924` | **CAST** | `(unique, 0x1000008c, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 14 | `0x70c928` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 15 | `0x70c928` | **PTRADD** | `(unique, 0x10000044, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x70c928` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(unique, 0x10000044, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x70c928` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000004c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x70c92c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000094, 8), (const, 0x0, 1)` | Store value to memory address |
| 19 | `0x70c92c` | **PTRADD** | `(unique, 0x1000005c, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x70c92c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000005c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x70c92c` | **CAST** | `(unique, 0x10000094, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 22 | `0x70c930` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 23 | `0x70c930` | **CBRANCH** | `` | `(ram, 0x70c93c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 24 | `0x70c938` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000009c, 8), (unique, 0x100000a4, 8)` | Direct function call |
| 25 | `0x70c938` | **CAST** | `(unique, 0x1000009c, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 26 | `0x70c938` | **CAST** | `(unique, 0x100000a4, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 27 | `0x70c940` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 28 | `0x70c948` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100000ac, 8)` | Return from current function |
| 29 | `0x70c948` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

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
| this | (register, 0x4000, 8) | ? | — | 129 | 129 | 0 |
| this_00 | (register, 0x4000, 8) | ? | — | 22 | 136 | 114 |
| this_01 | (register, 0x40a0, 8) | ? | — | 24 | 144 | 120 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexShuffleSeats * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 12

## Decompiler AST

Nodes: 64 | Edges: 63

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x70c8ec | — |
| block_1 | BlockNode | B1 | 0x70c934 | — |
| block_2 | BlockNode | B2 | 0x70c93c | — |
| stmt_0 | StmtNode | call | 0x70c900 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x48, 8) | — | — |
| stmt_2 | StmtNode | load | 0x70c904 | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x70c904 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | call | 0x70c90c | 3 |
| expr_7 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_8 | StmtNode | store | 0x70c920 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000006c, 8), (unique, 0x10000084, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x70c920 | 5 |
| expr_11 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x9369b8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x70c920 | 6 |
| expr_13 | ExprNode | (unique, 0x1000002c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x70c920 | 7 |
| expr_15 | ExprNode | (unique, 0x1000006c, 8) (unique, 0x1000002c, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x70c920 | 8 |
| expr_17 | ExprNode | (unique, 0x10000084, 8) (unique, 0x1000001c, 8) | — | — |
| stmt_18 | StmtNode | store | 0x70c924 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000074, 8), (unique, 0x1000008c, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x70c924 | 10 |
| expr_21 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x70c924 | 11 |
| expr_23 | ExprNode | (unique, 0x1000003c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x70c924 | 12 |
| expr_25 | ExprNode | (unique, 0x10000074, 8) (unique, 0x1000003c, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x70c924 | 13 |
| expr_27 | ExprNode | (unique, 0x1000008c, 8) (register, 0x40a0, 8) | — | — |
| stmt_28 | StmtNode | store | 0x70c928 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x70c928 | 15 |
| expr_31 | ExprNode | (unique, 0x10000044, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x70c928 | 16 |
| expr_33 | ExprNode | (unique, 0x1000004c, 8) (unique, 0x10000044, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x70c928 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000004c, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | store | 0x70c92c | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000094, 8), (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x70c92c | 19 |
| expr_39 | ExprNode | (unique, 0x1000005c, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x70c92c | 20 |
| expr_41 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000005c, 8), (const, 0x10, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x70c92c | 21 |
| expr_43 | ExprNode | (unique, 0x10000094, 8) (unique, 0xbc00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x70c930 | 22 |
| expr_45 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x70c930 | 23 |
| expr_47 | ExprNode | None (ram, 0x70c93c, 1), (unique, 0x31600, 1) | — | — |
| stmt_48 | StmtNode | call | 0x70c938 | 24 |
| expr_49 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x1000009c, 8), (unique, 0x100000a4, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x70c938 | 25 |
| expr_51 | ExprNode | (unique, 0x1000009c, 8) (register, 0x40a0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x70c938 | 26 |
| expr_53 | ExprNode | (unique, 0x100000a4, 8) (register, 0x4008, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x70c940 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | return | 0x70c948 | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8), (unique, 0x100000ac, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x70c948 | 29 |
| expr_59 | ExprNode | (unique, 0x100000ac, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x70c900 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x48, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x48, 8) | inferred |
| 1 | 0x70c904 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x70c904 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 3 | 0x70c90c | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 4 | 0x70c920 | *((unique, 0x1000006c, 8)) = (unique, 0x10000084, 8) |  | (const, 0x1b1, 4), (unique, 0x1000006c, 8), (unique, 0x10000084, 8) | exact |
| 5 | 0x70c920 | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x9369b8, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x9369b8, 8) | inferred |
| 6 | 0x70c920 | (unique, 0x1000002c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x70c920 | (unique, 0x1000006c, 8) = ptrsub((unique, 0x1000002c, 8), (const, 0x0, 8)) | (unique, 0x1000006c, 8) | (unique, 0x1000002c, 8), (const, 0x0, 8) | inferred |
| 8 | 0x70c920 | (unique, 0x10000084, 8) = cast((unique, 0x1000001c, 8)) | (unique, 0x10000084, 8) | (unique, 0x1000001c, 8) | inferred |
| 9 | 0x70c924 | *((unique, 0x10000074, 8)) = (unique, 0x1000008c, 8) |  | (const, 0x1b1, 4), (unique, 0x10000074, 8), (unique, 0x1000008c, 8) | exact |
| 10 | 0x70c924 | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 11 | 0x70c924 | (unique, 0x1000003c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000003c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 12 | 0x70c924 | (unique, 0x10000074, 8) = ptrsub((unique, 0x1000003c, 8), (const, 0x0, 8)) | (unique, 0x10000074, 8) | (unique, 0x1000003c, 8), (const, 0x0, 8) | inferred |
| 13 | 0x70c924 | (unique, 0x1000008c, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000008c, 8) | (register, 0x40a0, 8) | inferred |
| 14 | 0x70c928 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 15 | 0x70c928 | (unique, 0x10000044, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000044, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 16 | 0x70c928 | (unique, 0x1000004c, 8) = ptrsub((unique, 0x10000044, 8), (const, 0x0, 8)) | (unique, 0x1000004c, 8) | (unique, 0x10000044, 8), (const, 0x0, 8) | inferred |
| 17 | 0x70c928 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000004c, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000004c, 8), (const, 0x8, 8) | inferred |
| 18 | 0x70c92c | *((unique, 0x10000094, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000094, 8), (const, 0x0, 1) | exact |
| 19 | 0x70c92c | (unique, 0x1000005c, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000005c, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 20 | 0x70c92c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000005c, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000005c, 8), (const, 0x10, 8) | inferred |
| 21 | 0x70c92c | (unique, 0x10000094, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000094, 8) | (unique, 0xbc00, 8) | inferred |
| 22 | 0x70c930 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 23 | 0x70c930 | if ((unique, 0x31600, 1)) goto (ram, 0x70c93c, 1) |  | (ram, 0x70c93c, 1), (unique, 0x31600, 1) | inferred |
| 24 | 0x70c938 | (ram, 0x325aa0, 8)((unique, 0x1000009c, 8), (unique, 0x100000a4, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000009c, 8), (unique, 0x100000a4, 8) | inferred |
| 25 | 0x70c938 | (unique, 0x1000009c, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000009c, 8) | (register, 0x40a0, 8) | inferred |
| 26 | 0x70c938 | (unique, 0x100000a4, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000a4, 8) | (register, 0x4008, 8) | inferred |
| 27 | 0x70c940 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 28 | 0x70c948 | return (unique, 0x100000ac, 8) |  | (const, 0x0, 8), (unique, 0x100000ac, 8) | inferred |
| 29 | 0x70c948 | (unique, 0x100000ac, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000ac, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x70c8ec\n0x70c930"]
    BB1["Block 1\n0x70c934\n0x70c938"]
    BB2["Block 2\n0x70c93c\n0x70c948"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x70c8ec | 0x70c930 | 0 | 2 |
| 1 | 0x70c934 | 0x70c938 | 1 | 1 |
| 2 | 0x70c93c | 0x70c948 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x70c8ec\n0x70c933"]
    BB1["Block 1\n0x70c934\n0x70c93b"]
    BB2["Block 2\n0x70c93c\n0x70c94b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x70c8ec | 0x70c933 | 18 |
| 1 | 0x70c934 | 0x70c93b | 2 |
| 2 | 0x70c93c | 0x70c94b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexShuffleSeats * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x1000006c, 8) |
| global_write | addr: (unique, 0x10000074, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000094, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100000ac |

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
| `operator_new` | `CTask` | `0x32c460` | `0x70c900` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x70c90c` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x70c938` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880e18` | — | — | INDIRECTION | No | Yes |
| `0x8f32a8` | — | — | DATA | No | Yes |
| `0x9369c8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexShuffleSeats::Clone | CTaskComplexShuffleSeats | WRITE | Yes | Yes |

## Class Context: `CTaskComplexShuffleSeats`

```mermaid
classDiagram
    class CTaskComplexShuffleSeats {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pTargetVehicle
        int m_iStartDoor
        int m_iDestinationDoor
        CVector m_vTargetDoorPos
        CTaskComplexShuffleSeats()
        CTaskComplexShuffleSeats()
        virtual ~CTaskComplexShuffleSeats()
        virtual ~CTaskComplexShuffleSeats()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9369a8`
