# Function: `TakesPriorityOver`

> **Qualified Name:** `CEventAcquaintancePed::TakesPriorityOver`

| Property | Value |
| -------- | ----- |
| **Address** | `0x548164` |
| **Signature** | `bool TakesPriorityOver(CEventAcquaintancePed * this, CEvent * otherEvent)` |
| **Return Type** | `bool` |
| **Namespace** | `CEventAcquaintancePed` |
| **Class** | `CEventAcquaintancePed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 48 |
| **Body Range** | `0x548164` .. `0x548223` |

## Function Metadata

**Comment:**

Events.cpp:4818
DWARF DIE: 7b8e33
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool TakesPriorityOver(CEventAcquaintancePed * this, CEvent * otherEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x548164
 * Qualified namespace: CEventAcquaintancePed
 * Class / struct (namespace): CEventAcquaintancePed
 * Signature: bool TakesPriorityOver(CEventAcquaintancePed * this, CEvent * otherEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * TYPE: CPed * | CPed
 * TYPE: int | int
 * TYPE: CEvent * | CEvent
 * TYPE: bool | bool
 * TYPE: CEventAcquaintancePed * | CEventAcquaintancePed
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.cpp:4818
   DWARF DIE: 7b8e33
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool TakesPriorityOver(CEventAcquaintancePed * this, CEvent *
   otherEvent) */

bool __thiscall
CEventAcquaintancePed::TakesPriorityOver(CEventAcquaintancePed *this,CEvent *otherEvent)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  CPed *this_00;
  
  iVar3 = (*otherEvent->_vptr_CEvent[2])(otherEvent);
  iVar4 = (*(this->super_CEventEditableResponse).super_CEvent._vptr_CEvent[2])(this);
  if (iVar3 == iVar4) {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: CEventAcquaintancePed * otherAcquaintanceEvent@[???]
                       Unresolved local var: bool bIsPlayer@[???]
                       Unresolved local var: bool bIsOtherPlayer@[???] */
    if (this->m_pAcquaintancePed == (CPed *)0x0) {
      bVar1 = false;
      this_00 = *(CPed **)&otherEvent[1].m_iAccumulatedTime;
    }
    else {
      bVar1 = CPed::IsPlayer(this->m_pAcquaintancePed);
      this_00 = *(CPed **)&otherEvent[1].m_iAccumulatedTime;
    }
    if (this_00 == (CPed *)0x0) {
      bVar2 = true;
    }
    else {
      bVar2 = CPed::IsPlayer(this_00);
      bVar2 = !bVar2;
    }
    return (bool)(bVar1 & bVar2);
  }
                    /* Begin: inline bool TakesPriorityOver(CEvent * this, CEvent * otherEvent) */
  iVar3 = (*(this->super_CEventEditableResponse).super_CEvent._vptr_CEvent[3])(this);
  iVar4 = (*otherEvent->_vptr_CEvent[3])(otherEvent);
  return iVar4 <= iVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x548178` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000040, 8)` | Load value from memory address |
| 1 | `0x548178` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x548184` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x548184` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x548188` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 5 | `0x54818c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b3, 8)` | Load value from memory address |
| 6 | `0x54818c` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x54818c` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(unique, 0x10000048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x54818c` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(unique, 0x10000091, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x548198` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x548198` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x54819c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 12 | `0x5481a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 13 | `0x5481a4` | **CBRANCH** | `` | `(ram, 0x5481cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x5481a8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x5481a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5481ac` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 17 | `0x5481ac` | **CBRANCH** | `` | `(ram, 0x5481fc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 18 | `0x5481b0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 19 | `0x5481b8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100000dc, 8)` | Load value from memory address |
| 20 | `0x5481b8` | **PTRADD** | `(unique, 0x10000058, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x5481b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000058, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5481b8` | **CAST** | `(unique, 0x100000dc, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 23 | `0x5481c0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (unique, 0x100000a9, 8)` | Direct function call |
| 24 | `0x5481c4` | **BOOL_NEGATE** | `(unique, 0x3f800, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 25 | `0x5481c8` | **BRANCH** | `` | `(ram, 0x54820c, 1)` | Unconditional jump to target address |
| 26 | `0x5481cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000bb, 8)` | Load value from memory address |
| 27 | `0x5481cc` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5481cc` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(unique, 0x10000068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5481cc` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(unique, 0x10000099, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5481d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x5481d4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x5481d8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 33 | `0x5481dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000070, 8)` | Load value from memory address |
| 34 | `0x5481dc` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5481e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x5481e8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x5481ec` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 38 | `0x5481f4` | **INT_SLESSEQUAL** | `(unique, 0x5400, 1)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | Signed integer less-than-or-equal (<=) |
| 39 | `0x5481fc` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 40 | `0x548200` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d4, 8)` | Load value from memory address |
| 41 | `0x548200` | **PTRADD** | `(unique, 0x10000078, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x548200` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000078, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x548200` | **CAST** | `(unique, 0x100000d4, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 44 | `0x548204` | **INT_EQUAL** | `(unique, 0x100000b1, 1)` | `(unique, 0x100000a9, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 45 | `0x548204` | **CBRANCH** | `` | `(ram, 0x5481c0, 1), (unique, 0x100000b1, 1)` | Conditional branch based on boolean condition |
| 46 | `0x548204` | **MULTIEQUAL** | `(unique, 0x100000a9, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x548204` | **MULTIEQUAL** | `(unique, 0x100000b2, 1)` | `(register, 0x40a0, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x548208` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 49 | `0x54820c` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x100000b2, 1), (register, 0x4040, 1)` | Bitwise AND |
| 50 | `0x54820c` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x3f800, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x548220` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 52 | `0x548220` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x100000e4, 1)` | Direct copy/assignment of a value |
| 53 | `0x548220` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x5400, 1)` | Direct copy/assignment of a value |
| 54 | `0x548220` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 55 | `0x548220` | **CAST** | `(unique, 0x100000e4, 1)` | `(unique, 0x24900, 1)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| BRANCH | Unconditional jump to target address |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_00 | (unique, 0x100000a9, 8) | ? | — | 64 | 446 | 382 |
| this_00 | (register, 0x4000, 8) | ? | — | 93 | 446 | 353 |
| this_00 | (register, 0x4000, 8) | ? | — | 60 | 446 | 386 |
| iVar3 | (register, 0x4000, 4) | ? | — | 31 | 45 | 14 |
| iVar3 | (register, 0x4000, 4) | ? | — | 103 | 122 | 19 |
| otherEvent | (register, 0x4008, 8) | ? | — | 31 | 439 | 408 |
| iVar4 | (register, 0x4000, 4) | ? | — | 40 | 45 | 5 |
| iVar4 | (register, 0x4000, 4) | ? | — | 112 | 122 | 10 |
| bVar1 | (unique, 0x100000b2, 1) | ? | — | 345 | 448 | 103 |
| bVar1 | (register, 0x4000, 1) | ? | — | 57 | 448 | 391 |
| bVar1 | (register, 0x40a0, 1) | ? | — | 359 | 448 | 89 |
| this | (register, 0x4000, 8) | ? | — | 40 | 437 | 397 |
| bVar2 | (unique, 0x3f800, 1) | ? | — | 353 | 356 | 3 |
| bVar2 | (register, 0x4000, 1) | ? | — | 64 | 356 | 292 |
| bVar2 | (register, 0x4040, 1) | ? | — | 345 | 353 | 8 |
| bVar2 | (register, 0x4040, 1) | ? | — | 353 | 354 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| otherEvent | CEvent * | 1 |
| this | CEventAcquaintancePed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (unique, 0x100000a9, 8) | 0x548204 | INT_EQUAL@0x548204, CALL@0x5481c0 |
| bVar1 | (unique, 0x100000b2, 1) | 0x548204 | INT_AND@0x54820c |
| bVar2 | (register, 0x4040, 1) | 0x54820c | INT_AND@0x54820c |

### SSA Def-Use Graph

Nodes: 16 | Edges: 40

## Decompiler AST

Nodes: 122 | Edges: 121

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x548164 | — |
| block_1 | BlockNode | B1 | 0x5481cc | — |
| block_2 | BlockNode | B2 | 0x5481a8 | — |
| block_3 | BlockNode | B3 | 0x5481fc | — |
| block_4 | BlockNode | B4 | 0x5481b0 | — |
| block_5 | BlockNode | B5 | 0x548204 | — |
| block_6 | BlockNode | B6 | 0x5481c0 | — |
| block_7 | BlockNode | B7 | 0x548208 | — |
| block_8 | BlockNode | B8 | 0x54820c | — |
| stmt_0 | StmtNode | load | 0x548178 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000040, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x548178 | 1 |
| expr_3 | ExprNode | (unique, 0x10000040, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x548184 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x548184 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | call | 0x548188 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_10 | StmtNode | load | 0x54818c | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000b3, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x54818c | 6 |
| expr_13 | ExprNode | (unique, 0x10000048, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x54818c | 7 |
| expr_15 | ExprNode | (unique, 0x10000091, 8) (unique, 0x10000048, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x54818c | 8 |
| expr_17 | ExprNode | (unique, 0x100000b3, 8) (unique, 0x10000091, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | load | 0x548198 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x548198 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | call | 0x54819c | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5481a0 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x5481a4 | 13 |
| expr_27 | ExprNode | None (ram, 0x5481cc, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | load | 0x5481a8 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5481a8 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5481ac | 16 |
| expr_33 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x5481ac | 17 |
| expr_35 | ExprNode | None (ram, 0x5481fc, 1), (unique, 0x31600, 1) | — | — |
| stmt_36 | StmtNode | call | 0x5481b0 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | load | 0x5481b8 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100000dc, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5481b8 | 20 |
| expr_41 | ExprNode | (unique, 0x10000058, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5481b8 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000058, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5481b8 | 22 |
| expr_45 | ExprNode | (unique, 0x100000dc, 8) (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | call | 0x5481c0 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (unique, 0x100000a9, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5481c4 | 24 |
| expr_49 | ExprNode | (unique, 0x3f800, 1) (register, 0x4000, 1) | — | — |
| stmt_50 | StmtNode | branch | 0x5481c8 | 25 |
| expr_51 | ExprNode | None (ram, 0x54820c, 1) | — | — |
| stmt_52 | StmtNode | load | 0x5481cc | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000bb, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5481cc | 27 |
| expr_55 | ExprNode | (unique, 0x10000068, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5481cc | 28 |
| expr_57 | ExprNode | (unique, 0x10000099, 8) (unique, 0x10000068, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5481cc | 29 |
| expr_59 | ExprNode | (unique, 0x100000bb, 8) (unique, 0x10000099, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | load | 0x5481d4 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5481d4 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | call | 0x5481d8 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_66 | StmtNode | load | 0x5481dc | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000070, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5481dc | 34 |
| expr_69 | ExprNode | (unique, 0x10000070, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | load | 0x5481e8 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5481e8 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | call | 0x5481ec | 37 |
| expr_75 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5481f4 | 38 |
| expr_77 | ExprNode | (unique, 0x5400, 1) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5481fc | 39 |
| expr_79 | ExprNode | (register, 0x40a0, 1) (const, 0x0, 1) | — | — |
| stmt_80 | StmtNode | load | 0x548200 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100000d4, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x548200 | 41 |
| expr_83 | ExprNode | (unique, 0x10000078, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x548200 | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000078, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x548200 | 43 |
| expr_87 | ExprNode | (unique, 0x100000d4, 8) (unique, 0xc200, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x548204 | 44 |
| expr_89 | ExprNode | (unique, 0x100000b1, 1) (unique, 0x100000a9, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x548204 | 45 |
| expr_91 | ExprNode | None (ram, 0x5481c0, 1), (unique, 0x100000b1, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x548204 | 46 |
| expr_93 | ExprNode | (unique, 0x100000a9, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x548204 | 47 |
| expr_95 | ExprNode | (unique, 0x100000b2, 1) (register, 0x40a0, 1), (register, 0x4000, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x548208 | 48 |
| expr_97 | ExprNode | (register, 0x4040, 1) (const, 0x1, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x54820c | 49 |
| expr_99 | ExprNode | (unique, 0x24900, 1) (unique, 0x100000b2, 1), (register, 0x4040, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x54820c | 50 |
| expr_101 | ExprNode | (register, 0x4040, 1) (unique, 0x3f800, 1), (register, 0x4040, 1) | — | — |
| stmt_102 | StmtNode | return | 0x548220 | 51 |
| expr_103 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x548220 | 52 |
| expr_105 | ExprNode | (register, 0x4000, 1) (unique, 0x100000e4, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x548220 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 1) (unique, 0x5400, 1) | — | — |
| stmt_108 | StmtNode | return | 0x548220 | 54 |
| expr_109 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x548220 | 55 |
| expr_111 | ExprNode | (unique, 0x100000e4, 1) (unique, 0x24900, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x548178 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000040, 8) | exact |
| 1 | 0x548178 | (unique, 0x10000040, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000040, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x548184 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x548184 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 4 | 0x548188 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 5 | 0x54818c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000b3, 8) | exact |
| 6 | 0x54818c | (unique, 0x10000048, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000048, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x54818c | (unique, 0x10000091, 8) = ptrsub((unique, 0x10000048, 8), (const, 0x0, 8)) | (unique, 0x10000091, 8) | (unique, 0x10000048, 8), (const, 0x0, 8) | inferred |
| 8 | 0x54818c | (unique, 0x100000b3, 8) = ptrsub((unique, 0x10000091, 8), (const, 0x0, 8)) | (unique, 0x100000b3, 8) | (unique, 0x10000091, 8), (const, 0x0, 8) | inferred |
| 9 | 0x548198 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x548198 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 11 | 0x54819c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 12 | 0x5481a0 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 13 | 0x5481a4 | if ((register, 0x108, 1)) goto (ram, 0x5481cc, 1) |  | (ram, 0x5481cc, 1), (register, 0x108, 1) | inferred |
| 14 | 0x5481a8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x5481a8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 16 | 0x5481ac | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x5481ac | if ((unique, 0x31600, 1)) goto (ram, 0x5481fc, 1) |  | (ram, 0x5481fc, 1), (unique, 0x31600, 1) | inferred |
| 18 | 0x5481b0 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 19 | 0x5481b8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100000dc, 8) | exact |
| 20 | 0x5481b8 | (unique, 0x10000058, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000058, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 21 | 0x5481b8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000058, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000058, 8), (const, 0x8, 8) | inferred |
| 22 | 0x5481b8 | (unique, 0x100000dc, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100000dc, 8) | (unique, 0xc200, 8) | inferred |
| 23 | 0x5481c0 | (register, 0x4000, 1) = (ram, 0x328750, 8)((unique, 0x100000a9, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (unique, 0x100000a9, 8) | inferred |
| 24 | 0x5481c4 | (unique, 0x3f800, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x3f800, 1) | (register, 0x4000, 1) | inferred |
| 25 | 0x5481c8 | branch((ram, 0x54820c, 1)) |  | (ram, 0x54820c, 1) | inferred |
| 26 | 0x5481cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000bb, 8) | exact |
| 27 | 0x5481cc | (unique, 0x10000068, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000068, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x5481cc | (unique, 0x10000099, 8) = ptrsub((unique, 0x10000068, 8), (const, 0x0, 8)) | (unique, 0x10000099, 8) | (unique, 0x10000068, 8), (const, 0x0, 8) | inferred |
| 29 | 0x5481cc | (unique, 0x100000bb, 8) = ptrsub((unique, 0x10000099, 8), (const, 0x0, 8)) | (unique, 0x100000bb, 8) | (unique, 0x10000099, 8), (const, 0x0, 8) | inferred |
| 30 | 0x5481d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x5481d4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 32 | 0x5481d8 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 33 | 0x5481dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000070, 8) | exact |
| 34 | 0x5481dc | (unique, 0x10000070, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000070, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 35 | 0x5481e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x5481e8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 37 | 0x5481ec | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 38 | 0x5481f4 | (unique, 0x5400, 1) = int_slessequal((register, 0x4000, 4), (register, 0x4000, 4)) | (unique, 0x5400, 1) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 39 | 0x5481fc | (register, 0x40a0, 1) = copy((const, 0x0, 1)) | (register, 0x40a0, 1) | (const, 0x0, 1) | inferred |
| 40 | 0x548200 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100000d4, 8) | exact |
| 41 | 0x548200 | (unique, 0x10000078, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000078, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 42 | 0x548200 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000078, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000078, 8), (const, 0x8, 8) | inferred |
| 43 | 0x548200 | (unique, 0x100000d4, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100000d4, 8) | (unique, 0xc200, 8) | inferred |
| 44 | 0x548204 | (unique, 0x100000b1, 1) = int_equal((unique, 0x100000a9, 8), (const, 0x0, 8)) | (unique, 0x100000b1, 1) | (unique, 0x100000a9, 8), (const, 0x0, 8) | inferred |
| 45 | 0x548204 | if ((unique, 0x100000b1, 1)) goto (ram, 0x5481c0, 1) |  | (ram, 0x5481c0, 1), (unique, 0x100000b1, 1) | inferred |
| 46 | 0x548204 | (unique, 0x100000a9, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x100000a9, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 47 | 0x548204 | (unique, 0x100000b2, 1) = phi((register, 0x40a0, 1), (register, 0x4000, 1)) | (unique, 0x100000b2, 1) | (register, 0x40a0, 1), (register, 0x4000, 1) | inferred |
| 48 | 0x548208 | (register, 0x4040, 1) = copy((const, 0x1, 1)) | (register, 0x4040, 1) | (const, 0x1, 1) | inferred |
| 49 | 0x54820c | (unique, 0x24900, 1) = int_and((unique, 0x100000b2, 1), (register, 0x4040, 1)) | (unique, 0x24900, 1) | (unique, 0x100000b2, 1), (register, 0x4040, 1) | inferred |
| 50 | 0x54820c | (register, 0x4040, 1) = phi((unique, 0x3f800, 1), (register, 0x4040, 1)) | (register, 0x4040, 1) | (unique, 0x3f800, 1), (register, 0x4040, 1) | inferred |
| 51 | 0x548220 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 52 | 0x548220 | (register, 0x4000, 1) = copy((unique, 0x100000e4, 1)) | (register, 0x4000, 1) | (unique, 0x100000e4, 1) | inferred |
| 53 | 0x548220 | (register, 0x4000, 1) = copy((unique, 0x5400, 1)) | (register, 0x4000, 1) | (unique, 0x5400, 1) | inferred |
| 54 | 0x548220 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 55 | 0x548220 | (unique, 0x100000e4, 1) = cast((unique, 0x24900, 1)) | (unique, 0x100000e4, 1) | (unique, 0x24900, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x548164\n0x5481a4"]
    BB1["Block 1\n0x5481cc\n0x548220"]
    BB2["Block 2\n0x5481a8\n0x5481ac"]
    BB3["Block 3\n0x5481fc\n0x548204"]
    BB4["Block 4\n0x5481b0\n0x5481bc"]
    BB5["Block 5\n0x548204\n0x548204"]
    BB6["Block 6\n0x5481c0\n0x5481c8"]
    BB7["Block 7\n0x548208\n0x548208"]
    BB8["Block 8\n0x54820c\n0x548220"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x548164 | 0x5481a4 | 0 | 2 |
| 1 | 0x5481cc | 0x548220 | 1 | 0 |
| 2 | 0x5481a8 | 0x5481ac | 1 | 2 |
| 3 | 0x5481fc | 0x548204 | 1 | 1 |
| 4 | 0x5481b0 | 0x5481bc | 1 | 1 |
| 5 | 0x548204 | 0x548204 | 2 | 2 |
| 6 | 0x5481c0 | 0x5481c8 | 1 | 1 |
| 7 | 0x548208 | 0x548208 | 1 | 1 |
| 8 | 0x54820c | 0x548220 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x548164\n0x5481a7"]
    BB1["Block 1\n0x5481a8\n0x5481af"]
    BB2["Block 2\n0x5481b0\n0x5481bf"]
    BB3["Block 3\n0x5481c0\n0x5481cb"]
    BB4["Block 4\n0x5481cc\n0x5481fb"]
    BB5["Block 5\n0x5481fc\n0x548207"]
    BB6["Block 6\n0x548208\n0x54820b"]
    BB7["Block 7\n0x54820c\n0x548213"]
    BB8["Block 8\n0x548214\n0x548223"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB7
    BB4 -->|"UNCONDITIONAL JUMP"| BB8
    BB5 -->|"CONDITIONAL JUMP"| BB3
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x548164 | 0x5481a7 | 17 |
| 1 | 0x5481a8 | 0x5481af | 2 |
| 2 | 0x5481b0 | 0x5481bf | 4 |
| 3 | 0x5481c0 | 0x5481cb | 3 |
| 4 | 0x5481cc | 0x5481fb | 12 |
| 5 | 0x5481fc | 0x548207 | 3 |
| 6 | 0x548208 | 0x54820b | 1 |
| 7 | 0x54820c | 0x548213 | 2 |
| 8 | 0x548214 | 0x548223 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 5 | 6 |
| 5 | 7 |
| 5 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | otherEvent | CEvent * |
| parameter | this | CEventAcquaintancePed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    TakesPriorityOver["TakesPriorityOver"]
    None_callee[""]
    TakesPriorityOver --->|"indirect"| None_callee
    None_callee[""]
    TakesPriorityOver --->|"indirect"| None_callee
    IsPlayer_callee["IsPlayer"]
    TakesPriorityOver -->|"call"| IsPlayer_callee
    IsPlayer_callee["IsPlayer"]
    TakesPriorityOver -->|"call"| IsPlayer_callee
    None_callee[""]
    TakesPriorityOver --->|"indirect"| None_callee
    None_callee[""]
    TakesPriorityOver --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x548188` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x54819c` | Yes | No |  |
| `IsPlayer` | `CPed` | `0x328750` | `0x5481b0` | No | Yes | IsPlayer |
| `IsPlayer` | `CPed` | `0x328750` | `0x5481c0` | No | Yes | IsPlayer |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5481d8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5481ec` | Yes | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x874580` | — | — | INDIRECTION | No | Yes |
| `0x8bfb88` | — | — | DATA | No | Yes |
| `0x92b7c8` | — | — | DATA | No | Yes |
| `0x932a50` | — | — | DATA | No | Yes |
| `0x9329b0` | — | — | DATA | No | Yes |
| `0x932910` | — | — | DATA | No | Yes |
| `0x932af0` | — | — | DATA | No | Yes |
| `0x92dbd8` | — | — | DATA | No | Yes |
| `0x92e9f0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CEventAcquaintancePed::TakesPriorityOver | CEventAcquaintancePed | WRITE | Yes | Yes |

## Class Context: `CEventAcquaintancePed`

```mermaid
classDiagram
    class CEventAcquaintancePed {
        CEventEditableResponse super_CEventEditableResponse
        CPed * m_pAcquaintancePed
        CEventAcquaintancePed()
        ~CEventAcquaintancePed()
        virtual GetLifeTime()
        virtual GetSourceEntity()
        virtual CanBeInterruptedBySameEvent()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92db68`
