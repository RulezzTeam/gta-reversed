# Function: `BaseEventTakesPriorityOverBaseEvent`

> **Qualified Name:** `CEventGroupEvent::BaseEventTakesPriorityOverBaseEvent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x546748` |
| **Signature** | `bool BaseEventTakesPriorityOverBaseEvent(CEventGroupEvent * this, CEventGroupEvent * other)` |
| **Return Type** | `bool` |
| **Namespace** | `CEventGroupEvent` |
| **Class** | `CEventGroupEvent` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 54 |
| **Body Range** | `0x546748` .. `0x54681f` |

## Function Metadata

**Comment:**

Events.cpp:3670
DWARF DIE: 7b54ea
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool BaseEventTakesPriorityOverBaseEvent(CEventGroupEvent * this, CEventGroupEvent * other)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x546748
 * Qualified namespace: CEventGroupEvent
 * Class / struct (namespace): CEventGroupEvent
 * Signature: bool BaseEventTakesPriorityOverBaseEvent(CEventGroupEvent * this, CEventGroupEvent * other)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ? @ (register, 0x4010, 8) | (global)
 * TYPE: CEventGroupEvent * | CEventGroupEvent
 * TYPE: int | int
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.cpp:3670
   DWARF DIE: 7b54ea
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool BaseEventTakesPriorityOverBaseEvent(CEventGroupEvent * this,
   CEventGroupEvent * other) */

bool __thiscall
CEventGroupEvent::BaseEventTakesPriorityOverBaseEvent
          (CEventGroupEvent *this,CEventGroupEvent *other)

{
  bool bVar1;
  int iVar2;
  
                    /* Unresolved local var: int iBaseEventType@[???]
                       Unresolved local var: int iOtherBaseEventType@[???]
                       Unresolved local var: bool bIsPlayerCommand@[???]
                       Unresolved local var: bool bOtherIsPlayerCommand@[???] */
  iVar2 = (*this->m_pEvent->_vptr_CEvent[2])();
  bVar1 = true;
  if (((0x17 < iVar2 - 0x36U) || ((1 << (ulong)(iVar2 - 0x36U & 0x1f) & 0xc2000bU) == 0)) &&
     (iVar2 != 7)) {
    bVar1 = false;
  }
  iVar2 = (*other->m_pEvent->_vptr_CEvent[2])();
  if (((0x17 < iVar2 - 0x36U) || ((1 << (ulong)(iVar2 - 0x36U & 0x1f) & 0xc2000bU) == 0)) &&
     (iVar2 != 7)) {
    if (!bVar1) {
                    /* WARNING: Could not recover jumptable at 0x0054681c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar2 = (*this->m_pEvent->_vptr_CEvent[0xc])(this->m_pEvent,other->m_pEvent);
      return SUB41(iVar2,0);
    }
    bVar1 = true;
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54675c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x54675c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x546764` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000043, 8)` | Load value from memory address |
| 3 | `0x546764` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x546768` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x546768` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x54676c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 7 | `0x546770` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x36, 4)` | Integer subtraction |
| 8 | `0x546778` | **COPY** | `(unique, 0x1000003a, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 9 | `0x54677c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x17, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 10 | `0x54677c` | **CBRANCH** | `` | `(ram, 0x5467dc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 11 | `0x546784` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x78c00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 12 | `0x546784` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 13 | `0x546784` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 14 | `0x54678c` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0xc2000b, 4)` | Bitwise AND |
| 15 | `0x546790` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 16 | `0x546790` | **CBRANCH** | `` | `(ram, 0x5467dc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 17 | `0x546794` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x546794` | **MULTIEQUAL** | `(unique, 0x10000035, 1)` | `(unique, 0x1000003a, 1), (unique, 0x1000003a, 1), (unique, 0x10000039...` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x546794` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x546798` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000053, 8)` | Load value from memory address |
| 21 | `0x546798` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x54679c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x54679c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x5467a0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 25 | `0x5467a4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x36, 4)` | Integer subtraction |
| 26 | `0x5467ac` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x17, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 27 | `0x5467ac` | **CBRANCH** | `` | `(ram, 0x5467ec, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 28 | `0x5467b4` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x78c00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 29 | `0x5467b4` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 30 | `0x5467b4` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 31 | `0x5467c0` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0xc2000b, 4)` | Bitwise AND |
| 32 | `0x5467c4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 33 | `0x5467c4` | **CBRANCH** | `` | `(ram, 0x5467ec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 34 | `0x5467c8` | **MULTIEQUAL** | `(unique, 0x10000036, 1)` | `(unique, 0x10000035, 1), (unique, 0x10000035, 1), (unique, 0x10000038...` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x5467d8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 36 | `0x5467d8` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x10000036, 1)` | Direct copy/assignment of a value |
| 37 | `0x5467dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x7, 4)` | Integer inequality comparison (!=) |
| 38 | `0x5467e0` | **CBRANCH** | `` | `(ram, 0x546794, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 39 | `0x5467e4` | **COPY** | `(unique, 0x10000039, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 40 | `0x5467e8` | **BRANCH** | `` | `(ram, 0x546794, 1)` | Unconditional jump to target address |
| 41 | `0x5467ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x7, 4)` | Integer inequality comparison (!=) |
| 42 | `0x5467f0` | **CBRANCH** | `` | `(ram, 0x5467c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 43 | `0x5467f4` | **CBRANCH** | `` | `(ram, 0x546800, 1), (unique, 0x10000037, 1)` | Conditional branch based on boolean condition |
| 44 | `0x5467f4` | **BOOL_NEGATE** | `(unique, 0x10000037, 1)` | `(unique, 0x10000035, 1)` | Boolean NOT (logical negation) |
| 45 | `0x5467f8` | **COPY** | `(unique, 0x10000038, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 46 | `0x5467fc` | **BRANCH** | `` | `(ram, 0x5467c8, 1)` | Unconditional jump to target address |
| 47 | `0x546800` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x546800` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x546804` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 50 | `0x546804` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x546810` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000006b, 8)` | Load value from memory address |
| 52 | `0x546810` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x546814` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x546814` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x54681c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 56 | `0x54681c` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 1)` | Return from current function |
| 57 | `0x54681c` | **SUBPIECE** | `(register, 0x4000, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_SUB | Integer subtraction |
| COPY | Direct copy/assignment of a value |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BRANCH | Unconditional jump to target address |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| other | (register, 0x4008, 8) | ? | — | 372 | 375 | 3 |
| this | (register, 0x4000, 8) | ? | — | 370 | 374 | 4 |
| iVar2 | (register, 0x4000, 4) | ? | — | 32 | 164 | 132 |
| iVar2 | (register, 0x4000, 4) | ? | — | 69 | 121 | 52 |
| iVar2 | (register, 0x4000, 4) | ? | — | 158 | 260 | 102 |
| bVar1 | (unique, 0x10000035, 1) | ? | — | 364 | 366 | 2 |
| bVar1 | (unique, 0x10000036, 1) | ? | — | 259 | 365 | 106 |
| bVar1 | (unique, 0x10000038, 1) | ? | — | 365 | 367 | 2 |
| bVar1 | (unique, 0x10000039, 1) | ? | — | 364 | 368 | 4 |
| bVar1 | (unique, 0x1000003a, 1) | ? | — | 364 | 369 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| other | CEventGroupEvent * | 1 |
| this | CEventGroupEvent * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (unique, 0x10000035, 1) | 0x546794 | BOOL_NEGATE@0x5467f4, MULTIEQUAL@0x5467c8, MULTIEQUAL@0x5467c8 |
| bVar1 | (unique, 0x10000036, 1) | 0x5467c8 | COPY@0x5467d8 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 25

## Decompiler AST

Nodes: 128 | Edges: 127

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x546748 | — |
| block_1 | BlockNode | B1 | 0x546780 | — |
| block_2 | BlockNode | B2 | 0x5467dc | — |
| block_3 | BlockNode | B3 | 0x5467e4 | — |
| block_4 | BlockNode | B4 | 0x546794 | — |
| block_5 | BlockNode | B5 | 0x5467b0 | — |
| block_6 | BlockNode | B6 | 0x5467ec | — |
| block_7 | BlockNode | B7 | 0x5467f4 | — |
| block_8 | BlockNode | B8 | 0x546800 | — |
| block_9 | BlockNode | B9 | 0x5467f8 | — |
| block_10 | BlockNode | B10 | 0x5467c8 | — |
| stmt_0 | StmtNode | load | 0x54675c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x54675c | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | load | 0x546764 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000043, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x546764 | 3 |
| expr_7 | ExprNode | (unique, 0x10000043, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x546768 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x546768 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | call | 0x54676c | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x546770 | 7 |
| expr_15 | ExprNode | (unique, 0x78c00, 4) (register, 0x4000, 4), (const, 0x36, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x546778 | 8 |
| expr_17 | ExprNode | (unique, 0x1000003a, 1) (const, 0x1, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x54677c | 9 |
| expr_19 | ExprNode | (unique, 0x1d00, 1) (const, 0x17, 4), (unique, 0x78c00, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x54677c | 10 |
| expr_21 | ExprNode | None (ram, 0x5467dc, 1), (unique, 0x1d00, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x546784 | 11 |
| expr_23 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x78c00, 4), (const, 0x1f, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x546784 | 12 |
| expr_25 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x546784 | 13 |
| expr_27 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x54678c | 14 |
| expr_29 | ExprNode | (unique, 0x24900, 4) (unique, 0x4f200, 4), (const, 0xc2000b, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x546790 | 15 |
| expr_31 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x546790 | 16 |
| expr_33 | ExprNode | None (ram, 0x5467dc, 1), (unique, 0x31500, 1) | — | — |
| stmt_34 | StmtNode | load | 0x546794 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x546794 | 18 |
| expr_37 | ExprNode | (unique, 0x10000035, 1) (unique, 0x1000003a, 1), (unique, 0x1000003a, 1), (un... | — | — |
| stmt_38 | StmtNode | assignment | 0x546794 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_40 | StmtNode | load | 0x546798 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000053, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x546798 | 21 |
| expr_43 | ExprNode | (unique, 0x10000053, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | load | 0x54679c | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x54679c | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | call | 0x5467a0 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5467a4 | 25 |
| expr_51 | ExprNode | (unique, 0x78c00, 4) (register, 0x4000, 4), (const, 0x36, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5467ac | 26 |
| expr_53 | ExprNode | (unique, 0x1d00, 1) (const, 0x17, 4), (unique, 0x78c00, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x5467ac | 27 |
| expr_55 | ExprNode | None (ram, 0x5467ec, 1), (unique, 0x1d00, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x5467b4 | 28 |
| expr_57 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x78c00, 4), (const, 0x1f, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5467b4 | 29 |
| expr_59 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5467b4 | 30 |
| expr_61 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5467c0 | 31 |
| expr_63 | ExprNode | (unique, 0x24900, 4) (unique, 0x4f200, 4), (const, 0xc2000b, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5467c4 | 32 |
| expr_65 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x5467c4 | 33 |
| expr_67 | ExprNode | None (ram, 0x5467ec, 1), (unique, 0x31500, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x5467c8 | 34 |
| expr_69 | ExprNode | (unique, 0x10000036, 1) (unique, 0x10000035, 1), (unique, 0x10000035, 1), (un... | — | — |
| stmt_70 | StmtNode | return | 0x5467d8 | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x5467d8 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 1) (unique, 0x10000036, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x5467dc | 37 |
| expr_75 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x7, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x5467e0 | 38 |
| expr_77 | ExprNode | None (ram, 0x546794, 1), (register, 0x108, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x5467e4 | 39 |
| expr_79 | ExprNode | (unique, 0x10000039, 1) (const, 0x0, 1) | — | — |
| stmt_80 | StmtNode | branch | 0x5467e8 | 40 |
| expr_81 | ExprNode | None (ram, 0x546794, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x5467ec | 41 |
| expr_83 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x7, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x5467f0 | 42 |
| expr_85 | ExprNode | None (ram, 0x5467c8, 1), (register, 0x108, 1) | — | — |
| stmt_86 | StmtNode | branch | 0x5467f4 | 43 |
| expr_87 | ExprNode | None (ram, 0x546800, 1), (unique, 0x10000037, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x5467f4 | 44 |
| expr_89 | ExprNode | (unique, 0x10000037, 1) (unique, 0x10000035, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x5467f8 | 45 |
| expr_91 | ExprNode | (unique, 0x10000038, 1) (const, 0x1, 1) | — | — |
| stmt_92 | StmtNode | branch | 0x5467fc | 46 |
| expr_93 | ExprNode | None (ram, 0x5467c8, 1) | — | — |
| stmt_94 | StmtNode | load | 0x546800 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x546800 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_98 | StmtNode | load | 0x546804 | 49 |
| expr_99 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x546804 | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_102 | StmtNode | load | 0x546810 | 51 |
| expr_103 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000006b, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x546810 | 52 |
| expr_105 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | load | 0x546814 | 53 |
| expr_107 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x546814 | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xc, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | call | 0x54681c | 55 |
| expr_111 | ExprNode | (register, 0x4000, 4) (register, 0x4010, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_112 | StmtNode | return | 0x54681c | 56 |
| expr_113 | ExprNode | None (const, 0x1, 4), (register, 0x4000, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x54681c | 57 |
| expr_115 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54675c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x54675c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x546764 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000043, 8) | exact |
| 3 | 0x546764 | (unique, 0x10000043, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000043, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x546768 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x546768 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 6 | 0x54676c | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 7 | 0x546770 | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0x36, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0x36, 4) | exact |
| 8 | 0x546778 | (unique, 0x1000003a, 1) = copy((const, 0x1, 1)) | (unique, 0x1000003a, 1) | (const, 0x1, 1) | inferred |
| 9 | 0x54677c | (unique, 0x1d00, 1) = int_less((const, 0x17, 4), (unique, 0x78c00, 4)) | (unique, 0x1d00, 1) | (const, 0x17, 4), (unique, 0x78c00, 4) | inferred |
| 10 | 0x54677c | if ((unique, 0x1d00, 1)) goto (ram, 0x5467dc, 1) |  | (ram, 0x5467dc, 1), (unique, 0x1d00, 1) | inferred |
| 11 | 0x546784 | (unique, 0x4ee00, 4) = int_and((unique, 0x78c00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x78c00, 4), (const, 0x1f, 4) | inferred |
| 12 | 0x546784 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 13 | 0x546784 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 14 | 0x54678c | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0xc2000b, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0xc2000b, 4) | inferred |
| 15 | 0x546790 | (unique, 0x31500, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 16 | 0x546790 | if ((unique, 0x31500, 1)) goto (ram, 0x5467dc, 1) |  | (ram, 0x5467dc, 1), (unique, 0x31500, 1) | inferred |
| 17 | 0x546794 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x546794 | (unique, 0x10000035, 1) = phi((unique, 0x1000003a, 1), (unique, 0x1000003a, 1), (unique, 0x10000039, 1)) | (unique, 0x10000035, 1) | (unique, 0x1000003a, 1), (unique, 0x1000003a, 1), (unique, 0x100000... | inferred |
| 19 | 0x546794 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 20 | 0x546798 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000053, 8) | exact |
| 21 | 0x546798 | (unique, 0x10000053, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000053, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x54679c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x54679c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 24 | 0x5467a0 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 25 | 0x5467a4 | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0x36, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0x36, 4) | exact |
| 26 | 0x5467ac | (unique, 0x1d00, 1) = int_less((const, 0x17, 4), (unique, 0x78c00, 4)) | (unique, 0x1d00, 1) | (const, 0x17, 4), (unique, 0x78c00, 4) | inferred |
| 27 | 0x5467ac | if ((unique, 0x1d00, 1)) goto (ram, 0x5467ec, 1) |  | (ram, 0x5467ec, 1), (unique, 0x1d00, 1) | inferred |
| 28 | 0x5467b4 | (unique, 0x4ee00, 4) = int_and((unique, 0x78c00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x78c00, 4), (const, 0x1f, 4) | inferred |
| 29 | 0x5467b4 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 30 | 0x5467b4 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 31 | 0x5467c0 | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0xc2000b, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0xc2000b, 4) | inferred |
| 32 | 0x5467c4 | (unique, 0x31500, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 33 | 0x5467c4 | if ((unique, 0x31500, 1)) goto (ram, 0x5467ec, 1) |  | (ram, 0x5467ec, 1), (unique, 0x31500, 1) | inferred |
| 34 | 0x5467c8 | (unique, 0x10000036, 1) = phi((unique, 0x10000035, 1), (unique, 0x10000035, 1), (unique, 0x10000038, 1)) | (unique, 0x10000036, 1) | (unique, 0x10000035, 1), (unique, 0x10000035, 1), (unique, 0x100000... | inferred |
| 35 | 0x5467d8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 36 | 0x5467d8 | (register, 0x4000, 1) = copy((unique, 0x10000036, 1)) | (register, 0x4000, 1) | (unique, 0x10000036, 1) | inferred |
| 37 | 0x5467dc | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x7, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x7, 4) | inferred |
| 38 | 0x5467e0 | if ((register, 0x108, 1)) goto (ram, 0x546794, 1) |  | (ram, 0x546794, 1), (register, 0x108, 1) | inferred |
| 39 | 0x5467e4 | (unique, 0x10000039, 1) = copy((const, 0x0, 1)) | (unique, 0x10000039, 1) | (const, 0x0, 1) | inferred |
| 40 | 0x5467e8 | branch((ram, 0x546794, 1)) |  | (ram, 0x546794, 1) | inferred |
| 41 | 0x5467ec | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x7, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x7, 4) | inferred |
| 42 | 0x5467f0 | if ((register, 0x108, 1)) goto (ram, 0x5467c8, 1) |  | (ram, 0x5467c8, 1), (register, 0x108, 1) | inferred |
| 43 | 0x5467f4 | if ((unique, 0x10000037, 1)) goto (ram, 0x546800, 1) |  | (ram, 0x546800, 1), (unique, 0x10000037, 1) | inferred |
| 44 | 0x5467f4 | (unique, 0x10000037, 1) = bool_negate((unique, 0x10000035, 1)) | (unique, 0x10000037, 1) | (unique, 0x10000035, 1) | inferred |
| 45 | 0x5467f8 | (unique, 0x10000038, 1) = copy((const, 0x1, 1)) | (unique, 0x10000038, 1) | (const, 0x1, 1) | inferred |
| 46 | 0x5467fc | branch((ram, 0x5467c8, 1)) |  | (ram, 0x5467c8, 1) | inferred |
| 47 | 0x546800 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x546800 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 49 | 0x546804 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 50 | 0x546804 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 51 | 0x546810 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000006b, 8) | exact |
| 52 | 0x546810 | (unique, 0x1000006b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 53 | 0x546814 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x546814 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xc, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xc, 8), (const, 0x8, 8) | inferred |
| 55 | 0x54681c | (register, 0x4000, 4) = (register, 0x4010, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 56 | 0x54681c | return (register, 0x4000, 1) |  | (const, 0x1, 4), (register, 0x4000, 1) | inferred |
| 57 | 0x54681c | (register, 0x4000, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x4000, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x546748\n0x54677c"]
    BB1["Block 1\n0x546780\n0x546790"]
    BB2["Block 2\n0x5467dc\n0x5467e0"]
    BB3["Block 3\n0x5467e4\n0x5467e8"]
    BB4["Block 4\n0x546794\n0x5467ac"]
    BB5["Block 5\n0x5467b0\n0x5467c4"]
    BB6["Block 6\n0x5467ec\n0x5467f0"]
    BB7["Block 7\n0x5467f4\n0x5467f4"]
    BB8["Block 8\n0x546800\n0x54681c"]
    BB9["Block 9\n0x5467f8\n0x5467fc"]
    BB10["Block 10\n0x5467c8\n0x5467d8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x546748 | 0x54677c | 0 | 2 |
| 1 | 0x546780 | 0x546790 | 1 | 2 |
| 2 | 0x5467dc | 0x5467e0 | 2 | 2 |
| 3 | 0x5467e4 | 0x5467e8 | 1 | 1 |
| 4 | 0x546794 | 0x5467ac | 3 | 2 |
| 5 | 0x5467b0 | 0x5467c4 | 1 | 2 |
| 6 | 0x5467ec | 0x5467f0 | 2 | 2 |
| 7 | 0x5467f4 | 0x5467f4 | 1 | 2 |
| 8 | 0x546800 | 0x54681c | 1 | 0 |
| 9 | 0x5467f8 | 0x5467fc | 1 | 1 |
| 10 | 0x5467c8 | 0x5467d8 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x546748\n0x54677f"]
    BB1["Block 1\n0x546780\n0x546793"]
    BB2["Block 2\n0x546794\n0x5467af"]
    BB3["Block 3\n0x5467b0\n0x5467c7"]
    BB4["Block 4\n0x5467c8\n0x5467db"]
    BB5["Block 5\n0x5467dc\n0x5467e3"]
    BB6["Block 6\n0x5467e4\n0x5467eb"]
    BB7["Block 7\n0x5467ec\n0x5467f3"]
    BB8["Block 8\n0x5467f4\n0x5467f7"]
    BB9["Block 9\n0x5467f8\n0x5467ff"]
    BB10["Block 10\n0x546800\n0x54681f"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB5 -->|"CONDITIONAL JUMP"| BB2
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB2
    BB7 -->|"CONDITIONAL JUMP"| BB4
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x546748 | 0x54677f | 14 |
| 1 | 0x546780 | 0x546793 | 5 |
| 2 | 0x546794 | 0x5467af | 7 |
| 3 | 0x5467b0 | 0x5467c7 | 6 |
| 4 | 0x5467c8 | 0x5467db | 5 |
| 5 | 0x5467dc | 0x5467e3 | 2 |
| 6 | 0x5467e4 | 0x5467eb | 2 |
| 7 | 0x5467ec | 0x5467f3 | 2 |
| 8 | 0x5467f4 | 0x5467f7 | 1 |
| 9 | 0x5467f8 | 0x5467ff | 2 |
| 10 | 0x546800 | 0x54681f | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 0 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 4 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | other | CEventGroupEvent * |
| parameter | this | CEventGroupEvent * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (register, 0x4010, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    BaseEventTakesPriorityOverBaseEvent["BaseEventTakesPriorityOverBaseEvent"]
    BaseEventTakesPriorityOverBaseEvent_caller["BaseEventTakesPriorityOverBaseEvent"]
    BaseEventTakesPriorityOverBaseEvent_caller --> BaseEventTakesPriorityOverBaseEvent
    None_callee[""]
    BaseEventTakesPriorityOverBaseEvent --->|"indirect"| None_callee
    None_callee[""]
    BaseEventTakesPriorityOverBaseEvent --->|"indirect"| None_callee
    None_callee[""]
    BaseEventTakesPriorityOverBaseEvent --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `BaseEventTakesPriorityOverBaseEvent` | `CEventGroupEvent` | `0x3198e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x54676c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5467a0` | Yes | No |  |
| `(register, 0x4010, 8)` | `—` | `(register, 0x4010, 8)` | `0x54681c` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93dd20` | — | — | DATA | No | Yes |
| `0x3198ec` | CEventGroupEvent::BaseEventTakesPriorityOverBaseEvent | CEventGroupEvent | COMPUTED_CALL | Yes | Yes |
| `0x874398` | — | — | INDIRECTION | No | Yes |
| `0x8bf4b0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CEventGroupEvent::BaseEventTakesPriorityOverBaseEvent | CEventGroupEvent | WRITE | Yes | Yes |

## Class Context: `CEventGroupEvent`

```mermaid
classDiagram
    class CEventGroupEvent {
        CEvent super_CEvent
        CPed * m_pDistressedPed
        CEvent * m_pEvent
        BaseEventTakesPriorityOverBaseEvent()
        CEventGroupEvent()
        ~CEventGroupEvent()
        CEventGroupEvent()
        virtual ~CEventGroupEvent()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92d248`
