# Function: `Remove`

> **Qualified Name:** `CRope::Remove`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f9644` |
| **Signature** | `void Remove(CRope * this)` |
| **Return Type** | `void` |
| **Namespace** | `CRope` |
| **Class** | `CRope` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 37 |
| **Body Range** | `0x5f9644` .. `0x5f96d7` |

## Function Metadata

**Comment:**

Ropes.cpp:1009
DWARF DIE: a8ff37
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Remove(CRope * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5f9644
 * Qualified namespace: CRope
 * Class / struct (namespace): CRope
 * Signature: void Remove(CRope * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Remove @ 0x32e6a0 | CWorld
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: CRope * | CRope
 * TYPE: CPhysical * | CPhysical
 * TYPE: CObject * | CObject
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Ropes.cpp:1009
   DWARF DIE: a8ff37
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Remove(CRope * this) */

void __thiscall CRope::Remove(CRope *this)

{
  CObject *pCVar1;
  CPhysical *pCVar2;
  
  pCVar2 = this->m_pWinchCarriedObject;
  this->RopeType = '\0';
  if (pCVar2 == (CPhysical *)0x0) {
    pCVar1 = this->m_pWinchHookObject;
  }
  else {
                    /* Begin: inline void ReleasePickedUpObject(CRope * this)
                       Begin: inline void SetNeverGoStatic(CPhysical * this, bool bArg) */
    pCVar2->m_nPhysicalFlags = (CPhysicalFlags)((uint)pCVar2->m_nPhysicalFlags & 0xfdffffff);
    this->m_pWinchCarriedObject->m_nPhysicalFlags =
         (CPhysicalFlags)((uint)this->m_pWinchCarriedObject->m_nPhysicalFlags & 0x7fffffff);
    this->m_pWinchCarriedObject = (CPhysical *)0x0;
                    /* Begin: inline void SetUsesCollision(CEntity * this, bool bUsesCollision) */
    (this->m_pWinchHookObject->super_CPhysical).super_CEntity.m_nFlags =
         (CFlags)((ulong)(this->m_pWinchHookObject->super_CPhysical).super_CEntity.m_nFlags | 1);
    this->m_WinchDisabled = '<';
    pCVar1 = this->m_pWinchHookObject;
  }
  if (pCVar1 != (CObject *)0x0) {
    CWorld::Remove((CEntity *)pCVar1);
    pCVar1 = this->m_pWinchHookObject;
    if (pCVar1 != (CObject *)0x0) {
      (*(pCVar1->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[1])();
    }
    this->m_pWinchHookObject = (CObject *)0x0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f9650` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x5f9650` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x328, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5f9654` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 3 | `0x5f9654` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x339, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5f9658` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5 | `0x5f9658` | **CBRANCH** | `` | `(ram, 0x5f96a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x5f965c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x5f965c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5f9660` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x320, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5f9668` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x100000fe, 4), (const, 0xfdffffff, 4)` | Bitwise AND |
| 10 | `0x5f9668` | **CAST** | `(unique, 0x100000fe, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 11 | `0x5f966c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000102, 4)` | Store value to memory address |
| 12 | `0x5f966c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5f966c` | **CAST** | `(unique, 0x10000102, 4)` | `(unique, 0x24300, 4)` | Type cast without changing bit representation |
| 14 | `0x5f9670` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x5f9670` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x328, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5f9674` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x5f9674` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5f9678` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10000106, 4), (const, 0x7fffffff, 4)` | Bitwise AND |
| 19 | `0x5f9678` | **CAST** | `(unique, 0x10000106, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 20 | `0x5f967c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000010a, 4)` | Store value to memory address |
| 21 | `0x5f967c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5f967c` | **CAST** | `(unique, 0x1000010a, 4)` | `(unique, 0x24300, 4)` | Type cast without changing bit representation |
| 23 | `0x5f9680` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x5f9680` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x320, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5f9684` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 26 | `0x5f9684` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x328, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5f9688` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x5f9688` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5f9688` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(unique, 0x10000064, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5f9688` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000ad, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5f968c` | **INT_OR** | `(register, 0x4048, 8)` | `(unique, 0x1000010e, 8), (const, 0x1, 8)` | Bitwise OR |
| 32 | `0x5f968c` | **CAST** | `(unique, 0x1000010e, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 33 | `0x5f9690` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000116, 8)` | Store value to memory address |
| 34 | `0x5f9690` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5f9690` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(unique, 0x10000074, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x5f9690` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000bd, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x5f9690` | **CAST** | `(unique, 0x10000116, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 38 | `0x5f9694` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x3c, 1)` | Store value to memory address |
| 39 | `0x5f9694` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x33a, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x5f9698` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 41 | `0x5f96a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x320, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x5f96a8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 43 | `0x5f96ac` | **INT_NOTEQUAL** | `(unique, 0x100000ac, 1)` | `(unique, 0x100000a4, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 44 | `0x5f96ac` | **CBRANCH** | `` | `(ram, 0x5f96cc, 1), (unique, 0x100000ac, 1)` | Conditional branch based on boolean condition |
| 45 | `0x5f96ac` | **MULTIEQUAL** | `(unique, 0x100000a4, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x5f96b0` | **CALL** | `` | `(ram, 0x32e6a0, 8), (unique, 0x1000011e, 8)` | Direct function call |
| 47 | `0x5f96b0` | **PTRSUB** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (const, 0x320, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x5f96b0` | **CAST** | `(unique, 0x1000011e, 8)` | `(unique, 0x100000a4, 8)` | Type cast without changing bit representation |
| 49 | `0x5f96b4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 50 | `0x5f96b8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 51 | `0x5f96b8` | **CBRANCH** | `` | `(ram, 0x5f96c8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 52 | `0x5f96bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ee, 8)` | Load value from memory address |
| 53 | `0x5f96bc` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x5f96bc` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(unique, 0x1000009c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x5f96bc` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(unique, 0x100000cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x5f96bc` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(unique, 0x100000e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x5f96c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 58 | `0x5f96c0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x5f96c4` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 60 | `0x5f96c8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4098, 8), (const, 0x0, 8)` | Store value to memory address |
| 61 | `0x5f96d4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_OR | Bitwise OR |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 218 | 234 | 16 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 17 | 222 | 205 |
| pCVar1 | (unique, 0x100000a4, 8) | ? | — | 104 | 255 | 151 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 103 | 236 | 133 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 64 | 236 | 172 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 82 | 235 | 153 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CRope * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x100000a4, 8) | 0x5f96ac | INT_NOTEQUAL@0x5f96ac, CAST@0x5f96b0 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 23

## Decompiler AST

Nodes: 133 | Edges: 132

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5f9644 | — |
| block_1 | BlockNode | B1 | 0x5f96a4 | — |
| block_2 | BlockNode | B2 | 0x5f965c | — |
| block_3 | BlockNode | B3 | 0x5f96ac | — |
| block_4 | BlockNode | B4 | 0x5f96b0 | — |
| block_5 | BlockNode | B5 | 0x5f96bc | — |
| block_6 | BlockNode | B6 | 0x5f96c8 | — |
| block_7 | BlockNode | B7 | 0x5f96cc | — |
| stmt_0 | StmtNode | load | 0x5f9650 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5f9650 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x328, 8) | — | — |
| stmt_4 | StmtNode | store | 0x5f9654 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x5f9654 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x339, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5f9658 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x5f9658 | 5 |
| expr_11 | ExprNode | None (ram, 0x5f96a4, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | load | 0x5f965c | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5f965c | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x64, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5f9660 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x320, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5f9668 | 9 |
| expr_19 | ExprNode | (unique, 0x24300, 4) (unique, 0x100000fe, 4), (const, 0xfdffffff, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5f9668 | 10 |
| expr_21 | ExprNode | (unique, 0x100000fe, 4) (unique, 0x48f00, 4) | — | — |
| stmt_22 | StmtNode | store | 0x5f966c | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000102, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5f966c | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x64, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5f966c | 13 |
| expr_27 | ExprNode | (unique, 0x10000102, 4) (unique, 0x24300, 4) | — | — |
| stmt_28 | StmtNode | load | 0x5f9670 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5f9670 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x328, 8) | — | — |
| stmt_32 | StmtNode | load | 0x5f9674 | 16 |
| expr_33 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5f9674 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x64, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5f9678 | 18 |
| expr_37 | ExprNode | (unique, 0x24300, 4) (unique, 0x10000106, 4), (const, 0x7fffffff, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5f9678 | 19 |
| expr_39 | ExprNode | (unique, 0x10000106, 4) (unique, 0x48f00, 4) | — | — |
| stmt_40 | StmtNode | store | 0x5f967c | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000010a, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5f967c | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x64, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5f967c | 22 |
| expr_45 | ExprNode | (unique, 0x1000010a, 4) (unique, 0x24300, 4) | — | — |
| stmt_46 | StmtNode | load | 0x5f9680 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5f9680 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x320, 8) | — | — |
| stmt_50 | StmtNode | store | 0x5f9684 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5f9684 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x328, 8) | — | — |
| stmt_54 | StmtNode | load | 0x5f9688 | 27 |
| expr_55 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5f9688 | 28 |
| expr_57 | ExprNode | (unique, 0x10000064, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5f9688 | 29 |
| expr_59 | ExprNode | (unique, 0x100000ad, 8) (unique, 0x10000064, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5f9688 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ad, 8), (const, 0x28, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5f968c | 31 |
| expr_63 | ExprNode | (register, 0x4048, 8) (unique, 0x1000010e, 8), (const, 0x1, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5f968c | 32 |
| expr_65 | ExprNode | (unique, 0x1000010e, 8) (register, 0x4048, 8) | — | — |
| stmt_66 | StmtNode | store | 0x5f9690 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000116, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5f9690 | 34 |
| expr_69 | ExprNode | (unique, 0x10000074, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5f9690 | 35 |
| expr_71 | ExprNode | (unique, 0x100000bd, 8) (unique, 0x10000074, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5f9690 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000bd, 8), (const, 0x28, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5f9690 | 37 |
| expr_75 | ExprNode | (unique, 0x10000116, 8) (register, 0x4048, 8) | — | — |
| stmt_76 | StmtNode | store | 0x5f9694 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x3c, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x5f9694 | 39 |
| expr_79 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x33a, 8) | — | — |
| stmt_80 | StmtNode | load | 0x5f9698 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5f96a4 | 41 |
| expr_83 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x320, 8) | — | — |
| stmt_84 | StmtNode | load | 0x5f96a8 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5f96ac | 43 |
| expr_87 | ExprNode | (unique, 0x100000ac, 1) (unique, 0x100000a4, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x5f96ac | 44 |
| expr_89 | ExprNode | None (ram, 0x5f96cc, 1), (unique, 0x100000ac, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x5f96ac | 45 |
| expr_91 | ExprNode | (unique, 0x100000a4, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_92 | StmtNode | call | 0x5f96b0 | 46 |
| expr_93 | ExprNode | None (ram, 0x32e6a0, 8), (unique, 0x1000011e, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5f96b0 | 47 |
| expr_95 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (const, 0x320, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5f96b0 | 48 |
| expr_97 | ExprNode | (unique, 0x1000011e, 8) (unique, 0x100000a4, 8) | — | — |
| stmt_98 | StmtNode | load | 0x5f96b4 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5f96b8 | 50 |
| expr_101 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | branch | 0x5f96b8 | 51 |
| expr_103 | ExprNode | None (ram, 0x5f96c8, 1), (unique, 0x31600, 1) | — | — |
| stmt_104 | StmtNode | load | 0x5f96bc | 52 |
| expr_105 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000ee, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5f96bc | 53 |
| expr_107 | ExprNode | (unique, 0x1000009c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5f96bc | 54 |
| expr_109 | ExprNode | (unique, 0x100000cd, 8) (unique, 0x1000009c, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5f96bc | 55 |
| expr_111 | ExprNode | (unique, 0x100000e6, 8) (unique, 0x100000cd, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5f96bc | 56 |
| expr_113 | ExprNode | (unique, 0x100000ee, 8) (unique, 0x100000e6, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | load | 0x5f96c0 | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5f96c0 | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | call | 0x5f96c4 | 59 |
| expr_119 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_120 | StmtNode | store | 0x5f96c8 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | return | 0x5f96d4 | 61 |
| expr_123 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5f9650 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x5f9650 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x328, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x328, 8) | inferred |
| 2 | 0x5f9654 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 3 | 0x5f9654 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x339, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x339, 8) | inferred |
| 4 | 0x5f9658 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 5 | 0x5f9658 | if ((unique, 0x31600, 1)) goto (ram, 0x5f96a4, 1) |  | (ram, 0x5f96a4, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x5f965c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x5f965c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x64, 8) | inferred |
| 8 | 0x5f9660 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x320, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x320, 8) | inferred |
| 9 | 0x5f9668 | (unique, 0x24300, 4) = int_and((unique, 0x100000fe, 4), (const, 0xfdffffff, 4)) | (unique, 0x24300, 4) | (unique, 0x100000fe, 4), (const, 0xfdffffff, 4) | inferred |
| 10 | 0x5f9668 | (unique, 0x100000fe, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100000fe, 4) | (unique, 0x48f00, 4) | inferred |
| 11 | 0x5f966c | *((unique, 0xc000, 8)) = (unique, 0x10000102, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000102, 4) | exact |
| 12 | 0x5f966c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x64, 8) | inferred |
| 13 | 0x5f966c | (unique, 0x10000102, 4) = cast((unique, 0x24300, 4)) | (unique, 0x10000102, 4) | (unique, 0x24300, 4) | inferred |
| 14 | 0x5f9670 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x5f9670 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x328, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x328, 8) | inferred |
| 16 | 0x5f9674 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x5f9674 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x64, 8) | inferred |
| 18 | 0x5f9678 | (unique, 0x24300, 4) = int_and((unique, 0x10000106, 4), (const, 0x7fffffff, 4)) | (unique, 0x24300, 4) | (unique, 0x10000106, 4), (const, 0x7fffffff, 4) | inferred |
| 19 | 0x5f9678 | (unique, 0x10000106, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000106, 4) | (unique, 0x48f00, 4) | inferred |
| 20 | 0x5f967c | *((unique, 0xc000, 8)) = (unique, 0x1000010a, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000010a, 4) | exact |
| 21 | 0x5f967c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x64, 8) | inferred |
| 22 | 0x5f967c | (unique, 0x1000010a, 4) = cast((unique, 0x24300, 4)) | (unique, 0x1000010a, 4) | (unique, 0x24300, 4) | inferred |
| 23 | 0x5f9680 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x5f9680 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x320, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x320, 8) | inferred |
| 25 | 0x5f9684 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 26 | 0x5f9684 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x328, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x328, 8) | inferred |
| 27 | 0x5f9688 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x5f9688 | (unique, 0x10000064, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000064, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 29 | 0x5f9688 | (unique, 0x100000ad, 8) = ptrsub((unique, 0x10000064, 8), (const, 0x0, 8)) | (unique, 0x100000ad, 8) | (unique, 0x10000064, 8), (const, 0x0, 8) | inferred |
| 30 | 0x5f9688 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000ad, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ad, 8), (const, 0x28, 8) | inferred |
| 31 | 0x5f968c | (register, 0x4048, 8) = int_or((unique, 0x1000010e, 8), (const, 0x1, 8)) | (register, 0x4048, 8) | (unique, 0x1000010e, 8), (const, 0x1, 8) | inferred |
| 32 | 0x5f968c | (unique, 0x1000010e, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000010e, 8) | (register, 0x4048, 8) | inferred |
| 33 | 0x5f9690 | *((unique, 0xc200, 8)) = (unique, 0x10000116, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000116, 8) | exact |
| 34 | 0x5f9690 | (unique, 0x10000074, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000074, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 35 | 0x5f9690 | (unique, 0x100000bd, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x0, 8)) | (unique, 0x100000bd, 8) | (unique, 0x10000074, 8), (const, 0x0, 8) | inferred |
| 36 | 0x5f9690 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000bd, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x100000bd, 8), (const, 0x28, 8) | inferred |
| 37 | 0x5f9690 | (unique, 0x10000116, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000116, 8) | (register, 0x4048, 8) | inferred |
| 38 | 0x5f9694 | *((unique, 0xbc00, 8)) = (const, 0x3c, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x3c, 1) | exact |
| 39 | 0x5f9694 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x33a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x33a, 8) | inferred |
| 40 | 0x5f9698 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 41 | 0x5f96a4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x320, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x320, 8) | inferred |
| 42 | 0x5f96a8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 43 | 0x5f96ac | (unique, 0x100000ac, 1) = int_notequal((unique, 0x100000a4, 8), (const, 0x0, 8)) | (unique, 0x100000ac, 1) | (unique, 0x100000a4, 8), (const, 0x0, 8) | inferred |
| 44 | 0x5f96ac | if ((unique, 0x100000ac, 1)) goto (ram, 0x5f96cc, 1) |  | (ram, 0x5f96cc, 1), (unique, 0x100000ac, 1) | inferred |
| 45 | 0x5f96ac | (unique, 0x100000a4, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x100000a4, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 46 | 0x5f96b0 | (ram, 0x32e6a0, 8)((unique, 0x1000011e, 8)) |  | (ram, 0x32e6a0, 8), (unique, 0x1000011e, 8) | inferred |
| 47 | 0x5f96b0 | (register, 0x4098, 8) = ptrsub((register, 0x4000, 8), (const, 0x320, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (const, 0x320, 8) | inferred |
| 48 | 0x5f96b0 | (unique, 0x1000011e, 8) = cast((unique, 0x100000a4, 8)) | (unique, 0x1000011e, 8) | (unique, 0x100000a4, 8) | inferred |
| 49 | 0x5f96b4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 50 | 0x5f96b8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 51 | 0x5f96b8 | if ((unique, 0x31600, 1)) goto (ram, 0x5f96c8, 1) |  | (ram, 0x5f96c8, 1), (unique, 0x31600, 1) | inferred |
| 52 | 0x5f96bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000ee, 8) | exact |
| 53 | 0x5f96bc | (unique, 0x1000009c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 54 | 0x5f96bc | (unique, 0x100000cd, 8) = ptrsub((unique, 0x1000009c, 8), (const, 0x0, 8)) | (unique, 0x100000cd, 8) | (unique, 0x1000009c, 8), (const, 0x0, 8) | inferred |
| 55 | 0x5f96bc | (unique, 0x100000e6, 8) = ptrsub((unique, 0x100000cd, 8), (const, 0x0, 8)) | (unique, 0x100000e6, 8) | (unique, 0x100000cd, 8), (const, 0x0, 8) | inferred |
| 56 | 0x5f96bc | (unique, 0x100000ee, 8) = ptrsub((unique, 0x100000e6, 8), (const, 0x0, 8)) | (unique, 0x100000ee, 8) | (unique, 0x100000e6, 8), (const, 0x0, 8) | inferred |
| 57 | 0x5f96c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 58 | 0x5f96c0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 59 | 0x5f96c4 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 60 | 0x5f96c8 | *((register, 0x4098, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x4098, 8), (const, 0x0, 8) | exact |
| 61 | 0x5f96d4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x5f9644\n0x5f9658"]
    BB1["Block 1\n0x5f96a4\n0x5f96ac"]
    BB2["Block 2\n0x5f965c\n0x5f969c"]
    BB3["Block 3\n0x5f96ac\n0x5f96ac"]
    BB4["Block 4\n0x5f96b0\n0x5f96b8"]
    BB5["Block 5\n0x5f96bc\n0x5f96c4"]
    BB6["Block 6\n0x5f96c8\n0x5f96c8"]
    BB7["Block 7\n0x5f96cc\n0x5f96d4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f9644 | 0x5f9658 | 0 | 2 |
| 1 | 0x5f96a4 | 0x5f96ac | 1 | 1 |
| 2 | 0x5f965c | 0x5f969c | 1 | 1 |
| 3 | 0x5f96ac | 0x5f96ac | 2 | 2 |
| 4 | 0x5f96b0 | 0x5f96b8 | 1 | 2 |
| 5 | 0x5f96bc | 0x5f96c4 | 1 | 1 |
| 6 | 0x5f96c8 | 0x5f96c8 | 2 | 1 |
| 7 | 0x5f96cc | 0x5f96d4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x5f9644\n0x5f965b"]
    BB1["Block 1\n0x5f965c\n0x5f969f"]
    BB2["Block 2\n0x5f96a0\n0x5f96a3"]
    BB3["Block 3\n0x5f96a4\n0x5f96af"]
    BB4["Block 4\n0x5f96b0\n0x5f96bb"]
    BB5["Block 5\n0x5f96bc\n0x5f96c7"]
    BB6["Block 6\n0x5f96c8\n0x5f96cb"]
    BB7["Block 7\n0x5f96cc\n0x5f96d7"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB7
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5f9644 | 0x5f965b | 6 |
| 1 | 0x5f965c | 0x5f969f | 17 |
| 2 | 0x5f96a0 | 0x5f96a3 | 1 |
| 3 | 0x5f96a4 | 0x5f96af | 3 |
| 4 | 0x5f96b0 | 0x5f96bb | 3 |
| 5 | 0x5f96bc | 0x5f96c7 | 3 |
| 6 | 0x5f96c8 | 0x5f96cb | 1 |
| 7 | 0x5f96cc | 0x5f96d7 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 3 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CRope * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32e6a0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (register, 0x4098, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Remove["Remove"]
    Remove_caller["Remove"]
    Remove_caller --> Remove
    Remove_callee["Remove"]
    Remove -->|"call"| Remove_callee
    None_callee[""]
    Remove --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Remove` | `CRope` | `0x326800` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Remove` | `CWorld` | `0x32e6a0` | `0x5f96b0` | No | Yes | Remove |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5f96c4` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9444b0` | — | — | DATA | No | Yes |
| `0x32680c` | CRope::Remove | CRope | COMPUTED_CALL | Yes | Yes |
| `0x879568` | — | — | INDIRECTION | No | Yes |
| `0x8d3880` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CRope::Remove | CRope | WRITE | Yes | Yes |

## Class Context: `CRope`

```mermaid
classDiagram
    class CRope {
        CVector[32] aCoors
        CVector[32] aSpeeds
        u_native ID
        float GroundHeight
        float m_RopeLength
        ReleasePickedUpObject()
        Remove()
        PickUpObject()
        Update()
        Render()
    }
    note "No inheritance relations found"
```

