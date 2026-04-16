# Function: `Clone`

> **Qualified Name:** `CTaskSimpleStandUp::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6fb4a4` |
| **Signature** | `CTask * Clone(CTaskSimpleStandUp * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskSimpleStandUp` |
| **Class** | `CTaskSimpleStandUp` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x6fb4a4` .. `0x6fb4f3` |

## Function Metadata

**Comment:**

TaskBasic.h:1001
DWARF DIE: ee853b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskSimpleStandUp * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6fb4a4
 * Qualified namespace: CTaskSimpleStandUp
 * Class / struct (namespace): CTaskSimpleStandUp
 * Signature: CTask * Clone(CTaskSimpleStandUp * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * TYPE: CTaskSimpleStandUp * | CTaskSimpleStandUp
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: CTask * | CTask
 */

/* TaskBasic.h:1001
   DWARF DIE: ee853b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskSimpleStandUp * this) */

CTask * __thiscall CTaskSimpleStandUp::Clone(CTaskSimpleStandUp *this)

{
  bool8 bVar1;
  CTask *this_00;
  
  this_00 = CTask::operator_new(0x20);
  bVar1 = this->m_sitOnStep;
                    /* Begin: inline void CTaskSimpleStandUp(CTaskSimpleStandUp * this, bool8
                       sitOnStep) */
  CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
  *(bool8 *)&((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask = bVar1;
  *(undefined1 *)((long)&((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask + 1) = 0;
  this_00[1].m_pParent = (CTask *)0x0;
  ((CTask *)&this_00->_vptr_CTask)->_vptr_CTask = (_func_int **)&PTR__CTaskSimpleStandUp_009349d8;
  return this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6fb4b8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 1 | `0x6fb4bc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2 | `0x6fb4bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6fb4c4` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000082, 8)` | Direct function call |
| 4 | `0x6fb4c4` | **CAST** | `(unique, 0x10000082, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 5 | `0x6fb4d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000092, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 6 | `0x6fb4d0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x6fb4d0` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6fb4d0` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(unique, 0x1000002a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6fb4d0` | **CAST** | `(unique, 0x1000002a, 8)` | `(unique, 0x1000008a, 8)` | Type cast without changing bit representation |
| 10 | `0x6fb4d0` | **CAST** | `(unique, 0x10000092, 8)` | `(unique, 0x10000062, 8)` | Type cast without changing bit representation |
| 11 | `0x6fb4d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 12 | `0x6fb4d4` | **PTRADD** | `(unique, 0x10000032, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x6fb4d4` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(unique, 0x10000032, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6fb4d4` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(unique, 0x1000003a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6fb4d4` | **INT_ADD** | `(unique, 0x100000aa, 8)` | `(unique, 0x100000a2, 8), (const, 0x1, 8)` | Integer addition |
| 16 | `0x6fb4d4` | **CAST** | `(unique, 0x1000003a, 8)` | `(unique, 0x1000009a, 8)` | Type cast without changing bit representation |
| 17 | `0x6fb4d4` | **CAST** | `(unique, 0x100000a2, 8)` | `(unique, 0x1000006a, 8)` | Type cast without changing bit representation |
| 18 | `0x6fb4d4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100000aa, 8)` | Type cast without changing bit representation |
| 19 | `0x6fb4d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 20 | `0x6fb4d8` | **PTRADD** | `(unique, 0x1000004a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x6fb4d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000004a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6fb4e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000007a, 8), (unique, 0x100000ba, 8)` | Store value to memory address |
| 23 | `0x6fb4e0` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x9349d8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6fb4e0` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6fb4e0` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(unique, 0x1000005a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6fb4e0` | **CAST** | `(unique, 0x1000005a, 8)` | `(unique, 0x100000b2, 8)` | Type cast without changing bit representation |
| 27 | `0x6fb4e0` | **CAST** | `(unique, 0x100000ba, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 28 | `0x6fb4e8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 29 | `0x6fb4f0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| this | (register, 0x4000, 8) | ? | — | 99 | 99 | 0 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 24 | 34 | 10 |
| this_00 | (register, 0x4000, 8) | ? | — | 22 | 112 | 90 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleStandUp * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskSimpleStandUp * | (register, 0x4000, 8) |
| this_00 | CTask * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 10

## Decompiler AST

Nodes: 62 | Edges: 61

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6fb4a4 | — |
| stmt_0 | StmtNode | call | 0x6fb4b8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_2 | StmtNode | load | 0x6fb4bc | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6fb4bc | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | call | 0x6fb4c4 | 3 |
| expr_7 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x10000082, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6fb4c4 | 4 |
| expr_9 | ExprNode | (unique, 0x10000082, 8) (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | store | 0x6fb4d0 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000092, 8), (unique, 0x4a100, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x6fb4d0 | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6fb4d0 | 7 |
| expr_15 | ExprNode | (unique, 0x1000008a, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6fb4d0 | 8 |
| expr_17 | ExprNode | (unique, 0x10000062, 8) (unique, 0x1000002a, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6fb4d0 | 9 |
| expr_19 | ExprNode | (unique, 0x1000002a, 8) (unique, 0x1000008a, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6fb4d0 | 10 |
| expr_21 | ExprNode | (unique, 0x10000092, 8) (unique, 0x10000062, 8) | — | — |
| stmt_22 | StmtNode | store | 0x6fb4d4 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x6fb4d4 | 12 |
| expr_25 | ExprNode | (unique, 0x10000032, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6fb4d4 | 13 |
| expr_27 | ExprNode | (unique, 0x1000009a, 8) (unique, 0x10000032, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6fb4d4 | 14 |
| expr_29 | ExprNode | (unique, 0x1000006a, 8) (unique, 0x1000003a, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6fb4d4 | 15 |
| expr_31 | ExprNode | (unique, 0x100000aa, 8) (unique, 0x100000a2, 8), (const, 0x1, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6fb4d4 | 16 |
| expr_33 | ExprNode | (unique, 0x1000003a, 8) (unique, 0x1000009a, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6fb4d4 | 17 |
| expr_35 | ExprNode | (unique, 0x100000a2, 8) (unique, 0x1000006a, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6fb4d4 | 18 |
| expr_37 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000aa, 8) | — | — |
| stmt_38 | StmtNode | store | 0x6fb4d8 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6fb4d8 | 20 |
| expr_41 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6fb4d8 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000004a, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | store | 0x6fb4e0 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000007a, 8), (unique, 0x100000ba, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6fb4e0 | 23 |
| expr_47 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x9349d8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6fb4e0 | 24 |
| expr_49 | ExprNode | (unique, 0x100000b2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6fb4e0 | 25 |
| expr_51 | ExprNode | (unique, 0x1000007a, 8) (unique, 0x1000005a, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6fb4e0 | 26 |
| expr_53 | ExprNode | (unique, 0x1000005a, 8) (unique, 0x100000b2, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6fb4e0 | 27 |
| expr_55 | ExprNode | (unique, 0x100000ba, 8) (unique, 0x10000012, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6fb4e8 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | return | 0x6fb4f0 | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6fb4b8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 1 | 0x6fb4bc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 2 | 0x6fb4bc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 3 | 0x6fb4c4 | (ram, 0x32b7f0, 8)((unique, 0x10000082, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000082, 8) | inferred |
| 4 | 0x6fb4c4 | (unique, 0x10000082, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000082, 8) | (register, 0x4000, 8) | inferred |
| 5 | 0x6fb4d0 | *((unique, 0x10000092, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0x10000092, 8), (unique, 0x4a100, 1) | exact |
| 6 | 0x6fb4d0 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 7 | 0x6fb4d0 | (unique, 0x1000008a, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000008a, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6fb4d0 | (unique, 0x10000062, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0x0, 8)) | (unique, 0x10000062, 8) | (unique, 0x1000002a, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6fb4d0 | (unique, 0x1000002a, 8) = cast((unique, 0x1000008a, 8)) | (unique, 0x1000002a, 8) | (unique, 0x1000008a, 8) | inferred |
| 10 | 0x6fb4d0 | (unique, 0x10000092, 8) = cast((unique, 0x10000062, 8)) | (unique, 0x10000092, 8) | (unique, 0x10000062, 8) | inferred |
| 11 | 0x6fb4d4 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 12 | 0x6fb4d4 | (unique, 0x10000032, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000032, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 13 | 0x6fb4d4 | (unique, 0x1000009a, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x0, 8)) | (unique, 0x1000009a, 8) | (unique, 0x10000032, 8), (const, 0x0, 8) | inferred |
| 14 | 0x6fb4d4 | (unique, 0x1000006a, 8) = ptrsub((unique, 0x1000003a, 8), (const, 0x0, 8)) | (unique, 0x1000006a, 8) | (unique, 0x1000003a, 8), (const, 0x0, 8) | inferred |
| 15 | 0x6fb4d4 | (unique, 0x100000aa, 8) = (unique, 0x100000a2, 8) + (const, 0x1, 8) | (unique, 0x100000aa, 8) | (unique, 0x100000a2, 8), (const, 0x1, 8) | exact |
| 16 | 0x6fb4d4 | (unique, 0x1000003a, 8) = cast((unique, 0x1000009a, 8)) | (unique, 0x1000003a, 8) | (unique, 0x1000009a, 8) | inferred |
| 17 | 0x6fb4d4 | (unique, 0x100000a2, 8) = cast((unique, 0x1000006a, 8)) | (unique, 0x100000a2, 8) | (unique, 0x1000006a, 8) | inferred |
| 18 | 0x6fb4d4 | (unique, 0xbc00, 8) = cast((unique, 0x100000aa, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000aa, 8) | inferred |
| 19 | 0x6fb4d8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 20 | 0x6fb4d8 | (unique, 0x1000004a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000004a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 21 | 0x6fb4d8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000004a, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000004a, 8), (const, 0x8, 8) | inferred |
| 22 | 0x6fb4e0 | *((unique, 0x1000007a, 8)) = (unique, 0x100000ba, 8) |  | (const, 0x1b1, 4), (unique, 0x1000007a, 8), (unique, 0x100000ba, 8) | exact |
| 23 | 0x6fb4e0 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x9349d8, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x9349d8, 8) | inferred |
| 24 | 0x6fb4e0 | (unique, 0x100000b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x6fb4e0 | (unique, 0x1000007a, 8) = ptrsub((unique, 0x1000005a, 8), (const, 0x0, 8)) | (unique, 0x1000007a, 8) | (unique, 0x1000005a, 8), (const, 0x0, 8) | inferred |
| 26 | 0x6fb4e0 | (unique, 0x1000005a, 8) = cast((unique, 0x100000b2, 8)) | (unique, 0x1000005a, 8) | (unique, 0x100000b2, 8) | inferred |
| 27 | 0x6fb4e0 | (unique, 0x100000ba, 8) = cast((unique, 0x10000012, 8)) | (unique, 0x100000ba, 8) | (unique, 0x10000012, 8) | inferred |
| 28 | 0x6fb4e8 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 29 | 0x6fb4f0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6fb4a4\n0x6fb4f0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6fb4a4 | 0x6fb4f0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6fb4a4\n0x6fb4f3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6fb4a4 | 0x6fb4f3 | 20 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleStandUp * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x10000092, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000007a, 8) |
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
| `operator_new` | `CTask` | `0x32c460` | `0x6fb4b8` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6fb4c4` | No | Yes | CTaskSimple |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880240` | — | — | INDIRECTION | No | Yes |
| `0x8f0368` | — | — | DATA | No | Yes |
| `0x9349e8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleStandUp::Clone | CTaskSimpleStandUp | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleStandUp`

```mermaid
classDiagram
    class CTaskSimpleStandUp {
        CTaskSimple super_CTaskSimple
        bool8 m_sitOnStep
        bool m_bIsFinished
        CAnimBlendAssociation * m_pAnim
        CTaskSimpleStandUp()
        CTaskSimpleStandUp()
        virtual ~CTaskSimpleStandUp()
        virtual ~CTaskSimpleStandUp()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9349c8`
