# Function: `Clone`

> **Qualified Name:** `CTaskComplexUseMobilePhone::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6fce2c` |
| **Signature** | `CTask * Clone(CTaskComplexUseMobilePhone * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexUseMobilePhone` |
| **Class** | `CTaskComplexUseMobilePhone` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x6fce2c` .. `0x6fce7f` |

## Function Metadata

**Comment:**

TaskBasic.h:3064
DWARF DIE: ee9fda
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexUseMobilePhone * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6fce2c
 * Qualified namespace: CTaskComplexUseMobilePhone
 * Class / struct (namespace): CTaskComplexUseMobilePhone
 * Signature: CTask * Clone(CTaskComplexUseMobilePhone * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * TYPE: CTaskComplexUseMobilePhone * | CTaskComplexUseMobilePhone
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: int | int
 */

/* TaskBasic.h:3064
   DWARF DIE: ee9fda
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskComplexUseMobilePhone * this) */

CTask * __thiscall CTaskComplexUseMobilePhone::Clone(CTaskComplexUseMobilePhone *this)

{
  int iVar1;
  CTaskComplex *this_00;
  
  this_00 = CTask::operator_new(0x30);
  iVar1 = this->m_iDuration;
                    /* Begin: inline void CTaskComplexUseMobilePhone(CTaskComplexUseMobilePhone *
                       this, int iDuration) */
  CTaskComplex::CTaskComplex(this_00);
  *(int *)&this_00[1].super_CTask._vptr_CTask = iVar1;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  *(undefined8 *)((long)&this_00[1].super_CTask._vptr_CTask + 4) = 0;
  *(undefined2 *)((long)&this_00[1].super_CTask.m_pParent + 4) = 0;
  (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexUseMobilePhone_009357c8;
  *(undefined2 *)&this_00[1].m_pSubTask = 0;
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6fce40` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 1 | `0x6fce44` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x6fce44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6fce4c` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 4 | `0x6fce58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000aa, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 5 | `0x6fce58` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x6fce58` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6fce58` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(unique, 0x1000002a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6fce58` | **CAST** | `(unique, 0x100000aa, 8)` | `(unique, 0x1000007a, 8)` | Type cast without changing bit representation |
| 9 | `0x6fce5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 10 | `0x6fce5c` | **PTRADD** | `(unique, 0x10000032, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x6fce5c` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(unique, 0x10000032, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6fce5c` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(unique, 0x1000003a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6fce5c` | **INT_ADD** | `(unique, 0x100000ba, 8)` | `(unique, 0x100000b2, 8), (const, 0x4, 8)` | Integer addition |
| 14 | `0x6fce5c` | **CAST** | `(unique, 0x100000b2, 8)` | `(unique, 0x10000082, 8)` | Type cast without changing bit representation |
| 15 | `0x6fce5c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100000ba, 8)` | Type cast without changing bit representation |
| 16 | `0x6fce60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 17 | `0x6fce60` | **PTRADD** | `(unique, 0x1000004a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x6fce60` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(unique, 0x1000004a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6fce60` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(unique, 0x10000052, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6fce60` | **INT_ADD** | `(unique, 0x100000ca, 8)` | `(unique, 0x100000c2, 8), (const, 0x4, 8)` | Integer addition |
| 21 | `0x6fce60` | **CAST** | `(unique, 0x100000c2, 8)` | `(unique, 0x10000092, 8)` | Type cast without changing bit representation |
| 22 | `0x6fce60` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100000ca, 8)` | Type cast without changing bit representation |
| 23 | `0x6fce68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a2, 8), (unique, 0x100000d2, 8)` | Store value to memory address |
| 24 | `0x6fce68` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x9357c8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6fce68` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6fce68` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(unique, 0x10000062, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6fce68` | **CAST** | `(unique, 0x100000d2, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 28 | `0x6fce6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000da, 8), (const, 0x0, 2)` | Store value to memory address |
| 29 | `0x6fce6c` | **PTRADD** | `(unique, 0x1000006a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x6fce6c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000006a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6fce6c` | **CAST** | `(unique, 0x100000da, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 32 | `0x6fce74` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 33 | `0x6fce7c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100000e2, 8)` | Return from current function |
| 34 | `0x6fce7c` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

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
| this | (register, 0x4000, 8) | ? | — | 103 | 103 | 0 |
| this_00 | (register, 0x4000, 8) | ? | — | 24 | 113 | 89 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 26 | 35 | 9 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexUseMobilePhone * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 11

## Decompiler AST

Nodes: 72 | Edges: 71

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6fce2c | — |
| stmt_0 | StmtNode | call | 0x6fce40 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x30, 8) | — | — |
| stmt_2 | StmtNode | load | 0x6fce44 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6fce44 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | call | 0x6fce4c | 3 |
| expr_7 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_8 | StmtNode | store | 0x6fce58 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000aa, 8), (unique, 0x48f00, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6fce58 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6fce58 | 6 |
| expr_13 | ExprNode | (unique, 0x1000002a, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6fce58 | 7 |
| expr_15 | ExprNode | (unique, 0x1000007a, 8) (unique, 0x1000002a, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6fce58 | 8 |
| expr_17 | ExprNode | (unique, 0x100000aa, 8) (unique, 0x1000007a, 8) | — | — |
| stmt_18 | StmtNode | store | 0x6fce5c | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6fce5c | 10 |
| expr_21 | ExprNode | (unique, 0x10000032, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6fce5c | 11 |
| expr_23 | ExprNode | (unique, 0x1000003a, 8) (unique, 0x10000032, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6fce5c | 12 |
| expr_25 | ExprNode | (unique, 0x10000082, 8) (unique, 0x1000003a, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6fce5c | 13 |
| expr_27 | ExprNode | (unique, 0x100000ba, 8) (unique, 0x100000b2, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6fce5c | 14 |
| expr_29 | ExprNode | (unique, 0x100000b2, 8) (unique, 0x10000082, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6fce5c | 15 |
| expr_31 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100000ba, 8) | — | — |
| stmt_32 | StmtNode | store | 0x6fce60 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_34 | StmtNode | assignment | 0x6fce60 | 17 |
| expr_35 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6fce60 | 18 |
| expr_37 | ExprNode | (unique, 0x10000052, 8) (unique, 0x1000004a, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6fce60 | 19 |
| expr_39 | ExprNode | (unique, 0x10000092, 8) (unique, 0x10000052, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6fce60 | 20 |
| expr_41 | ExprNode | (unique, 0x100000ca, 8) (unique, 0x100000c2, 8), (const, 0x4, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6fce60 | 21 |
| expr_43 | ExprNode | (unique, 0x100000c2, 8) (unique, 0x10000092, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6fce60 | 22 |
| expr_45 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000ca, 8) | — | — |
| stmt_46 | StmtNode | store | 0x6fce68 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a2, 8), (unique, 0x100000d2, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6fce68 | 24 |
| expr_49 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x9357c8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6fce68 | 25 |
| expr_51 | ExprNode | (unique, 0x10000062, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6fce68 | 26 |
| expr_53 | ExprNode | (unique, 0x100000a2, 8) (unique, 0x10000062, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6fce68 | 27 |
| expr_55 | ExprNode | (unique, 0x100000d2, 8) (unique, 0x10000012, 8) | — | — |
| stmt_56 | StmtNode | store | 0x6fce6c | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000da, 8), (const, 0x0, 2) | — | — |
| stmt_58 | StmtNode | assignment | 0x6fce6c | 29 |
| expr_59 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6fce6c | 30 |
| expr_61 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000006a, 8), (const, 0x10, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6fce6c | 31 |
| expr_63 | ExprNode | (unique, 0x100000da, 8) (unique, 0xbe00, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6fce74 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_66 | StmtNode | return | 0x6fce7c | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8), (unique, 0x100000e2, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6fce7c | 34 |
| expr_69 | ExprNode | (unique, 0x100000e2, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6fce40 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 1 | 0x6fce44 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x6fce44 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 3 | 0x6fce4c | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 4 | 0x6fce58 | *((unique, 0x100000aa, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100000aa, 8), (unique, 0x48f00, 4) | exact |
| 5 | 0x6fce58 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 6 | 0x6fce58 | (unique, 0x1000002a, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000002a, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6fce58 | (unique, 0x1000007a, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0x0, 8)) | (unique, 0x1000007a, 8) | (unique, 0x1000002a, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6fce58 | (unique, 0x100000aa, 8) = cast((unique, 0x1000007a, 8)) | (unique, 0x100000aa, 8) | (unique, 0x1000007a, 8) | inferred |
| 9 | 0x6fce5c | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 10 | 0x6fce5c | (unique, 0x10000032, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000032, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 11 | 0x6fce5c | (unique, 0x1000003a, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x0, 8)) | (unique, 0x1000003a, 8) | (unique, 0x10000032, 8), (const, 0x0, 8) | inferred |
| 12 | 0x6fce5c | (unique, 0x10000082, 8) = ptrsub((unique, 0x1000003a, 8), (const, 0x0, 8)) | (unique, 0x10000082, 8) | (unique, 0x1000003a, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6fce5c | (unique, 0x100000ba, 8) = (unique, 0x100000b2, 8) + (const, 0x4, 8) | (unique, 0x100000ba, 8) | (unique, 0x100000b2, 8), (const, 0x4, 8) | exact |
| 14 | 0x6fce5c | (unique, 0x100000b2, 8) = cast((unique, 0x10000082, 8)) | (unique, 0x100000b2, 8) | (unique, 0x10000082, 8) | inferred |
| 15 | 0x6fce5c | (unique, 0xcb00, 8) = cast((unique, 0x100000ba, 8)) | (unique, 0xcb00, 8) | (unique, 0x100000ba, 8) | inferred |
| 16 | 0x6fce60 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 17 | 0x6fce60 | (unique, 0x1000004a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000004a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 18 | 0x6fce60 | (unique, 0x10000052, 8) = ptrsub((unique, 0x1000004a, 8), (const, 0x0, 8)) | (unique, 0x10000052, 8) | (unique, 0x1000004a, 8), (const, 0x0, 8) | inferred |
| 19 | 0x6fce60 | (unique, 0x10000092, 8) = ptrsub((unique, 0x10000052, 8), (const, 0x8, 8)) | (unique, 0x10000092, 8) | (unique, 0x10000052, 8), (const, 0x8, 8) | inferred |
| 20 | 0x6fce60 | (unique, 0x100000ca, 8) = (unique, 0x100000c2, 8) + (const, 0x4, 8) | (unique, 0x100000ca, 8) | (unique, 0x100000c2, 8), (const, 0x4, 8) | exact |
| 21 | 0x6fce60 | (unique, 0x100000c2, 8) = cast((unique, 0x10000092, 8)) | (unique, 0x100000c2, 8) | (unique, 0x10000092, 8) | inferred |
| 22 | 0x6fce60 | (unique, 0xbe00, 8) = cast((unique, 0x100000ca, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000ca, 8) | inferred |
| 23 | 0x6fce68 | *((unique, 0x100000a2, 8)) = (unique, 0x100000d2, 8) |  | (const, 0x1b1, 4), (unique, 0x100000a2, 8), (unique, 0x100000d2, 8) | exact |
| 24 | 0x6fce68 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x9357c8, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x9357c8, 8) | inferred |
| 25 | 0x6fce68 | (unique, 0x10000062, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000062, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x6fce68 | (unique, 0x100000a2, 8) = ptrsub((unique, 0x10000062, 8), (const, 0x0, 8)) | (unique, 0x100000a2, 8) | (unique, 0x10000062, 8), (const, 0x0, 8) | inferred |
| 27 | 0x6fce68 | (unique, 0x100000d2, 8) = cast((unique, 0x10000012, 8)) | (unique, 0x100000d2, 8) | (unique, 0x10000012, 8) | inferred |
| 28 | 0x6fce6c | *((unique, 0x100000da, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100000da, 8), (const, 0x0, 2) | exact |
| 29 | 0x6fce6c | (unique, 0x1000006a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000006a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 30 | 0x6fce6c | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000006a, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000006a, 8), (const, 0x10, 8) | inferred |
| 31 | 0x6fce6c | (unique, 0x100000da, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100000da, 8) | (unique, 0xbe00, 8) | inferred |
| 32 | 0x6fce74 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 33 | 0x6fce7c | return (unique, 0x100000e2, 8) |  | (const, 0x0, 8), (unique, 0x100000e2, 8) | inferred |
| 34 | 0x6fce7c | (unique, 0x100000e2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000e2, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6fce2c\n0x6fce7c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6fce2c | 0x6fce7c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6fce2c\n0x6fce7f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6fce2c | 0x6fce7f | 21 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexUseMobilePhone * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x100000aa, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x100000a2, 8) |
| global_write | addr: (unique, 0x100000da, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100000e2 |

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
| `operator_new` | `CTask` | `0x32c460` | `0x6fce40` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x6fce4c` | No | Yes | CTaskComplex |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8804c8` | — | — | INDIRECTION | No | Yes |
| `0x8f0ca0` | — | — | DATA | No | Yes |
| `0x9357d8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexUseMobilePhone::Clone | CTaskComplexUseMobilePhone | WRITE | Yes | Yes |

## Class Context: `CTaskComplexUseMobilePhone`

```mermaid
classDiagram
    class CTaskComplexUseMobilePhone {
        CTaskComplex super_CTaskComplex
        int m_iDuration
        CTaskTimer m_timer
        bool m_bIsAborting
        bool m_bQuit
        CTaskComplexUseMobilePhone()
        Stop()
        CTaskComplexUseMobilePhone()
        virtual ~CTaskComplexUseMobilePhone()
        virtual ~CTaskComplexUseMobilePhone()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9357b8`
