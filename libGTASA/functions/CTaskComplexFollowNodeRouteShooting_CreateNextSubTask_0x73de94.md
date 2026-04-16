# Function: `CreateNextSubTask`

> **Qualified Name:** `CTaskComplexFollowNodeRouteShooting::CreateNextSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73de94` |
| **Signature** | `CTask * CreateNextSubTask(CTaskComplexFollowNodeRouteShooting * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexFollowNodeRouteShooting` |
| **Class** | `CTaskComplexFollowNodeRouteShooting` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 33 |
| **Body Range** | `0x73de94` .. `0x73df17` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:7079
DWARF DIE: fce921
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexFollowNodeRouteShooting * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x73de94
 * Qualified namespace: CTaskComplexFollowNodeRouteShooting
 * Class / struct (namespace): CTaskComplexFollowNodeRouteShooting
 * Signature: CTask * CreateNextSubTask(CTaskComplexFollowNodeRouteShooting * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CreateNextSubTask @ 0x735eec | CTaskComplexFollowNodeRoute
 * CALLEE: GetTaskSecondary @ 0x31d590 | CTaskManager
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: CTask * | CTask
 * TYPE: CTaskComplexFollowNodeRouteShooting * | CTaskComplexFollowNodeRouteShooting
 * TYPE: CPed * | CPed
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGoTo.cpp:7079
   DWARF DIE: fce921
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexFollowNodeRouteShooting * this,
   CPed * pPed) */

CTask * __thiscall
CTaskComplexFollowNodeRouteShooting::CreateNextSubTask
          (CTaskComplexFollowNodeRouteShooting *this,CPed *pPed)

{
  int iVar1;
  CTask *pCVar2;
  CTask *pCVar3;
  
                    /* Unresolved local var: CTask * pNextSubTask@[???] */
  pCVar2 = CTaskComplexFollowNodeRoute::CreateNextSubTask
                     (&this->super_CTaskComplexFollowNodeRoute,pPed);
                    /* Begin: lexical_block_0
                       Unresolved local var: CTask * p@[???] */
                    /* Begin: inline CTask * GetTaskSecondaryAttack(CPedIntelligence * this) */
  if (((pCVar2 == (CTask *)0x0) &&
      (pCVar3 = CTaskManager::GetTaskSecondary(&pPed->m_pPedIntelligence->m_taskManager,0),
      pCVar3 != (CTask *)0x0)) && (iVar1 = (*pCVar3->_vptr_CTask[5])(pCVar3), iVar1 == 0x3f9)) {
                    /* Begin: lexical_block_0_2
                       Unresolved local var: CTaskSimpleUseGun * pTaskUseGun@[???] */
    (*pCVar3->_vptr_CTask[7])(pCVar3,pPed,1,0);
  }
  return pCVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73dea8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x735eec, 8), (unique, 0x1000005a, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x73dea8` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x73deb0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x73deb0` | **CBRANCH** | `` | `(ram, 0x73dec8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x73deb4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 5 | `0x73dec4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 6 | `0x73dec8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x73dec8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x73ded0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x73ded4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4)` | Direct function call |
| 10 | `0x73dedc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x73dedc` | **CBRANCH** | `` | `(ram, 0x73deb4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x73dee0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000003a, 8)` | Load value from memory address |
| 13 | `0x73dee0` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x73dee8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x73dee8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x73deec` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 17 | `0x73def0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3f9, 4)` | Integer equality comparison (==) |
| 18 | `0x73def4` | **CBRANCH** | `` | `(ram, 0x73deb4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x73def8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000042, 8)` | Load value from memory address |
| 20 | `0x73def8` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x73df08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x73df08` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x73df10` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 24 | `0x73df14` | **BRANCH** | `` | `(ram, 0x73deb4, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar3 | (register, 0x4000, 8) | ? | — | 58 | 227 | 169 |
| this | (register, 0x4000, 8) | ? | — | 230 | 230 | 0 |
| pPed | (register, 0x4008, 8) | ? | — | 24 | 224 | 200 |
| iVar1 | (register, 0x4000, 4) | ? | — | 69 | 75 | 6 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 24 | 28 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexFollowNodeRouteShooting * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar3 | CTask * | (register, 0x4000, 8) |
| this | CTaskComplexFollowNodeRouteShooting * | (register, 0x4000, 8) |
| pCVar2 | CTask * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 15

## Decompiler AST

Nodes: 56 | Edges: 55

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x73de94 | — |
| block_1 | BlockNode | B1 | 0x73dec8 | — |
| block_2 | BlockNode | B2 | 0x73dee0 | — |
| block_3 | BlockNode | B3 | 0x73def8 | — |
| block_4 | BlockNode | B4 | 0x73deb4 | — |
| stmt_0 | StmtNode | call | 0x73dea8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x735eec, 8), (unique, 0x1000005a, 8), (register,... | — | — |
| stmt_2 | StmtNode | assignment | 0x73dea8 | 1 |
| expr_3 | ExprNode | (unique, 0x1000005a, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x73deb0 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x73deb0 | 3 |
| expr_7 | ExprNode | None (ram, 0x73dec8, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x73deb4 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | return | 0x73dec4 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | load | 0x73dec8 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x73dec8 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x73ded0 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | call | 0x73ded4 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x73dedc | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x73dedc | 11 |
| expr_23 | ExprNode | None (ram, 0x73deb4, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | load | 0x73dee0 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000003a, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x73dee0 | 13 |
| expr_27 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | load | 0x73dee8 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x73dee8 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | call | 0x73deec | 16 |
| expr_33 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x73def0 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x3f9, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x73def4 | 18 |
| expr_37 | ExprNode | None (ram, 0x73deb4, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | load | 0x73def8 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000042, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x73def8 | 20 |
| expr_41 | ExprNode | (unique, 0x10000042, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | load | 0x73df08 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x73df08 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | call | 0x73df10 | 23 |
| expr_47 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co... | — | — |
| stmt_48 | StmtNode | branch | 0x73df14 | 24 |
| expr_49 | ExprNode | None (ram, 0x73deb4, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x73dea8 | (register, 0x4000, 8) = (ram, 0x735eec, 8)((unique, 0x1000005a, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x735eec, 8), (unique, 0x1000005a, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x73dea8 | (unique, 0x1000005a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000005a, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x73deb0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x73deb0 | if ((unique, 0x31600, 1)) goto (ram, 0x73dec8, 1) |  | (ram, 0x73dec8, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x73deb4 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 5 | 0x73dec4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 6 | 0x73dec8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x73dec8 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 8 | 0x73ded0 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 9 | 0x73ded4 | (register, 0x4000, 8) = (ram, 0x31d590, 8)((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 10 | 0x73dedc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x73dedc | if ((unique, 0x31600, 1)) goto (ram, 0x73deb4, 1) |  | (ram, 0x73deb4, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x73dee0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000003a, 8) | exact |
| 13 | 0x73dee0 | (unique, 0x1000003a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x73dee8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x73dee8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 16 | 0x73deec | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 17 | 0x73def0 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x3f9, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x3f9, 4) | inferred |
| 18 | 0x73def4 | if ((register, 0x108, 1)) goto (ram, 0x73deb4, 1) |  | (ram, 0x73deb4, 1), (register, 0x108, 1) | inferred |
| 19 | 0x73def8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000042, 8) | exact |
| 20 | 0x73def8 | (unique, 0x10000042, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x73df08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x73df08 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 23 | 0x73df10 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x1, 8), (const, 0x0, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 24 | 0x73df14 | branch((ram, 0x73deb4, 1)) |  | (ram, 0x73deb4, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x73de94\n0x73deb0"]
    BB1["Block 1\n0x73dec8\n0x73dedc"]
    BB2["Block 2\n0x73dee0\n0x73def4"]
    BB3["Block 3\n0x73def8\n0x73df14"]
    BB4["Block 4\n0x73deb4\n0x73dec4"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73de94 | 0x73deb0 | 0 | 2 |
| 1 | 0x73dec8 | 0x73dedc | 1 | 2 |
| 2 | 0x73dee0 | 0x73def4 | 1 | 2 |
| 3 | 0x73def8 | 0x73df14 | 1 | 1 |
| 4 | 0x73deb4 | 0x73dec4 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x73de94\n0x73deb3"]
    BB1["Block 1\n0x73deb4\n0x73dec7"]
    BB2["Block 2\n0x73dec8\n0x73dedf"]
    BB3["Block 3\n0x73dee0\n0x73def7"]
    BB4["Block 4\n0x73def8\n0x73df17"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB1
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x73de94 | 0x73deb3 | 8 |
| 1 | 0x73deb4 | 0x73dec7 | 5 |
| 2 | 0x73dec8 | 0x73dedf | 6 |
| 3 | 0x73dee0 | 0x73def7 | 6 |
| 4 | 0x73def8 | 0x73df17 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexFollowNodeRouteShooting * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x735eec, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x31d590, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |

## Call Graph

```mermaid
flowchart LR
    CreateNextSubTask["CreateNextSubTask"]
    CreateNextSubTask_callee["CreateNextSubTask"]
    CreateNextSubTask -->|"call"| CreateNextSubTask_callee
    GetTaskSecondary_callee["GetTaskSecondary"]
    CreateNextSubTask -->|"call"| GetTaskSecondary_callee
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CreateNextSubTask` | `CTaskComplexFollowNodeRoute` | `0x735eec` | `0x73dea8` | No | No |  |
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` | `0x73ded4` | No | Yes | GetTaskSecondary |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x73deec` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x73df10` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882e78` | — | — | INDIRECTION | No | Yes |
| `0x8fb868` | — | — | DATA | No | Yes |
| `0x939b80` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexFollowNodeRouteShooting::CreateNextSubTask | CTaskComplexFollowNodeRouteShooting | WRITE | Yes | Yes |

## Class Context: `CTaskComplexFollowNodeRouteShooting`

```mermaid
classDiagram
    class CTaskComplexFollowNodeRouteShooting {
        CTaskComplexFollowNodeRoute super_CTaskComplexFollowNodeRoute
        CPed * m_pTargetPed
        CTaskTimer m_gunTimer
        virtual CreateNextSubTask()
        virtual CreateFirstSubTask()
        virtual ControlSubTask()
        virtual ~CTaskComplexFollowNodeRouteShooting()
        virtual ~CTaskComplexFollowNodeRouteShooting()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939b20`
