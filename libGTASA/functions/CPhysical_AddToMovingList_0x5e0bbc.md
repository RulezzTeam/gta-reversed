# Function: `AddToMovingList`

> **Qualified Name:** `CPhysical::AddToMovingList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e0bbc` |
| **Signature** | `void AddToMovingList(CPhysical * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPhysical` |
| **Class** | `CPhysical` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x5e0bbc` .. `0x5e0c17` |

## Function Metadata

**Comment:**

Physical.cpp:421
DWARF DIE: a27ff7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void AddToMovingList(CPhysical * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5e0bbc
 * Qualified namespace: CPhysical
 * Class / struct (namespace): CPhysical
 * Signature: void AddToMovingList(CPhysical * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32fea0 | CPtrNodeDoubleLink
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
 * TYPE: CPhysical * | CPhysical
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Physical.cpp:421
   DWARF DIE: a27ff7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void AddToMovingList(CPhysical * this) */

void __thiscall CPhysical::AddToMovingList(CPhysical *this)

{
  CPtrList CVar1;
  
  CVar1 = CWorld::ms_listMovingEntityPtrs.super_CPtrList.m_pHead;
  if ((this->m_pMovingListNode == (CPtrNodeDoubleLink *)0x0) &&
     (((byte)(this->super_CEntity).m_nFlags.field_0x2 >> 2 & 1) == 0)) {
    CVar1.m_pHead = CPtrNodeDoubleLink::operator_new(0x18);
    (CVar1.m_pHead)->m_pVoid = this;
    this->m_pMovingListNode = (CPtrNodeDoubleLink *)CVar1.m_pHead;
                    /* Begin: inline void Add(CPtrNodeDoubleLink * this, CPtrListDoubleLink * list)
                        */
    CVar1.m_pHead[1].m_pVoid = (void *)0x0;
    (CVar1.m_pHead)->m_pNext = (CPtrNode *)CWorld::ms_listMovingEntityPtrs.super_CPtrList.m_pHead;
    if (CWorld::ms_listMovingEntityPtrs.super_CPtrList.m_pHead != (CPtrNode *)0x0) {
      *(CPtrNode **)((long)CWorld::ms_listMovingEntityPtrs.super_CPtrList.m_pHead + 0x10) =
           CVar1.m_pHead;
    }
  }
  CWorld::ms_listMovingEntityPtrs.super_CPtrList.m_pHead = (CPtrList)(CPtrList)CVar1.m_pHead;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5e0bcc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x5e0bcc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5e0bd0` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x5e0bd0` | **CBRANCH** | `` | `(ram, 0x5e0c0c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5e0bd0` | **COPY** | `(unique, 0x10000066, 8)` | `(ram, 0xd18340, 8)` | Direct copy/assignment of a value |
| 5 | `0x5e0bd4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6 | `0x5e0bd4` | **PTRSUB** | `(unique, 0x10000016, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5e0bd4` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(unique, 0x10000016, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5e0bd4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000004e, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5e0bd8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000000a, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 10 | `0x5e0bd8` | **CBRANCH** | `` | `(ram, 0x5e0c0c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 11 | `0x5e0bd8` | **INT_RIGHT** | `(unique, 0x10000009, 1)` | `(unique, 0x1000008e, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 12 | `0x5e0bd8` | **INT_AND** | `(unique, 0x1000000a, 1)` | `(unique, 0x10000009, 1), (const, 0x1, 1)` | Bitwise AND |
| 13 | `0x5e0bd8` | **CAST** | `(unique, 0x1000008e, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 14 | `0x5e0be0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fea0, 8), (const, 0x18, 8)` | Direct function call |
| 15 | `0x5e0be0` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x5e0be4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000026, 8), (register, 0x4000, 8)` | Store value to memory address |
| 17 | `0x5e0be4` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x5e0be4` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5e0be8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000008f, 8)` | Store value to memory address |
| 20 | `0x5e0be8` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x5e0be8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5e0be8` | **CAST** | `(unique, 0x1000008f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 23 | `0x5e0bec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000003e, 8), (const, 0x0, 8)` | Store value to memory address |
| 24 | `0x5e0bec` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x5e0bec` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x5e0bec` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5e0bfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000097, 8)` | Store value to memory address |
| 28 | `0x5e0bfc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5e0bfc` | **CAST** | `(unique, 0x10000097, 8)` | `(ram, 0xd18340, 8)` | Type cast without changing bit representation |
| 30 | `0x5e0c00` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xd18340, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 31 | `0x5e0c00` | **CBRANCH** | `` | `(ram, 0x5e0c08, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 32 | `0x5e0c00` | **COPY** | `(unique, 0x10000076, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 33 | `0x5e0c04` | **INT_ADD** | `(unique, 0x100000a7, 8)` | `(unique, 0x1000009f, 8), (const, 0x10, 8)` | Integer addition |
| 34 | `0x5e0c04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 35 | `0x5e0c04` | **COPY** | `(unique, 0x1000007e, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 36 | `0x5e0c04` | **CAST** | `(unique, 0x1000009f, 8)` | `(ram, 0xd18340, 8)` | Type cast without changing bit representation |
| 37 | `0x5e0c04` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000a7, 8)` | Type cast without changing bit representation |
| 38 | `0x5e0c0c` | **MULTIEQUAL** | `(unique, 0x10000086, 8)` | `(unique, 0x10000066, 8), (unique, 0x10000066, 8), (unique, 0x10000076...` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x5e0c0c` | **COPY** | `(unique, 0x100000b7, 8)` | `(unique, 0x100000af, 8)` | Direct copy/assignment of a value |
| 40 | `0x5e0c0c` | **CAST** | `(unique, 0x100000af, 8)` | `(unique, 0x10000086, 8)` | Type cast without changing bit representation |
| 41 | `0x5e0c0c` | **CAST** | `(ram, 0xd18340, 8)` | `(unique, 0x100000b7, 8)` | Type cast without changing bit representation |
| 42 | `0x5e0c14` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 43 | `0x5e0c14` | **COPY** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CVar1 | (unique, 0x10000066, 8) | ? | — | 116 | 128 | 12 |
| CVar1 | (unique, 0x10000076, 8) | ? | — | 116 | 130 | 14 |
| CVar1 | (unique, 0x1000007e, 8) | ? | — | 116 | 131 | 15 |
| CVar1 | (unique, 0x10000086, 8) | ? | — | 116 | 138 | 22 |
| CVar1 | (register, 0x4000, 8) | ? | — | 33 | 134 | 101 |
| this | (register, 0x4000, 8) | ? | — | 35 | 121 | 86 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPhysical * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| CVar1 | (unique, 0x10000086, 8) | 0x5e0c0c | CAST@0x5e0c0c |

### SSA Def-Use Graph

Nodes: 6 | Edges: 21

## Decompiler AST

Nodes: 94 | Edges: 93

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5e0bbc | — |
| block_1 | BlockNode | B1 | 0x5e0bd4 | — |
| block_2 | BlockNode | B2 | 0x5e0bdc | — |
| block_3 | BlockNode | B3 | 0x5e0c04 | — |
| block_4 | BlockNode | B4 | 0x5e0c0c | — |
| stmt_0 | StmtNode | load | 0x5e0bcc | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5e0bcc | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xe0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5e0bd0 | 2 |
| expr_5 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x5e0bd0 | 3 |
| expr_7 | ExprNode | None (ram, 0x5e0c0c, 1), (unique, 0x31400, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x5e0bd0 | 4 |
| expr_9 | ExprNode | (unique, 0x10000066, 8) (ram, 0xd18340, 8) | — | — |
| stmt_10 | StmtNode | load | 0x5e0bd4 | 5 |
| expr_11 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5e0bd4 | 6 |
| expr_13 | ExprNode | (unique, 0x10000016, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5e0bd4 | 7 |
| expr_15 | ExprNode | (unique, 0x1000004e, 8) (unique, 0x10000016, 8), (const, 0x28, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5e0bd4 | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000004e, 8), (const, 0x2, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5e0bd8 | 9 |
| expr_19 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000000a, 1), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x5e0bd8 | 10 |
| expr_21 | ExprNode | None (ram, 0x5e0c0c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x5e0bd8 | 11 |
| expr_23 | ExprNode | (unique, 0x10000009, 1) (unique, 0x1000008e, 1), (const, 0x2, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5e0bd8 | 12 |
| expr_25 | ExprNode | (unique, 0x1000000a, 1) (unique, 0x10000009, 1), (const, 0x1, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x5e0bd8 | 13 |
| expr_27 | ExprNode | (unique, 0x1000008e, 1) (unique, 0x4a100, 1) | — | — |
| stmt_28 | StmtNode | call | 0x5e0be0 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (ram, 0x32fea0, 8), (const, 0x18, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5e0be0 | 15 |
| expr_31 | ExprNode | (ram, 0xd18340, 8) (ram, 0xd18340, 8), (const, 0x21, 4) | — | — |
| stmt_32 | StmtNode | store | 0x5e0be4 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000026, 8), (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5e0be4 | 17 |
| expr_35 | ExprNode | (ram, 0xd18340, 8) (ram, 0xd18340, 8), (const, 0x23, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5e0be4 | 18 |
| expr_37 | ExprNode | (unique, 0x10000026, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | store | 0x5e0be8 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000008f, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5e0be8 | 20 |
| expr_41 | ExprNode | (ram, 0xd18340, 8) (ram, 0xd18340, 8), (const, 0x25, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5e0be8 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xe0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5e0be8 | 22 |
| expr_45 | ExprNode | (unique, 0x1000008f, 8) (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | store | 0x5e0bec | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000003e, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5e0bec | 24 |
| expr_49 | ExprNode | (ram, 0xd18340, 8) (ram, 0xd18340, 8), (const, 0x28, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5e0bec | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5e0bec | 26 |
| expr_53 | ExprNode | (unique, 0x1000003e, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | store | 0x5e0bfc | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000097, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5e0bfc | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5e0bfc | 29 |
| expr_59 | ExprNode | (unique, 0x10000097, 8) (ram, 0xd18340, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5e0c00 | 30 |
| expr_61 | ExprNode | (unique, 0x31600, 1) (ram, 0xd18340, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x5e0c00 | 31 |
| expr_63 | ExprNode | None (ram, 0x5e0c08, 1), (unique, 0x31600, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x5e0c00 | 32 |
| expr_65 | ExprNode | (unique, 0x10000076, 8) (register, 0x4000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5e0c04 | 33 |
| expr_67 | ExprNode | (unique, 0x100000a7, 8) (unique, 0x1000009f, 8), (const, 0x10, 8) | — | — |
| stmt_68 | StmtNode | store | 0x5e0c04 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5e0c04 | 35 |
| expr_71 | ExprNode | (unique, 0x1000007e, 8) (register, 0x4000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5e0c04 | 36 |
| expr_73 | ExprNode | (unique, 0x1000009f, 8) (ram, 0xd18340, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5e0c04 | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a7, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5e0c0c | 38 |
| expr_77 | ExprNode | (unique, 0x10000086, 8) (unique, 0x10000066, 8), (unique, 0x10000066, 8), (un... | — | — |
| stmt_78 | StmtNode | assignment | 0x5e0c0c | 39 |
| expr_79 | ExprNode | (unique, 0x100000b7, 8) (unique, 0x100000af, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5e0c0c | 40 |
| expr_81 | ExprNode | (unique, 0x100000af, 8) (unique, 0x10000086, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5e0c0c | 41 |
| expr_83 | ExprNode | (ram, 0xd18340, 8) (unique, 0x100000b7, 8) | — | — |
| stmt_84 | StmtNode | return | 0x5e0c14 | 42 |
| expr_85 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5e0c14 | 43 |
| expr_87 | ExprNode | (ram, 0xd18340, 8) (ram, 0xd18340, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5e0bcc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x5e0bcc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xe0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xe0, 8) | inferred |
| 2 | 0x5e0bd0 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x5e0bd0 | if ((unique, 0x31400, 1)) goto (ram, 0x5e0c0c, 1) |  | (ram, 0x5e0c0c, 1), (unique, 0x31400, 1) | inferred |
| 4 | 0x5e0bd0 | (unique, 0x10000066, 8) = copy((ram, 0xd18340, 8)) | (unique, 0x10000066, 8) | (ram, 0xd18340, 8) | inferred |
| 5 | 0x5e0bd4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 6 | 0x5e0bd4 | (unique, 0x10000016, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000016, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x5e0bd4 | (unique, 0x1000004e, 8) = ptrsub((unique, 0x10000016, 8), (const, 0x28, 8)) | (unique, 0x1000004e, 8) | (unique, 0x10000016, 8), (const, 0x28, 8) | inferred |
| 8 | 0x5e0bd4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000004e, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000004e, 8), (const, 0x2, 8) | inferred |
| 9 | 0x5e0bd8 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000000a, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000000a, 1), (const, 0x0, 1) | inferred |
| 10 | 0x5e0bd8 | if ((unique, 0x30c00, 1)) goto (ram, 0x5e0c0c, 1) |  | (ram, 0x5e0c0c, 1), (unique, 0x30c00, 1) | inferred |
| 11 | 0x5e0bd8 | (unique, 0x10000009, 1) = int_right((unique, 0x1000008e, 1), (const, 0x2, 4)) | (unique, 0x10000009, 1) | (unique, 0x1000008e, 1), (const, 0x2, 4) | inferred |
| 12 | 0x5e0bd8 | (unique, 0x1000000a, 1) = int_and((unique, 0x10000009, 1), (const, 0x1, 1)) | (unique, 0x1000000a, 1) | (unique, 0x10000009, 1), (const, 0x1, 1) | inferred |
| 13 | 0x5e0bd8 | (unique, 0x1000008e, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000008e, 1) | (unique, 0x4a100, 1) | inferred |
| 14 | 0x5e0be0 | (register, 0x4000, 8) = (ram, 0x32fea0, 8)((const, 0x18, 8)) | (register, 0x4000, 8) | (ram, 0x32fea0, 8), (const, 0x18, 8) | inferred |
| 15 | 0x5e0be0 | (ram, 0xd18340, 8) = indirect((ram, 0xd18340, 8), (const, 0x21, 4)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (const, 0x21, 4) | inferred |
| 16 | 0x5e0be4 | *((unique, 0x10000026, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000026, 8), (register, 0x4000, 8) | exact |
| 17 | 0x5e0be4 | (ram, 0xd18340, 8) = indirect((ram, 0xd18340, 8), (const, 0x23, 4)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (const, 0x23, 4) | inferred |
| 18 | 0x5e0be4 | (unique, 0x10000026, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000026, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x5e0be8 | *((unique, 0xc200, 8)) = (unique, 0x1000008f, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000008f, 8) | exact |
| 20 | 0x5e0be8 | (ram, 0xd18340, 8) = indirect((ram, 0xd18340, 8), (const, 0x25, 4)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (const, 0x25, 4) | inferred |
| 21 | 0x5e0be8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xe0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xe0, 8) | inferred |
| 22 | 0x5e0be8 | (unique, 0x1000008f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000008f, 8) | (register, 0x4000, 8) | inferred |
| 23 | 0x5e0bec | *((unique, 0x1000003e, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000003e, 8), (const, 0x0, 8) | exact |
| 24 | 0x5e0bec | (ram, 0xd18340, 8) = indirect((ram, 0xd18340, 8), (const, 0x28, 4)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (const, 0x28, 4) | inferred |
| 25 | 0x5e0bec | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 26 | 0x5e0bec | (unique, 0x1000003e, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000003e, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 27 | 0x5e0bfc | *((unique, 0xc200, 8)) = (unique, 0x10000097, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000097, 8) | exact |
| 28 | 0x5e0bfc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 29 | 0x5e0bfc | (unique, 0x10000097, 8) = cast((ram, 0xd18340, 8)) | (unique, 0x10000097, 8) | (ram, 0xd18340, 8) | inferred |
| 30 | 0x5e0c00 | (unique, 0x31600, 1) = int_notequal((ram, 0xd18340, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xd18340, 8), (const, 0x0, 8) | inferred |
| 31 | 0x5e0c00 | if ((unique, 0x31600, 1)) goto (ram, 0x5e0c08, 1) |  | (ram, 0x5e0c08, 1), (unique, 0x31600, 1) | inferred |
| 32 | 0x5e0c00 | (unique, 0x10000076, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000076, 8) | (register, 0x4000, 8) | inferred |
| 33 | 0x5e0c04 | (unique, 0x100000a7, 8) = (unique, 0x1000009f, 8) + (const, 0x10, 8) | (unique, 0x100000a7, 8) | (unique, 0x1000009f, 8), (const, 0x10, 8) | exact |
| 34 | 0x5e0c04 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 35 | 0x5e0c04 | (unique, 0x1000007e, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000007e, 8) | (register, 0x4000, 8) | inferred |
| 36 | 0x5e0c04 | (unique, 0x1000009f, 8) = cast((ram, 0xd18340, 8)) | (unique, 0x1000009f, 8) | (ram, 0xd18340, 8) | inferred |
| 37 | 0x5e0c04 | (unique, 0xc200, 8) = cast((unique, 0x100000a7, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a7, 8) | inferred |
| 38 | 0x5e0c0c | (unique, 0x10000086, 8) = phi((unique, 0x10000066, 8), (unique, 0x10000066, 8), (unique, 0x10000076, 8), (unique, 0x1000007e, 8)) | (unique, 0x10000086, 8) | (unique, 0x10000066, 8), (unique, 0x10000066, 8), (unique, 0x100000... | inferred |
| 39 | 0x5e0c0c | (unique, 0x100000b7, 8) = copy((unique, 0x100000af, 8)) | (unique, 0x100000b7, 8) | (unique, 0x100000af, 8) | inferred |
| 40 | 0x5e0c0c | (unique, 0x100000af, 8) = cast((unique, 0x10000086, 8)) | (unique, 0x100000af, 8) | (unique, 0x10000086, 8) | inferred |
| 41 | 0x5e0c0c | (ram, 0xd18340, 8) = cast((unique, 0x100000b7, 8)) | (ram, 0xd18340, 8) | (unique, 0x100000b7, 8) | inferred |
| 42 | 0x5e0c14 | return  |  | (const, 0x0, 8) | inferred |
| 43 | 0x5e0c14 | (ram, 0xd18340, 8) = copy((ram, 0xd18340, 8)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x5e0bbc\n0x5e0bd0"]
    BB1["Block 1\n0x5e0bd4\n0x5e0bd8"]
    BB2["Block 2\n0x5e0bdc\n0x5e0c00"]
    BB3["Block 3\n0x5e0c04\n0x5e0c04"]
    BB4["Block 4\n0x5e0c0c\n0x5e0c14"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e0bbc | 0x5e0bd0 | 0 | 2 |
| 1 | 0x5e0bd4 | 0x5e0bd8 | 1 | 2 |
| 2 | 0x5e0bdc | 0x5e0c00 | 1 | 2 |
| 3 | 0x5e0c04 | 0x5e0c04 | 1 | 1 |
| 4 | 0x5e0c0c | 0x5e0c14 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x5e0bbc\n0x5e0bd3"]
    BB1["Block 1\n0x5e0bd4\n0x5e0bdb"]
    BB2["Block 2\n0x5e0bdc\n0x5e0c03"]
    BB3["Block 3\n0x5e0c04\n0x5e0c07"]
    BB4["Block 4\n0x5e0c08\n0x5e0c0b"]
    BB5["Block 5\n0x5e0c0c\n0x5e0c17"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5e0bbc | 0x5e0bd3 | 6 |
| 1 | 0x5e0bd4 | 0x5e0bdb | 2 |
| 2 | 0x5e0bdc | 0x5e0c03 | 10 |
| 3 | 0x5e0c04 | 0x5e0c07 | 1 |
| 4 | 0x5e0c08 | 0x5e0c0b | 1 |
| 5 | 0x5e0c0c | 0x5e0c17 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPhysical * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32fea0, 8) |
| global_write | addr: (unique, 0x10000026, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000003e, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddToMovingList["AddToMovingList"]
    AddToMovingList_caller["AddToMovingList"]
    AddToMovingList_caller --> AddToMovingList
    operator_new_callee["operator_new"]
    AddToMovingList -->|"call"| operator_new_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddToMovingList` | `CPhysical` | `0x31b310` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CPtrNodeDoubleLink` | `0x32fea0` | `0x5e0be0` | No | Yes | operator_new |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93ea38` | — | — | DATA | No | Yes |
| `0x31b31c` | CPhysical::AddToMovingList | CPhysical | COMPUTED_CALL | Yes | Yes |
| `0x878d90` | — | — | INDIRECTION | No | Yes |
| `0x8d16e8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPhysical::AddToMovingList | CPhysical | WRITE | Yes | Yes |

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
