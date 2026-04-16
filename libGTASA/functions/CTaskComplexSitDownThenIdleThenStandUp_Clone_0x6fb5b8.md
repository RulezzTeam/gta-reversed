# Function: `Clone`

> **Qualified Name:** `CTaskComplexSitDownThenIdleThenStandUp::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6fb5b8` |
| **Signature** | `CTask * Clone(CTaskComplexSitDownThenIdleThenStandUp * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexSitDownThenIdleThenStandUp` |
| **Class** | `CTaskComplexSitDownThenIdleThenStandUp` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x6fb5b8` .. `0x6fb613` |

## Function Metadata

**Comment:**

TaskBasic.h:1054
DWARF DIE: ee8631
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexSitDownThenIdleThenStandUp * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6fb5b8
 * Qualified namespace: CTaskComplexSitDownThenIdleThenStandUp
 * Class / struct (namespace): CTaskComplexSitDownThenIdleThenStandUp
 * Signature: CTask * Clone(CTaskComplexSitDownThenIdleThenStandUp * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * TYPE: undefined2 | undefined2
 * TYPE: int | int
 * TYPE: CTaskComplexSitDownThenIdleThenStandUp * | CTaskComplexSitDownThenIdleThenStandUp
 * TYPE: CTaskComplex * | CTaskComplex
 */

/* TaskBasic.h:1054
   DWARF DIE: ee8631
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskComplexSitDownThenIdleThenStandUp * this) */

CTask * __thiscall
CTaskComplexSitDownThenIdleThenStandUp::Clone(CTaskComplexSitDownThenIdleThenStandUp *this)

{
  int iVar1;
  undefined2 uVar2;
  CTaskComplex *this_00;
  
  this_00 = CTask::operator_new(0x20);
  iVar1 = this->m_iDuration;
  uVar2 = *(undefined2 *)&this->m_sitOnStep;
                    /* Begin: inline void
                       CTaskComplexSitDownThenIdleThenStandUp(CTaskComplexSitDownThenIdleThenStandUp
                       * this, int iDuration, bool8 sitOnStep, bool8 doInstantly) */
  CTaskComplex::CTaskComplex(this_00);
  *(int *)&this_00[1].super_CTask._vptr_CTask = iVar1;
  *(undefined2 *)((long)&this_00[1].super_CTask._vptr_CTask + 4) = uVar2;
  *(undefined1 *)((long)&this_00[1].super_CTask._vptr_CTask + 6) = 0;
  (this_00->super_CTask)._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexSitDownThenIdleThenStandUp_00934a40;
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6fb5d0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 1 | `0x6fb5d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x6fb5d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6fb5d8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100000a2, 8)` | Load value from memory address |
| 4 | `0x6fb5d8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6fb5d8` | **CAST** | `(unique, 0x100000a2, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 6 | `0x6fb5e0` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 7 | `0x6fb5ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000aa, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 8 | `0x6fb5ec` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x6fb5ec` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6fb5ec` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(unique, 0x10000032, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6fb5ec` | **CAST** | `(unique, 0x100000aa, 8)` | `(unique, 0x10000072, 8)` | Type cast without changing bit representation |
| 12 | `0x6fb5f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 13 | `0x6fb5f0` | **PTRADD** | `(unique, 0x1000003a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x6fb5f0` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(unique, 0x1000003a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6fb5f0` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(unique, 0x10000042, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6fb5f0` | **INT_ADD** | `(unique, 0x100000ba, 8)` | `(unique, 0x100000b2, 8), (const, 0x4, 8)` | Integer addition |
| 17 | `0x6fb5f0` | **CAST** | `(unique, 0x100000b2, 8)` | `(unique, 0x1000007a, 8)` | Type cast without changing bit representation |
| 18 | `0x6fb5f0` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100000ba, 8)` | Type cast without changing bit representation |
| 19 | `0x6fb5f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 20 | `0x6fb5f4` | **PTRADD** | `(unique, 0x10000052, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x6fb5f4` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(unique, 0x10000052, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6fb5f4` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(unique, 0x1000005a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6fb5f4` | **INT_ADD** | `(unique, 0x100000ca, 8)` | `(unique, 0x100000c2, 8), (const, 0x6, 8)` | Integer addition |
| 24 | `0x6fb5f4` | **CAST** | `(unique, 0x100000c2, 8)` | `(unique, 0x1000008a, 8)` | Type cast without changing bit representation |
| 25 | `0x6fb5f4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100000ca, 8)` | Type cast without changing bit representation |
| 26 | `0x6fb5fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000009a, 8), (unique, 0x100000d2, 8)` | Store value to memory address |
| 27 | `0x6fb5fc` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x934a40, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6fb5fc` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6fb5fc` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(unique, 0x1000006a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6fb5fc` | **CAST** | `(unique, 0x100000d2, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 31 | `0x6fb600` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 32 | `0x6fb610` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100000da, 8)` | Return from current function |
| 33 | `0x6fb610` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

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
| uVar2 | (unique, 0x4a500, 2) | ? | — | 30 | 42 | 12 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 27 | 39 | 12 |
| this | (register, 0x4000, 8) | ? | — | 110 | 111 | 1 |
| this_00 | (register, 0x4000, 8) | ? | — | 25 | 120 | 95 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexSitDownThenIdleThenStandUp * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 13

## Decompiler AST

Nodes: 70 | Edges: 69

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6fb5b8 | — |
| stmt_0 | StmtNode | call | 0x6fb5d0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_2 | StmtNode | load | 0x6fb5d4 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6fb5d4 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | load | 0x6fb5d8 | 3 |
| expr_7 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x100000a2, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6fb5d8 | 4 |
| expr_9 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6fb5d8 | 5 |
| expr_11 | ExprNode | (unique, 0x100000a2, 8) (unique, 0xbe00, 8) | — | — |
| stmt_12 | StmtNode | call | 0x6fb5e0 | 6 |
| expr_13 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | store | 0x6fb5ec | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000aa, 8), (unique, 0x48f00, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6fb5ec | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6fb5ec | 9 |
| expr_19 | ExprNode | (unique, 0x10000032, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6fb5ec | 10 |
| expr_21 | ExprNode | (unique, 0x10000072, 8) (unique, 0x10000032, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6fb5ec | 11 |
| expr_23 | ExprNode | (unique, 0x100000aa, 8) (unique, 0x10000072, 8) | — | — |
| stmt_24 | StmtNode | store | 0x6fb5f0 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | — | — |
| stmt_26 | StmtNode | assignment | 0x6fb5f0 | 13 |
| expr_27 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6fb5f0 | 14 |
| expr_29 | ExprNode | (unique, 0x10000042, 8) (unique, 0x1000003a, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6fb5f0 | 15 |
| expr_31 | ExprNode | (unique, 0x1000007a, 8) (unique, 0x10000042, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6fb5f0 | 16 |
| expr_33 | ExprNode | (unique, 0x100000ba, 8) (unique, 0x100000b2, 8), (const, 0x4, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6fb5f0 | 17 |
| expr_35 | ExprNode | (unique, 0x100000b2, 8) (unique, 0x1000007a, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6fb5f0 | 18 |
| expr_37 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000ba, 8) | — | — |
| stmt_38 | StmtNode | store | 0x6fb5f4 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x6fb5f4 | 20 |
| expr_41 | ExprNode | (unique, 0x10000052, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6fb5f4 | 21 |
| expr_43 | ExprNode | (unique, 0x1000005a, 8) (unique, 0x10000052, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6fb5f4 | 22 |
| expr_45 | ExprNode | (unique, 0x1000008a, 8) (unique, 0x1000005a, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6fb5f4 | 23 |
| expr_47 | ExprNode | (unique, 0x100000ca, 8) (unique, 0x100000c2, 8), (const, 0x6, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6fb5f4 | 24 |
| expr_49 | ExprNode | (unique, 0x100000c2, 8) (unique, 0x1000008a, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6fb5f4 | 25 |
| expr_51 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000ca, 8) | — | — |
| stmt_52 | StmtNode | store | 0x6fb5fc | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000009a, 8), (unique, 0x100000d2, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6fb5fc | 27 |
| expr_55 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x934a40, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6fb5fc | 28 |
| expr_57 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6fb5fc | 29 |
| expr_59 | ExprNode | (unique, 0x1000009a, 8) (unique, 0x1000006a, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6fb5fc | 30 |
| expr_61 | ExprNode | (unique, 0x100000d2, 8) (unique, 0x10000012, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6fb600 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_64 | StmtNode | return | 0x6fb610 | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8), (unique, 0x100000da, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6fb610 | 33 |
| expr_67 | ExprNode | (unique, 0x100000da, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6fb5d0 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 1 | 0x6fb5d4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x6fb5d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 3 | 0x6fb5d8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100000a2, 8) | exact |
| 4 | 0x6fb5d8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 5 | 0x6fb5d8 | (unique, 0x100000a2, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100000a2, 8) | (unique, 0xbe00, 8) | inferred |
| 6 | 0x6fb5e0 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x6fb5ec | *((unique, 0x100000aa, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100000aa, 8), (unique, 0x48f00, 4) | exact |
| 8 | 0x6fb5ec | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 9 | 0x6fb5ec | (unique, 0x10000032, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x6fb5ec | (unique, 0x10000072, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x0, 8)) | (unique, 0x10000072, 8) | (unique, 0x10000032, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6fb5ec | (unique, 0x100000aa, 8) = cast((unique, 0x10000072, 8)) | (unique, 0x100000aa, 8) | (unique, 0x10000072, 8) | inferred |
| 12 | 0x6fb5f0 | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 13 | 0x6fb5f0 | (unique, 0x1000003a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000003a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 14 | 0x6fb5f0 | (unique, 0x10000042, 8) = ptrsub((unique, 0x1000003a, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (unique, 0x1000003a, 8), (const, 0x0, 8) | inferred |
| 15 | 0x6fb5f0 | (unique, 0x1000007a, 8) = ptrsub((unique, 0x10000042, 8), (const, 0x0, 8)) | (unique, 0x1000007a, 8) | (unique, 0x10000042, 8), (const, 0x0, 8) | inferred |
| 16 | 0x6fb5f0 | (unique, 0x100000ba, 8) = (unique, 0x100000b2, 8) + (const, 0x4, 8) | (unique, 0x100000ba, 8) | (unique, 0x100000b2, 8), (const, 0x4, 8) | exact |
| 17 | 0x6fb5f0 | (unique, 0x100000b2, 8) = cast((unique, 0x1000007a, 8)) | (unique, 0x100000b2, 8) | (unique, 0x1000007a, 8) | inferred |
| 18 | 0x6fb5f0 | (unique, 0xbe00, 8) = cast((unique, 0x100000ba, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000ba, 8) | inferred |
| 19 | 0x6fb5f4 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 20 | 0x6fb5f4 | (unique, 0x10000052, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000052, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 21 | 0x6fb5f4 | (unique, 0x1000005a, 8) = ptrsub((unique, 0x10000052, 8), (const, 0x0, 8)) | (unique, 0x1000005a, 8) | (unique, 0x10000052, 8), (const, 0x0, 8) | inferred |
| 22 | 0x6fb5f4 | (unique, 0x1000008a, 8) = ptrsub((unique, 0x1000005a, 8), (const, 0x0, 8)) | (unique, 0x1000008a, 8) | (unique, 0x1000005a, 8), (const, 0x0, 8) | inferred |
| 23 | 0x6fb5f4 | (unique, 0x100000ca, 8) = (unique, 0x100000c2, 8) + (const, 0x6, 8) | (unique, 0x100000ca, 8) | (unique, 0x100000c2, 8), (const, 0x6, 8) | exact |
| 24 | 0x6fb5f4 | (unique, 0x100000c2, 8) = cast((unique, 0x1000008a, 8)) | (unique, 0x100000c2, 8) | (unique, 0x1000008a, 8) | inferred |
| 25 | 0x6fb5f4 | (unique, 0xbc00, 8) = cast((unique, 0x100000ca, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000ca, 8) | inferred |
| 26 | 0x6fb5fc | *((unique, 0x1000009a, 8)) = (unique, 0x100000d2, 8) |  | (const, 0x1b1, 4), (unique, 0x1000009a, 8), (unique, 0x100000d2, 8) | exact |
| 27 | 0x6fb5fc | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x934a40, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x934a40, 8) | inferred |
| 28 | 0x6fb5fc | (unique, 0x1000006a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x6fb5fc | (unique, 0x1000009a, 8) = ptrsub((unique, 0x1000006a, 8), (const, 0x0, 8)) | (unique, 0x1000009a, 8) | (unique, 0x1000006a, 8), (const, 0x0, 8) | inferred |
| 30 | 0x6fb5fc | (unique, 0x100000d2, 8) = cast((unique, 0x10000012, 8)) | (unique, 0x100000d2, 8) | (unique, 0x10000012, 8) | inferred |
| 31 | 0x6fb600 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 32 | 0x6fb610 | return (unique, 0x100000da, 8) |  | (const, 0x0, 8), (unique, 0x100000da, 8) | inferred |
| 33 | 0x6fb610 | (unique, 0x100000da, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000da, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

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
    BB0["Block 0\n0x6fb5b8\n0x6fb610"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6fb5b8 | 0x6fb610 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6fb5b8\n0x6fb613"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6fb5b8 | 0x6fb613 | 23 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexSitDownThenIdleThenStandUp * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x100000aa, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000009a, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100000da |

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
| `operator_new` | `CTask` | `0x32c460` | `0x6fb5d0` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x6fb5e0` | No | Yes | CTaskComplex |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880258` | — | — | INDIRECTION | No | Yes |
| `0x8f03c8` | — | — | DATA | No | Yes |
| `0x934a50` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexSitDownThenIdleThenStandUp::Clone | CTaskComplexSitDownThenIdleThenStandUp | WRITE | Yes | Yes |

## Class Context: `CTaskComplexSitDownThenIdleThenStandUp`

```mermaid
classDiagram
    class CTaskComplexSitDownThenIdleThenStandUp {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CreateTask()
        CTaskComplexSitDownThenIdleThenStandUp()
        CreateTask()
        CTaskComplexSitDownThenIdleThenStandUp()
        virtual ~CTaskComplexSitDownThenIdleThenStandUp()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934a30`
