# Function: `Clone`

> **Qualified Name:** `CTaskComplexUseSequence::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6fd134` |
| **Signature** | `CTask * Clone(CTaskComplexUseSequence * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexUseSequence` |
| **Class** | `CTaskComplexUseSequence` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 34 |
| **Body Range** | `0x6fd134` .. `0x6fd1bb` |

## Function Metadata

**Comment:**

TaskBasic.h:3231
DWARF DIE: eea295
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexUseSequence * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6fd134
 * Qualified namespace: CTaskComplexUseSequence
 * Class / struct (namespace): CTaskComplexUseSequence
 * Signature: CTask * Clone(CTaskComplexUseSequence * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * TYPE: int | int
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: CTaskComplexUseSequence * | CTaskComplexUseSequence
 */

/* TaskBasic.h:3231
   DWARF DIE: eea295
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskComplexUseSequence * this) */

CTask * __thiscall CTaskComplexUseSequence::Clone(CTaskComplexUseSequence *this)

{
  int iVar1;
  CTaskComplex *this_00;
  
                    /* Unresolved local var: CTaskComplexUseSequence * p@[???] */
  this_00 = CTask::operator_new(0x28);
                    /* Begin: inline void CTaskComplexUseSequence(CTaskComplexUseSequence * this,
                       int id) */
  iVar1 = this->m_id;
  CTaskComplex::CTaskComplex(this_00);
  *(int *)&this_00[1].super_CTask._vptr_CTask = iVar1;
  *(undefined4 *)((long)&this_00[1].super_CTask.m_pParent + 4) = 0;
  *(undefined8 *)((long)&this_00[1].super_CTask._vptr_CTask + 4) = 0xffffffff00000000;
  (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexUseSequence_00935930;
                    /* Begin: inline void Register(CTaskComplexSequence * this) */
  CTaskSequences::ms_taskSequence[iVar1].m_iRefCount =
       CTaskSequences::ms_taskSequence[iVar1].m_iRefCount + 1;
  *(int *)((long)&this_00[1].super_CTask._vptr_CTask + 4) = this->m_iProgress1;
  *(int *)&this_00[1].super_CTask.m_pParent = this->m_iProgress2;
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6fd14c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 1 | `0x6fd150` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x6fd150` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6fd150` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x6fd150` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 5 | `0x6fd158` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 6 | `0x6fd168` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000142, 8), (unique, 0x4cd00, 4)` | Store value to memory address |
| 7 | `0x6fd168` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x6fd168` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6fd168` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(unique, 0x1000004a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6fd168` | **CAST** | `(unique, 0x10000142, 8)` | `(unique, 0x100000fa, 8)` | Type cast without changing bit representation |
| 11 | `0x6fd16c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 12 | `0x6fd16c` | **PTRADD** | `(unique, 0x10000052, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x6fd16c` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(unique, 0x10000052, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6fd16c` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(unique, 0x1000005a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6fd16c` | **INT_ADD** | `(unique, 0x10000152, 8)` | `(unique, 0x1000014a, 8), (const, 0x4, 8)` | Integer addition |
| 16 | `0x6fd16c` | **CAST** | `(unique, 0x1000014a, 8)` | `(unique, 0x10000102, 8)` | Type cast without changing bit representation |
| 17 | `0x6fd16c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000152, 8)` | Type cast without changing bit representation |
| 18 | `0x6fd174` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0xffffffff00000000, 8)` | Store value to memory address |
| 19 | `0x6fd174` | **PTRADD** | `(unique, 0x1000006a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x6fd174` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(unique, 0x1000006a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6fd174` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(unique, 0x10000072, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6fd174` | **INT_ADD** | `(unique, 0x10000162, 8)` | `(unique, 0x1000015a, 8), (const, 0x4, 8)` | Integer addition |
| 23 | `0x6fd174` | **CAST** | `(unique, 0x1000015a, 8)` | `(unique, 0x10000112, 8)` | Type cast without changing bit representation |
| 24 | `0x6fd174` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000162, 8)` | Type cast without changing bit representation |
| 25 | `0x6fd178` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000122, 8), (unique, 0x1000016a, 8)` | Store value to memory address |
| 26 | `0x6fd178` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x935930, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6fd178` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6fd178` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(unique, 0x10000082, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6fd178` | **CAST** | `(unique, 0x1000016a, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 30 | `0x6fd188` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 31 | `0x6fd190` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 32 | `0x6fd190` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(const, 0x0, 8), (const, 0xd9cb90, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6fd190` | **PTRADD** | `(unique, 0x100000da, 8)` | `(unique, 0x1000001a, 8), (register, 0x40a8, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x6fd190` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000da, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6fd194` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 36 | `0x6fd198` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 37 | `0x6fd198` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(const, 0x0, 8), (const, 0xd9cb90, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6fd198` | **PTRADD** | `(unique, 0x100000ea, 8)` | `(unique, 0x1000002a, 8), (register, 0x40a8, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x6fd198` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ea, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6fd19c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 41 | `0x6fd19c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6fd1a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 43 | `0x6fd1a0` | **PTRADD** | `(unique, 0x100000a2, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x6fd1a0` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(unique, 0x100000a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6fd1a0` | **PTRSUB** | `(unique, 0x1000012a, 8)` | `(unique, 0x100000aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6fd1a0` | **INT_ADD** | `(unique, 0x1000017a, 8)` | `(unique, 0x10000172, 8), (const, 0x4, 8)` | Integer addition |
| 47 | `0x6fd1a0` | **CAST** | `(unique, 0x10000172, 8)` | `(unique, 0x1000012a, 8)` | Type cast without changing bit representation |
| 48 | `0x6fd1a0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000017a, 8)` | Type cast without changing bit representation |
| 49 | `0x6fd1a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 50 | `0x6fd1a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6fd1a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000182, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 52 | `0x6fd1a8` | **PTRADD** | `(unique, 0x100000c2, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x6fd1a8` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(unique, 0x100000c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6fd1a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ca, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6fd1a8` | **CAST** | `(unique, 0x10000182, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 56 | `0x6fd1b8` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000018a, 8)` | Return from current function |
| 57 | `0x6fd1b8` | **PTRSUB** | `(unique, 0x1000018a, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (unique, 0x4cd00, 4) | ? | — | 27 | 181 | 154 |
| this_00 | (register, 0x4000, 8) | ? | — | 25 | 164 | 139 |
| this | (register, 0x4000, 8) | ? | — | 147 | 163 | 16 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexUseSequence * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 16

## Decompiler AST

Nodes: 118 | Edges: 117

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6fd134 | — |
| stmt_0 | StmtNode | call | 0x6fd14c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_2 | StmtNode | load | 0x6fd150 | 1 |
| expr_3 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6fd150 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6fd150 | 3 |
| expr_7 | ExprNode | (register, 0x40a8, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x6fd150 | 4 |
| expr_9 | ExprNode | (register, 0x40a8, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_10 | StmtNode | call | 0x6fd158 | 5 |
| expr_11 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | store | 0x6fd168 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000142, 8), (unique, 0x4cd00, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6fd168 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6fd168 | 8 |
| expr_17 | ExprNode | (unique, 0x1000004a, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6fd168 | 9 |
| expr_19 | ExprNode | (unique, 0x100000fa, 8) (unique, 0x1000004a, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6fd168 | 10 |
| expr_21 | ExprNode | (unique, 0x10000142, 8) (unique, 0x100000fa, 8) | — | — |
| stmt_22 | StmtNode | store | 0x6fd16c | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6fd16c | 12 |
| expr_25 | ExprNode | (unique, 0x10000052, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6fd16c | 13 |
| expr_27 | ExprNode | (unique, 0x1000005a, 8) (unique, 0x10000052, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6fd16c | 14 |
| expr_29 | ExprNode | (unique, 0x10000102, 8) (unique, 0x1000005a, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6fd16c | 15 |
| expr_31 | ExprNode | (unique, 0x10000152, 8) (unique, 0x1000014a, 8), (const, 0x4, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6fd16c | 16 |
| expr_33 | ExprNode | (unique, 0x1000014a, 8) (unique, 0x10000102, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6fd16c | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000152, 8) | — | — |
| stmt_36 | StmtNode | store | 0x6fd174 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0xffffffff00000000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6fd174 | 19 |
| expr_39 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6fd174 | 20 |
| expr_41 | ExprNode | (unique, 0x10000072, 8) (unique, 0x1000006a, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6fd174 | 21 |
| expr_43 | ExprNode | (unique, 0x10000112, 8) (unique, 0x10000072, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6fd174 | 22 |
| expr_45 | ExprNode | (unique, 0x10000162, 8) (unique, 0x1000015a, 8), (const, 0x4, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6fd174 | 23 |
| expr_47 | ExprNode | (unique, 0x1000015a, 8) (unique, 0x10000112, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6fd174 | 24 |
| expr_49 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000162, 8) | — | — |
| stmt_50 | StmtNode | store | 0x6fd178 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000122, 8), (unique, 0x1000016a, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6fd178 | 26 |
| expr_53 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x935930, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6fd178 | 27 |
| expr_55 | ExprNode | (unique, 0x10000082, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6fd178 | 28 |
| expr_57 | ExprNode | (unique, 0x10000122, 8) (unique, 0x10000082, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6fd178 | 29 |
| expr_59 | ExprNode | (unique, 0x1000016a, 8) (unique, 0x10000012, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6fd188 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_62 | StmtNode | load | 0x6fd190 | 31 |
| expr_63 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6fd190 | 32 |
| expr_65 | ExprNode | (unique, 0x1000001a, 8) (const, 0x0, 8), (const, 0xd9cb90, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6fd190 | 33 |
| expr_67 | ExprNode | (unique, 0x100000da, 8) (unique, 0x1000001a, 8), (register, 0x40a8, 8), (cons... | — | — |
| stmt_68 | StmtNode | assignment | 0x6fd190 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000da, 8), (const, 0x6c, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6fd194 | 35 |
| expr_71 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_72 | StmtNode | store | 0x6fd198 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6fd198 | 37 |
| expr_75 | ExprNode | (unique, 0x1000002a, 8) (const, 0x0, 8), (const, 0xd9cb90, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6fd198 | 38 |
| expr_77 | ExprNode | (unique, 0x100000ea, 8) (unique, 0x1000002a, 8), (register, 0x40a8, 8), (cons... | — | — |
| stmt_78 | StmtNode | assignment | 0x6fd198 | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ea, 8), (const, 0x6c, 8) | — | — |
| stmt_80 | StmtNode | load | 0x6fd19c | 40 |
| expr_81 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6fd19c | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_84 | StmtNode | store | 0x6fd1a0 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6fd1a0 | 43 |
| expr_87 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6fd1a0 | 44 |
| expr_89 | ExprNode | (unique, 0x100000aa, 8) (unique, 0x100000a2, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6fd1a0 | 45 |
| expr_91 | ExprNode | (unique, 0x1000012a, 8) (unique, 0x100000aa, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6fd1a0 | 46 |
| expr_93 | ExprNode | (unique, 0x1000017a, 8) (unique, 0x10000172, 8), (const, 0x4, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6fd1a0 | 47 |
| expr_95 | ExprNode | (unique, 0x10000172, 8) (unique, 0x1000012a, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6fd1a0 | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000017a, 8) | — | — |
| stmt_98 | StmtNode | load | 0x6fd1a4 | 49 |
| expr_99 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6fd1a4 | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_102 | StmtNode | store | 0x6fd1a8 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000182, 8), (unique, 0x48f00, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6fd1a8 | 52 |
| expr_105 | ExprNode | (unique, 0x100000c2, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6fd1a8 | 53 |
| expr_107 | ExprNode | (unique, 0x100000ca, 8) (unique, 0x100000c2, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6fd1a8 | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ca, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6fd1a8 | 55 |
| expr_111 | ExprNode | (unique, 0x10000182, 8) (unique, 0xc000, 8) | — | — |
| stmt_112 | StmtNode | return | 0x6fd1b8 | 56 |
| expr_113 | ExprNode | None (const, 0x0, 8), (unique, 0x1000018a, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6fd1b8 | 57 |
| expr_115 | ExprNode | (unique, 0x1000018a, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6fd14c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 1 | 0x6fd150 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x6fd150 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 3 | 0x6fd150 | (register, 0x40a8, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40a8, 8) | (unique, 0x4cd00, 4) | inferred |
| 4 | 0x6fd150 | (register, 0x40a8, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40a8, 8) | (unique, 0x4cd00, 4) | inferred |
| 5 | 0x6fd158 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 6 | 0x6fd168 | *((unique, 0x10000142, 8)) = (unique, 0x4cd00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000142, 8), (unique, 0x4cd00, 4) | exact |
| 7 | 0x6fd168 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 8 | 0x6fd168 | (unique, 0x1000004a, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000004a, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6fd168 | (unique, 0x100000fa, 8) = ptrsub((unique, 0x1000004a, 8), (const, 0x0, 8)) | (unique, 0x100000fa, 8) | (unique, 0x1000004a, 8), (const, 0x0, 8) | inferred |
| 10 | 0x6fd168 | (unique, 0x10000142, 8) = cast((unique, 0x100000fa, 8)) | (unique, 0x10000142, 8) | (unique, 0x100000fa, 8) | inferred |
| 11 | 0x6fd16c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 12 | 0x6fd16c | (unique, 0x10000052, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000052, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 13 | 0x6fd16c | (unique, 0x1000005a, 8) = ptrsub((unique, 0x10000052, 8), (const, 0x0, 8)) | (unique, 0x1000005a, 8) | (unique, 0x10000052, 8), (const, 0x0, 8) | inferred |
| 14 | 0x6fd16c | (unique, 0x10000102, 8) = ptrsub((unique, 0x1000005a, 8), (const, 0x8, 8)) | (unique, 0x10000102, 8) | (unique, 0x1000005a, 8), (const, 0x8, 8) | inferred |
| 15 | 0x6fd16c | (unique, 0x10000152, 8) = (unique, 0x1000014a, 8) + (const, 0x4, 8) | (unique, 0x10000152, 8) | (unique, 0x1000014a, 8), (const, 0x4, 8) | exact |
| 16 | 0x6fd16c | (unique, 0x1000014a, 8) = cast((unique, 0x10000102, 8)) | (unique, 0x1000014a, 8) | (unique, 0x10000102, 8) | inferred |
| 17 | 0x6fd16c | (unique, 0xc000, 8) = cast((unique, 0x10000152, 8)) | (unique, 0xc000, 8) | (unique, 0x10000152, 8) | inferred |
| 18 | 0x6fd174 | *((unique, 0xcb00, 8)) = (const, 0xffffffff00000000, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0xffffffff00000000, 8) | exact |
| 19 | 0x6fd174 | (unique, 0x1000006a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000006a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 20 | 0x6fd174 | (unique, 0x10000072, 8) = ptrsub((unique, 0x1000006a, 8), (const, 0x0, 8)) | (unique, 0x10000072, 8) | (unique, 0x1000006a, 8), (const, 0x0, 8) | inferred |
| 21 | 0x6fd174 | (unique, 0x10000112, 8) = ptrsub((unique, 0x10000072, 8), (const, 0x0, 8)) | (unique, 0x10000112, 8) | (unique, 0x10000072, 8), (const, 0x0, 8) | inferred |
| 22 | 0x6fd174 | (unique, 0x10000162, 8) = (unique, 0x1000015a, 8) + (const, 0x4, 8) | (unique, 0x10000162, 8) | (unique, 0x1000015a, 8), (const, 0x4, 8) | exact |
| 23 | 0x6fd174 | (unique, 0x1000015a, 8) = cast((unique, 0x10000112, 8)) | (unique, 0x1000015a, 8) | (unique, 0x10000112, 8) | inferred |
| 24 | 0x6fd174 | (unique, 0xcb00, 8) = cast((unique, 0x10000162, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000162, 8) | inferred |
| 25 | 0x6fd178 | *((unique, 0x10000122, 8)) = (unique, 0x1000016a, 8) |  | (const, 0x1b1, 4), (unique, 0x10000122, 8), (unique, 0x1000016a, 8) | exact |
| 26 | 0x6fd178 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x935930, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x935930, 8) | inferred |
| 27 | 0x6fd178 | (unique, 0x10000082, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000082, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x6fd178 | (unique, 0x10000122, 8) = ptrsub((unique, 0x10000082, 8), (const, 0x0, 8)) | (unique, 0x10000122, 8) | (unique, 0x10000082, 8), (const, 0x0, 8) | inferred |
| 29 | 0x6fd178 | (unique, 0x1000016a, 8) = cast((unique, 0x10000012, 8)) | (unique, 0x1000016a, 8) | (unique, 0x10000012, 8) | inferred |
| 30 | 0x6fd188 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 31 | 0x6fd190 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 32 | 0x6fd190 | (unique, 0x1000001a, 8) = ptrsub((const, 0x0, 8), (const, 0xd9cb90, 8)) | (unique, 0x1000001a, 8) | (const, 0x0, 8), (const, 0xd9cb90, 8) | inferred |
| 33 | 0x6fd190 | (unique, 0x100000da, 8) = ptradd((unique, 0x1000001a, 8), (register, 0x40a8, 8), (const, 0x70, 8)) | (unique, 0x100000da, 8) | (unique, 0x1000001a, 8), (register, 0x40a8, 8), (const, 0x70, 8) | inferred |
| 34 | 0x6fd190 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000da, 8), (const, 0x6c, 8)) | (unique, 0xc000, 8) | (unique, 0x100000da, 8), (const, 0x6c, 8) | inferred |
| 35 | 0x6fd194 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 36 | 0x6fd198 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 37 | 0x6fd198 | (unique, 0x1000002a, 8) = ptrsub((const, 0x0, 8), (const, 0xd9cb90, 8)) | (unique, 0x1000002a, 8) | (const, 0x0, 8), (const, 0xd9cb90, 8) | inferred |
| 38 | 0x6fd198 | (unique, 0x100000ea, 8) = ptradd((unique, 0x1000002a, 8), (register, 0x40a8, 8), (const, 0x70, 8)) | (unique, 0x100000ea, 8) | (unique, 0x1000002a, 8), (register, 0x40a8, 8), (const, 0x70, 8) | inferred |
| 39 | 0x6fd198 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ea, 8), (const, 0x6c, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ea, 8), (const, 0x6c, 8) | inferred |
| 40 | 0x6fd19c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 41 | 0x6fd19c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 42 | 0x6fd1a0 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 43 | 0x6fd1a0 | (unique, 0x100000a2, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000a2, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 44 | 0x6fd1a0 | (unique, 0x100000aa, 8) = ptrsub((unique, 0x100000a2, 8), (const, 0x0, 8)) | (unique, 0x100000aa, 8) | (unique, 0x100000a2, 8), (const, 0x0, 8) | inferred |
| 45 | 0x6fd1a0 | (unique, 0x1000012a, 8) = ptrsub((unique, 0x100000aa, 8), (const, 0x0, 8)) | (unique, 0x1000012a, 8) | (unique, 0x100000aa, 8), (const, 0x0, 8) | inferred |
| 46 | 0x6fd1a0 | (unique, 0x1000017a, 8) = (unique, 0x10000172, 8) + (const, 0x4, 8) | (unique, 0x1000017a, 8) | (unique, 0x10000172, 8), (const, 0x4, 8) | exact |
| 47 | 0x6fd1a0 | (unique, 0x10000172, 8) = cast((unique, 0x1000012a, 8)) | (unique, 0x10000172, 8) | (unique, 0x1000012a, 8) | inferred |
| 48 | 0x6fd1a0 | (unique, 0xc000, 8) = cast((unique, 0x1000017a, 8)) | (unique, 0xc000, 8) | (unique, 0x1000017a, 8) | inferred |
| 49 | 0x6fd1a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 50 | 0x6fd1a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 51 | 0x6fd1a8 | *((unique, 0x10000182, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000182, 8), (unique, 0x48f00, 4) | exact |
| 52 | 0x6fd1a8 | (unique, 0x100000c2, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000c2, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 53 | 0x6fd1a8 | (unique, 0x100000ca, 8) = ptrsub((unique, 0x100000c2, 8), (const, 0x0, 8)) | (unique, 0x100000ca, 8) | (unique, 0x100000c2, 8), (const, 0x0, 8) | inferred |
| 54 | 0x6fd1a8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ca, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ca, 8), (const, 0x8, 8) | inferred |
| 55 | 0x6fd1a8 | (unique, 0x10000182, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000182, 8) | (unique, 0xc000, 8) | inferred |
| 56 | 0x6fd1b8 | return (unique, 0x1000018a, 8) |  | (const, 0x0, 8), (unique, 0x1000018a, 8) | inferred |
| 57 | 0x6fd1b8 | (unique, 0x1000018a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000018a, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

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
    BB0["Block 0\n0x6fd134\n0x6fd1b8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6fd134 | 0x6fd1b8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6fd134\n0x6fd1bb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6fd134 | 0x6fd1bb | 34 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexUseSequence * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x10000142, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000122, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000182, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x1000018a |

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
| `operator_new` | `CTask` | `0x32c460` | `0x6fd14c` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x6fd158` | No | Yes | CTaskComplex |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880510` | — | — | INDIRECTION | No | Yes |
| `0x8f0db0` | — | — | DATA | No | Yes |
| `0x935940` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexUseSequence::Clone | CTaskComplexUseSequence | WRITE | Yes | Yes |

## Class Context: `CTaskComplexUseSequence`

```mermaid
classDiagram
    class CTaskComplexUseSequence {
        CTaskComplex super_CTaskComplex
        int m_id
        int m_iProgress1
        int m_iProgress2
        int m_iRepeatProgress
        CTaskComplexUseSequence()
        CreateTask()
        CreateTask()
        CTaskComplexUseSequence()
        virtual ~CTaskComplexUseSequence()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935920`
