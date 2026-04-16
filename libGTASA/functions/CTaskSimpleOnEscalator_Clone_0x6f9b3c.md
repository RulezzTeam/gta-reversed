# Function: `Clone`

> **Qualified Name:** `CTaskSimpleOnEscalator::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f9b3c` |
| **Signature** | `CTask * Clone(CTaskSimpleOnEscalator * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskSimpleOnEscalator` |
| **Class** | `CTaskSimpleOnEscalator` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x6f9b3c` .. `0x6f9b8f` |

## Function Metadata

**Comment:**

TaskBasic.h:377
DWARF DIE: ee66a5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskSimpleOnEscalator * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f9b3c
 * Qualified namespace: CTaskSimpleOnEscalator
 * Class / struct (namespace): CTaskSimpleOnEscalator
 * Signature: CTask * Clone(CTaskSimpleOnEscalator * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * TYPE: CTask * | CTask
 * TYPE: CTaskSimpleOnEscalator * | CTaskSimpleOnEscalator
 */

/* TaskBasic.h:377
   DWARF DIE: ee66a5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskSimpleOnEscalator * this) */

CTask * __thiscall CTaskSimpleOnEscalator::Clone(CTaskSimpleOnEscalator *this)

{
  CTask *this_00;
  
  this_00 = CTask::operator_new(0x28);
                    /* Begin: inline void CTaskSimpleOnEscalator(CTaskSimpleOnEscalator * this)
                       Begin: inline void CTaskSimpleStandStill(CTaskSimpleStandStill * this, int
                       iDuration, bool bForever, bool bTillStopped, float fIdleBlendDelta) */
  CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  *(undefined8 *)((long)&((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask + 6) = 0;
  ((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask = (_func_int **)0x0;
  *(undefined2 *)&((CTask *)&this_00[2]._vptr_CTask)->_vptr_CTask = 1;
  *(undefined4 *)((long)&((CTask *)&this_00[2]._vptr_CTask)->_vptr_CTask + 4) = 0x41000000;
  ((CTask *)&this_00->_vptr_CTask)->_vptr_CTask = (_func_int **)&PTR__CTaskSimpleStandStill_00935a88
  ;
  return this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f9b4c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 1 | `0x6f9b54` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x100000aa, 8)` | Direct function call |
| 2 | `0x6f9b54` | **CAST** | `(unique, 0x100000aa, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3 | `0x6f9b58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 4 | `0x6f9b58` | **PTRADD** | `(unique, 0x1000001a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x6f9b58` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(unique, 0x1000001a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6f9b58` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(unique, 0x10000022, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6f9b58` | **INT_ADD** | `(unique, 0x100000c2, 8)` | `(unique, 0x100000ba, 8), (const, 0x6, 8)` | Integer addition |
| 8 | `0x6f9b58` | **CAST** | `(unique, 0x10000022, 8)` | `(unique, 0x100000b2, 8)` | Type cast without changing bit representation |
| 9 | `0x6f9b58` | **CAST** | `(unique, 0x100000ba, 8)` | `(unique, 0x10000072, 8)` | Type cast without changing bit representation |
| 10 | `0x6f9b58` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100000c2, 8)` | Type cast without changing bit representation |
| 11 | `0x6f9b5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000082, 8), (const, 0x0, 8)` | Store value to memory address |
| 12 | `0x6f9b5c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x6f9b5c` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6f9b5c` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(unique, 0x1000003a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6f9b5c` | **CAST** | `(unique, 0x1000003a, 8)` | `(unique, 0x100000ca, 8)` | Type cast without changing bit representation |
| 16 | `0x6f9b70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000da, 8), (const, 0x1, 2)` | Store value to memory address |
| 17 | `0x6f9b70` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x6f9b70` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6f9b70` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(unique, 0x1000004a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6f9b70` | **CAST** | `(unique, 0x1000004a, 8)` | `(unique, 0x100000d2, 8)` | Type cast without changing bit representation |
| 21 | `0x6f9b70` | **CAST** | `(unique, 0x100000da, 8)` | `(unique, 0x1000008a, 8)` | Type cast without changing bit representation |
| 22 | `0x6f9b78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x41000000, 4)` | Store value to memory address |
| 23 | `0x6f9b78` | **PTRADD** | `(unique, 0x10000052, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x6f9b78` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(unique, 0x10000052, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6f9b78` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(unique, 0x1000005a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6f9b78` | **INT_ADD** | `(unique, 0x100000f2, 8)` | `(unique, 0x100000ea, 8), (const, 0x4, 8)` | Integer addition |
| 27 | `0x6f9b78` | **CAST** | `(unique, 0x1000005a, 8)` | `(unique, 0x100000e2, 8)` | Type cast without changing bit representation |
| 28 | `0x6f9b78` | **CAST** | `(unique, 0x100000ea, 8)` | `(unique, 0x10000092, 8)` | Type cast without changing bit representation |
| 29 | `0x6f9b78` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000f2, 8)` | Type cast without changing bit representation |
| 30 | `0x6f9b7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a2, 8), (unique, 0x10000102, 8)` | Store value to memory address |
| 31 | `0x6f9b7c` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x935a88, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6f9b7c` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6f9b7c` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(unique, 0x1000006a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6f9b7c` | **CAST** | `(unique, 0x1000006a, 8)` | `(unique, 0x100000fa, 8)` | Type cast without changing bit representation |
| 35 | `0x6f9b7c` | **CAST** | `(unique, 0x10000102, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 36 | `0x6f9b84` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 37 | `0x6f9b8c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_00 | (register, 0x4000, 8) | ? | — | 18 | 112 | 94 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleOnEscalator * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this_00 | CTask * | (register, 0x4000, 8) |
| this | CTaskSimpleOnEscalator * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 8

## Decompiler AST

Nodes: 78 | Edges: 77

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f9b3c | — |
| stmt_0 | StmtNode | call | 0x6f9b4c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_2 | StmtNode | call | 0x6f9b54 | 1 |
| expr_3 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x100000aa, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6f9b54 | 2 |
| expr_5 | ExprNode | (unique, 0x100000aa, 8) (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | store | 0x6f9b58 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6f9b58 | 4 |
| expr_9 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6f9b58 | 5 |
| expr_11 | ExprNode | (unique, 0x100000b2, 8) (unique, 0x1000001a, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6f9b58 | 6 |
| expr_13 | ExprNode | (unique, 0x10000072, 8) (unique, 0x10000022, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6f9b58 | 7 |
| expr_15 | ExprNode | (unique, 0x100000c2, 8) (unique, 0x100000ba, 8), (const, 0x6, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6f9b58 | 8 |
| expr_17 | ExprNode | (unique, 0x10000022, 8) (unique, 0x100000b2, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6f9b58 | 9 |
| expr_19 | ExprNode | (unique, 0x100000ba, 8) (unique, 0x10000072, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6f9b58 | 10 |
| expr_21 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100000c2, 8) | — | — |
| stmt_22 | StmtNode | store | 0x6f9b5c | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000082, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6f9b5c | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6f9b5c | 13 |
| expr_27 | ExprNode | (unique, 0x100000ca, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6f9b5c | 14 |
| expr_29 | ExprNode | (unique, 0x10000082, 8) (unique, 0x1000003a, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6f9b5c | 15 |
| expr_31 | ExprNode | (unique, 0x1000003a, 8) (unique, 0x100000ca, 8) | — | — |
| stmt_32 | StmtNode | store | 0x6f9b70 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000da, 8), (const, 0x1, 2) | — | — |
| stmt_34 | StmtNode | assignment | 0x6f9b70 | 17 |
| expr_35 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6f9b70 | 18 |
| expr_37 | ExprNode | (unique, 0x100000d2, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6f9b70 | 19 |
| expr_39 | ExprNode | (unique, 0x1000008a, 8) (unique, 0x1000004a, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6f9b70 | 20 |
| expr_41 | ExprNode | (unique, 0x1000004a, 8) (unique, 0x100000d2, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6f9b70 | 21 |
| expr_43 | ExprNode | (unique, 0x100000da, 8) (unique, 0x1000008a, 8) | — | — |
| stmt_44 | StmtNode | store | 0x6f9b78 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x41000000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6f9b78 | 23 |
| expr_47 | ExprNode | (unique, 0x10000052, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6f9b78 | 24 |
| expr_49 | ExprNode | (unique, 0x100000e2, 8) (unique, 0x10000052, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6f9b78 | 25 |
| expr_51 | ExprNode | (unique, 0x10000092, 8) (unique, 0x1000005a, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6f9b78 | 26 |
| expr_53 | ExprNode | (unique, 0x100000f2, 8) (unique, 0x100000ea, 8), (const, 0x4, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6f9b78 | 27 |
| expr_55 | ExprNode | (unique, 0x1000005a, 8) (unique, 0x100000e2, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6f9b78 | 28 |
| expr_57 | ExprNode | (unique, 0x100000ea, 8) (unique, 0x10000092, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6f9b78 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f2, 8) | — | — |
| stmt_60 | StmtNode | store | 0x6f9b7c | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a2, 8), (unique, 0x10000102, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6f9b7c | 31 |
| expr_63 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x935a88, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6f9b7c | 32 |
| expr_65 | ExprNode | (unique, 0x100000fa, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6f9b7c | 33 |
| expr_67 | ExprNode | (unique, 0x100000a2, 8) (unique, 0x1000006a, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6f9b7c | 34 |
| expr_69 | ExprNode | (unique, 0x1000006a, 8) (unique, 0x100000fa, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6f9b7c | 35 |
| expr_71 | ExprNode | (unique, 0x10000102, 8) (unique, 0x10000012, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6f9b84 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | return | 0x6f9b8c | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f9b4c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 1 | 0x6f9b54 | (ram, 0x32b7f0, 8)((unique, 0x100000aa, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x100000aa, 8) | inferred |
| 2 | 0x6f9b54 | (unique, 0x100000aa, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000aa, 8) | (register, 0x4000, 8) | inferred |
| 3 | 0x6f9b58 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 4 | 0x6f9b58 | (unique, 0x1000001a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000001a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 5 | 0x6f9b58 | (unique, 0x100000b2, 8) = ptrsub((unique, 0x1000001a, 8), (const, 0x0, 8)) | (unique, 0x100000b2, 8) | (unique, 0x1000001a, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6f9b58 | (unique, 0x10000072, 8) = ptrsub((unique, 0x10000022, 8), (const, 0x0, 8)) | (unique, 0x10000072, 8) | (unique, 0x10000022, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6f9b58 | (unique, 0x100000c2, 8) = (unique, 0x100000ba, 8) + (const, 0x6, 8) | (unique, 0x100000c2, 8) | (unique, 0x100000ba, 8), (const, 0x6, 8) | exact |
| 8 | 0x6f9b58 | (unique, 0x10000022, 8) = cast((unique, 0x100000b2, 8)) | (unique, 0x10000022, 8) | (unique, 0x100000b2, 8) | inferred |
| 9 | 0x6f9b58 | (unique, 0x100000ba, 8) = cast((unique, 0x10000072, 8)) | (unique, 0x100000ba, 8) | (unique, 0x10000072, 8) | inferred |
| 10 | 0x6f9b58 | (unique, 0xcb00, 8) = cast((unique, 0x100000c2, 8)) | (unique, 0xcb00, 8) | (unique, 0x100000c2, 8) | inferred |
| 11 | 0x6f9b5c | *((unique, 0x10000082, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000082, 8), (const, 0x0, 8) | exact |
| 12 | 0x6f9b5c | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 13 | 0x6f9b5c | (unique, 0x100000ca, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000ca, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 14 | 0x6f9b5c | (unique, 0x10000082, 8) = ptrsub((unique, 0x1000003a, 8), (const, 0x0, 8)) | (unique, 0x10000082, 8) | (unique, 0x1000003a, 8), (const, 0x0, 8) | inferred |
| 15 | 0x6f9b5c | (unique, 0x1000003a, 8) = cast((unique, 0x100000ca, 8)) | (unique, 0x1000003a, 8) | (unique, 0x100000ca, 8) | inferred |
| 16 | 0x6f9b70 | *((unique, 0x100000da, 8)) = (const, 0x1, 2) |  | (const, 0x1b1, 4), (unique, 0x100000da, 8), (const, 0x1, 2) | exact |
| 17 | 0x6f9b70 | (unique, 0xbe00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 18 | 0x6f9b70 | (unique, 0x100000d2, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100000d2, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 19 | 0x6f9b70 | (unique, 0x1000008a, 8) = ptrsub((unique, 0x1000004a, 8), (const, 0x0, 8)) | (unique, 0x1000008a, 8) | (unique, 0x1000004a, 8), (const, 0x0, 8) | inferred |
| 20 | 0x6f9b70 | (unique, 0x1000004a, 8) = cast((unique, 0x100000d2, 8)) | (unique, 0x1000004a, 8) | (unique, 0x100000d2, 8) | inferred |
| 21 | 0x6f9b70 | (unique, 0x100000da, 8) = cast((unique, 0x1000008a, 8)) | (unique, 0x100000da, 8) | (unique, 0x1000008a, 8) | inferred |
| 22 | 0x6f9b78 | *((unique, 0xc000, 8)) = (const, 0x41000000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x41000000, 4) | exact |
| 23 | 0x6f9b78 | (unique, 0x10000052, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000052, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 24 | 0x6f9b78 | (unique, 0x100000e2, 8) = ptrsub((unique, 0x10000052, 8), (const, 0x0, 8)) | (unique, 0x100000e2, 8) | (unique, 0x10000052, 8), (const, 0x0, 8) | inferred |
| 25 | 0x6f9b78 | (unique, 0x10000092, 8) = ptrsub((unique, 0x1000005a, 8), (const, 0x0, 8)) | (unique, 0x10000092, 8) | (unique, 0x1000005a, 8), (const, 0x0, 8) | inferred |
| 26 | 0x6f9b78 | (unique, 0x100000f2, 8) = (unique, 0x100000ea, 8) + (const, 0x4, 8) | (unique, 0x100000f2, 8) | (unique, 0x100000ea, 8), (const, 0x4, 8) | exact |
| 27 | 0x6f9b78 | (unique, 0x1000005a, 8) = cast((unique, 0x100000e2, 8)) | (unique, 0x1000005a, 8) | (unique, 0x100000e2, 8) | inferred |
| 28 | 0x6f9b78 | (unique, 0x100000ea, 8) = cast((unique, 0x10000092, 8)) | (unique, 0x100000ea, 8) | (unique, 0x10000092, 8) | inferred |
| 29 | 0x6f9b78 | (unique, 0xc000, 8) = cast((unique, 0x100000f2, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f2, 8) | inferred |
| 30 | 0x6f9b7c | *((unique, 0x100000a2, 8)) = (unique, 0x10000102, 8) |  | (const, 0x1b1, 4), (unique, 0x100000a2, 8), (unique, 0x10000102, 8) | exact |
| 31 | 0x6f9b7c | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x935a88, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x935a88, 8) | inferred |
| 32 | 0x6f9b7c | (unique, 0x100000fa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000fa, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x6f9b7c | (unique, 0x100000a2, 8) = ptrsub((unique, 0x1000006a, 8), (const, 0x0, 8)) | (unique, 0x100000a2, 8) | (unique, 0x1000006a, 8), (const, 0x0, 8) | inferred |
| 34 | 0x6f9b7c | (unique, 0x1000006a, 8) = cast((unique, 0x100000fa, 8)) | (unique, 0x1000006a, 8) | (unique, 0x100000fa, 8) | inferred |
| 35 | 0x6f9b7c | (unique, 0x10000102, 8) = cast((unique, 0x10000012, 8)) | (unique, 0x10000102, 8) | (unique, 0x10000012, 8) | inferred |
| 36 | 0x6f9b84 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 37 | 0x6f9b8c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6f9b3c\n0x6f9b8c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f9b3c | 0x6f9b8c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6f9b3c\n0x6f9b8f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f9b3c | 0x6f9b8f | 21 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleOnEscalator * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000082, 8) |
| global_write | addr: (unique, 0x100000da, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000a2, 8) |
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
| `operator_new` | `CTask` | `0x32c460` | `0x6f9b4c` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6f9b54` | No | Yes | CTaskSimple |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87ffe8` | — | — | INDIRECTION | No | Yes |
| `0x8efa58` | — | — | DATA | No | Yes |
| `0x935a98` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleOnEscalator::Clone | CTaskSimpleOnEscalator | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleOnEscalator`

```mermaid
classDiagram
    class CTaskSimpleOnEscalator {
        CTaskSimpleStandStill super_CTaskSimpleStandStill
        virtual ProcessPed()
        virtual ~CTaskSimpleOnEscalator()
        virtual Clone()
        virtual GetTaskType()
        virtual Serialize()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935a78`
