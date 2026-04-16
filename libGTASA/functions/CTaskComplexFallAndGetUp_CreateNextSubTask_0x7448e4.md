# Function: `CreateNextSubTask`

> **Qualified Name:** `CTaskComplexFallAndGetUp::CreateNextSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7448e4` |
| **Signature** | `CTask * CreateNextSubTask(CTaskComplexFallAndGetUp * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexFallAndGetUp` |
| **Class** | `CTaskComplexFallAndGetUp` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x7448e4` .. `0x744947` |

## Function Metadata

**Comment:**

TaskJumpFall.cpp:651
DWARF DIE: ff8719
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexFallAndGetUp * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7448e4
 * Qualified namespace: CTaskComplexFallAndGetUp
 * Class / struct (namespace): CTaskComplexFallAndGetUp
 * Signature: CTask * CreateNextSubTask(CTaskComplexFallAndGetUp * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * TYPE: CTaskComplexFallAndGetUp * | CTaskComplexFallAndGetUp
 * TYPE: CPed * | CPed
 * TYPE: CTask * | CTask
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskJumpFall.cpp:651
   DWARF DIE: ff8719
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexFallAndGetUp * this, CPed * pPed)
    */

CTask * __thiscall
CTaskComplexFallAndGetUp::CreateNextSubTask(CTaskComplexFallAndGetUp *this,CPed *pPed)

{
  int iVar1;
  CTask *this_00;
  
                    /* Unresolved local var: CTask * pNextSubTask@[???] */
  iVar1 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
  if (iVar1 == 0xcf) {
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexFallAndGetUp * this, int
                       iSubTaskType)
                       Unresolved local var: CTask * pSubTask@[???] */
    this_00 = CTask::operator_new(0x20);
                    /* Begin: inline void CTaskSimpleGetUp(CTaskSimpleGetUp * this) */
    CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
    *(undefined2 *)&((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask = 0;
    this_00[1].m_pParent = (CTask *)0x0;
    ((CTask *)&this_00->_vptr_CTask)->_vptr_CTask = (_func_int **)&PTR__CTaskSimpleGetUp_0093a180;
  }
  else {
    this_00 = (CTask *)0x0;
  }
  return this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7448f0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x7448f0` | **PTRSUB** | `(unique, 0x10000027, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7448f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000027, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7448f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000037, 8)` | Load value from memory address |
| 4 | `0x7448f4` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7448f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x7448f8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x7448fc` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 8 | `0x744900` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xcf, 4)` | Integer equality comparison (==) |
| 9 | `0x744904` | **CBRANCH** | `` | `(ram, 0x744934, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x74490c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 11 | `0x744914` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000087, 8)` | Direct function call |
| 12 | `0x744914` | **CAST** | `(unique, 0x10000087, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 13 | `0x744920` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000097, 8), (const, 0x0, 2)` | Store value to memory address |
| 14 | `0x744920` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x744920` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x744920` | **PTRSUB** | `(unique, 0x10000077, 8)` | `(unique, 0x10000047, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x744920` | **CAST** | `(unique, 0x10000047, 8)` | `(unique, 0x1000008f, 8)` | Type cast without changing bit representation |
| 18 | `0x744920` | **CAST** | `(unique, 0x10000097, 8)` | `(unique, 0x10000077, 8)` | Type cast without changing bit representation |
| 19 | `0x744924` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 20 | `0x744924` | **PTRADD** | `(unique, 0x1000004f, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x744924` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000004f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x74492c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000007f, 8), (unique, 0x100000a7, 8)` | Store value to memory address |
| 23 | `0x74492c` | **PTRSUB** | `(unique, 0x1000001f, 8)` | `(const, 0x0, 8), (const, 0x93a180, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x74492c` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x74492c` | **PTRSUB** | `(unique, 0x1000007f, 8)` | `(unique, 0x1000005f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x74492c` | **CAST** | `(unique, 0x1000005f, 8)` | `(unique, 0x1000009f, 8)` | Type cast without changing bit representation |
| 27 | `0x74492c` | **CAST** | `(unique, 0x100000a7, 8)` | `(unique, 0x1000001f, 8)` | Type cast without changing bit representation |
| 28 | `0x744930` | **BRANCH** | `` | `(ram, 0x744938, 1)` | Unconditional jump to target address |
| 29 | `0x744934` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 30 | `0x744938` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x74493c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 32 | `0x744944` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 163 | 163 | 0 |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |
| this_00 | (register, 0x4000, 8) | ? | — | 39 | 175 | 136 |
| this_00 | (register, 0x4098, 8) | ? | — | 69 | 145 | 76 |
| this_00 | (register, 0x4098, 8) | ? | — | 75 | 145 | 70 |
| iVar1 | (register, 0x4000, 4) | ? | — | 24 | 30 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexFallAndGetUp * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexFallAndGetUp * | (register, 0x4000, 8) |
| this_00 | CTask * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (register, 0x4098, 8) | 0x744938 | COPY@0x74493c |

### SSA Def-Use Graph

Nodes: 6 | Edges: 13

## Decompiler AST

Nodes: 71 | Edges: 70

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7448e4 | — |
| block_1 | BlockNode | B1 | 0x744934 | — |
| block_2 | BlockNode | B2 | 0x744908 | — |
| block_3 | BlockNode | B3 | 0x744938 | — |
| stmt_0 | StmtNode | load | 0x7448f0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7448f0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000027, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7448f0 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000027, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | load | 0x7448f4 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000037, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7448f4 | 4 |
| expr_9 | ExprNode | (unique, 0x10000037, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x7448f8 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7448f8 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | call | 0x7448fc | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x744900 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xcf, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x744904 | 9 |
| expr_19 | ExprNode | None (ram, 0x744934, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | call | 0x74490c | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_22 | StmtNode | call | 0x744914 | 11 |
| expr_23 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x10000087, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x744914 | 12 |
| expr_25 | ExprNode | (unique, 0x10000087, 8) (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | store | 0x744920 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000097, 8), (const, 0x0, 2) | — | — |
| stmt_28 | StmtNode | assignment | 0x744920 | 14 |
| expr_29 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x744920 | 15 |
| expr_31 | ExprNode | (unique, 0x1000008f, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x744920 | 16 |
| expr_33 | ExprNode | (unique, 0x10000077, 8) (unique, 0x10000047, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x744920 | 17 |
| expr_35 | ExprNode | (unique, 0x10000047, 8) (unique, 0x1000008f, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x744920 | 18 |
| expr_37 | ExprNode | (unique, 0x10000097, 8) (unique, 0x10000077, 8) | — | — |
| stmt_38 | StmtNode | store | 0x744924 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x744924 | 20 |
| expr_41 | ExprNode | (unique, 0x1000004f, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x744924 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000004f, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | store | 0x74492c | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000007f, 8), (unique, 0x100000a7, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x74492c | 23 |
| expr_47 | ExprNode | (unique, 0x1000001f, 8) (const, 0x0, 8), (const, 0x93a180, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x74492c | 24 |
| expr_49 | ExprNode | (unique, 0x1000009f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x74492c | 25 |
| expr_51 | ExprNode | (unique, 0x1000007f, 8) (unique, 0x1000005f, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x74492c | 26 |
| expr_53 | ExprNode | (unique, 0x1000005f, 8) (unique, 0x1000009f, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x74492c | 27 |
| expr_55 | ExprNode | (unique, 0x100000a7, 8) (unique, 0x1000001f, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x744930 | 28 |
| expr_57 | ExprNode | None (ram, 0x744938, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x744934 | 29 |
| expr_59 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x744938 | 30 |
| expr_61 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4098, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x74493c | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_64 | StmtNode | return | 0x744944 | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7448f0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x7448f0 | (unique, 0x10000027, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000027, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7448f0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000027, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000027, 8), (const, 0x10, 8) | inferred |
| 3 | 0x7448f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000037, 8) | exact |
| 4 | 0x7448f4 | (unique, 0x10000037, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000037, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7448f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x7448f8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 7 | 0x7448fc | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 8 | 0x744900 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xcf, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xcf, 4) | inferred |
| 9 | 0x744904 | if ((register, 0x108, 1)) goto (ram, 0x744934, 1) |  | (ram, 0x744934, 1), (register, 0x108, 1) | inferred |
| 10 | 0x74490c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 11 | 0x744914 | (ram, 0x32b7f0, 8)((unique, 0x10000087, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000087, 8) | inferred |
| 12 | 0x744914 | (unique, 0x10000087, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000087, 8) | (register, 0x4000, 8) | inferred |
| 13 | 0x744920 | *((unique, 0x10000097, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000097, 8), (const, 0x0, 2) | exact |
| 14 | 0x744920 | (unique, 0xbe00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 15 | 0x744920 | (unique, 0x1000008f, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x1000008f, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 16 | 0x744920 | (unique, 0x10000077, 8) = ptrsub((unique, 0x10000047, 8), (const, 0x0, 8)) | (unique, 0x10000077, 8) | (unique, 0x10000047, 8), (const, 0x0, 8) | inferred |
| 17 | 0x744920 | (unique, 0x10000047, 8) = cast((unique, 0x1000008f, 8)) | (unique, 0x10000047, 8) | (unique, 0x1000008f, 8) | inferred |
| 18 | 0x744920 | (unique, 0x10000097, 8) = cast((unique, 0x10000077, 8)) | (unique, 0x10000097, 8) | (unique, 0x10000077, 8) | inferred |
| 19 | 0x744924 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 20 | 0x744924 | (unique, 0x1000004f, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000004f, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 21 | 0x744924 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000004f, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000004f, 8), (const, 0x8, 8) | inferred |
| 22 | 0x74492c | *((unique, 0x1000007f, 8)) = (unique, 0x100000a7, 8) |  | (const, 0x1b1, 4), (unique, 0x1000007f, 8), (unique, 0x100000a7, 8) | exact |
| 23 | 0x74492c | (unique, 0x1000001f, 8) = ptrsub((const, 0x0, 8), (const, 0x93a180, 8)) | (unique, 0x1000001f, 8) | (const, 0x0, 8), (const, 0x93a180, 8) | inferred |
| 24 | 0x74492c | (unique, 0x1000009f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x74492c | (unique, 0x1000007f, 8) = ptrsub((unique, 0x1000005f, 8), (const, 0x0, 8)) | (unique, 0x1000007f, 8) | (unique, 0x1000005f, 8), (const, 0x0, 8) | inferred |
| 26 | 0x74492c | (unique, 0x1000005f, 8) = cast((unique, 0x1000009f, 8)) | (unique, 0x1000005f, 8) | (unique, 0x1000009f, 8) | inferred |
| 27 | 0x74492c | (unique, 0x100000a7, 8) = cast((unique, 0x1000001f, 8)) | (unique, 0x100000a7, 8) | (unique, 0x1000001f, 8) | inferred |
| 28 | 0x744930 | branch((ram, 0x744938, 1)) |  | (ram, 0x744938, 1) | inferred |
| 29 | 0x744934 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 30 | 0x744938 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 31 | 0x74493c | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 32 | 0x744944 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x7448e4\n0x744904"]
    BB1["Block 1\n0x744934\n0x744934"]
    BB2["Block 2\n0x744908\n0x744930"]
    BB3["Block 3\n0x744938\n0x744944"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7448e4 | 0x744904 | 0 | 2 |
| 1 | 0x744934 | 0x744934 | 1 | 1 |
| 2 | 0x744908 | 0x744930 | 1 | 1 |
| 3 | 0x744938 | 0x744944 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x7448e4\n0x744907"]
    BB1["Block 1\n0x744908\n0x744933"]
    BB2["Block 2\n0x744934\n0x744937"]
    BB3["Block 3\n0x744938\n0x744947"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7448e4 | 0x744907 | 9 |
| 1 | 0x744908 | 0x744933 | 11 |
| 2 | 0x744934 | 0x744937 | 1 |
| 3 | 0x744938 | 0x744947 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexFallAndGetUp * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x10000097, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000007f, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateNextSubTask["CreateNextSubTask"]
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    CreateNextSubTask -->|"call"| CTaskSimple_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7448fc` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x74490c` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x744914` | No | Yes | CTaskSimple |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883460` | — | — | INDIRECTION | No | Yes |
| `0x8fd000` | — | — | DATA | No | Yes |
| `0x93a318` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexFallAndGetUp::CreateNextSubTask | CTaskComplexFallAndGetUp | WRITE | Yes | Yes |

## Class Context: `CTaskComplexFallAndGetUp`

```mermaid
classDiagram
    class CTaskComplexFallAndGetUp {
        CTaskComplex super_CTaskComplex
        AnimationId m_animID
        AssocGroupId m_animGroup
        int m_iDownTime
        CreateTask()
        CTaskComplexFallAndGetUp()
        IsFalling()
        CTaskComplexFallAndGetUp()
        SetDownTime()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a2b8`
