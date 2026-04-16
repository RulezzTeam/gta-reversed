# Function: `MakeAbortable`

> **Qualified Name:** `CTaskSimpleCarJumpOut::MakeAbortable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x711d7c` |
| **Signature** | `bool MakeAbortable(CTaskSimpleCarJumpOut * this, CPed * pPed, int iPriority, CEvent * pEvent)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleCarJumpOut` |
| **Class** | `CTaskSimpleCarJumpOut` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 47 |
| **Body Range** | `0x711d7c` .. `0x711e37` |

## Function Metadata

**Comment:**

TaskCarAccessories.cpp:3566
DWARF DIE: f28650
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool MakeAbortable(CTaskSimpleCarJumpOut * this, CPed * pPed, int iPriority, CEvent * pEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x711d7c
 * Qualified namespace: CTaskSimpleCarJumpOut
 * Class / struct (namespace): CTaskSimpleCarJumpOut
 * Signature: bool MakeAbortable(CTaskSimpleCarJumpOut * this, CPed * pPed, int iPriority, CEvent * pEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: CTaskSimpleCarJumpOut * | CTaskSimpleCarJumpOut
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: CPed * | CPed
 * TYPE: CEvent * | CEvent
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.cpp:3566
   DWARF DIE: f28650
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool MakeAbortable(CTaskSimpleCarJumpOut * this, CPed * pPed, int
   iPriority, CEvent * pEvent) */

bool __thiscall
CTaskSimpleCarJumpOut::MakeAbortable
          (CTaskSimpleCarJumpOut *this,CPed *pPed,int iPriority,CEvent *pEvent)

{
  bool bVar1;
  int iVar2;
  
  if (iPriority == 2) {
    if (this->m_pAnim == (CAnimBlendAssociation *)0x0) {
      bVar1 = true;
    }
    else {
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
      this->m_pAnim->m_fBlendDelta = -1000.0;
      bVar1 = true;
    }
  }
  else {
    bVar1 = false;
    if ((iPriority == 1) && (pEvent != (CEvent *)0x0)) {
      iVar2 = (*pEvent->_vptr_CEvent[2])(pEvent);
      if (((iVar2 == 0x21) || (iVar2 = (*pEvent->_vptr_CEvent[2])(pEvent), iVar2 == 0x42)) &&
         ((this->m_pAnim != (CAnimBlendAssociation *)0x0 &&
          (((pPed->m_nPedFlags).field_0x1 & 1) == 0)))) {
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
        bVar1 = true;
        this->m_pAnim->m_fBlendDelta = -2.0;
        this->m_bIsFinished = true;
      }
      else {
        bVar1 = false;
      }
    }
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x711d94` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 1 | `0x711d9c` | **CBRANCH** | `` | `(ram, 0x711db8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x711da0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x711da0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x711da4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5 | `0x711da4` | **CBRANCH** | `` | `(ram, 0x711e1c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x711dac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4)` | Store value to memory address |
| 7 | `0x711dac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x711db0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 9 | `0x711db4` | **BRANCH** | `` | `(ram, 0x711e28, 1)` | Unconditional jump to target address |
| 10 | `0x711db8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 11 | `0x711dbc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 12 | `0x711dc0` | **CBRANCH** | `` | `(ram, 0x711e28, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x711dc4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x711dc4` | **CBRANCH** | `` | `(ram, 0x711e28, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x711dc8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000003e, 8)` | Load value from memory address |
| 16 | `0x711dc8` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x711dd0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x711dd0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x711dd4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4018, 8)` | Indirect (virtual/computed) function call |
| 20 | `0x711dd8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x21, 4)` | Integer equality comparison (==) |
| 21 | `0x711ddc` | **CBRANCH** | `` | `(ram, 0x711df8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x711de0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000046, 8)` | Load value from memory address |
| 23 | `0x711de0` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x711de8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x711de8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x711dec` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4018, 8)` | Indirect (virtual/computed) function call |
| 27 | `0x711df0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x42, 4)` | Integer equality comparison (==) |
| 28 | `0x711df4` | **CBRANCH** | `` | `(ram, 0x711e24, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x711df8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x711df8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x711dfc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 32 | `0x711dfc` | **CBRANCH** | `` | `(ram, 0x711e24, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 33 | `0x711e00` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 34 | `0x711e00` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x711e00` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000056, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x711e04` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000002a, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 37 | `0x711e04` | **CBRANCH** | `` | `(ram, 0x711e24, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 38 | `0x711e04` | **INT_AND** | `(unique, 0x1000002a, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 39 | `0x711e0c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 40 | `0x711e10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0000000, 4)` | Store value to memory address |
| 41 | `0x711e10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x711e14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 43 | `0x711e14` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x711e18` | **BRANCH** | `` | `(ram, 0x711e28, 1)` | Unconditional jump to target address |
| 45 | `0x711e1c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 46 | `0x711e20` | **BRANCH** | `` | `(ram, 0x711e28, 1)` | Unconditional jump to target address |
| 47 | `0x711e24` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 48 | `0x711e28` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x711e34` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 50 | `0x711e34` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_AND | Bitwise AND |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 339 | 347 | 8 |
| iVar2 | (register, 0x4000, 4) | ? | — | 88 | 94 | 6 |
| iVar2 | (register, 0x4000, 4) | ? | — | 107 | 113 | 6 |
| bVar1 | (register, 0x4000, 1) | ? | — | 231 | 338 | 107 |
| bVar1 | (register, 0x4000, 1) | ? | — | 333 | 338 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 334 | 338 | 4 |
| bVar1 | (register, 0x4000, 1) | ? | — | 335 | 338 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 336 | 338 | 2 |
| bVar1 | (register, 0x4000, 1) | ? | — | 337 | 338 | 1 |
| pPed | (register, 0x4008, 8) | ? | — | 344 | 344 | 0 |
| pEvent | (register, 0x4018, 8) | ? | — | 79 | 342 | 263 |
| iPriority | (register, 0x4010, 4) | ? | — | 29 | 70 | 41 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleCarJumpOut * | 1 |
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
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x711e28 | COPY@0x711e34 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 28

## Decompiler AST

Nodes: 116 | Edges: 115

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x711d7c | — |
| block_1 | BlockNode | B1 | 0x711db8 | — |
| block_2 | BlockNode | B2 | 0x711dc4 | — |
| block_3 | BlockNode | B3 | 0x711dc8 | — |
| block_4 | BlockNode | B4 | 0x711de0 | — |
| block_5 | BlockNode | B5 | 0x711df8 | — |
| block_6 | BlockNode | B6 | 0x711e00 | — |
| block_7 | BlockNode | B7 | 0x711e24 | — |
| block_8 | BlockNode | B8 | 0x711e08 | — |
| block_9 | BlockNode | B9 | 0x711da0 | — |
| block_10 | BlockNode | B10 | 0x711e1c | — |
| block_11 | BlockNode | B11 | 0x711da8 | — |
| block_12 | BlockNode | B12 | 0x711e28 | — |
| stmt_0 | StmtNode | assignment | 0x711d94 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x2, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x711d9c | 1 |
| expr_3 | ExprNode | None (ram, 0x711db8, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | load | 0x711da0 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x711da0 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x711da4 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x711da4 | 5 |
| expr_11 | ExprNode | None (ram, 0x711e1c, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | store | 0x711dac | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x711dac | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x711db0 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x711db4 | 9 |
| expr_19 | ExprNode | None (ram, 0x711e28, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x711db8 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x711dbc | 11 |
| expr_23 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x711dc0 | 12 |
| expr_25 | ExprNode | None (ram, 0x711e28, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x711dc4 | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x711dc4 | 14 |
| expr_29 | ExprNode | None (ram, 0x711e28, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | load | 0x711dc8 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000003e, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x711dc8 | 16 |
| expr_33 | ExprNode | (unique, 0x1000003e, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | load | 0x711dd0 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x711dd0 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | call | 0x711dd4 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4018, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x711dd8 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x21, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x711ddc | 21 |
| expr_43 | ExprNode | None (ram, 0x711df8, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | load | 0x711de0 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000046, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x711de0 | 23 |
| expr_47 | ExprNode | (unique, 0x10000046, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | load | 0x711de8 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x711de8 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | call | 0x711dec | 26 |
| expr_53 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4018, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x711df0 | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x42, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x711df4 | 28 |
| expr_57 | ExprNode | None (ram, 0x711e24, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | load | 0x711df8 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x711df8 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x711dfc | 31 |
| expr_63 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x711dfc | 32 |
| expr_65 | ExprNode | None (ram, 0x711e24, 1), (unique, 0x31600, 1) | — | — |
| stmt_66 | StmtNode | load | 0x711e00 | 33 |
| expr_67 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x711e00 | 34 |
| expr_69 | ExprNode | (unique, 0x10000056, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x711e00 | 35 |
| expr_71 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000056, 8), (const, 0x1, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x711e04 | 36 |
| expr_73 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000002a, 1), (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | branch | 0x711e04 | 37 |
| expr_75 | ExprNode | None (ram, 0x711e24, 1), (unique, 0x30c00, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x711e04 | 38 |
| expr_77 | ExprNode | (unique, 0x1000002a, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x711e0c | 39 |
| expr_79 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_80 | StmtNode | store | 0x711e10 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0000000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x711e10 | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_84 | StmtNode | store | 0x711e14 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x711e14 | 43 |
| expr_87 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x711e18 | 44 |
| expr_89 | ExprNode | None (ram, 0x711e28, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x711e1c | 45 |
| expr_91 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_92 | StmtNode | branch | 0x711e20 | 46 |
| expr_93 | ExprNode | None (ram, 0x711e28, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x711e24 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x711e28 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1), (register... | — | — |
| stmt_98 | StmtNode | return | 0x711e34 | 49 |
| expr_99 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x711e34 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x711d94 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x2, 4) | inferred |
| 1 | 0x711d9c | if ((register, 0x108, 1)) goto (ram, 0x711db8, 1) |  | (ram, 0x711db8, 1), (register, 0x108, 1) | inferred |
| 2 | 0x711da0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x711da0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 4 | 0x711da4 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 5 | 0x711da4 | if ((unique, 0x31600, 1)) goto (ram, 0x711e1c, 1) |  | (ram, 0x711e1c, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x711dac | *((unique, 0xc000, 8)) = (const, 0xc47a0000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4) | exact |
| 7 | 0x711dac | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 8 | 0x711db0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 9 | 0x711db4 | branch((ram, 0x711e28, 1)) |  | (ram, 0x711e28, 1) | inferred |
| 10 | 0x711db8 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x1, 4) | inferred |
| 11 | 0x711dbc | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 12 | 0x711dc0 | if ((register, 0x108, 1)) goto (ram, 0x711e28, 1) |  | (ram, 0x711e28, 1), (register, 0x108, 1) | inferred |
| 13 | 0x711dc4 | (unique, 0x31600, 1) = int_notequal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 14 | 0x711dc4 | if ((unique, 0x31600, 1)) goto (ram, 0x711e28, 1) |  | (ram, 0x711e28, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x711dc8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000003e, 8) | exact |
| 16 | 0x711dc8 | (unique, 0x1000003e, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000003e, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 17 | 0x711dd0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x711dd0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 19 | 0x711dd4 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4018, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4018, 8) | inferred |
| 20 | 0x711dd8 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x21, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x21, 4) | inferred |
| 21 | 0x711ddc | if ((register, 0x108, 1)) goto (ram, 0x711df8, 1) |  | (ram, 0x711df8, 1), (register, 0x108, 1) | inferred |
| 22 | 0x711de0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000046, 8) | exact |
| 23 | 0x711de0 | (unique, 0x10000046, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000046, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 24 | 0x711de8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x711de8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 26 | 0x711dec | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4018, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4018, 8) | inferred |
| 27 | 0x711df0 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x42, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x42, 4) | inferred |
| 28 | 0x711df4 | if ((register, 0x108, 1)) goto (ram, 0x711e24, 1) |  | (ram, 0x711e24, 1), (register, 0x108, 1) | inferred |
| 29 | 0x711df8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x711df8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 31 | 0x711dfc | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 32 | 0x711dfc | if ((unique, 0x31600, 1)) goto (ram, 0x711e24, 1) |  | (ram, 0x711e24, 1), (unique, 0x31600, 1) | inferred |
| 33 | 0x711e00 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 34 | 0x711e00 | (unique, 0x10000056, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x10000056, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 35 | 0x711e00 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000056, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000056, 8), (const, 0x1, 8) | inferred |
| 36 | 0x711e04 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000002a, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000002a, 1), (const, 0x0, 1) | inferred |
| 37 | 0x711e04 | if ((unique, 0x30c00, 1)) goto (ram, 0x711e24, 1) |  | (ram, 0x711e24, 1), (unique, 0x30c00, 1) | inferred |
| 38 | 0x711e04 | (unique, 0x1000002a, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000002a, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 39 | 0x711e0c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 40 | 0x711e10 | *((unique, 0xc000, 8)) = (const, 0xc0000000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0000000, 4) | exact |
| 41 | 0x711e10 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 42 | 0x711e14 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 43 | 0x711e14 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 44 | 0x711e18 | branch((ram, 0x711e28, 1)) |  | (ram, 0x711e28, 1) | inferred |
| 45 | 0x711e1c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 46 | 0x711e20 | branch((ram, 0x711e28, 1)) |  | (ram, 0x711e28, 1) | inferred |
| 47 | 0x711e24 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 48 | 0x711e28 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1)... | inferred |
| 49 | 0x711e34 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 50 | 0x711e34 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x711d7c\n0x711d9c"]
    BB1["Block 1\n0x711db8\n0x711dc0"]
    BB2["Block 2\n0x711dc4\n0x711dc4"]
    BB3["Block 3\n0x711dc8\n0x711ddc"]
    BB4["Block 4\n0x711de0\n0x711df4"]
    BB5["Block 5\n0x711df8\n0x711dfc"]
    BB6["Block 6\n0x711e00\n0x711e04"]
    BB7["Block 7\n0x711e24\n0x711e24"]
    BB8["Block 8\n0x711e08\n0x711e18"]
    BB9["Block 9\n0x711da0\n0x711da4"]
    BB10["Block 10\n0x711e1c\n0x711e20"]
    BB11["Block 11\n0x711da8\n0x711db4"]
    BB12["Block 12\n0x711e28\n0x711e34"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB9
    BB1 -->|"branch false"| BB12
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB12
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB12
    BB8 -->|"fallthrough"| BB12
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x711d7c | 0x711d9c | 0 | 2 |
| 1 | 0x711db8 | 0x711dc0 | 1 | 2 |
| 2 | 0x711dc4 | 0x711dc4 | 1 | 2 |
| 3 | 0x711dc8 | 0x711ddc | 1 | 2 |
| 4 | 0x711de0 | 0x711df4 | 1 | 2 |
| 5 | 0x711df8 | 0x711dfc | 2 | 2 |
| 6 | 0x711e00 | 0x711e04 | 1 | 2 |
| 7 | 0x711e24 | 0x711e24 | 3 | 1 |
| 8 | 0x711e08 | 0x711e18 | 1 | 1 |
| 9 | 0x711da0 | 0x711da4 | 1 | 2 |
| 10 | 0x711e1c | 0x711e20 | 1 | 1 |
| 11 | 0x711da8 | 0x711db4 | 1 | 1 |
| 12 | 0x711e28 | 0x711e34 | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x711d7c\n0x711d9f"]
    BB1["Block 1\n0x711da0\n0x711da7"]
    BB2["Block 2\n0x711da8\n0x711db7"]
    BB3["Block 3\n0x711db8\n0x711dc3"]
    BB4["Block 4\n0x711dc4\n0x711dc7"]
    BB5["Block 5\n0x711dc8\n0x711ddf"]
    BB6["Block 6\n0x711de0\n0x711df7"]
    BB7["Block 7\n0x711df8\n0x711dff"]
    BB8["Block 8\n0x711e00\n0x711e07"]
    BB9["Block 9\n0x711e08\n0x711e1b"]
    BB10["Block 10\n0x711e1c\n0x711e23"]
    BB11["Block 11\n0x711e24\n0x711e27"]
    BB12["Block 12\n0x711e28\n0x711e37"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB10
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB12
    BB3 -->|"CONDITIONAL JUMP"| BB12
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB12
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB12
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x711d7c | 0x711d9f | 9 |
| 1 | 0x711da0 | 0x711da7 | 2 |
| 2 | 0x711da8 | 0x711db7 | 4 |
| 3 | 0x711db8 | 0x711dc3 | 3 |
| 4 | 0x711dc4 | 0x711dc7 | 1 |
| 5 | 0x711dc8 | 0x711ddf | 6 |
| 6 | 0x711de0 | 0x711df7 | 6 |
| 7 | 0x711df8 | 0x711dff | 2 |
| 8 | 0x711e00 | 0x711e07 | 2 |
| 9 | 0x711e08 | 0x711e1b | 5 |
| 10 | 0x711e1c | 0x711e23 | 2 |
| 11 | 0x711e24 | 0x711e27 | 1 |
| 12 | 0x711e28 | 0x711e37 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 3 | 7 |
| 6 | 8 |
| 0 | 9 |
| 9 | 10 |
| 9 | 11 |
| 0 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleCarJumpOut * |
| parameter | pPed | CPed * |
| parameter | pEvent | CEvent * |
| parameter | iPriority | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    MakeAbortable["MakeAbortable"]
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x711dd4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x711dec` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881200` | — | — | INDIRECTION | No | Yes |
| `0x8f4318` | — | — | DATA | No | Yes |
| `0x937280` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleCarJumpOut::MakeAbortable | CTaskSimpleCarJumpOut | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleCarJumpOut`

```mermaid
classDiagram
    class CTaskSimpleCarJumpOut {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        CAnimBlendAssociation * m_pAnim
        CVehicle * m_pTargetVehicle
        float m_fStartCarSpeed
        CTaskSimpleCarJumpOut()
        CTaskSimpleCarJumpOut()
        virtual ~CTaskSimpleCarJumpOut()
        virtual ~CTaskSimpleCarJumpOut()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937238`
