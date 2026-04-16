# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskInteriorBeInOffice::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x741048` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskInteriorBeInOffice * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskInteriorBeInOffice` |
| **Class** | `CTaskInteriorBeInOffice` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x741048` .. `0x7410b7` |

## Function Metadata

**Comment:**

TaskInterior.cpp:316
DWARF DIE: fdd1fd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskInteriorBeInOffice * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x741048
 * Qualified namespace: CTaskInteriorBeInOffice
 * Class / struct (namespace): CTaskInteriorBeInOffice
 * Signature: CTask * CreateFirstSubTask(CTaskInteriorBeInOffice * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetInfoForPedToUse @ 0x740ec4 | CTaskInteriorBeInOffice
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: InteriorInfo_t * | InteriorInfo_t
 * TYPE: CTaskInteriorBeInOffice * | CTaskInteriorBeInOffice
 * TYPE: Interior_c * | Interior_c
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskInterior.cpp:316
   DWARF DIE: fdd1fd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateFirstSubTask(CTaskInteriorBeInOffice * this, CPed * pPed)
    */

CTask * __thiscall
CTaskInteriorBeInOffice::CreateFirstSubTask(CTaskInteriorBeInOffice *this,CPed *pPed)

{
  Interior_c *pIVar1;
  InteriorInfo_t *pIVar2;
  CTaskComplex *this_00;
  int32 local_34;
  
                    /* Unresolved local var: int32 time@[???] */
  GetInfoForPedToUse(this,&local_34);
  this_00 = CTask::operator_new(0x30);
  pIVar1 = this->m_pCurrInterior;
  pIVar2 = this->m_pCurrInteriorInfo;
                    /* Begin: inline void CTaskInteriorUseInfo(CTaskInteriorUseInfo * this,
                       InteriorInfo_t * pInteriorInfo, Interior_c * pInterior, int32 duration, bool8
                       doInstantly) */
  CTaskComplex::CTaskComplex(this_00);
  this_00[1].super_CTask._vptr_CTask = (_func_int **)pIVar2;
  this_00[1].super_CTask.m_pParent = (CTask *)pIVar1;
  *(int32 *)&this_00[1].m_pSubTask = local_34;
  (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskInteriorUseInfo_00939f30;
  *(undefined1 *)((long)&this_00[1].m_pSubTask + 4) = 1;
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x74105c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x741064` | **CALL** | `` | `(ram, 0x740ec4, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 2 | `0x741064` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x74106c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 4 | `0x74106c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x741070` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 6 | `0x741070` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 7 | `0x741070` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x741070` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x74107c` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 10 | `0x74108c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000009b, 8), (unique, 0x100000b3, 8)` | Store value to memory address |
| 11 | `0x74108c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100000bb, 8)` | Store value to memory address |
| 12 | `0x74108c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x74108c` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x74108c` | **PTRADD** | `(unique, 0x10000053, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x74108c` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(unique, 0x10000053, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x74108c` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(unique, 0x1000004b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x74108c` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x1000005b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x74108c` | **CAST** | `(unique, 0x100000b3, 8)` | `(unique, 0x48700, 8)` | Type cast without changing bit representation |
| 19 | `0x74108c` | **CAST** | `(unique, 0x100000bb, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 20 | `0x741090` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c3, 8), (stack, 0xffffffffffffffc...` | Store value to memory address |
| 21 | `0x741090` | **PTRADD** | `(unique, 0x1000006b, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x741090` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000006b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x741090` | **CAST** | `(unique, 0x100000c3, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 24 | `0x741098` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ab, 8), (unique, 0x100000cb, 8)` | Store value to memory address |
| 25 | `0x741098` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(const, 0x0, 8), (const, 0x939f30, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x741098` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x741098` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(unique, 0x1000007b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x741098` | **CAST** | `(unique, 0x100000cb, 8)` | `(unique, 0x10000023, 8)` | Type cast without changing bit representation |
| 29 | `0x74109c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 30 | `0x74109c` | **PTRADD** | `(unique, 0x10000083, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x74109c` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(unique, 0x10000083, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x74109c` | **INT_ADD** | `(unique, 0x100000db, 8)` | `(unique, 0x100000d3, 8), (const, 0x4, 8)` | Integer addition |
| 33 | `0x74109c` | **CAST** | `(unique, 0x100000d3, 8)` | `(unique, 0x1000008b, 8)` | Type cast without changing bit representation |
| 34 | `0x74109c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100000db, 8)` | Type cast without changing bit representation |
| 35 | `0x7410a0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 36 | `0x7410b4` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100000e3, 8)` | Return from current function |
| 37 | `0x7410b4` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_00 | (register, 0x4000, 8) | ? | — | 40 | 178 | 138 |
| pIVar2 | (unique, 0x48700, 8) | ? | — | 44 | 184 | 140 |
| this | (register, 0x4000, 8) | ? | — | 35 | 169 | 134 |
| pIVar1 | (unique, 0x48400, 8) | ? | — | 42 | 185 | 143 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 145 | 145 | 0 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 145 | 146 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 64 | 146 | 82 |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskInteriorBeInOffice * | 1 |
| pPed | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 20

## Decompiler AST

Nodes: 78 | Edges: 77

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x741048 | — |
| stmt_0 | StmtNode | assignment | 0x74105c | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_2 | StmtNode | call | 0x741064 | 1 |
| expr_3 | ExprNode | None (ram, 0x740ec4, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x741064 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x23, 4) | — | — |
| stmt_6 | StmtNode | call | 0x74106c | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x30, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x74106c | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x28, 4) | — | — |
| stmt_10 | StmtNode | load | 0x741070 | 5 |
| expr_11 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_12 | StmtNode | load | 0x741070 | 6 |
| expr_13 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x741070 | 7 |
| expr_15 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x741070 | 8 |
| expr_17 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_18 | StmtNode | call | 0x74107c | 9 |
| expr_19 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | store | 0x74108c | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000009b, 8), (unique, 0x100000b3, 8) | — | — |
| stmt_22 | StmtNode | store | 0x74108c | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100000bb, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x74108c | 12 |
| expr_25 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x74108c | 13 |
| expr_27 | ExprNode | (unique, 0x1000004b, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x74108c | 14 |
| expr_29 | ExprNode | (unique, 0x10000053, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x74108c | 15 |
| expr_31 | ExprNode | (unique, 0x1000005b, 8) (unique, 0x10000053, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x74108c | 16 |
| expr_33 | ExprNode | (unique, 0x1000009b, 8) (unique, 0x1000004b, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x74108c | 17 |
| expr_35 | ExprNode | (unique, 0x74100, 8) (unique, 0x1000005b, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x74108c | 18 |
| expr_37 | ExprNode | (unique, 0x100000b3, 8) (unique, 0x48700, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x74108c | 19 |
| expr_39 | ExprNode | (unique, 0x100000bb, 8) (unique, 0x48400, 8) | — | — |
| stmt_40 | StmtNode | store | 0x741090 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c3, 8), (stack, 0xffffffffffffffcc, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x741090 | 21 |
| expr_43 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x741090 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000006b, 8), (const, 0x10, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x741090 | 23 |
| expr_47 | ExprNode | (unique, 0x100000c3, 8) (unique, 0xc000, 8) | — | — |
| stmt_48 | StmtNode | store | 0x741098 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ab, 8), (unique, 0x100000cb, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x741098 | 25 |
| expr_51 | ExprNode | (unique, 0x10000023, 8) (const, 0x0, 8), (const, 0x939f30, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x741098 | 26 |
| expr_53 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x741098 | 27 |
| expr_55 | ExprNode | (unique, 0x100000ab, 8) (unique, 0x1000007b, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x741098 | 28 |
| expr_57 | ExprNode | (unique, 0x100000cb, 8) (unique, 0x10000023, 8) | — | — |
| stmt_58 | StmtNode | store | 0x74109c | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x74109c | 30 |
| expr_61 | ExprNode | (unique, 0x10000083, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x74109c | 31 |
| expr_63 | ExprNode | (unique, 0x1000008b, 8) (unique, 0x10000083, 8), (const, 0x10, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x74109c | 32 |
| expr_65 | ExprNode | (unique, 0x100000db, 8) (unique, 0x100000d3, 8), (const, 0x4, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x74109c | 33 |
| expr_67 | ExprNode | (unique, 0x100000d3, 8) (unique, 0x1000008b, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x74109c | 34 |
| expr_69 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000db, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7410a0 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_72 | StmtNode | return | 0x7410b4 | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8), (unique, 0x100000e3, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7410b4 | 37 |
| expr_75 | ExprNode | (unique, 0x100000e3, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x74105c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 1 | 0x741064 | (ram, 0x740ec4, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x740ec4, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 2 | 0x741064 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x23, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x23, 4) | inferred |
| 3 | 0x74106c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 4 | 0x74106c | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x28, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x28, 4) | inferred |
| 5 | 0x741070 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 6 | 0x741070 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 7 | 0x741070 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 8 | 0x741070 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 9 | 0x74107c | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 10 | 0x74108c | *((unique, 0x1000009b, 8)) = (unique, 0x100000b3, 8) |  | (const, 0x1b1, 4), (unique, 0x1000009b, 8), (unique, 0x100000b3, 8) | exact |
| 11 | 0x74108c | *((unique, 0x74100, 8)) = (unique, 0x100000bb, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100000bb, 8) | exact |
| 12 | 0x74108c | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 13 | 0x74108c | (unique, 0x1000004b, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000004b, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 14 | 0x74108c | (unique, 0x10000053, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000053, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 15 | 0x74108c | (unique, 0x1000005b, 8) = ptrsub((unique, 0x10000053, 8), (const, 0x0, 8)) | (unique, 0x1000005b, 8) | (unique, 0x10000053, 8), (const, 0x0, 8) | inferred |
| 16 | 0x74108c | (unique, 0x1000009b, 8) = ptrsub((unique, 0x1000004b, 8), (const, 0x0, 8)) | (unique, 0x1000009b, 8) | (unique, 0x1000004b, 8), (const, 0x0, 8) | inferred |
| 17 | 0x74108c | (unique, 0x74100, 8) = ptrsub((unique, 0x1000005b, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x1000005b, 8), (const, 0x8, 8) | inferred |
| 18 | 0x74108c | (unique, 0x100000b3, 8) = cast((unique, 0x48700, 8)) | (unique, 0x100000b3, 8) | (unique, 0x48700, 8) | inferred |
| 19 | 0x74108c | (unique, 0x100000bb, 8) = cast((unique, 0x48400, 8)) | (unique, 0x100000bb, 8) | (unique, 0x48400, 8) | inferred |
| 20 | 0x741090 | *((unique, 0x100000c3, 8)) = (stack, 0xffffffffffffffcc, 4) |  | (const, 0x1b1, 4), (unique, 0x100000c3, 8), (stack, 0xfffffffffffff... | exact |
| 21 | 0x741090 | (unique, 0x1000006b, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000006b, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 22 | 0x741090 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000006b, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x1000006b, 8), (const, 0x10, 8) | inferred |
| 23 | 0x741090 | (unique, 0x100000c3, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100000c3, 8) | (unique, 0xc000, 8) | inferred |
| 24 | 0x741098 | *((unique, 0x100000ab, 8)) = (unique, 0x100000cb, 8) |  | (const, 0x1b1, 4), (unique, 0x100000ab, 8), (unique, 0x100000cb, 8) | exact |
| 25 | 0x741098 | (unique, 0x10000023, 8) = ptrsub((const, 0x0, 8), (const, 0x939f30, 8)) | (unique, 0x10000023, 8) | (const, 0x0, 8), (const, 0x939f30, 8) | inferred |
| 26 | 0x741098 | (unique, 0x1000007b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x741098 | (unique, 0x100000ab, 8) = ptrsub((unique, 0x1000007b, 8), (const, 0x0, 8)) | (unique, 0x100000ab, 8) | (unique, 0x1000007b, 8), (const, 0x0, 8) | inferred |
| 28 | 0x741098 | (unique, 0x100000cb, 8) = cast((unique, 0x10000023, 8)) | (unique, 0x100000cb, 8) | (unique, 0x10000023, 8) | inferred |
| 29 | 0x74109c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 30 | 0x74109c | (unique, 0x10000083, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000083, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 31 | 0x74109c | (unique, 0x1000008b, 8) = ptrsub((unique, 0x10000083, 8), (const, 0x10, 8)) | (unique, 0x1000008b, 8) | (unique, 0x10000083, 8), (const, 0x10, 8) | inferred |
| 32 | 0x74109c | (unique, 0x100000db, 8) = (unique, 0x100000d3, 8) + (const, 0x4, 8) | (unique, 0x100000db, 8) | (unique, 0x100000d3, 8), (const, 0x4, 8) | exact |
| 33 | 0x74109c | (unique, 0x100000d3, 8) = cast((unique, 0x1000008b, 8)) | (unique, 0x100000d3, 8) | (unique, 0x1000008b, 8) | inferred |
| 34 | 0x74109c | (unique, 0xbc00, 8) = cast((unique, 0x100000db, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000db, 8) | inferred |
| 35 | 0x7410a0 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 36 | 0x7410b4 | return (unique, 0x100000e3, 8) |  | (const, 0x0, 8), (unique, 0x100000e3, 8) | inferred |
| 37 | 0x7410b4 | (unique, 0x100000e3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000e3, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -52 | local_34 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x741048\n0x7410b4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x741048 | 0x7410b4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x741048\n0x7410b7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x741048 | 0x7410b7 | 28 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskInteriorBeInOffice * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x740ec4, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x1000009b, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x100000c3, 8) |
| global_write | addr: (unique, 0x100000ab, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100000e3 |

## Call Graph

```mermaid
flowchart LR
    CreateFirstSubTask["CreateFirstSubTask"]
    GetInfoForPedToUse_callee["GetInfoForPedToUse"]
    CreateFirstSubTask -->|"call"| GetInfoForPedToUse_callee
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    CreateFirstSubTask -->|"call"| CTaskComplex_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetInfoForPedToUse` | `CTaskInteriorBeInOffice` | `0x740ec4` | `0x741064` | No | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x74106c` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x74107c` | No | Yes | CTaskComplex |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883158` | — | — | INDIRECTION | No | Yes |
| `0x8fc410` | — | — | DATA | No | Yes |
| `0x939d88` | — | — | DATA | No | Yes |

## Class Context: `CTaskInteriorBeInOffice`

```mermaid
classDiagram
    class CTaskInteriorBeInOffice {
        CTaskComplex super_CTaskComplex
        InteriorGroup_c * m_pInteriorGroup
        Interior_c * m_pCurrInterior
        InteriorInfo_t * m_pCurrInteriorInfo
        CTaskInteriorBeInOffice()
        CTaskInteriorBeInOffice()
        virtual ~CTaskInteriorBeInOffice()
        virtual ~CTaskInteriorBeInOffice()
        virtual Clone()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939d20`
