# Function: `MakeAbortable`

> **Qualified Name:** `CTaskSimpleStealthKill::MakeAbortable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ecc6c` |
| **Signature** | `bool MakeAbortable(CTaskSimpleStealthKill * this, CPed * pPed, int iPriority, CEvent * pEvent)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleStealthKill` |
| **Class** | `CTaskSimpleStealthKill` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 57 |
| **Body Range** | `0x6ecc6c` .. `0x6ecd4f` |

## Function Metadata

**Comment:**

TaskAttack.cpp:10217
DWARF DIE: ebac3a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool MakeAbortable(CTaskSimpleStealthKill * this, CPed * pPed, int iPriority, CEvent * pEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ecc6c
 * Qualified namespace: CTaskSimpleStealthKill
 * Class / struct (namespace): CTaskSimpleStealthKill
 * Signature: bool MakeAbortable(CTaskSimpleStealthKill * this, CPed * pPed, int iPriority, CEvent * pEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetDeleteCallback @ 0x3220d0 | CAnimBlendAssociation
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: CPed * | CPed
 * TYPE: CEvent * | CEvent
 * TYPE: int | int
 * TYPE: CTaskSimpleStealthKill * | CTaskSimpleStealthKill
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.cpp:10217
   DWARF DIE: ebac3a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool MakeAbortable(CTaskSimpleStealthKill * this, CPed * pPed, int
   iPriority, CEvent * pEvent) */

bool __thiscall
CTaskSimpleStealthKill::MakeAbortable
          (CTaskSimpleStealthKill *this,CPed *pPed,int iPriority,CEvent *pEvent)

{
  int iVar1;
  
  if (iPriority == 1) {
    if ((this->m_bAttacker == false) && (this->m_pAnim != (CAnimBlendAssociation *)0x0)) {
      if (pEvent == (CEvent *)0x0) {
        return false;
      }
      if (this->m_pAnim->m_animId != 0x15e) {
        return false;
      }
      iVar1 = (*pEvent->_vptr_CEvent[2])(pEvent);
      if ((iVar1 == 9) && (*(CPed **)&pEvent[1].m_iAccumulatedTime == this->m_pOtherPed)) {
        this->m_bIsFinished = true;
        CAnimBlendAssociation::SetDeleteCallback
                  (this->m_pAnim,CDefaultAnimCallback::DefaultAnimCB,(void *)0x0);
        this->m_pAnim = (CAnimBlendAssociation *)0x0;
        return true;
      }
    }
  }
  else if (iPriority == 2) {
    if (this->m_pAnim != (CAnimBlendAssociation *)0x0) {
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
      this->m_pAnim->m_fBlendDelta = -1000.0;
      CAnimBlendAssociation::SetDeleteCallback
                (this->m_pAnim,CDefaultAnimCallback::DefaultAnimCB,(void *)0x0);
      this->m_pAnim = (CAnimBlendAssociation *)0x0;
    }
    this->m_bIsFinished = true;
    return true;
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ecc80` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 1 | `0x6ecc88` | **CBRANCH** | `` | `(ram, 0x6eccc8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x6ecc8c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 3 | `0x6ecc90` | **CBRANCH** | `` | `(ram, 0x6eccd0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6ecc94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x6ecc94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6ecc98` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x6ecc98` | **CBRANCH** | `` | `(ram, 0x6eccbc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x6ecca0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4)` | Store value to memory address |
| 9 | `0x6ecca0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6ecca8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x6ecca8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6eccb4` | **CALL** | `` | `(ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x10000038, 8), (...` | Direct function call |
| 13 | `0x6eccb4` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(const, 0x0, 8), (const, 0x566664, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6eccb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 15 | `0x6eccb8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6eccc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 17 | `0x6eccc0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6eccc8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 19 | `0x6eccc8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6ecccc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 21 | `0x6ecccc` | **CBRANCH** | `` | `(ram, 0x6ecce8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 22 | `0x6ecce4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 23 | `0x6ecce4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 24 | `0x6ecce4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 25 | `0x6ecce4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 26 | `0x6ecce4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 27 | `0x6ecce4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 28 | `0x6ecce4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 29 | `0x6ecce4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 30 | `0x6ecce4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 31 | `0x6ecce4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 32 | `0x6ecce8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x6ecce8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6eccec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 35 | `0x6eccec` | **CBRANCH** | `` | `(ram, 0x6eccd0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 36 | `0x6eccf4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 37 | `0x6eccf4` | **CBRANCH** | `` | `(ram, 0x6eccd4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 38 | `0x6eccf8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 39 | `0x6eccf8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6eccfc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x15e, 2)` | Integer inequality comparison (!=) |
| 41 | `0x6ecd00` | **CBRANCH** | `` | `(ram, 0x6eccd4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 42 | `0x6ecd04` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000088, 8)` | Load value from memory address |
| 43 | `0x6ecd04` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6ecd0c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 45 | `0x6ecd0c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x6ecd10` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4018, 8)` | Indirect (virtual/computed) function call |
| 47 | `0x6ecd14` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 48 | `0x6ecd18` | **CBRANCH** | `` | `(ram, 0x6eccd0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 49 | `0x6ecd1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c8, 8)` | Load value from memory address |
| 50 | `0x6ecd1c` | **PTRADD** | `(unique, 0x10000090, 8)` | `(register, 0x4018, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x6ecd1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000090, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6ecd1c` | **CAST** | `(unique, 0x100000c8, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 53 | `0x6ecd20` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x6ecd20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6ecd24` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer equality comparison (==) |
| 56 | `0x6ecd28` | **CBRANCH** | `` | `(ram, 0x6eccd0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 57 | `0x6ecd30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 58 | `0x6ecd30` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6ecd38` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 60 | `0x6ecd38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6ecd44` | **CALL** | `` | `(ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x10000040, 8), (...` | Direct function call |
| 62 | `0x6ecd44` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(const, 0x0, 8), (const, 0x566664, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6ecd48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 64 | `0x6ecd48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |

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
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |
| pEvent | (register, 0x4018, 8) | ? | — | 101 | 411 | 310 |
| iPriority | (register, 0x4010, 4) | ? | — | 28 | 40 | 12 |
| this | (register, 0x4000, 8) | ? | — | 402 | 416 | 14 |
| iVar1 | (register, 0x4000, 4) | ? | — | 125 | 131 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| pEvent | CEvent * | 1 |
| iPriority | int | 1 |
| this | CTaskSimpleStealthKill * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 18

## Decompiler AST

Nodes: 146 | Edges: 145

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ecc6c | — |
| block_1 | BlockNode | B1 | 0x6eccc8 | — |
| block_2 | BlockNode | B2 | 0x6ecce8 | — |
| block_3 | BlockNode | B3 | 0x6eccf0 | — |
| block_4 | BlockNode | B4 | 0x6eccd4 | — |
| block_5 | BlockNode | B5 | 0x6eccf8 | — |
| block_6 | BlockNode | B6 | 0x6eccd4 | — |
| block_7 | BlockNode | B7 | 0x6ecd04 | — |
| block_8 | BlockNode | B8 | 0x6ecd1c | — |
| block_9 | BlockNode | B9 | 0x6eccd4 | — |
| block_10 | BlockNode | B10 | 0x6ecc8c | — |
| block_11 | BlockNode | B11 | 0x6ecc94 | — |
| block_12 | BlockNode | B12 | 0x6ecc9c | — |
| block_13 | BlockNode | B13 | 0x6eccbc | — |
| block_14 | BlockNode | B14 | 0x6eccd0 | — |
| stmt_0 | StmtNode | assignment | 0x6ecc80 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x6ecc88 | 1 |
| expr_3 | ExprNode | None (ram, 0x6eccc8, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x6ecc8c | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x2, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x6ecc90 | 3 |
| expr_7 | ExprNode | None (ram, 0x6eccd0, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | load | 0x6ecc94 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6ecc94 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6ecc98 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x6ecc98 | 7 |
| expr_15 | ExprNode | None (ram, 0x6eccbc, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | store | 0x6ecca0 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6ecca0 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_20 | StmtNode | load | 0x6ecca8 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6ecca8 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_24 | StmtNode | call | 0x6eccb4 | 12 |
| expr_25 | ExprNode | None (ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x10000038, 8), (con... | — | — |
| stmt_26 | StmtNode | assignment | 0x6eccb4 | 13 |
| expr_27 | ExprNode | (unique, 0x10000038, 8) (const, 0x0, 8), (const, 0x566664, 8) | — | — |
| stmt_28 | StmtNode | store | 0x6eccb8 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6eccb8 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_32 | StmtNode | store | 0x6eccc0 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x6eccc0 | 17 |
| expr_35 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_36 | StmtNode | load | 0x6eccc8 | 18 |
| expr_37 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6eccc8 | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6ecccc | 20 |
| expr_41 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | branch | 0x6ecccc | 21 |
| expr_43 | ExprNode | None (ram, 0x6ecce8, 1), (unique, 0x31500, 1) | — | — |
| stmt_44 | StmtNode | return | 0x6ecce4 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x6ecce4 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x6ecce4 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_50 | StmtNode | return | 0x6ecce4 | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x6ecce4 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | return | 0x6ecce4 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x6ecce4 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | return | 0x6ecce4 | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x6ecce4 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_62 | StmtNode | return | 0x6ecce4 | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_64 | StmtNode | load | 0x6ecce8 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6ecce8 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6eccec | 34 |
| expr_69 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x6eccec | 35 |
| expr_71 | ExprNode | None (ram, 0x6eccd0, 1), (unique, 0x31600, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x6eccf4 | 36 |
| expr_73 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x6eccf4 | 37 |
| expr_75 | ExprNode | None (ram, 0x6eccd4, 1), (unique, 0x31600, 1) | — | — |
| stmt_76 | StmtNode | load | 0x6eccf8 | 38 |
| expr_77 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6eccf8 | 39 |
| expr_79 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x44, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6eccfc | 40 |
| expr_81 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x15e, 2) | — | — |
| stmt_82 | StmtNode | branch | 0x6ecd00 | 41 |
| expr_83 | ExprNode | None (ram, 0x6eccd4, 1), (register, 0x108, 1) | — | — |
| stmt_84 | StmtNode | load | 0x6ecd04 | 42 |
| expr_85 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000088, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6ecd04 | 43 |
| expr_87 | ExprNode | (unique, 0x10000088, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | load | 0x6ecd0c | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6ecd0c | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | call | 0x6ecd10 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4018, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6ecd14 | 47 |
| expr_95 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x9, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x6ecd18 | 48 |
| expr_97 | ExprNode | None (ram, 0x6eccd0, 1), (register, 0x108, 1) | — | — |
| stmt_98 | StmtNode | load | 0x6ecd1c | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000c8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6ecd1c | 50 |
| expr_101 | ExprNode | (unique, 0x10000090, 8) (register, 0x4018, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6ecd1c | 51 |
| expr_103 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000090, 8), (const, 0x8, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6ecd1c | 52 |
| expr_105 | ExprNode | (unique, 0x100000c8, 8) (unique, 0xc200, 8) | — | — |
| stmt_106 | StmtNode | load | 0x6ecd20 | 53 |
| expr_107 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6ecd20 | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6ecd24 | 55 |
| expr_111 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_112 | StmtNode | branch | 0x6ecd28 | 56 |
| expr_113 | ExprNode | None (ram, 0x6eccd0, 1), (register, 0x108, 1) | — | — |
| stmt_114 | StmtNode | store | 0x6ecd30 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x6ecd30 | 58 |
| expr_117 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_118 | StmtNode | load | 0x6ecd38 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6ecd38 | 60 |
| expr_121 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_122 | StmtNode | call | 0x6ecd44 | 61 |
| expr_123 | ExprNode | None (ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x10000040, 8), (con... | — | — |
| stmt_124 | StmtNode | assignment | 0x6ecd44 | 62 |
| expr_125 | ExprNode | (unique, 0x10000040, 8) (const, 0x0, 8), (const, 0x566664, 8) | — | — |
| stmt_126 | StmtNode | store | 0x6ecd48 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6ecd48 | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ecc80 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x1, 4) | inferred |
| 1 | 0x6ecc88 | if ((register, 0x108, 1)) goto (ram, 0x6eccc8, 1) |  | (ram, 0x6eccc8, 1), (register, 0x108, 1) | inferred |
| 2 | 0x6ecc8c | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x2, 4) | inferred |
| 3 | 0x6ecc90 | if ((register, 0x108, 1)) goto (ram, 0x6eccd0, 1) |  | (ram, 0x6eccd0, 1), (register, 0x108, 1) | inferred |
| 4 | 0x6ecc94 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x6ecc94 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 6 | 0x6ecc98 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6ecc98 | if ((unique, 0x31600, 1)) goto (ram, 0x6eccbc, 1) |  | (ram, 0x6eccbc, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x6ecca0 | *((unique, 0xc000, 8)) = (const, 0xc47a0000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4) | exact |
| 9 | 0x6ecca0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 10 | 0x6ecca8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x6ecca8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 12 | 0x6eccb4 | (ram, 0x3220d0, 8)((register, 0x4000, 8), (unique, 0x10000038, 8), (const, 0x0, 8)) |  | (ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x10000038, 8),... | inferred |
| 13 | 0x6eccb4 | (unique, 0x10000038, 8) = ptrsub((const, 0x0, 8), (const, 0x566664, 8)) | (unique, 0x10000038, 8) | (const, 0x0, 8), (const, 0x566664, 8) | inferred |
| 14 | 0x6eccb8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 15 | 0x6eccb8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 16 | 0x6eccc0 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 17 | 0x6eccc0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 18 | 0x6eccc8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 19 | 0x6eccc8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 20 | 0x6ecccc | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 21 | 0x6ecccc | if ((unique, 0x31500, 1)) goto (ram, 0x6ecce8, 1) |  | (ram, 0x6ecce8, 1), (unique, 0x31500, 1) | inferred |
| 22 | 0x6ecce4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 23 | 0x6ecce4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 24 | 0x6ecce4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 25 | 0x6ecce4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 26 | 0x6ecce4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 27 | 0x6ecce4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 28 | 0x6ecce4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 29 | 0x6ecce4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 30 | 0x6ecce4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 31 | 0x6ecce4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 32 | 0x6ecce8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x6ecce8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 34 | 0x6eccec | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 35 | 0x6eccec | if ((unique, 0x31600, 1)) goto (ram, 0x6eccd0, 1) |  | (ram, 0x6eccd0, 1), (unique, 0x31600, 1) | inferred |
| 36 | 0x6eccf4 | (unique, 0x31600, 1) = int_equal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 37 | 0x6eccf4 | if ((unique, 0x31600, 1)) goto (ram, 0x6eccd4, 1) |  | (ram, 0x6eccd4, 1), (unique, 0x31600, 1) | inferred |
| 38 | 0x6eccf8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 39 | 0x6eccf8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x44, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x44, 8) | inferred |
| 40 | 0x6eccfc | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x15e, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x15e, 2) | inferred |
| 41 | 0x6ecd00 | if ((register, 0x108, 1)) goto (ram, 0x6eccd4, 1) |  | (ram, 0x6eccd4, 1), (register, 0x108, 1) | inferred |
| 42 | 0x6ecd04 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000088, 8) | exact |
| 43 | 0x6ecd04 | (unique, 0x10000088, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000088, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 44 | 0x6ecd0c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 45 | 0x6ecd0c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 46 | 0x6ecd10 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4018, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4018, 8) | inferred |
| 47 | 0x6ecd14 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x9, 4) | inferred |
| 48 | 0x6ecd18 | if ((register, 0x108, 1)) goto (ram, 0x6eccd0, 1) |  | (ram, 0x6eccd0, 1), (register, 0x108, 1) | inferred |
| 49 | 0x6ecd1c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000c8, 8) | exact |
| 50 | 0x6ecd1c | (unique, 0x10000090, 8) = ptradd((register, 0x4018, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000090, 8) | (register, 0x4018, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 51 | 0x6ecd1c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000090, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000090, 8), (const, 0x8, 8) | inferred |
| 52 | 0x6ecd1c | (unique, 0x100000c8, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100000c8, 8) | (unique, 0xc200, 8) | inferred |
| 53 | 0x6ecd20 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x6ecd20 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 55 | 0x6ecd24 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 56 | 0x6ecd28 | if ((register, 0x108, 1)) goto (ram, 0x6eccd0, 1) |  | (ram, 0x6eccd0, 1), (register, 0x108, 1) | inferred |
| 57 | 0x6ecd30 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 58 | 0x6ecd30 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 59 | 0x6ecd38 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 60 | 0x6ecd38 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 61 | 0x6ecd44 | (ram, 0x3220d0, 8)((register, 0x4000, 8), (unique, 0x10000040, 8), (const, 0x0, 8)) |  | (ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x10000040, 8),... | inferred |
| 62 | 0x6ecd44 | (unique, 0x10000040, 8) = ptrsub((const, 0x0, 8), (const, 0x566664, 8)) | (unique, 0x10000040, 8) | (const, 0x0, 8), (const, 0x566664, 8) | inferred |
| 63 | 0x6ecd48 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 64 | 0x6ecd48 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x6ecc6c\n0x6ecc88"]
    BB1["Block 1\n0x6eccc8\n0x6ecccc"]
    BB2["Block 2\n0x6ecce8\n0x6eccec"]
    BB3["Block 3\n0x6eccf0\n0x6eccf4"]
    BB4["Block 4\n0x6eccd4\n0x6ecce4"]
    BB5["Block 5\n0x6eccf8\n0x6ecd00"]
    BB6["Block 6\n0x6eccd4\n0x6ecce4"]
    BB7["Block 7\n0x6ecd04\n0x6ecd18"]
    BB8["Block 8\n0x6ecd1c\n0x6ecd28"]
    BB9["Block 9\n0x6eccd4\n0x6ecd4c"]
    BB10["Block 10\n0x6ecc8c\n0x6ecc90"]
    BB11["Block 11\n0x6ecc94\n0x6ecc98"]
    BB12["Block 12\n0x6ecc9c\n0x6eccb8"]
    BB13["Block 13\n0x6eccbc\n0x6ecce4"]
    BB14["Block 14\n0x6eccd0\n0x6ecce4"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB14
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB14
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB9
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB9
    BB7 -->|"branch false"| BB14
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB14
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ecc6c | 0x6ecc88 | 0 | 2 |
| 1 | 0x6eccc8 | 0x6ecccc | 1 | 2 |
| 2 | 0x6ecce8 | 0x6eccec | 1 | 2 |
| 3 | 0x6eccf0 | 0x6eccf4 | 1 | 2 |
| 4 | 0x6eccd4 | 0x6ecce4 | 1 | 0 |
| 5 | 0x6eccf8 | 0x6ecd00 | 1 | 2 |
| 6 | 0x6eccd4 | 0x6ecce4 | 1 | 0 |
| 7 | 0x6ecd04 | 0x6ecd18 | 1 | 2 |
| 8 | 0x6ecd1c | 0x6ecd28 | 1 | 2 |
| 9 | 0x6eccd4 | 0x6ecd4c | 1 | 0 |
| 10 | 0x6ecc8c | 0x6ecc90 | 1 | 2 |
| 11 | 0x6ecc94 | 0x6ecc98 | 1 | 2 |
| 12 | 0x6ecc9c | 0x6eccb8 | 1 | 1 |
| 13 | 0x6eccbc | 0x6ecce4 | 2 | 0 |
| 14 | 0x6eccd0 | 0x6ecce4 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x6ecc6c\n0x6ecc8b"]
    BB1["Block 1\n0x6ecc8c\n0x6ecc93"]
    BB2["Block 2\n0x6ecc94\n0x6ecc9b"]
    BB3["Block 3\n0x6ecc9c\n0x6eccbb"]
    BB4["Block 4\n0x6eccbc\n0x6eccc7"]
    BB5["Block 5\n0x6eccc8\n0x6ecccf"]
    BB6["Block 6\n0x6eccd0\n0x6eccd3"]
    BB7["Block 7\n0x6eccd4\n0x6ecce7"]
    BB8["Block 8\n0x6ecce8\n0x6eccef"]
    BB9["Block 9\n0x6eccf0\n0x6eccf7"]
    BB10["Block 10\n0x6eccf8\n0x6ecd03"]
    BB11["Block 11\n0x6ecd04\n0x6ecd1b"]
    BB12["Block 12\n0x6ecd1c\n0x6ecd2b"]
    BB13["Block 13\n0x6ecd2c\n0x6ecd4f"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB7
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB8 -->|"CONDITIONAL JUMP"| BB6
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB7
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB7
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB6
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB6
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ecc6c | 0x6ecc8b | 8 |
| 1 | 0x6ecc8c | 0x6ecc93 | 2 |
| 2 | 0x6ecc94 | 0x6ecc9b | 2 |
| 3 | 0x6ecc9c | 0x6eccbb | 8 |
| 4 | 0x6eccbc | 0x6eccc7 | 3 |
| 5 | 0x6eccc8 | 0x6ecccf | 2 |
| 6 | 0x6eccd0 | 0x6eccd3 | 1 |
| 7 | 0x6eccd4 | 0x6ecce7 | 5 |
| 8 | 0x6ecce8 | 0x6eccef | 2 |
| 9 | 0x6eccf0 | 0x6eccf7 | 2 |
| 10 | 0x6eccf8 | 0x6ecd03 | 3 |
| 11 | 0x6ecd04 | 0x6ecd1b | 6 |
| 12 | 0x6ecd1c | 0x6ecd2b | 4 |
| 13 | 0x6ecd2c | 0x6ecd4f | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 5 |
| 5 | 7 |
| 7 | 8 |
| 3 | 9 |
| 0 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 0 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | pEvent | CEvent * |
| parameter | iPriority | int |
| parameter | this | CTaskSimpleStealthKill * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3220d0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x3220d0, 8) |
| global_write | addr: (unique, 0xc200, 8) |

## Call Graph

```mermaid
flowchart LR
    MakeAbortable["MakeAbortable"]
    SetDeleteCallback_callee["SetDeleteCallback"]
    MakeAbortable -->|"call"| SetDeleteCallback_callee
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
    SetDeleteCallback_callee["SetDeleteCallback"]
    MakeAbortable -->|"call"| SetDeleteCallback_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetDeleteCallback` | `CAnimBlendAssociation` | `0x3220d0` | `0x6eccb4` | No | Yes | SetDeleteCallback |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6ecd10` | Yes | No |  |
| `SetDeleteCallback` | `CAnimBlendAssociation` | `0x3220d0` | `0x6ecd44` | No | Yes | SetDeleteCallback |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f268` | — | — | INDIRECTION | No | Yes |
| `0x8ec568` | — | — | DATA | No | Yes |
| `0x9341e0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleStealthKill::MakeAbortable | CTaskSimpleStealthKill | WRITE | Yes | Yes |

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
