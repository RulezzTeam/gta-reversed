# Function: `TakesPriorityOverCurrentEvent`

> **Qualified Name:** `CEventHandlerHistory::TakesPriorityOverCurrentEvent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x550524` |
| **Signature** | `bool TakesPriorityOverCurrentEvent(CEventHandlerHistory * this, CEvent * newEvent)` |
| **Return Type** | `bool` |
| **Namespace** | `CEventHandlerHistory` |
| **Class** | `CEventHandlerHistory` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 53 |
| **Body Range** | `0x550524` .. `0x5505f7` |

## Function Metadata

**Comment:**

EventHandler.cpp:300
DWARF DIE: 7dc9f8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool TakesPriorityOverCurrentEvent(CEventHandlerHistory * this, CEvent * newEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x550524
 * Qualified namespace: CEventHandlerHistory
 * Class / struct (namespace): CEventHandlerHistory
 * Signature: bool TakesPriorityOverCurrentEvent(CEventHandlerHistory * this, CEvent * newEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4010, 8) | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: CEvent * | CEvent
 * TYPE: _func_int * | _func_int
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: CEventHandlerHistory * | CEventHandlerHistory
 */

/* EventHandler.cpp:300
   DWARF DIE: 7dc9f8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool TakesPriorityOverCurrentEvent(CEventHandlerHistory * this, CEvent
   * newEvent) */

bool __thiscall
CEventHandlerHistory::TakesPriorityOverCurrentEvent(CEventHandlerHistory *this,CEvent *newEvent)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  _func_int *UNRECOVERED_JUMPTABLE;
  CEvent *pCVar5;
  
  pCVar5 = this->m_pCurrentEventActive;
  if (pCVar5 != (CEvent *)0x0) {
    UNRECOVERED_JUMPTABLE = newEvent->_vptr_CEvent[0xc];
LAB_00550554:
                    /* WARNING: Could not recover jumptable at 0x00550560. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar3 = (*UNRECOVERED_JUMPTABLE)(newEvent,pCVar5);
    return SUB41(iVar3,0);
  }
  if (this->m_pCurrentEventPassive != (CEvent *)0x0) {
                    /* Begin: inline bool IsTemporaryEvent(CEvent * event)
                       Unresolved local var: int iEventType@[???] */
    iVar3 = (*newEvent->_vptr_CEvent[2])(newEvent);
    bVar2 = true;
    switch(iVar3) {
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 0xc:
    case 0xd:
    case 0x21:
    case 0x2c:
    case 0x2e:
    case 0x38:
    case 0x3b:
    case 0x3c:
    case 0x43:
    case 0x4a:
    case 0x5d:
      break;
    default:
      bVar2 = false;
    }
    uVar4 = (*newEvent->_vptr_CEvent[0xc])(newEvent,this->m_pCurrentEventPassive);
    bVar1 = (bool)(bVar2 & (byte)uVar4);
    if (bVar2) {
      return bVar1;
    }
    if ((uVar4 & 1) == 0) {
      return bVar1;
    }
    pCVar5 = this->m_pStoredEventActive;
    if (pCVar5 != (CEvent *)0x0) {
      UNRECOVERED_JUMPTABLE = newEvent->_vptr_CEvent[0xc];
      goto LAB_00550554;
    }
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x550538` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x550538` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x550540` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x550540` | **CBRANCH** | `` | `(ram, 0x550564, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x550544` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000034, 8)` | Load value from memory address |
| 5 | `0x550544` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x550550` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x550550` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x550554` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x550554` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x550560` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4010, 8), (register, 0x4008, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 11 | `0x550560` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 1)` | Return from current function |
| 12 | `0x550560` | **SUBPIECE** | `(register, 0x4000, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 13 | `0x550564` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x550564` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x550568` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16 | `0x550568` | **CBRANCH** | `` | `(ram, 0x5505dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x55056c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000044, 8)` | Load value from memory address |
| 18 | `0x55056c` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x550574` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x550574` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x550578` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 22 | `0x550594` | **COPY** | `(unique, 0x1000002b, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 23 | `0x55059c` | **BRANCHIND** | `` | `(register, 0x4000, 4)` | Indirect (computed) branch; target from register/memory |
| 24 | `0x5505a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000004c, 8)` | Load value from memory address |
| 25 | `0x5505a0` | **MULTIEQUAL** | `(unique, 0x10000029, 1)` | `(unique, 0x1000002b, 1), (unique, 0x1000002a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x5505a0` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5505a4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x5505a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5505ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x5505ac` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x5505b0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4008, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 32 | `0x5505b8` | **INT_AND** | `(unique, 0x1000008c, 1)` | `(unique, 0x10000029, 1), (unique, 0x10000028, 1)` | Bitwise AND |
| 33 | `0x5505b8` | **SUBPIECE** | `(unique, 0x10000028, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 34 | `0x5505b8` | **CAST** | `(unique, 0x24900, 1)` | `(unique, 0x1000008c, 1)` | Type cast without changing bit representation |
| 35 | `0x5505bc` | **CBRANCH** | `` | `(ram, 0x5505e0, 1), (unique, 0x10000029, 1)` | Conditional branch based on boolean condition |
| 36 | `0x5505c0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 37 | `0x5505c0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 38 | `0x5505c0` | **CBRANCH** | `` | `(ram, 0x5505e0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 39 | `0x5505c4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 40 | `0x5505c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x5505c8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 42 | `0x5505c8` | **CBRANCH** | `` | `(ram, 0x5505dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 43 | `0x5505cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000064, 8)` | Load value from memory address |
| 44 | `0x5505cc` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x5505d4` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 46 | `0x5505d4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x5505d8` | **BRANCH** | `` | `(ram, 0x550554, 1)` | Unconditional jump to target address |
| 48 | `0x5505ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 49 | `0x5505ec` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 50 | `0x5505ec` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x24900, 1)` | Direct copy/assignment of a value |
| 51 | `0x5505ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 52 | `0x5505ec` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x24900, 1)` | Direct copy/assignment of a value |
| 53 | `0x5505ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 54 | `0x5505f0` | **COPY** | `(unique, 0x1000002a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 55 | `0x5505f4` | **BRANCH** | `` | `(ram, 0x5505a0, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| COPY | Direct copy/assignment of a value |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar5 | (register, 0x4008, 8) | ? | — | 50 | 336 | 286 |
| pCVar5 | (register, 0x4008, 8) | ? | — | 129 | 336 | 207 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 24 | 336 | 312 |
| UNRECOVERED_JUMPTABLE | (register, 0x4010, 8) | ? | — | 50 | 341 | 291 |
| UNRECOVERED_JUMPTABLE | (register, 0x4010, 8) | ? | — | 33 | 341 | 308 |
| UNRECOVERED_JUMPTABLE | (register, 0x4010, 8) | ? | — | 136 | 341 | 205 |
| uVar4 | (register, 0x4000, 4) | ? | — | 114 | 428 | 314 |
| iVar3 | (register, 0x4000, 4) | ? | — | 62 | 101 | 39 |
| iVar3 | (register, 0x4000, 4) | ? | — | 50 | 314 | 264 |
| bVar2 | (unique, 0x10000029, 1) | ? | — | 116 | 429 | 313 |
| bVar2 | (unique, 0x1000002a, 1) | ? | — | 429 | 430 | 1 |
| bVar2 | (unique, 0x1000002b, 1) | ? | — | 429 | 431 | 2 |
| newEvent | (register, 0x4008, 8) | ? | — | 50 | 439 | 389 |
| bVar1 | (unique, 0x24900, 1) | ? | — | 445 | 450 | 5 |
| this | (register, 0x4000, 8) | ? | — | 432 | 438 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| newEvent | CEvent * | 1 |
| this | CEventHandlerHistory * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar5 | (register, 0x4008, 8) | 0x550554 | CALLIND@0x550560 |
| UNRECOVERED_JUMPTABLE | (register, 0x4010, 8) | 0x550554 | CALLIND@0x550560 |
| bVar2 | (unique, 0x10000029, 1) | 0x5505a0 | INT_AND@0x5505b8, CBRANCH@0x5505bc |

### SSA Def-Use Graph

Nodes: 15 | Edges: 42

## Decompiler AST

Nodes: 126 | Edges: 125

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x550524 | — |
| block_1 | BlockNode | B1 | 0x550544 | — |
| block_2 | BlockNode | B2 | 0x550564 | — |
| block_3 | BlockNode | B3 | 0x55056c | — |
| block_4 | BlockNode | B4 | 0x5505f0 | — |
| block_5 | BlockNode | B5 | 0x5505a0 | — |
| block_6 | BlockNode | B6 | 0x5505e0 | — |
| block_7 | BlockNode | B7 | 0x5505c0 | — |
| block_8 | BlockNode | B8 | 0x5505e0 | — |
| block_9 | BlockNode | B9 | 0x5505c4 | — |
| block_10 | BlockNode | B10 | 0x5505cc | — |
| block_11 | BlockNode | B11 | 0x550554 | — |
| block_12 | BlockNode | B12 | 0x5505dc | — |
| stmt_0 | StmtNode | load | 0x550538 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x550538 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x550540 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x550540 | 3 |
| expr_7 | ExprNode | None (ram, 0x550564, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x550544 | 4 |
| expr_9 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000034, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x550544 | 5 |
| expr_11 | ExprNode | (unique, 0x10000034, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | load | 0x550550 | 6 |
| expr_13 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x550550 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0xc, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x550554 | 8 |
| expr_17 | ExprNode | (register, 0x4008, 8) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x550554 | 9 |
| expr_19 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (register, 0x4010, 8) | — | — |
| stmt_20 | StmtNode | call | 0x550560 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (register, 0x4010, 8), (register, 0x4008, 8), (register... | — | — |
| stmt_22 | StmtNode | return | 0x550560 | 11 |
| expr_23 | ExprNode | None (const, 0x1, 4), (register, 0x4000, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x550560 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | load | 0x550564 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x550564 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x550568 | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x550568 | 16 |
| expr_33 | ExprNode | None (ram, 0x5505dc, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | load | 0x55056c | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000044, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x55056c | 18 |
| expr_37 | ExprNode | (unique, 0x10000044, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | load | 0x550574 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x550574 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | call | 0x550578 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x550594 | 22 |
| expr_45 | ExprNode | (unique, 0x1000002b, 1) (const, 0x1, 1) | — | — |
| stmt_46 | StmtNode | branch | 0x55059c | 23 |
| expr_47 | ExprNode | None (register, 0x4000, 4) | — | — |
| stmt_48 | StmtNode | load | 0x5505a0 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000004c, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5505a0 | 25 |
| expr_51 | ExprNode | (unique, 0x10000029, 1) (unique, 0x1000002b, 1), (unique, 0x1000002a, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x5505a0 | 26 |
| expr_53 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | load | 0x5505a4 | 27 |
| expr_55 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5505a4 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_58 | StmtNode | load | 0x5505ac | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5505ac | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xc, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | call | 0x5505b0 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4008, 8), (register... | — | — |
| stmt_64 | StmtNode | assignment | 0x5505b8 | 32 |
| expr_65 | ExprNode | (unique, 0x1000008c, 1) (unique, 0x10000029, 1), (unique, 0x10000028, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x5505b8 | 33 |
| expr_67 | ExprNode | (unique, 0x10000028, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5505b8 | 34 |
| expr_69 | ExprNode | (unique, 0x24900, 1) (unique, 0x1000008c, 1) | — | — |
| stmt_70 | StmtNode | branch | 0x5505bc | 35 |
| expr_71 | ExprNode | None (ram, 0x5505e0, 1), (unique, 0x10000029, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x5505c0 | 36 |
| expr_73 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5505c0 | 37 |
| expr_75 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x5505c0 | 38 |
| expr_77 | ExprNode | None (ram, 0x5505e0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_78 | StmtNode | load | 0x5505c4 | 39 |
| expr_79 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5505c4 | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5505c8 | 41 |
| expr_83 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x5505c8 | 42 |
| expr_85 | ExprNode | None (ram, 0x5505dc, 1), (unique, 0x31600, 1) | — | — |
| stmt_86 | StmtNode | load | 0x5505cc | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000064, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5505cc | 44 |
| expr_89 | ExprNode | (unique, 0x10000064, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | load | 0x5505d4 | 45 |
| expr_91 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5505d4 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xc, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x5505d8 | 47 |
| expr_95 | ExprNode | None (ram, 0x550554, 1) | — | — |
| stmt_96 | StmtNode | return | 0x5505ec | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x5505ec | 49 |
| expr_99 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x5505ec | 50 |
| expr_101 | ExprNode | (register, 0x4000, 1) (unique, 0x24900, 1) | — | — |
| stmt_102 | StmtNode | return | 0x5505ec | 51 |
| expr_103 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x5505ec | 52 |
| expr_105 | ExprNode | (register, 0x4000, 1) (unique, 0x24900, 1) | — | — |
| stmt_106 | StmtNode | return | 0x5505ec | 53 |
| expr_107 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x5505f0 | 54 |
| expr_109 | ExprNode | (unique, 0x1000002a, 1) (const, 0x0, 1) | — | — |
| stmt_110 | StmtNode | branch | 0x5505f4 | 55 |
| expr_111 | ExprNode | None (ram, 0x5505a0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x550538 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x550538 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x550540 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x550540 | if ((unique, 0x31600, 1)) goto (ram, 0x550564, 1) |  | (ram, 0x550564, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x550544 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000034, 8) | exact |
| 5 | 0x550544 | (unique, 0x10000034, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000034, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 6 | 0x550550 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x550550 | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0xc, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0xc, 8), (const, 0x8, 8) | inferred |
| 8 | 0x550554 | (register, 0x4008, 8) = phi((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 9 | 0x550554 | (register, 0x4010, 8) = phi((register, 0x4010, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (register, 0x4010, 8) | inferred |
| 10 | 0x550560 | (register, 0x4000, 4) = (register, 0x4010, 8)((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4010, 8), (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 11 | 0x550560 | return (register, 0x4000, 1) |  | (const, 0x1, 4), (register, 0x4000, 1) | inferred |
| 12 | 0x550560 | (register, 0x4000, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x4000, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 13 | 0x550564 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x550564 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 15 | 0x550568 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 16 | 0x550568 | if ((unique, 0x31600, 1)) goto (ram, 0x5505dc, 1) |  | (ram, 0x5505dc, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x55056c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000044, 8) | exact |
| 18 | 0x55056c | (unique, 0x10000044, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000044, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 19 | 0x550574 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x550574 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 21 | 0x550578 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 22 | 0x550594 | (unique, 0x1000002b, 1) = copy((const, 0x1, 1)) | (unique, 0x1000002b, 1) | (const, 0x1, 1) | inferred |
| 23 | 0x55059c | goto *((register, 0x4000, 4)) |  | (register, 0x4000, 4) | inferred |
| 24 | 0x5505a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000004c, 8) | exact |
| 25 | 0x5505a0 | (unique, 0x10000029, 1) = phi((unique, 0x1000002b, 1), (unique, 0x1000002a, 1)) | (unique, 0x10000029, 1) | (unique, 0x1000002b, 1), (unique, 0x1000002a, 1) | inferred |
| 26 | 0x5505a0 | (unique, 0x1000004c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000004c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 27 | 0x5505a4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x5505a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 29 | 0x5505ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x5505ac | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xc, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xc, 8), (const, 0x8, 8) | inferred |
| 31 | 0x5505b0 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 32 | 0x5505b8 | (unique, 0x1000008c, 1) = int_and((unique, 0x10000029, 1), (unique, 0x10000028, 1)) | (unique, 0x1000008c, 1) | (unique, 0x10000029, 1), (unique, 0x10000028, 1) | inferred |
| 33 | 0x5505b8 | (unique, 0x10000028, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x10000028, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 34 | 0x5505b8 | (unique, 0x24900, 1) = cast((unique, 0x1000008c, 1)) | (unique, 0x24900, 1) | (unique, 0x1000008c, 1) | inferred |
| 35 | 0x5505bc | if ((unique, 0x10000029, 1)) goto (ram, 0x5505e0, 1) |  | (ram, 0x5505e0, 1), (unique, 0x10000029, 1) | inferred |
| 36 | 0x5505c0 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 37 | 0x5505c0 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 38 | 0x5505c0 | if ((unique, 0x30c00, 1)) goto (ram, 0x5505e0, 1) |  | (ram, 0x5505e0, 1), (unique, 0x30c00, 1) | inferred |
| 39 | 0x5505c4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 40 | 0x5505c4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 41 | 0x5505c8 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 42 | 0x5505c8 | if ((unique, 0x31600, 1)) goto (ram, 0x5505dc, 1) |  | (ram, 0x5505dc, 1), (unique, 0x31600, 1) | inferred |
| 43 | 0x5505cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000064, 8) | exact |
| 44 | 0x5505cc | (unique, 0x10000064, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000064, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 45 | 0x5505d4 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 46 | 0x5505d4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xc, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xc, 8), (const, 0x8, 8) | inferred |
| 47 | 0x5505d8 | branch((ram, 0x550554, 1)) |  | (ram, 0x550554, 1) | inferred |
| 48 | 0x5505ec | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 49 | 0x5505ec | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 50 | 0x5505ec | (register, 0x4000, 1) = copy((unique, 0x24900, 1)) | (register, 0x4000, 1) | (unique, 0x24900, 1) | inferred |
| 51 | 0x5505ec | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 52 | 0x5505ec | (register, 0x4000, 1) = copy((unique, 0x24900, 1)) | (register, 0x4000, 1) | (unique, 0x24900, 1) | inferred |
| 53 | 0x5505ec | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 54 | 0x5505f0 | (unique, 0x1000002a, 1) = copy((const, 0x0, 1)) | (unique, 0x1000002a, 1) | (const, 0x0, 1) | inferred |
| 55 | 0x5505f4 | branch((ram, 0x5505a0, 1)) |  | (ram, 0x5505a0, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x550524\n0x550540"]
    BB1["Block 1\n0x550544\n0x550550"]
    BB2["Block 2\n0x550564\n0x550568"]
    BB3["Block 3\n0x55056c\n0x55059c"]
    BB4["Block 4\n0x5505f0\n0x5505f4"]
    BB5["Block 5\n0x5505a0\n0x5505bc"]
    BB6["Block 6\n0x5505e0\n0x5505ec"]
    BB7["Block 7\n0x5505c0\n0x5505c0"]
    BB8["Block 8\n0x5505e0\n0x5505ec"]
    BB9["Block 9\n0x5505c4\n0x5505c8"]
    BB10["Block 10\n0x5505cc\n0x5505d8"]
    BB11["Block 11\n0x550554\n0x550560"]
    BB12["Block 12\n0x5505dc\n0x5505ec"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB11
    BB2 -->|"branch false"| BB12
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch"| BB5
    BB3 -->|"branch"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x550524 | 0x550540 | 0 | 2 |
| 1 | 0x550544 | 0x550550 | 1 | 1 |
| 2 | 0x550564 | 0x550568 | 1 | 2 |
| 3 | 0x55056c | 0x55059c | 1 | 2 |
| 4 | 0x5505f0 | 0x5505f4 | 1 | 1 |
| 5 | 0x5505a0 | 0x5505bc | 2 | 2 |
| 6 | 0x5505e0 | 0x5505ec | 1 | 0 |
| 7 | 0x5505c0 | 0x5505c0 | 1 | 2 |
| 8 | 0x5505e0 | 0x5505ec | 1 | 0 |
| 9 | 0x5505c4 | 0x5505c8 | 1 | 2 |
| 10 | 0x5505cc | 0x5505d8 | 1 | 1 |
| 11 | 0x550554 | 0x550560 | 2 | 0 |
| 12 | 0x5505dc | 0x5505ec | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x550524\n0x550543"]
    BB1["Block 1\n0x550544\n0x550553"]
    BB2["Block 2\n0x550554\n0x550563"]
    BB3["Block 3\n0x550564\n0x55056b"]
    BB4["Block 4\n0x55056c\n0x550587"]
    BB5["Block 5\n0x550588\n0x55059b"]
    BB6["Block 6\n0x55059c\n0x55059f"]
    BB7["Block 7\n0x5505a0\n0x5505bf"]
    BB8["Block 8\n0x5505c0\n0x5505c3"]
    BB9["Block 9\n0x5505c4\n0x5505cb"]
    BB10["Block 10\n0x5505cc\n0x5505db"]
    BB11["Block 11\n0x5505dc\n0x5505df"]
    BB12["Block 12\n0x5505e0\n0x5505ef"]
    BB13["Block 13\n0x5505f0\n0x5505f7"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB3 -->|"CONDITIONAL JUMP"| BB11
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB13
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"COMPUTED JUMP"| BB7
    BB6 -->|"COMPUTED JUMP"| BB13
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB2
    BB11 -->|"FALL THROUGH"| BB12
    BB13 -->|"UNCONDITIONAL JUMP"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x550524 | 0x550543 | 8 |
| 1 | 0x550544 | 0x550553 | 4 |
| 2 | 0x550554 | 0x550563 | 4 |
| 3 | 0x550564 | 0x55056b | 2 |
| 4 | 0x55056c | 0x550587 | 7 |
| 5 | 0x550588 | 0x55059b | 5 |
| 6 | 0x55059c | 0x55059f | 1 |
| 7 | 0x5505a0 | 0x5505bf | 8 |
| 8 | 0x5505c0 | 0x5505c3 | 1 |
| 9 | 0x5505c4 | 0x5505cb | 2 |
| 10 | 0x5505cc | 0x5505db | 4 |
| 11 | 0x5505dc | 0x5505df | 1 |
| 12 | 0x5505e0 | 0x5505ef | 4 |
| 13 | 0x5505f0 | 0x5505f7 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 7 |
| 5 | 8 |
| 7 | 9 |
| 9 | 10 |
| 0 | 11 |
| 2 | 12 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| jump_table_candidate | 3 | 0x55059c | None | unknown |  | LOAD, PTRADD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | newEvent | CEvent * |
| parameter | this | CEventHandlerHistory * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4010, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x4000,  |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    TakesPriorityOverCurrentEvent["TakesPriorityOverCurrentEvent"]
    None_callee[""]
    TakesPriorityOverCurrentEvent --->|"indirect"| None_callee
    None_callee[""]
    TakesPriorityOverCurrentEvent --->|"indirect"| None_callee
    None_callee[""]
    TakesPriorityOverCurrentEvent --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4010, 8)` | `—` | `(register, 0x4010, 8)` | `0x550560` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x550578` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5505b0` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x875148` | — | — | INDIRECTION | No | Yes |
| `0x8c2358` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CEventHandlerHistory::TakesPriorityOverCurrentEvent | CEventHandlerHistory | WRITE | Yes | Yes |

## Class Context: `CEventHandlerHistory`

```mermaid
classDiagram
    class CEventHandlerHistory {
        CTask * m_pAbortedTask
        CEvent * m_pCurrentEventActive
        CEvent * m_pCurrentEventPassive
        CEvent * m_pStoredEventActive
        CTaskTimer m_storeTimer
        IsRespondingToEvent()
        GetCurrentEvent()
        ClearAllEvents()
        ~CEventHandlerHistory()
        Flush()
    }
    note "No inheritance relations found"
```

