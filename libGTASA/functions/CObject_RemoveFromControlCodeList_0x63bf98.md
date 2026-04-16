# Function: `RemoveFromControlCodeList`

> **Qualified Name:** `CObject::RemoveFromControlCodeList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63bf98` |
| **Signature** | `void RemoveFromControlCodeList(CObject * this)` |
| **Return Type** | `void` |
| **Namespace** | `CObject` |
| **Class** | `CObject` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 31 |
| **Body Range** | `0x63bf98` .. `0x63c013` |

## Function Metadata

**Comment:**

Object.cpp:2630
DWARF DIE: ba548f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void RemoveFromControlCodeList(CObject * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x63bf98
 * Qualified namespace: CObject
 * Class / struct (namespace): CObject
 * Signature: void RemoveFromControlCodeList(CObject * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_delete @ 0x330a10 | CPtrNodeDoubleLink
 * TYPE: CObject * | CObject
 * TYPE: void * | void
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
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Object.cpp:2630
   DWARF DIE: ba548f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void RemoveFromControlCodeList(CObject * this) */

void __thiscall CObject::RemoveFromControlCodeList(CObject *this)

{
  CPtrList CVar1;
  void *pvVar2;
  
  CVar1.m_pHead = &this->m_pControlListNode->super_CPtrNode;
  if (CVar1.m_pHead != (CPtrNode *)0x0) {
                    /* Begin: inline void Remove(CPtrNodeDoubleLink * this, CPtrListDoubleLink *
                       list) */
    if (CWorld::ms_listObjectsWithControlCode.super_CPtrList.m_pHead == (CPtrList)CVar1.m_pHead) {
      CWorld::ms_listObjectsWithControlCode.super_CPtrList.m_pHead =
           (CPtrList)(CVar1.m_pHead)->m_pNext;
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
    if (this->m_pControlListNode != (CPtrNodeDoubleLink *)0x0) {
      CPtrNodeDoubleLink::operator_delete(this->m_pControlListNode);
    }
    this->m_pControlListNode = (CPtrNodeDoubleLink *)0x0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x63bfa8` | **LOAD** | `(unique, 0x10000096, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x63bfa8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x63bfa8` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x10000096, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x63bfac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x63bfac` | **CBRANCH** | `` | `(ram, 0x63bff4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x63bfbc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xd18348, 8), (unique, 0x1000009e, 8)` | Integer equality comparison (==) |
| 6 | `0x63bfbc` | **CAST** | `(unique, 0x1000009e, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 7 | `0x63bfc0` | **CBRANCH** | `` | `(ram, 0x63c000, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x63bfc4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000024, 8)` | Load value from memory address |
| 9 | `0x63bfc4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x63bfc4` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x63bfcc` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x63bfcc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x63bfd0` | **INT_ADD** | `(unique, 0x100000b6, 8)` | `(unique, 0x100000ae, 8), (const, 0x8, 8)` | Integer addition |
| 14 | `0x63bfd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8)` | Store value to memory address |
| 15 | `0x63bfd0` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(unique, 0x10000084, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x63bfd0` | **CAST** | `(unique, 0x100000ae, 8)` | `(unique, 0x1000008c, 8)` | Type cast without changing bit representation |
| 17 | `0x63bfd0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000b6, 8)` | Type cast without changing bit representation |
| 18 | `0x63bfd4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x63bfd4` | **MULTIEQUAL** | `(ram, 0xd18348, 8)` | `(unique, 0x10000084, 8), (ram, 0xd18348, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x63bfd4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x63bfd8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 22 | `0x63bfd8` | **CBRANCH** | `` | `(ram, 0x63bfe4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 23 | `0x63bfdc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000044, 8)` | Load value from memory address |
| 24 | `0x63bfdc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x63bfdc` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x63bfe0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000054, 8), (register, 0x4040, 8)` | Store value to memory address |
| 27 | `0x63bfe0` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x63bfe0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x63bfe0` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x63bfe4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x63bfe4` | **MULTIEQUAL** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (ram, 0xd18348, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x63bfe4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x63bfe8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 34 | `0x63bfe8` | **CBRANCH** | `` | `(ram, 0x63bff0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 35 | `0x63bfec` | **CALL** | `` | `(ram, 0x330a10, 8), (register, 0x4000, 8)` | Direct function call |
| 36 | `0x63bfec` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x63bff0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 38 | `0x63bff0` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x63bff0` | **MULTIEQUAL** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (ram, 0xd18348, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x63bff0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x63bff4` | **MULTIEQUAL** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (ram, 0xd18348, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x63bffc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 43 | `0x63bffc` | **COPY** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8)` | Direct copy/assignment of a value |
| 44 | `0x63c000` | **LOAD** | `(unique, 0x100000a6, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 45 | `0x63c000` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x63c000` | **CAST** | `(register, 0x4050, 8)` | `(unique, 0x100000a6, 8)` | Type cast without changing bit representation |
| 47 | `0x63c008` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000007c, 8)` | Load value from memory address |
| 48 | `0x63c008` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x63c008` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x63c00c` | **INT_NOTEQUAL** | `(unique, 0x10000094, 1)` | `(unique, 0x1000008c, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 51 | `0x63c00c` | **CBRANCH** | `` | `(ram, 0x63bfcc, 1), (unique, 0x10000094, 1)` | Conditional branch based on boolean condition |
| 52 | `0x63c00c` | **MULTIEQUAL** | `(unique, 0x10000084, 8)` | `(register, 0x4050, 8), (ram, 0xd18348, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x63c00c` | **MULTIEQUAL** | `(unique, 0x1000008c, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |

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
| this | (register, 0x4000, 8) | ? | — | 167 | 177 | 10 |
| pvVar2 | (unique, 0x1000008c, 8) | ? | — | 78 | 188 | 110 |
| pvVar2 | (register, 0x4048, 8) | ? | — | 77 | 182 | 105 |
| pvVar2 | (register, 0x4048, 8) | ? | — | 37 | 182 | 145 |
| CVar1 | (register, 0x4040, 8) | ? | — | 19 | 186 | 167 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CObject * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pvVar2 | (unique, 0x1000008c, 8) | 0x63c00c | INT_NOTEQUAL@0x63c00c, CAST@0x63bfd0 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 19

## Decompiler AST

Nodes: 121 | Edges: 120

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x63bf98 | — |
| block_1 | BlockNode | B1 | 0x63bfb0 | — |
| block_2 | BlockNode | B2 | 0x63c000 | — |
| block_3 | BlockNode | B3 | 0x63bfc4 | — |
| block_4 | BlockNode | B4 | 0x63c00c | — |
| block_5 | BlockNode | B5 | 0x63bfcc | — |
| block_6 | BlockNode | B6 | 0x63bfd4 | — |
| block_7 | BlockNode | B7 | 0x63bfdc | — |
| block_8 | BlockNode | B8 | 0x63bfe4 | — |
| block_9 | BlockNode | B9 | 0x63bfec | — |
| block_10 | BlockNode | B10 | 0x63bff0 | — |
| block_11 | BlockNode | B11 | 0x63bff4 | — |
| stmt_0 | StmtNode | load | 0x63bfa8 | 0 |
| expr_1 | ExprNode | (unique, 0x10000096, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x63bfa8 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x198, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x63bfa8 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (unique, 0x10000096, 8), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x63bfac | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x63bfac | 4 |
| expr_9 | ExprNode | None (ram, 0x63bff4, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x63bfbc | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (ram, 0xd18348, 8), (unique, 0x1000009e, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x63bfbc | 6 |
| expr_13 | ExprNode | (unique, 0x1000009e, 8) (register, 0x4040, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x63bfc0 | 7 |
| expr_15 | ExprNode | None (ram, 0x63c000, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | load | 0x63bfc4 | 8 |
| expr_17 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000024, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x63bfc4 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x63bfc4 | 10 |
| expr_21 | ExprNode | (unique, 0x10000024, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | load | 0x63bfcc | 11 |
| expr_23 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x63bfcc | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x63bfd0 | 13 |
| expr_27 | ExprNode | (unique, 0x100000b6, 8) (unique, 0x100000ae, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | store | 0x63bfd0 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x63bfd0 | 15 |
| expr_31 | ExprNode | (ram, 0xd18348, 8) (unique, 0x10000084, 8), (const, 0x2b, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x63bfd0 | 16 |
| expr_33 | ExprNode | (unique, 0x100000ae, 8) (unique, 0x1000008c, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x63bfd0 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b6, 8) | — | — |
| stmt_36 | StmtNode | load | 0x63bfd4 | 18 |
| expr_37 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x63bfd4 | 19 |
| expr_39 | ExprNode | (ram, 0xd18348, 8) (unique, 0x10000084, 8), (ram, 0xd18348, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x63bfd4 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x63bfd8 | 21 |
| expr_43 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x63bfd8 | 22 |
| expr_45 | ExprNode | None (ram, 0x63bfe4, 1), (unique, 0x31600, 1) | — | — |
| stmt_46 | StmtNode | load | 0x63bfdc | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000044, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x63bfdc | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x63bfdc | 25 |
| expr_51 | ExprNode | (unique, 0x10000044, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | store | 0x63bfe0 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000054, 8), (register, 0x4040, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x63bfe0 | 27 |
| expr_55 | ExprNode | (ram, 0xd18348, 8) (ram, 0xd18348, 8), (const, 0x33, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x63bfe0 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x63bfe0 | 29 |
| expr_59 | ExprNode | (unique, 0x10000054, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | load | 0x63bfe4 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x63bfe4 | 31 |
| expr_63 | ExprNode | (ram, 0xd18348, 8) (ram, 0xd18348, 8), (ram, 0xd18348, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x63bfe4 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x198, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x63bfe8 | 33 |
| expr_67 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x63bfe8 | 34 |
| expr_69 | ExprNode | None (ram, 0x63bff0, 1), (unique, 0x31600, 1) | — | — |
| stmt_70 | StmtNode | call | 0x63bfec | 35 |
| expr_71 | ExprNode | None (ram, 0x330a10, 8), (register, 0x4000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x63bfec | 36 |
| expr_73 | ExprNode | (ram, 0xd18348, 8) (ram, 0xd18348, 8), (const, 0x39, 4) | — | — |
| stmt_74 | StmtNode | store | 0x63bff0 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x63bff0 | 38 |
| expr_77 | ExprNode | (ram, 0xd18348, 8) (ram, 0xd18348, 8), (const, 0x3c, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x63bff0 | 39 |
| expr_79 | ExprNode | (ram, 0xd18348, 8) (ram, 0xd18348, 8), (ram, 0xd18348, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x63bff0 | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x198, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x63bff4 | 41 |
| expr_83 | ExprNode | (ram, 0xd18348, 8) (ram, 0xd18348, 8), (ram, 0xd18348, 8) | — | — |
| stmt_84 | StmtNode | return | 0x63bffc | 42 |
| expr_85 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x63bffc | 43 |
| expr_87 | ExprNode | (ram, 0xd18348, 8) (ram, 0xd18348, 8) | — | — |
| stmt_88 | StmtNode | load | 0x63c000 | 44 |
| expr_89 | ExprNode | (unique, 0x100000a6, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x63c000 | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x63c000 | 46 |
| expr_93 | ExprNode | (register, 0x4050, 8) (unique, 0x100000a6, 8) | — | — |
| stmt_94 | StmtNode | load | 0x63c008 | 47 |
| expr_95 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000007c, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x63c008 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x63c008 | 49 |
| expr_99 | ExprNode | (unique, 0x1000007c, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x63c00c | 50 |
| expr_101 | ExprNode | (unique, 0x10000094, 1) (unique, 0x1000008c, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | branch | 0x63c00c | 51 |
| expr_103 | ExprNode | None (ram, 0x63bfcc, 1), (unique, 0x10000094, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x63c00c | 52 |
| expr_105 | ExprNode | (unique, 0x10000084, 8) (register, 0x4050, 8), (ram, 0xd18348, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x63c00c | 53 |
| expr_107 | ExprNode | (unique, 0x1000008c, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x63bfa8 | (unique, 0x10000096, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000096, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x63bfa8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x198, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x198, 8) | inferred |
| 2 | 0x63bfa8 | (register, 0x4040, 8) = ptrsub((unique, 0x10000096, 8), (const, 0x0, 4)) | (register, 0x4040, 8) | (unique, 0x10000096, 8), (const, 0x0, 4) | inferred |
| 3 | 0x63bfac | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 4 | 0x63bfac | if ((unique, 0x31600, 1)) goto (ram, 0x63bff4, 1) |  | (ram, 0x63bff4, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x63bfbc | (register, 0x108, 1) = int_equal((ram, 0xd18348, 8), (unique, 0x1000009e, 8)) | (register, 0x108, 1) | (ram, 0xd18348, 8), (unique, 0x1000009e, 8) | inferred |
| 6 | 0x63bfbc | (unique, 0x1000009e, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000009e, 8) | (register, 0x4040, 8) | inferred |
| 7 | 0x63bfc0 | if ((register, 0x108, 1)) goto (ram, 0x63c000, 1) |  | (ram, 0x63c000, 1), (register, 0x108, 1) | inferred |
| 8 | 0x63bfc4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000024, 8) | exact |
| 9 | 0x63bfc4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 10 | 0x63bfc4 | (unique, 0x10000024, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000024, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 11 | 0x63bfcc | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x63bfcc | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 13 | 0x63bfd0 | (unique, 0x100000b6, 8) = (unique, 0x100000ae, 8) + (const, 0x8, 8) | (unique, 0x100000b6, 8) | (unique, 0x100000ae, 8), (const, 0x8, 8) | exact |
| 14 | 0x63bfd0 | *((unique, 0xc200, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8) | exact |
| 15 | 0x63bfd0 | (ram, 0xd18348, 8) = indirect((unique, 0x10000084, 8), (const, 0x2b, 4)) | (ram, 0xd18348, 8) | (unique, 0x10000084, 8), (const, 0x2b, 4) | inferred |
| 16 | 0x63bfd0 | (unique, 0x100000ae, 8) = cast((unique, 0x1000008c, 8)) | (unique, 0x100000ae, 8) | (unique, 0x1000008c, 8) | inferred |
| 17 | 0x63bfd0 | (unique, 0xc200, 8) = cast((unique, 0x100000b6, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b6, 8) | inferred |
| 18 | 0x63bfd4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x63bfd4 | (ram, 0xd18348, 8) = phi((unique, 0x10000084, 8), (ram, 0xd18348, 8)) | (ram, 0xd18348, 8) | (unique, 0x10000084, 8), (ram, 0xd18348, 8) | inferred |
| 20 | 0x63bfd4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 21 | 0x63bfd8 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 22 | 0x63bfd8 | if ((unique, 0x31600, 1)) goto (ram, 0x63bfe4, 1) |  | (ram, 0x63bfe4, 1), (unique, 0x31600, 1) | inferred |
| 23 | 0x63bfdc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000044, 8) | exact |
| 24 | 0x63bfdc | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 25 | 0x63bfdc | (unique, 0x10000044, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000044, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 26 | 0x63bfe0 | *((unique, 0x10000054, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x10000054, 8), (register, 0x4040, 8) | exact |
| 27 | 0x63bfe0 | (ram, 0xd18348, 8) = indirect((ram, 0xd18348, 8), (const, 0x33, 4)) | (ram, 0xd18348, 8) | (ram, 0xd18348, 8), (const, 0x33, 4) | inferred |
| 28 | 0x63bfe0 | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 29 | 0x63bfe0 | (unique, 0x10000054, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000054, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 30 | 0x63bfe4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x63bfe4 | (ram, 0xd18348, 8) = phi((ram, 0xd18348, 8), (ram, 0xd18348, 8)) | (ram, 0xd18348, 8) | (ram, 0xd18348, 8), (ram, 0xd18348, 8) | inferred |
| 32 | 0x63bfe4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x198, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x198, 8) | inferred |
| 33 | 0x63bfe8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x63bfe8 | if ((unique, 0x31600, 1)) goto (ram, 0x63bff0, 1) |  | (ram, 0x63bff0, 1), (unique, 0x31600, 1) | inferred |
| 35 | 0x63bfec | (ram, 0x330a10, 8)((register, 0x4000, 8)) |  | (ram, 0x330a10, 8), (register, 0x4000, 8) | inferred |
| 36 | 0x63bfec | (ram, 0xd18348, 8) = indirect((ram, 0xd18348, 8), (const, 0x39, 4)) | (ram, 0xd18348, 8) | (ram, 0xd18348, 8), (const, 0x39, 4) | inferred |
| 37 | 0x63bff0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 38 | 0x63bff0 | (ram, 0xd18348, 8) = indirect((ram, 0xd18348, 8), (const, 0x3c, 4)) | (ram, 0xd18348, 8) | (ram, 0xd18348, 8), (const, 0x3c, 4) | inferred |
| 39 | 0x63bff0 | (ram, 0xd18348, 8) = phi((ram, 0xd18348, 8), (ram, 0xd18348, 8)) | (ram, 0xd18348, 8) | (ram, 0xd18348, 8), (ram, 0xd18348, 8) | inferred |
| 40 | 0x63bff0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x198, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x198, 8) | inferred |
| 41 | 0x63bff4 | (ram, 0xd18348, 8) = phi((ram, 0xd18348, 8), (ram, 0xd18348, 8)) | (ram, 0xd18348, 8) | (ram, 0xd18348, 8), (ram, 0xd18348, 8) | inferred |
| 42 | 0x63bffc | return  |  | (const, 0x0, 8) | inferred |
| 43 | 0x63bffc | (ram, 0xd18348, 8) = copy((ram, 0xd18348, 8)) | (ram, 0xd18348, 8) | (ram, 0xd18348, 8) | inferred |
| 44 | 0x63c000 | (unique, 0x100000a6, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000a6, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 45 | 0x63c000 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 46 | 0x63c000 | (register, 0x4050, 8) = cast((unique, 0x100000a6, 8)) | (register, 0x4050, 8) | (unique, 0x100000a6, 8) | inferred |
| 47 | 0x63c008 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000007c, 8) | exact |
| 48 | 0x63c008 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 49 | 0x63c008 | (unique, 0x1000007c, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000007c, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 50 | 0x63c00c | (unique, 0x10000094, 1) = int_notequal((unique, 0x1000008c, 8), (const, 0x0, 8)) | (unique, 0x10000094, 1) | (unique, 0x1000008c, 8), (const, 0x0, 8) | inferred |
| 51 | 0x63c00c | if ((unique, 0x10000094, 1)) goto (ram, 0x63bfcc, 1) |  | (ram, 0x63bfcc, 1), (unique, 0x10000094, 1) | inferred |
| 52 | 0x63c00c | (unique, 0x10000084, 8) = phi((register, 0x4050, 8), (ram, 0xd18348, 8)) | (unique, 0x10000084, 8) | (register, 0x4050, 8), (ram, 0xd18348, 8) | inferred |
| 53 | 0x63c00c | (unique, 0x1000008c, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (unique, 0x1000008c, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x63bf98\n0x63bfac"]
    BB1["Block 1\n0x63bfb0\n0x63bfc0"]
    BB2["Block 2\n0x63c000\n0x63c00c"]
    BB3["Block 3\n0x63bfc4\n0x63bfc8"]
    BB4["Block 4\n0x63c00c\n0x63c00c"]
    BB5["Block 5\n0x63bfcc\n0x63bfd0"]
    BB6["Block 6\n0x63bfd4\n0x63bfd8"]
    BB7["Block 7\n0x63bfdc\n0x63bfe0"]
    BB8["Block 8\n0x63bfe4\n0x63bfe8"]
    BB9["Block 9\n0x63bfec\n0x63bfec"]
    BB10["Block 10\n0x63bff0\n0x63bff0"]
    BB11["Block 11\n0x63bff4\n0x63bffc"]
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
| 0 | 0x63bf98 | 0x63bfac | 0 | 2 |
| 1 | 0x63bfb0 | 0x63bfc0 | 1 | 2 |
| 2 | 0x63c000 | 0x63c00c | 1 | 1 |
| 3 | 0x63bfc4 | 0x63bfc8 | 1 | 1 |
| 4 | 0x63c00c | 0x63c00c | 2 | 2 |
| 5 | 0x63bfcc | 0x63bfd0 | 1 | 1 |
| 6 | 0x63bfd4 | 0x63bfd8 | 2 | 2 |
| 7 | 0x63bfdc | 0x63bfe0 | 1 | 1 |
| 8 | 0x63bfe4 | 0x63bfe8 | 2 | 2 |
| 9 | 0x63bfec | 0x63bfec | 1 | 1 |
| 10 | 0x63bff0 | 0x63bff0 | 2 | 1 |
| 11 | 0x63bff4 | 0x63bffc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x63bf98\n0x63bfaf"]
    BB1["Block 1\n0x63bfb0\n0x63bfc3"]
    BB2["Block 2\n0x63bfc4\n0x63bfcb"]
    BB3["Block 3\n0x63bfcc\n0x63bfd3"]
    BB4["Block 4\n0x63bfd4\n0x63bfdb"]
    BB5["Block 5\n0x63bfdc\n0x63bfe3"]
    BB6["Block 6\n0x63bfe4\n0x63bfeb"]
    BB7["Block 7\n0x63bfec\n0x63bfef"]
    BB8["Block 8\n0x63bff0\n0x63bff3"]
    BB9["Block 9\n0x63bff4\n0x63bfff"]
    BB10["Block 10\n0x63c000\n0x63c00f"]
    BB11["Block 11\n0x63c010\n0x63c013"]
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
| 0 | 0x63bf98 | 0x63bfaf | 6 |
| 1 | 0x63bfb0 | 0x63bfc3 | 5 |
| 2 | 0x63bfc4 | 0x63bfcb | 2 |
| 3 | 0x63bfcc | 0x63bfd3 | 2 |
| 4 | 0x63bfd4 | 0x63bfdb | 2 |
| 5 | 0x63bfdc | 0x63bfe3 | 2 |
| 6 | 0x63bfe4 | 0x63bfeb | 2 |
| 7 | 0x63bfec | 0x63bfef | 1 |
| 8 | 0x63bff0 | 0x63bff3 | 1 |
| 9 | 0x63bff4 | 0x63bfff | 3 |
| 10 | 0x63c000 | 0x63c00f | 4 |
| 11 | 0x63c010 | 0x63c013 | 1 |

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
| parameter | this | CObject * |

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
    RemoveFromControlCodeList["RemoveFromControlCodeList"]
    operator_delete_callee["operator_delete"]
    RemoveFromControlCodeList -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_delete` | `CPtrNodeDoubleLink` | `0x330a10` | `0x63bfec` | No | Yes | operator_delete |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87ad30` | — | — | INDIRECTION | No | Yes |
| `0x8d9f30` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CObject::RemoveFromControlCodeList | CObject | WRITE | Yes | Yes |

## Class Context: `CObject`

```mermaid
classDiagram
    class CObject {
        CPhysical super_CPhysical
        CPtrNodeDoubleLink * m_pControlListNode
        UInt8 ObjectCreatedBy
        UInt8 ObjectMessage
        UInt16 ObjectMessageAmount
        operator_new()
        operator_delete()
        CanBeDeleted()
        SetIsStatic()
        operator_new()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9303a0`
