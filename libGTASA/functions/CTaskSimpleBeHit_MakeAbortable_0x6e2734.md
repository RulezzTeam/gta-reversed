# Function: `MakeAbortable`

> **Qualified Name:** `CTaskSimpleBeHit::MakeAbortable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e2734` |
| **Signature** | `bool MakeAbortable(CTaskSimpleBeHit * this, CPed * pPed, int iPriority, CEvent * pEvent)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleBeHit` |
| **Class** | `CTaskSimpleBeHit` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 39 |
| **Body Range** | `0x6e2734` .. `0x6e27cf` |

## Function Metadata

**Comment:**

TaskAttack.cpp:4736
DWARF DIE: eacd05
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool MakeAbortable(CTaskSimpleBeHit * this, CPed * pPed, int iPriority, CEvent * pEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6e2734
 * Qualified namespace: CTaskSimpleBeHit
 * Class / struct (namespace): CTaskSimpleBeHit
 * Signature: bool MakeAbortable(CTaskSimpleBeHit * this, CPed * pPed, int iPriority, CEvent * pEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: SetFinishCallback @ 0x31b550 | CAnimBlendAssociation
 * TYPE: CTaskSimpleBeHit * | CTaskSimpleBeHit
 * TYPE: CPed * | CPed
 * TYPE: CEvent * | CEvent
 * TYPE: int | int
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.cpp:4736
   DWARF DIE: eacd05
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool MakeAbortable(CTaskSimpleBeHit * this, CPed * pPed, int iPriority,
   CEvent * pEvent) */

bool __thiscall
CTaskSimpleBeHit::MakeAbortable(CTaskSimpleBeHit *this,CPed *pPed,int iPriority,CEvent *pEvent)

{
  int iVar1;
  CAnimBlendAssociation *pCVar2;
  
  if (iPriority - 1U < 2) {
    if ((pEvent == (CEvent *)0x0) || (iVar1 = (*pEvent->_vptr_CEvent[3])(pEvent), 0x3d < iVar1)) {
      if (this->m_pAnim != (CAnimBlendAssociation *)0x0) {
        CAnimBlendAssociation::SetFinishCallback
                  (this->m_pAnim,CDefaultAnimCallback::DefaultAnimCB,(void *)0x0);
        this->m_pAnim = (CAnimBlendAssociation *)0x0;
      }
      this->m_bIsFinished = true;
      return true;
    }
  }
  else {
    pCVar2 = this->m_pAnim;
    if ((pCVar2 != (CAnimBlendAssociation *)0x0) && ((pCVar2->m_bitsFlag & 1) == 0)) {
                    /* Begin: inline void SetFlag(CAnimBlendAssociation * this, uint32 flag) */
      pCVar2->m_bitsFlag = pCVar2->m_bitsFlag | 4;
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
      this->m_pAnim->m_fBlendDelta = -4.0;
      return false;
    }
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6e2740` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer subtraction |
| 1 | `0x6e274c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 2 | `0x6e274c` | **CBRANCH** | `` | `(ram, 0x6e2794, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 3 | `0x6e2750` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4 | `0x6e2750` | **CBRANCH** | `` | `(ram, 0x6e276c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x6e2754` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000038, 8)` | Load value from memory address |
| 6 | `0x6e2754` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6e275c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x6e275c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x6e2760` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4018, 8)` | Indirect (virtual/computed) function call |
| 10 | `0x6e2768` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x3d, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 11 | `0x6e2768` | **CBRANCH** | `` | `(ram, 0x6e27c0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 12 | `0x6e276c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x6e276c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6e2770` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x6e2770` | **CBRANCH** | `` | `(ram, 0x6e2788, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x6e2780` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000030, 8), (...` | Direct function call |
| 17 | `0x6e2780` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(const, 0x0, 8), (const, 0x566664, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6e2784` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 19 | `0x6e2784` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6e278c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 21 | `0x6e278c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6e2794` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x6e2794` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6e2798` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 25 | `0x6e2798` | **CBRANCH** | `` | `(ram, 0x6e27c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 26 | `0x6e279c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 27 | `0x6e279c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6e27a0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000026, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 29 | `0x6e27a0` | **CBRANCH** | `` | `(ram, 0x6e27c0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 30 | `0x6e27a0` | **INT_AND** | `(unique, 0x10000026, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Bitwise AND |
| 31 | `0x6e27a4` | **INT_OR** | `(unique, 0x74a00, 2)` | `(unique, 0x4a500, 2), (const, 0x4, 2)` | Bitwise OR |
| 32 | `0x6e27a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 33 | `0x6e27a8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6e27ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x6e27ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6e27b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0800000, 4)` | Store value to memory address |
| 37 | `0x6e27b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6e27cc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 39 | `0x6e27cc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 40 | `0x6e27cc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 41 | `0x6e27cc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 42 | `0x6e27cc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 43 | `0x6e27cc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_SLESS | Signed integer less-than (<) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| STORE | Store value to memory address |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 316 | 322 | 6 |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |
| pEvent | (register, 0x4018, 8) | ? | — | 32 | 315 | 283 |
| iPriority | (register, 0x4010, 4) | ? | — | 16 | 16 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 41 | 52 | 11 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 86 | 321 | 235 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleBeHit * | 1 |
| pPed | CPed * | 1 |
| pEvent | CEvent * | 1 |
| iPriority | int | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 15

## Decompiler AST

Nodes: 99 | Edges: 98

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6e2734 | — |
| block_1 | BlockNode | B1 | 0x6e2794 | — |
| block_2 | BlockNode | B2 | 0x6e279c | — |
| block_3 | BlockNode | B3 | 0x6e27a4 | — |
| block_4 | BlockNode | B4 | 0x6e2750 | — |
| block_5 | BlockNode | B5 | 0x6e2754 | — |
| block_6 | BlockNode | B6 | 0x6e276c | — |
| block_7 | BlockNode | B7 | 0x6e2774 | — |
| block_8 | BlockNode | B8 | 0x6e2788 | — |
| block_9 | BlockNode | B9 | 0x6e27c0 | — |
| stmt_0 | StmtNode | assignment | 0x6e2740 | 0 |
| expr_1 | ExprNode | (unique, 0x78c00, 4) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6e274c | 1 |
| expr_3 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x2, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x6e274c | 2 |
| expr_5 | ExprNode | None (ram, 0x6e2794, 1), (unique, 0x1d00, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x6e2750 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x6e2750 | 4 |
| expr_9 | ExprNode | None (ram, 0x6e276c, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | load | 0x6e2754 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000038, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6e2754 | 6 |
| expr_13 | ExprNode | (unique, 0x10000038, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | load | 0x6e275c | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6e275c | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | call | 0x6e2760 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4018, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6e2768 | 10 |
| expr_21 | ExprNode | (unique, 0x2400, 1) (const, 0x3d, 4), (register, 0x4000, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x6e2768 | 11 |
| expr_23 | ExprNode | None (ram, 0x6e27c0, 1), (unique, 0x2400, 1) | — | — |
| stmt_24 | StmtNode | load | 0x6e276c | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6e276c | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6e2770 | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x6e2770 | 15 |
| expr_31 | ExprNode | None (ram, 0x6e2788, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | call | 0x6e2780 | 16 |
| expr_33 | ExprNode | None (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000030, 8), (con... | — | — |
| stmt_34 | StmtNode | assignment | 0x6e2780 | 17 |
| expr_35 | ExprNode | (unique, 0x10000030, 8) (const, 0x0, 8), (const, 0x566664, 8) | — | — |
| stmt_36 | StmtNode | store | 0x6e2784 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6e2784 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_40 | StmtNode | store | 0x6e278c | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x6e278c | 21 |
| expr_43 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_44 | StmtNode | load | 0x6e2794 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6e2794 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6e2798 | 24 |
| expr_49 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x6e2798 | 25 |
| expr_51 | ExprNode | None (ram, 0x6e27c0, 1), (unique, 0x31600, 1) | — | — |
| stmt_52 | StmtNode | load | 0x6e279c | 26 |
| expr_53 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6e279c | 27 |
| expr_55 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x46, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6e27a0 | 28 |
| expr_57 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000026, 2), (const, 0x0, 2) | — | — |
| stmt_58 | StmtNode | branch | 0x6e27a0 | 29 |
| expr_59 | ExprNode | None (ram, 0x6e27c0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x6e27a0 | 30 |
| expr_61 | ExprNode | (unique, 0x10000026, 2) (unique, 0x4a500, 2), (const, 0x1, 2) | — | — |
| stmt_62 | StmtNode | assignment | 0x6e27a4 | 31 |
| expr_63 | ExprNode | (unique, 0x74a00, 2) (unique, 0x4a500, 2), (const, 0x4, 2) | — | — |
| stmt_64 | StmtNode | store | 0x6e27a8 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_66 | StmtNode | assignment | 0x6e27a8 | 33 |
| expr_67 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x46, 8) | — | — |
| stmt_68 | StmtNode | load | 0x6e27ac | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6e27ac | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_72 | StmtNode | store | 0x6e27b8 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0800000, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6e27b8 | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_76 | StmtNode | return | 0x6e27cc | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x6e27cc | 39 |
| expr_79 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x6e27cc | 40 |
| expr_81 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_82 | StmtNode | return | 0x6e27cc | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x6e27cc | 42 |
| expr_85 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_86 | StmtNode | return | 0x6e27cc | 43 |
| expr_87 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6e2740 | (unique, 0x78c00, 4) = (register, 0x4010, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4010, 4), (const, 0x1, 4) | exact |
| 1 | 0x6e274c | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x2, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x2, 4) | inferred |
| 2 | 0x6e274c | if ((unique, 0x1d00, 1)) goto (ram, 0x6e2794, 1) |  | (ram, 0x6e2794, 1), (unique, 0x1d00, 1) | inferred |
| 3 | 0x6e2750 | (unique, 0x31600, 1) = int_equal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6e2750 | if ((unique, 0x31600, 1)) goto (ram, 0x6e276c, 1) |  | (ram, 0x6e276c, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x6e2754 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000038, 8) | exact |
| 6 | 0x6e2754 | (unique, 0x10000038, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000038, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6e275c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x6e275c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 9 | 0x6e2760 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4018, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4018, 8) | inferred |
| 10 | 0x6e2768 | (unique, 0x2400, 1) = int_sless((const, 0x3d, 4), (register, 0x4000, 4)) | (unique, 0x2400, 1) | (const, 0x3d, 4), (register, 0x4000, 4) | inferred |
| 11 | 0x6e2768 | if ((unique, 0x2400, 1)) goto (ram, 0x6e27c0, 1) |  | (ram, 0x6e27c0, 1), (unique, 0x2400, 1) | inferred |
| 12 | 0x6e276c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x6e276c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 14 | 0x6e2770 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x6e2770 | if ((unique, 0x31600, 1)) goto (ram, 0x6e2788, 1) |  | (ram, 0x6e2788, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x6e2780 | (ram, 0x31b550, 8)((register, 0x4000, 8), (unique, 0x10000030, 8), (const, 0x0, 8)) |  | (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000030, 8),... | inferred |
| 17 | 0x6e2780 | (unique, 0x10000030, 8) = ptrsub((const, 0x0, 8), (const, 0x566664, 8)) | (unique, 0x10000030, 8) | (const, 0x0, 8), (const, 0x566664, 8) | inferred |
| 18 | 0x6e2784 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 19 | 0x6e2784 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 20 | 0x6e278c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 21 | 0x6e278c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 22 | 0x6e2794 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x6e2794 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 24 | 0x6e2798 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 25 | 0x6e2798 | if ((unique, 0x31600, 1)) goto (ram, 0x6e27c0, 1) |  | (ram, 0x6e27c0, 1), (unique, 0x31600, 1) | inferred |
| 26 | 0x6e279c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 27 | 0x6e279c | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x46, 8) | inferred |
| 28 | 0x6e27a0 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000026, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x10000026, 2), (const, 0x0, 2) | inferred |
| 29 | 0x6e27a0 | if ((unique, 0x30c00, 1)) goto (ram, 0x6e27c0, 1) |  | (ram, 0x6e27c0, 1), (unique, 0x30c00, 1) | inferred |
| 30 | 0x6e27a0 | (unique, 0x10000026, 2) = int_and((unique, 0x4a500, 2), (const, 0x1, 2)) | (unique, 0x10000026, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | inferred |
| 31 | 0x6e27a4 | (unique, 0x74a00, 2) = int_or((unique, 0x4a500, 2), (const, 0x4, 2)) | (unique, 0x74a00, 2) | (unique, 0x4a500, 2), (const, 0x4, 2) | inferred |
| 32 | 0x6e27a8 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 33 | 0x6e27a8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x46, 8) | inferred |
| 34 | 0x6e27ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x6e27ac | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 36 | 0x6e27b8 | *((unique, 0xc000, 8)) = (const, 0xc0800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0800000, 4) | exact |
| 37 | 0x6e27b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 38 | 0x6e27cc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 39 | 0x6e27cc | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 40 | 0x6e27cc | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 41 | 0x6e27cc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 42 | 0x6e27cc | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 43 | 0x6e27cc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x6e2734\n0x6e274c"]
    BB1["Block 1\n0x6e2794\n0x6e2798"]
    BB2["Block 2\n0x6e279c\n0x6e27a0"]
    BB3["Block 3\n0x6e27a4\n0x6e27cc"]
    BB4["Block 4\n0x6e2750\n0x6e2750"]
    BB5["Block 5\n0x6e2754\n0x6e2768"]
    BB6["Block 6\n0x6e276c\n0x6e2770"]
    BB7["Block 7\n0x6e2774\n0x6e2784"]
    BB8["Block 8\n0x6e2788\n0x6e27cc"]
    BB9["Block 9\n0x6e27c0\n0x6e27cc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e2734 | 0x6e274c | 0 | 2 |
| 1 | 0x6e2794 | 0x6e2798 | 1 | 2 |
| 2 | 0x6e279c | 0x6e27a0 | 1 | 2 |
| 3 | 0x6e27a4 | 0x6e27cc | 1 | 0 |
| 4 | 0x6e2750 | 0x6e2750 | 1 | 2 |
| 5 | 0x6e2754 | 0x6e2768 | 1 | 2 |
| 6 | 0x6e276c | 0x6e2770 | 2 | 2 |
| 7 | 0x6e2774 | 0x6e2784 | 1 | 1 |
| 8 | 0x6e2788 | 0x6e27cc | 2 | 0 |
| 9 | 0x6e27c0 | 0x6e27cc | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x6e2734\n0x6e274f"]
    BB1["Block 1\n0x6e2750\n0x6e2753"]
    BB2["Block 2\n0x6e2754\n0x6e276b"]
    BB3["Block 3\n0x6e276c\n0x6e2773"]
    BB4["Block 4\n0x6e2774\n0x6e2787"]
    BB5["Block 5\n0x6e2788\n0x6e2793"]
    BB6["Block 6\n0x6e2794\n0x6e279b"]
    BB7["Block 7\n0x6e279c\n0x6e27a3"]
    BB8["Block 8\n0x6e27a4\n0x6e27bf"]
    BB9["Block 9\n0x6e27c0\n0x6e27c3"]
    BB10["Block 10\n0x6e27c4\n0x6e27cf"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB10
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6e2734 | 0x6e274f | 7 |
| 1 | 0x6e2750 | 0x6e2753 | 1 |
| 2 | 0x6e2754 | 0x6e276b | 6 |
| 3 | 0x6e276c | 0x6e2773 | 2 |
| 4 | 0x6e2774 | 0x6e2787 | 5 |
| 5 | 0x6e2788 | 0x6e2793 | 3 |
| 6 | 0x6e2794 | 0x6e279b | 2 |
| 7 | 0x6e279c | 0x6e27a3 | 2 |
| 8 | 0x6e27a4 | 0x6e27bf | 7 |
| 9 | 0x6e27c0 | 0x6e27c3 | 1 |
| 10 | 0x6e27c4 | 0x6e27cf | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 0 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleBeHit * |
| parameter | pPed | CPed * |
| parameter | pEvent | CEvent * |
| parameter | iPriority | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31b550, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    MakeAbortable["MakeAbortable"]
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
    SetFinishCallback_callee["SetFinishCallback"]
    MakeAbortable -->|"call"| SetFinishCallback_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6e2760` | Yes | No |  |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x6e2780` | No | Yes | SetFinishCallback |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87ef00` | — | — | INDIRECTION | No | Yes |
| `0x8eb660` | — | — | DATA | No | Yes |
| `0x933be8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleBeHit::MakeAbortable | CTaskSimpleBeHit | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleBeHit`

```mermaid
classDiagram
    class CTaskSimpleBeHit {
        CTaskSimple super_CTaskSimple
        CPed * m_pAttacker
        bool m_bIsFinished
        bool m_bAnimAdded
        AnimationId m_nAnimId
        CTaskSimpleBeHit()
        CTaskSimpleBeHit()
        virtual ~CTaskSimpleBeHit()
        virtual ~CTaskSimpleBeHit()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933ba0`
