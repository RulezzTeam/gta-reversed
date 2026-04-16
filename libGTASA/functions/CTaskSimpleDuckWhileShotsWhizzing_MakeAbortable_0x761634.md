# Function: `MakeAbortable`

> **Qualified Name:** `CTaskSimpleDuckWhileShotsWhizzing::MakeAbortable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x761634` |
| **Signature** | `bool MakeAbortable(CTaskSimpleDuckWhileShotsWhizzing * this, CPed * pPed, int iPriority, CEvent * pEvent)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleDuckWhileShotsWhizzing` |
| **Class** | `CTaskSimpleDuckWhileShotsWhizzing` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 51 |
| **Body Range** | `0x761634` .. `0x7616ff` |

## Function Metadata

**Comment:**

TaskSecondary.cpp:2154
DWARF DIE: 106a83f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool MakeAbortable(CTaskSimpleDuckWhileShotsWhizzing * this, CPed * pPed, int iPriority, CEvent * pEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x761634
 * Qualified namespace: CTaskSimpleDuckWhileShotsWhizzing
 * Class / struct (namespace): CTaskSimpleDuckWhileShotsWhizzing
 * Signature: bool MakeAbortable(CTaskSimpleDuckWhileShotsWhizzing * this, CPed * pPed, int iPriority, CEvent * pEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: SetFinishCallback @ 0x31b550 | CAnimBlendAssociation
 * CALLEE: MakeAbortable @ 0x760a4c | CTaskSimpleDuck
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: CPed * | CPed
 * TYPE: bool | bool
 * TYPE: CEvent * | CEvent
 * TYPE: CTaskSimpleDuckWhileShotsWhizzing * | CTaskSimpleDuckWhileShotsWhizzing
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskSecondary.cpp:2154
   DWARF DIE: 106a83f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool MakeAbortable(CTaskSimpleDuckWhileShotsWhizzing * this, CPed *
   pPed, int iPriority, CEvent * pEvent) */

bool __thiscall
CTaskSimpleDuckWhileShotsWhizzing::MakeAbortable
          (CTaskSimpleDuckWhileShotsWhizzing *this,CPed *pPed,int iPriority,CEvent *pEvent)

{
  bool bVar1;
  int iVar2;
  CAnimBlendAssociation *pCVar3;
  
  if (((iPriority != 2) && (pEvent != (CEvent *)0x0)) &&
     (iVar2 = (*pEvent->_vptr_CEvent[2])(pEvent), iVar2 == 0x31)) {
    pCVar3 = (this->super_CTaskSimpleDuck).m_pDuckAnim;
    bVar1 = false;
    if (pCVar3 != (CAnimBlendAssociation *)0x0) {
      CAnimBlendAssociation::SetFinishCallback
                (pCVar3,CDefaultAnimCallback::DefaultAnimCB,(void *)0x0);
      pCVar3 = (this->super_CTaskSimpleDuck).m_pMoveAnim;
      (this->super_CTaskSimpleDuck).m_pDuckAnim = (CAnimBlendAssociation *)0x0;
      if (pCVar3 != (CAnimBlendAssociation *)0x0) {
        CAnimBlendAssociation::SetFinishCallback
                  (pCVar3,CDefaultAnimCallback::DefaultAnimCB,(void *)0x0);
        (this->super_CTaskSimpleDuck).m_pMoveAnim = (CAnimBlendAssociation *)0x0;
      }
      bVar1 = true;
      *(ulong *)&pPed->m_nPedFlags = *(ulong *)&pPed->m_nPedFlags & 0xfffffffffbffffff;
    }
    return bVar1;
  }
  bVar1 = CTaskSimpleDuck::MakeAbortable(&this->super_CTaskSimpleDuck,pPed,iPriority,pEvent);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x761650` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 1 | `0x761658` | **CBRANCH** | `` | `(ram, 0x761668, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x761668` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x761668` | **CBRANCH** | `` | `(ram, 0x7616e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x76166c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000048, 8)` | Load value from memory address |
| 5 | `0x76166c` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x761674` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x761674` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x761678` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4018, 8)` | Indirect (virtual/computed) function call |
| 9 | `0x76167c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x31, 4)` | Integer equality comparison (==) |
| 10 | `0x761680` | **CBRANCH** | `` | `(ram, 0x7616e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x761684` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x761684` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x761684` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000050, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x761688` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x761688` | **CBRANCH** | `` | `(ram, 0x7616d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x761688` | **COPY** | `(unique, 0x10000030, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 17 | `0x761698` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000038, 8), (...` | Direct function call |
| 18 | `0x761698` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(const, 0x0, 8), (const, 0x566664, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x76169c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x76169c` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x76169c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000060, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7616a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 23 | `0x7616a0` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7616a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000070, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7616a4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 26 | `0x7616a4` | **CBRANCH** | `` | `(ram, 0x7616bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 27 | `0x7616b4` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000040, 8), (...` | Direct function call |
| 28 | `0x7616b4` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(const, 0x0, 8), (const, 0x566664, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7616b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 30 | `0x7616b8` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7616b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000080, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7616bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7616c0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c0, 8)` | Load value from memory address |
| 34 | `0x7616c0` | **CAST** | `(unique, 0x100000c0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 35 | `0x7616c4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 36 | `0x7616c8` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffbffffff, 8)` | Bitwise AND |
| 37 | `0x7616cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c8, 8), (register, 0x4048, 8)` | Store value to memory address |
| 38 | `0x7616cc` | **CAST** | `(unique, 0x100000c8, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 39 | `0x7616d0` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(unique, 0x10000030, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x7616dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 41 | `0x7616dc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 42 | `0x7616fc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x760a4c, 8), (unique, 0x100000d0, 8), (register, 0x4008, 8), (...` | Direct function call |
| 43 | `0x7616fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 44 | `0x7616fc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 45 | `0x7616fc` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar3 | (register, 0x4000, 8) | ? | — | 89 | 97 | 8 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 99 | 110 | 11 |
| pPed | (register, 0x4008, 8) | ? | — | 64 | 395 | 331 |
| bVar1 | (unique, 0x10000030, 1) | ? | — | 381 | 383 | 2 |
| bVar1 | (register, 0x4000, 1) | ? | — | 254 | 383 | 129 |
| bVar1 | (register, 0x4000, 1) | ? | — | 382 | 383 | 1 |
| bVar1 | (register, 0x4000, 1) | ? | — | 64 | 253 | 189 |
| pEvent | (register, 0x4018, 8) | ? | — | 64 | 386 | 322 |
| this | (register, 0x4000, 8) | ? | — | 387 | 403 | 16 |
| iPriority | (register, 0x4010, 4) | ? | — | 33 | 64 | 31 |
| iVar2 | (register, 0x4000, 4) | ? | — | 75 | 81 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| pEvent | CEvent * | 1 |
| this | CTaskSimpleDuckWhileShotsWhizzing * | 1 |
| iPriority | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x7616d0 | COPY@0x7616dc |

### SSA Def-Use Graph

Nodes: 11 | Edges: 29

## Decompiler AST

Nodes: 102 | Edges: 101

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x761634 | — |
| block_1 | BlockNode | B1 | 0x761668 | — |
| block_2 | BlockNode | B2 | 0x76166c | — |
| block_3 | BlockNode | B3 | 0x761684 | — |
| block_4 | BlockNode | B4 | 0x76168c | — |
| block_5 | BlockNode | B5 | 0x7616a8 | — |
| block_6 | BlockNode | B6 | 0x7616bc | — |
| block_7 | BlockNode | B7 | 0x7616d0 | — |
| block_8 | BlockNode | B8 | 0x7616ec | — |
| stmt_0 | StmtNode | assignment | 0x761650 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x2, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x761658 | 1 |
| expr_3 | ExprNode | None (ram, 0x761668, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x761668 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x761668 | 3 |
| expr_7 | ExprNode | None (ram, 0x7616e0, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x76166c | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000048, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x76166c | 5 |
| expr_11 | ExprNode | (unique, 0x10000048, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | load | 0x761674 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x761674 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | call | 0x761678 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4018, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x76167c | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x31, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x761680 | 10 |
| expr_21 | ExprNode | None (ram, 0x7616e0, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | load | 0x761684 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x761684 | 12 |
| expr_25 | ExprNode | (unique, 0x10000050, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x761684 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000050, 8), (const, 0x18, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x761688 | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x761688 | 15 |
| expr_31 | ExprNode | None (ram, 0x7616d0, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x761688 | 16 |
| expr_33 | ExprNode | (unique, 0x10000030, 1) (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | call | 0x761698 | 17 |
| expr_35 | ExprNode | None (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000038, 8), (con... | — | — |
| stmt_36 | StmtNode | assignment | 0x761698 | 18 |
| expr_37 | ExprNode | (unique, 0x10000038, 8) (const, 0x0, 8), (const, 0x566664, 8) | — | — |
| stmt_38 | StmtNode | load | 0x76169c | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x76169c | 20 |
| expr_41 | ExprNode | (unique, 0x10000060, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x76169c | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000060, 8), (const, 0x20, 8) | — | — |
| stmt_44 | StmtNode | store | 0x7616a0 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7616a0 | 23 |
| expr_47 | ExprNode | (unique, 0x10000070, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7616a0 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000070, 8), (const, 0x18, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7616a4 | 25 |
| expr_51 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x7616a4 | 26 |
| expr_53 | ExprNode | None (ram, 0x7616bc, 1), (unique, 0x31600, 1) | — | — |
| stmt_54 | StmtNode | call | 0x7616b4 | 27 |
| expr_55 | ExprNode | None (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000040, 8), (con... | — | — |
| stmt_56 | StmtNode | assignment | 0x7616b4 | 28 |
| expr_57 | ExprNode | (unique, 0x10000040, 8) (const, 0x0, 8), (const, 0x566664, 8) | — | — |
| stmt_58 | StmtNode | store | 0x7616b8 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7616b8 | 30 |
| expr_61 | ExprNode | (unique, 0x10000080, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7616b8 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000080, 8), (const, 0x20, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7616bc | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_66 | StmtNode | load | 0x7616c0 | 33 |
| expr_67 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100000c0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7616c0 | 34 |
| expr_69 | ExprNode | (unique, 0x100000c0, 8) (unique, 0x23700, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7616c4 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x7616c8 | 36 |
| expr_73 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0xfffffffffbffffff, 8) | — | — |
| stmt_74 | StmtNode | store | 0x7616cc | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c8, 8), (register, 0x4048, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7616cc | 38 |
| expr_77 | ExprNode | (unique, 0x100000c8, 8) (unique, 0x23700, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7616d0 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 1) (unique, 0x10000030, 1), (register, 0x4000, 1) | — | — |
| stmt_80 | StmtNode | return | 0x7616dc | 40 |
| expr_81 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x7616dc | 41 |
| expr_83 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_84 | StmtNode | call | 0x7616fc | 42 |
| expr_85 | ExprNode | (register, 0x4000, 1) (ram, 0x760a4c, 8), (unique, 0x100000d0, 8), (register,... | — | — |
| stmt_86 | StmtNode | return | 0x7616fc | 43 |
| expr_87 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x7616fc | 44 |
| expr_89 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x7616fc | 45 |
| expr_91 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x761650 | (register, 0x108, 1) = int_notequal((register, 0x4010, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x2, 4) | inferred |
| 1 | 0x761658 | if ((register, 0x108, 1)) goto (ram, 0x761668, 1) |  | (ram, 0x761668, 1), (register, 0x108, 1) | inferred |
| 2 | 0x761668 | (unique, 0x31600, 1) = int_notequal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 3 | 0x761668 | if ((unique, 0x31600, 1)) goto (ram, 0x7616e0, 1) |  | (ram, 0x7616e0, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x76166c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000048, 8) | exact |
| 5 | 0x76166c | (unique, 0x10000048, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000048, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 6 | 0x761674 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x761674 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 8 | 0x761678 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4018, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4018, 8) | inferred |
| 9 | 0x76167c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x31, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x31, 4) | inferred |
| 10 | 0x761680 | if ((register, 0x108, 1)) goto (ram, 0x7616e0, 1) |  | (ram, 0x7616e0, 1), (register, 0x108, 1) | inferred |
| 11 | 0x761684 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x761684 | (unique, 0x10000050, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000050, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x761684 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000050, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000050, 8), (const, 0x18, 8) | inferred |
| 14 | 0x761688 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x761688 | if ((unique, 0x31600, 1)) goto (ram, 0x7616d0, 1) |  | (ram, 0x7616d0, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x761688 | (unique, 0x10000030, 1) = copy((const, 0x0, 1)) | (unique, 0x10000030, 1) | (const, 0x0, 1) | inferred |
| 17 | 0x761698 | (ram, 0x31b550, 8)((register, 0x4000, 8), (unique, 0x10000038, 8), (const, 0x0, 8)) |  | (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000038, 8),... | inferred |
| 18 | 0x761698 | (unique, 0x10000038, 8) = ptrsub((const, 0x0, 8), (const, 0x566664, 8)) | (unique, 0x10000038, 8) | (const, 0x0, 8), (const, 0x566664, 8) | inferred |
| 19 | 0x76169c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x76169c | (unique, 0x10000060, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000060, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x76169c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000060, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000060, 8), (const, 0x20, 8) | inferred |
| 22 | 0x7616a0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 23 | 0x7616a0 | (unique, 0x10000070, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000070, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x7616a0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000070, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000070, 8), (const, 0x18, 8) | inferred |
| 25 | 0x7616a4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x7616a4 | if ((unique, 0x31600, 1)) goto (ram, 0x7616bc, 1) |  | (ram, 0x7616bc, 1), (unique, 0x31600, 1) | inferred |
| 27 | 0x7616b4 | (ram, 0x31b550, 8)((register, 0x4000, 8), (unique, 0x10000040, 8), (const, 0x0, 8)) |  | (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000040, 8),... | inferred |
| 28 | 0x7616b4 | (unique, 0x10000040, 8) = ptrsub((const, 0x0, 8), (const, 0x566664, 8)) | (unique, 0x10000040, 8) | (const, 0x0, 8), (const, 0x566664, 8) | inferred |
| 29 | 0x7616b8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 30 | 0x7616b8 | (unique, 0x10000080, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000080, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x7616b8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000080, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000080, 8), (const, 0x20, 8) | inferred |
| 32 | 0x7616bc | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 33 | 0x7616c0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100000c0, 8) | exact |
| 34 | 0x7616c0 | (unique, 0x100000c0, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000c0, 8) | (unique, 0x23700, 8) | inferred |
| 35 | 0x7616c4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 36 | 0x7616c8 | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0xfffffffffbffffff, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xfffffffffbffffff, 8) | inferred |
| 37 | 0x7616cc | *((unique, 0x100000c8, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x100000c8, 8), (register, 0x4048, 8) | exact |
| 38 | 0x7616cc | (unique, 0x100000c8, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000c8, 8) | (unique, 0x23700, 8) | inferred |
| 39 | 0x7616d0 | (register, 0x4000, 1) = phi((unique, 0x10000030, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (unique, 0x10000030, 1), (register, 0x4000, 1) | inferred |
| 40 | 0x7616dc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 41 | 0x7616dc | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 42 | 0x7616fc | (register, 0x4000, 1) = (ram, 0x760a4c, 8)((unique, 0x100000d0, 8), (register, 0x4008, 8), (register, 0x4010, 4), (register, 0x4018, 8)) | (register, 0x4000, 1) | (ram, 0x760a4c, 8), (unique, 0x100000d0, 8), (register, 0x4008, 8),... | inferred |
| 43 | 0x7616fc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 44 | 0x7616fc | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 45 | 0x7616fc | (unique, 0x100000d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000d0, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x761634\n0x761658"]
    BB1["Block 1\n0x761668\n0x761668"]
    BB2["Block 2\n0x76166c\n0x761680"]
    BB3["Block 3\n0x761684\n0x761688"]
    BB4["Block 4\n0x76168c\n0x7616a4"]
    BB5["Block 5\n0x7616a8\n0x7616b8"]
    BB6["Block 6\n0x7616bc\n0x7616cc"]
    BB7["Block 7\n0x7616d0\n0x7616dc"]
    BB8["Block 8\n0x7616ec\n0x7616fc"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x761634 | 0x761658 | 0 | 2 |
| 1 | 0x761668 | 0x761668 | 1 | 2 |
| 2 | 0x76166c | 0x761680 | 1 | 2 |
| 3 | 0x761684 | 0x761688 | 1 | 2 |
| 4 | 0x76168c | 0x7616a4 | 1 | 2 |
| 5 | 0x7616a8 | 0x7616b8 | 1 | 1 |
| 6 | 0x7616bc | 0x7616cc | 2 | 1 |
| 7 | 0x7616d0 | 0x7616dc | 2 | 0 |
| 8 | 0x7616ec | 0x7616fc | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x761634\n0x76165b"]
    BB1["Block 1\n0x76165c\n0x761667"]
    BB2["Block 2\n0x761668\n0x76166b"]
    BB3["Block 3\n0x76166c\n0x761683"]
    BB4["Block 4\n0x761684\n0x76168b"]
    BB5["Block 5\n0x76168c\n0x7616a7"]
    BB6["Block 6\n0x7616a8\n0x7616bb"]
    BB7["Block 7\n0x7616bc\n0x7616cf"]
    BB8["Block 8\n0x7616d0\n0x7616df"]
    BB9["Block 9\n0x7616e0\n0x7616eb"]
    BB10["Block 10\n0x7616ec\n0x7616ff"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB10
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x761634 | 0x76165b | 10 |
| 1 | 0x76165c | 0x761667 | 3 |
| 2 | 0x761668 | 0x76166b | 1 |
| 3 | 0x76166c | 0x761683 | 6 |
| 4 | 0x761684 | 0x76168b | 2 |
| 5 | 0x76168c | 0x7616a7 | 7 |
| 6 | 0x7616a8 | 0x7616bb | 5 |
| 7 | 0x7616bc | 0x7616cf | 5 |
| 8 | 0x7616d0 | 0x7616df | 4 |
| 9 | 0x7616e0 | 0x7616eb | 3 |
| 10 | 0x7616ec | 0x7616ff | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 3 | 7 |
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | pEvent | CEvent * |
| parameter | this | CTaskSimpleDuckWhileShotsWhizzing * |
| parameter | iPriority | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31b550, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31b550, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100000c8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x760a4c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    MakeAbortable["MakeAbortable"]
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
    SetFinishCallback_callee["SetFinishCallback"]
    MakeAbortable -->|"call"| SetFinishCallback_callee
    SetFinishCallback_callee["SetFinishCallback"]
    MakeAbortable -->|"call"| SetFinishCallback_callee
    MakeAbortable_callee["MakeAbortable"]
    MakeAbortable -->|"call"| MakeAbortable_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x761678` | Yes | No |  |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x761698` | No | Yes | SetFinishCallback |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x7616b4` | No | Yes | SetFinishCallback |
| `MakeAbortable` | `CTaskSimpleDuck` | `0x760a4c` | `0x7616fc` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8840a8` | — | — | INDIRECTION | No | Yes |
| `0x9004f8` | — | — | DATA | No | Yes |
| `0x93b2f8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleDuckWhileShotsWhizzing::MakeAbortable | CTaskSimpleDuckWhileShotsWhizzing | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleDuckWhileShotsWhizzing`

```mermaid
classDiagram
    class CTaskSimpleDuckWhileShotsWhizzing {
        CTaskSimpleDuck super_CTaskSimpleDuck
        CTaskSimpleDuckWhileShotsWhizzing()
        CTaskSimpleDuckWhileShotsWhizzing()
        virtual ~CTaskSimpleDuckWhileShotsWhizzing()
        virtual MakeAbortable()
        virtual ProcessPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b2b0`
