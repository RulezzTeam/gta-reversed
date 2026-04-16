# Function: `Clone`

> **Qualified Name:** `CTaskComplexScreamInCarThenLeave::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x70b848` |
| **Signature** | `CTask * Clone(CTaskComplexScreamInCarThenLeave * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexScreamInCarThenLeave` |
| **Class** | `CTaskComplexScreamInCarThenLeave` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x70b848` .. `0x70b8b7` |

## Function Metadata

**Comment:**

TaskCar.h:1223
DWARF DIE: f0c4c8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexScreamInCarThenLeave * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x70b848
 * Qualified namespace: CTaskComplexScreamInCarThenLeave
 * Class / struct (namespace): CTaskComplexScreamInCarThenLeave
 * Signature: CTask * Clone(CTaskComplexScreamInCarThenLeave * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTaskComplexScreamInCarThenLeave * | CTaskComplexScreamInCarThenLeave
 * TYPE: int | int
 * TYPE: CTaskComplex * | CTaskComplex
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.h:1223
   DWARF DIE: f0c4c8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskComplexScreamInCarThenLeave * this) */

CTask * __thiscall CTaskComplexScreamInCarThenLeave::Clone(CTaskComplexScreamInCarThenLeave *this)

{
  int iVar1;
  CTaskComplex *this_00;
  CVehicle *this_01;
  
  this_00 = CTask::operator_new(0x30);
  this_01 = this->m_pTargetVehicle;
  iVar1 = this->m_iTargetDoor;
                    /* Begin: inline void
                       CTaskComplexScreamInCarThenLeave(CTaskComplexScreamInCarThenLeave * this,
                       CVehicle * pTargetVehicle, int iTargetDoor) */
  CTaskComplex::CTaskComplex(this_00);
  (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexScreamInCarThenLeave_009365a8
  ;
  this_00[1].super_CTask._vptr_CTask = (_func_int **)this_01;
  *(int *)&this_00[1].super_CTask.m_pParent = iVar1;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  *(undefined2 *)((long)&this_00[1].m_pSubTask + 4) = 0;
  *(undefined8 *)((long)&this_00[1].super_CTask.m_pParent + 4) = 0;
  if (this_01 != (CVehicle *)0x0) {
    CEntity::RegisterReference((CEntity *)this_01,(CEntity **)(this_00 + 1));
  }
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x70b860` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 1 | `0x70b864` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x70b864` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x70b868` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x70b868` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x70b870` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 6 | `0x70b884` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000094, 8), (unique, 0x100000bc, 8)` | Store value to memory address |
| 7 | `0x70b884` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x9365a8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x70b884` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x70b884` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(unique, 0x10000034, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x70b884` | **CAST** | `(unique, 0x100000bc, 8)` | `(unique, 0x1000001c, 8)` | Type cast without changing bit representation |
| 11 | `0x70b888` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000009c, 8), (unique, 0x100000c4, 8)` | Store value to memory address |
| 12 | `0x70b888` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x70b888` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x70b888` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(unique, 0x10000044, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x70b888` | **CAST** | `(unique, 0x100000c4, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 16 | `0x70b88c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000cc, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 17 | `0x70b88c` | **PTRADD** | `(unique, 0x1000004c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x70b88c` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(unique, 0x1000004c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x70b88c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000054, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x70b88c` | **CAST** | `(unique, 0x100000cc, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 21 | `0x70b890` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 22 | `0x70b890` | **PTRADD** | `(unique, 0x10000064, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x70b890` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(unique, 0x10000064, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x70b890` | **INT_ADD** | `(unique, 0x100000dc, 8)` | `(unique, 0x100000d4, 8), (const, 0x4, 8)` | Integer addition |
| 25 | `0x70b890` | **CAST** | `(unique, 0x100000d4, 8)` | `(unique, 0x1000006c, 8)` | Type cast without changing bit representation |
| 26 | `0x70b890` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100000dc, 8)` | Type cast without changing bit representation |
| 27 | `0x70b894` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 28 | `0x70b894` | **PTRADD** | `(unique, 0x1000007c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x70b894` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(unique, 0x1000007c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x70b894` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(unique, 0x10000084, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x70b894` | **INT_ADD** | `(unique, 0x100000ec, 8)` | `(unique, 0x100000e4, 8), (const, 0x4, 8)` | Integer addition |
| 32 | `0x70b894` | **CAST** | `(unique, 0x100000e4, 8)` | `(unique, 0x100000ac, 8)` | Type cast without changing bit representation |
| 33 | `0x70b894` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100000ec, 8)` | Type cast without changing bit representation |
| 34 | `0x70b898` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 35 | `0x70b898` | **CBRANCH** | `` | `(ram, 0x70b8a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 36 | `0x70b8a0` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100000f4, 8), (unique, 0x100000fc, 8)` | Direct function call |
| 37 | `0x70b8a0` | **CAST** | `(unique, 0x100000f4, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 38 | `0x70b8a0` | **CAST** | `(unique, 0x100000fc, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 39 | `0x70b8a4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 40 | `0x70b8b4` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000104, 8)` | Return from current function |
| 41 | `0x70b8b4` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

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
| this_01 | (register, 0x40a0, 8) | ? | — | 29 | 174 | 145 |
| this | (register, 0x4000, 8) | ? | — | 148 | 149 | 1 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 31 | 53 | 22 |
| this_00 | (register, 0x4000, 8) | ? | — | 27 | 159 | 132 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexScreamInCarThenLeave * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 16

## Decompiler AST

Nodes: 88 | Edges: 87

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x70b848 | — |
| block_1 | BlockNode | B1 | 0x70b89c | — |
| block_2 | BlockNode | B2 | 0x70b8a4 | — |
| stmt_0 | StmtNode | call | 0x70b860 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x30, 8) | — | — |
| stmt_2 | StmtNode | load | 0x70b864 | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x70b864 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | load | 0x70b868 | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x70b868 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_10 | StmtNode | call | 0x70b870 | 5 |
| expr_11 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | store | 0x70b884 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000094, 8), (unique, 0x100000bc, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x70b884 | 7 |
| expr_15 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x9365a8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x70b884 | 8 |
| expr_17 | ExprNode | (unique, 0x10000034, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x70b884 | 9 |
| expr_19 | ExprNode | (unique, 0x10000094, 8) (unique, 0x10000034, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x70b884 | 10 |
| expr_21 | ExprNode | (unique, 0x100000bc, 8) (unique, 0x1000001c, 8) | — | — |
| stmt_22 | StmtNode | store | 0x70b888 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000009c, 8), (unique, 0x100000c4, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x70b888 | 12 |
| expr_25 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x70b888 | 13 |
| expr_27 | ExprNode | (unique, 0x10000044, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x70b888 | 14 |
| expr_29 | ExprNode | (unique, 0x1000009c, 8) (unique, 0x10000044, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x70b888 | 15 |
| expr_31 | ExprNode | (unique, 0x100000c4, 8) (register, 0x40a0, 8) | — | — |
| stmt_32 | StmtNode | store | 0x70b88c | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000cc, 8), (unique, 0x48f00, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x70b88c | 17 |
| expr_35 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x70b88c | 18 |
| expr_37 | ExprNode | (unique, 0x10000054, 8) (unique, 0x1000004c, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x70b88c | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000054, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x70b88c | 20 |
| expr_41 | ExprNode | (unique, 0x100000cc, 8) (unique, 0xc000, 8) | — | — |
| stmt_42 | StmtNode | store | 0x70b890 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_44 | StmtNode | assignment | 0x70b890 | 22 |
| expr_45 | ExprNode | (unique, 0x10000064, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x70b890 | 23 |
| expr_47 | ExprNode | (unique, 0x1000006c, 8) (unique, 0x10000064, 8), (const, 0x10, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x70b890 | 24 |
| expr_49 | ExprNode | (unique, 0x100000dc, 8) (unique, 0x100000d4, 8), (const, 0x4, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x70b890 | 25 |
| expr_51 | ExprNode | (unique, 0x100000d4, 8) (unique, 0x1000006c, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x70b890 | 26 |
| expr_53 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000dc, 8) | — | — |
| stmt_54 | StmtNode | store | 0x70b894 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x70b894 | 28 |
| expr_57 | ExprNode | (unique, 0x1000007c, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x70b894 | 29 |
| expr_59 | ExprNode | (unique, 0x10000084, 8) (unique, 0x1000007c, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x70b894 | 30 |
| expr_61 | ExprNode | (unique, 0x100000ac, 8) (unique, 0x10000084, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x70b894 | 31 |
| expr_63 | ExprNode | (unique, 0x100000ec, 8) (unique, 0x100000e4, 8), (const, 0x4, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x70b894 | 32 |
| expr_65 | ExprNode | (unique, 0x100000e4, 8) (unique, 0x100000ac, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x70b894 | 33 |
| expr_67 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100000ec, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x70b898 | 34 |
| expr_69 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x70b898 | 35 |
| expr_71 | ExprNode | None (ram, 0x70b8a4, 1), (unique, 0x31600, 1) | — | — |
| stmt_72 | StmtNode | call | 0x70b8a0 | 36 |
| expr_73 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100000f4, 8), (unique, 0x100000fc, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x70b8a0 | 37 |
| expr_75 | ExprNode | (unique, 0x100000f4, 8) (register, 0x40a0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x70b8a0 | 38 |
| expr_77 | ExprNode | (unique, 0x100000fc, 8) (register, 0x4008, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x70b8a4 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_80 | StmtNode | return | 0x70b8b4 | 40 |
| expr_81 | ExprNode | None (const, 0x0, 8), (unique, 0x10000104, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x70b8b4 | 41 |
| expr_83 | ExprNode | (unique, 0x10000104, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x70b860 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 1 | 0x70b864 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x70b864 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 3 | 0x70b868 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x70b868 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 5 | 0x70b870 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 6 | 0x70b884 | *((unique, 0x10000094, 8)) = (unique, 0x100000bc, 8) |  | (const, 0x1b1, 4), (unique, 0x10000094, 8), (unique, 0x100000bc, 8) | exact |
| 7 | 0x70b884 | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x9365a8, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x9365a8, 8) | inferred |
| 8 | 0x70b884 | (unique, 0x10000034, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000034, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x70b884 | (unique, 0x10000094, 8) = ptrsub((unique, 0x10000034, 8), (const, 0x0, 8)) | (unique, 0x10000094, 8) | (unique, 0x10000034, 8), (const, 0x0, 8) | inferred |
| 10 | 0x70b884 | (unique, 0x100000bc, 8) = cast((unique, 0x1000001c, 8)) | (unique, 0x100000bc, 8) | (unique, 0x1000001c, 8) | inferred |
| 11 | 0x70b888 | *((unique, 0x1000009c, 8)) = (unique, 0x100000c4, 8) |  | (const, 0x1b1, 4), (unique, 0x1000009c, 8), (unique, 0x100000c4, 8) | exact |
| 12 | 0x70b888 | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 13 | 0x70b888 | (unique, 0x10000044, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000044, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 14 | 0x70b888 | (unique, 0x1000009c, 8) = ptrsub((unique, 0x10000044, 8), (const, 0x0, 8)) | (unique, 0x1000009c, 8) | (unique, 0x10000044, 8), (const, 0x0, 8) | inferred |
| 15 | 0x70b888 | (unique, 0x100000c4, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100000c4, 8) | (register, 0x40a0, 8) | inferred |
| 16 | 0x70b88c | *((unique, 0x100000cc, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100000cc, 8), (unique, 0x48f00, 4) | exact |
| 17 | 0x70b88c | (unique, 0x1000004c, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000004c, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 18 | 0x70b88c | (unique, 0x10000054, 8) = ptrsub((unique, 0x1000004c, 8), (const, 0x0, 8)) | (unique, 0x10000054, 8) | (unique, 0x1000004c, 8), (const, 0x0, 8) | inferred |
| 19 | 0x70b88c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000054, 8), (const, 0x8, 8) | inferred |
| 20 | 0x70b88c | (unique, 0x100000cc, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100000cc, 8) | (unique, 0xc000, 8) | inferred |
| 21 | 0x70b890 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 22 | 0x70b890 | (unique, 0x10000064, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000064, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 23 | 0x70b890 | (unique, 0x1000006c, 8) = ptrsub((unique, 0x10000064, 8), (const, 0x10, 8)) | (unique, 0x1000006c, 8) | (unique, 0x10000064, 8), (const, 0x10, 8) | inferred |
| 24 | 0x70b890 | (unique, 0x100000dc, 8) = (unique, 0x100000d4, 8) + (const, 0x4, 8) | (unique, 0x100000dc, 8) | (unique, 0x100000d4, 8), (const, 0x4, 8) | exact |
| 25 | 0x70b890 | (unique, 0x100000d4, 8) = cast((unique, 0x1000006c, 8)) | (unique, 0x100000d4, 8) | (unique, 0x1000006c, 8) | inferred |
| 26 | 0x70b890 | (unique, 0xbe00, 8) = cast((unique, 0x100000dc, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000dc, 8) | inferred |
| 27 | 0x70b894 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 28 | 0x70b894 | (unique, 0x1000007c, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000007c, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 29 | 0x70b894 | (unique, 0x10000084, 8) = ptrsub((unique, 0x1000007c, 8), (const, 0x0, 8)) | (unique, 0x10000084, 8) | (unique, 0x1000007c, 8), (const, 0x0, 8) | inferred |
| 30 | 0x70b894 | (unique, 0x100000ac, 8) = ptrsub((unique, 0x10000084, 8), (const, 0x8, 8)) | (unique, 0x100000ac, 8) | (unique, 0x10000084, 8), (const, 0x8, 8) | inferred |
| 31 | 0x70b894 | (unique, 0x100000ec, 8) = (unique, 0x100000e4, 8) + (const, 0x4, 8) | (unique, 0x100000ec, 8) | (unique, 0x100000e4, 8), (const, 0x4, 8) | exact |
| 32 | 0x70b894 | (unique, 0x100000e4, 8) = cast((unique, 0x100000ac, 8)) | (unique, 0x100000e4, 8) | (unique, 0x100000ac, 8) | inferred |
| 33 | 0x70b894 | (unique, 0xcb00, 8) = cast((unique, 0x100000ec, 8)) | (unique, 0xcb00, 8) | (unique, 0x100000ec, 8) | inferred |
| 34 | 0x70b898 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 35 | 0x70b898 | if ((unique, 0x31600, 1)) goto (ram, 0x70b8a4, 1) |  | (ram, 0x70b8a4, 1), (unique, 0x31600, 1) | inferred |
| 36 | 0x70b8a0 | (ram, 0x325aa0, 8)((unique, 0x100000f4, 8), (unique, 0x100000fc, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100000f4, 8), (unique, 0x100000fc, 8) | inferred |
| 37 | 0x70b8a0 | (unique, 0x100000f4, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100000f4, 8) | (register, 0x40a0, 8) | inferred |
| 38 | 0x70b8a0 | (unique, 0x100000fc, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000fc, 8) | (register, 0x4008, 8) | inferred |
| 39 | 0x70b8a4 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 40 | 0x70b8b4 | return (unique, 0x10000104, 8) |  | (const, 0x0, 8), (unique, 0x10000104, 8) | inferred |
| 41 | 0x70b8b4 | (unique, 0x10000104, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000104, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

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
    BB0["Block 0\n0x70b848\n0x70b898"]
    BB1["Block 1\n0x70b89c\n0x70b8a0"]
    BB2["Block 2\n0x70b8a4\n0x70b8b4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x70b848 | 0x70b898 | 0 | 2 |
| 1 | 0x70b89c | 0x70b8a0 | 1 | 1 |
| 2 | 0x70b8a4 | 0x70b8b4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x70b848\n0x70b89b"]
    BB1["Block 1\n0x70b89c\n0x70b8a3"]
    BB2["Block 2\n0x70b8a4\n0x70b8b7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x70b848 | 0x70b89b | 21 |
| 1 | 0x70b89c | 0x70b8a3 | 2 |
| 2 | 0x70b8a4 | 0x70b8b7 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexScreamInCarThenLeave * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x10000094, 8) |
| global_write | addr: (unique, 0x1000009c, 8) |
| global_write | addr: (unique, 0x100000cc, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000104 |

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
| `operator_new` | `CTask` | `0x32c460` | `0x70b860` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x70b870` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x70b8a0` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880d58` | — | — | INDIRECTION | No | Yes |
| `0x8f2f80` | — | — | DATA | No | Yes |
| `0x9365b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexScreamInCarThenLeave::Clone | CTaskComplexScreamInCarThenLeave | WRITE | Yes | Yes |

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
