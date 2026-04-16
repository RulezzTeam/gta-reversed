# Function: `Clone`

> **Qualified Name:** `CTaskComplexEnterCarAsDriverTimed::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x70a694` |
| **Signature** | `CTask * Clone(CTaskComplexEnterCarAsDriverTimed * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexEnterCarAsDriverTimed` |
| **Class** | `CTaskComplexEnterCarAsDriverTimed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 31 |
| **Body Range** | `0x70a694` .. `0x70a70f` |

## Function Metadata

**Comment:**

TaskCar.h:498
DWARF DIE: f0b50a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexEnterCarAsDriverTimed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x70a694
 * Qualified namespace: CTaskComplexEnterCarAsDriverTimed
 * Class / struct (namespace): CTaskComplexEnterCarAsDriverTimed
 * Signature: CTask * Clone(CTaskComplexEnterCarAsDriverTimed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTaskComplexEnterCarAsDriverTimed * | CTaskComplexEnterCarAsDriverTimed
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.h:498
   DWARF DIE: f0b50a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskComplexEnterCarAsDriverTimed * this) */

CTask * __thiscall CTaskComplexEnterCarAsDriverTimed::Clone(CTaskComplexEnterCarAsDriverTimed *this)

{
  int iVar1;
  CTaskComplex *this_00;
  CVehicle *this_01;
  
                    /* Unresolved local var: CTaskComplexEnterCarAsDriverTimed * p@[???] */
  this_00 = CTask::operator_new(0x38);
  this_01 = this->m_pTargetVehicle;
  iVar1 = this->m_iTime;
                    /* Begin: inline void
                       CTaskComplexEnterCarAsDriverTimed(CTaskComplexEnterCarAsDriverTimed * this,
                       CVehicle * pTargetVehicle, int iTime) */
  CTaskComplex::CTaskComplex(this_00);
  (this_00->super_CTask)._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexEnterCarAsDriverTimed_009360f8;
  this_00[1].super_CTask._vptr_CTask = (_func_int **)this_01;
  *(int *)&this_00[1].super_CTask.m_pParent = iVar1;
  *(undefined4 *)((long)&this_00[1].super_CTask.m_pParent + 4) = 6;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  *(undefined2 *)&this_00[2].super_CTask._vptr_CTask = 0;
  this_00[1].m_pSubTask = (CTask *)0x0;
  if (this_01 != (CVehicle *)0x0) {
    CEntity::RegisterReference((CEntity *)this_01,(CEntity **)(this_00 + 1));
  }
  *(int *)((long)&this_00[1].super_CTask.m_pParent + 4) = this->m_iMoveState;
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x70a6ac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 1 | `0x70a6b0` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x70a6b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x70a6b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x70a6b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x70a6bc` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 6 | `0x70a6d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000bc, 8), (unique, 0x100000fc, 8)` | Store value to memory address |
| 7 | `0x70a6d4` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x9360f8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x70a6d4` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x70a6d4` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(unique, 0x10000034, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x70a6d4` | **CAST** | `(unique, 0x100000fc, 8)` | `(unique, 0x1000001c, 8)` | Type cast without changing bit representation |
| 11 | `0x70a6d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c4, 8), (unique, 0x10000104, 8)` | Store value to memory address |
| 12 | `0x70a6d8` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x70a6d8` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x70a6d8` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(unique, 0x10000044, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x70a6d8` | **CAST** | `(unique, 0x10000104, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 16 | `0x70a6dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000010c, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 17 | `0x70a6dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x6, 4)` | Store value to memory address |
| 18 | `0x70a6dc` | **PTRADD** | `(unique, 0x1000004c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x70a6dc` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(unique, 0x1000004c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x70a6dc` | **PTRADD** | `(unique, 0x10000064, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x70a6dc` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(unique, 0x10000064, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x70a6dc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000054, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x70a6dc` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(unique, 0x1000006c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x70a6dc` | **INT_ADD** | `(unique, 0x1000011c, 8)` | `(unique, 0x10000114, 8), (const, 0x4, 8)` | Integer addition |
| 25 | `0x70a6dc` | **CAST** | `(unique, 0x1000010c, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 26 | `0x70a6dc` | **CAST** | `(unique, 0x10000114, 8)` | `(unique, 0x100000d4, 8)` | Type cast without changing bit representation |
| 27 | `0x70a6dc` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x1000011c, 8)` | Type cast without changing bit representation |
| 28 | `0x70a6e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000124, 8), (const, 0x0, 2)` | Store value to memory address |
| 29 | `0x70a6e0` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x70a6e0` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x70a6e0` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(unique, 0x10000084, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x70a6e0` | **CAST** | `(unique, 0x10000124, 8)` | `(unique, 0x100000e4, 8)` | Type cast without changing bit representation |
| 33 | `0x70a6e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 34 | `0x70a6e4` | **PTRADD** | `(unique, 0x1000008c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x70a6e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000008c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x70a6e8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 37 | `0x70a6e8` | **CBRANCH** | `` | `(ram, 0x70a6f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 38 | `0x70a6f0` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000012c, 8), (unique, 0x10000134, 8)` | Direct function call |
| 39 | `0x70a6f0` | **CAST** | `(unique, 0x1000012c, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 40 | `0x70a6f0` | **CAST** | `(unique, 0x10000134, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 41 | `0x70a6f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 42 | `0x70a6f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x70a6f8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 44 | `0x70a6fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 45 | `0x70a6fc` | **PTRADD** | `(unique, 0x100000a4, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x70a6fc` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(unique, 0x100000a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x70a6fc` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(unique, 0x100000ac, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x70a6fc` | **INT_ADD** | `(unique, 0x10000144, 8)` | `(unique, 0x1000013c, 8), (const, 0x4, 8)` | Integer addition |
| 49 | `0x70a6fc` | **CAST** | `(unique, 0x1000013c, 8)` | `(unique, 0x100000ec, 8)` | Type cast without changing bit representation |
| 50 | `0x70a6fc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000144, 8)` | Type cast without changing bit representation |
| 51 | `0x70a70c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000014c, 8)` | Return from current function |
| 52 | `0x70a70c` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_00 | (register, 0x4000, 8) | ? | — | 30 | 194 | 164 |
| this_01 | (register, 0x40a8, 8) | ? | — | 32 | 211 | 179 |
| this | (register, 0x4000, 8) | ? | — | 178 | 193 | 15 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 34 | 61 | 27 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexEnterCarAsDriverTimed * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 19

## Decompiler AST

Nodes: 110 | Edges: 109

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x70a694 | — |
| block_1 | BlockNode | B1 | 0x70a6ec | — |
| block_2 | BlockNode | B2 | 0x70a6f4 | — |
| stmt_0 | StmtNode | call | 0x70a6ac | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_2 | StmtNode | load | 0x70a6b0 | 1 |
| expr_3 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x70a6b0 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | load | 0x70a6b4 | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x70a6b4 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_10 | StmtNode | call | 0x70a6bc | 5 |
| expr_11 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | store | 0x70a6d4 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000bc, 8), (unique, 0x100000fc, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x70a6d4 | 7 |
| expr_15 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x9360f8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x70a6d4 | 8 |
| expr_17 | ExprNode | (unique, 0x10000034, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x70a6d4 | 9 |
| expr_19 | ExprNode | (unique, 0x100000bc, 8) (unique, 0x10000034, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x70a6d4 | 10 |
| expr_21 | ExprNode | (unique, 0x100000fc, 8) (unique, 0x1000001c, 8) | — | — |
| stmt_22 | StmtNode | store | 0x70a6d8 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c4, 8), (unique, 0x10000104, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x70a6d8 | 12 |
| expr_25 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x70a6d8 | 13 |
| expr_27 | ExprNode | (unique, 0x10000044, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x70a6d8 | 14 |
| expr_29 | ExprNode | (unique, 0x100000c4, 8) (unique, 0x10000044, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x70a6d8 | 15 |
| expr_31 | ExprNode | (unique, 0x10000104, 8) (register, 0x40a8, 8) | — | — |
| stmt_32 | StmtNode | store | 0x70a6dc | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000010c, 8), (unique, 0x48f00, 4) | — | — |
| stmt_34 | StmtNode | store | 0x70a6dc | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x6, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x70a6dc | 18 |
| expr_37 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x70a6dc | 19 |
| expr_39 | ExprNode | (unique, 0x10000054, 8) (unique, 0x1000004c, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x70a6dc | 20 |
| expr_41 | ExprNode | (unique, 0x10000064, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x70a6dc | 21 |
| expr_43 | ExprNode | (unique, 0x1000006c, 8) (unique, 0x10000064, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x70a6dc | 22 |
| expr_45 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000054, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x70a6dc | 23 |
| expr_47 | ExprNode | (unique, 0x100000d4, 8) (unique, 0x1000006c, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x70a6dc | 24 |
| expr_49 | ExprNode | (unique, 0x1000011c, 8) (unique, 0x10000114, 8), (const, 0x4, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x70a6dc | 25 |
| expr_51 | ExprNode | (unique, 0x1000010c, 8) (unique, 0xef00, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x70a6dc | 26 |
| expr_53 | ExprNode | (unique, 0x10000114, 8) (unique, 0x100000d4, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x70a6dc | 27 |
| expr_55 | ExprNode | (unique, 0x73e00, 8) (unique, 0x1000011c, 8) | — | — |
| stmt_56 | StmtNode | store | 0x70a6e0 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000124, 8), (const, 0x0, 2) | — | — |
| stmt_58 | StmtNode | assignment | 0x70a6e0 | 29 |
| expr_59 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x70a6e0 | 30 |
| expr_61 | ExprNode | (unique, 0x10000084, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x70a6e0 | 31 |
| expr_63 | ExprNode | (unique, 0x100000e4, 8) (unique, 0x10000084, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x70a6e0 | 32 |
| expr_65 | ExprNode | (unique, 0x10000124, 8) (unique, 0x100000e4, 8) | — | — |
| stmt_66 | StmtNode | store | 0x70a6e4 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x70a6e4 | 34 |
| expr_69 | ExprNode | (unique, 0x1000008c, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x70a6e4 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000008c, 8), (const, 0x10, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x70a6e8 | 36 |
| expr_73 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x70a6e8 | 37 |
| expr_75 | ExprNode | None (ram, 0x70a6f4, 1), (unique, 0x31600, 1) | — | — |
| stmt_76 | StmtNode | call | 0x70a6f0 | 38 |
| expr_77 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x1000012c, 8), (unique, 0x10000134, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x70a6f0 | 39 |
| expr_79 | ExprNode | (unique, 0x1000012c, 8) (register, 0x40a8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x70a6f0 | 40 |
| expr_81 | ExprNode | (unique, 0x10000134, 8) (register, 0x4008, 8) | — | — |
| stmt_82 | StmtNode | load | 0x70a6f4 | 41 |
| expr_83 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x70a6f4 | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x70a6f8 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_88 | StmtNode | store | 0x70a6fc | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x70a6fc | 45 |
| expr_91 | ExprNode | (unique, 0x100000a4, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x70a6fc | 46 |
| expr_93 | ExprNode | (unique, 0x100000ac, 8) (unique, 0x100000a4, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x70a6fc | 47 |
| expr_95 | ExprNode | (unique, 0x100000ec, 8) (unique, 0x100000ac, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x70a6fc | 48 |
| expr_97 | ExprNode | (unique, 0x10000144, 8) (unique, 0x1000013c, 8), (const, 0x4, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x70a6fc | 49 |
| expr_99 | ExprNode | (unique, 0x1000013c, 8) (unique, 0x100000ec, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x70a6fc | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000144, 8) | — | — |
| stmt_102 | StmtNode | return | 0x70a70c | 51 |
| expr_103 | ExprNode | None (const, 0x0, 8), (unique, 0x1000014c, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x70a70c | 52 |
| expr_105 | ExprNode | (unique, 0x1000014c, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x70a6ac | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 1 | 0x70a6b0 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x70a6b0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 3 | 0x70a6b4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x70a6b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 5 | 0x70a6bc | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 6 | 0x70a6d4 | *((unique, 0x100000bc, 8)) = (unique, 0x100000fc, 8) |  | (const, 0x1b1, 4), (unique, 0x100000bc, 8), (unique, 0x100000fc, 8) | exact |
| 7 | 0x70a6d4 | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x9360f8, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x9360f8, 8) | inferred |
| 8 | 0x70a6d4 | (unique, 0x10000034, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000034, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x70a6d4 | (unique, 0x100000bc, 8) = ptrsub((unique, 0x10000034, 8), (const, 0x0, 8)) | (unique, 0x100000bc, 8) | (unique, 0x10000034, 8), (const, 0x0, 8) | inferred |
| 10 | 0x70a6d4 | (unique, 0x100000fc, 8) = cast((unique, 0x1000001c, 8)) | (unique, 0x100000fc, 8) | (unique, 0x1000001c, 8) | inferred |
| 11 | 0x70a6d8 | *((unique, 0x100000c4, 8)) = (unique, 0x10000104, 8) |  | (const, 0x1b1, 4), (unique, 0x100000c4, 8), (unique, 0x10000104, 8) | exact |
| 12 | 0x70a6d8 | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 13 | 0x70a6d8 | (unique, 0x10000044, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000044, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 14 | 0x70a6d8 | (unique, 0x100000c4, 8) = ptrsub((unique, 0x10000044, 8), (const, 0x0, 8)) | (unique, 0x100000c4, 8) | (unique, 0x10000044, 8), (const, 0x0, 8) | inferred |
| 15 | 0x70a6d8 | (unique, 0x10000104, 8) = cast((register, 0x40a8, 8)) | (unique, 0x10000104, 8) | (register, 0x40a8, 8) | inferred |
| 16 | 0x70a6dc | *((unique, 0x1000010c, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000010c, 8), (unique, 0x48f00, 4) | exact |
| 17 | 0x70a6dc | *((unique, 0x73e00, 8)) = (const, 0x6, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x6, 4) | exact |
| 18 | 0x70a6dc | (unique, 0x1000004c, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000004c, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 19 | 0x70a6dc | (unique, 0x10000054, 8) = ptrsub((unique, 0x1000004c, 8), (const, 0x0, 8)) | (unique, 0x10000054, 8) | (unique, 0x1000004c, 8), (const, 0x0, 8) | inferred |
| 20 | 0x70a6dc | (unique, 0x10000064, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000064, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 21 | 0x70a6dc | (unique, 0x1000006c, 8) = ptrsub((unique, 0x10000064, 8), (const, 0x0, 8)) | (unique, 0x1000006c, 8) | (unique, 0x10000064, 8), (const, 0x0, 8) | inferred |
| 22 | 0x70a6dc | (unique, 0xef00, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000054, 8), (const, 0x8, 8) | inferred |
| 23 | 0x70a6dc | (unique, 0x100000d4, 8) = ptrsub((unique, 0x1000006c, 8), (const, 0x8, 8)) | (unique, 0x100000d4, 8) | (unique, 0x1000006c, 8), (const, 0x8, 8) | inferred |
| 24 | 0x70a6dc | (unique, 0x1000011c, 8) = (unique, 0x10000114, 8) + (const, 0x4, 8) | (unique, 0x1000011c, 8) | (unique, 0x10000114, 8), (const, 0x4, 8) | exact |
| 25 | 0x70a6dc | (unique, 0x1000010c, 8) = cast((unique, 0xef00, 8)) | (unique, 0x1000010c, 8) | (unique, 0xef00, 8) | inferred |
| 26 | 0x70a6dc | (unique, 0x10000114, 8) = cast((unique, 0x100000d4, 8)) | (unique, 0x10000114, 8) | (unique, 0x100000d4, 8) | inferred |
| 27 | 0x70a6dc | (unique, 0x73e00, 8) = cast((unique, 0x1000011c, 8)) | (unique, 0x73e00, 8) | (unique, 0x1000011c, 8) | inferred |
| 28 | 0x70a6e0 | *((unique, 0x10000124, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000124, 8), (const, 0x0, 2) | exact |
| 29 | 0x70a6e0 | (unique, 0xbe00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 30 | 0x70a6e0 | (unique, 0x10000084, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000084, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 31 | 0x70a6e0 | (unique, 0x100000e4, 8) = ptrsub((unique, 0x10000084, 8), (const, 0x0, 8)) | (unique, 0x100000e4, 8) | (unique, 0x10000084, 8), (const, 0x0, 8) | inferred |
| 32 | 0x70a6e0 | (unique, 0x10000124, 8) = cast((unique, 0x100000e4, 8)) | (unique, 0x10000124, 8) | (unique, 0x100000e4, 8) | inferred |
| 33 | 0x70a6e4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 34 | 0x70a6e4 | (unique, 0x1000008c, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000008c, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 35 | 0x70a6e4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000008c, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000008c, 8), (const, 0x10, 8) | inferred |
| 36 | 0x70a6e8 | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 37 | 0x70a6e8 | if ((unique, 0x31600, 1)) goto (ram, 0x70a6f4, 1) |  | (ram, 0x70a6f4, 1), (unique, 0x31600, 1) | inferred |
| 38 | 0x70a6f0 | (ram, 0x325aa0, 8)((unique, 0x1000012c, 8), (unique, 0x10000134, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000012c, 8), (unique, 0x10000134, 8) | inferred |
| 39 | 0x70a6f0 | (unique, 0x1000012c, 8) = cast((register, 0x40a8, 8)) | (unique, 0x1000012c, 8) | (register, 0x40a8, 8) | inferred |
| 40 | 0x70a6f0 | (unique, 0x10000134, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000134, 8) | (register, 0x4008, 8) | inferred |
| 41 | 0x70a6f4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 42 | 0x70a6f4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 43 | 0x70a6f8 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 44 | 0x70a6fc | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 45 | 0x70a6fc | (unique, 0x100000a4, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000a4, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 46 | 0x70a6fc | (unique, 0x100000ac, 8) = ptrsub((unique, 0x100000a4, 8), (const, 0x0, 8)) | (unique, 0x100000ac, 8) | (unique, 0x100000a4, 8), (const, 0x0, 8) | inferred |
| 47 | 0x70a6fc | (unique, 0x100000ec, 8) = ptrsub((unique, 0x100000ac, 8), (const, 0x8, 8)) | (unique, 0x100000ec, 8) | (unique, 0x100000ac, 8), (const, 0x8, 8) | inferred |
| 48 | 0x70a6fc | (unique, 0x10000144, 8) = (unique, 0x1000013c, 8) + (const, 0x4, 8) | (unique, 0x10000144, 8) | (unique, 0x1000013c, 8), (const, 0x4, 8) | exact |
| 49 | 0x70a6fc | (unique, 0x1000013c, 8) = cast((unique, 0x100000ec, 8)) | (unique, 0x1000013c, 8) | (unique, 0x100000ec, 8) | inferred |
| 50 | 0x70a6fc | (unique, 0xc000, 8) = cast((unique, 0x10000144, 8)) | (unique, 0xc000, 8) | (unique, 0x10000144, 8) | inferred |
| 51 | 0x70a70c | return (unique, 0x1000014c, 8) |  | (const, 0x0, 8), (unique, 0x1000014c, 8) | inferred |
| 52 | 0x70a70c | (unique, 0x1000014c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000014c, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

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
    BB0["Block 0\n0x70a694\n0x70a6e8"]
    BB1["Block 1\n0x70a6ec\n0x70a6f0"]
    BB2["Block 2\n0x70a6f4\n0x70a70c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x70a694 | 0x70a6e8 | 0 | 2 |
| 1 | 0x70a6ec | 0x70a6f0 | 1 | 1 |
| 2 | 0x70a6f4 | 0x70a70c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x70a694\n0x70a6eb"]
    BB1["Block 1\n0x70a6ec\n0x70a6f3"]
    BB2["Block 2\n0x70a6f4\n0x70a70f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x70a694 | 0x70a6eb | 22 |
| 1 | 0x70a6ec | 0x70a6f3 | 2 |
| 2 | 0x70a6f4 | 0x70a70f | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexEnterCarAsDriverTimed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x100000bc, 8) |
| global_write | addr: (unique, 0x100000c4, 8) |
| global_write | addr: (unique, 0x1000010c, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x10000124, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x1000014c |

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
| `operator_new` | `CTask` | `0x32c460` | `0x70a6ac` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x70a6bc` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x70a6f0` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880c68` | — | — | INDIRECTION | No | Yes |
| `0x8f2b90` | — | — | DATA | No | Yes |
| `0x936108` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexEnterCarAsDriverTimed::Clone | CTaskComplexEnterCarAsDriverTimed | WRITE | Yes | Yes |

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
