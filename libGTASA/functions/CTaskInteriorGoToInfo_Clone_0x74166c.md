# Function: `Clone`

> **Qualified Name:** `CTaskInteriorGoToInfo::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74166c` |
| **Signature** | `CTask * Clone(CTaskInteriorGoToInfo * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskInteriorGoToInfo` |
| **Class** | `CTaskInteriorGoToInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x74166c` .. `0x7416c3` |

## Function Metadata

**Comment:**

TaskInterior.cpp:624
DWARF DIE: fe0ec1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskInteriorGoToInfo * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x74166c
 * Qualified namespace: CTaskInteriorGoToInfo
 * Class / struct (namespace): CTaskInteriorGoToInfo
 * Signature: CTask * Clone(CTaskInteriorGoToInfo * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * TYPE: CTaskInteriorGoToInfo * | CTaskInteriorGoToInfo
 * TYPE: InteriorInfo_t * | InteriorInfo_t
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: Interior_c * | Interior_c
 * TYPE: CTaskComplex * | CTaskComplex
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskInterior.cpp:624
   DWARF DIE: fe0ec1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskInteriorGoToInfo * this) */

CTask * __thiscall CTaskInteriorGoToInfo::Clone(CTaskInteriorGoToInfo *this)

{
  InteriorInfo_t *pIVar1;
  Interior_c *pIVar2;
  bool8 bVar3;
  CTaskComplex *this_00;
  
                    /* Unresolved local var: CTaskInteriorGoToInfo * pTask@[???] */
  this_00 = CTask::operator_new(0x30);
  pIVar1 = this->m_pInteriorInfo;
  pIVar2 = this->m_pInterior;
  bVar3 = this->m_doInstantly;
                    /* Begin: inline void CTaskInteriorGoToInfo(CTaskInteriorGoToInfo * this,
                       InteriorInfo_t * pInteriorInfo, Interior_c * pInterior, bool8 doInstantly) */
  CTaskComplex::CTaskComplex(this_00);
  this_00[1].super_CTask._vptr_CTask = (_func_int **)pIVar1;
  this_00[1].super_CTask.m_pParent = (CTask *)pIVar2;
  *(bool8 *)&this_00[1].m_pSubTask = bVar3;
  (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskInteriorGoToInfo_00939eb8;
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x741684` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 1 | `0x741688` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 2 | `0x741688` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 3 | `0x741688` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x741688` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x74168c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6 | `0x74168c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x741694` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 8 | `0x7416a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000072, 8), (unique, 0x1000008a, 8)` | Store value to memory address |
| 9 | `0x7416a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000092, 8)` | Store value to memory address |
| 10 | `0x7416a0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x7416a0` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7416a0` | **PTRADD** | `(unique, 0x10000042, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x7416a0` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(unique, 0x10000042, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7416a0` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(unique, 0x1000003a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7416a0` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x1000004a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7416a0` | **CAST** | `(unique, 0x1000008a, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 17 | `0x7416a0` | **CAST** | `(unique, 0x10000092, 8)` | `(unique, 0x48700, 8)` | Type cast without changing bit representation |
| 18 | `0x7416a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000009a, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 19 | `0x7416a4` | **PTRADD** | `(unique, 0x1000005a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x7416a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000005a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7416a4` | **CAST** | `(unique, 0x1000009a, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 22 | `0x7416a8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 23 | `0x7416b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000082, 8), (unique, 0x100000a2, 8)` | Store value to memory address |
| 24 | `0x7416b0` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x939eb8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7416b0` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7416b0` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(unique, 0x1000006a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7416b0` | **CAST** | `(unique, 0x100000a2, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 28 | `0x7416c0` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100000aa, 8)` | Return from current function |
| 29 | `0x7416c0` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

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
| this | (register, 0x4000, 8) | ? | — | 121 | 123 | 2 |
| pIVar1 | (unique, 0x48400, 8) | ? | — | 32 | 135 | 103 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 38 | 54 | 16 |
| pIVar2 | (unique, 0x48700, 8) | ? | — | 34 | 136 | 102 |
| this_00 | (register, 0x4000, 8) | ? | — | 30 | 131 | 101 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskInteriorGoToInfo * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 16

## Decompiler AST

Nodes: 62 | Edges: 61

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x74166c | — |
| stmt_0 | StmtNode | call | 0x741684 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x30, 8) | — | — |
| stmt_2 | StmtNode | load | 0x741688 | 1 |
| expr_3 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_4 | StmtNode | load | 0x741688 | 2 |
| expr_5 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x741688 | 3 |
| expr_7 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x741688 | 4 |
| expr_9 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_10 | StmtNode | load | 0x74168c | 5 |
| expr_11 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x74168c | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_14 | StmtNode | call | 0x741694 | 7 |
| expr_15 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | store | 0x7416a0 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000072, 8), (unique, 0x1000008a, 8) | — | — |
| stmt_18 | StmtNode | store | 0x7416a0 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000092, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7416a0 | 10 |
| expr_21 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7416a0 | 11 |
| expr_23 | ExprNode | (unique, 0x1000003a, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7416a0 | 12 |
| expr_25 | ExprNode | (unique, 0x10000042, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7416a0 | 13 |
| expr_27 | ExprNode | (unique, 0x1000004a, 8) (unique, 0x10000042, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7416a0 | 14 |
| expr_29 | ExprNode | (unique, 0x10000072, 8) (unique, 0x1000003a, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7416a0 | 15 |
| expr_31 | ExprNode | (unique, 0x74100, 8) (unique, 0x1000004a, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7416a0 | 16 |
| expr_33 | ExprNode | (unique, 0x1000008a, 8) (unique, 0x48400, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7416a0 | 17 |
| expr_35 | ExprNode | (unique, 0x10000092, 8) (unique, 0x48700, 8) | — | — |
| stmt_36 | StmtNode | store | 0x7416a4 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000009a, 8), (unique, 0x4a100, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x7416a4 | 19 |
| expr_39 | ExprNode | (unique, 0x1000005a, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7416a4 | 20 |
| expr_41 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000005a, 8), (const, 0x10, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7416a4 | 21 |
| expr_43 | ExprNode | (unique, 0x1000009a, 8) (unique, 0xbc00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7416a8 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | store | 0x7416b0 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000082, 8), (unique, 0x100000a2, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7416b0 | 24 |
| expr_49 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x939eb8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7416b0 | 25 |
| expr_51 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7416b0 | 26 |
| expr_53 | ExprNode | (unique, 0x10000082, 8) (unique, 0x1000006a, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7416b0 | 27 |
| expr_55 | ExprNode | (unique, 0x100000a2, 8) (unique, 0x10000012, 8) | — | — |
| stmt_56 | StmtNode | return | 0x7416c0 | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8), (unique, 0x100000aa, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7416c0 | 29 |
| expr_59 | ExprNode | (unique, 0x100000aa, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x741684 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 1 | 0x741688 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 2 | 0x741688 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 3 | 0x741688 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 4 | 0x741688 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 5 | 0x74168c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 6 | 0x74168c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 7 | 0x741694 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 8 | 0x7416a0 | *((unique, 0x10000072, 8)) = (unique, 0x1000008a, 8) |  | (const, 0x1b1, 4), (unique, 0x10000072, 8), (unique, 0x1000008a, 8) | exact |
| 9 | 0x7416a0 | *((unique, 0x74100, 8)) = (unique, 0x10000092, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000092, 8) | exact |
| 10 | 0x7416a0 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 11 | 0x7416a0 | (unique, 0x1000003a, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000003a, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 12 | 0x7416a0 | (unique, 0x10000042, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000042, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 13 | 0x7416a0 | (unique, 0x1000004a, 8) = ptrsub((unique, 0x10000042, 8), (const, 0x0, 8)) | (unique, 0x1000004a, 8) | (unique, 0x10000042, 8), (const, 0x0, 8) | inferred |
| 14 | 0x7416a0 | (unique, 0x10000072, 8) = ptrsub((unique, 0x1000003a, 8), (const, 0x0, 8)) | (unique, 0x10000072, 8) | (unique, 0x1000003a, 8), (const, 0x0, 8) | inferred |
| 15 | 0x7416a0 | (unique, 0x74100, 8) = ptrsub((unique, 0x1000004a, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x1000004a, 8), (const, 0x8, 8) | inferred |
| 16 | 0x7416a0 | (unique, 0x1000008a, 8) = cast((unique, 0x48400, 8)) | (unique, 0x1000008a, 8) | (unique, 0x48400, 8) | inferred |
| 17 | 0x7416a0 | (unique, 0x10000092, 8) = cast((unique, 0x48700, 8)) | (unique, 0x10000092, 8) | (unique, 0x48700, 8) | inferred |
| 18 | 0x7416a4 | *((unique, 0x1000009a, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0x1000009a, 8), (unique, 0x4a100, 1) | exact |
| 19 | 0x7416a4 | (unique, 0x1000005a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000005a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 20 | 0x7416a4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000005a, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000005a, 8), (const, 0x10, 8) | inferred |
| 21 | 0x7416a4 | (unique, 0x1000009a, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x1000009a, 8) | (unique, 0xbc00, 8) | inferred |
| 22 | 0x7416a8 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 23 | 0x7416b0 | *((unique, 0x10000082, 8)) = (unique, 0x100000a2, 8) |  | (const, 0x1b1, 4), (unique, 0x10000082, 8), (unique, 0x100000a2, 8) | exact |
| 24 | 0x7416b0 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x939eb8, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x939eb8, 8) | inferred |
| 25 | 0x7416b0 | (unique, 0x1000006a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x7416b0 | (unique, 0x10000082, 8) = ptrsub((unique, 0x1000006a, 8), (const, 0x0, 8)) | (unique, 0x10000082, 8) | (unique, 0x1000006a, 8), (const, 0x0, 8) | inferred |
| 27 | 0x7416b0 | (unique, 0x100000a2, 8) = cast((unique, 0x10000012, 8)) | (unique, 0x100000a2, 8) | (unique, 0x10000012, 8) | inferred |
| 28 | 0x7416c0 | return (unique, 0x100000aa, 8) |  | (const, 0x0, 8), (unique, 0x100000aa, 8) | inferred |
| 29 | 0x7416c0 | (unique, 0x100000aa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000aa, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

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
    BB0["Block 0\n0x74166c\n0x7416c0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74166c | 0x7416c0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x74166c\n0x7416c3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x74166c | 0x7416c3 | 22 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskInteriorGoToInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x10000072, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x1000009a, 8) |
| global_write | addr: (unique, 0x10000082, 8) |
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
| `operator_new` | `CTask` | `0x32c460` | `0x741684` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x741694` | No | Yes | CTaskComplex |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8831e0` | — | — | INDIRECTION | No | Yes |
| `0x8fc638` | — | — | DATA | No | Yes |
| `0x939ec8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskInteriorGoToInfo::Clone | CTaskInteriorGoToInfo | WRITE | Yes | Yes |

## Class Context: `CTaskInteriorGoToInfo`

```mermaid
classDiagram
    class CTaskInteriorGoToInfo {
        CTaskComplex super_CTaskComplex
        InteriorInfo_t * m_pInteriorInfo
        Interior_c * m_pInterior
        bool8 m_doInstantly
        CTaskInteriorGoToInfo()
        virtual ~CTaskInteriorGoToInfo()
        virtual ~CTaskInteriorGoToInfo()
        virtual Clone()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939ea8`
