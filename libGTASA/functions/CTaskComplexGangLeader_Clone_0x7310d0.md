# Function: `Clone`

> **Qualified Name:** `CTaskComplexGangLeader::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7310d0` |
| **Signature** | `CTask * Clone(CTaskComplexGangLeader * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexGangLeader` |
| **Class** | `CTaskComplexGangLeader` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x7310d0` .. `0x73112f` |

## Function Metadata

**Comment:**

TaskGangs.h:47
DWARF DIE: fa0d1e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexGangLeader * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7310d0
 * Qualified namespace: CTaskComplexGangLeader
 * Class / struct (namespace): CTaskComplexGangLeader
 * Signature: CTask * Clone(CTaskComplexGangLeader * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * TYPE: CTaskComplexGangLeader * | CTaskComplexGangLeader
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: CPedGroup * | CPedGroup
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGangs.h:47
   DWARF DIE: fa0d1e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskComplexGangLeader * this) */

CTask * __thiscall CTaskComplexGangLeader::Clone(CTaskComplexGangLeader *this)

{
  CTaskComplex *this_00;
  CPedGroup *pCVar1;
  
  this_00 = CTask::operator_new(0x48);
  pCVar1 = this->m_pPedGroup;
                    /* Begin: inline void CTaskComplexGangLeader(CTaskComplexGangLeader * this,
                       CPedGroup * pPedGroup) */
  CTaskComplex::CTaskComplex(this_00);
  *(undefined2 *)&this_00[1].m_pSubTask = 0;
  this_00[1].super_CTask._vptr_CTask = (_func_int **)pCVar1;
  this_00[1].super_CTask.m_pParent = (CTask *)0x0;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  *(undefined8 *)((long)&this_00[1].m_pSubTask + 4) = 0;
  *(undefined2 *)((long)&this_00[2].super_CTask._vptr_CTask + 4) = 0;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  *(undefined2 *)&this_00[2].m_pSubTask = 0;
  this_00[2].super_CTask.m_pParent = (CTask *)0x0;
  (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexGangLeader_00938780;
  *(undefined1 *)((long)&this_00[2].m_pSubTask + 4) = 0;
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7310e4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x48, 8)` | Direct function call |
| 1 | `0x7310e8` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x7310e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7310f0` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 4 | `0x7310fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000102, 8), (const, 0x0, 2)` | Store value to memory address |
| 5 | `0x7310fc` | **PTRADD** | `(unique, 0x10000022, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x7310fc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000022, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7310fc` | **CAST** | `(unique, 0x10000102, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 8 | `0x731100` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d2, 8), (unique, 0x1000010a, 8)` | Store value to memory address |
| 9 | `0x731100` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 10 | `0x731100` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x731100` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x731100` | **PTRADD** | `(unique, 0x10000042, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x731100` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(unique, 0x10000042, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x731100` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(unique, 0x1000003a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x731100` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x1000004a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x731100` | **CAST** | `(unique, 0x1000010a, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 17 | `0x731104` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 18 | `0x731104` | **PTRADD** | `(unique, 0x1000005a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x731104` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(unique, 0x1000005a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x731104` | **INT_ADD** | `(unique, 0x1000011a, 8)` | `(unique, 0x10000112, 8), (const, 0x4, 8)` | Integer addition |
| 21 | `0x731104` | **CAST** | `(unique, 0x10000112, 8)` | `(unique, 0x10000062, 8)` | Type cast without changing bit representation |
| 22 | `0x731104` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000011a, 8)` | Type cast without changing bit representation |
| 23 | `0x73110c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 24 | `0x73110c` | **PTRADD** | `(unique, 0x10000072, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x73110c` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(unique, 0x10000072, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x73110c` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(unique, 0x1000007a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x73110c` | **INT_ADD** | `(unique, 0x1000012a, 8)` | `(unique, 0x10000122, 8), (const, 0x4, 8)` | Integer addition |
| 28 | `0x73110c` | **CAST** | `(unique, 0x10000122, 8)` | `(unique, 0x100000e2, 8)` | Type cast without changing bit representation |
| 29 | `0x73110c` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x1000012a, 8)` | Type cast without changing bit representation |
| 30 | `0x731110` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000132, 8), (const, 0x0, 2)` | Store value to memory address |
| 31 | `0x731110` | **PTRADD** | `(unique, 0x1000008a, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x731110` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000008a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x731110` | **CAST** | `(unique, 0x10000132, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 34 | `0x731114` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 35 | `0x731114` | **PTRADD** | `(unique, 0x1000009a, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x731114` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(unique, 0x1000009a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x731114` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000a2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x731118` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000fa, 8), (unique, 0x1000013a, 8)` | Store value to memory address |
| 39 | `0x731118` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x938780, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x731118` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x731118` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(unique, 0x100000b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x731118` | **CAST** | `(unique, 0x1000013a, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 43 | `0x73111c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 44 | `0x73111c` | **PTRADD** | `(unique, 0x100000ba, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x73111c` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(unique, 0x100000ba, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x73111c` | **INT_ADD** | `(unique, 0x1000014a, 8)` | `(unique, 0x10000142, 8), (const, 0x4, 8)` | Integer addition |
| 47 | `0x73111c` | **CAST** | `(unique, 0x10000142, 8)` | `(unique, 0x100000c2, 8)` | Type cast without changing bit representation |
| 48 | `0x73111c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000014a, 8)` | Type cast without changing bit representation |
| 49 | `0x731124` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 50 | `0x73112c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000152, 8)` | Return from current function |
| 51 | `0x73112c` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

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
| this | (register, 0x4000, 8) | ? | — | 116 | 116 | 0 |
| this_00 | (register, 0x4000, 8) | ? | — | 22 | 136 | 114 |
| pCVar1 | (register, 0x40a0, 8) | ? | — | 24 | 146 | 122 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexGangLeader * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 15

## Decompiler AST

Nodes: 106 | Edges: 105

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7310d0 | — |
| stmt_0 | StmtNode | call | 0x7310e4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x48, 8) | — | — |
| stmt_2 | StmtNode | load | 0x7310e8 | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7310e8 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | call | 0x7310f0 | 3 |
| expr_7 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_8 | StmtNode | store | 0x7310fc | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000102, 8), (const, 0x0, 2) | — | — |
| stmt_10 | StmtNode | assignment | 0x7310fc | 5 |
| expr_11 | ExprNode | (unique, 0x10000022, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7310fc | 6 |
| expr_13 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000022, 8), (const, 0x10, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7310fc | 7 |
| expr_15 | ExprNode | (unique, 0x10000102, 8) (unique, 0xbe00, 8) | — | — |
| stmt_16 | StmtNode | store | 0x731100 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d2, 8), (unique, 0x1000010a, 8) | — | — |
| stmt_18 | StmtNode | store | 0x731100 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x731100 | 10 |
| expr_21 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x731100 | 11 |
| expr_23 | ExprNode | (unique, 0x1000003a, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x731100 | 12 |
| expr_25 | ExprNode | (unique, 0x10000042, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x731100 | 13 |
| expr_27 | ExprNode | (unique, 0x1000004a, 8) (unique, 0x10000042, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x731100 | 14 |
| expr_29 | ExprNode | (unique, 0x100000d2, 8) (unique, 0x1000003a, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x731100 | 15 |
| expr_31 | ExprNode | (unique, 0x74100, 8) (unique, 0x1000004a, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x731100 | 16 |
| expr_33 | ExprNode | (unique, 0x1000010a, 8) (register, 0x40a0, 8) | — | — |
| stmt_34 | StmtNode | store | 0x731104 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x731104 | 18 |
| expr_37 | ExprNode | (unique, 0x1000005a, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x731104 | 19 |
| expr_39 | ExprNode | (unique, 0x10000062, 8) (unique, 0x1000005a, 8), (const, 0x10, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x731104 | 20 |
| expr_41 | ExprNode | (unique, 0x1000011a, 8) (unique, 0x10000112, 8), (const, 0x4, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x731104 | 21 |
| expr_43 | ExprNode | (unique, 0x10000112, 8) (unique, 0x10000062, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x731104 | 22 |
| expr_45 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000011a, 8) | — | — |
| stmt_46 | StmtNode | store | 0x73110c | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_48 | StmtNode | assignment | 0x73110c | 24 |
| expr_49 | ExprNode | (unique, 0x10000072, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x73110c | 25 |
| expr_51 | ExprNode | (unique, 0x1000007a, 8) (unique, 0x10000072, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x73110c | 26 |
| expr_53 | ExprNode | (unique, 0x100000e2, 8) (unique, 0x1000007a, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x73110c | 27 |
| expr_55 | ExprNode | (unique, 0x1000012a, 8) (unique, 0x10000122, 8), (const, 0x4, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x73110c | 28 |
| expr_57 | ExprNode | (unique, 0x10000122, 8) (unique, 0x100000e2, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x73110c | 29 |
| expr_59 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000012a, 8) | — | — |
| stmt_60 | StmtNode | store | 0x731110 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000132, 8), (const, 0x0, 2) | — | — |
| stmt_62 | StmtNode | assignment | 0x731110 | 31 |
| expr_63 | ExprNode | (unique, 0x1000008a, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x731110 | 32 |
| expr_65 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000008a, 8), (const, 0x10, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x731110 | 33 |
| expr_67 | ExprNode | (unique, 0x10000132, 8) (unique, 0xbe00, 8) | — | — |
| stmt_68 | StmtNode | store | 0x731114 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x731114 | 35 |
| expr_71 | ExprNode | (unique, 0x1000009a, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x731114 | 36 |
| expr_73 | ExprNode | (unique, 0x100000a2, 8) (unique, 0x1000009a, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x731114 | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a2, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | store | 0x731118 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000fa, 8), (unique, 0x1000013a, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x731118 | 39 |
| expr_79 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x938780, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x731118 | 40 |
| expr_81 | ExprNode | (unique, 0x100000b2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x731118 | 41 |
| expr_83 | ExprNode | (unique, 0x100000fa, 8) (unique, 0x100000b2, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x731118 | 42 |
| expr_85 | ExprNode | (unique, 0x1000013a, 8) (unique, 0x10000012, 8) | — | — |
| stmt_86 | StmtNode | store | 0x73111c | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x73111c | 44 |
| expr_89 | ExprNode | (unique, 0x100000ba, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x73111c | 45 |
| expr_91 | ExprNode | (unique, 0x100000c2, 8) (unique, 0x100000ba, 8), (const, 0x10, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x73111c | 46 |
| expr_93 | ExprNode | (unique, 0x1000014a, 8) (unique, 0x10000142, 8), (const, 0x4, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x73111c | 47 |
| expr_95 | ExprNode | (unique, 0x10000142, 8) (unique, 0x100000c2, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x73111c | 48 |
| expr_97 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000014a, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x731124 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_100 | StmtNode | return | 0x73112c | 50 |
| expr_101 | ExprNode | None (const, 0x0, 8), (unique, 0x10000152, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x73112c | 51 |
| expr_103 | ExprNode | (unique, 0x10000152, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7310e4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x48, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x48, 8) | inferred |
| 1 | 0x7310e8 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x7310e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 3 | 0x7310f0 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 4 | 0x7310fc | *((unique, 0x10000102, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000102, 8), (const, 0x0, 2) | exact |
| 5 | 0x7310fc | (unique, 0x10000022, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000022, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 6 | 0x7310fc | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000022, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000022, 8), (const, 0x10, 8) | inferred |
| 7 | 0x7310fc | (unique, 0x10000102, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000102, 8) | (unique, 0xbe00, 8) | inferred |
| 8 | 0x731100 | *((unique, 0x100000d2, 8)) = (unique, 0x1000010a, 8) |  | (const, 0x1b1, 4), (unique, 0x100000d2, 8), (unique, 0x1000010a, 8) | exact |
| 9 | 0x731100 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 10 | 0x731100 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 11 | 0x731100 | (unique, 0x1000003a, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000003a, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 12 | 0x731100 | (unique, 0x10000042, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000042, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 13 | 0x731100 | (unique, 0x1000004a, 8) = ptrsub((unique, 0x10000042, 8), (const, 0x0, 8)) | (unique, 0x1000004a, 8) | (unique, 0x10000042, 8), (const, 0x0, 8) | inferred |
| 14 | 0x731100 | (unique, 0x100000d2, 8) = ptrsub((unique, 0x1000003a, 8), (const, 0x0, 8)) | (unique, 0x100000d2, 8) | (unique, 0x1000003a, 8), (const, 0x0, 8) | inferred |
| 15 | 0x731100 | (unique, 0x74100, 8) = ptrsub((unique, 0x1000004a, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x1000004a, 8), (const, 0x8, 8) | inferred |
| 16 | 0x731100 | (unique, 0x1000010a, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000010a, 8) | (register, 0x40a0, 8) | inferred |
| 17 | 0x731104 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 18 | 0x731104 | (unique, 0x1000005a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000005a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 19 | 0x731104 | (unique, 0x10000062, 8) = ptrsub((unique, 0x1000005a, 8), (const, 0x10, 8)) | (unique, 0x10000062, 8) | (unique, 0x1000005a, 8), (const, 0x10, 8) | inferred |
| 20 | 0x731104 | (unique, 0x1000011a, 8) = (unique, 0x10000112, 8) + (const, 0x4, 8) | (unique, 0x1000011a, 8) | (unique, 0x10000112, 8), (const, 0x4, 8) | exact |
| 21 | 0x731104 | (unique, 0x10000112, 8) = cast((unique, 0x10000062, 8)) | (unique, 0x10000112, 8) | (unique, 0x10000062, 8) | inferred |
| 22 | 0x731104 | (unique, 0xcb00, 8) = cast((unique, 0x1000011a, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000011a, 8) | inferred |
| 23 | 0x73110c | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 24 | 0x73110c | (unique, 0x10000072, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000072, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 25 | 0x73110c | (unique, 0x1000007a, 8) = ptrsub((unique, 0x10000072, 8), (const, 0x0, 8)) | (unique, 0x1000007a, 8) | (unique, 0x10000072, 8), (const, 0x0, 8) | inferred |
| 26 | 0x73110c | (unique, 0x100000e2, 8) = ptrsub((unique, 0x1000007a, 8), (const, 0x0, 8)) | (unique, 0x100000e2, 8) | (unique, 0x1000007a, 8), (const, 0x0, 8) | inferred |
| 27 | 0x73110c | (unique, 0x1000012a, 8) = (unique, 0x10000122, 8) + (const, 0x4, 8) | (unique, 0x1000012a, 8) | (unique, 0x10000122, 8), (const, 0x4, 8) | exact |
| 28 | 0x73110c | (unique, 0x10000122, 8) = cast((unique, 0x100000e2, 8)) | (unique, 0x10000122, 8) | (unique, 0x100000e2, 8) | inferred |
| 29 | 0x73110c | (unique, 0xbe00, 8) = cast((unique, 0x1000012a, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000012a, 8) | inferred |
| 30 | 0x731110 | *((unique, 0x10000132, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000132, 8), (const, 0x0, 2) | exact |
| 31 | 0x731110 | (unique, 0x1000008a, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000008a, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 32 | 0x731110 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000008a, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000008a, 8), (const, 0x10, 8) | inferred |
| 33 | 0x731110 | (unique, 0x10000132, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000132, 8) | (unique, 0xbe00, 8) | inferred |
| 34 | 0x731114 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 35 | 0x731114 | (unique, 0x1000009a, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000009a, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 36 | 0x731114 | (unique, 0x100000a2, 8) = ptrsub((unique, 0x1000009a, 8), (const, 0x0, 8)) | (unique, 0x100000a2, 8) | (unique, 0x1000009a, 8), (const, 0x0, 8) | inferred |
| 37 | 0x731114 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000a2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a2, 8), (const, 0x8, 8) | inferred |
| 38 | 0x731118 | *((unique, 0x100000fa, 8)) = (unique, 0x1000013a, 8) |  | (const, 0x1b1, 4), (unique, 0x100000fa, 8), (unique, 0x1000013a, 8) | exact |
| 39 | 0x731118 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x938780, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x938780, 8) | inferred |
| 40 | 0x731118 | (unique, 0x100000b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x731118 | (unique, 0x100000fa, 8) = ptrsub((unique, 0x100000b2, 8), (const, 0x0, 8)) | (unique, 0x100000fa, 8) | (unique, 0x100000b2, 8), (const, 0x0, 8) | inferred |
| 42 | 0x731118 | (unique, 0x1000013a, 8) = cast((unique, 0x10000012, 8)) | (unique, 0x1000013a, 8) | (unique, 0x10000012, 8) | inferred |
| 43 | 0x73111c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 44 | 0x73111c | (unique, 0x100000ba, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100000ba, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 45 | 0x73111c | (unique, 0x100000c2, 8) = ptrsub((unique, 0x100000ba, 8), (const, 0x10, 8)) | (unique, 0x100000c2, 8) | (unique, 0x100000ba, 8), (const, 0x10, 8) | inferred |
| 46 | 0x73111c | (unique, 0x1000014a, 8) = (unique, 0x10000142, 8) + (const, 0x4, 8) | (unique, 0x1000014a, 8) | (unique, 0x10000142, 8), (const, 0x4, 8) | exact |
| 47 | 0x73111c | (unique, 0x10000142, 8) = cast((unique, 0x100000c2, 8)) | (unique, 0x10000142, 8) | (unique, 0x100000c2, 8) | inferred |
| 48 | 0x73111c | (unique, 0xbc00, 8) = cast((unique, 0x1000014a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000014a, 8) | inferred |
| 49 | 0x731124 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 50 | 0x73112c | return (unique, 0x10000152, 8) |  | (const, 0x0, 8), (unique, 0x10000152, 8) | inferred |
| 51 | 0x73112c | (unique, 0x10000152, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000152, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7310d0\n0x73112c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7310d0 | 0x73112c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7310d0\n0x73112f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7310d0 | 0x73112f | 24 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexGangLeader * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x10000102, 8) |
| global_write | addr: (unique, 0x100000d2, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x10000132, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100000fa, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000152 |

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
| `operator_new` | `CTask` | `0x32c460` | `0x7310e4` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x7310f0` | No | Yes | CTaskComplex |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882738` | — | — | INDIRECTION | No | Yes |
| `0x8f99a0` | — | — | DATA | No | Yes |
| `0x938790` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexGangLeader::Clone | CTaskComplexGangLeader | WRITE | Yes | Yes |

## Class Context: `CTaskComplexGangLeader`

```mermaid
classDiagram
    class CTaskComplexGangLeader {
        CTaskComplex super_CTaskComplex
        CPedGroup * m_pPedGroup
        CTaskTimer m_wanderTimer
        CTaskTimer m_scanTimer
        CTaskTimer m_exhaleTimer
        CTaskComplexGangLeader()
        DoGangAttackSpeech()
        ShouldLoadGangAnims()
        CTaskComplexGangLeader()
        virtual ~CTaskComplexGangLeader()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938770`
