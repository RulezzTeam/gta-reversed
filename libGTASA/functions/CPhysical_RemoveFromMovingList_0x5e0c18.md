# Function: `RemoveFromMovingList`

> **Qualified Name:** `CPhysical::RemoveFromMovingList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e0c18` |
| **Signature** | `void RemoveFromMovingList(CPhysical * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPhysical` |
| **Class** | `CPhysical` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 31 |
| **Body Range** | `0x5e0c18` .. `0x5e0c93` |

## Function Metadata

**Comment:**

Physical.cpp:431
DWARF DIE: a28083
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void RemoveFromMovingList(CPhysical * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5e0c18
 * Qualified namespace: CPhysical
 * Class / struct (namespace): CPhysical
 * Signature: void RemoveFromMovingList(CPhysical * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_delete @ 0x330a10 | CPtrNodeDoubleLink
 * TYPE: /DWARF/PtrList.h/CPtrList
pack()
Structure CPtrList {
   0   CPtrNode *   8   m_pHead   ""
}
Length: | /DWARF/PtrList.h/CPtrList
pack()
Structure CPtrList {
   0   CPtrNode *   8   m_pHead   ""
}
Length: 8 Alignment: 8
 * TYPE: void * | void
 * TYPE: CPhysical * | CPhysical
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Physical.cpp:431
   DWARF DIE: a28083
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void RemoveFromMovingList(CPhysical * this) */

void __thiscall CPhysical::RemoveFromMovingList(CPhysical *this)

{
  CPtrList CVar1;
  void *pvVar2;
  
  CVar1.m_pHead = &this->m_pMovingListNode->super_CPtrNode;
  if (CVar1.m_pHead != (CPtrNode *)0x0) {
                    /* Begin: inline void Remove(CPtrNodeDoubleLink * this, CPtrListDoubleLink *
                       list) */
    if (CWorld::ms_listMovingEntityPtrs.super_CPtrList.m_pHead == (CPtrList)CVar1.m_pHead) {
      CWorld::ms_listMovingEntityPtrs.super_CPtrList.m_pHead = (CPtrList)(CVar1.m_pHead)->m_pNext;
      pvVar2 = CVar1.m_pHead[1].m_pVoid;
    }
    else {
      pvVar2 = CVar1.m_pHead[1].m_pVoid;
    }
    if (pvVar2 != (void *)0x0) {
      *(CPtrNode **)((long)pvVar2 + 8) = (CVar1.m_pHead)->m_pNext;
    }
    if ((CVar1.m_pHead)->m_pNext != (CPtrNode *)0x0) {
      (CVar1.m_pHead)->m_pNext[1].m_pVoid = CVar1.m_pHead[1].m_pVoid;
    }
    if (this->m_pMovingListNode != (CPtrNodeDoubleLink *)0x0) {
      CPtrNodeDoubleLink::operator_delete(this->m_pMovingListNode);
    }
    this->m_pMovingListNode = (CPtrNodeDoubleLink *)0x0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5e0c28` | **LOAD** | `(unique, 0x10000096, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x5e0c28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5e0c28` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x10000096, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x5e0c2c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x5e0c2c` | **CBRANCH** | `` | `(ram, 0x5e0c74, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x5e0c3c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xd18340, 8), (unique, 0x1000009e, 8)` | Integer equality comparison (==) |
| 6 | `0x5e0c3c` | **CAST** | `(unique, 0x1000009e, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 7 | `0x5e0c40` | **CBRANCH** | `` | `(ram, 0x5e0c80, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x5e0c44` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000024, 8)` | Load value from memory address |
| 9 | `0x5e0c44` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x5e0c44` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5e0c4c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x5e0c4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5e0c50` | **INT_ADD** | `(unique, 0x100000b6, 8)` | `(unique, 0x100000ae, 8), (const, 0x8, 8)` | Integer addition |
| 14 | `0x5e0c50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8)` | Store value to memory address |
| 15 | `0x5e0c50` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(unique, 0x10000084, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x5e0c50` | **CAST** | `(unique, 0x100000ae, 8)` | `(unique, 0x1000008c, 8)` | Type cast without changing bit representation |
| 17 | `0x5e0c50` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000b6, 8)` | Type cast without changing bit representation |
| 18 | `0x5e0c54` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x5e0c54` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(unique, 0x10000084, 8), (ram, 0xd18340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x5e0c54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5e0c58` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 22 | `0x5e0c58` | **CBRANCH** | `` | `(ram, 0x5e0c64, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 23 | `0x5e0c5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000044, 8)` | Load value from memory address |
| 24 | `0x5e0c5c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x5e0c5c` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5e0c60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000054, 8), (register, 0x4040, 8)` | Store value to memory address |
| 27 | `0x5e0c60` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x5e0c60` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x5e0c60` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5e0c64` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x5e0c64` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x5e0c64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x5e0c68` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 34 | `0x5e0c68` | **CBRANCH** | `` | `(ram, 0x5e0c70, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 35 | `0x5e0c6c` | **CALL** | `` | `(ram, 0x330a10, 8), (register, 0x4000, 8)` | Direct function call |
| 36 | `0x5e0c6c` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x5e0c70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 38 | `0x5e0c70` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x5e0c70` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x5e0c70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x5e0c74` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x5e0c7c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 43 | `0x5e0c7c` | **COPY** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8)` | Direct copy/assignment of a value |
| 44 | `0x5e0c80` | **LOAD** | `(unique, 0x100000a6, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 45 | `0x5e0c80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x5e0c80` | **CAST** | `(register, 0x4050, 8)` | `(unique, 0x100000a6, 8)` | Type cast without changing bit representation |
| 47 | `0x5e0c88` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000007c, 8)` | Load value from memory address |
| 48 | `0x5e0c88` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x5e0c88` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x5e0c8c` | **INT_NOTEQUAL** | `(unique, 0x10000094, 1)` | `(unique, 0x1000008c, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 51 | `0x5e0c8c` | **CBRANCH** | `` | `(ram, 0x5e0c4c, 1), (unique, 0x10000094, 1)` | Conditional branch based on boolean condition |
| 52 | `0x5e0c8c` | **MULTIEQUAL** | `(unique, 0x10000084, 8)` | `(register, 0x4050, 8), (ram, 0xd18340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x5e0c8c` | **MULTIEQUAL** | `(unique, 0x1000008c, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CVar1 | (register, 0x4040, 8) | ? | — | 19 | 186 | 167 |
| pvVar2 | (unique, 0x1000008c, 8) | ? | — | 78 | 188 | 110 |
| pvVar2 | (register, 0x4048, 8) | ? | — | 77 | 182 | 105 |
| pvVar2 | (register, 0x4048, 8) | ? | — | 37 | 182 | 145 |
| this | (register, 0x4000, 8) | ? | — | 167 | 177 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPhysical * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pvVar2 | (unique, 0x1000008c, 8) | 0x5e0c8c | INT_NOTEQUAL@0x5e0c8c, CAST@0x5e0c50 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 19

## Decompiler AST

Nodes: 121 | Edges: 120

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5e0c18 | — |
| block_1 | BlockNode | B1 | 0x5e0c30 | — |
| block_2 | BlockNode | B2 | 0x5e0c80 | — |
| block_3 | BlockNode | B3 | 0x5e0c44 | — |
| block_4 | BlockNode | B4 | 0x5e0c8c | — |
| block_5 | BlockNode | B5 | 0x5e0c4c | — |
| block_6 | BlockNode | B6 | 0x5e0c54 | — |
| block_7 | BlockNode | B7 | 0x5e0c5c | — |
| block_8 | BlockNode | B8 | 0x5e0c64 | — |
| block_9 | BlockNode | B9 | 0x5e0c6c | — |
| block_10 | BlockNode | B10 | 0x5e0c70 | — |
| block_11 | BlockNode | B11 | 0x5e0c74 | — |
| stmt_0 | StmtNode | load | 0x5e0c28 | 0 |
| expr_1 | ExprNode | (unique, 0x10000096, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5e0c28 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xe0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5e0c28 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (unique, 0x10000096, 8), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5e0c2c | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x5e0c2c | 4 |
| expr_9 | ExprNode | None (ram, 0x5e0c74, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x5e0c3c | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (ram, 0xd18340, 8), (unique, 0x1000009e, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5e0c3c | 6 |
| expr_13 | ExprNode | (unique, 0x1000009e, 8) (register, 0x4040, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x5e0c40 | 7 |
| expr_15 | ExprNode | None (ram, 0x5e0c80, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | load | 0x5e0c44 | 8 |
| expr_17 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000024, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5e0c44 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5e0c44 | 10 |
| expr_21 | ExprNode | (unique, 0x10000024, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | load | 0x5e0c4c | 11 |
| expr_23 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5e0c4c | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5e0c50 | 13 |
| expr_27 | ExprNode | (unique, 0x100000b6, 8) (unique, 0x100000ae, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | store | 0x5e0c50 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5e0c50 | 15 |
| expr_31 | ExprNode | (ram, 0xd18340, 8) (unique, 0x10000084, 8), (const, 0x2b, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5e0c50 | 16 |
| expr_33 | ExprNode | (unique, 0x100000ae, 8) (unique, 0x1000008c, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5e0c50 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b6, 8) | — | — |
| stmt_36 | StmtNode | load | 0x5e0c54 | 18 |
| expr_37 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5e0c54 | 19 |
| expr_39 | ExprNode | (ram, 0xd18340, 8) (unique, 0x10000084, 8), (ram, 0xd18340, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5e0c54 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5e0c58 | 21 |
| expr_43 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x5e0c58 | 22 |
| expr_45 | ExprNode | None (ram, 0x5e0c64, 1), (unique, 0x31600, 1) | — | — |
| stmt_46 | StmtNode | load | 0x5e0c5c | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000044, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5e0c5c | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5e0c5c | 25 |
| expr_51 | ExprNode | (unique, 0x10000044, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | store | 0x5e0c60 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000054, 8), (register, 0x4040, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5e0c60 | 27 |
| expr_55 | ExprNode | (ram, 0xd18340, 8) (ram, 0xd18340, 8), (const, 0x33, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5e0c60 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5e0c60 | 29 |
| expr_59 | ExprNode | (unique, 0x10000054, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | load | 0x5e0c64 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5e0c64 | 31 |
| expr_63 | ExprNode | (ram, 0xd18340, 8) (ram, 0xd18340, 8), (ram, 0xd18340, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5e0c64 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xe0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5e0c68 | 33 |
| expr_67 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x5e0c68 | 34 |
| expr_69 | ExprNode | None (ram, 0x5e0c70, 1), (unique, 0x31600, 1) | — | — |
| stmt_70 | StmtNode | call | 0x5e0c6c | 35 |
| expr_71 | ExprNode | None (ram, 0x330a10, 8), (register, 0x4000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5e0c6c | 36 |
| expr_73 | ExprNode | (ram, 0xd18340, 8) (ram, 0xd18340, 8), (const, 0x39, 4) | — | — |
| stmt_74 | StmtNode | store | 0x5e0c70 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5e0c70 | 38 |
| expr_77 | ExprNode | (ram, 0xd18340, 8) (ram, 0xd18340, 8), (const, 0x3c, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5e0c70 | 39 |
| expr_79 | ExprNode | (ram, 0xd18340, 8) (ram, 0xd18340, 8), (ram, 0xd18340, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5e0c70 | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xe0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5e0c74 | 41 |
| expr_83 | ExprNode | (ram, 0xd18340, 8) (ram, 0xd18340, 8), (ram, 0xd18340, 8) | — | — |
| stmt_84 | StmtNode | return | 0x5e0c7c | 42 |
| expr_85 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5e0c7c | 43 |
| expr_87 | ExprNode | (ram, 0xd18340, 8) (ram, 0xd18340, 8) | — | — |
| stmt_88 | StmtNode | load | 0x5e0c80 | 44 |
| expr_89 | ExprNode | (unique, 0x100000a6, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5e0c80 | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5e0c80 | 46 |
| expr_93 | ExprNode | (register, 0x4050, 8) (unique, 0x100000a6, 8) | — | — |
| stmt_94 | StmtNode | load | 0x5e0c88 | 47 |
| expr_95 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000007c, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5e0c88 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5e0c88 | 49 |
| expr_99 | ExprNode | (unique, 0x1000007c, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5e0c8c | 50 |
| expr_101 | ExprNode | (unique, 0x10000094, 1) (unique, 0x1000008c, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | branch | 0x5e0c8c | 51 |
| expr_103 | ExprNode | None (ram, 0x5e0c4c, 1), (unique, 0x10000094, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x5e0c8c | 52 |
| expr_105 | ExprNode | (unique, 0x10000084, 8) (register, 0x4050, 8), (ram, 0xd18340, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5e0c8c | 53 |
| expr_107 | ExprNode | (unique, 0x1000008c, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5e0c28 | (unique, 0x10000096, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000096, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x5e0c28 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xe0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xe0, 8) | inferred |
| 2 | 0x5e0c28 | (register, 0x4040, 8) = ptrsub((unique, 0x10000096, 8), (const, 0x0, 4)) | (register, 0x4040, 8) | (unique, 0x10000096, 8), (const, 0x0, 4) | inferred |
| 3 | 0x5e0c2c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 4 | 0x5e0c2c | if ((unique, 0x31600, 1)) goto (ram, 0x5e0c74, 1) |  | (ram, 0x5e0c74, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x5e0c3c | (register, 0x108, 1) = int_equal((ram, 0xd18340, 8), (unique, 0x1000009e, 8)) | (register, 0x108, 1) | (ram, 0xd18340, 8), (unique, 0x1000009e, 8) | inferred |
| 6 | 0x5e0c3c | (unique, 0x1000009e, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000009e, 8) | (register, 0x4040, 8) | inferred |
| 7 | 0x5e0c40 | if ((register, 0x108, 1)) goto (ram, 0x5e0c80, 1) |  | (ram, 0x5e0c80, 1), (register, 0x108, 1) | inferred |
| 8 | 0x5e0c44 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000024, 8) | exact |
| 9 | 0x5e0c44 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 10 | 0x5e0c44 | (unique, 0x10000024, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000024, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 11 | 0x5e0c4c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x5e0c4c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 13 | 0x5e0c50 | (unique, 0x100000b6, 8) = (unique, 0x100000ae, 8) + (const, 0x8, 8) | (unique, 0x100000b6, 8) | (unique, 0x100000ae, 8), (const, 0x8, 8) | exact |
| 14 | 0x5e0c50 | *((unique, 0xc200, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8) | exact |
| 15 | 0x5e0c50 | (ram, 0xd18340, 8) = indirect((unique, 0x10000084, 8), (const, 0x2b, 4)) | (ram, 0xd18340, 8) | (unique, 0x10000084, 8), (const, 0x2b, 4) | inferred |
| 16 | 0x5e0c50 | (unique, 0x100000ae, 8) = cast((unique, 0x1000008c, 8)) | (unique, 0x100000ae, 8) | (unique, 0x1000008c, 8) | inferred |
| 17 | 0x5e0c50 | (unique, 0xc200, 8) = cast((unique, 0x100000b6, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b6, 8) | inferred |
| 18 | 0x5e0c54 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x5e0c54 | (ram, 0xd18340, 8) = phi((unique, 0x10000084, 8), (ram, 0xd18340, 8)) | (ram, 0xd18340, 8) | (unique, 0x10000084, 8), (ram, 0xd18340, 8) | inferred |
| 20 | 0x5e0c54 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 21 | 0x5e0c58 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 22 | 0x5e0c58 | if ((unique, 0x31600, 1)) goto (ram, 0x5e0c64, 1) |  | (ram, 0x5e0c64, 1), (unique, 0x31600, 1) | inferred |
| 23 | 0x5e0c5c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000044, 8) | exact |
| 24 | 0x5e0c5c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 25 | 0x5e0c5c | (unique, 0x10000044, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000044, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 26 | 0x5e0c60 | *((unique, 0x10000054, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x10000054, 8), (register, 0x4040, 8) | exact |
| 27 | 0x5e0c60 | (ram, 0xd18340, 8) = indirect((ram, 0xd18340, 8), (const, 0x33, 4)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (const, 0x33, 4) | inferred |
| 28 | 0x5e0c60 | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 29 | 0x5e0c60 | (unique, 0x10000054, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000054, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 30 | 0x5e0c64 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x5e0c64 | (ram, 0xd18340, 8) = phi((ram, 0xd18340, 8), (ram, 0xd18340, 8)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (ram, 0xd18340, 8) | inferred |
| 32 | 0x5e0c64 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xe0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xe0, 8) | inferred |
| 33 | 0x5e0c68 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x5e0c68 | if ((unique, 0x31600, 1)) goto (ram, 0x5e0c70, 1) |  | (ram, 0x5e0c70, 1), (unique, 0x31600, 1) | inferred |
| 35 | 0x5e0c6c | (ram, 0x330a10, 8)((register, 0x4000, 8)) |  | (ram, 0x330a10, 8), (register, 0x4000, 8) | inferred |
| 36 | 0x5e0c6c | (ram, 0xd18340, 8) = indirect((ram, 0xd18340, 8), (const, 0x39, 4)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (const, 0x39, 4) | inferred |
| 37 | 0x5e0c70 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 38 | 0x5e0c70 | (ram, 0xd18340, 8) = indirect((ram, 0xd18340, 8), (const, 0x3c, 4)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (const, 0x3c, 4) | inferred |
| 39 | 0x5e0c70 | (ram, 0xd18340, 8) = phi((ram, 0xd18340, 8), (ram, 0xd18340, 8)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (ram, 0xd18340, 8) | inferred |
| 40 | 0x5e0c70 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xe0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xe0, 8) | inferred |
| 41 | 0x5e0c74 | (ram, 0xd18340, 8) = phi((ram, 0xd18340, 8), (ram, 0xd18340, 8)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (ram, 0xd18340, 8) | inferred |
| 42 | 0x5e0c7c | return  |  | (const, 0x0, 8) | inferred |
| 43 | 0x5e0c7c | (ram, 0xd18340, 8) = copy((ram, 0xd18340, 8)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8) | inferred |
| 44 | 0x5e0c80 | (unique, 0x100000a6, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000a6, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 45 | 0x5e0c80 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 46 | 0x5e0c80 | (register, 0x4050, 8) = cast((unique, 0x100000a6, 8)) | (register, 0x4050, 8) | (unique, 0x100000a6, 8) | inferred |
| 47 | 0x5e0c88 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000007c, 8) | exact |
| 48 | 0x5e0c88 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 49 | 0x5e0c88 | (unique, 0x1000007c, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000007c, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 50 | 0x5e0c8c | (unique, 0x10000094, 1) = int_notequal((unique, 0x1000008c, 8), (const, 0x0, 8)) | (unique, 0x10000094, 1) | (unique, 0x1000008c, 8), (const, 0x0, 8) | inferred |
| 51 | 0x5e0c8c | if ((unique, 0x10000094, 1)) goto (ram, 0x5e0c4c, 1) |  | (ram, 0x5e0c4c, 1), (unique, 0x10000094, 1) | inferred |
| 52 | 0x5e0c8c | (unique, 0x10000084, 8) = phi((register, 0x4050, 8), (ram, 0xd18340, 8)) | (unique, 0x10000084, 8) | (register, 0x4050, 8), (ram, 0xd18340, 8) | inferred |
| 53 | 0x5e0c8c | (unique, 0x1000008c, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (unique, 0x1000008c, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x5e0c18\n0x5e0c2c"]
    BB1["Block 1\n0x5e0c30\n0x5e0c40"]
    BB2["Block 2\n0x5e0c80\n0x5e0c8c"]
    BB3["Block 3\n0x5e0c44\n0x5e0c48"]
    BB4["Block 4\n0x5e0c8c\n0x5e0c8c"]
    BB5["Block 5\n0x5e0c4c\n0x5e0c50"]
    BB6["Block 6\n0x5e0c54\n0x5e0c58"]
    BB7["Block 7\n0x5e0c5c\n0x5e0c60"]
    BB8["Block 8\n0x5e0c64\n0x5e0c68"]
    BB9["Block 9\n0x5e0c6c\n0x5e0c6c"]
    BB10["Block 10\n0x5e0c70\n0x5e0c70"]
    BB11["Block 11\n0x5e0c74\n0x5e0c7c"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e0c18 | 0x5e0c2c | 0 | 2 |
| 1 | 0x5e0c30 | 0x5e0c40 | 1 | 2 |
| 2 | 0x5e0c80 | 0x5e0c8c | 1 | 1 |
| 3 | 0x5e0c44 | 0x5e0c48 | 1 | 1 |
| 4 | 0x5e0c8c | 0x5e0c8c | 2 | 2 |
| 5 | 0x5e0c4c | 0x5e0c50 | 1 | 1 |
| 6 | 0x5e0c54 | 0x5e0c58 | 2 | 2 |
| 7 | 0x5e0c5c | 0x5e0c60 | 1 | 1 |
| 8 | 0x5e0c64 | 0x5e0c68 | 2 | 2 |
| 9 | 0x5e0c6c | 0x5e0c6c | 1 | 1 |
| 10 | 0x5e0c70 | 0x5e0c70 | 2 | 1 |
| 11 | 0x5e0c74 | 0x5e0c7c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x5e0c18\n0x5e0c2f"]
    BB1["Block 1\n0x5e0c30\n0x5e0c43"]
    BB2["Block 2\n0x5e0c44\n0x5e0c4b"]
    BB3["Block 3\n0x5e0c4c\n0x5e0c53"]
    BB4["Block 4\n0x5e0c54\n0x5e0c5b"]
    BB5["Block 5\n0x5e0c5c\n0x5e0c63"]
    BB6["Block 6\n0x5e0c64\n0x5e0c6b"]
    BB7["Block 7\n0x5e0c6c\n0x5e0c6f"]
    BB8["Block 8\n0x5e0c70\n0x5e0c73"]
    BB9["Block 9\n0x5e0c74\n0x5e0c7f"]
    BB10["Block 10\n0x5e0c80\n0x5e0c8f"]
    BB11["Block 11\n0x5e0c90\n0x5e0c93"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB10
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB10 -->|"CONDITIONAL JUMP"| BB3
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5e0c18 | 0x5e0c2f | 6 |
| 1 | 0x5e0c30 | 0x5e0c43 | 5 |
| 2 | 0x5e0c44 | 0x5e0c4b | 2 |
| 3 | 0x5e0c4c | 0x5e0c53 | 2 |
| 4 | 0x5e0c54 | 0x5e0c5b | 2 |
| 5 | 0x5e0c5c | 0x5e0c63 | 2 |
| 6 | 0x5e0c64 | 0x5e0c6b | 2 |
| 7 | 0x5e0c6c | 0x5e0c6f | 1 |
| 8 | 0x5e0c70 | 0x5e0c73 | 1 |
| 9 | 0x5e0c74 | 0x5e0c7f | 3 |
| 10 | 0x5e0c80 | 0x5e0c8f | 4 |
| 11 | 0x5e0c90 | 0x5e0c93 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 1 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 0 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPhysical * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000054, 8) |
| call_arg | callee: (ram, 0x330a10, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveFromMovingList["RemoveFromMovingList"]
    RemoveFromMovingList_caller["RemoveFromMovingList"]
    RemoveFromMovingList_caller --> RemoveFromMovingList
    operator_delete_callee["operator_delete"]
    RemoveFromMovingList -->|"call"| operator_delete_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveFromMovingList` | `CPhysical` | `0x31def0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_delete` | `CPtrNodeDoubleLink` | `0x330a10` | `0x5e0c6c` | No | Yes | operator_delete |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940028` | — | — | DATA | No | Yes |
| `0x31defc` | CPhysical::RemoveFromMovingList | CPhysical | COMPUTED_CALL | Yes | Yes |
| `0x878d98` | — | — | INDIRECTION | No | Yes |
| `0x8d1708` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPhysical::RemoveFromMovingList | CPhysical | WRITE | Yes | Yes |

## Class Context: `CPhysical`

```mermaid
classDiagram
    class CPhysical {
        CEntity super_CEntity
        float m_fPrevDistFromCam
        UInt32 m_LastCollisionTime
        CPhysicalFlags m_nPhysicalFlags
        CVector m_vecMoveSpeed
        CanPhysicalBeDamaged()
        GetHasCollidedWith()
        AddToMovingList()
        ApplySpringDampening()
        GetLightingFromCol()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92ffb8`
