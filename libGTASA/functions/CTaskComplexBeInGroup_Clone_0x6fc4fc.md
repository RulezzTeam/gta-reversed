# Function: `Clone`

> **Qualified Name:** `CTaskComplexBeInGroup::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6fc4fc` |
| **Signature** | `CTask * Clone(CTaskComplexBeInGroup * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexBeInGroup` |
| **Class** | `CTaskComplexBeInGroup` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x6fc4fc` .. `0x6fc56b` |

## Function Metadata

**Comment:**

TaskBasic.h:2269
DWARF DIE: ee95cc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexBeInGroup * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6fc4fc
 * Qualified namespace: CTaskComplexBeInGroup
 * Class / struct (namespace): CTaskComplexBeInGroup
 * Signature: CTask * Clone(CTaskComplexBeInGroup * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: CTaskComplexBeInGroup * | CTaskComplexBeInGroup
 * TYPE: CTaskComplex * | CTaskComplex
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.h:2269
   DWARF DIE: ee95cc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskComplexBeInGroup * this) */

CTask * __thiscall CTaskComplexBeInGroup::Clone(CTaskComplexBeInGroup *this)

{
  int iVar1;
  bool bVar2;
  CTaskComplex *this_00;
  
  this_00 = CTask::operator_new(0x48);
  iVar1 = this->m_iGroupID;
  bVar2 = this->m_bIsLeader;
                    /* Begin: inline void CTaskComplexBeInGroup(CTaskComplexBeInGroup * this, int
                       iGroupID, bool bIsLeader) */
  CTaskComplex::CTaskComplex(this_00);
  *(int *)&this_00[1].super_CTask._vptr_CTask = iVar1;
  *(bool *)((long)&this_00[1].super_CTask._vptr_CTask + 4) = bVar2;
  this_00[1].super_CTask.m_pParent = (CTask *)0x0;
  this_00[1].m_pSubTask = (CTask *)0x0;
  this_00[2].super_CTask.m_pParent = (CTask *)0x0;
  *(undefined4 *)&this_00[2].super_CTask._vptr_CTask = 200;
  (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexBeInGroup_00935190;
  *(undefined4 *)&this_00[2].m_pSubTask = 0xffffffff;
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6fc514` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x48, 8)` | Direct function call |
| 1 | `0x6fc518` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x6fc518` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6fc51c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4 | `0x6fc51c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6fc524` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 6 | `0x6fc538` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f2, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 7 | `0x6fc538` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x6fc538` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6fc538` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(unique, 0x10000032, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6fc538` | **CAST** | `(unique, 0x100000f2, 8)` | `(unique, 0x100000ba, 8)` | Type cast without changing bit representation |
| 11 | `0x6fc540` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 12 | `0x6fc540` | **PTRADD** | `(unique, 0x1000003a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x6fc540` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(unique, 0x1000003a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6fc540` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(unique, 0x10000042, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6fc540` | **INT_ADD** | `(unique, 0x10000102, 8)` | `(unique, 0x100000fa, 8), (const, 0x4, 8)` | Integer addition |
| 16 | `0x6fc540` | **CAST** | `(unique, 0x100000fa, 8)` | `(unique, 0x100000c2, 8)` | Type cast without changing bit representation |
| 17 | `0x6fc540` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000102, 8)` | Type cast without changing bit representation |
| 18 | `0x6fc544` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 19 | `0x6fc544` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 20 | `0x6fc544` | **PTRADD** | `(unique, 0x10000052, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x6fc544` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(unique, 0x10000052, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6fc544` | **PTRADD** | `(unique, 0x1000006a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x6fc544` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x1000006a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6fc544` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000005a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6fc548` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 26 | `0x6fc548` | **PTRADD** | `(unique, 0x1000007a, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x6fc548` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(unique, 0x1000007a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6fc548` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000082, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6fc54c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000010a, 8), (const, 0xc8, 4)` | Store value to memory address |
| 30 | `0x6fc54c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x6fc54c` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6fc54c` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(unique, 0x1000009a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6fc54c` | **CAST** | `(unique, 0x1000010a, 8)` | `(unique, 0x100000e2, 8)` | Type cast without changing bit representation |
| 34 | `0x6fc550` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ea, 8), (unique, 0x10000112, 8)` | Store value to memory address |
| 35 | `0x6fc550` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x935190, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6fc550` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6fc550` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(unique, 0x100000a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6fc550` | **CAST** | `(unique, 0x10000112, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 39 | `0x6fc554` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000011a, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 40 | `0x6fc554` | **PTRADD** | `(unique, 0x100000aa, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x6fc554` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000aa, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6fc554` | **CAST** | `(unique, 0x1000011a, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 43 | `0x6fc558` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 44 | `0x6fc568` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000122, 8)` | Return from current function |
| 45 | `0x6fc568` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 27 | 41 | 14 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 30 | 51 | 21 |
| this | (register, 0x4000, 8) | ? | — | 128 | 129 | 1 |
| this_00 | (register, 0x4000, 8) | ? | — | 25 | 146 | 121 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexBeInGroup * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 17

## Decompiler AST

Nodes: 94 | Edges: 93

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6fc4fc | — |
| stmt_0 | StmtNode | call | 0x6fc514 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x48, 8) | — | — |
| stmt_2 | StmtNode | load | 0x6fc518 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6fc518 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | load | 0x6fc51c | 3 |
| expr_7 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6fc51c | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_10 | StmtNode | call | 0x6fc524 | 5 |
| expr_11 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | store | 0x6fc538 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f2, 8), (unique, 0x48f00, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6fc538 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6fc538 | 8 |
| expr_17 | ExprNode | (unique, 0x10000032, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6fc538 | 9 |
| expr_19 | ExprNode | (unique, 0x100000ba, 8) (unique, 0x10000032, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6fc538 | 10 |
| expr_21 | ExprNode | (unique, 0x100000f2, 8) (unique, 0x100000ba, 8) | — | — |
| stmt_22 | StmtNode | store | 0x6fc540 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x6fc540 | 12 |
| expr_25 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6fc540 | 13 |
| expr_27 | ExprNode | (unique, 0x10000042, 8) (unique, 0x1000003a, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6fc540 | 14 |
| expr_29 | ExprNode | (unique, 0x100000c2, 8) (unique, 0x10000042, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6fc540 | 15 |
| expr_31 | ExprNode | (unique, 0x10000102, 8) (unique, 0x100000fa, 8), (const, 0x4, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6fc540 | 16 |
| expr_33 | ExprNode | (unique, 0x100000fa, 8) (unique, 0x100000c2, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6fc540 | 17 |
| expr_35 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000102, 8) | — | — |
| stmt_36 | StmtNode | store | 0x6fc544 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | store | 0x6fc544 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6fc544 | 20 |
| expr_41 | ExprNode | (unique, 0x10000052, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6fc544 | 21 |
| expr_43 | ExprNode | (unique, 0x1000005a, 8) (unique, 0x10000052, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6fc544 | 22 |
| expr_45 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6fc544 | 23 |
| expr_47 | ExprNode | (unique, 0x74100, 8) (unique, 0x1000006a, 8), (const, 0x10, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6fc544 | 24 |
| expr_49 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000005a, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | store | 0x6fc548 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6fc548 | 26 |
| expr_53 | ExprNode | (unique, 0x1000007a, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6fc548 | 27 |
| expr_55 | ExprNode | (unique, 0x10000082, 8) (unique, 0x1000007a, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6fc548 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000082, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | store | 0x6fc54c | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000010a, 8), (const, 0xc8, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6fc54c | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6fc54c | 31 |
| expr_63 | ExprNode | (unique, 0x1000009a, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6fc54c | 32 |
| expr_65 | ExprNode | (unique, 0x100000e2, 8) (unique, 0x1000009a, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6fc54c | 33 |
| expr_67 | ExprNode | (unique, 0x1000010a, 8) (unique, 0x100000e2, 8) | — | — |
| stmt_68 | StmtNode | store | 0x6fc550 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ea, 8), (unique, 0x10000112, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6fc550 | 35 |
| expr_71 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x935190, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6fc550 | 36 |
| expr_73 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6fc550 | 37 |
| expr_75 | ExprNode | (unique, 0x100000ea, 8) (unique, 0x100000a2, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6fc550 | 38 |
| expr_77 | ExprNode | (unique, 0x10000112, 8) (unique, 0x10000012, 8) | — | — |
| stmt_78 | StmtNode | store | 0x6fc554 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000011a, 8), (const, 0xffffffff, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6fc554 | 40 |
| expr_81 | ExprNode | (unique, 0x100000aa, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6fc554 | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000aa, 8), (const, 0x10, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6fc554 | 42 |
| expr_85 | ExprNode | (unique, 0x1000011a, 8) (unique, 0xc000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6fc558 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_88 | StmtNode | return | 0x6fc568 | 44 |
| expr_89 | ExprNode | None (const, 0x0, 8), (unique, 0x10000122, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6fc568 | 45 |
| expr_91 | ExprNode | (unique, 0x10000122, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6fc514 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x48, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x48, 8) | inferred |
| 1 | 0x6fc518 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x6fc518 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 3 | 0x6fc51c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 4 | 0x6fc51c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 5 | 0x6fc524 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 6 | 0x6fc538 | *((unique, 0x100000f2, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100000f2, 8), (unique, 0x48f00, 4) | exact |
| 7 | 0x6fc538 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 8 | 0x6fc538 | (unique, 0x10000032, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6fc538 | (unique, 0x100000ba, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x0, 8)) | (unique, 0x100000ba, 8) | (unique, 0x10000032, 8), (const, 0x0, 8) | inferred |
| 10 | 0x6fc538 | (unique, 0x100000f2, 8) = cast((unique, 0x100000ba, 8)) | (unique, 0x100000f2, 8) | (unique, 0x100000ba, 8) | inferred |
| 11 | 0x6fc540 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 12 | 0x6fc540 | (unique, 0x1000003a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000003a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 13 | 0x6fc540 | (unique, 0x10000042, 8) = ptrsub((unique, 0x1000003a, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (unique, 0x1000003a, 8), (const, 0x0, 8) | inferred |
| 14 | 0x6fc540 | (unique, 0x100000c2, 8) = ptrsub((unique, 0x10000042, 8), (const, 0x0, 8)) | (unique, 0x100000c2, 8) | (unique, 0x10000042, 8), (const, 0x0, 8) | inferred |
| 15 | 0x6fc540 | (unique, 0x10000102, 8) = (unique, 0x100000fa, 8) + (const, 0x4, 8) | (unique, 0x10000102, 8) | (unique, 0x100000fa, 8), (const, 0x4, 8) | exact |
| 16 | 0x6fc540 | (unique, 0x100000fa, 8) = cast((unique, 0x100000c2, 8)) | (unique, 0x100000fa, 8) | (unique, 0x100000c2, 8) | inferred |
| 17 | 0x6fc540 | (unique, 0xbc00, 8) = cast((unique, 0x10000102, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000102, 8) | inferred |
| 18 | 0x6fc544 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 19 | 0x6fc544 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 20 | 0x6fc544 | (unique, 0x10000052, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000052, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 21 | 0x6fc544 | (unique, 0x1000005a, 8) = ptrsub((unique, 0x10000052, 8), (const, 0x0, 8)) | (unique, 0x1000005a, 8) | (unique, 0x10000052, 8), (const, 0x0, 8) | inferred |
| 22 | 0x6fc544 | (unique, 0x1000006a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000006a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 23 | 0x6fc544 | (unique, 0x74100, 8) = ptrsub((unique, 0x1000006a, 8), (const, 0x10, 8)) | (unique, 0x74100, 8) | (unique, 0x1000006a, 8), (const, 0x10, 8) | inferred |
| 24 | 0x6fc544 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000005a, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x1000005a, 8), (const, 0x8, 8) | inferred |
| 25 | 0x6fc548 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 26 | 0x6fc548 | (unique, 0x1000007a, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000007a, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 27 | 0x6fc548 | (unique, 0x10000082, 8) = ptrsub((unique, 0x1000007a, 8), (const, 0x0, 8)) | (unique, 0x10000082, 8) | (unique, 0x1000007a, 8), (const, 0x0, 8) | inferred |
| 28 | 0x6fc548 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000082, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000082, 8), (const, 0x8, 8) | inferred |
| 29 | 0x6fc54c | *((unique, 0x1000010a, 8)) = (const, 0xc8, 4) |  | (const, 0x1b1, 4), (unique, 0x1000010a, 8), (const, 0xc8, 4) | exact |
| 30 | 0x6fc54c | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 31 | 0x6fc54c | (unique, 0x1000009a, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000009a, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x6fc54c | (unique, 0x100000e2, 8) = ptrsub((unique, 0x1000009a, 8), (const, 0x0, 8)) | (unique, 0x100000e2, 8) | (unique, 0x1000009a, 8), (const, 0x0, 8) | inferred |
| 33 | 0x6fc54c | (unique, 0x1000010a, 8) = cast((unique, 0x100000e2, 8)) | (unique, 0x1000010a, 8) | (unique, 0x100000e2, 8) | inferred |
| 34 | 0x6fc550 | *((unique, 0x100000ea, 8)) = (unique, 0x10000112, 8) |  | (const, 0x1b1, 4), (unique, 0x100000ea, 8), (unique, 0x10000112, 8) | exact |
| 35 | 0x6fc550 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x935190, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x935190, 8) | inferred |
| 36 | 0x6fc550 | (unique, 0x100000a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x6fc550 | (unique, 0x100000ea, 8) = ptrsub((unique, 0x100000a2, 8), (const, 0x0, 8)) | (unique, 0x100000ea, 8) | (unique, 0x100000a2, 8), (const, 0x0, 8) | inferred |
| 38 | 0x6fc550 | (unique, 0x10000112, 8) = cast((unique, 0x10000012, 8)) | (unique, 0x10000112, 8) | (unique, 0x10000012, 8) | inferred |
| 39 | 0x6fc554 | *((unique, 0x1000011a, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x1000011a, 8), (const, 0xffffffff, 4) | exact |
| 40 | 0x6fc554 | (unique, 0x100000aa, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100000aa, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 41 | 0x6fc554 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000aa, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100000aa, 8), (const, 0x10, 8) | inferred |
| 42 | 0x6fc554 | (unique, 0x1000011a, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000011a, 8) | (unique, 0xc000, 8) | inferred |
| 43 | 0x6fc558 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 44 | 0x6fc568 | return (unique, 0x10000122, 8) |  | (const, 0x0, 8), (unique, 0x10000122, 8) | inferred |
| 45 | 0x6fc568 | (unique, 0x10000122, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000122, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6fc4fc\n0x6fc568"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6fc4fc | 0x6fc568 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6fc4fc\n0x6fc56b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6fc4fc | 0x6fc56b | 28 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexBeInGroup * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x100000f2, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000010a, 8) |
| global_write | addr: (unique, 0x100000ea, 8) |
| global_write | addr: (unique, 0x1000011a, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000122 |

## Call Graph

```mermaid
flowchart LR
    Clone["Clone"]
    operator_new_callee["operator_new"]
    Clone -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    Clone -->|"call"| CTaskComplex_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x6fc514` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x6fc524` | No | Yes | CTaskComplex |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8803e0` | — | — | INDIRECTION | No | Yes |
| `0x8f0960` | — | — | DATA | No | Yes |
| `0x9351a0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexBeInGroup::Clone | CTaskComplexBeInGroup | WRITE | Yes | Yes |

## Class Context: `CTaskComplexBeInGroup`

```mermaid
classDiagram
    class CTaskComplexBeInGroup {
        CTaskComplex super_CTaskComplex
        int m_iGroupID
        bool m_bIsLeader
        CPed * m_pPed
        CTask * m_pTaskMainGroup
        CreateTask()
        CTaskComplexBeInGroup()
        CreateTask()
        CTaskComplexBeInGroup()
        virtual ~CTaskComplexBeInGroup()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935180`
