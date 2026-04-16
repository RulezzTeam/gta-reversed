# Function: `Clone`

> **Qualified Name:** `CTaskSimpleJump::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74d610` |
| **Signature** | `CTask * Clone(CTaskSimpleJump * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskSimpleJump` |
| **Class** | `CTaskSimpleJump` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x74d610` .. `0x74d677` |

## Function Metadata

**Comment:**

TaskJumpFall.h:519
DWARF DIE: 1005849
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskSimpleJump * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x74d610
 * Qualified namespace: CTaskSimpleJump
 * Class / struct (namespace): CTaskSimpleJump
 * Signature: CTask * Clone(CTaskSimpleJump * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * TYPE: CTaskSimpleJump * | CTaskSimpleJump
 * TYPE: bool | bool
 * TYPE: CTask * | CTask
 */

/* TaskJumpFall.h:519
   DWARF DIE: 1005849
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskSimpleJump * this) */

CTask * __thiscall CTaskSimpleJump::Clone(CTaskSimpleJump *this)

{
  bool bVar1;
  CTask *this_00;
  
                    /* Unresolved local var: CTaskSimpleJump * p@[???] */
  this_00 = CTask::operator_new(0x40);
  bVar1 = this->m_bForceEdgeSearch;
                    /* Begin: inline void CTaskSimpleJump(CTaskSimpleJump * this, bool
                       bForceEdgeSearch) */
  CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
  this_00[2].m_pParent = (CTask *)0x0;
  *(undefined4 *)&((CTask *)&this_00[3]._vptr_CTask)->_vptr_CTask = 0;
  *(bool *)((long)&((CTask *)&this_00[3]._vptr_CTask)->_vptr_CTask + 4) = bVar1;
  *(undefined1 *)((long)&((CTask *)&this_00[3]._vptr_CTask)->_vptr_CTask + 5) = 0;
  ((CTask *)&this_00->_vptr_CTask)->_vptr_CTask = (_func_int **)&PTR__CTaskSimpleJump_0093a578;
  this_00[3].m_pParent = (CTask *)0x0;
  *(bool *)((long)&((CTask *)&this_00[3]._vptr_CTask)->_vptr_CTask + 5) =
       this->m_bUsePlayerLaunchForce;
  return this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x74d628` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x40, 8)` | Direct function call |
| 1 | `0x74d62c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2 | `0x74d62c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x74d634` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x100000ea, 8)` | Direct function call |
| 4 | `0x74d634` | **CAST** | `(unique, 0x100000ea, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 5 | `0x74d640` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 6 | `0x74d640` | **PTRADD** | `(unique, 0x10000022, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x74d640` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000022, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x74d644` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000fa, 8), (const, 0x0, 4)` | Store value to memory address |
| 9 | `0x74d644` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x74d644` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x74d644` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(unique, 0x1000003a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x74d644` | **CAST** | `(unique, 0x1000003a, 8)` | `(unique, 0x100000f2, 8)` | Type cast without changing bit representation |
| 13 | `0x74d644` | **CAST** | `(unique, 0x100000fa, 8)` | `(unique, 0x100000aa, 8)` | Type cast without changing bit representation |
| 14 | `0x74d648` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 15 | `0x74d648` | **PTRADD** | `(unique, 0x10000042, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x74d648` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(unique, 0x10000042, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x74d648` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(unique, 0x1000004a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x74d648` | **INT_ADD** | `(unique, 0x10000112, 8)` | `(unique, 0x1000010a, 8), (const, 0x4, 8)` | Integer addition |
| 19 | `0x74d648` | **CAST** | `(unique, 0x1000004a, 8)` | `(unique, 0x10000102, 8)` | Type cast without changing bit representation |
| 20 | `0x74d648` | **CAST** | `(unique, 0x1000010a, 8)` | `(unique, 0x100000b2, 8)` | Type cast without changing bit representation |
| 21 | `0x74d648` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000112, 8)` | Type cast without changing bit representation |
| 22 | `0x74d650` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 23 | `0x74d650` | **PTRADD** | `(unique, 0x1000005a, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x74d650` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(unique, 0x1000005a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x74d650` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(unique, 0x10000062, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x74d650` | **INT_ADD** | `(unique, 0x1000012a, 8)` | `(unique, 0x10000122, 8), (const, 0x5, 8)` | Integer addition |
| 27 | `0x74d650` | **CAST** | `(unique, 0x10000062, 8)` | `(unique, 0x1000011a, 8)` | Type cast without changing bit representation |
| 28 | `0x74d650` | **CAST** | `(unique, 0x10000122, 8)` | `(unique, 0x100000c2, 8)` | Type cast without changing bit representation |
| 29 | `0x74d650` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000012a, 8)` | Type cast without changing bit representation |
| 30 | `0x74d654` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d2, 8), (unique, 0x1000013a, 8)` | Store value to memory address |
| 31 | `0x74d654` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x93a578, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x74d654` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x74d654` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(unique, 0x10000072, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x74d654` | **CAST** | `(unique, 0x10000072, 8)` | `(unique, 0x10000132, 8)` | Type cast without changing bit representation |
| 35 | `0x74d654` | **CAST** | `(unique, 0x1000013a, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 36 | `0x74d658` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 37 | `0x74d658` | **PTRADD** | `(unique, 0x1000007a, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x74d658` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000007a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x74d65c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 40 | `0x74d65c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x35, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x74d660` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 42 | `0x74d664` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 43 | `0x74d664` | **PTRADD** | `(unique, 0x10000092, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x74d664` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(unique, 0x10000092, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x74d664` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(unique, 0x1000009a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x74d664` | **INT_ADD** | `(unique, 0x10000152, 8)` | `(unique, 0x1000014a, 8), (const, 0x5, 8)` | Integer addition |
| 47 | `0x74d664` | **CAST** | `(unique, 0x1000009a, 8)` | `(unique, 0x10000142, 8)` | Type cast without changing bit representation |
| 48 | `0x74d664` | **CAST** | `(unique, 0x1000014a, 8)` | `(unique, 0x100000da, 8)` | Type cast without changing bit representation |
| 49 | `0x74d664` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000152, 8)` | Type cast without changing bit representation |
| 50 | `0x74d674` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 123 | 137 | 14 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 27 | 43 | 16 |
| this_00 | (register, 0x4000, 8) | ? | — | 25 | 149 | 124 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleJump * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskSimpleJump * | (register, 0x4000, 8) |
| this_00 | CTask * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 14

## Decompiler AST

Nodes: 104 | Edges: 103

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x74d610 | — |
| stmt_0 | StmtNode | call | 0x74d628 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x40, 8) | — | — |
| stmt_2 | StmtNode | load | 0x74d62c | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x74d62c | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_6 | StmtNode | call | 0x74d634 | 3 |
| expr_7 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x100000ea, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x74d634 | 4 |
| expr_9 | ExprNode | (unique, 0x100000ea, 8) (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | store | 0x74d640 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x74d640 | 6 |
| expr_13 | ExprNode | (unique, 0x10000022, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x74d640 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000022, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | store | 0x74d644 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000fa, 8), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x74d644 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x74d644 | 10 |
| expr_21 | ExprNode | (unique, 0x100000f2, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x74d644 | 11 |
| expr_23 | ExprNode | (unique, 0x100000aa, 8) (unique, 0x1000003a, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x74d644 | 12 |
| expr_25 | ExprNode | (unique, 0x1000003a, 8) (unique, 0x100000f2, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x74d644 | 13 |
| expr_27 | ExprNode | (unique, 0x100000fa, 8) (unique, 0x100000aa, 8) | — | — |
| stmt_28 | StmtNode | store | 0x74d648 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x74d648 | 15 |
| expr_31 | ExprNode | (unique, 0x10000042, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x74d648 | 16 |
| expr_33 | ExprNode | (unique, 0x10000102, 8) (unique, 0x10000042, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x74d648 | 17 |
| expr_35 | ExprNode | (unique, 0x100000b2, 8) (unique, 0x1000004a, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x74d648 | 18 |
| expr_37 | ExprNode | (unique, 0x10000112, 8) (unique, 0x1000010a, 8), (const, 0x4, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x74d648 | 19 |
| expr_39 | ExprNode | (unique, 0x1000004a, 8) (unique, 0x10000102, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x74d648 | 20 |
| expr_41 | ExprNode | (unique, 0x1000010a, 8) (unique, 0x100000b2, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x74d648 | 21 |
| expr_43 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000112, 8) | — | — |
| stmt_44 | StmtNode | store | 0x74d650 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x74d650 | 23 |
| expr_47 | ExprNode | (unique, 0x1000005a, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x74d650 | 24 |
| expr_49 | ExprNode | (unique, 0x1000011a, 8) (unique, 0x1000005a, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x74d650 | 25 |
| expr_51 | ExprNode | (unique, 0x100000c2, 8) (unique, 0x10000062, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x74d650 | 26 |
| expr_53 | ExprNode | (unique, 0x1000012a, 8) (unique, 0x10000122, 8), (const, 0x5, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x74d650 | 27 |
| expr_55 | ExprNode | (unique, 0x10000062, 8) (unique, 0x1000011a, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x74d650 | 28 |
| expr_57 | ExprNode | (unique, 0x10000122, 8) (unique, 0x100000c2, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x74d650 | 29 |
| expr_59 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000012a, 8) | — | — |
| stmt_60 | StmtNode | store | 0x74d654 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d2, 8), (unique, 0x1000013a, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x74d654 | 31 |
| expr_63 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x93a578, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x74d654 | 32 |
| expr_65 | ExprNode | (unique, 0x10000132, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x74d654 | 33 |
| expr_67 | ExprNode | (unique, 0x100000d2, 8) (unique, 0x10000072, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x74d654 | 34 |
| expr_69 | ExprNode | (unique, 0x10000072, 8) (unique, 0x10000132, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x74d654 | 35 |
| expr_71 | ExprNode | (unique, 0x1000013a, 8) (unique, 0x10000012, 8) | — | — |
| stmt_72 | StmtNode | store | 0x74d658 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x74d658 | 37 |
| expr_75 | ExprNode | (unique, 0x1000007a, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x74d658 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000007a, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | load | 0x74d65c | 39 |
| expr_79 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x74d65c | 40 |
| expr_81 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x35, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x74d660 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_84 | StmtNode | store | 0x74d664 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x74d664 | 43 |
| expr_87 | ExprNode | (unique, 0x10000092, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x74d664 | 44 |
| expr_89 | ExprNode | (unique, 0x10000142, 8) (unique, 0x10000092, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x74d664 | 45 |
| expr_91 | ExprNode | (unique, 0x100000da, 8) (unique, 0x1000009a, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x74d664 | 46 |
| expr_93 | ExprNode | (unique, 0x10000152, 8) (unique, 0x1000014a, 8), (const, 0x5, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x74d664 | 47 |
| expr_95 | ExprNode | (unique, 0x1000009a, 8) (unique, 0x10000142, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x74d664 | 48 |
| expr_97 | ExprNode | (unique, 0x1000014a, 8) (unique, 0x100000da, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x74d664 | 49 |
| expr_99 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000152, 8) | — | — |
| stmt_100 | StmtNode | return | 0x74d674 | 50 |
| expr_101 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x74d628 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x40, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x40, 8) | inferred |
| 1 | 0x74d62c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 2 | 0x74d62c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 3 | 0x74d634 | (ram, 0x32b7f0, 8)((unique, 0x100000ea, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x100000ea, 8) | inferred |
| 4 | 0x74d634 | (unique, 0x100000ea, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000ea, 8) | (register, 0x4000, 8) | inferred |
| 5 | 0x74d640 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 6 | 0x74d640 | (unique, 0x10000022, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000022, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 7 | 0x74d640 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000022, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000022, 8), (const, 0x8, 8) | inferred |
| 8 | 0x74d644 | *((unique, 0x100000fa, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000fa, 8), (const, 0x0, 4) | exact |
| 9 | 0x74d644 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 10 | 0x74d644 | (unique, 0x100000f2, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000f2, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x74d644 | (unique, 0x100000aa, 8) = ptrsub((unique, 0x1000003a, 8), (const, 0x0, 8)) | (unique, 0x100000aa, 8) | (unique, 0x1000003a, 8), (const, 0x0, 8) | inferred |
| 12 | 0x74d644 | (unique, 0x1000003a, 8) = cast((unique, 0x100000f2, 8)) | (unique, 0x1000003a, 8) | (unique, 0x100000f2, 8) | inferred |
| 13 | 0x74d644 | (unique, 0x100000fa, 8) = cast((unique, 0x100000aa, 8)) | (unique, 0x100000fa, 8) | (unique, 0x100000aa, 8) | inferred |
| 14 | 0x74d648 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 15 | 0x74d648 | (unique, 0x10000042, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000042, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 16 | 0x74d648 | (unique, 0x10000102, 8) = ptrsub((unique, 0x10000042, 8), (const, 0x0, 8)) | (unique, 0x10000102, 8) | (unique, 0x10000042, 8), (const, 0x0, 8) | inferred |
| 17 | 0x74d648 | (unique, 0x100000b2, 8) = ptrsub((unique, 0x1000004a, 8), (const, 0x0, 8)) | (unique, 0x100000b2, 8) | (unique, 0x1000004a, 8), (const, 0x0, 8) | inferred |
| 18 | 0x74d648 | (unique, 0x10000112, 8) = (unique, 0x1000010a, 8) + (const, 0x4, 8) | (unique, 0x10000112, 8) | (unique, 0x1000010a, 8), (const, 0x4, 8) | exact |
| 19 | 0x74d648 | (unique, 0x1000004a, 8) = cast((unique, 0x10000102, 8)) | (unique, 0x1000004a, 8) | (unique, 0x10000102, 8) | inferred |
| 20 | 0x74d648 | (unique, 0x1000010a, 8) = cast((unique, 0x100000b2, 8)) | (unique, 0x1000010a, 8) | (unique, 0x100000b2, 8) | inferred |
| 21 | 0x74d648 | (unique, 0xbc00, 8) = cast((unique, 0x10000112, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000112, 8) | inferred |
| 22 | 0x74d650 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 23 | 0x74d650 | (unique, 0x1000005a, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x1000005a, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 24 | 0x74d650 | (unique, 0x1000011a, 8) = ptrsub((unique, 0x1000005a, 8), (const, 0x0, 8)) | (unique, 0x1000011a, 8) | (unique, 0x1000005a, 8), (const, 0x0, 8) | inferred |
| 25 | 0x74d650 | (unique, 0x100000c2, 8) = ptrsub((unique, 0x10000062, 8), (const, 0x0, 8)) | (unique, 0x100000c2, 8) | (unique, 0x10000062, 8), (const, 0x0, 8) | inferred |
| 26 | 0x74d650 | (unique, 0x1000012a, 8) = (unique, 0x10000122, 8) + (const, 0x5, 8) | (unique, 0x1000012a, 8) | (unique, 0x10000122, 8), (const, 0x5, 8) | exact |
| 27 | 0x74d650 | (unique, 0x10000062, 8) = cast((unique, 0x1000011a, 8)) | (unique, 0x10000062, 8) | (unique, 0x1000011a, 8) | inferred |
| 28 | 0x74d650 | (unique, 0x10000122, 8) = cast((unique, 0x100000c2, 8)) | (unique, 0x10000122, 8) | (unique, 0x100000c2, 8) | inferred |
| 29 | 0x74d650 | (unique, 0xbc00, 8) = cast((unique, 0x1000012a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000012a, 8) | inferred |
| 30 | 0x74d654 | *((unique, 0x100000d2, 8)) = (unique, 0x1000013a, 8) |  | (const, 0x1b1, 4), (unique, 0x100000d2, 8), (unique, 0x1000013a, 8) | exact |
| 31 | 0x74d654 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x93a578, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x93a578, 8) | inferred |
| 32 | 0x74d654 | (unique, 0x10000132, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000132, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x74d654 | (unique, 0x100000d2, 8) = ptrsub((unique, 0x10000072, 8), (const, 0x0, 8)) | (unique, 0x100000d2, 8) | (unique, 0x10000072, 8), (const, 0x0, 8) | inferred |
| 34 | 0x74d654 | (unique, 0x10000072, 8) = cast((unique, 0x10000132, 8)) | (unique, 0x10000072, 8) | (unique, 0x10000132, 8) | inferred |
| 35 | 0x74d654 | (unique, 0x1000013a, 8) = cast((unique, 0x10000012, 8)) | (unique, 0x1000013a, 8) | (unique, 0x10000012, 8) | inferred |
| 36 | 0x74d658 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 37 | 0x74d658 | (unique, 0x1000007a, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x1000007a, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 38 | 0x74d658 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000007a, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000007a, 8), (const, 0x8, 8) | inferred |
| 39 | 0x74d65c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 40 | 0x74d65c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x35, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x35, 8) | inferred |
| 41 | 0x74d660 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 42 | 0x74d664 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 43 | 0x74d664 | (unique, 0x10000092, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000092, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 44 | 0x74d664 | (unique, 0x10000142, 8) = ptrsub((unique, 0x10000092, 8), (const, 0x0, 8)) | (unique, 0x10000142, 8) | (unique, 0x10000092, 8), (const, 0x0, 8) | inferred |
| 45 | 0x74d664 | (unique, 0x100000da, 8) = ptrsub((unique, 0x1000009a, 8), (const, 0x0, 8)) | (unique, 0x100000da, 8) | (unique, 0x1000009a, 8), (const, 0x0, 8) | inferred |
| 46 | 0x74d664 | (unique, 0x10000152, 8) = (unique, 0x1000014a, 8) + (const, 0x5, 8) | (unique, 0x10000152, 8) | (unique, 0x1000014a, 8), (const, 0x5, 8) | exact |
| 47 | 0x74d664 | (unique, 0x1000009a, 8) = cast((unique, 0x10000142, 8)) | (unique, 0x1000009a, 8) | (unique, 0x10000142, 8) | inferred |
| 48 | 0x74d664 | (unique, 0x1000014a, 8) = cast((unique, 0x100000da, 8)) | (unique, 0x1000014a, 8) | (unique, 0x100000da, 8) | inferred |
| 49 | 0x74d664 | (unique, 0xbc00, 8) = cast((unique, 0x10000152, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000152, 8) | inferred |
| 50 | 0x74d674 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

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
    BB0["Block 0\n0x74d610\n0x74d674"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74d610 | 0x74d674 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x74d610\n0x74d677"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x74d610 | 0x74d677 | 26 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleJump * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100000fa, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100000d2, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Clone["Clone"]
    operator_new_callee["operator_new"]
    Clone -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    Clone -->|"call"| CTaskSimple_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x74d628` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x74d634` | No | Yes | CTaskSimple |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883838` | — | — | INDIRECTION | No | Yes |
| `0x8fe0d0` | — | — | DATA | No | Yes |
| `0x93a588` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleJump::Clone | CTaskSimpleJump | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleJump`

```mermaid
classDiagram
    class CTaskSimpleJump {
        CTaskSimple super_CTaskSimple
        CVector m_vecEdge
        float m_fEdgeHeading
        uint8 m_nEdgeSurfaceType
        CEntity * m_pClimbEnt
        CTaskSimpleJump()
        CTaskSimpleJump()
        virtual ~CTaskSimpleJump()
        virtual ~CTaskSimpleJump()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a568`
