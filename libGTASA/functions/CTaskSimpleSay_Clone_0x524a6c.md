# Function: `Clone`

> **Qualified Name:** `CTaskSimpleSay::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x524a6c` |
| **Signature** | `CTask * Clone(CTaskSimpleSay * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskSimpleSay` |
| **Class** | `CTaskSimpleSay` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x524a6c` .. `0x524ac3` |

## Function Metadata

**Comment:**

TaskSecondary.h:96
DWARF DIE: 70f7a8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskSimpleSay * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x524a6c
 * Qualified namespace: CTaskSimpleSay
 * Class / struct (namespace): CTaskSimpleSay
 * Signature: CTask * Clone(CTaskSimpleSay * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * TYPE: int | int
 * TYPE: CTaskSimpleSay * | CTaskSimpleSay
 * TYPE: CTask * | CTask
 */

/* TaskSecondary.h:96
   DWARF DIE: 70f7a8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskSimpleSay * this) */

CTask * __thiscall CTaskSimpleSay::Clone(CTaskSimpleSay *this)

{
  int iVar1;
  int iVar2;
  CTask *this_00;
  
  this_00 = CTask::operator_new(0x28);
  iVar1 = this->m_iSayID;
  iVar2 = this->m_iSayDuration;
                    /* Begin: inline void CTaskSimpleSay(CTaskSimpleSay * this, int iSayID, int
                       iSayDuration) */
  CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
  *(int *)&((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask = iVar1;
  *(int *)((long)&((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask + 4) = iVar2;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  *(undefined2 *)&((CTask *)&this_00[2]._vptr_CTask)->_vptr_CTask = 0;
  this_00[1].m_pParent = (CTask *)0x0;
  ((CTask *)&this_00->_vptr_CTask)->_vptr_CTask = (_func_int **)&PTR__CTask_0092bfc8;
  return this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x524a84` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 1 | `0x524a88` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 2 | `0x524a88` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 3 | `0x524a88` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x524a88` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x524a90` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x100000a2, 8)` | Direct function call |
| 6 | `0x524a90` | **CAST** | `(unique, 0x100000a2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 7 | `0x524a9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b2, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 8 | `0x524a9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 9 | `0x524a9c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x524a9c` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x524a9c` | **PTRADD** | `(unique, 0x1000003a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x524a9c` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(unique, 0x1000003a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x524a9c` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(unique, 0x10000032, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x524a9c` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(unique, 0x10000042, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x524a9c` | **INT_ADD** | `(unique, 0x100000ca, 8)` | `(unique, 0x100000c2, 8), (const, 0x4, 8)` | Integer addition |
| 16 | `0x524a9c` | **CAST** | `(unique, 0x10000032, 8)` | `(unique, 0x100000aa, 8)` | Type cast without changing bit representation |
| 17 | `0x524a9c` | **CAST** | `(unique, 0x100000b2, 8)` | `(unique, 0x1000007a, 8)` | Type cast without changing bit representation |
| 18 | `0x524a9c` | **CAST** | `(unique, 0x10000042, 8)` | `(unique, 0x100000ba, 8)` | Type cast without changing bit representation |
| 19 | `0x524a9c` | **CAST** | `(unique, 0x100000c2, 8)` | `(unique, 0x10000082, 8)` | Type cast without changing bit representation |
| 20 | `0x524a9c` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x100000ca, 8)` | Type cast without changing bit representation |
| 21 | `0x524aa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000da, 8), (const, 0x0, 2)` | Store value to memory address |
| 22 | `0x524aa0` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x524aa0` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x524aa0` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(unique, 0x1000005a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x524aa0` | **CAST** | `(unique, 0x1000005a, 8)` | `(unique, 0x100000d2, 8)` | Type cast without changing bit representation |
| 26 | `0x524aa0` | **CAST** | `(unique, 0x100000da, 8)` | `(unique, 0x10000092, 8)` | Type cast without changing bit representation |
| 27 | `0x524aa4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 28 | `0x524aa4` | **PTRADD** | `(unique, 0x10000062, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x524aa4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000062, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x524aac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000009a, 8), (unique, 0x100000ea, 8)` | Store value to memory address |
| 31 | `0x524aac` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x92bfc8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x524aac` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x524aac` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(unique, 0x10000072, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x524aac` | **CAST** | `(unique, 0x10000072, 8)` | `(unique, 0x100000e2, 8)` | Type cast without changing bit representation |
| 35 | `0x524aac` | **CAST** | `(unique, 0x100000ea, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 36 | `0x524ab0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 37 | `0x524ac0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| iVar1 | (unique, 0x47c00, 4) | ? | — | 27 | 43 | 16 |
| iVar2 | (unique, 0x48000, 4) | ? | — | 30 | 45 | 15 |
| this | (register, 0x4000, 8) | ? | — | 115 | 116 | 1 |
| this_00 | (register, 0x4000, 8) | ? | — | 25 | 132 | 107 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleSay * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskSimpleSay * | (register, 0x4000, 8) |
| this_00 | CTask * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 14

## Decompiler AST

Nodes: 78 | Edges: 77

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x524a6c | — |
| stmt_0 | StmtNode | call | 0x524a84 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_2 | StmtNode | load | 0x524a88 | 1 |
| expr_3 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_4 | StmtNode | load | 0x524a88 | 2 |
| expr_5 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x524a88 | 3 |
| expr_7 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x524a88 | 4 |
| expr_9 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_10 | StmtNode | call | 0x524a90 | 5 |
| expr_11 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x100000a2, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x524a90 | 6 |
| expr_13 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | store | 0x524a9c | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b2, 8), (unique, 0x47c00, 4) | — | — |
| stmt_16 | StmtNode | store | 0x524a9c | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x524a9c | 9 |
| expr_19 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x524a9c | 10 |
| expr_21 | ExprNode | (unique, 0x100000aa, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x524a9c | 11 |
| expr_23 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x524a9c | 12 |
| expr_25 | ExprNode | (unique, 0x100000ba, 8) (unique, 0x1000003a, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x524a9c | 13 |
| expr_27 | ExprNode | (unique, 0x1000007a, 8) (unique, 0x10000032, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x524a9c | 14 |
| expr_29 | ExprNode | (unique, 0x10000082, 8) (unique, 0x10000042, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x524a9c | 15 |
| expr_31 | ExprNode | (unique, 0x100000ca, 8) (unique, 0x100000c2, 8), (const, 0x4, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x524a9c | 16 |
| expr_33 | ExprNode | (unique, 0x10000032, 8) (unique, 0x100000aa, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x524a9c | 17 |
| expr_35 | ExprNode | (unique, 0x100000b2, 8) (unique, 0x1000007a, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x524a9c | 18 |
| expr_37 | ExprNode | (unique, 0x10000042, 8) (unique, 0x100000ba, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x524a9c | 19 |
| expr_39 | ExprNode | (unique, 0x100000c2, 8) (unique, 0x10000082, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x524a9c | 20 |
| expr_41 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100000ca, 8) | — | — |
| stmt_42 | StmtNode | store | 0x524aa0 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000da, 8), (const, 0x0, 2) | — | — |
| stmt_44 | StmtNode | assignment | 0x524aa0 | 22 |
| expr_45 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x524aa0 | 23 |
| expr_47 | ExprNode | (unique, 0x100000d2, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x524aa0 | 24 |
| expr_49 | ExprNode | (unique, 0x10000092, 8) (unique, 0x1000005a, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x524aa0 | 25 |
| expr_51 | ExprNode | (unique, 0x1000005a, 8) (unique, 0x100000d2, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x524aa0 | 26 |
| expr_53 | ExprNode | (unique, 0x100000da, 8) (unique, 0x10000092, 8) | — | — |
| stmt_54 | StmtNode | store | 0x524aa4 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x524aa4 | 28 |
| expr_57 | ExprNode | (unique, 0x10000062, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x524aa4 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000062, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | store | 0x524aac | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000009a, 8), (unique, 0x100000ea, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x524aac | 31 |
| expr_63 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x92bfc8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x524aac | 32 |
| expr_65 | ExprNode | (unique, 0x100000e2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x524aac | 33 |
| expr_67 | ExprNode | (unique, 0x1000009a, 8) (unique, 0x10000072, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x524aac | 34 |
| expr_69 | ExprNode | (unique, 0x10000072, 8) (unique, 0x100000e2, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x524aac | 35 |
| expr_71 | ExprNode | (unique, 0x100000ea, 8) (unique, 0x10000012, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x524ab0 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | return | 0x524ac0 | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x524a84 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 1 | 0x524a88 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 2 | 0x524a88 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 3 | 0x524a88 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 4 | 0x524a88 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 5 | 0x524a90 | (ram, 0x32b7f0, 8)((unique, 0x100000a2, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x100000a2, 8) | inferred |
| 6 | 0x524a90 | (unique, 0x100000a2, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000a2, 8) | (register, 0x4000, 8) | inferred |
| 7 | 0x524a9c | *((unique, 0x100000b2, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0x100000b2, 8), (unique, 0x47c00, 4) | exact |
| 8 | 0x524a9c | *((unique, 0x73e00, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | exact |
| 9 | 0x524a9c | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 10 | 0x524a9c | (unique, 0x100000aa, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000aa, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 11 | 0x524a9c | (unique, 0x1000003a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000003a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 12 | 0x524a9c | (unique, 0x100000ba, 8) = ptrsub((unique, 0x1000003a, 8), (const, 0x0, 8)) | (unique, 0x100000ba, 8) | (unique, 0x1000003a, 8), (const, 0x0, 8) | inferred |
| 13 | 0x524a9c | (unique, 0x1000007a, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x0, 8)) | (unique, 0x1000007a, 8) | (unique, 0x10000032, 8), (const, 0x0, 8) | inferred |
| 14 | 0x524a9c | (unique, 0x10000082, 8) = ptrsub((unique, 0x10000042, 8), (const, 0x0, 8)) | (unique, 0x10000082, 8) | (unique, 0x10000042, 8), (const, 0x0, 8) | inferred |
| 15 | 0x524a9c | (unique, 0x100000ca, 8) = (unique, 0x100000c2, 8) + (const, 0x4, 8) | (unique, 0x100000ca, 8) | (unique, 0x100000c2, 8), (const, 0x4, 8) | exact |
| 16 | 0x524a9c | (unique, 0x10000032, 8) = cast((unique, 0x100000aa, 8)) | (unique, 0x10000032, 8) | (unique, 0x100000aa, 8) | inferred |
| 17 | 0x524a9c | (unique, 0x100000b2, 8) = cast((unique, 0x1000007a, 8)) | (unique, 0x100000b2, 8) | (unique, 0x1000007a, 8) | inferred |
| 18 | 0x524a9c | (unique, 0x10000042, 8) = cast((unique, 0x100000ba, 8)) | (unique, 0x10000042, 8) | (unique, 0x100000ba, 8) | inferred |
| 19 | 0x524a9c | (unique, 0x100000c2, 8) = cast((unique, 0x10000082, 8)) | (unique, 0x100000c2, 8) | (unique, 0x10000082, 8) | inferred |
| 20 | 0x524a9c | (unique, 0x73e00, 8) = cast((unique, 0x100000ca, 8)) | (unique, 0x73e00, 8) | (unique, 0x100000ca, 8) | inferred |
| 21 | 0x524aa0 | *((unique, 0x100000da, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100000da, 8), (const, 0x0, 2) | exact |
| 22 | 0x524aa0 | (unique, 0xbe00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 23 | 0x524aa0 | (unique, 0x100000d2, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100000d2, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 24 | 0x524aa0 | (unique, 0x10000092, 8) = ptrsub((unique, 0x1000005a, 8), (const, 0x0, 8)) | (unique, 0x10000092, 8) | (unique, 0x1000005a, 8), (const, 0x0, 8) | inferred |
| 25 | 0x524aa0 | (unique, 0x1000005a, 8) = cast((unique, 0x100000d2, 8)) | (unique, 0x1000005a, 8) | (unique, 0x100000d2, 8) | inferred |
| 26 | 0x524aa0 | (unique, 0x100000da, 8) = cast((unique, 0x10000092, 8)) | (unique, 0x100000da, 8) | (unique, 0x10000092, 8) | inferred |
| 27 | 0x524aa4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 28 | 0x524aa4 | (unique, 0x10000062, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000062, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 29 | 0x524aa4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000062, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000062, 8), (const, 0x8, 8) | inferred |
| 30 | 0x524aac | *((unique, 0x1000009a, 8)) = (unique, 0x100000ea, 8) |  | (const, 0x1b1, 4), (unique, 0x1000009a, 8), (unique, 0x100000ea, 8) | exact |
| 31 | 0x524aac | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x92bfc8, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x92bfc8, 8) | inferred |
| 32 | 0x524aac | (unique, 0x100000e2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x524aac | (unique, 0x1000009a, 8) = ptrsub((unique, 0x10000072, 8), (const, 0x0, 8)) | (unique, 0x1000009a, 8) | (unique, 0x10000072, 8), (const, 0x0, 8) | inferred |
| 34 | 0x524aac | (unique, 0x10000072, 8) = cast((unique, 0x100000e2, 8)) | (unique, 0x10000072, 8) | (unique, 0x100000e2, 8) | inferred |
| 35 | 0x524aac | (unique, 0x100000ea, 8) = cast((unique, 0x10000012, 8)) | (unique, 0x100000ea, 8) | (unique, 0x10000012, 8) | inferred |
| 36 | 0x524ab0 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 37 | 0x524ac0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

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
    BB0["Block 0\n0x524a6c\n0x524ac0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x524a6c | 0x524ac0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x524a6c\n0x524ac3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x524a6c | 0x524ac3 | 22 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleSay * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x100000b2, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x100000da, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000009a, 8) |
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
| `operator_new` | `CTask` | `0x32c460` | `0x524a84` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x524a90` | No | Yes | CTaskSimple |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x872fd0` | — | — | INDIRECTION | No | Yes |
| `0x8ba558` | — | — | DATA | No | Yes |
| `0x92bfd8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleSay::Clone | CTaskSimpleSay | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleSay`

```mermaid
classDiagram
    class CTaskSimpleSay {
        CTaskSimple super_CTaskSimple
        int m_iSayID
        int m_iSayDuration
        CTaskTimer m_timer
        undefined ?
        CreateTask()
        virtual ~CTaskSimpleSay()
        virtual Clone()
        virtual GetTaskType()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92bfb8`
