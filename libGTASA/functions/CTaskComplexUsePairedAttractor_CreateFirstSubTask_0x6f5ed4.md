# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskComplexUsePairedAttractor::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f5ed4` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskComplexUsePairedAttractor * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexUsePairedAttractor` |
| **Class** | `CTaskComplexUsePairedAttractor` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x6f5ed4` .. `0x6f5f3b` |

## Function Metadata

**Comment:**

TaskBasic.cpp:4314
DWARF DIE: ee0629
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexUsePairedAttractor * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f5ed4
 * Qualified namespace: CTaskComplexUsePairedAttractor
 * Class / struct (namespace): CTaskComplexUsePairedAttractor
 * Signature: CTask * CreateFirstSubTask(CTaskComplexUsePairedAttractor * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: CPed * * | CPed
 * TYPE: CPedAttractor * | CPedAttractor
 * TYPE: CTaskComplexUsePairedAttractor * | CTaskComplexUsePairedAttractor
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.cpp:4314
   DWARF DIE: ee0629
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexUsePairedAttractor * this, CPed
   * pPed) */

CTask * __thiscall
CTaskComplexUsePairedAttractor::CreateFirstSubTask(CTaskComplexUsePairedAttractor *this,CPed *pPed)

{
  CTaskComplex *this_00;
  CPed **ppAddress;
  CPedAttractor *pCVar1;
  
  ppAddress = &this->m_pPartnerPed;
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexUsePairedAttractor * this,
                       int iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???]
                       Begin: inline void ClearPartnership(CTaskComplexUsePairedAttractor * this) */
  if (*ppAddress != (CPed *)0x0) {
    CEntity::CleanUpOldReference((CEntity *)*ppAddress,(CEntity **)ppAddress);
    *ppAddress = (CPed *)0x0;
  }
  this->m_bIsLeader = false;
  this->m_pCurrentEffectPair = (CScriptedEffectPair *)0x0;
  this_00 = CTask::operator_new(0x20);
  pCVar1 = this->m_pPedAttractor;
                    /* Begin: inline void
                       CTaskComplexUseScriptedAttractor(CTaskComplexUseScriptedAttractor * this,
                       CPedAttractor * pPedAttractor) */
  CTaskComplex::CTaskComplex(this_00);
  this_00[1].super_CTask._vptr_CTask = (_func_int **)pCVar1;
  (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexUseScriptedAttractor_00935370
  ;
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f5ee8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 1 | `0x6f5ee8` | **PTRSUB** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6f5eec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x6f5eec` | **CBRANCH** | `` | `(ram, 0x6f5efc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6f5ef4` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x1000006c, 8), (unique, 0x10000074, 8)` | Direct function call |
| 5 | `0x6f5ef4` | **CAST** | `(unique, 0x1000006c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 6 | `0x6f5ef4` | **CAST** | `(unique, 0x10000074, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 7 | `0x6f5ef8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 8)` | Store value to memory address |
| 8 | `0x6f5f00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 9 | `0x6f5f00` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6f5f04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 11 | `0x6f5f04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6f5f08` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 13 | `0x6f5f0c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x6f5f0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6f5f14` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 16 | `0x6f5f20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000005c, 8), (unique, 0x1000007c, 8)` | Store value to memory address |
| 17 | `0x6f5f20` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x6f5f20` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6f5f20` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(unique, 0x1000004c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6f5f20` | **CAST** | `(unique, 0x1000007c, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 21 | `0x6f5f24` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 22 | `0x6f5f2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000064, 8), (unique, 0x10000084, 8)` | Store value to memory address |
| 23 | `0x6f5f2c` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x935370, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6f5f2c` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6f5f2c` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(unique, 0x10000054, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6f5f2c` | **CAST** | `(unique, 0x10000084, 8)` | `(unique, 0x1000001c, 8)` | Type cast without changing bit representation |
| 27 | `0x6f5f38` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000008c, 8)` | Return from current function |
| 28 | `0x6f5f38` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_00 | (register, 0x4000, 8) | ? | — | 40 | 141 | 101 |
| ppAddress | (register, 0x40a0, 8) | ? | — | 22 | 145 | 123 |
| pCVar1 | (register, 0x40a0, 8) | ? | — | 42 | 146 | 104 |
| this | (register, 0x4000, 8) | ? | — | 135 | 138 | 3 |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexUsePairedAttractor * | 1 |
| pPed | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 15

## Decompiler AST

Nodes: 62 | Edges: 61

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f5ed4 | — |
| block_1 | BlockNode | B1 | 0x6f5ef0 | — |
| block_2 | BlockNode | B2 | 0x6f5efc | — |
| stmt_0 | StmtNode | load | 0x6f5ee8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f5ee8 | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6f5eec | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x6f5eec | 3 |
| expr_7 | ExprNode | None (ram, 0x6f5efc, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | call | 0x6f5ef4 | 4 |
| expr_9 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x1000006c, 8), (unique, 0x10000074, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6f5ef4 | 5 |
| expr_11 | ExprNode | (unique, 0x1000006c, 8) (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6f5ef4 | 6 |
| expr_13 | ExprNode | (unique, 0x10000074, 8) (register, 0x40a0, 8) | — | — |
| stmt_14 | StmtNode | store | 0x6f5ef8 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | store | 0x6f5f00 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x6f5f00 | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_20 | StmtNode | store | 0x6f5f04 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6f5f04 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_24 | StmtNode | call | 0x6f5f08 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_26 | StmtNode | load | 0x6f5f0c | 13 |
| expr_27 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6f5f0c | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_30 | StmtNode | call | 0x6f5f14 | 15 |
| expr_31 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | store | 0x6f5f20 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000005c, 8), (unique, 0x1000007c, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6f5f20 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6f5f20 | 18 |
| expr_37 | ExprNode | (unique, 0x1000004c, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6f5f20 | 19 |
| expr_39 | ExprNode | (unique, 0x1000005c, 8) (unique, 0x1000004c, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6f5f20 | 20 |
| expr_41 | ExprNode | (unique, 0x1000007c, 8) (register, 0x40a0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6f5f24 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | store | 0x6f5f2c | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000064, 8), (unique, 0x10000084, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6f5f2c | 23 |
| expr_47 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x935370, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6f5f2c | 24 |
| expr_49 | ExprNode | (unique, 0x10000054, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6f5f2c | 25 |
| expr_51 | ExprNode | (unique, 0x10000064, 8) (unique, 0x10000054, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6f5f2c | 26 |
| expr_53 | ExprNode | (unique, 0x10000084, 8) (unique, 0x1000001c, 8) | — | — |
| stmt_54 | StmtNode | return | 0x6f5f38 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8), (unique, 0x1000008c, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6f5f38 | 28 |
| expr_57 | ExprNode | (unique, 0x1000008c, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f5ee8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 1 | 0x6f5ee8 | (register, 0x40a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 2 | 0x6f5eec | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6f5eec | if ((unique, 0x31600, 1)) goto (ram, 0x6f5efc, 1) |  | (ram, 0x6f5efc, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x6f5ef4 | (ram, 0x32e120, 8)((unique, 0x1000006c, 8), (unique, 0x10000074, 8)) |  | (ram, 0x32e120, 8), (unique, 0x1000006c, 8), (unique, 0x10000074, 8) | inferred |
| 5 | 0x6f5ef4 | (unique, 0x1000006c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000006c, 8) | (register, 0x4000, 8) | inferred |
| 6 | 0x6f5ef4 | (unique, 0x10000074, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000074, 8) | (register, 0x40a0, 8) | inferred |
| 7 | 0x6f5ef8 | *((register, 0x40a0, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 8) | exact |
| 8 | 0x6f5f00 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 9 | 0x6f5f00 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 10 | 0x6f5f04 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 11 | 0x6f5f04 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 12 | 0x6f5f08 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 13 | 0x6f5f0c | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x6f5f0c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 15 | 0x6f5f14 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 16 | 0x6f5f20 | *((unique, 0x1000005c, 8)) = (unique, 0x1000007c, 8) |  | (const, 0x1b1, 4), (unique, 0x1000005c, 8), (unique, 0x1000007c, 8) | exact |
| 17 | 0x6f5f20 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 18 | 0x6f5f20 | (unique, 0x1000004c, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000004c, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 19 | 0x6f5f20 | (unique, 0x1000005c, 8) = ptrsub((unique, 0x1000004c, 8), (const, 0x0, 8)) | (unique, 0x1000005c, 8) | (unique, 0x1000004c, 8), (const, 0x0, 8) | inferred |
| 20 | 0x6f5f20 | (unique, 0x1000007c, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000007c, 8) | (register, 0x40a0, 8) | inferred |
| 21 | 0x6f5f24 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 22 | 0x6f5f2c | *((unique, 0x10000064, 8)) = (unique, 0x10000084, 8) |  | (const, 0x1b1, 4), (unique, 0x10000064, 8), (unique, 0x10000084, 8) | exact |
| 23 | 0x6f5f2c | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x935370, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x935370, 8) | inferred |
| 24 | 0x6f5f2c | (unique, 0x10000054, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000054, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x6f5f2c | (unique, 0x10000064, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x0, 8)) | (unique, 0x10000064, 8) | (unique, 0x10000054, 8), (const, 0x0, 8) | inferred |
| 26 | 0x6f5f2c | (unique, 0x10000084, 8) = cast((unique, 0x1000001c, 8)) | (unique, 0x10000084, 8) | (unique, 0x1000001c, 8) | inferred |
| 27 | 0x6f5f38 | return (unique, 0x1000008c, 8) |  | (const, 0x0, 8), (unique, 0x1000008c, 8) | inferred |
| 28 | 0x6f5f38 | (unique, 0x1000008c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000008c, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6f5ed4\n0x6f5eec"]
    BB1["Block 1\n0x6f5ef0\n0x6f5ef8"]
    BB2["Block 2\n0x6f5efc\n0x6f5f38"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f5ed4 | 0x6f5eec | 0 | 2 |
| 1 | 0x6f5ef0 | 0x6f5ef8 | 1 | 1 |
| 2 | 0x6f5efc | 0x6f5f38 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6f5ed4\n0x6f5eef"]
    BB1["Block 1\n0x6f5ef0\n0x6f5efb"]
    BB2["Block 2\n0x6f5efc\n0x6f5f3b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f5ed4 | 0x6f5eef | 7 |
| 1 | 0x6f5ef0 | 0x6f5efb | 3 |
| 2 | 0x6f5efc | 0x6f5f3b | 16 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexUsePairedAttractor * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (register, 0x40a0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x1000005c, 8) |
| global_write | addr: (unique, 0x10000064, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x1000008c |

## Call Graph

```mermaid
flowchart LR
    CreateFirstSubTask["CreateFirstSubTask"]
    CleanUpOldReference_callee["CleanUpOldReference"]
    CreateFirstSubTask -->|"call"| CleanUpOldReference_callee
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    CreateFirstSubTask -->|"call"| CTaskComplex_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x6f5ef4` | No | Yes | CleanUpOldReference |
| `operator_new` | `CTask` | `0x32c460` | `0x6f5f08` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x6f5f14` | No | Yes | CTaskComplex |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87fbb8` | — | — | INDIRECTION | No | Yes |
| `0x8ee9f8` | — | — | DATA | No | Yes |
| `0x935260` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexUsePairedAttractor::CreateFirstSubTask | CTaskComplexUsePairedAttractor | WRITE | Yes | Yes |

## Class Context: `CTaskComplexUsePairedAttractor`

```mermaid
classDiagram
    class CTaskComplexUsePairedAttractor {
        CTaskComplex super_CTaskComplex
        CPedAttractor * m_pPedAttractor
        CPed * m_pPartnerPed
        bool m_bIsLeader
        CScriptedEffectPair * m_pCurrentEffectPair
        CTaskComplexUsePairedAttractor()
        CTaskComplexUsePairedAttractor()
        virtual ~CTaskComplexUsePairedAttractor()
        virtual ~CTaskComplexUsePairedAttractor()
        SeekPartnership()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9351f8`
