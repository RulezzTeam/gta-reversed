# Function: `Clone`

> **Qualified Name:** `CTaskComplexUseEntryExit::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73e878` |
| **Signature** | `CTask * Clone(CTaskComplexUseEntryExit * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexUseEntryExit` |
| **Class** | `CTaskComplexUseEntryExit` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x73e878` .. `0x73e8cb` |

## Function Metadata

**Comment:**

TaskGoTo.h:1863
DWARF DIE: fcf717
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexUseEntryExit * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x73e878
 * Qualified namespace: CTaskComplexUseEntryExit
 * Class / struct (namespace): CTaskComplexUseEntryExit
 * Signature: CTask * Clone(CTaskComplexUseEntryExit * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * TYPE: CTaskComplexUseEntryExit * | CTaskComplexUseEntryExit
 * TYPE: byte | byte
 * TYPE: CEntryExit * | CEntryExit
 * TYPE: CTaskComplex * | CTaskComplex
 */

/* TaskGoTo.h:1863
   DWARF DIE: fcf717
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskComplexUseEntryExit * this) */

CTask * __thiscall CTaskComplexUseEntryExit::Clone(CTaskComplexUseEntryExit *this)

{
  byte bVar1;
  CTaskComplex *this_00;
  CEntryExit *pCVar2;
  
  this_00 = CTask::operator_new(0x30);
  pCVar2 = this->m_pEE;
                    /* Begin: inline void CTaskComplexUseEntryExit(CTaskComplexUseEntryExit * this,
                       CEntryExit * pEE) */
  CTaskComplex::CTaskComplex(this_00);
  bVar1 = *(byte *)&this_00[1].m_pSubTask;
  this_00[1].super_CTask._vptr_CTask = (_func_int **)pCVar2;
  this_00[1].super_CTask.m_pParent = (CTask *)0x0;
  (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplex_00939ab8;
  *(byte *)&this_00[1].m_pSubTask = bVar1 & 0xfe;
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73e88c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 1 | `0x73e890` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x73e890` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x73e898` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 4 | `0x73e8a4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000008a, 8)` | Load value from memory address |
| 5 | `0x73e8a4` | **PTRADD** | `(unique, 0x10000022, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x73e8a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000022, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x73e8a4` | **CAST** | `(unique, 0x1000008a, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 8 | `0x73e8a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000072, 8), (unique, 0x10000092, 8)` | Store value to memory address |
| 9 | `0x73e8a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 10 | `0x73e8a8` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x73e8a8` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x73e8a8` | **PTRADD** | `(unique, 0x10000042, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x73e8a8` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(unique, 0x10000042, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x73e8a8` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(unique, 0x1000003a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x73e8a8` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x1000004a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x73e8a8` | **CAST** | `(unique, 0x10000092, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 17 | `0x73e8ac` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 18 | `0x73e8b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000082, 8), (unique, 0x1000009a, 8)` | Store value to memory address |
| 19 | `0x73e8b4` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x939ab8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x73e8b4` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x73e8b4` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(unique, 0x1000005a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x73e8b4` | **CAST** | `(unique, 0x1000009a, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 23 | `0x73e8b8` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xfe, 1)` | Bitwise AND |
| 24 | `0x73e8bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a2, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 25 | `0x73e8bc` | **PTRADD** | `(unique, 0x10000062, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x73e8bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000062, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x73e8bc` | **CAST** | `(unique, 0x100000a2, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 28 | `0x73e8c8` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100000aa, 8)` | Return from current function |
| 29 | `0x73e8c8` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| COPY | Direct copy/assignment of a value |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 111 | 111 | 0 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 34 | 97 | 63 |
| pCVar2 | (register, 0x40a0, 8) | ? | — | 26 | 126 | 100 |
| this_00 | (register, 0x4000, 8) | ? | — | 24 | 120 | 96 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexUseEntryExit * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 13

## Decompiler AST

Nodes: 62 | Edges: 61

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x73e878 | — |
| stmt_0 | StmtNode | call | 0x73e88c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x30, 8) | — | — |
| stmt_2 | StmtNode | load | 0x73e890 | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x73e890 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | call | 0x73e898 | 3 |
| expr_7 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_8 | StmtNode | load | 0x73e8a4 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000008a, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x73e8a4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000022, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x73e8a4 | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000022, 8), (const, 0x10, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x73e8a4 | 7 |
| expr_15 | ExprNode | (unique, 0x1000008a, 8) (unique, 0xbc00, 8) | — | — |
| stmt_16 | StmtNode | store | 0x73e8a8 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000072, 8), (unique, 0x10000092, 8) | — | — |
| stmt_18 | StmtNode | store | 0x73e8a8 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x73e8a8 | 10 |
| expr_21 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x73e8a8 | 11 |
| expr_23 | ExprNode | (unique, 0x1000003a, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x73e8a8 | 12 |
| expr_25 | ExprNode | (unique, 0x10000042, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x73e8a8 | 13 |
| expr_27 | ExprNode | (unique, 0x1000004a, 8) (unique, 0x10000042, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x73e8a8 | 14 |
| expr_29 | ExprNode | (unique, 0x10000072, 8) (unique, 0x1000003a, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x73e8a8 | 15 |
| expr_31 | ExprNode | (unique, 0x74100, 8) (unique, 0x1000004a, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x73e8a8 | 16 |
| expr_33 | ExprNode | (unique, 0x10000092, 8) (register, 0x40a0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x73e8ac | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | store | 0x73e8b4 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000082, 8), (unique, 0x1000009a, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x73e8b4 | 19 |
| expr_39 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x939ab8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x73e8b4 | 20 |
| expr_41 | ExprNode | (unique, 0x1000005a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x73e8b4 | 21 |
| expr_43 | ExprNode | (unique, 0x10000082, 8) (unique, 0x1000005a, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x73e8b4 | 22 |
| expr_45 | ExprNode | (unique, 0x1000009a, 8) (unique, 0x10000012, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x73e8b8 | 23 |
| expr_47 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xfe, 1) | — | — |
| stmt_48 | StmtNode | store | 0x73e8bc | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a2, 8), (unique, 0x24300, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x73e8bc | 25 |
| expr_51 | ExprNode | (unique, 0x10000062, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x73e8bc | 26 |
| expr_53 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000062, 8), (const, 0x10, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x73e8bc | 27 |
| expr_55 | ExprNode | (unique, 0x100000a2, 8) (unique, 0xbc00, 8) | — | — |
| stmt_56 | StmtNode | return | 0x73e8c8 | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8), (unique, 0x100000aa, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x73e8c8 | 29 |
| expr_59 | ExprNode | (unique, 0x100000aa, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x73e88c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 1 | 0x73e890 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x73e890 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 3 | 0x73e898 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 4 | 0x73e8a4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000008a, 8) | exact |
| 5 | 0x73e8a4 | (unique, 0x10000022, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000022, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 6 | 0x73e8a4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000022, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000022, 8), (const, 0x10, 8) | inferred |
| 7 | 0x73e8a4 | (unique, 0x1000008a, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x1000008a, 8) | (unique, 0xbc00, 8) | inferred |
| 8 | 0x73e8a8 | *((unique, 0x10000072, 8)) = (unique, 0x10000092, 8) |  | (const, 0x1b1, 4), (unique, 0x10000072, 8), (unique, 0x10000092, 8) | exact |
| 9 | 0x73e8a8 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 10 | 0x73e8a8 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 11 | 0x73e8a8 | (unique, 0x1000003a, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000003a, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 12 | 0x73e8a8 | (unique, 0x10000042, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000042, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 13 | 0x73e8a8 | (unique, 0x1000004a, 8) = ptrsub((unique, 0x10000042, 8), (const, 0x0, 8)) | (unique, 0x1000004a, 8) | (unique, 0x10000042, 8), (const, 0x0, 8) | inferred |
| 14 | 0x73e8a8 | (unique, 0x10000072, 8) = ptrsub((unique, 0x1000003a, 8), (const, 0x0, 8)) | (unique, 0x10000072, 8) | (unique, 0x1000003a, 8), (const, 0x0, 8) | inferred |
| 15 | 0x73e8a8 | (unique, 0x74100, 8) = ptrsub((unique, 0x1000004a, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x1000004a, 8), (const, 0x8, 8) | inferred |
| 16 | 0x73e8a8 | (unique, 0x10000092, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000092, 8) | (register, 0x40a0, 8) | inferred |
| 17 | 0x73e8ac | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 18 | 0x73e8b4 | *((unique, 0x10000082, 8)) = (unique, 0x1000009a, 8) |  | (const, 0x1b1, 4), (unique, 0x10000082, 8), (unique, 0x1000009a, 8) | exact |
| 19 | 0x73e8b4 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x939ab8, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x939ab8, 8) | inferred |
| 20 | 0x73e8b4 | (unique, 0x1000005a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x73e8b4 | (unique, 0x10000082, 8) = ptrsub((unique, 0x1000005a, 8), (const, 0x0, 8)) | (unique, 0x10000082, 8) | (unique, 0x1000005a, 8), (const, 0x0, 8) | inferred |
| 22 | 0x73e8b4 | (unique, 0x1000009a, 8) = cast((unique, 0x10000012, 8)) | (unique, 0x1000009a, 8) | (unique, 0x10000012, 8) | inferred |
| 23 | 0x73e8b8 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xfe, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xfe, 1) | inferred |
| 24 | 0x73e8bc | *((unique, 0x100000a2, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0x100000a2, 8), (unique, 0x24300, 1) | exact |
| 25 | 0x73e8bc | (unique, 0x10000062, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000062, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 26 | 0x73e8bc | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000062, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000062, 8), (const, 0x10, 8) | inferred |
| 27 | 0x73e8bc | (unique, 0x100000a2, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100000a2, 8) | (unique, 0xbc00, 8) | inferred |
| 28 | 0x73e8c8 | return (unique, 0x100000aa, 8) |  | (const, 0x0, 8), (unique, 0x100000aa, 8) | inferred |
| 29 | 0x73e8c8 | (unique, 0x100000aa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000aa, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x73e878\n0x73e8c8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73e878 | 0x73e8c8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x73e878\n0x73e8cb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x73e878 | 0x73e8cb | 21 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexUseEntryExit * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x10000072, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x10000082, 8) |
| global_write | addr: (unique, 0x100000a2, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100000aa |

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
| `operator_new` | `CTask` | `0x32c460` | `0x73e88c` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x73e898` | No | Yes | CTaskComplex |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882f38` | — | — | INDIRECTION | No | Yes |
| `0x8fbae8` | — | — | DATA | No | Yes |
| `0x939ac8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexUseEntryExit::Clone | CTaskComplexUseEntryExit | WRITE | Yes | Yes |

## Class Context: `CTaskComplexUseEntryExit`

```mermaid
classDiagram
    class CTaskComplexUseEntryExit {
        CTaskComplex super_CTaskComplex
        CEntryExit * m_pEE
        CEntryExit * m_pSpawnEE
        uint8:1 m_bUsingEntryExit
        virtual CreateFirstSubTask()
        virtual CreateNextSubTask()
        UseEntryExit()
        virtual ControlSubTask()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939aa8`
