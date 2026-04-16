# Function: `Clone`

> **Qualified Name:** `CTaskComplexUsePairedAttractor::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6fc698` |
| **Signature** | `CTask * Clone(CTaskComplexUsePairedAttractor * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexUsePairedAttractor` |
| **Class** | `CTaskComplexUsePairedAttractor` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x6fc698` .. `0x6fc6e7` |

## Function Metadata

**Comment:**

TaskBasic.h:2331
DWARF DIE: ee9739
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexUsePairedAttractor * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6fc698
 * Qualified namespace: CTaskComplexUsePairedAttractor
 * Class / struct (namespace): CTaskComplexUsePairedAttractor
 * Signature: CTask * Clone(CTaskComplexUsePairedAttractor * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: CPedAttractor * | CPedAttractor
 * TYPE: CTaskComplexUsePairedAttractor * | CTaskComplexUsePairedAttractor
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.h:2331
   DWARF DIE: ee9739
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskComplexUsePairedAttractor * this) */

CTask * __thiscall CTaskComplexUsePairedAttractor::Clone(CTaskComplexUsePairedAttractor *this)

{
  CTaskComplex *this_00;
  CPedAttractor *pCVar1;
  
  this_00 = CTask::operator_new(0x40);
  pCVar1 = this->m_pPedAttractor;
                    /* Begin: inline void
                       CTaskComplexUsePairedAttractor(CTaskComplexUsePairedAttractor * this,
                       CPedAttractor * pPedAttractor) */
  CTaskComplex::CTaskComplex(this_00);
  this_00[1].super_CTask._vptr_CTask = (_func_int **)pCVar1;
  this_00[1].super_CTask.m_pParent = (CTask *)0x0;
  *(undefined1 *)&this_00[1].m_pSubTask = 0;
  this_00[2].super_CTask._vptr_CTask = (_func_int **)0x0;
  this_00[2].super_CTask.m_pParent = (CTask *)0x0;
  (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexUsePairedAttractor_00935208;
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6fc6ac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x40, 8)` | Direct function call |
| 1 | `0x6fc6b0` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x6fc6b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6fc6b8` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 4 | `0x6fc6c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000008a, 8), (unique, 0x100000b2, 8)` | Store value to memory address |
| 5 | `0x6fc6c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 6 | `0x6fc6c4` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x6fc6c4` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6fc6c4` | **PTRADD** | `(unique, 0x10000032, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x6fc6c4` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(unique, 0x10000032, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6fc6c4` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(unique, 0x1000002a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6fc6c4` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x1000003a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6fc6c4` | **CAST** | `(unique, 0x100000b2, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 13 | `0x6fc6c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ba, 8), (const, 0x0, 1)` | Store value to memory address |
| 14 | `0x6fc6c8` | **PTRADD** | `(unique, 0x1000004a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x6fc6c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000004a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6fc6c8` | **CAST** | `(unique, 0x100000ba, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 17 | `0x6fc6cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000009a, 8), (const, 0x0, 8)` | Store value to memory address |
| 18 | `0x6fc6cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 19 | `0x6fc6cc` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x6fc6cc` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6fc6cc` | **PTRADD** | `(unique, 0x1000006a, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x6fc6cc` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(unique, 0x1000006a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6fc6cc` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(unique, 0x10000062, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6fc6cc` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000072, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6fc6d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000aa, 8), (unique, 0x100000c2, 8)` | Store value to memory address |
| 26 | `0x6fc6d4` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x935208, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6fc6d4` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6fc6d4` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(unique, 0x10000082, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6fc6d4` | **CAST** | `(unique, 0x100000c2, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 30 | `0x6fc6dc` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 31 | `0x6fc6e4` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100000ca, 8)` | Return from current function |
| 32 | `0x6fc6e4` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_00 | (register, 0x4000, 8) | ? | — | 22 | 115 | 93 |
| pCVar1 | (register, 0x40a0, 8) | ? | — | 24 | 121 | 97 |
| this | (register, 0x4000, 8) | ? | — | 102 | 102 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexUsePairedAttractor * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 12

## Decompiler AST

Nodes: 68 | Edges: 67

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6fc698 | — |
| stmt_0 | StmtNode | call | 0x6fc6ac | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x40, 8) | — | — |
| stmt_2 | StmtNode | load | 0x6fc6b0 | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6fc6b0 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | call | 0x6fc6b8 | 3 |
| expr_7 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_8 | StmtNode | store | 0x6fc6c4 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000008a, 8), (unique, 0x100000b2, 8) | — | — |
| stmt_10 | StmtNode | store | 0x6fc6c4 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6fc6c4 | 6 |
| expr_13 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6fc6c4 | 7 |
| expr_15 | ExprNode | (unique, 0x1000002a, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6fc6c4 | 8 |
| expr_17 | ExprNode | (unique, 0x10000032, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6fc6c4 | 9 |
| expr_19 | ExprNode | (unique, 0x1000003a, 8) (unique, 0x10000032, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6fc6c4 | 10 |
| expr_21 | ExprNode | (unique, 0x1000008a, 8) (unique, 0x1000002a, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6fc6c4 | 11 |
| expr_23 | ExprNode | (unique, 0x74100, 8) (unique, 0x1000003a, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6fc6c4 | 12 |
| expr_25 | ExprNode | (unique, 0x100000b2, 8) (register, 0x40a0, 8) | — | — |
| stmt_26 | StmtNode | store | 0x6fc6c8 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ba, 8), (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x6fc6c8 | 14 |
| expr_29 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6fc6c8 | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000004a, 8), (const, 0x10, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6fc6c8 | 16 |
| expr_33 | ExprNode | (unique, 0x100000ba, 8) (unique, 0xbc00, 8) | — | — |
| stmt_34 | StmtNode | store | 0x6fc6cc | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000009a, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | store | 0x6fc6cc | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6fc6cc | 19 |
| expr_39 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6fc6cc | 20 |
| expr_41 | ExprNode | (unique, 0x10000062, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6fc6cc | 21 |
| expr_43 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6fc6cc | 22 |
| expr_45 | ExprNode | (unique, 0x10000072, 8) (unique, 0x1000006a, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6fc6cc | 23 |
| expr_47 | ExprNode | (unique, 0x1000009a, 8) (unique, 0x10000062, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6fc6cc | 24 |
| expr_49 | ExprNode | (unique, 0x74100, 8) (unique, 0x10000072, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | store | 0x6fc6d4 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000aa, 8), (unique, 0x100000c2, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6fc6d4 | 26 |
| expr_53 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x935208, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6fc6d4 | 27 |
| expr_55 | ExprNode | (unique, 0x10000082, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6fc6d4 | 28 |
| expr_57 | ExprNode | (unique, 0x100000aa, 8) (unique, 0x10000082, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6fc6d4 | 29 |
| expr_59 | ExprNode | (unique, 0x100000c2, 8) (unique, 0x10000012, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6fc6dc | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_62 | StmtNode | return | 0x6fc6e4 | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8), (unique, 0x100000ca, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6fc6e4 | 32 |
| expr_65 | ExprNode | (unique, 0x100000ca, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6fc6ac | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x40, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x40, 8) | inferred |
| 1 | 0x6fc6b0 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x6fc6b0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 3 | 0x6fc6b8 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 4 | 0x6fc6c4 | *((unique, 0x1000008a, 8)) = (unique, 0x100000b2, 8) |  | (const, 0x1b1, 4), (unique, 0x1000008a, 8), (unique, 0x100000b2, 8) | exact |
| 5 | 0x6fc6c4 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 6 | 0x6fc6c4 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 7 | 0x6fc6c4 | (unique, 0x1000002a, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000002a, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6fc6c4 | (unique, 0x10000032, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000032, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 9 | 0x6fc6c4 | (unique, 0x1000003a, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x0, 8)) | (unique, 0x1000003a, 8) | (unique, 0x10000032, 8), (const, 0x0, 8) | inferred |
| 10 | 0x6fc6c4 | (unique, 0x1000008a, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0x0, 8)) | (unique, 0x1000008a, 8) | (unique, 0x1000002a, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6fc6c4 | (unique, 0x74100, 8) = ptrsub((unique, 0x1000003a, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x1000003a, 8), (const, 0x8, 8) | inferred |
| 12 | 0x6fc6c4 | (unique, 0x100000b2, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100000b2, 8) | (register, 0x40a0, 8) | inferred |
| 13 | 0x6fc6c8 | *((unique, 0x100000ba, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000ba, 8), (const, 0x0, 1) | exact |
| 14 | 0x6fc6c8 | (unique, 0x1000004a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000004a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 15 | 0x6fc6c8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000004a, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000004a, 8), (const, 0x10, 8) | inferred |
| 16 | 0x6fc6c8 | (unique, 0x100000ba, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100000ba, 8) | (unique, 0xbc00, 8) | inferred |
| 17 | 0x6fc6cc | *((unique, 0x1000009a, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000009a, 8), (const, 0x0, 8) | exact |
| 18 | 0x6fc6cc | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 19 | 0x6fc6cc | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 20 | 0x6fc6cc | (unique, 0x10000062, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000062, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 21 | 0x6fc6cc | (unique, 0x1000006a, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000006a, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 22 | 0x6fc6cc | (unique, 0x10000072, 8) = ptrsub((unique, 0x1000006a, 8), (const, 0x0, 8)) | (unique, 0x10000072, 8) | (unique, 0x1000006a, 8), (const, 0x0, 8) | inferred |
| 23 | 0x6fc6cc | (unique, 0x1000009a, 8) = ptrsub((unique, 0x10000062, 8), (const, 0x0, 8)) | (unique, 0x1000009a, 8) | (unique, 0x10000062, 8), (const, 0x0, 8) | inferred |
| 24 | 0x6fc6cc | (unique, 0x74100, 8) = ptrsub((unique, 0x10000072, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x10000072, 8), (const, 0x8, 8) | inferred |
| 25 | 0x6fc6d4 | *((unique, 0x100000aa, 8)) = (unique, 0x100000c2, 8) |  | (const, 0x1b1, 4), (unique, 0x100000aa, 8), (unique, 0x100000c2, 8) | exact |
| 26 | 0x6fc6d4 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x935208, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x935208, 8) | inferred |
| 27 | 0x6fc6d4 | (unique, 0x10000082, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000082, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x6fc6d4 | (unique, 0x100000aa, 8) = ptrsub((unique, 0x10000082, 8), (const, 0x0, 8)) | (unique, 0x100000aa, 8) | (unique, 0x10000082, 8), (const, 0x0, 8) | inferred |
| 29 | 0x6fc6d4 | (unique, 0x100000c2, 8) = cast((unique, 0x10000012, 8)) | (unique, 0x100000c2, 8) | (unique, 0x10000012, 8) | inferred |
| 30 | 0x6fc6dc | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 31 | 0x6fc6e4 | return (unique, 0x100000ca, 8) |  | (const, 0x0, 8), (unique, 0x100000ca, 8) | inferred |
| 32 | 0x6fc6e4 | (unique, 0x100000ca, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000ca, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6fc698\n0x6fc6e4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6fc698 | 0x6fc6e4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6fc698\n0x6fc6e7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6fc698 | 0x6fc6e7 | 20 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexUsePairedAttractor * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x1000008a, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x100000ba, 8) |
| global_write | addr: (unique, 0x1000009a, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x100000aa, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100000ca |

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
| `operator_new` | `CTask` | `0x32c460` | `0x6fc6ac` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x6fc6b8` | No | Yes | CTaskComplex |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8803f8` | — | — | INDIRECTION | No | Yes |
| `0x8f09c0` | — | — | DATA | No | Yes |
| `0x935218` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexUsePairedAttractor::Clone | CTaskComplexUsePairedAttractor | WRITE | Yes | Yes |

## Class Context: `CTaskComplexUsePairedAttractor`

```mermaid
classDiagram
    class CTaskComplexUsePairedAttractor {
        CTaskComplex super_CTaskComplex
        CPedAttractor * m_pPedAttractor
        CPed * m_pPartnerPed
        bool m_bIsLeader
        CScriptedEffectPair * m_pCurrentEffectPair
        CTaskComplexUsePairedAttractor()
        CTaskComplexUsePairedAttractor()
        virtual ~CTaskComplexUsePairedAttractor()
        virtual ~CTaskComplexUsePairedAttractor()
        SeekPartnership()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9351f8`
