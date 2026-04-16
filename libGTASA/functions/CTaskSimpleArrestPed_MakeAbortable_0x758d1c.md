# Function: `MakeAbortable`

> **Qualified Name:** `CTaskSimpleArrestPed::MakeAbortable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x758d1c` |
| **Signature** | `bool MakeAbortable(CTaskSimpleArrestPed * this, CPed * pPed, int iPriority, CEvent * pEvent)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleArrestPed` |
| **Class** | `CTaskSimpleArrestPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 47 |
| **Body Range** | `0x758d1c` .. `0x758dd7` |

## Function Metadata

**Comment:**

TaskPolice.cpp:97
DWARF DIE: 1046d9b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool MakeAbortable(CTaskSimpleArrestPed * this, CPed * pPed, int iPriority, CEvent * pEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x758d1c
 * Qualified namespace: CTaskSimpleArrestPed
 * Class / struct (namespace): CTaskSimpleArrestPed
 * Signature: bool MakeAbortable(CTaskSimpleArrestPed * this, CPed * pPed, int iPriority, CEvent * pEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetFinishCallback @ 0x31b550 | CAnimBlendAssociation
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: SetPedState @ 0x31cd70 | CPed
 * TYPE: CPed * | CPed
 * TYPE: CEvent * | CEvent
 * TYPE: CTaskSimpleArrestPed * | CTaskSimpleArrestPed
 * TYPE: int | int
 * TYPE: ePedState | ePedState
 * TYPE: undefined1 * | undefined1
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskPolice.cpp:97
   DWARF DIE: 1046d9b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool MakeAbortable(CTaskSimpleArrestPed * this, CPed * pPed, int
   iPriority, CEvent * pEvent) */

bool __thiscall
CTaskSimpleArrestPed::MakeAbortable
          (CTaskSimpleArrestPed *this,CPed *pPed,int iPriority,CEvent *pEvent)

{
  undefined1 *puVar1;
  int iVar2;
  ePedState pedState;
  
  if (iPriority == 2) {
    if (this->m_pAnim != (CAnimBlendAssociation *)0x0) {
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
      this->m_pAnim->m_fBlendDelta = -1000.0;
      CAnimBlendAssociation::SetFinishCallback
                (this->m_pAnim,CDefaultAnimCallback::DefaultAnimCB,(void *)0x0);
      this->m_pAnim = (CAnimBlendAssociation *)0x0;
    }
  }
  else {
    if ((pEvent == (CEvent *)0x0) || (iVar2 = (*pEvent->_vptr_CEvent[2])(pEvent), iVar2 != 9)) {
      return false;
    }
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: CEventDamage * pEventDamage@[???]
                       Begin: inline bool HasKilledPed(CEventDamage * this) */
    if (((char)pEvent[4].m_iAccumulatedTime != '\0') && (pEvent->field_0xd != '\0')) {
      if (((this->m_pArrestedPed->m_nPedFlags).field_0x1 & 1) == 0) {
        pedState = PED_NONE;
      }
      else {
        pedState = PED_DRIVING;
      }
      CPed::SetPedState(this->m_pArrestedPed,pedState);
      puVar1 = &(this->m_pArrestedPed->m_nPedFlags).field_0x8;
      *(ulong *)puVar1 = *(ulong *)puVar1 & 0xffffffffffffffbf;
    }
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x758d2c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 1 | `0x758d34` | **CBRANCH** | `` | `(ram, 0x758d68, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x758d38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x758d38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x758d3c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x758d3c` | **CBRANCH** | `` | `(ram, 0x758d60, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x758d44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4)` | Store value to memory address |
| 7 | `0x758d44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x758d4c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x758d4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x758d58` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x1000002f, 8), (...` | Direct function call |
| 11 | `0x758d58` | **PTRSUB** | `(unique, 0x1000002f, 8)` | `(const, 0x0, 8), (const, 0x566664, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x758d5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 13 | `0x758d5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x758d68` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 15 | `0x758d68` | **CBRANCH** | `` | `(ram, 0x758da8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x758d6c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000057, 8)` | Load value from memory address |
| 17 | `0x758d6c` | **PTRSUB** | `(unique, 0x10000057, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x758d74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x758d74` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x758d78` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4018, 8)` | Indirect (virtual/computed) function call |
| 21 | `0x758d7c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x9, 4)` | Integer inequality comparison (!=) |
| 22 | `0x758d80` | **CBRANCH** | `` | `(ram, 0x758da8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x758d84` | **LOAD** | `(unique, 0x100000bf, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 24 | `0x758d84` | **PTRADD** | `(unique, 0x1000005f, 8)` | `(register, 0x4018, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x758d84` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000005f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x758d84` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100000bf, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 27 | `0x758d88` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 28 | `0x758d88` | **CBRANCH** | `` | `(ram, 0x758d60, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 29 | `0x758d8c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 30 | `0x758d8c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4018, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x758d90` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 32 | `0x758d90` | **CBRANCH** | `` | `(ram, 0x758d60, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 33 | `0x758d94` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x758d94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x758d98` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 36 | `0x758d98` | **PTRSUB** | `(unique, 0x1000007f, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x758d98` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000007f, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x758d9c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000002b, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 39 | `0x758d9c` | **CBRANCH** | `` | `(ram, 0x758db8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 40 | `0x758d9c` | **INT_AND** | `(unique, 0x1000002b, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 41 | `0x758da0` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 42 | `0x758da4` | **BRANCH** | `` | `(ram, 0x758dbc, 1)` | Unconditional jump to target address |
| 43 | `0x758db4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 44 | `0x758db4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 45 | `0x758db4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 46 | `0x758db4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 47 | `0x758db8` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x32, 4)` | Direct copy/assignment of a value |
| 48 | `0x758dbc` | **CALL** | `` | `(ram, 0x31cd70, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 49 | `0x758dbc` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x758dc0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 51 | `0x758dc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x758dc4` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x758dc4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000097, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x758dc8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c3, 8)` | Load value from memory address |
| 55 | `0x758dc8` | **CAST** | `(unique, 0x100000c3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 56 | `0x758dcc` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffbf, 8)` | Bitwise AND |
| 57 | `0x758dd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000cb, 8), (register, 0x4048, 8)` | Store value to memory address |
| 58 | `0x758dd0` | **CAST** | `(unique, 0x100000cb, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 59 | `0x758dd4` | **BRANCH** | `` | `(ram, 0x758d60, 1)` | Unconditional jump to target address |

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
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_AND | Bitwise AND |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |
| pEvent | (register, 0x4018, 8) | ? | — | 68 | 346 | 278 |
| this | (register, 0x4000, 8) | ? | — | 339 | 350 | 11 |
| iPriority | (register, 0x4010, 4) | ? | — | 25 | 25 | 0 |
| pedState | (register, 0x4008, 4) | ? | — | 114 | 299 | 185 |
| pedState | (register, 0x4008, 4) | ? | — | 298 | 299 | 1 |
| pedState | (register, 0x4008, 4) | ? | — | 299 | 300 | 1 |
| puVar1 | (unique, 0x23700, 8) | ? | — | 355 | 358 | 3 |
| iVar2 | (register, 0x4000, 4) | ? | — | 77 | 83 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| pEvent | CEvent * | 1 |
| this | CTaskSimpleArrestPed * | 1 |
| iPriority | int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pedState | (register, 0x4008, 4) | 0x758dbc | CALL@0x758dbc |

### SSA Def-Use Graph

Nodes: 9 | Edges: 22

## Decompiler AST

Nodes: 134 | Edges: 133

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x758d1c | — |
| block_1 | BlockNode | B1 | 0x758d68 | — |
| block_2 | BlockNode | B2 | 0x758d6c | — |
| block_3 | BlockNode | B3 | 0x758da8 | — |
| block_4 | BlockNode | B4 | 0x758d84 | — |
| block_5 | BlockNode | B5 | 0x758d8c | — |
| block_6 | BlockNode | B6 | 0x758d94 | — |
| block_7 | BlockNode | B7 | 0x758db8 | — |
| block_8 | BlockNode | B8 | 0x758da0 | — |
| block_9 | BlockNode | B9 | 0x758dbc | — |
| block_10 | BlockNode | B10 | 0x758d38 | — |
| block_11 | BlockNode | B11 | 0x758d40 | — |
| block_12 | BlockNode | B12 | 0x758d60 | — |
| stmt_0 | StmtNode | assignment | 0x758d2c | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x2, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x758d34 | 1 |
| expr_3 | ExprNode | None (ram, 0x758d68, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | load | 0x758d38 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x758d38 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x758d3c | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x758d3c | 5 |
| expr_11 | ExprNode | None (ram, 0x758d60, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | store | 0x758d44 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x758d44 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_16 | StmtNode | load | 0x758d4c | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x758d4c | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_20 | StmtNode | call | 0x758d58 | 10 |
| expr_21 | ExprNode | None (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x1000002f, 8), (con... | — | — |
| stmt_22 | StmtNode | assignment | 0x758d58 | 11 |
| expr_23 | ExprNode | (unique, 0x1000002f, 8) (const, 0x0, 8), (const, 0x566664, 8) | — | — |
| stmt_24 | StmtNode | store | 0x758d5c | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x758d5c | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x758d68 | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x758d68 | 15 |
| expr_31 | ExprNode | None (ram, 0x758da8, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | load | 0x758d6c | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000057, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x758d6c | 17 |
| expr_35 | ExprNode | (unique, 0x10000057, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | load | 0x758d74 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x758d74 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | call | 0x758d78 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4018, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x758d7c | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x9, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x758d80 | 22 |
| expr_45 | ExprNode | None (ram, 0x758da8, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | load | 0x758d84 | 23 |
| expr_47 | ExprNode | (unique, 0x100000bf, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x758d84 | 24 |
| expr_49 | ExprNode | (unique, 0x1000005f, 8) (register, 0x4018, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x758d84 | 25 |
| expr_51 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000005f, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x758d84 | 26 |
| expr_53 | ExprNode | (unique, 0x4a100, 1) (unique, 0x100000bf, 4), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x758d88 | 27 |
| expr_55 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | branch | 0x758d88 | 28 |
| expr_57 | ExprNode | None (ram, 0x758d60, 1), (unique, 0x31500, 1) | — | — |
| stmt_58 | StmtNode | load | 0x758d8c | 29 |
| expr_59 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x758d8c | 30 |
| expr_61 | ExprNode | (unique, 0xbc00, 8) (register, 0x4018, 8), (const, 0xd, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x758d90 | 31 |
| expr_63 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_64 | StmtNode | branch | 0x758d90 | 32 |
| expr_65 | ExprNode | None (ram, 0x758d60, 1), (unique, 0x31500, 1) | — | — |
| stmt_66 | StmtNode | load | 0x758d94 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x758d94 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_70 | StmtNode | load | 0x758d98 | 35 |
| expr_71 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x758d98 | 36 |
| expr_73 | ExprNode | (unique, 0x1000007f, 8) (register, 0x4000, 8), (const, 0x584, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x758d98 | 37 |
| expr_75 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000007f, 8), (const, 0x1, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x758d9c | 38 |
| expr_77 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000002b, 1), (const, 0x0, 1) | — | — |
| stmt_78 | StmtNode | branch | 0x758d9c | 39 |
| expr_79 | ExprNode | None (ram, 0x758db8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x758d9c | 40 |
| expr_81 | ExprNode | (unique, 0x1000002b, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x758da0 | 41 |
| expr_83 | ExprNode | (register, 0x4008, 4) (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x758da4 | 42 |
| expr_85 | ExprNode | None (ram, 0x758dbc, 1) | — | — |
| stmt_86 | StmtNode | return | 0x758db4 | 43 |
| expr_87 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x758db4 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x758db4 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_92 | StmtNode | return | 0x758db4 | 46 |
| expr_93 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x758db8 | 47 |
| expr_95 | ExprNode | (register, 0x4008, 4) (const, 0x32, 4) | — | — |
| stmt_96 | StmtNode | call | 0x758dbc | 48 |
| expr_97 | ExprNode | None (ram, 0x31cd70, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x758dbc | 49 |
| expr_99 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4) | — | — |
| stmt_100 | StmtNode | load | 0x758dc0 | 50 |
| expr_101 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x758dc0 | 51 |
| expr_103 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x758dc4 | 52 |
| expr_105 | ExprNode | (unique, 0x10000097, 8) (register, 0x4040, 8), (const, 0x584, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x758dc4 | 53 |
| expr_107 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000097, 8), (const, 0x8, 8) | — | — |
| stmt_108 | StmtNode | load | 0x758dc8 | 54 |
| expr_109 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100000c3, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x758dc8 | 55 |
| expr_111 | ExprNode | (unique, 0x100000c3, 8) (unique, 0x23700, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x758dcc | 56 |
| expr_113 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0xffffffffffffffbf, 8) | — | — |
| stmt_114 | StmtNode | store | 0x758dd0 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000cb, 8), (register, 0x4048, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x758dd0 | 58 |
| expr_117 | ExprNode | (unique, 0x100000cb, 8) (unique, 0x23700, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x758dd4 | 59 |
| expr_119 | ExprNode | None (ram, 0x758d60, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x758d2c | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x2, 4) | inferred |
| 1 | 0x758d34 | if ((register, 0x108, 1)) goto (ram, 0x758d68, 1) |  | (ram, 0x758d68, 1), (register, 0x108, 1) | inferred |
| 2 | 0x758d38 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x758d38 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 4 | 0x758d3c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 5 | 0x758d3c | if ((unique, 0x31600, 1)) goto (ram, 0x758d60, 1) |  | (ram, 0x758d60, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x758d44 | *((unique, 0xc000, 8)) = (const, 0xc47a0000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4) | exact |
| 7 | 0x758d44 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 8 | 0x758d4c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x758d4c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 10 | 0x758d58 | (ram, 0x31b550, 8)((register, 0x4000, 8), (unique, 0x1000002f, 8), (const, 0x0, 8)) |  | (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x1000002f, 8),... | inferred |
| 11 | 0x758d58 | (unique, 0x1000002f, 8) = ptrsub((const, 0x0, 8), (const, 0x566664, 8)) | (unique, 0x1000002f, 8) | (const, 0x0, 8), (const, 0x566664, 8) | inferred |
| 12 | 0x758d5c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 13 | 0x758d5c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 14 | 0x758d68 | (unique, 0x31600, 1) = int_equal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 15 | 0x758d68 | if ((unique, 0x31600, 1)) goto (ram, 0x758da8, 1) |  | (ram, 0x758da8, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x758d6c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000057, 8) | exact |
| 17 | 0x758d6c | (unique, 0x10000057, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000057, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 18 | 0x758d74 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x758d74 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 20 | 0x758d78 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4018, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4018, 8) | inferred |
| 21 | 0x758d7c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x9, 4) | inferred |
| 22 | 0x758d80 | if ((register, 0x108, 1)) goto (ram, 0x758da8, 1) |  | (ram, 0x758da8, 1), (register, 0x108, 1) | inferred |
| 23 | 0x758d84 | (unique, 0x100000bf, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000bf, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 24 | 0x758d84 | (unique, 0x1000005f, 8) = ptradd((register, 0x4018, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x1000005f, 8) | (register, 0x4018, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 25 | 0x758d84 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000005f, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000005f, 8), (const, 0x8, 8) | inferred |
| 26 | 0x758d84 | (unique, 0x4a100, 1) = subpiece((unique, 0x100000bf, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100000bf, 4), (const, 0x0, 4) | inferred |
| 27 | 0x758d88 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 28 | 0x758d88 | if ((unique, 0x31500, 1)) goto (ram, 0x758d60, 1) |  | (ram, 0x758d60, 1), (unique, 0x31500, 1) | inferred |
| 29 | 0x758d8c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 30 | 0x758d8c | (unique, 0xbc00, 8) = ptrsub((register, 0x4018, 8), (const, 0xd, 8)) | (unique, 0xbc00, 8) | (register, 0x4018, 8), (const, 0xd, 8) | inferred |
| 31 | 0x758d90 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 32 | 0x758d90 | if ((unique, 0x31500, 1)) goto (ram, 0x758d60, 1) |  | (ram, 0x758d60, 1), (unique, 0x31500, 1) | inferred |
| 33 | 0x758d94 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x758d94 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 35 | 0x758d98 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 36 | 0x758d98 | (unique, 0x1000007f, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x1000007f, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 37 | 0x758d98 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000007f, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000007f, 8), (const, 0x1, 8) | inferred |
| 38 | 0x758d9c | (unique, 0x30c00, 1) = int_equal((unique, 0x1000002b, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000002b, 1), (const, 0x0, 1) | inferred |
| 39 | 0x758d9c | if ((unique, 0x30c00, 1)) goto (ram, 0x758db8, 1) |  | (ram, 0x758db8, 1), (unique, 0x30c00, 1) | inferred |
| 40 | 0x758d9c | (unique, 0x1000002b, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000002b, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 41 | 0x758da0 | (register, 0x4008, 4) = copy((const, 0x0, 4)) | (register, 0x4008, 4) | (const, 0x0, 4) | inferred |
| 42 | 0x758da4 | branch((ram, 0x758dbc, 1)) |  | (ram, 0x758dbc, 1) | inferred |
| 43 | 0x758db4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 44 | 0x758db4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 45 | 0x758db4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 46 | 0x758db4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 47 | 0x758db8 | (register, 0x4008, 4) = copy((const, 0x32, 4)) | (register, 0x4008, 4) | (const, 0x32, 4) | inferred |
| 48 | 0x758dbc | (ram, 0x31cd70, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x31cd70, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 49 | 0x758dbc | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4) | inferred |
| 50 | 0x758dc0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 51 | 0x758dc0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 52 | 0x758dc4 | (unique, 0x10000097, 8) = ptrsub((register, 0x4040, 8), (const, 0x584, 8)) | (unique, 0x10000097, 8) | (register, 0x4040, 8), (const, 0x584, 8) | inferred |
| 53 | 0x758dc4 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000097, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000097, 8), (const, 0x8, 8) | inferred |
| 54 | 0x758dc8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100000c3, 8) | exact |
| 55 | 0x758dc8 | (unique, 0x100000c3, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000c3, 8) | (unique, 0x23700, 8) | inferred |
| 56 | 0x758dcc | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0xffffffffffffffbf, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffbf, 8) | inferred |
| 57 | 0x758dd0 | *((unique, 0x100000cb, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x100000cb, 8), (register, 0x4048, 8) | exact |
| 58 | 0x758dd0 | (unique, 0x100000cb, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000cb, 8) | (unique, 0x23700, 8) | inferred |
| 59 | 0x758dd4 | branch((ram, 0x758d60, 1)) |  | (ram, 0x758d60, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x758d1c\n0x758d34"]
    BB1["Block 1\n0x758d68\n0x758d68"]
    BB2["Block 2\n0x758d6c\n0x758d80"]
    BB3["Block 3\n0x758da8\n0x758db4"]
    BB4["Block 4\n0x758d84\n0x758d88"]
    BB5["Block 5\n0x758d8c\n0x758d90"]
    BB6["Block 6\n0x758d94\n0x758d9c"]
    BB7["Block 7\n0x758db8\n0x758db8"]
    BB8["Block 8\n0x758da0\n0x758da4"]
    BB9["Block 9\n0x758dbc\n0x758dd4"]
    BB10["Block 10\n0x758d38\n0x758d3c"]
    BB11["Block 11\n0x758d40\n0x758d5c"]
    BB12["Block 12\n0x758d60\n0x758db4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB10
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB12
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB12
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB12
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x758d1c | 0x758d34 | 0 | 2 |
| 1 | 0x758d68 | 0x758d68 | 1 | 2 |
| 2 | 0x758d6c | 0x758d80 | 1 | 2 |
| 3 | 0x758da8 | 0x758db4 | 2 | 0 |
| 4 | 0x758d84 | 0x758d88 | 1 | 2 |
| 5 | 0x758d8c | 0x758d90 | 1 | 2 |
| 6 | 0x758d94 | 0x758d9c | 1 | 2 |
| 7 | 0x758db8 | 0x758db8 | 1 | 1 |
| 8 | 0x758da0 | 0x758da4 | 1 | 1 |
| 9 | 0x758dbc | 0x758dd4 | 2 | 1 |
| 10 | 0x758d38 | 0x758d3c | 1 | 2 |
| 11 | 0x758d40 | 0x758d5c | 1 | 1 |
| 12 | 0x758d60 | 0x758db4 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x758d1c\n0x758d37"]
    BB1["Block 1\n0x758d38\n0x758d3f"]
    BB2["Block 2\n0x758d40\n0x758d5f"]
    BB3["Block 3\n0x758d60\n0x758d67"]
    BB4["Block 4\n0x758d68\n0x758d6b"]
    BB5["Block 5\n0x758d6c\n0x758d83"]
    BB6["Block 6\n0x758d84\n0x758d8b"]
    BB7["Block 7\n0x758d8c\n0x758d93"]
    BB8["Block 8\n0x758d94\n0x758d9f"]
    BB9["Block 9\n0x758da0\n0x758da7"]
    BB10["Block 10\n0x758da8\n0x758dab"]
    BB11["Block 11\n0x758dac\n0x758db7"]
    BB12["Block 12\n0x758db8\n0x758dbb"]
    BB13["Block 13\n0x758dbc\n0x758dd7"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB11
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB3
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB3
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x758d1c | 0x758d37 | 7 |
| 1 | 0x758d38 | 0x758d3f | 2 |
| 2 | 0x758d40 | 0x758d5f | 8 |
| 3 | 0x758d60 | 0x758d67 | 2 |
| 4 | 0x758d68 | 0x758d6b | 1 |
| 5 | 0x758d6c | 0x758d83 | 6 |
| 6 | 0x758d84 | 0x758d8b | 2 |
| 7 | 0x758d8c | 0x758d93 | 2 |
| 8 | 0x758d94 | 0x758d9f | 3 |
| 9 | 0x758da0 | 0x758da7 | 2 |
| 10 | 0x758da8 | 0x758dab | 1 |
| 11 | 0x758dac | 0x758db7 | 3 |
| 12 | 0x758db8 | 0x758dbb | 1 |
| 13 | 0x758dbc | 0x758dd7 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 6 | 9 |
| 0 | 10 |
| 10 | 11 |
| 0 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | pEvent | CEvent * |
| parameter | this | CTaskSimpleArrestPed * |
| parameter | iPriority | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31b550, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x31cd70, 8) |
| global_write | addr: (unique, 0x100000cb, 8) |

## Call Graph

```mermaid
flowchart LR
    MakeAbortable["MakeAbortable"]
    SetFinishCallback_callee["SetFinishCallback"]
    MakeAbortable -->|"call"| SetFinishCallback_callee
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
    SetPedState_callee["SetPedState"]
    MakeAbortable -->|"call"| SetPedState_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x758d58` | No | Yes | SetFinishCallback |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x758d78` | Yes | No |  |
| `SetPedState` | `CPed` | `0x31cd70` | `0x758dbc` | No | Yes | SetPedState |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883cd8` | — | — | INDIRECTION | No | Yes |
| `0x8ff528` | — | — | DATA | No | Yes |
| `0x93adb8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleArrestPed::MakeAbortable | CTaskSimpleArrestPed | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleArrestPed`

```mermaid
classDiagram
    class CTaskSimpleArrestPed {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskSimpleArrestPed()
        virtual ~CTaskSimpleArrestPed()
        virtual ~CTaskSimpleArrestPed()
        virtual MakeAbortable()
        FinishAnimArrestPedCB()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93ad70`
