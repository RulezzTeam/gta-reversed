# Function: `MakeAbortable`

> **Qualified Name:** `CTaskSimpleDie::MakeAbortable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6eff44` |
| **Signature** | `bool MakeAbortable(CTaskSimpleDie * this, CPed * pPed, int iPriority, CEvent * pEvent)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleDie` |
| **Class** | `CTaskSimpleDie` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 42 |
| **Body Range** | `0x6eff44` .. `0x6effeb` |

## Function Metadata

**Comment:**

TaskBasic.cpp:371
DWARF DIE: ed1ea7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool MakeAbortable(CTaskSimpleDie * this, CPed * pPed, int iPriority, CEvent * pEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6eff44
 * Qualified namespace: CTaskSimpleDie
 * Class / struct (namespace): CTaskSimpleDie
 * Signature: bool MakeAbortable(CTaskSimpleDie * this, CPed * pPed, int iPriority, CEvent * pEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetPedState @ 0x31cd70 | CPed
 * CALLEE: SetMoveState @ 0x3313f0 | CPed
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: CTaskSimpleDie * | CTaskSimpleDie
 * TYPE: CPed * | CPed
 * TYPE: CEvent * | CEvent
 * TYPE: ulong | ulong
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.cpp:371
   DWARF DIE: ed1ea7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool MakeAbortable(CTaskSimpleDie * this, CPed * pPed, int iPriority,
   CEvent * pEvent) */

bool __thiscall
CTaskSimpleDie::MakeAbortable(CTaskSimpleDie *this,CPed *pPed,int iPriority,CEvent *pEvent)

{
  int iVar1;
  ulong uVar2;
  
  if (iPriority == 2) {
    if (this->m_pAnim != (CAnimBlendAssociation *)0x0) {
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
      this->m_pAnim->m_fBlendDelta = -1000.0;
    }
    CPed::SetPedState(pPed,PED_IDLE);
    CPed::SetMoveState(pPed,PEDMOVE_STILL);
    (*(pPed->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[0x18])(pPed);
    uVar2 = *(ulong *)&(pPed->m_nPedFlags).field_0x8;
  }
  else {
    if ((pEvent == (CEvent *)0x0) || (iVar1 = (*pEvent->_vptr_CEvent[2])(pEvent), iVar1 != 10)) {
      return false;
    }
    uVar2 = *(ulong *)&(pPed->m_nPedFlags).field_0x8;
  }
  *(ulong *)&(pPed->m_nPedFlags).field_0x8 = uVar2 & 0xffffffdfffffffff;
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6eff54` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 1 | `0x6eff58` | **CBRANCH** | `` | `(ram, 0x6effa4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x6eff5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x6eff5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6eff60` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x6eff60` | **CBRANCH** | `` | `(ram, 0x6eff6c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x6eff68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4)` | Store value to memory address |
| 7 | `0x6eff68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6eff78` | **CALL** | `` | `(ram, 0x31cd70, 8), (register, 0x4008, 8), (const, 0x1, 4)` | Direct function call |
| 9 | `0x6eff84` | **CALL** | `` | `(ram, 0x3313f0, 8), (register, 0x4008, 8), (const, 0x1, 4)` | Direct function call |
| 10 | `0x6eff88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ad, 8)` | Load value from memory address |
| 11 | `0x6eff88` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6eff88` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(unique, 0x1000003d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6eff88` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(unique, 0x1000007d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6eff88` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(unique, 0x100000a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6eff90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x6eff90` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x6eff94` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 18 | `0x6eff98` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6eff98` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000045, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6eff9c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c5, 8)` | Load value from memory address |
| 21 | `0x6eff9c` | **CAST** | `(unique, 0x100000c5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 22 | `0x6effa0` | **BRANCH** | `` | `(ram, 0x6effcc, 1)` | Unconditional jump to target address |
| 23 | `0x6effa4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 24 | `0x6effa4` | **CBRANCH** | `` | `(ram, 0x6effd8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 25 | `0x6effa8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000055, 8)` | Load value from memory address |
| 26 | `0x6effa8` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6effb0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x6effb0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x6effb4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4018, 8)` | Indirect (virtual/computed) function call |
| 30 | `0x6effb8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xa, 4)` | Integer inequality comparison (!=) |
| 31 | `0x6effbc` | **CBRANCH** | `` | `(ram, 0x6effd8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 32 | `0x6effc0` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6effc0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000005d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6effc4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100000bd, 8)` | Load value from memory address |
| 35 | `0x6effc4` | **CAST** | `(unique, 0x100000bd, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 36 | `0x6effcc` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffdfffffffff, 8)` | Bitwise AND |
| 37 | `0x6effcc` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x6effcc` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6effcc` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x1000006d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6effd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000cd, 8), (register, 0x4048, 8)` | Store value to memory address |
| 41 | `0x6effd0` | **CAST** | `(unique, 0x100000cd, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 42 | `0x6effe8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 43 | `0x6effe8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 44 | `0x6effe8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 45 | `0x6effe8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| CALL | Direct function call |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| INT_AND | Bitwise AND |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 327 | 327 | 0 |
| pPed | (register, 0x4008, 8) | ? | — | 43 | 335 | 292 |
| pEvent | (register, 0x4018, 8) | ? | — | 86 | 332 | 246 |
| uVar2 | (register, 0x4048, 8) | ? | — | 66 | 275 | 209 |
| uVar2 | (register, 0x4048, 8) | ? | — | 64 | 275 | 211 |
| uVar2 | (register, 0x4048, 8) | ? | — | 116 | 275 | 159 |
| iPriority | (register, 0x4010, 4) | ? | — | 25 | 25 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 95 | 101 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleDie * | 1 |
| pPed | CPed * | 1 |
| pEvent | CEvent * | 1 |
| iPriority | int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (register, 0x4048, 8) | 0x6effcc | INT_AND@0x6effcc |

### SSA Def-Use Graph

Nodes: 8 | Edges: 20

## Decompiler AST

Nodes: 102 | Edges: 101

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6eff44 | — |
| block_1 | BlockNode | B1 | 0x6effa4 | — |
| block_2 | BlockNode | B2 | 0x6effa8 | — |
| block_3 | BlockNode | B3 | 0x6effd8 | — |
| block_4 | BlockNode | B4 | 0x6effc0 | — |
| block_5 | BlockNode | B5 | 0x6eff5c | — |
| block_6 | BlockNode | B6 | 0x6eff64 | — |
| block_7 | BlockNode | B7 | 0x6eff6c | — |
| block_8 | BlockNode | B8 | 0x6effcc | — |
| stmt_0 | StmtNode | assignment | 0x6eff54 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x2, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x6eff58 | 1 |
| expr_3 | ExprNode | None (ram, 0x6effa4, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | load | 0x6eff5c | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6eff5c | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6eff60 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x6eff60 | 5 |
| expr_11 | ExprNode | None (ram, 0x6eff6c, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | store | 0x6eff68 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6eff68 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_16 | StmtNode | call | 0x6eff78 | 8 |
| expr_17 | ExprNode | None (ram, 0x31cd70, 8), (register, 0x4008, 8), (const, 0x1, 4) | — | — |
| stmt_18 | StmtNode | call | 0x6eff84 | 9 |
| expr_19 | ExprNode | None (ram, 0x3313f0, 8), (register, 0x4008, 8), (const, 0x1, 4) | — | — |
| stmt_20 | StmtNode | load | 0x6eff88 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000ad, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6eff88 | 11 |
| expr_23 | ExprNode | (unique, 0x1000003d, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6eff88 | 12 |
| expr_25 | ExprNode | (unique, 0x1000007d, 8) (unique, 0x1000003d, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6eff88 | 13 |
| expr_27 | ExprNode | (unique, 0x100000a5, 8) (unique, 0x1000007d, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6eff88 | 14 |
| expr_29 | ExprNode | (unique, 0x100000ad, 8) (unique, 0x100000a5, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | load | 0x6eff90 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6eff90 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x18, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | call | 0x6eff94 | 17 |
| expr_35 | ExprNode | None (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6eff98 | 18 |
| expr_37 | ExprNode | (unique, 0x10000045, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6eff98 | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000045, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | load | 0x6eff9c | 20 |
| expr_41 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100000c5, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6eff9c | 21 |
| expr_43 | ExprNode | (unique, 0x100000c5, 8) (unique, 0x23700, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x6effa0 | 22 |
| expr_45 | ExprNode | None (ram, 0x6effcc, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x6effa4 | 23 |
| expr_47 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x6effa4 | 24 |
| expr_49 | ExprNode | None (ram, 0x6effd8, 1), (unique, 0x31600, 1) | — | — |
| stmt_50 | StmtNode | load | 0x6effa8 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000055, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6effa8 | 26 |
| expr_53 | ExprNode | (unique, 0x10000055, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | load | 0x6effb0 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6effb0 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | call | 0x6effb4 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4018, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6effb8 | 30 |
| expr_61 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xa, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x6effbc | 31 |
| expr_63 | ExprNode | None (ram, 0x6effd8, 1), (register, 0x108, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x6effc0 | 32 |
| expr_65 | ExprNode | (unique, 0x1000005d, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6effc0 | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000005d, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | load | 0x6effc4 | 34 |
| expr_69 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100000bd, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6effc4 | 35 |
| expr_71 | ExprNode | (unique, 0x100000bd, 8) (unique, 0x23700, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6effcc | 36 |
| expr_73 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0xffffffdfffffffff, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6effcc | 37 |
| expr_75 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6effcc | 38 |
| expr_77 | ExprNode | (unique, 0x1000006d, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6effcc | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (unique, 0x1000006d, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | store | 0x6effd0 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000cd, 8), (register, 0x4048, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6effd0 | 41 |
| expr_83 | ExprNode | (unique, 0x100000cd, 8) (register, 0x4040, 8) | — | — |
| stmt_84 | StmtNode | return | 0x6effe8 | 42 |
| expr_85 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x6effe8 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x6effe8 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_90 | StmtNode | return | 0x6effe8 | 45 |
| expr_91 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6eff54 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x2, 4) | inferred |
| 1 | 0x6eff58 | if ((register, 0x108, 1)) goto (ram, 0x6effa4, 1) |  | (ram, 0x6effa4, 1), (register, 0x108, 1) | inferred |
| 2 | 0x6eff5c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x6eff5c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 4 | 0x6eff60 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6eff60 | if ((unique, 0x31600, 1)) goto (ram, 0x6eff6c, 1) |  | (ram, 0x6eff6c, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x6eff68 | *((unique, 0xc000, 8)) = (const, 0xc47a0000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4) | exact |
| 7 | 0x6eff68 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 8 | 0x6eff78 | (ram, 0x31cd70, 8)((register, 0x4008, 8), (const, 0x1, 4)) |  | (ram, 0x31cd70, 8), (register, 0x4008, 8), (const, 0x1, 4) | inferred |
| 9 | 0x6eff84 | (ram, 0x3313f0, 8)((register, 0x4008, 8), (const, 0x1, 4)) |  | (ram, 0x3313f0, 8), (register, 0x4008, 8), (const, 0x1, 4) | inferred |
| 10 | 0x6eff88 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000ad, 8) | exact |
| 11 | 0x6eff88 | (unique, 0x1000003d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000003d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 12 | 0x6eff88 | (unique, 0x1000007d, 8) = ptrsub((unique, 0x1000003d, 8), (const, 0x0, 8)) | (unique, 0x1000007d, 8) | (unique, 0x1000003d, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6eff88 | (unique, 0x100000a5, 8) = ptrsub((unique, 0x1000007d, 8), (const, 0x0, 8)) | (unique, 0x100000a5, 8) | (unique, 0x1000007d, 8), (const, 0x0, 8) | inferred |
| 14 | 0x6eff88 | (unique, 0x100000ad, 8) = ptrsub((unique, 0x100000a5, 8), (const, 0x0, 8)) | (unique, 0x100000ad, 8) | (unique, 0x100000a5, 8), (const, 0x0, 8) | inferred |
| 15 | 0x6eff90 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x6eff90 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x18, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8), (const, 0x8, 8) | inferred |
| 17 | 0x6eff94 | (register, 0x4040, 8)((register, 0x4008, 8)) |  | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 18 | 0x6eff98 | (unique, 0x10000045, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x10000045, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 19 | 0x6eff98 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000045, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000045, 8), (const, 0x8, 8) | inferred |
| 20 | 0x6eff9c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100000c5, 8) | exact |
| 21 | 0x6eff9c | (unique, 0x100000c5, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000c5, 8) | (unique, 0x23700, 8) | inferred |
| 22 | 0x6effa0 | branch((ram, 0x6effcc, 1)) |  | (ram, 0x6effcc, 1) | inferred |
| 23 | 0x6effa4 | (unique, 0x31600, 1) = int_equal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 24 | 0x6effa4 | if ((unique, 0x31600, 1)) goto (ram, 0x6effd8, 1) |  | (ram, 0x6effd8, 1), (unique, 0x31600, 1) | inferred |
| 25 | 0x6effa8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000055, 8) | exact |
| 26 | 0x6effa8 | (unique, 0x10000055, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000055, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 27 | 0x6effb0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x6effb0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 29 | 0x6effb4 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4018, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4018, 8) | inferred |
| 30 | 0x6effb8 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xa, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xa, 4) | inferred |
| 31 | 0x6effbc | if ((register, 0x108, 1)) goto (ram, 0x6effd8, 1) |  | (ram, 0x6effd8, 1), (register, 0x108, 1) | inferred |
| 32 | 0x6effc0 | (unique, 0x1000005d, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x1000005d, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 33 | 0x6effc0 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000005d, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000005d, 8), (const, 0x8, 8) | inferred |
| 34 | 0x6effc4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100000bd, 8) | exact |
| 35 | 0x6effc4 | (unique, 0x100000bd, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000bd, 8) | (unique, 0x23700, 8) | inferred |
| 36 | 0x6effcc | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0xffffffdfffffffff, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xffffffdfffffffff, 8) | inferred |
| 37 | 0x6effcc | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 38 | 0x6effcc | (unique, 0x1000006d, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x1000006d, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 39 | 0x6effcc | (register, 0x4040, 8) = ptrsub((unique, 0x1000006d, 8), (const, 0x8, 8)) | (register, 0x4040, 8) | (unique, 0x1000006d, 8), (const, 0x8, 8) | inferred |
| 40 | 0x6effd0 | *((unique, 0x100000cd, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x100000cd, 8), (register, 0x4048, 8) | exact |
| 41 | 0x6effd0 | (unique, 0x100000cd, 8) = cast((register, 0x4040, 8)) | (unique, 0x100000cd, 8) | (register, 0x4040, 8) | inferred |
| 42 | 0x6effe8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 43 | 0x6effe8 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 44 | 0x6effe8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 45 | 0x6effe8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x6eff44\n0x6eff58"]
    BB1["Block 1\n0x6effa4\n0x6effa4"]
    BB2["Block 2\n0x6effa8\n0x6effbc"]
    BB3["Block 3\n0x6effd8\n0x6effe8"]
    BB4["Block 4\n0x6effc0\n0x6effc8"]
    BB5["Block 5\n0x6eff5c\n0x6eff60"]
    BB6["Block 6\n0x6eff64\n0x6eff68"]
    BB7["Block 7\n0x6eff6c\n0x6effa0"]
    BB8["Block 8\n0x6effcc\n0x6effe8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB8
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6eff44 | 0x6eff58 | 0 | 2 |
| 1 | 0x6effa4 | 0x6effa4 | 1 | 2 |
| 2 | 0x6effa8 | 0x6effbc | 1 | 2 |
| 3 | 0x6effd8 | 0x6effe8 | 2 | 0 |
| 4 | 0x6effc0 | 0x6effc8 | 1 | 1 |
| 5 | 0x6eff5c | 0x6eff60 | 1 | 2 |
| 6 | 0x6eff64 | 0x6eff68 | 1 | 1 |
| 7 | 0x6eff6c | 0x6effa0 | 2 | 1 |
| 8 | 0x6effcc | 0x6effe8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x6eff44\n0x6eff5b"]
    BB1["Block 1\n0x6eff5c\n0x6eff63"]
    BB2["Block 2\n0x6eff64\n0x6eff6b"]
    BB3["Block 3\n0x6eff6c\n0x6effa3"]
    BB4["Block 4\n0x6effa4\n0x6effa7"]
    BB5["Block 5\n0x6effa8\n0x6effbf"]
    BB6["Block 6\n0x6effc0\n0x6effcb"]
    BB7["Block 7\n0x6effcc\n0x6effd7"]
    BB8["Block 8\n0x6effd8\n0x6effdb"]
    BB9["Block 9\n0x6effdc\n0x6effeb"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB7
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6eff44 | 0x6eff5b | 6 |
| 1 | 0x6eff5c | 0x6eff63 | 2 |
| 2 | 0x6eff64 | 0x6eff6b | 2 |
| 3 | 0x6eff6c | 0x6effa3 | 14 |
| 4 | 0x6effa4 | 0x6effa7 | 1 |
| 5 | 0x6effa8 | 0x6effbf | 6 |
| 6 | 0x6effc0 | 0x6effcb | 3 |
| 7 | 0x6effcc | 0x6effd7 | 3 |
| 8 | 0x6effd8 | 0x6effdb | 1 |
| 9 | 0x6effdc | 0x6effeb | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 2 | 4 |
| 0 | 5 |
| 5 | 6 |
| 5 | 7 |
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleDie * |
| parameter | pPed | CPed * |
| parameter | pEvent | CEvent * |
| parameter | iPriority | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31cd70, 8) |
| call_arg | callee: (ram, 0x3313f0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x100000cd, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    MakeAbortable["MakeAbortable"]
    SetPedState_callee["SetPedState"]
    MakeAbortable -->|"call"| SetPedState_callee
    SetMoveState_callee["SetMoveState"]
    MakeAbortable -->|"call"| SetMoveState_callee
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetPedState` | `CPed` | `0x31cd70` | `0x6eff78` | No | Yes | SetPedState |
| `SetMoveState` | `CPed` | `0x3313f0` | `0x6eff84` | No | Yes | SetMoveState |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6eff94` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6effb4` | Yes | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f5c0` | — | — | INDIRECTION | No | Yes |
| `0x8ed2d0` | — | — | DATA | No | Yes |
| `0x9345e0` | — | — | DATA | No | Yes |
| `0x934648` | — | — | DATA | No | Yes |
| `0x934728` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleDie::MakeAbortable | CTaskSimpleDie | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleDie`

```mermaid
classDiagram
    class CTaskSimpleDie {
        CTaskSimple super_CTaskSimple
        AssocGroupId m_animGroup
        AnimationId m_animID
        CAnimBlendHierarchy * m_pAnimHierarchy
        int32 m_flags
        CTaskSimpleDie()
        CTaskSimpleDie()
        CTaskSimpleDie()
        CTaskSimpleDie()
        CTaskSimpleDie()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934598`
