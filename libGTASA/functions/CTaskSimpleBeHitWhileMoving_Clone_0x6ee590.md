# Function: `Clone`

> **Qualified Name:** `CTaskSimpleBeHitWhileMoving::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ee590` |
| **Signature** | `CTask * Clone(CTaskSimpleBeHitWhileMoving * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskSimpleBeHitWhileMoving` |
| **Class** | `CTaskSimpleBeHitWhileMoving` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x6ee590` .. `0x6ee5e7` |

## Function Metadata

**Comment:**

TaskAttack.h:608
DWARF DIE: ebcc7e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskSimpleBeHitWhileMoving * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ee590
 * Qualified namespace: CTaskSimpleBeHitWhileMoving
 * Class / struct (namespace): CTaskSimpleBeHitWhileMoving
 * Signature: CTask * Clone(CTaskSimpleBeHitWhileMoving * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * TYPE: CTask * | CTask
 * TYPE: int | int
 * TYPE: CTaskSimpleBeHitWhileMoving * | CTaskSimpleBeHitWhileMoving
 */

/* TaskAttack.h:608
   DWARF DIE: ebcc7e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskSimpleBeHitWhileMoving * this) */

CTask * __thiscall CTaskSimpleBeHitWhileMoving::Clone(CTaskSimpleBeHitWhileMoving *this)

{
  int iVar1;
  int iVar2;
  CTask *this_00;
  
  this_00 = CTask::operator_new(0x28);
  iVar1 = this->m_nHitLevel;
  iVar2 = this->m_nDirn;
                    /* Begin: inline void CTaskSimpleBeHitWhileMoving(CTaskSimpleBeHitWhileMoving *
                       this, int nHitLevel, int nDir) */
  CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
  *(undefined1 *)&((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask = 0;
  *(int *)((long)&((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask + 4) = iVar1;
  *(int *)&this_00[1].m_pParent = iVar2;
  ((CTask *)&this_00[2]._vptr_CTask)->_vptr_CTask = (_func_int **)0x0;
  ((CTask *)&this_00->_vptr_CTask)->_vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleBeHitWhileMoving_00933ae0;
  return this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ee5a8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 1 | `0x6ee5ac` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 2 | `0x6ee5ac` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 3 | `0x6ee5ac` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6ee5ac` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6ee5b4` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x100000a2, 8)` | Direct function call |
| 6 | `0x6ee5b4` | **CAST** | `(unique, 0x100000a2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 7 | `0x6ee5c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b2, 8), (const, 0x0, 1)` | Store value to memory address |
| 8 | `0x6ee5c0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x6ee5c0` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6ee5c0` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(unique, 0x10000032, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6ee5c0` | **CAST** | `(unique, 0x10000032, 8)` | `(unique, 0x100000aa, 8)` | Type cast without changing bit representation |
| 12 | `0x6ee5c0` | **CAST** | `(unique, 0x100000b2, 8)` | `(unique, 0x1000007a, 8)` | Type cast without changing bit representation |
| 13 | `0x6ee5c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 14 | `0x6ee5c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d2, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 15 | `0x6ee5c4` | **PTRADD** | `(unique, 0x1000003a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x6ee5c4` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(unique, 0x1000003a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6ee5c4` | **PTRADD** | `(unique, 0x10000052, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x6ee5c4` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000052, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6ee5c4` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(unique, 0x10000042, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6ee5c4` | **INT_ADD** | `(unique, 0x100000ca, 8)` | `(unique, 0x100000c2, 8), (const, 0x4, 8)` | Integer addition |
| 21 | `0x6ee5c4` | **CAST** | `(unique, 0x10000042, 8)` | `(unique, 0x100000ba, 8)` | Type cast without changing bit representation |
| 22 | `0x6ee5c4` | **CAST** | `(unique, 0x100000c2, 8)` | `(unique, 0x10000082, 8)` | Type cast without changing bit representation |
| 23 | `0x6ee5c4` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100000ca, 8)` | Type cast without changing bit representation |
| 24 | `0x6ee5c4` | **CAST** | `(unique, 0x100000d2, 8)` | `(unique, 0x73e00, 8)` | Type cast without changing bit representation |
| 25 | `0x6ee5c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000092, 8), (const, 0x0, 8)` | Store value to memory address |
| 26 | `0x6ee5c8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x6ee5c8` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6ee5c8` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(unique, 0x1000006a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6ee5c8` | **CAST** | `(unique, 0x1000006a, 8)` | `(unique, 0x100000da, 8)` | Type cast without changing bit representation |
| 30 | `0x6ee5d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000009a, 8), (unique, 0x100000ea, 8)` | Store value to memory address |
| 31 | `0x6ee5d0` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x933ae0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6ee5d0` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6ee5d0` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(unique, 0x10000072, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6ee5d0` | **CAST** | `(unique, 0x10000072, 8)` | `(unique, 0x100000e2, 8)` | Type cast without changing bit representation |
| 35 | `0x6ee5d0` | **CAST** | `(unique, 0x100000ea, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 36 | `0x6ee5d4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 37 | `0x6ee5e4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| this_00 | (register, 0x4000, 8) | ? | — | 25 | 132 | 107 |
| iVar2 | (unique, 0x48000, 4) | ? | — | 30 | 49 | 19 |
| iVar1 | (unique, 0x47c00, 4) | ? | — | 27 | 47 | 20 |
| this | (register, 0x4000, 8) | ? | — | 115 | 116 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleBeHitWhileMoving * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this_00 | CTask * | (register, 0x4000, 8) |
| this | CTaskSimpleBeHitWhileMoving * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 14

## Decompiler AST

Nodes: 78 | Edges: 77

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ee590 | — |
| stmt_0 | StmtNode | call | 0x6ee5a8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_2 | StmtNode | load | 0x6ee5ac | 1 |
| expr_3 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_4 | StmtNode | load | 0x6ee5ac | 2 |
| expr_5 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6ee5ac | 3 |
| expr_7 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6ee5ac | 4 |
| expr_9 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | call | 0x6ee5b4 | 5 |
| expr_11 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x100000a2, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6ee5b4 | 6 |
| expr_13 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | store | 0x6ee5c0 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b2, 8), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x6ee5c0 | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6ee5c0 | 9 |
| expr_19 | ExprNode | (unique, 0x100000aa, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6ee5c0 | 10 |
| expr_21 | ExprNode | (unique, 0x1000007a, 8) (unique, 0x10000032, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6ee5c0 | 11 |
| expr_23 | ExprNode | (unique, 0x10000032, 8) (unique, 0x100000aa, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6ee5c0 | 12 |
| expr_25 | ExprNode | (unique, 0x100000b2, 8) (unique, 0x1000007a, 8) | — | — |
| stmt_26 | StmtNode | store | 0x6ee5c4 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4) | — | — |
| stmt_28 | StmtNode | store | 0x6ee5c4 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d2, 8), (unique, 0x48000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6ee5c4 | 15 |
| expr_31 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6ee5c4 | 16 |
| expr_33 | ExprNode | (unique, 0x100000ba, 8) (unique, 0x1000003a, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6ee5c4 | 17 |
| expr_35 | ExprNode | (unique, 0x10000052, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6ee5c4 | 18 |
| expr_37 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000052, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6ee5c4 | 19 |
| expr_39 | ExprNode | (unique, 0x10000082, 8) (unique, 0x10000042, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6ee5c4 | 20 |
| expr_41 | ExprNode | (unique, 0x100000ca, 8) (unique, 0x100000c2, 8), (const, 0x4, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6ee5c4 | 21 |
| expr_43 | ExprNode | (unique, 0x10000042, 8) (unique, 0x100000ba, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6ee5c4 | 22 |
| expr_45 | ExprNode | (unique, 0x100000c2, 8) (unique, 0x10000082, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6ee5c4 | 23 |
| expr_47 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000ca, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6ee5c4 | 24 |
| expr_49 | ExprNode | (unique, 0x100000d2, 8) (unique, 0x73e00, 8) | — | — |
| stmt_50 | StmtNode | store | 0x6ee5c8 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000092, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6ee5c8 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6ee5c8 | 27 |
| expr_55 | ExprNode | (unique, 0x100000da, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6ee5c8 | 28 |
| expr_57 | ExprNode | (unique, 0x10000092, 8) (unique, 0x1000006a, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6ee5c8 | 29 |
| expr_59 | ExprNode | (unique, 0x1000006a, 8) (unique, 0x100000da, 8) | — | — |
| stmt_60 | StmtNode | store | 0x6ee5d0 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000009a, 8), (unique, 0x100000ea, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6ee5d0 | 31 |
| expr_63 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x933ae0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6ee5d0 | 32 |
| expr_65 | ExprNode | (unique, 0x100000e2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6ee5d0 | 33 |
| expr_67 | ExprNode | (unique, 0x1000009a, 8) (unique, 0x10000072, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6ee5d0 | 34 |
| expr_69 | ExprNode | (unique, 0x10000072, 8) (unique, 0x100000e2, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6ee5d0 | 35 |
| expr_71 | ExprNode | (unique, 0x100000ea, 8) (unique, 0x10000012, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6ee5d4 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | return | 0x6ee5e4 | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ee5a8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 1 | 0x6ee5ac | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 2 | 0x6ee5ac | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 3 | 0x6ee5ac | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 4 | 0x6ee5ac | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 5 | 0x6ee5b4 | (ram, 0x32b7f0, 8)((unique, 0x100000a2, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x100000a2, 8) | inferred |
| 6 | 0x6ee5b4 | (unique, 0x100000a2, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000a2, 8) | (register, 0x4000, 8) | inferred |
| 7 | 0x6ee5c0 | *((unique, 0x100000b2, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000b2, 8), (const, 0x0, 1) | exact |
| 8 | 0x6ee5c0 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 9 | 0x6ee5c0 | (unique, 0x100000aa, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100000aa, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 10 | 0x6ee5c0 | (unique, 0x1000007a, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x0, 8)) | (unique, 0x1000007a, 8) | (unique, 0x10000032, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6ee5c0 | (unique, 0x10000032, 8) = cast((unique, 0x100000aa, 8)) | (unique, 0x10000032, 8) | (unique, 0x100000aa, 8) | inferred |
| 12 | 0x6ee5c0 | (unique, 0x100000b2, 8) = cast((unique, 0x1000007a, 8)) | (unique, 0x100000b2, 8) | (unique, 0x1000007a, 8) | inferred |
| 13 | 0x6ee5c4 | *((unique, 0xef00, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4) | exact |
| 14 | 0x6ee5c4 | *((unique, 0x100000d2, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x100000d2, 8), (unique, 0x48000, 4) | exact |
| 15 | 0x6ee5c4 | (unique, 0x1000003a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000003a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 16 | 0x6ee5c4 | (unique, 0x100000ba, 8) = ptrsub((unique, 0x1000003a, 8), (const, 0x0, 8)) | (unique, 0x100000ba, 8) | (unique, 0x1000003a, 8), (const, 0x0, 8) | inferred |
| 17 | 0x6ee5c4 | (unique, 0x10000052, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000052, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 18 | 0x6ee5c4 | (unique, 0x73e00, 8) = ptrsub((unique, 0x10000052, 8), (const, 0x8, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000052, 8), (const, 0x8, 8) | inferred |
| 19 | 0x6ee5c4 | (unique, 0x10000082, 8) = ptrsub((unique, 0x10000042, 8), (const, 0x0, 8)) | (unique, 0x10000082, 8) | (unique, 0x10000042, 8), (const, 0x0, 8) | inferred |
| 20 | 0x6ee5c4 | (unique, 0x100000ca, 8) = (unique, 0x100000c2, 8) + (const, 0x4, 8) | (unique, 0x100000ca, 8) | (unique, 0x100000c2, 8), (const, 0x4, 8) | exact |
| 21 | 0x6ee5c4 | (unique, 0x10000042, 8) = cast((unique, 0x100000ba, 8)) | (unique, 0x10000042, 8) | (unique, 0x100000ba, 8) | inferred |
| 22 | 0x6ee5c4 | (unique, 0x100000c2, 8) = cast((unique, 0x10000082, 8)) | (unique, 0x100000c2, 8) | (unique, 0x10000082, 8) | inferred |
| 23 | 0x6ee5c4 | (unique, 0xef00, 8) = cast((unique, 0x100000ca, 8)) | (unique, 0xef00, 8) | (unique, 0x100000ca, 8) | inferred |
| 24 | 0x6ee5c4 | (unique, 0x100000d2, 8) = cast((unique, 0x73e00, 8)) | (unique, 0x100000d2, 8) | (unique, 0x73e00, 8) | inferred |
| 25 | 0x6ee5c8 | *((unique, 0x10000092, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000092, 8), (const, 0x0, 8) | exact |
| 26 | 0x6ee5c8 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 27 | 0x6ee5c8 | (unique, 0x100000da, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000da, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 28 | 0x6ee5c8 | (unique, 0x10000092, 8) = ptrsub((unique, 0x1000006a, 8), (const, 0x0, 8)) | (unique, 0x10000092, 8) | (unique, 0x1000006a, 8), (const, 0x0, 8) | inferred |
| 29 | 0x6ee5c8 | (unique, 0x1000006a, 8) = cast((unique, 0x100000da, 8)) | (unique, 0x1000006a, 8) | (unique, 0x100000da, 8) | inferred |
| 30 | 0x6ee5d0 | *((unique, 0x1000009a, 8)) = (unique, 0x100000ea, 8) |  | (const, 0x1b1, 4), (unique, 0x1000009a, 8), (unique, 0x100000ea, 8) | exact |
| 31 | 0x6ee5d0 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x933ae0, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x933ae0, 8) | inferred |
| 32 | 0x6ee5d0 | (unique, 0x100000e2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x6ee5d0 | (unique, 0x1000009a, 8) = ptrsub((unique, 0x10000072, 8), (const, 0x0, 8)) | (unique, 0x1000009a, 8) | (unique, 0x10000072, 8), (const, 0x0, 8) | inferred |
| 34 | 0x6ee5d0 | (unique, 0x10000072, 8) = cast((unique, 0x100000e2, 8)) | (unique, 0x10000072, 8) | (unique, 0x100000e2, 8) | inferred |
| 35 | 0x6ee5d0 | (unique, 0x100000ea, 8) = cast((unique, 0x10000012, 8)) | (unique, 0x100000ea, 8) | (unique, 0x10000012, 8) | inferred |
| 36 | 0x6ee5d4 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 37 | 0x6ee5e4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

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
    BB0["Block 0\n0x6ee590\n0x6ee5e4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ee590 | 0x6ee5e4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6ee590\n0x6ee5e7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ee590 | 0x6ee5e7 | 22 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleBeHitWhileMoving * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x100000b2, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x100000d2, 8) |
| global_write | addr: (unique, 0x10000092, 8) |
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
| `operator_new` | `CTask` | `0x32c460` | `0x6ee5a8` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6ee5b4` | No | Yes | CTaskSimple |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f3a8` | — | — | INDIRECTION | No | Yes |
| `0x8eca88` | — | — | DATA | No | Yes |
| `0x933af0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleBeHitWhileMoving::Clone | CTaskSimpleBeHitWhileMoving | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleBeHitWhileMoving`

```mermaid
classDiagram
    class CTaskSimpleBeHitWhileMoving {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        int m_nHitLevel
        int m_nDirn
        CAnimBlendAssociation * m_pAnim
        CTaskSimpleBeHitWhileMoving()
        virtual ~CTaskSimpleBeHitWhileMoving()
        virtual ~CTaskSimpleBeHitWhileMoving()
        virtual MakeAbortable()
        FinishAnimBeHitWhileMovingCB()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933ad0`
