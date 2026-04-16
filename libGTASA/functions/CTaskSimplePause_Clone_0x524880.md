# Function: `Clone`

> **Qualified Name:** `CTaskSimplePause::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x524880` |
| **Signature** | `CTask * Clone(CTaskSimplePause * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskSimplePause` |
| **Class** | `CTaskSimplePause` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x524880` .. `0x5248cf` |

## Function Metadata

**Comment:**

TaskBasic.h:142
DWARF DIE: 70f413
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskSimplePause * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x524880
 * Qualified namespace: CTaskSimplePause
 * Class / struct (namespace): CTaskSimplePause
 * Signature: CTask * Clone(CTaskSimplePause * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * TYPE: CTaskSimplePause * | CTaskSimplePause
 * TYPE: int | int
 * TYPE: CTask * | CTask
 */

/* TaskBasic.h:142
   DWARF DIE: 70f413
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskSimplePause * this) */

CTask * __thiscall CTaskSimplePause::Clone(CTaskSimplePause *this)

{
  int iVar1;
  CTask *this_00;
  
  this_00 = CTask::operator_new(0x20);
  iVar1 = this->m_iPauseTime;
                    /* Begin: inline void CTaskSimplePause(CTaskSimplePause * this, int iPauseTime)
                        */
  CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  *(undefined2 *)&this_00[1].m_pParent = 0;
  ((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask = (_func_int **)0x0;
  *(int *)((long)&this_00[1].m_pParent + 4) = iVar1;
  ((CTask *)&this_00->_vptr_CTask)->_vptr_CTask = (_func_int **)&PTR__CTask_0092bf60;
  return this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x524894` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 1 | `0x524898` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x524898` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5248a0` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000072, 8)` | Direct function call |
| 4 | `0x5248a0` | **CAST** | `(unique, 0x10000072, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 5 | `0x5248ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000007a, 8), (const, 0x0, 2)` | Store value to memory address |
| 6 | `0x5248ac` | **PTRADD** | `(unique, 0x10000022, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x5248ac` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000022, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5248ac` | **CAST** | `(unique, 0x1000007a, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 9 | `0x5248b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000062, 8), (const, 0x0, 8)` | Store value to memory address |
| 10 | `0x5248b0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x5248b0` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5248b0` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(unique, 0x1000003a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5248b0` | **CAST** | `(unique, 0x1000003a, 8)` | `(unique, 0x10000082, 8)` | Type cast without changing bit representation |
| 14 | `0x5248b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 15 | `0x5248b4` | **PTRADD** | `(unique, 0x10000042, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x5248b4` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(unique, 0x10000042, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5248b4` | **INT_ADD** | `(unique, 0x10000092, 8)` | `(unique, 0x1000008a, 8), (const, 0x4, 8)` | Integer addition |
| 18 | `0x5248b4` | **CAST** | `(unique, 0x1000008a, 8)` | `(unique, 0x1000004a, 8)` | Type cast without changing bit representation |
| 19 | `0x5248b4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000092, 8)` | Type cast without changing bit representation |
| 20 | `0x5248bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000006a, 8), (unique, 0x100000a2, 8)` | Store value to memory address |
| 21 | `0x5248bc` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x92bf60, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5248bc` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5248bc` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(unique, 0x1000005a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5248bc` | **CAST** | `(unique, 0x1000005a, 8)` | `(unique, 0x1000009a, 8)` | Type cast without changing bit representation |
| 25 | `0x5248bc` | **CAST** | `(unique, 0x100000a2, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 26 | `0x5248c4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 27 | `0x5248cc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| this | (register, 0x4000, 8) | ? | — | 95 | 95 | 0 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 24 | 40 | 16 |
| this_00 | (register, 0x4000, 8) | ? | — | 22 | 106 | 84 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimplePause * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskSimplePause * | (register, 0x4000, 8) |
| this_00 | CTask * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 10

## Decompiler AST

Nodes: 58 | Edges: 57

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x524880 | — |
| stmt_0 | StmtNode | call | 0x524894 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_2 | StmtNode | load | 0x524898 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x524898 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_6 | StmtNode | call | 0x5248a0 | 3 |
| expr_7 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x10000072, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5248a0 | 4 |
| expr_9 | ExprNode | (unique, 0x10000072, 8) (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | store | 0x5248ac | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000007a, 8), (const, 0x0, 2) | — | — |
| stmt_12 | StmtNode | assignment | 0x5248ac | 6 |
| expr_13 | ExprNode | (unique, 0x10000022, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5248ac | 7 |
| expr_15 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000022, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5248ac | 8 |
| expr_17 | ExprNode | (unique, 0x1000007a, 8) (unique, 0xbe00, 8) | — | — |
| stmt_18 | StmtNode | store | 0x5248b0 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000062, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5248b0 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5248b0 | 11 |
| expr_23 | ExprNode | (unique, 0x10000082, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5248b0 | 12 |
| expr_25 | ExprNode | (unique, 0x10000062, 8) (unique, 0x1000003a, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5248b0 | 13 |
| expr_27 | ExprNode | (unique, 0x1000003a, 8) (unique, 0x10000082, 8) | — | — |
| stmt_28 | StmtNode | store | 0x5248b4 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5248b4 | 15 |
| expr_31 | ExprNode | (unique, 0x10000042, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5248b4 | 16 |
| expr_33 | ExprNode | (unique, 0x1000004a, 8) (unique, 0x10000042, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5248b4 | 17 |
| expr_35 | ExprNode | (unique, 0x10000092, 8) (unique, 0x1000008a, 8), (const, 0x4, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5248b4 | 18 |
| expr_37 | ExprNode | (unique, 0x1000008a, 8) (unique, 0x1000004a, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5248b4 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000092, 8) | — | — |
| stmt_40 | StmtNode | store | 0x5248bc | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000006a, 8), (unique, 0x100000a2, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5248bc | 21 |
| expr_43 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x92bf60, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5248bc | 22 |
| expr_45 | ExprNode | (unique, 0x1000009a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5248bc | 23 |
| expr_47 | ExprNode | (unique, 0x1000006a, 8) (unique, 0x1000005a, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5248bc | 24 |
| expr_49 | ExprNode | (unique, 0x1000005a, 8) (unique, 0x1000009a, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5248bc | 25 |
| expr_51 | ExprNode | (unique, 0x100000a2, 8) (unique, 0x10000012, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5248c4 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | return | 0x5248cc | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x524894 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 1 | 0x524898 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x524898 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 3 | 0x5248a0 | (ram, 0x32b7f0, 8)((unique, 0x10000072, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000072, 8) | inferred |
| 4 | 0x5248a0 | (unique, 0x10000072, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000072, 8) | (register, 0x4000, 8) | inferred |
| 5 | 0x5248ac | *((unique, 0x1000007a, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x1000007a, 8), (const, 0x0, 2) | exact |
| 6 | 0x5248ac | (unique, 0x10000022, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000022, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 7 | 0x5248ac | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000022, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000022, 8), (const, 0x8, 8) | inferred |
| 8 | 0x5248ac | (unique, 0x1000007a, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000007a, 8) | (unique, 0xbe00, 8) | inferred |
| 9 | 0x5248b0 | *((unique, 0x10000062, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000062, 8), (const, 0x0, 8) | exact |
| 10 | 0x5248b0 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 11 | 0x5248b0 | (unique, 0x10000082, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000082, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 12 | 0x5248b0 | (unique, 0x10000062, 8) = ptrsub((unique, 0x1000003a, 8), (const, 0x0, 8)) | (unique, 0x10000062, 8) | (unique, 0x1000003a, 8), (const, 0x0, 8) | inferred |
| 13 | 0x5248b0 | (unique, 0x1000003a, 8) = cast((unique, 0x10000082, 8)) | (unique, 0x1000003a, 8) | (unique, 0x10000082, 8) | inferred |
| 14 | 0x5248b4 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 15 | 0x5248b4 | (unique, 0x10000042, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000042, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 16 | 0x5248b4 | (unique, 0x1000004a, 8) = ptrsub((unique, 0x10000042, 8), (const, 0x8, 8)) | (unique, 0x1000004a, 8) | (unique, 0x10000042, 8), (const, 0x8, 8) | inferred |
| 17 | 0x5248b4 | (unique, 0x10000092, 8) = (unique, 0x1000008a, 8) + (const, 0x4, 8) | (unique, 0x10000092, 8) | (unique, 0x1000008a, 8), (const, 0x4, 8) | exact |
| 18 | 0x5248b4 | (unique, 0x1000008a, 8) = cast((unique, 0x1000004a, 8)) | (unique, 0x1000008a, 8) | (unique, 0x1000004a, 8) | inferred |
| 19 | 0x5248b4 | (unique, 0xc000, 8) = cast((unique, 0x10000092, 8)) | (unique, 0xc000, 8) | (unique, 0x10000092, 8) | inferred |
| 20 | 0x5248bc | *((unique, 0x1000006a, 8)) = (unique, 0x100000a2, 8) |  | (const, 0x1b1, 4), (unique, 0x1000006a, 8), (unique, 0x100000a2, 8) | exact |
| 21 | 0x5248bc | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x92bf60, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x92bf60, 8) | inferred |
| 22 | 0x5248bc | (unique, 0x1000009a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x5248bc | (unique, 0x1000006a, 8) = ptrsub((unique, 0x1000005a, 8), (const, 0x0, 8)) | (unique, 0x1000006a, 8) | (unique, 0x1000005a, 8), (const, 0x0, 8) | inferred |
| 24 | 0x5248bc | (unique, 0x1000005a, 8) = cast((unique, 0x1000009a, 8)) | (unique, 0x1000005a, 8) | (unique, 0x1000009a, 8) | inferred |
| 25 | 0x5248bc | (unique, 0x100000a2, 8) = cast((unique, 0x10000012, 8)) | (unique, 0x100000a2, 8) | (unique, 0x10000012, 8) | inferred |
| 26 | 0x5248c4 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 27 | 0x5248cc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x524880\n0x5248cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x524880 | 0x5248cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x524880\n0x5248cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x524880 | 0x5248cf | 20 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimplePause * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x1000007a, 8) |
| global_write | addr: (unique, 0x10000062, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000006a, 8) |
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
| `operator_new` | `CTask` | `0x32c460` | `0x524894` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x5248a0` | No | Yes | CTaskSimple |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x872fa0` | — | — | INDIRECTION | No | Yes |
| `0x8ba4a8` | — | — | DATA | No | Yes |
| `0x92bf70` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimplePause::Clone | CTaskSimplePause | WRITE | Yes | Yes |

## Class Context: `CTaskSimplePause`

```mermaid
classDiagram
    class CTaskSimplePause {
        CTaskSimple super_CTaskSimple
        CTaskTimer m_timer
        int m_iPauseTime
        virtual ~CTaskSimplePause()
        virtual Clone()
        virtual GetTaskType()
        virtual MakeAbortable()
        virtual Serialize()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92bf50`
