# Function: `CTaskSimpleStealthKill`

> **Qualified Name:** `CTaskSimpleStealthKill::CTaskSimpleStealthKill`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ecb3c` |
| **Signature** | `void CTaskSimpleStealthKill(CTaskSimpleStealthKill * this, bool bAttacker, CPed * pPed, AssocGroupId nAnimGroup)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleStealthKill` |
| **Class** | `CTaskSimpleStealthKill` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 30 |
| **Body Range** | `0x6ecb3c` .. `0x6ecbb3` |

## Function Metadata

**Comment:**

TaskAttack.cpp:10190
DWARF DIE: ebab60
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskSimpleStealthKill(CTaskSimpleStealthKill * this, bool bAttacker, CPed * pPed, AssocGroupId nAnimGroup)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ecb3c
 * Qualified namespace: CTaskSimpleStealthKill
 * Class / struct (namespace): CTaskSimpleStealthKill
 * Signature: void CTaskSimpleStealthKill(CTaskSimpleStealthKill * this, bool bAttacker, CPed * pPed, AssocGroupId nAnimGroup)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CTaskSimpleStealthKill * | CTaskSimpleStealthKill
 * TYPE: CPed * | CPed
 * TYPE: bool | bool
 * TYPE: AssocGroupId | AssocGroupId
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.cpp:10190
   DWARF DIE: ebab60
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskSimpleStealthKill(CTaskSimpleStealthKill * this, bool
   bAttacker, CPed * pPed, AssocGroupId nAnimGroup) */

void __thiscall
CTaskSimpleStealthKill::CTaskSimpleStealthKill
          (CTaskSimpleStealthKill *this,bool bAttacker,CPed *pPed,AssocGroupId nAnimGroup)

{
  CTaskSimple::CTaskSimple(&this->super_CTaskSimple);
  this->m_bAttacker = bAttacker;
  (this->super_CTaskSimple).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleStealthKill_009341a8;
  this->m_pOtherPed = pPed;
  this->m_nAnimGroup = nAnimGroup;
  this->m_bIsFinished = false;
  this->m_bAnimAdded = false;
  this->m_pAnim = (CAnimBlendAssociation *)0x0;
  this->m_nWaitForAnimCounter = 0;
  if (pPed != (CPed *)0x0) {
    CEntity::RegisterReference((CEntity *)pPed,(CEntity **)&this->m_pOtherPed);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ecb5c` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000073, 8)` | Direct function call |
| 1 | `0x6ecb5c` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x6ecb6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1)` | Store value to memory address |
| 3 | `0x6ecb6c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6ecb74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000005b, 8), (unique, 0x1000007b, 8)` | Store value to memory address |
| 5 | `0x6ecb74` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(const, 0x0, 8), (const, 0x9341a8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6ecb74` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6ecb74` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(unique, 0x10000023, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6ecb74` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(unique, 0x10000053, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6ecb74` | **CAST** | `(unique, 0x1000007b, 8)` | `(unique, 0x10000013, 8)` | Type cast without changing bit representation |
| 10 | `0x6ecb78` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4010, 8)` | Store value to memory address |
| 11 | `0x6ecb78` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6ecb7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4018, 4)` | Store value to memory address |
| 13 | `0x6ecb7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6ecb80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000063, 8), (const, 0x0, 1)` | Store value to memory address |
| 15 | `0x6ecb80` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6ecb80` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(register, 0x4000, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6ecb80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000006b, 8), (const, 0x0, 1)` | Store value to memory address |
| 18 | `0x6ecb84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 19 | `0x6ecb84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6ecb88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 21 | `0x6ecb88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6ecb8c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 23 | `0x6ecb8c` | **CBRANCH** | `` | `(ram, 0x6ecba4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 24 | `0x6ecba0` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000083, 8), (unique, 0x1000008b, 8)` | Direct function call |
| 25 | `0x6ecba0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 26 | `0x6ecba0` | **CAST** | `(unique, 0x10000083, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 27 | `0x6ecba0` | **CAST** | `(unique, 0x1000008b, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 28 | `0x6ecbb0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 164 | 176 | 12 |
| pPed | (register, 0x4010, 8) | ? | — | 50 | 178 | 128 |
| bAttacker | (register, 0x4008, 1) | ? | — | 38 | 38 | 0 |
| nAnimGroup | (register, 0x4018, 4) | ? | — | 52 | 52 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleStealthKill * | 1 |
| pPed | CPed * | 1 |
| bAttacker | bool | 1 |
| nAnimGroup | AssocGroupId | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 14

## Decompiler AST

Nodes: 62 | Edges: 61

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ecb3c | — |
| block_1 | BlockNode | B1 | 0x6ecba4 | — |
| block_2 | BlockNode | B2 | 0x6ecb90 | — |
| stmt_0 | StmtNode | call | 0x6ecb5c | 0 |
| expr_1 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x10000073, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6ecb5c | 1 |
| expr_3 | ExprNode | (unique, 0x10000073, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x6ecb6c | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x6ecb6c | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | store | 0x6ecb74 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000005b, 8), (unique, 0x1000007b, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6ecb74 | 5 |
| expr_11 | ExprNode | (unique, 0x10000013, 8) (const, 0x0, 8), (const, 0x9341a8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6ecb74 | 6 |
| expr_13 | ExprNode | (unique, 0x10000023, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6ecb74 | 7 |
| expr_15 | ExprNode | (unique, 0x10000053, 8) (unique, 0x10000023, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6ecb74 | 8 |
| expr_17 | ExprNode | (unique, 0x1000005b, 8) (unique, 0x10000053, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6ecb74 | 9 |
| expr_19 | ExprNode | (unique, 0x1000007b, 8) (unique, 0x10000013, 8) | — | — |
| stmt_20 | StmtNode | store | 0x6ecb78 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4010, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6ecb78 | 11 |
| expr_23 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_24 | StmtNode | store | 0x6ecb7c | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4018, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6ecb7c | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_28 | StmtNode | store | 0x6ecb80 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000063, 8), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x6ecb80 | 15 |
| expr_31 | ExprNode | (unique, 0x10000063, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6ecb80 | 16 |
| expr_33 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4000, 8), (const, 0x25, 8) | — | — |
| stmt_34 | StmtNode | store | 0x6ecb80 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000006b, 8), (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | store | 0x6ecb84 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6ecb84 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_40 | StmtNode | store | 0x6ecb88 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6ecb88 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6ecb8c | 22 |
| expr_45 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x6ecb8c | 23 |
| expr_47 | ExprNode | None (ram, 0x6ecba4, 1), (unique, 0x31600, 1) | — | — |
| stmt_48 | StmtNode | call | 0x6ecba0 | 24 |
| expr_49 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000083, 8), (unique, 0x1000008b, 8) | — | — |
| stmt_50 | StmtNode | return | 0x6ecba0 | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6ecba0 | 26 |
| expr_53 | ExprNode | (unique, 0x10000083, 8) (register, 0x4010, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6ecba0 | 27 |
| expr_55 | ExprNode | (unique, 0x1000008b, 8) (register, 0x4008, 8) | — | — |
| stmt_56 | StmtNode | return | 0x6ecbb0 | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ecb5c | (ram, 0x32b7f0, 8)((unique, 0x10000073, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000073, 8) | inferred |
| 1 | 0x6ecb5c | (unique, 0x10000073, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000073, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x6ecb6c | *((unique, 0xbc00, 8)) = (register, 0x4008, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | exact |
| 3 | 0x6ecb6c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 4 | 0x6ecb74 | *((unique, 0x1000005b, 8)) = (unique, 0x1000007b, 8) |  | (const, 0x1b1, 4), (unique, 0x1000005b, 8), (unique, 0x1000007b, 8) | exact |
| 5 | 0x6ecb74 | (unique, 0x10000013, 8) = ptrsub((const, 0x0, 8), (const, 0x9341a8, 8)) | (unique, 0x10000013, 8) | (const, 0x0, 8), (const, 0x9341a8, 8) | inferred |
| 6 | 0x6ecb74 | (unique, 0x10000023, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000023, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6ecb74 | (unique, 0x10000053, 8) = ptrsub((unique, 0x10000023, 8), (const, 0x0, 8)) | (unique, 0x10000053, 8) | (unique, 0x10000023, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6ecb74 | (unique, 0x1000005b, 8) = ptrsub((unique, 0x10000053, 8), (const, 0x0, 8)) | (unique, 0x1000005b, 8) | (unique, 0x10000053, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6ecb74 | (unique, 0x1000007b, 8) = cast((unique, 0x10000013, 8)) | (unique, 0x1000007b, 8) | (unique, 0x10000013, 8) | inferred |
| 10 | 0x6ecb78 | *((register, 0x4008, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4010, 8) | exact |
| 11 | 0x6ecb78 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 12 | 0x6ecb7c | *((unique, 0xc000, 8)) = (register, 0x4018, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4018, 4) | exact |
| 13 | 0x6ecb7c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 14 | 0x6ecb80 | *((unique, 0x10000063, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000063, 8), (const, 0x0, 1) | exact |
| 15 | 0x6ecb80 | (unique, 0x10000063, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x10000063, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 16 | 0x6ecb80 | (unique, 0x1000006b, 8) = ptrsub((register, 0x4000, 8), (const, 0x25, 8)) | (unique, 0x1000006b, 8) | (register, 0x4000, 8), (const, 0x25, 8) | inferred |
| 17 | 0x6ecb80 | *((unique, 0x1000006b, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000006b, 8), (const, 0x0, 1) | exact |
| 18 | 0x6ecb84 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 19 | 0x6ecb84 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 20 | 0x6ecb88 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 21 | 0x6ecb88 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 22 | 0x6ecb8c | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 23 | 0x6ecb8c | if ((unique, 0x31600, 1)) goto (ram, 0x6ecba4, 1) |  | (ram, 0x6ecba4, 1), (unique, 0x31600, 1) | inferred |
| 24 | 0x6ecba0 | (ram, 0x325aa0, 8)((unique, 0x10000083, 8), (unique, 0x1000008b, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000083, 8), (unique, 0x1000008b, 8) | inferred |
| 25 | 0x6ecba0 | return  |  | (const, 0x0, 8) | inferred |
| 26 | 0x6ecba0 | (unique, 0x10000083, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000083, 8) | (register, 0x4010, 8) | inferred |
| 27 | 0x6ecba0 | (unique, 0x1000008b, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000008b, 8) | (register, 0x4008, 8) | inferred |
| 28 | 0x6ecbb0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x6ecb3c\n0x6ecb8c"]
    BB1["Block 1\n0x6ecba4\n0x6ecbb0"]
    BB2["Block 2\n0x6ecb90\n0x6ecba0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ecb3c | 0x6ecb8c | 0 | 2 |
| 1 | 0x6ecba4 | 0x6ecbb0 | 1 | 0 |
| 2 | 0x6ecb90 | 0x6ecba0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x6ecb3c\n0x6ecb8f"]
    BB1["Block 1\n0x6ecb90\n0x6ecba3"]
    BB2["Block 2\n0x6ecba4\n0x6ecbb3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ecb3c | 0x6ecb8f | 21 |
| 1 | 0x6ecb90 | 0x6ecba3 | 5 |
| 2 | 0x6ecba4 | 0x6ecbb3 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleStealthKill * |
| parameter | pPed | CPed * |
| parameter | bAttacker | bool |
| parameter | nAnimGroup | AssocGroupId |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000005b, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000063, 8) |
| global_write | addr: (unique, 0x1000006b, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleStealthKill["CTaskSimpleStealthKill"]
    CTaskSimpleStealthKill_caller["CTaskSimpleStealthKill"]
    CTaskSimpleStealthKill_caller --> CTaskSimpleStealthKill
    CTaskSimple_callee["CTaskSimple"]
    CTaskSimpleStealthKill -->|"call"| CTaskSimple_callee
    RegisterReference_callee["RegisterReference"]
    CTaskSimpleStealthKill -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskSimpleStealthKill` | `CTaskSimpleStealthKill` | `0x32bff0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6ecb5c` | No | Yes | CTaskSimple |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6ecba0` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9470a8` | — | — | DATA | No | Yes |
| `0x32bffc` | CTaskSimpleStealthKill::CTaskSimpleStealthKill | CTaskSimpleStealthKill | COMPUTED_CALL | Yes | Yes |
| `0x87f250` | — | — | INDIRECTION | No | Yes |
| `0x8ec500` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleStealthKill::CTaskSimpleStealthKill | CTaskSimpleStealthKill | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleStealthKill`

```mermaid
classDiagram
    class CTaskSimpleStealthKill {
        CTaskSimple super_CTaskSimple
        bool m_bAttacker
        CPed * m_pOtherPed
        AssocGroupId m_nAnimGroup
        bool m_bIsFinished
        CTaskSimpleStealthKill()
        CTaskSimpleStealthKill()
        virtual ~CTaskSimpleStealthKill()
        virtual ~CTaskSimpleStealthKill()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934198`
