# Function: `Clone`

> **Qualified Name:** `CTaskComplexKillPedGroupOnFoot::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ef3f0` |
| **Signature** | `CTask * Clone(CTaskComplexKillPedGroupOnFoot * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexKillPedGroupOnFoot` |
| **Class** | `CTaskComplexKillPedGroupOnFoot` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x6ef3f0` .. `0x6ef457` |

## Function Metadata

**Comment:**

TaskAttack.h:1385
DWARF DIE: ebde09
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexKillPedGroupOnFoot * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ef3f0
 * Qualified namespace: CTaskComplexKillPedGroupOnFoot
 * Class / struct (namespace): CTaskComplexKillPedGroupOnFoot
 * Signature: CTask * Clone(CTaskComplexKillPedGroupOnFoot * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CPed * | CPed
 * TYPE: CTask * * | CTask
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: int | int
 * TYPE: CTaskComplexKillPedGroupOnFoot * | CTaskComplexKillPedGroupOnFoot
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.h:1385
   DWARF DIE: ebde09
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskComplexKillPedGroupOnFoot * this) */

CTask * __thiscall CTaskComplexKillPedGroupOnFoot::Clone(CTaskComplexKillPedGroupOnFoot *this)

{
  int iVar1;
  CTaskComplex *this_00;
  CTask **ppAddress;
  CPed *this_01;
  
  this_00 = CTask::operator_new(0x28);
  iVar1 = this->m_iGroupID;
  this_01 = this->m_pCurrentPed;
                    /* Begin: inline void
                       CTaskComplexKillPedGroupOnFoot(CTaskComplexKillPedGroupOnFoot * this, int
                       iGroupID, CPed * pStartPed) */
  CTaskComplex::CTaskComplex(this_00);
  *(int *)&this_00[1].super_CTask._vptr_CTask = iVar1;
  (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexKillPedGroupOnFoot_00934130;
  ppAddress = &this_00[1].super_CTask.m_pParent;
  *ppAddress = (CTask *)this_01;
  if (this_01 != (CPed *)0x0) {
    CEntity::RegisterReference((CEntity *)this_01,(CEntity **)ppAddress);
  }
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ef408` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 1 | `0x6ef40c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x6ef40c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6ef410` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x6ef410` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6ef418` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 6 | `0x6ef428` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000007c, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 7 | `0x6ef428` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x6ef428` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6ef428` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(unique, 0x1000003c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6ef428` | **CAST** | `(unique, 0x1000007c, 8)` | `(unique, 0x10000064, 8)` | Type cast without changing bit representation |
| 11 | `0x6ef430` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000006c, 8), (unique, 0x10000084, 8)` | Store value to memory address |
| 12 | `0x6ef430` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x934130, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6ef430` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6ef430` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(unique, 0x10000044, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6ef430` | **CAST** | `(unique, 0x10000084, 8)` | `(unique, 0x1000001c, 8)` | Type cast without changing bit representation |
| 16 | `0x6ef434` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x1000008c, 8)` | Store value to memory address |
| 17 | `0x6ef434` | **PTRADD** | `(unique, 0x1000004c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x6ef434` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(unique, 0x1000004c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6ef434` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x10000054, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6ef434` | **CAST** | `(unique, 0x1000008c, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 21 | `0x6ef438` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 22 | `0x6ef438` | **CBRANCH** | `` | `(ram, 0x6ef444, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 23 | `0x6ef440` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000094, 8), (unique, 0x1000009c, 8)` | Direct function call |
| 24 | `0x6ef440` | **CAST** | `(unique, 0x10000094, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 25 | `0x6ef440` | **CAST** | `(unique, 0x1000009c, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 26 | `0x6ef444` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 27 | `0x6ef454` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100000a4, 8)` | Return from current function |
| 28 | `0x6ef454` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_01 | (register, 0x40a0, 8) | ? | — | 30 | 151 | 121 |
| ppAddress | (register, 0x4008, 8) | ? | — | 51 | 152 | 101 |
| this_00 | (register, 0x4000, 8) | ? | — | 25 | 142 | 117 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 27 | 39 | 12 |
| this | (register, 0x4000, 8) | ? | — | 137 | 138 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexKillPedGroupOnFoot * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 17

## Decompiler AST

Nodes: 62 | Edges: 61

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ef3f0 | — |
| block_1 | BlockNode | B1 | 0x6ef43c | — |
| block_2 | BlockNode | B2 | 0x6ef444 | — |
| stmt_0 | StmtNode | call | 0x6ef408 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_2 | StmtNode | load | 0x6ef40c | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6ef40c | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | load | 0x6ef410 | 3 |
| expr_7 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6ef410 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_10 | StmtNode | call | 0x6ef418 | 5 |
| expr_11 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | store | 0x6ef428 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000007c, 8), (unique, 0x48f00, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6ef428 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6ef428 | 8 |
| expr_17 | ExprNode | (unique, 0x1000003c, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6ef428 | 9 |
| expr_19 | ExprNode | (unique, 0x10000064, 8) (unique, 0x1000003c, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6ef428 | 10 |
| expr_21 | ExprNode | (unique, 0x1000007c, 8) (unique, 0x10000064, 8) | — | — |
| stmt_22 | StmtNode | store | 0x6ef430 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000006c, 8), (unique, 0x10000084, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6ef430 | 12 |
| expr_25 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x934130, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6ef430 | 13 |
| expr_27 | ExprNode | (unique, 0x10000044, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6ef430 | 14 |
| expr_29 | ExprNode | (unique, 0x1000006c, 8) (unique, 0x10000044, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6ef430 | 15 |
| expr_31 | ExprNode | (unique, 0x10000084, 8) (unique, 0x1000001c, 8) | — | — |
| stmt_32 | StmtNode | store | 0x6ef434 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x1000008c, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6ef434 | 17 |
| expr_35 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6ef434 | 18 |
| expr_37 | ExprNode | (unique, 0x10000054, 8) (unique, 0x1000004c, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6ef434 | 19 |
| expr_39 | ExprNode | (register, 0x4008, 8) (unique, 0x10000054, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6ef434 | 20 |
| expr_41 | ExprNode | (unique, 0x1000008c, 8) (register, 0x40a0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6ef438 | 21 |
| expr_43 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x6ef438 | 22 |
| expr_45 | ExprNode | None (ram, 0x6ef444, 1), (unique, 0x31600, 1) | — | — |
| stmt_46 | StmtNode | call | 0x6ef440 | 23 |
| expr_47 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000094, 8), (unique, 0x1000009c, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6ef440 | 24 |
| expr_49 | ExprNode | (unique, 0x10000094, 8) (register, 0x40a0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6ef440 | 25 |
| expr_51 | ExprNode | (unique, 0x1000009c, 8) (register, 0x4008, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6ef444 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | return | 0x6ef454 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8), (unique, 0x100000a4, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6ef454 | 28 |
| expr_57 | ExprNode | (unique, 0x100000a4, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ef408 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 1 | 0x6ef40c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x6ef40c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 3 | 0x6ef410 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x6ef410 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 5 | 0x6ef418 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 6 | 0x6ef428 | *((unique, 0x1000007c, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000007c, 8), (unique, 0x48f00, 4) | exact |
| 7 | 0x6ef428 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 8 | 0x6ef428 | (unique, 0x1000003c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000003c, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6ef428 | (unique, 0x10000064, 8) = ptrsub((unique, 0x1000003c, 8), (const, 0x0, 8)) | (unique, 0x10000064, 8) | (unique, 0x1000003c, 8), (const, 0x0, 8) | inferred |
| 10 | 0x6ef428 | (unique, 0x1000007c, 8) = cast((unique, 0x10000064, 8)) | (unique, 0x1000007c, 8) | (unique, 0x10000064, 8) | inferred |
| 11 | 0x6ef430 | *((unique, 0x1000006c, 8)) = (unique, 0x10000084, 8) |  | (const, 0x1b1, 4), (unique, 0x1000006c, 8), (unique, 0x10000084, 8) | exact |
| 12 | 0x6ef430 | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x934130, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x934130, 8) | inferred |
| 13 | 0x6ef430 | (unique, 0x10000044, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000044, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x6ef430 | (unique, 0x1000006c, 8) = ptrsub((unique, 0x10000044, 8), (const, 0x0, 8)) | (unique, 0x1000006c, 8) | (unique, 0x10000044, 8), (const, 0x0, 8) | inferred |
| 15 | 0x6ef430 | (unique, 0x10000084, 8) = cast((unique, 0x1000001c, 8)) | (unique, 0x10000084, 8) | (unique, 0x1000001c, 8) | inferred |
| 16 | 0x6ef434 | *((register, 0x4008, 8)) = (unique, 0x1000008c, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x1000008c, 8) | exact |
| 17 | 0x6ef434 | (unique, 0x1000004c, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000004c, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 18 | 0x6ef434 | (unique, 0x10000054, 8) = ptrsub((unique, 0x1000004c, 8), (const, 0x0, 8)) | (unique, 0x10000054, 8) | (unique, 0x1000004c, 8), (const, 0x0, 8) | inferred |
| 19 | 0x6ef434 | (register, 0x4008, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x8, 8)) | (register, 0x4008, 8) | (unique, 0x10000054, 8), (const, 0x8, 8) | inferred |
| 20 | 0x6ef434 | (unique, 0x1000008c, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000008c, 8) | (register, 0x40a0, 8) | inferred |
| 21 | 0x6ef438 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 22 | 0x6ef438 | if ((unique, 0x31600, 1)) goto (ram, 0x6ef444, 1) |  | (ram, 0x6ef444, 1), (unique, 0x31600, 1) | inferred |
| 23 | 0x6ef440 | (ram, 0x325aa0, 8)((unique, 0x10000094, 8), (unique, 0x1000009c, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000094, 8), (unique, 0x1000009c, 8) | inferred |
| 24 | 0x6ef440 | (unique, 0x10000094, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000094, 8) | (register, 0x40a0, 8) | inferred |
| 25 | 0x6ef440 | (unique, 0x1000009c, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000009c, 8) | (register, 0x4008, 8) | inferred |
| 26 | 0x6ef444 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 27 | 0x6ef454 | return (unique, 0x100000a4, 8) |  | (const, 0x0, 8), (unique, 0x100000a4, 8) | inferred |
| 28 | 0x6ef454 | (unique, 0x100000a4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000a4, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6ef3f0\n0x6ef438"]
    BB1["Block 1\n0x6ef43c\n0x6ef440"]
    BB2["Block 2\n0x6ef444\n0x6ef454"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ef3f0 | 0x6ef438 | 0 | 2 |
| 1 | 0x6ef43c | 0x6ef440 | 1 | 1 |
| 2 | 0x6ef444 | 0x6ef454 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6ef3f0\n0x6ef43b"]
    BB1["Block 1\n0x6ef43c\n0x6ef443"]
    BB2["Block 2\n0x6ef444\n0x6ef457"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ef3f0 | 0x6ef43b | 19 |
| 1 | 0x6ef43c | 0x6ef443 | 2 |
| 2 | 0x6ef444 | 0x6ef457 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexKillPedGroupOnFoot * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x1000007c, 8) |
| global_write | addr: (unique, 0x1000006c, 8) |
| global_write | addr: (register, 0x4008, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100000a4 |

## Call Graph

```mermaid
flowchart LR
    Clone["Clone"]
    operator_new_callee["operator_new"]
    Clone -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    Clone -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    Clone -->|"call"| RegisterReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x6ef408` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x6ef418` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6ef440` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f4a8` | — | — | INDIRECTION | No | Yes |
| `0x8ece78` | — | — | DATA | No | Yes |
| `0x934140` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexKillPedGroupOnFoot::Clone | CTaskComplexKillPedGroupOnFoot | WRITE | Yes | Yes |

## Class Context: `CTaskComplexKillPedGroupOnFoot`

```mermaid
classDiagram
    class CTaskComplexKillPedGroupOnFoot {
        CTaskComplex super_CTaskComplex
        int m_iGroupID
        CPed * m_pCurrentPed
        CTaskComplexKillPedGroupOnFoot()
        ~CTaskComplexKillPedGroupOnFoot()
        CTaskComplexKillPedGroupOnFoot()
        virtual ~CTaskComplexKillPedGroupOnFoot()
        virtual ~CTaskComplexKillPedGroupOnFoot()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934120`
