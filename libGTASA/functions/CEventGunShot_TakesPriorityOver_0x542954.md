# Function: `TakesPriorityOver`

> **Qualified Name:** `CEventGunShot::TakesPriorityOver`

| Property | Value |
| -------- | ----- |
| **Address** | `0x542954` |
| **Signature** | `bool TakesPriorityOver(CEventGunShot * this, CEvent * otherEvent)` |
| **Return Type** | `bool` |
| **Namespace** | `CEventGunShot` |
| **Class** | `CEventGunShot` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 57 |
| **Body Range** | `0x542954` .. `0x542a37` |

## Function Metadata

**Comment:**

Events.cpp:873
DWARF DIE: 7af3e3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool TakesPriorityOver(CEventGunShot * this, CEvent * otherEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x542954
 * Qualified namespace: CEventGunShot
 * Class / struct (namespace): CEventGunShot
 * Signature: bool TakesPriorityOver(CEventGunShot * this, CEvent * otherEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * TYPE: CPed * | CPed
 * TYPE: bool | bool
 * TYPE: CEventGunShot * | CEventGunShot
 * TYPE: int | int
 * TYPE: CEvent * | CEvent
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.cpp:873
   DWARF DIE: 7af3e3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool TakesPriorityOver(CEventGunShot * this, CEvent * otherEvent) */

bool __thiscall CEventGunShot::TakesPriorityOver(CEventGunShot *this,CEvent *otherEvent)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  CPed *pCVar5;
  
  iVar3 = (*otherEvent->_vptr_CEvent[2])(otherEvent);
  iVar4 = (*(this->super_CEventEditableResponse).super_CEvent._vptr_CEvent[2])(this);
  if (iVar3 == iVar4) {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: CEventGunShot * otherGunShotEvent@[???]
                       Unresolved local var: bool bIsPlayer@[???]
                       Unresolved local var: bool bIsOtherPlayer@[???] */
    pCVar5 = (CPed *)this->m_pFiringEntity;
                    /* Begin: inline int32 GetType(CEntity * this) */
    if ((pCVar5 == (CPed *)0x0) || (((byte)(pCVar5->super_CPhysical).super_CEntity.m_info & 7) != 3)
       ) {
      bVar1 = false;
      pCVar5 = *(CPed **)&otherEvent[1].m_iAccumulatedTime;
    }
    else {
      bVar1 = CPed::IsPlayer(pCVar5);
      pCVar5 = *(CPed **)&otherEvent[1].m_iAccumulatedTime;
    }
                    /* Begin: inline int32 GetType(CEntity * this) */
    if ((pCVar5 == (CPed *)0x0) || (((byte)(pCVar5->super_CPhysical).super_CEntity.m_info & 7) != 3)
       ) {
      bVar2 = true;
    }
    else {
      bVar2 = CPed::IsPlayer(pCVar5);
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
| 0 | `0x542968` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000048, 8)` | Load value from memory address |
| 1 | `0x542968` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x542974` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x542974` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x542978` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 5 | `0x54297c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000100, 8)` | Load value from memory address |
| 6 | `0x54297c` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x54297c` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(unique, 0x10000050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x54297c` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(unique, 0x100000e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x542988` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x542988` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x54298c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 12 | `0x542990` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 13 | `0x542994` | **CBRANCH** | `` | `(ram, 0x5429c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x542998` | **LOAD** | `(unique, 0x1000012f, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x542998` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x542998` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000012f, 8)` | Type cast without changing bit representation |
| 17 | `0x54299c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 18 | `0x54299c` | **CBRANCH** | `` | `(ram, 0x5429f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 19 | `0x5429a0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 20 | `0x5429a0` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5429a0` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(unique, 0x10000060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5429a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000070, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5429a4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000137, 1), (const, 0x7, 1)` | Bitwise AND |
| 24 | `0x5429a4` | **CAST** | `(unique, 0x10000137, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 25 | `0x5429a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 26 | `0x5429ac` | **CBRANCH** | `` | `(ram, 0x5429f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x5429b0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 28 | `0x5429b8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000140, 8)` | Load value from memory address |
| 29 | `0x5429b8` | **PTRADD** | `(unique, 0x10000088, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x5429b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000088, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5429b8` | **CAST** | `(unique, 0x10000140, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 32 | `0x5429c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000108, 8)` | Load value from memory address |
| 33 | `0x5429c4` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5429c4` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(unique, 0x10000098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5429c4` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(unique, 0x100000f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x5429cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 37 | `0x5429cc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x5429d0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 39 | `0x5429d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a0, 8)` | Load value from memory address |
| 40 | `0x5429d4` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x5429e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x5429e0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x5429e4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 44 | `0x5429ec` | **INT_SLESSEQUAL** | `(unique, 0x5400, 1)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | Signed integer less-than-or-equal (<=) |
| 45 | `0x5429f4` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 46 | `0x5429f8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000138, 8)` | Load value from memory address |
| 47 | `0x5429f8` | **PTRADD** | `(unique, 0x100000a8, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x5429f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x5429f8` | **CAST** | `(unique, 0x10000138, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 50 | `0x5429fc` | **INT_EQUAL** | `(unique, 0x1000012a, 1)` | `(unique, 0x10000122, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 51 | `0x5429fc` | **CBRANCH** | `` | `(ram, 0x542a1c, 1), (unique, 0x1000012a, 1)` | Conditional branch based on boolean condition |
| 52 | `0x5429fc` | **MULTIEQUAL** | `(unique, 0x10000122, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x5429fc` | **MULTIEQUAL** | `(unique, 0x1000012b, 1)` | `(register, 0x40a0, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x542a00` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 55 | `0x542a00` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(unique, 0x10000122, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x542a00` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(unique, 0x100000b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x542a00` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000c8, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x542a04` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000148, 1), (const, 0x7, 1)` | Bitwise AND |
| 59 | `0x542a04` | **CAST** | `(unique, 0x10000148, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 60 | `0x542a08` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 61 | `0x542a0c` | **CBRANCH** | `` | `(ram, 0x542a1c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 62 | `0x542a10` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (unique, 0x10000122, 8)` | Direct function call |
| 63 | `0x542a14` | **BOOL_NEGATE** | `(unique, 0x3f800, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 64 | `0x542a18` | **BRANCH** | `` | `(ram, 0x542a20, 1)` | Unconditional jump to target address |
| 65 | `0x542a1c` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 66 | `0x542a20` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x1000012b, 1), (register, 0x4040, 1)` | Bitwise AND |
| 67 | `0x542a20` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (unique, 0x3f800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x542a34` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 69 | `0x542a34` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x10000149, 1)` | Direct copy/assignment of a value |
| 70 | `0x542a34` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x5400, 1)` | Direct copy/assignment of a value |
| 71 | `0x542a34` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 72 | `0x542a34` | **CAST** | `(unique, 0x10000149, 1)` | `(unique, 0x24900, 1)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar5 | (unique, 0x10000122, 8) | ? | — | 121 | 550 | 429 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 54 | 556 | 502 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 128 | 550 | 422 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 77 | 550 | 473 |
| bVar2 | (unique, 0x3f800, 1) | ? | — | 436 | 438 | 2 |
| bVar2 | (register, 0x4000, 1) | ? | — | 121 | 438 | 317 |
| bVar2 | (register, 0x4040, 1) | ? | — | 428 | 436 | 8 |
| bVar2 | (register, 0x4040, 1) | ? | — | 436 | 441 | 5 |
| bVar1 | (unique, 0x1000012b, 1) | ? | — | 428 | 552 | 124 |
| bVar1 | (register, 0x4000, 1) | ? | — | 74 | 552 | 478 |
| bVar1 | (register, 0x40a0, 1) | ? | — | 442 | 552 | 110 |
| this | (register, 0x4000, 8) | ? | — | 40 | 528 | 488 |
| iVar4 | (register, 0x4000, 4) | ? | — | 40 | 45 | 5 |
| iVar4 | (register, 0x4000, 4) | ? | — | 147 | 157 | 10 |
| iVar3 | (register, 0x4000, 4) | ? | — | 31 | 45 | 14 |
| iVar3 | (register, 0x4000, 4) | ? | — | 138 | 157 | 19 |
| otherEvent | (register, 0x4008, 8) | ? | — | 31 | 530 | 499 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventGunShot * | 1 |
| otherEvent | CEvent * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar5 | (unique, 0x10000122, 8) | 0x5429fc | INT_EQUAL@0x5429fc, PTRSUB@0x542a00, CALL@0x542a10 |
| bVar2 | (register, 0x4040, 1) | 0x542a20 | INT_AND@0x542a20 |
| bVar1 | (unique, 0x1000012b, 1) | 0x5429fc | INT_AND@0x542a20 |

### SSA Def-Use Graph

Nodes: 17 | Edges: 45

## Decompiler AST

Nodes: 158 | Edges: 157

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x542954 | — |
| block_1 | BlockNode | B1 | 0x5429c4 | — |
| block_2 | BlockNode | B2 | 0x542998 | — |
| block_3 | BlockNode | B3 | 0x5429a0 | — |
| block_4 | BlockNode | B4 | 0x5429f4 | — |
| block_5 | BlockNode | B5 | 0x5429b0 | — |
| block_6 | BlockNode | B6 | 0x5429fc | — |
| block_7 | BlockNode | B7 | 0x542a00 | — |
| block_8 | BlockNode | B8 | 0x542a10 | — |
| block_9 | BlockNode | B9 | 0x542a1c | — |
| block_10 | BlockNode | B10 | 0x542a20 | — |
| stmt_0 | StmtNode | load | 0x542968 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000048, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x542968 | 1 |
| expr_3 | ExprNode | (unique, 0x10000048, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x542974 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x542974 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | call | 0x542978 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_10 | StmtNode | load | 0x54297c | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000100, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x54297c | 6 |
| expr_13 | ExprNode | (unique, 0x10000050, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x54297c | 7 |
| expr_15 | ExprNode | (unique, 0x100000e8, 8) (unique, 0x10000050, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x54297c | 8 |
| expr_17 | ExprNode | (unique, 0x10000100, 8) (unique, 0x100000e8, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | load | 0x542988 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x542988 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | call | 0x54298c | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x542990 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x542994 | 13 |
| expr_27 | ExprNode | None (ram, 0x5429c4, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | load | 0x542998 | 14 |
| expr_29 | ExprNode | (unique, 0x1000012f, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x542998 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x542998 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (unique, 0x1000012f, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x54299c | 17 |
| expr_35 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x54299c | 18 |
| expr_37 | ExprNode | None (ram, 0x5429f4, 1), (unique, 0x31600, 1) | — | — |
| stmt_38 | StmtNode | load | 0x5429a0 | 19 |
| expr_39 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5429a0 | 20 |
| expr_41 | ExprNode | (unique, 0x10000060, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5429a0 | 21 |
| expr_43 | ExprNode | (unique, 0x10000070, 8) (unique, 0x10000060, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5429a0 | 22 |
| expr_45 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000070, 8), (const, 0x5a, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5429a4 | 23 |
| expr_47 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000137, 1), (const, 0x7, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x5429a4 | 24 |
| expr_49 | ExprNode | (unique, 0x10000137, 1) (unique, 0x4a100, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x5429a8 | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_52 | StmtNode | branch | 0x5429ac | 26 |
| expr_53 | ExprNode | None (ram, 0x5429f4, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | call | 0x5429b0 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | load | 0x5429b8 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000140, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5429b8 | 29 |
| expr_59 | ExprNode | (unique, 0x10000088, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5429b8 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000088, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5429b8 | 31 |
| expr_63 | ExprNode | (unique, 0x10000140, 8) (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | load | 0x5429c4 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000108, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5429c4 | 33 |
| expr_67 | ExprNode | (unique, 0x10000098, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5429c4 | 34 |
| expr_69 | ExprNode | (unique, 0x100000f0, 8) (unique, 0x10000098, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5429c4 | 35 |
| expr_71 | ExprNode | (unique, 0x10000108, 8) (unique, 0x100000f0, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | load | 0x5429cc | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5429cc | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | call | 0x5429d0 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_78 | StmtNode | load | 0x5429d4 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000a0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5429d4 | 40 |
| expr_81 | ExprNode | (unique, 0x100000a0, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | load | 0x5429e0 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5429e0 | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | call | 0x5429e4 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5429ec | 44 |
| expr_89 | ExprNode | (unique, 0x5400, 1) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5429f4 | 45 |
| expr_91 | ExprNode | (register, 0x40a0, 1) (const, 0x0, 1) | — | — |
| stmt_92 | StmtNode | load | 0x5429f8 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000138, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5429f8 | 47 |
| expr_95 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5429f8 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a8, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5429f8 | 49 |
| expr_99 | ExprNode | (unique, 0x10000138, 8) (unique, 0xc200, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5429fc | 50 |
| expr_101 | ExprNode | (unique, 0x1000012a, 1) (unique, 0x10000122, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | branch | 0x5429fc | 51 |
| expr_103 | ExprNode | None (ram, 0x542a1c, 1), (unique, 0x1000012a, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x5429fc | 52 |
| expr_105 | ExprNode | (unique, 0x10000122, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5429fc | 53 |
| expr_107 | ExprNode | (unique, 0x1000012b, 1) (register, 0x40a0, 1), (register, 0x4000, 1) | — | — |
| stmt_108 | StmtNode | load | 0x542a00 | 54 |
| expr_109 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x542a00 | 55 |
| expr_111 | ExprNode | (unique, 0x100000b8, 8) (unique, 0x10000122, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x542a00 | 56 |
| expr_113 | ExprNode | (unique, 0x100000c8, 8) (unique, 0x100000b8, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x542a00 | 57 |
| expr_115 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000c8, 8), (const, 0x5a, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x542a04 | 58 |
| expr_117 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000148, 1), (const, 0x7, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x542a04 | 59 |
| expr_119 | ExprNode | (unique, 0x10000148, 1) (unique, 0x4a100, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x542a08 | 60 |
| expr_121 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_122 | StmtNode | branch | 0x542a0c | 61 |
| expr_123 | ExprNode | None (ram, 0x542a1c, 1), (register, 0x108, 1) | — | — |
| stmt_124 | StmtNode | call | 0x542a10 | 62 |
| expr_125 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (unique, 0x10000122, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x542a14 | 63 |
| expr_127 | ExprNode | (unique, 0x3f800, 1) (register, 0x4000, 1) | — | — |
| stmt_128 | StmtNode | branch | 0x542a18 | 64 |
| expr_129 | ExprNode | None (ram, 0x542a20, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x542a1c | 65 |
| expr_131 | ExprNode | (register, 0x4040, 1) (const, 0x1, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x542a20 | 66 |
| expr_133 | ExprNode | (unique, 0x24900, 1) (unique, 0x1000012b, 1), (register, 0x4040, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x542a20 | 67 |
| expr_135 | ExprNode | (register, 0x4040, 1) (register, 0x4040, 1), (unique, 0x3f800, 1) | — | — |
| stmt_136 | StmtNode | return | 0x542a34 | 68 |
| expr_137 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x542a34 | 69 |
| expr_139 | ExprNode | (register, 0x4000, 1) (unique, 0x10000149, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x542a34 | 70 |
| expr_141 | ExprNode | (register, 0x4000, 1) (unique, 0x5400, 1) | — | — |
| stmt_142 | StmtNode | return | 0x542a34 | 71 |
| expr_143 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x542a34 | 72 |
| expr_145 | ExprNode | (unique, 0x10000149, 1) (unique, 0x24900, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x542968 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000048, 8) | exact |
| 1 | 0x542968 | (unique, 0x10000048, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000048, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x542974 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x542974 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 4 | 0x542978 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 5 | 0x54297c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000100, 8) | exact |
| 6 | 0x54297c | (unique, 0x10000050, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000050, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x54297c | (unique, 0x100000e8, 8) = ptrsub((unique, 0x10000050, 8), (const, 0x0, 8)) | (unique, 0x100000e8, 8) | (unique, 0x10000050, 8), (const, 0x0, 8) | inferred |
| 8 | 0x54297c | (unique, 0x10000100, 8) = ptrsub((unique, 0x100000e8, 8), (const, 0x0, 8)) | (unique, 0x10000100, 8) | (unique, 0x100000e8, 8), (const, 0x0, 8) | inferred |
| 9 | 0x542988 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x542988 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 11 | 0x54298c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 12 | 0x542990 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 13 | 0x542994 | if ((register, 0x108, 1)) goto (ram, 0x5429c4, 1) |  | (ram, 0x5429c4, 1), (register, 0x108, 1) | inferred |
| 14 | 0x542998 | (unique, 0x1000012f, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000012f, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x542998 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 16 | 0x542998 | (register, 0x4000, 8) = cast((unique, 0x1000012f, 8)) | (register, 0x4000, 8) | (unique, 0x1000012f, 8) | inferred |
| 17 | 0x54299c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x54299c | if ((unique, 0x31600, 1)) goto (ram, 0x5429f4, 1) |  | (ram, 0x5429f4, 1), (unique, 0x31600, 1) | inferred |
| 19 | 0x5429a0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 20 | 0x5429a0 | (unique, 0x10000060, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000060, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x5429a0 | (unique, 0x10000070, 8) = ptrsub((unique, 0x10000060, 8), (const, 0x0, 8)) | (unique, 0x10000070, 8) | (unique, 0x10000060, 8), (const, 0x0, 8) | inferred |
| 22 | 0x5429a0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000070, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000070, 8), (const, 0x5a, 8) | inferred |
| 23 | 0x5429a4 | (unique, 0x24300, 1) = int_and((unique, 0x10000137, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000137, 1), (const, 0x7, 1) | inferred |
| 24 | 0x5429a4 | (unique, 0x10000137, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000137, 1) | (unique, 0x4a100, 1) | inferred |
| 25 | 0x5429a8 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 26 | 0x5429ac | if ((register, 0x108, 1)) goto (ram, 0x5429f4, 1) |  | (ram, 0x5429f4, 1), (register, 0x108, 1) | inferred |
| 27 | 0x5429b0 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 28 | 0x5429b8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000140, 8) | exact |
| 29 | 0x5429b8 | (unique, 0x10000088, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000088, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 30 | 0x5429b8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000088, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000088, 8), (const, 0x8, 8) | inferred |
| 31 | 0x5429b8 | (unique, 0x10000140, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000140, 8) | (unique, 0xc200, 8) | inferred |
| 32 | 0x5429c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000108, 8) | exact |
| 33 | 0x5429c4 | (unique, 0x10000098, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000098, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x5429c4 | (unique, 0x100000f0, 8) = ptrsub((unique, 0x10000098, 8), (const, 0x0, 8)) | (unique, 0x100000f0, 8) | (unique, 0x10000098, 8), (const, 0x0, 8) | inferred |
| 35 | 0x5429c4 | (unique, 0x10000108, 8) = ptrsub((unique, 0x100000f0, 8), (const, 0x0, 8)) | (unique, 0x10000108, 8) | (unique, 0x100000f0, 8), (const, 0x0, 8) | inferred |
| 36 | 0x5429cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 37 | 0x5429cc | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 38 | 0x5429d0 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 39 | 0x5429d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000a0, 8) | exact |
| 40 | 0x5429d4 | (unique, 0x100000a0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000a0, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 41 | 0x5429e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x5429e0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 43 | 0x5429e4 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 44 | 0x5429ec | (unique, 0x5400, 1) = int_slessequal((register, 0x4000, 4), (register, 0x4000, 4)) | (unique, 0x5400, 1) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 45 | 0x5429f4 | (register, 0x40a0, 1) = copy((const, 0x0, 1)) | (register, 0x40a0, 1) | (const, 0x0, 1) | inferred |
| 46 | 0x5429f8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000138, 8) | exact |
| 47 | 0x5429f8 | (unique, 0x100000a8, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000a8, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 48 | 0x5429f8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000a8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a8, 8), (const, 0x8, 8) | inferred |
| 49 | 0x5429f8 | (unique, 0x10000138, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000138, 8) | (unique, 0xc200, 8) | inferred |
| 50 | 0x5429fc | (unique, 0x1000012a, 1) = int_equal((unique, 0x10000122, 8), (const, 0x0, 8)) | (unique, 0x1000012a, 1) | (unique, 0x10000122, 8), (const, 0x0, 8) | inferred |
| 51 | 0x5429fc | if ((unique, 0x1000012a, 1)) goto (ram, 0x542a1c, 1) |  | (ram, 0x542a1c, 1), (unique, 0x1000012a, 1) | inferred |
| 52 | 0x5429fc | (unique, 0x10000122, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x10000122, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 53 | 0x5429fc | (unique, 0x1000012b, 1) = phi((register, 0x40a0, 1), (register, 0x4000, 1)) | (unique, 0x1000012b, 1) | (register, 0x40a0, 1), (register, 0x4000, 1) | inferred |
| 54 | 0x542a00 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 55 | 0x542a00 | (unique, 0x100000b8, 8) = ptrsub((unique, 0x10000122, 8), (const, 0x0, 8)) | (unique, 0x100000b8, 8) | (unique, 0x10000122, 8), (const, 0x0, 8) | inferred |
| 56 | 0x542a00 | (unique, 0x100000c8, 8) = ptrsub((unique, 0x100000b8, 8), (const, 0x0, 8)) | (unique, 0x100000c8, 8) | (unique, 0x100000b8, 8), (const, 0x0, 8) | inferred |
| 57 | 0x542a00 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000c8, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000c8, 8), (const, 0x5a, 8) | inferred |
| 58 | 0x542a04 | (unique, 0x24300, 1) = int_and((unique, 0x10000148, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000148, 1), (const, 0x7, 1) | inferred |
| 59 | 0x542a04 | (unique, 0x10000148, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000148, 1) | (unique, 0x4a100, 1) | inferred |
| 60 | 0x542a08 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 61 | 0x542a0c | if ((register, 0x108, 1)) goto (ram, 0x542a1c, 1) |  | (ram, 0x542a1c, 1), (register, 0x108, 1) | inferred |
| 62 | 0x542a10 | (register, 0x4000, 1) = (ram, 0x328750, 8)((unique, 0x10000122, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (unique, 0x10000122, 8) | inferred |
| 63 | 0x542a14 | (unique, 0x3f800, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x3f800, 1) | (register, 0x4000, 1) | inferred |
| 64 | 0x542a18 | branch((ram, 0x542a20, 1)) |  | (ram, 0x542a20, 1) | inferred |
| 65 | 0x542a1c | (register, 0x4040, 1) = copy((const, 0x1, 1)) | (register, 0x4040, 1) | (const, 0x1, 1) | inferred |
| 66 | 0x542a20 | (unique, 0x24900, 1) = int_and((unique, 0x1000012b, 1), (register, 0x4040, 1)) | (unique, 0x24900, 1) | (unique, 0x1000012b, 1), (register, 0x4040, 1) | inferred |
| 67 | 0x542a20 | (register, 0x4040, 1) = phi((register, 0x4040, 1), (unique, 0x3f800, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (unique, 0x3f800, 1) | inferred |
| 68 | 0x542a34 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 69 | 0x542a34 | (register, 0x4000, 1) = copy((unique, 0x10000149, 1)) | (register, 0x4000, 1) | (unique, 0x10000149, 1) | inferred |
| 70 | 0x542a34 | (register, 0x4000, 1) = copy((unique, 0x5400, 1)) | (register, 0x4000, 1) | (unique, 0x5400, 1) | inferred |
| 71 | 0x542a34 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 72 | 0x542a34 | (unique, 0x10000149, 1) = cast((unique, 0x24900, 1)) | (unique, 0x10000149, 1) | (unique, 0x24900, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x542954\n0x542994"]
    BB1["Block 1\n0x5429c4\n0x542a34"]
    BB2["Block 2\n0x542998\n0x54299c"]
    BB3["Block 3\n0x5429a0\n0x5429ac"]
    BB4["Block 4\n0x5429f4\n0x5429fc"]
    BB5["Block 5\n0x5429b0\n0x5429bc"]
    BB6["Block 6\n0x5429fc\n0x5429fc"]
    BB7["Block 7\n0x542a00\n0x542a0c"]
    BB8["Block 8\n0x542a10\n0x542a18"]
    BB9["Block 9\n0x542a1c\n0x542a1c"]
    BB10["Block 10\n0x542a20\n0x542a34"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x542954 | 0x542994 | 0 | 2 |
| 1 | 0x5429c4 | 0x542a34 | 1 | 0 |
| 2 | 0x542998 | 0x54299c | 1 | 2 |
| 3 | 0x5429a0 | 0x5429ac | 1 | 2 |
| 4 | 0x5429f4 | 0x5429fc | 2 | 1 |
| 5 | 0x5429b0 | 0x5429bc | 1 | 1 |
| 6 | 0x5429fc | 0x5429fc | 2 | 2 |
| 7 | 0x542a00 | 0x542a0c | 1 | 2 |
| 8 | 0x542a10 | 0x542a18 | 1 | 1 |
| 9 | 0x542a1c | 0x542a1c | 2 | 1 |
| 10 | 0x542a20 | 0x542a34 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x542954\n0x542997"]
    BB1["Block 1\n0x542998\n0x54299f"]
    BB2["Block 2\n0x5429a0\n0x5429af"]
    BB3["Block 3\n0x5429b0\n0x5429bf"]
    BB4["Block 4\n0x5429c0\n0x5429c3"]
    BB5["Block 5\n0x5429c4\n0x5429f3"]
    BB6["Block 6\n0x5429f4\n0x5429ff"]
    BB7["Block 7\n0x542a00\n0x542a0f"]
    BB8["Block 8\n0x542a10\n0x542a1b"]
    BB9["Block 9\n0x542a1c\n0x542a1f"]
    BB10["Block 10\n0x542a20\n0x542a27"]
    BB11["Block 11\n0x542a28\n0x542a37"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB9
    BB5 -->|"UNCONDITIONAL JUMP"| BB11
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x542954 | 0x542997 | 17 |
| 1 | 0x542998 | 0x54299f | 2 |
| 2 | 0x5429a0 | 0x5429af | 4 |
| 3 | 0x5429b0 | 0x5429bf | 4 |
| 4 | 0x5429c0 | 0x5429c3 | 1 |
| 5 | 0x5429c4 | 0x5429f3 | 12 |
| 6 | 0x5429f4 | 0x5429ff | 3 |
| 7 | 0x542a00 | 0x542a0f | 4 |
| 8 | 0x542a10 | 0x542a1b | 3 |
| 9 | 0x542a1c | 0x542a1f | 1 |
| 10 | 0x542a20 | 0x542a27 | 2 |
| 11 | 0x542a28 | 0x542a37 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 3 | 5 |
| 2 | 6 |
| 6 | 7 |
| 7 | 8 |
| 6 | 9 |
| 6 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventGunShot * |
| parameter | otherEvent | CEvent * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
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
    None_callee[""]
    TakesPriorityOver --->|"indirect"| None_callee
    None_callee[""]
    TakesPriorityOver --->|"indirect"| None_callee
    IsPlayer_callee["IsPlayer"]
    TakesPriorityOver -->|"call"| IsPlayer_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x542978` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x54298c` | Yes | No |  |
| `IsPlayer` | `CPed` | `0x328750` | `0x5429b0` | No | Yes | IsPlayer |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5429d0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5429e4` | Yes | No |  |
| `IsPlayer` | `CPed` | `0x328750` | `0x542a10` | No | Yes | IsPlayer |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x874150` | — | — | INDIRECTION | No | Yes |
| `0x8bebe8` | — | — | DATA | No | Yes |
| `0x92cd40` | — | — | DATA | No | Yes |
| `0x92e6d8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CEventGunShot::TakesPriorityOver | CEventGunShot | WRITE | Yes | Yes |

## Class Context: `CEventGunShot`

```mermaid
classDiagram
    class CEventGunShot {
        CEventEditableResponse super_CEventEditableResponse
        CEntity * m_pFiringEntity
        CVector m_vShotOrigin
        CVector m_vShotTarget
        bool m_bSilent
        CEventGunShot()
        ~CEventGunShot()
        ~CEventGunShot()
        CEventGunShot()
        virtual ~CEventGunShot()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92ccd0`
