# Function: `TakesPriorityOver`

> **Qualified Name:** `CEventGunAimedAt::TakesPriorityOver`

| Property | Value |
| -------- | ----- |
| **Address** | `0x549610` |
| **Signature** | `bool TakesPriorityOver(CEventGunAimedAt * this, CEvent * otherEvent)` |
| **Return Type** | `bool` |
| **Namespace** | `CEventGunAimedAt` |
| **Class** | `CEventGunAimedAt` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 45 |
| **Body Range** | `0x549610` .. `0x5496c3` |

## Function Metadata

**Comment:**

Events.cpp:5598
DWARF DIE: 7baa03
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool TakesPriorityOver(CEventGunAimedAt * this, CEvent * otherEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x549610
 * Qualified namespace: CEventGunAimedAt
 * Class / struct (namespace): CEventGunAimedAt
 * Signature: bool TakesPriorityOver(CEventGunAimedAt * this, CEvent * otherEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: int | int
 * TYPE: CEventGunAimedAt * | CEventGunAimedAt
 * TYPE: CEvent * | CEvent
 * TYPE: uint | uint
 * TYPE: bool | bool
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.cpp:5598
   DWARF DIE: 7baa03
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool TakesPriorityOver(CEventGunAimedAt * this, CEvent * otherEvent) */

bool __thiscall CEventGunAimedAt::TakesPriorityOver(CEventGunAimedAt *this,CEvent *otherEvent)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: CEntity * pOtherEventSource@[???] */
                    /* Begin: lexical_block_0_0
                       Unresolved local var: int iOtherEventType@[???] */
  if ((((this->m_pAggressorPed == (CPed *)0x0) ||
       (bVar1 = CPed::IsPlayer(this->m_pAggressorPed), !bVar1)) ||
      (uVar2 = (*otherEvent->_vptr_CEvent[0xb])(otherEvent),
      (CPed *)(ulong)uVar2 == this->m_pAggressorPed)) ||
     ((uVar2 = (*otherEvent->_vptr_CEvent[2])(otherEvent), 0x27 < uVar2 ||
      ((1L << ((ulong)uVar2 & 0x3f) & 0x9000000200U) == 0)))) {
                    /* Begin: inline bool TakesPriorityOver(CEvent * this, CEvent * otherEvent) */
    iVar3 = (*(this->super_CEventEditableResponse).super_CEvent._vptr_CEvent[3])(this);
    iVar4 = (*otherEvent->_vptr_CEvent[3])(otherEvent);
    bVar1 = iVar4 <= iVar3;
  }
  else {
    bVar1 = true;
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x549620` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x549620` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x549628` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x549628` | **CBRANCH** | `` | `(ram, 0x54968c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x54962c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 5 | `0x549630` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 6 | `0x549630` | **CBRANCH** | `` | `(ram, 0x54968c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 7 | `0x549634` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000045, 8)` | Load value from memory address |
| 8 | `0x549634` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x54963c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x54963c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x549640` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 12 | `0x549640` | **INT_ZEXT** | `(unique, 0x1000009d, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 13 | `0x549640` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000009d, 8)` | Type cast without changing bit representation |
| 14 | `0x549644` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x549644` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x549648` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4040, 8)` | Integer equality comparison (==) |
| 17 | `0x54964c` | **CBRANCH** | `` | `(ram, 0x54968c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x549650` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000055, 8)` | Load value from memory address |
| 19 | `0x549650` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x549658` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x549658` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x54965c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 23 | `0x549664` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x27, 4), (register, 0x4000, 4)` | Unsigned integer less-than (<) |
| 24 | `0x549664` | **CBRANCH** | `` | `(ram, 0x54968c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 25 | `0x549668` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 26 | `0x549670` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4040, 8), (const, 0x3f, 8)` | Bitwise AND |
| 27 | `0x549670` | **INT_LEFT** | `(register, 0x4040, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 28 | `0x54967c` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x9000000200, 8)` | Bitwise AND |
| 29 | `0x549680` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 30 | `0x549680` | **CBRANCH** | `` | `(ram, 0x54968c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 31 | `0x549684` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 32 | `0x549688` | **BRANCH** | `` | `(ram, 0x5496b8, 1)` | Unconditional jump to target address |
| 33 | `0x54968c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000008d, 8)` | Load value from memory address |
| 34 | `0x54968c` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x54968c` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(unique, 0x1000005d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x54968c` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(unique, 0x1000007d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x549694` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x549694` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x549698` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 40 | `0x54969c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000065, 8)` | Load value from memory address |
| 41 | `0x54969c` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x5496a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 43 | `0x5496a8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x5496ac` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 45 | `0x5496b4` | **INT_SLESSEQUAL** | `(unique, 0x5400, 1)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | Signed integer less-than-or-equal (<=) |
| 46 | `0x5496b8` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (unique, 0x5400, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x5496c0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 48 | `0x5496c0` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_LESS | Unsigned integer less-than (<) |
| INT_AND | Bitwise AND |
| INT_LEFT | Left bit shift |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar4 | (register, 0x4000, 4) | ? | — | 116 | 126 | 10 |
| iVar3 | (register, 0x4000, 4) | ? | — | 107 | 126 | 19 |
| this | (register, 0x4000, 8) | ? | — | 107 | 337 | 230 |
| otherEvent | (register, 0x4008, 8) | ? | — | 39 | 338 | 299 |
| uVar2 | (register, 0x4000, 4) | ? | — | 39 | 252 | 213 |
| uVar2 | (register, 0x4000, 4) | ? | — | 59 | 73 | 14 |
| bVar1 | (unique, 0x5400, 1) | ? | — | 126 | 303 | 177 |
| bVar1 | (register, 0x4000, 1) | ? | — | 26 | 29 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 234 | 303 | 69 |
| bVar1 | (register, 0x4000, 1) | ? | — | 303 | 304 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventGunAimedAt * | 1 |
| otherEvent | CEvent * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x5496b8 | COPY@0x5496c0 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 27

## Decompiler AST

Nodes: 107 | Edges: 106

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x549610 | — |
| block_1 | BlockNode | B1 | 0x54962c | — |
| block_2 | BlockNode | B2 | 0x549634 | — |
| block_3 | BlockNode | B3 | 0x549650 | — |
| block_4 | BlockNode | B4 | 0x549668 | — |
| block_5 | BlockNode | B5 | 0x54968c | — |
| block_6 | BlockNode | B6 | 0x549684 | — |
| block_7 | BlockNode | B7 | 0x5496b8 | — |
| stmt_0 | StmtNode | load | 0x549620 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x549620 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x549628 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x549628 | 3 |
| expr_7 | ExprNode | None (ram, 0x54968c, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | call | 0x54962c | 4 |
| expr_9 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x549630 | 5 |
| expr_11 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x549630 | 6 |
| expr_13 | ExprNode | None (ram, 0x54968c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_14 | StmtNode | load | 0x549634 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000045, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x549634 | 8 |
| expr_17 | ExprNode | (unique, 0x10000045, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | load | 0x54963c | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x54963c | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | call | 0x549640 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x549640 | 12 |
| expr_25 | ExprNode | (unique, 0x1000009d, 8) (register, 0x4000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x549640 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (unique, 0x1000009d, 8) | — | — |
| stmt_28 | StmtNode | load | 0x549644 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x549644 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x549648 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (register, 0x4040, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x54964c | 17 |
| expr_35 | ExprNode | None (ram, 0x54968c, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | load | 0x549650 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000055, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x549650 | 19 |
| expr_39 | ExprNode | (unique, 0x10000055, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | load | 0x549658 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x549658 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | call | 0x54965c | 22 |
| expr_45 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x549664 | 23 |
| expr_47 | ExprNode | (unique, 0x1d00, 1) (const, 0x27, 4), (register, 0x4000, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x549664 | 24 |
| expr_49 | ExprNode | None (ram, 0x54968c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x549668 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x549670 | 26 |
| expr_53 | ExprNode | (unique, 0x4f500, 8) (register, 0x4040, 8), (const, 0x3f, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x549670 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1, 8), (unique, 0x4f500, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x54967c | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x9000000200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x549680 | 29 |
| expr_59 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x549680 | 30 |
| expr_61 | ExprNode | None (ram, 0x54968c, 1), (unique, 0x31600, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x549684 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_64 | StmtNode | branch | 0x549688 | 32 |
| expr_65 | ExprNode | None (ram, 0x5496b8, 1) | — | — |
| stmt_66 | StmtNode | load | 0x54968c | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000008d, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x54968c | 34 |
| expr_69 | ExprNode | (unique, 0x1000005d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x54968c | 35 |
| expr_71 | ExprNode | (unique, 0x1000007d, 8) (unique, 0x1000005d, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x54968c | 36 |
| expr_73 | ExprNode | (unique, 0x1000008d, 8) (unique, 0x1000007d, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | load | 0x549694 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x549694 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | call | 0x549698 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_80 | StmtNode | load | 0x54969c | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000065, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x54969c | 41 |
| expr_83 | ExprNode | (unique, 0x10000065, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | load | 0x5496a8 | 42 |
| expr_85 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5496a8 | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | call | 0x5496ac | 44 |
| expr_89 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5496b4 | 45 |
| expr_91 | ExprNode | (unique, 0x5400, 1) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5496b8 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (unique, 0x5400, 1) | — | — |
| stmt_94 | StmtNode | return | 0x5496c0 | 47 |
| expr_95 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x5496c0 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x549620 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x549620 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x549628 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x549628 | if ((unique, 0x31600, 1)) goto (ram, 0x54968c, 1) |  | (ram, 0x54968c, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x54962c | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 5 | 0x549630 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 6 | 0x549630 | if ((unique, 0x30c00, 1)) goto (ram, 0x54968c, 1) |  | (ram, 0x54968c, 1), (unique, 0x30c00, 1) | inferred |
| 7 | 0x549634 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000045, 8) | exact |
| 8 | 0x549634 | (unique, 0x10000045, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000045, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 9 | 0x54963c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x54963c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 11 | 0x549640 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 12 | 0x549640 | (unique, 0x1000009d, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x1000009d, 8) | (register, 0x4000, 4) | inferred |
| 13 | 0x549640 | (register, 0x4000, 8) = cast((unique, 0x1000009d, 8)) | (register, 0x4000, 8) | (unique, 0x1000009d, 8) | inferred |
| 14 | 0x549644 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x549644 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 16 | 0x549648 | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x4040, 8) | inferred |
| 17 | 0x54964c | if ((register, 0x108, 1)) goto (ram, 0x54968c, 1) |  | (ram, 0x54968c, 1), (register, 0x108, 1) | inferred |
| 18 | 0x549650 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000055, 8) | exact |
| 19 | 0x549650 | (unique, 0x10000055, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000055, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 20 | 0x549658 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x549658 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 22 | 0x54965c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 23 | 0x549664 | (unique, 0x1d00, 1) = int_less((const, 0x27, 4), (register, 0x4000, 4)) | (unique, 0x1d00, 1) | (const, 0x27, 4), (register, 0x4000, 4) | inferred |
| 24 | 0x549664 | if ((unique, 0x1d00, 1)) goto (ram, 0x54968c, 1) |  | (ram, 0x54968c, 1), (unique, 0x1d00, 1) | inferred |
| 25 | 0x549668 | (register, 0x4040, 8) = int_zext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 26 | 0x549670 | (unique, 0x4f500, 8) = int_and((register, 0x4040, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4040, 8), (const, 0x3f, 8) | inferred |
| 27 | 0x549670 | (register, 0x4040, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4040, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 28 | 0x54967c | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0x9000000200, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x9000000200, 8) | inferred |
| 29 | 0x549680 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 30 | 0x549680 | if ((unique, 0x31600, 1)) goto (ram, 0x54968c, 1) |  | (ram, 0x54968c, 1), (unique, 0x31600, 1) | inferred |
| 31 | 0x549684 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 32 | 0x549688 | branch((ram, 0x5496b8, 1)) |  | (ram, 0x5496b8, 1) | inferred |
| 33 | 0x54968c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000008d, 8) | exact |
| 34 | 0x54968c | (unique, 0x1000005d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x54968c | (unique, 0x1000007d, 8) = ptrsub((unique, 0x1000005d, 8), (const, 0x0, 8)) | (unique, 0x1000007d, 8) | (unique, 0x1000005d, 8), (const, 0x0, 8) | inferred |
| 36 | 0x54968c | (unique, 0x1000008d, 8) = ptrsub((unique, 0x1000007d, 8), (const, 0x0, 8)) | (unique, 0x1000008d, 8) | (unique, 0x1000007d, 8), (const, 0x0, 8) | inferred |
| 37 | 0x549694 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x549694 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 39 | 0x549698 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 40 | 0x54969c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000065, 8) | exact |
| 41 | 0x54969c | (unique, 0x10000065, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000065, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 42 | 0x5496a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 43 | 0x5496a8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 44 | 0x5496ac | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 45 | 0x5496b4 | (unique, 0x5400, 1) = int_slessequal((register, 0x4000, 4), (register, 0x4000, 4)) | (unique, 0x5400, 1) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 46 | 0x5496b8 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (unique, 0x5400, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (unique, 0x5400, 1) | inferred |
| 47 | 0x5496c0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 48 | 0x5496c0 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x549610\n0x549628"]
    BB1["Block 1\n0x54962c\n0x549630"]
    BB2["Block 2\n0x549634\n0x54964c"]
    BB3["Block 3\n0x549650\n0x549664"]
    BB4["Block 4\n0x549668\n0x549680"]
    BB5["Block 5\n0x54968c\n0x5496b4"]
    BB6["Block 6\n0x549684\n0x549688"]
    BB7["Block 7\n0x5496b8\n0x5496c0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x549610 | 0x549628 | 0 | 2 |
| 1 | 0x54962c | 0x549630 | 1 | 2 |
| 2 | 0x549634 | 0x54964c | 1 | 2 |
| 3 | 0x549650 | 0x549664 | 1 | 2 |
| 4 | 0x549668 | 0x549680 | 1 | 2 |
| 5 | 0x54968c | 0x5496b4 | 5 | 1 |
| 6 | 0x549684 | 0x549688 | 1 | 1 |
| 7 | 0x5496b8 | 0x5496c0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x549610\n0x54962b"]
    BB1["Block 1\n0x54962c\n0x549633"]
    BB2["Block 2\n0x549634\n0x54964f"]
    BB3["Block 3\n0x549650\n0x549667"]
    BB4["Block 4\n0x549668\n0x549683"]
    BB5["Block 5\n0x549684\n0x54968b"]
    BB6["Block 6\n0x54968c\n0x5496b7"]
    BB7["Block 7\n0x5496b8\n0x5496c3"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x549610 | 0x54962b | 7 |
| 1 | 0x54962c | 0x549633 | 2 |
| 2 | 0x549634 | 0x54964f | 7 |
| 3 | 0x549650 | 0x549667 | 6 |
| 4 | 0x549668 | 0x549683 | 7 |
| 5 | 0x549684 | 0x54968b | 2 |
| 6 | 0x54968c | 0x5496b7 | 11 |
| 7 | 0x5496b8 | 0x5496c3 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 0 | 5 |
| 4 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventGunAimedAt * |
| parameter | otherEvent | CEvent * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    TakesPriorityOver["TakesPriorityOver"]
    IsPlayer_callee["IsPlayer"]
    TakesPriorityOver -->|"call"| IsPlayer_callee
    None_callee[""]
    TakesPriorityOver --->|"indirect"| None_callee
    None_callee[""]
    TakesPriorityOver --->|"indirect"| None_callee
    None_callee[""]
    TakesPriorityOver --->|"indirect"| None_callee
    None_callee[""]
    TakesPriorityOver --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPlayer` | `CPed` | `0x328750` | `0x54962c` | No | Yes | IsPlayer |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x549640` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x54965c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x549698` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5496ac` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x874648` | — | — | INDIRECTION | No | Yes |
| `0x8bfe88` | — | — | DATA | No | Yes |
| `0x92ddb0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventGunAimedAt::TakesPriorityOver | CEventGunAimedAt | WRITE | Yes | Yes |

## Class Context: `CEventGunAimedAt`

```mermaid
classDiagram
    class CEventGunAimedAt {
        CEventEditableResponse super_CEventEditableResponse
        CPed * m_pAggressorPed
        ~CEventGunAimedAt()
        CEventGunAimedAt()
        CEventGunAimedAt()
        virtual ~CEventGunAimedAt()
        virtual ~CEventGunAimedAt()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92dd40`
