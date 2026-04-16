# Function: `MakeAbortable`

> **Qualified Name:** `CTaskSimpleChoking::MakeAbortable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e217c` |
| **Signature** | `bool MakeAbortable(CTaskSimpleChoking * this, CPed * pPed, int iPriority, CEvent * pEvent)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleChoking` |
| **Class** | `CTaskSimpleChoking` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 47 |
| **Body Range** | `0x6e217c` .. `0x6e2237` |

## Function Metadata

**Comment:**

TaskAttack.cpp:4584
DWARF DIE: eac71e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool MakeAbortable(CTaskSimpleChoking * this, CPed * pPed, int iPriority, CEvent * pEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6e217c
 * Qualified namespace: CTaskSimpleChoking
 * Class / struct (namespace): CTaskSimpleChoking
 * Signature: bool MakeAbortable(CTaskSimpleChoking * this, CPed * pPed, int iPriority, CEvent * pEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: SetFinishCallback @ 0x31b550 | CAnimBlendAssociation
 * TYPE: CTaskSimpleChoking * | CTaskSimpleChoking
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: CPed * | CPed
 * TYPE: CEvent * | CEvent
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.cpp:4584
   DWARF DIE: eac71e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool MakeAbortable(CTaskSimpleChoking * this, CPed * pPed, int
   iPriority, CEvent * pEvent) */

bool __thiscall
CTaskSimpleChoking::MakeAbortable(CTaskSimpleChoking *this,CPed *pPed,int iPriority,CEvent *pEvent)

{
  bool bVar1;
  int iVar2;
  CAnimBlendAssociation *pCVar3;
  
  if (iPriority - 1U < 2) {
    if ((pEvent == (CEvent *)0x0) || (iVar2 = (*pEvent->_vptr_CEvent[3])(pEvent), 0x38 < iVar2)) {
      if (this->m_pAnim != (CAnimBlendAssociation *)0x0) {
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
        this->m_pAnim->m_fBlendDelta = -4.0;
        CAnimBlendAssociation::SetFinishCallback
                  (this->m_pAnim,CDefaultAnimCallback::DefaultAnimCB,(void *)0x0);
        this->m_pAnim = (CAnimBlendAssociation *)0x0;
      }
      bVar1 = true;
      this->m_bIsFinished = true;
    }
    else {
      bVar1 = false;
    }
  }
  else {
    pCVar3 = this->m_pAnim;
    if (pCVar3 != (CAnimBlendAssociation *)0x0) {
                    /* Begin: inline void SetFlag(CAnimBlendAssociation * this, uint32 flag) */
      pCVar3->m_bitsFlag = pCVar3->m_bitsFlag | 4;
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
      this->m_pAnim->m_fBlendDelta = -4.0;
      CAnimBlendAssociation::SetFinishCallback
                (this->m_pAnim,CDefaultAnimCallback::DefaultAnimCB,(void *)0x0);
      this->m_pAnim = (CAnimBlendAssociation *)0x0;
    }
    bVar1 = true;
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6e2188` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer subtraction |
| 1 | `0x6e2194` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 2 | `0x6e2194` | **CBRANCH** | `` | `(ram, 0x6e21bc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 3 | `0x6e2198` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4 | `0x6e2198` | **CBRANCH** | `` | `(ram, 0x6e21fc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x6e219c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000039, 8)` | Load value from memory address |
| 6 | `0x6e219c` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6e21a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x6e21a4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x6e21a8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4018, 8)` | Indirect (virtual/computed) function call |
| 10 | `0x6e21b0` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(const, 0x38, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 11 | `0x6e21b0` | **CBRANCH** | `` | `(ram, 0x6e21fc, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 12 | `0x6e21b4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 13 | `0x6e21b8` | **BRANCH** | `` | `(ram, 0x6e222c, 1)` | Unconditional jump to target address |
| 14 | `0x6e21bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x6e21bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6e21c0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 17 | `0x6e21c0` | **CBRANCH** | `` | `(ram, 0x6e21f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 18 | `0x6e21c4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 19 | `0x6e21c4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6e21d0` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x4, 2)` | Bitwise OR |
| 21 | `0x6e21d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 22 | `0x6e21d4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6e21d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x6e21d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6e21e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0800000, 4)` | Store value to memory address |
| 26 | `0x6e21e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6e21e4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x6e21e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6e21ec` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000029, 8), (...` | Direct function call |
| 30 | `0x6e21ec` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(const, 0x0, 8), (const, 0x566664, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6e21f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 32 | `0x6e21f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6e21f4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 34 | `0x6e21f8` | **BRANCH** | `` | `(ram, 0x6e222c, 1)` | Unconditional jump to target address |
| 35 | `0x6e21fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x6e21fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6e2200` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 38 | `0x6e2200` | **CBRANCH** | `` | `(ram, 0x6e2224, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 39 | `0x6e2208` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0800000, 4)` | Store value to memory address |
| 40 | `0x6e2208` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6e2210` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x6e2210` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6e221c` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000031, 8), (...` | Direct function call |
| 44 | `0x6e221c` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(const, 0x0, 8), (const, 0x566664, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6e2220` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 46 | `0x6e2220` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6e2224` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 48 | `0x6e2228` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 49 | `0x6e2228` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6e222c` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x6e2234` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 52 | `0x6e2234` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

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
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 333 | 344 | 11 |
| bVar1 | (register, 0x4000, 1) | ? | — | 223 | 329 | 106 |
| bVar1 | (register, 0x4000, 1) | ? | — | 326 | 329 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 327 | 329 | 2 |
| bVar1 | (register, 0x4000, 1) | ? | — | 328 | 329 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 41 | 52 | 11 |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |
| pEvent | (register, 0x4018, 8) | ? | — | 32 | 332 | 300 |
| iPriority | (register, 0x4010, 4) | ? | — | 16 | 16 | 0 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 91 | 335 | 244 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleChoking * | 1 |
| pPed | CPed * | 1 |
| pEvent | CEvent * | 1 |
| iPriority | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x6e222c | COPY@0x6e2234 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 26

## Decompiler AST

Nodes: 118 | Edges: 117

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6e217c | — |
| block_1 | BlockNode | B1 | 0x6e21bc | — |
| block_2 | BlockNode | B2 | 0x6e21c4 | — |
| block_3 | BlockNode | B3 | 0x6e21f4 | — |
| block_4 | BlockNode | B4 | 0x6e2198 | — |
| block_5 | BlockNode | B5 | 0x6e219c | — |
| block_6 | BlockNode | B6 | 0x6e21fc | — |
| block_7 | BlockNode | B7 | 0x6e2204 | — |
| block_8 | BlockNode | B8 | 0x6e2224 | — |
| block_9 | BlockNode | B9 | 0x6e21b4 | — |
| block_10 | BlockNode | B10 | 0x6e222c | — |
| stmt_0 | StmtNode | assignment | 0x6e2188 | 0 |
| expr_1 | ExprNode | (unique, 0x78c00, 4) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6e2194 | 1 |
| expr_3 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x2, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x6e2194 | 2 |
| expr_5 | ExprNode | None (ram, 0x6e21bc, 1), (unique, 0x1d00, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x6e2198 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x6e2198 | 4 |
| expr_9 | ExprNode | None (ram, 0x6e21fc, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | load | 0x6e219c | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000039, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6e219c | 6 |
| expr_13 | ExprNode | (unique, 0x10000039, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | load | 0x6e21a4 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6e21a4 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | call | 0x6e21a8 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4018, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6e21b0 | 10 |
| expr_21 | ExprNode | (unique, 0x2200, 1) (const, 0x38, 4), (register, 0x4000, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x6e21b0 | 11 |
| expr_23 | ExprNode | None (ram, 0x6e21fc, 1), (unique, 0x2200, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x6e21b4 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | branch | 0x6e21b8 | 13 |
| expr_27 | ExprNode | None (ram, 0x6e222c, 1) | — | — |
| stmt_28 | StmtNode | load | 0x6e21bc | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6e21bc | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6e21c0 | 16 |
| expr_33 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x6e21c0 | 17 |
| expr_35 | ExprNode | None (ram, 0x6e21f4, 1), (unique, 0x31600, 1) | — | — |
| stmt_36 | StmtNode | load | 0x6e21c4 | 18 |
| expr_37 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6e21c4 | 19 |
| expr_39 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x46, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6e21d0 | 20 |
| expr_41 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x4, 2) | — | — |
| stmt_42 | StmtNode | store | 0x6e21d4 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | — | — |
| stmt_44 | StmtNode | assignment | 0x6e21d4 | 22 |
| expr_45 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x46, 8) | — | — |
| stmt_46 | StmtNode | load | 0x6e21d8 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6e21d8 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_50 | StmtNode | store | 0x6e21e0 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0800000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6e21e0 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_54 | StmtNode | load | 0x6e21e4 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6e21e4 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_58 | StmtNode | call | 0x6e21ec | 29 |
| expr_59 | ExprNode | None (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000029, 8), (con... | — | — |
| stmt_60 | StmtNode | assignment | 0x6e21ec | 30 |
| expr_61 | ExprNode | (unique, 0x10000029, 8) (const, 0x0, 8), (const, 0x566664, 8) | — | — |
| stmt_62 | StmtNode | store | 0x6e21f0 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6e21f0 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6e21f4 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_68 | StmtNode | branch | 0x6e21f8 | 34 |
| expr_69 | ExprNode | None (ram, 0x6e222c, 1) | — | — |
| stmt_70 | StmtNode | load | 0x6e21fc | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6e21fc | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6e2200 | 37 |
| expr_75 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x6e2200 | 38 |
| expr_77 | ExprNode | None (ram, 0x6e2224, 1), (unique, 0x31600, 1) | — | — |
| stmt_78 | StmtNode | store | 0x6e2208 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0800000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6e2208 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_82 | StmtNode | load | 0x6e2210 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6e2210 | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_86 | StmtNode | call | 0x6e221c | 43 |
| expr_87 | ExprNode | None (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000031, 8), (con... | — | — |
| stmt_88 | StmtNode | assignment | 0x6e221c | 44 |
| expr_89 | ExprNode | (unique, 0x10000031, 8) (const, 0x0, 8), (const, 0x566664, 8) | — | — |
| stmt_90 | StmtNode | store | 0x6e2220 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6e2220 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6e2224 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_96 | StmtNode | store | 0x6e2228 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x6e2228 | 49 |
| expr_99 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x29, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6e222c | 50 |
| expr_101 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1), (register... | — | — |
| stmt_102 | StmtNode | return | 0x6e2234 | 51 |
| expr_103 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x6e2234 | 52 |
| expr_105 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6e2188 | (unique, 0x78c00, 4) = (register, 0x4010, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4010, 4), (const, 0x1, 4) | exact |
| 1 | 0x6e2194 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x2, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x2, 4) | inferred |
| 2 | 0x6e2194 | if ((unique, 0x1d00, 1)) goto (ram, 0x6e21bc, 1) |  | (ram, 0x6e21bc, 1), (unique, 0x1d00, 1) | inferred |
| 3 | 0x6e2198 | (unique, 0x31600, 1) = int_equal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6e2198 | if ((unique, 0x31600, 1)) goto (ram, 0x6e21fc, 1) |  | (ram, 0x6e21fc, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x6e219c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000039, 8) | exact |
| 6 | 0x6e219c | (unique, 0x10000039, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000039, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6e21a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x6e21a4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 9 | 0x6e21a8 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4018, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4018, 8) | inferred |
| 10 | 0x6e21b0 | (unique, 0x2200, 1) = int_sless((const, 0x38, 4), (register, 0x4000, 4)) | (unique, 0x2200, 1) | (const, 0x38, 4), (register, 0x4000, 4) | inferred |
| 11 | 0x6e21b0 | if ((unique, 0x2200, 1)) goto (ram, 0x6e21fc, 1) |  | (ram, 0x6e21fc, 1), (unique, 0x2200, 1) | inferred |
| 12 | 0x6e21b4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 13 | 0x6e21b8 | branch((ram, 0x6e222c, 1)) |  | (ram, 0x6e222c, 1) | inferred |
| 14 | 0x6e21bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x6e21bc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 16 | 0x6e21c0 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 17 | 0x6e21c0 | if ((unique, 0x31600, 1)) goto (ram, 0x6e21f4, 1) |  | (ram, 0x6e21f4, 1), (unique, 0x31600, 1) | inferred |
| 18 | 0x6e21c4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 19 | 0x6e21c4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x46, 8) | inferred |
| 20 | 0x6e21d0 | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x4, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x4, 2) | inferred |
| 21 | 0x6e21d4 | *((unique, 0xbe00, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | exact |
| 22 | 0x6e21d4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x46, 8) | inferred |
| 23 | 0x6e21d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x6e21d8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 25 | 0x6e21e0 | *((unique, 0xc000, 8)) = (const, 0xc0800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0800000, 4) | exact |
| 26 | 0x6e21e0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 27 | 0x6e21e4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x6e21e4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 29 | 0x6e21ec | (ram, 0x31b550, 8)((register, 0x4000, 8), (unique, 0x10000029, 8), (const, 0x0, 8)) |  | (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000029, 8),... | inferred |
| 30 | 0x6e21ec | (unique, 0x10000029, 8) = ptrsub((const, 0x0, 8), (const, 0x566664, 8)) | (unique, 0x10000029, 8) | (const, 0x0, 8), (const, 0x566664, 8) | inferred |
| 31 | 0x6e21f0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 32 | 0x6e21f0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 33 | 0x6e21f4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 34 | 0x6e21f8 | branch((ram, 0x6e222c, 1)) |  | (ram, 0x6e222c, 1) | inferred |
| 35 | 0x6e21fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x6e21fc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 37 | 0x6e2200 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 38 | 0x6e2200 | if ((unique, 0x31600, 1)) goto (ram, 0x6e2224, 1) |  | (ram, 0x6e2224, 1), (unique, 0x31600, 1) | inferred |
| 39 | 0x6e2208 | *((unique, 0xc000, 8)) = (const, 0xc0800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0800000, 4) | exact |
| 40 | 0x6e2208 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 41 | 0x6e2210 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x6e2210 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 43 | 0x6e221c | (ram, 0x31b550, 8)((register, 0x4000, 8), (unique, 0x10000031, 8), (const, 0x0, 8)) |  | (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000031, 8),... | inferred |
| 44 | 0x6e221c | (unique, 0x10000031, 8) = ptrsub((const, 0x0, 8), (const, 0x566664, 8)) | (unique, 0x10000031, 8) | (const, 0x0, 8), (const, 0x566664, 8) | inferred |
| 45 | 0x6e2220 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 46 | 0x6e2220 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 47 | 0x6e2224 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 48 | 0x6e2228 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 49 | 0x6e2228 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x29, 8) | inferred |
| 50 | 0x6e222c | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 51 | 0x6e2234 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 52 | 0x6e2234 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x6e217c\n0x6e2194"]
    BB1["Block 1\n0x6e21bc\n0x6e21c0"]
    BB2["Block 2\n0x6e21c4\n0x6e21f0"]
    BB3["Block 3\n0x6e21f4\n0x6e21f8"]
    BB4["Block 4\n0x6e2198\n0x6e2198"]
    BB5["Block 5\n0x6e219c\n0x6e21b0"]
    BB6["Block 6\n0x6e21fc\n0x6e2200"]
    BB7["Block 7\n0x6e2204\n0x6e2220"]
    BB8["Block 8\n0x6e2224\n0x6e2228"]
    BB9["Block 9\n0x6e21b4\n0x6e21b8"]
    BB10["Block 10\n0x6e222c\n0x6e2234"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB10
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e217c | 0x6e2194 | 0 | 2 |
| 1 | 0x6e21bc | 0x6e21c0 | 1 | 2 |
| 2 | 0x6e21c4 | 0x6e21f0 | 1 | 1 |
| 3 | 0x6e21f4 | 0x6e21f8 | 2 | 1 |
| 4 | 0x6e2198 | 0x6e2198 | 1 | 2 |
| 5 | 0x6e219c | 0x6e21b0 | 1 | 2 |
| 6 | 0x6e21fc | 0x6e2200 | 2 | 2 |
| 7 | 0x6e2204 | 0x6e2220 | 1 | 1 |
| 8 | 0x6e2224 | 0x6e2228 | 2 | 1 |
| 9 | 0x6e21b4 | 0x6e21b8 | 1 | 1 |
| 10 | 0x6e222c | 0x6e2234 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x6e217c\n0x6e2197"]
    BB1["Block 1\n0x6e2198\n0x6e219b"]
    BB2["Block 2\n0x6e219c\n0x6e21b3"]
    BB3["Block 3\n0x6e21b4\n0x6e21bb"]
    BB4["Block 4\n0x6e21bc\n0x6e21c3"]
    BB5["Block 5\n0x6e21c4\n0x6e21f3"]
    BB6["Block 6\n0x6e21f4\n0x6e21fb"]
    BB7["Block 7\n0x6e21fc\n0x6e2203"]
    BB8["Block 8\n0x6e2204\n0x6e2223"]
    BB9["Block 9\n0x6e2224\n0x6e222b"]
    BB10["Block 10\n0x6e222c\n0x6e2237"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB10
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB10
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6e217c | 0x6e2197 | 7 |
| 1 | 0x6e2198 | 0x6e219b | 1 |
| 2 | 0x6e219c | 0x6e21b3 | 6 |
| 3 | 0x6e21b4 | 0x6e21bb | 2 |
| 4 | 0x6e21bc | 0x6e21c3 | 2 |
| 5 | 0x6e21c4 | 0x6e21f3 | 12 |
| 6 | 0x6e21f4 | 0x6e21fb | 2 |
| 7 | 0x6e21fc | 0x6e2203 | 2 |
| 8 | 0x6e2204 | 0x6e2223 | 8 |
| 9 | 0x6e2224 | 0x6e222b | 2 |
| 10 | 0x6e222c | 0x6e2237 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 5 | 9 |
| 0 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleChoking * |
| parameter | pPed | CPed * |
| parameter | pEvent | CEvent * |
| parameter | iPriority | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31b550, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31b550, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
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
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6e21a8` | Yes | No |  |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x6e21ec` | No | Yes | SetFinishCallback |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x6e221c` | No | Yes | SetFinishCallback |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87eec8` | — | — | INDIRECTION | No | Yes |
| `0x8eb570` | — | — | DATA | No | Yes |
| `0x933b80` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleChoking::MakeAbortable | CTaskSimpleChoking | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleChoking`

```mermaid
classDiagram
    class CTaskSimpleChoking {
        CTaskSimple super_CTaskSimple
        CPed * m_pAttacker
        CAnimBlendAssociation * m_pAnim
        uint32 m_nTimeRemaining
        uint32 m_nTimeStarted
        CTaskSimpleChoking()
        CreateTask()
        UpdateChoke()
        CreateTask()
        CTaskSimpleChoking()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933b38`
