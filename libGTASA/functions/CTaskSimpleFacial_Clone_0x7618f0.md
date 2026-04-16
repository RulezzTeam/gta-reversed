# Function: `Clone`

> **Qualified Name:** `CTaskSimpleFacial::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7618f0` |
| **Signature** | `CTask * Clone(CTaskSimpleFacial * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskSimpleFacial` |
| **Class** | `CTaskSimpleFacial` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x7618f0` .. `0x761947` |

## Function Metadata

**Comment:**

TaskSecondary.h:210
DWARF DIE: 106adb1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskSimpleFacial * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7618f0
 * Qualified namespace: CTaskSimpleFacial
 * Class / struct (namespace): CTaskSimpleFacial
 * Signature: CTask * Clone(CTaskSimpleFacial * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CTaskSimpleFacial * | CTaskSimpleFacial
 * TYPE: CTask * | CTask
 */

/* TaskSecondary.h:210
   DWARF DIE: 106adb1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskSimpleFacial * this) */

CTask * __thiscall CTaskSimpleFacial::Clone(CTaskSimpleFacial *this)

{
  int32 iVar1;
  int32 iVar2;
  CTask *this_00;
  
  this_00 = CTask::operator_new(0x28);
  iVar1 = this->m_type;
  iVar2 = this->m_duration;
                    /* Begin: inline void CTaskSimpleFacial(CTaskSimpleFacial * this, int32 type,
                       int32 time) */
  CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  *(undefined2 *)&this_00[1].m_pParent = 0;
  ((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask = (_func_int **)0x0;
  *(int32 *)((long)&this_00[1].m_pParent + 4) = iVar1;
  *(int32 *)&((CTask *)&this_00[2]._vptr_CTask)->_vptr_CTask = iVar2;
  ((CTask *)&this_00->_vptr_CTask)->_vptr_CTask = (_func_int **)&PTR__CTaskSimpleFacial_0093b030;
  return this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x761908` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 1 | `0x76190c` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 2 | `0x76190c` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 3 | `0x76190c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x76190c` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x761914` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000092, 8)` | Direct function call |
| 6 | `0x761914` | **CAST** | `(unique, 0x10000092, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 7 | `0x761920` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000009a, 8), (const, 0x0, 2)` | Store value to memory address |
| 8 | `0x761920` | **PTRADD** | `(unique, 0x1000002a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x761920` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000002a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x761920` | **CAST** | `(unique, 0x1000009a, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 11 | `0x761924` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000007a, 8), (const, 0x0, 8)` | Store value to memory address |
| 12 | `0x761924` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x761924` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x761924` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(unique, 0x10000042, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x761924` | **CAST** | `(unique, 0x10000042, 8)` | `(unique, 0x100000a2, 8)` | Type cast without changing bit representation |
| 16 | `0x761928` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 17 | `0x761928` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c2, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 18 | `0x761928` | **PTRADD** | `(unique, 0x1000004a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x761928` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(unique, 0x1000004a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x761928` | **INT_ADD** | `(unique, 0x100000b2, 8)` | `(unique, 0x100000aa, 8), (const, 0x4, 8)` | Integer addition |
| 21 | `0x761928` | **PTRADD** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x761928` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(unique, 0x73e00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x761928` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(unique, 0x1000006a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x761928` | **CAST** | `(unique, 0x100000aa, 8)` | `(unique, 0x10000052, 8)` | Type cast without changing bit representation |
| 25 | `0x761928` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100000b2, 8)` | Type cast without changing bit representation |
| 26 | `0x761928` | **CAST** | `(unique, 0x1000006a, 8)` | `(unique, 0x100000ba, 8)` | Type cast without changing bit representation |
| 27 | `0x761928` | **CAST** | `(unique, 0x100000c2, 8)` | `(unique, 0x10000082, 8)` | Type cast without changing bit representation |
| 28 | `0x761930` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000008a, 8), (unique, 0x100000d2, 8)` | Store value to memory address |
| 29 | `0x761930` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x93b030, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x761930` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x761930` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(unique, 0x10000072, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x761930` | **CAST** | `(unique, 0x10000072, 8)` | `(unique, 0x100000ca, 8)` | Type cast without changing bit representation |
| 33 | `0x761930` | **CAST** | `(unique, 0x100000d2, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 34 | `0x761934` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 35 | `0x761944` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| iVar2 | (unique, 0x48000, 4) | ? | — | 30 | 52 | 22 |
| iVar1 | (unique, 0x47c00, 4) | ? | — | 27 | 50 | 23 |
| this | (register, 0x4000, 8) | ? | — | 115 | 116 | 1 |
| this_00 | (register, 0x4000, 8) | ? | — | 25 | 130 | 105 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleFacial * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskSimpleFacial * | (register, 0x4000, 8) |
| this_00 | CTask * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 14

## Decompiler AST

Nodes: 74 | Edges: 73

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7618f0 | — |
| stmt_0 | StmtNode | call | 0x761908 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_2 | StmtNode | load | 0x76190c | 1 |
| expr_3 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_4 | StmtNode | load | 0x76190c | 2 |
| expr_5 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x76190c | 3 |
| expr_7 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x76190c | 4 |
| expr_9 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_10 | StmtNode | call | 0x761914 | 5 |
| expr_11 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x10000092, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x761914 | 6 |
| expr_13 | ExprNode | (unique, 0x10000092, 8) (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | store | 0x761920 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000009a, 8), (const, 0x0, 2) | — | — |
| stmt_16 | StmtNode | assignment | 0x761920 | 8 |
| expr_17 | ExprNode | (unique, 0x1000002a, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x761920 | 9 |
| expr_19 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000002a, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x761920 | 10 |
| expr_21 | ExprNode | (unique, 0x1000009a, 8) (unique, 0xbe00, 8) | — | — |
| stmt_22 | StmtNode | store | 0x761924 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000007a, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x761924 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x761924 | 13 |
| expr_27 | ExprNode | (unique, 0x100000a2, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x761924 | 14 |
| expr_29 | ExprNode | (unique, 0x1000007a, 8) (unique, 0x10000042, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x761924 | 15 |
| expr_31 | ExprNode | (unique, 0x10000042, 8) (unique, 0x100000a2, 8) | — | — |
| stmt_32 | StmtNode | store | 0x761928 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4) | — | — |
| stmt_34 | StmtNode | store | 0x761928 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c2, 8), (unique, 0x48000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x761928 | 18 |
| expr_37 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x761928 | 19 |
| expr_39 | ExprNode | (unique, 0x10000052, 8) (unique, 0x1000004a, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x761928 | 20 |
| expr_41 | ExprNode | (unique, 0x100000b2, 8) (unique, 0x100000aa, 8), (const, 0x4, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x761928 | 21 |
| expr_43 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x761928 | 22 |
| expr_45 | ExprNode | (unique, 0x100000ba, 8) (unique, 0x73e00, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x761928 | 23 |
| expr_47 | ExprNode | (unique, 0x10000082, 8) (unique, 0x1000006a, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x761928 | 24 |
| expr_49 | ExprNode | (unique, 0x100000aa, 8) (unique, 0x10000052, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x761928 | 25 |
| expr_51 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000b2, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x761928 | 26 |
| expr_53 | ExprNode | (unique, 0x1000006a, 8) (unique, 0x100000ba, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x761928 | 27 |
| expr_55 | ExprNode | (unique, 0x100000c2, 8) (unique, 0x10000082, 8) | — | — |
| stmt_56 | StmtNode | store | 0x761930 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000008a, 8), (unique, 0x100000d2, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x761930 | 29 |
| expr_59 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x93b030, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x761930 | 30 |
| expr_61 | ExprNode | (unique, 0x100000ca, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x761930 | 31 |
| expr_63 | ExprNode | (unique, 0x1000008a, 8) (unique, 0x10000072, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x761930 | 32 |
| expr_65 | ExprNode | (unique, 0x10000072, 8) (unique, 0x100000ca, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x761930 | 33 |
| expr_67 | ExprNode | (unique, 0x100000d2, 8) (unique, 0x10000012, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x761934 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_70 | StmtNode | return | 0x761944 | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x761908 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 1 | 0x76190c | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 2 | 0x76190c | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 3 | 0x76190c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 4 | 0x76190c | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 5 | 0x761914 | (ram, 0x32b7f0, 8)((unique, 0x10000092, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000092, 8) | inferred |
| 6 | 0x761914 | (unique, 0x10000092, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000092, 8) | (register, 0x4000, 8) | inferred |
| 7 | 0x761920 | *((unique, 0x1000009a, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x1000009a, 8), (const, 0x0, 2) | exact |
| 8 | 0x761920 | (unique, 0x1000002a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000002a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 9 | 0x761920 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000002a, 8), (const, 0x8, 8) | inferred |
| 10 | 0x761920 | (unique, 0x1000009a, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000009a, 8) | (unique, 0xbe00, 8) | inferred |
| 11 | 0x761924 | *((unique, 0x1000007a, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000007a, 8), (const, 0x0, 8) | exact |
| 12 | 0x761924 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 13 | 0x761924 | (unique, 0x100000a2, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000a2, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 14 | 0x761924 | (unique, 0x1000007a, 8) = ptrsub((unique, 0x10000042, 8), (const, 0x0, 8)) | (unique, 0x1000007a, 8) | (unique, 0x10000042, 8), (const, 0x0, 8) | inferred |
| 15 | 0x761924 | (unique, 0x10000042, 8) = cast((unique, 0x100000a2, 8)) | (unique, 0x10000042, 8) | (unique, 0x100000a2, 8) | inferred |
| 16 | 0x761928 | *((unique, 0xef00, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4) | exact |
| 17 | 0x761928 | *((unique, 0x100000c2, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x100000c2, 8), (unique, 0x48000, 4) | exact |
| 18 | 0x761928 | (unique, 0x1000004a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000004a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 19 | 0x761928 | (unique, 0x10000052, 8) = ptrsub((unique, 0x1000004a, 8), (const, 0x8, 8)) | (unique, 0x10000052, 8) | (unique, 0x1000004a, 8), (const, 0x8, 8) | inferred |
| 20 | 0x761928 | (unique, 0x100000b2, 8) = (unique, 0x100000aa, 8) + (const, 0x4, 8) | (unique, 0x100000b2, 8) | (unique, 0x100000aa, 8), (const, 0x4, 8) | exact |
| 21 | 0x761928 | (unique, 0x73e00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 22 | 0x761928 | (unique, 0x100000ba, 8) = ptrsub((unique, 0x73e00, 8), (const, 0x0, 8)) | (unique, 0x100000ba, 8) | (unique, 0x73e00, 8), (const, 0x0, 8) | inferred |
| 23 | 0x761928 | (unique, 0x10000082, 8) = ptrsub((unique, 0x1000006a, 8), (const, 0x0, 8)) | (unique, 0x10000082, 8) | (unique, 0x1000006a, 8), (const, 0x0, 8) | inferred |
| 24 | 0x761928 | (unique, 0x100000aa, 8) = cast((unique, 0x10000052, 8)) | (unique, 0x100000aa, 8) | (unique, 0x10000052, 8) | inferred |
| 25 | 0x761928 | (unique, 0xef00, 8) = cast((unique, 0x100000b2, 8)) | (unique, 0xef00, 8) | (unique, 0x100000b2, 8) | inferred |
| 26 | 0x761928 | (unique, 0x1000006a, 8) = cast((unique, 0x100000ba, 8)) | (unique, 0x1000006a, 8) | (unique, 0x100000ba, 8) | inferred |
| 27 | 0x761928 | (unique, 0x100000c2, 8) = cast((unique, 0x10000082, 8)) | (unique, 0x100000c2, 8) | (unique, 0x10000082, 8) | inferred |
| 28 | 0x761930 | *((unique, 0x1000008a, 8)) = (unique, 0x100000d2, 8) |  | (const, 0x1b1, 4), (unique, 0x1000008a, 8), (unique, 0x100000d2, 8) | exact |
| 29 | 0x761930 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x93b030, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x93b030, 8) | inferred |
| 30 | 0x761930 | (unique, 0x100000ca, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ca, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x761930 | (unique, 0x1000008a, 8) = ptrsub((unique, 0x10000072, 8), (const, 0x0, 8)) | (unique, 0x1000008a, 8) | (unique, 0x10000072, 8), (const, 0x0, 8) | inferred |
| 32 | 0x761930 | (unique, 0x10000072, 8) = cast((unique, 0x100000ca, 8)) | (unique, 0x10000072, 8) | (unique, 0x100000ca, 8) | inferred |
| 33 | 0x761930 | (unique, 0x100000d2, 8) = cast((unique, 0x10000012, 8)) | (unique, 0x100000d2, 8) | (unique, 0x10000012, 8) | inferred |
| 34 | 0x761934 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 35 | 0x761944 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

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
    BB0["Block 0\n0x7618f0\n0x761944"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7618f0 | 0x761944 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7618f0\n0x761947"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7618f0 | 0x761947 | 22 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleFacial * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x1000009a, 8) |
| global_write | addr: (unique, 0x1000007a, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x100000c2, 8) |
| global_write | addr: (unique, 0x1000008a, 8) |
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
| `operator_new` | `CTask` | `0x32c460` | `0x761908` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x761914` | No | Yes | CTaskSimple |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8840d8` | — | — | INDIRECTION | No | Yes |
| `0x900598` | — | — | DATA | No | Yes |
| `0x93b040` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleFacial::Clone | CTaskSimpleFacial | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleFacial`

```mermaid
classDiagram
    class CTaskSimpleFacial {
        CTaskSimple super_CTaskSimple
        CTaskTimer m_timer
        int32 m_type
        int32 m_duration
        CreateTask()
        CTaskSimpleFacial()
        CreateTask()
        CTaskSimpleFacial()
        virtual ~CTaskSimpleFacial()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b020`
