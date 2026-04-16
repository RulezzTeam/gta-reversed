# Function: `GetAll`

> **Qualified Name:** `CQuadTreeNode::GetAll`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f2dc8` |
| **Signature** | `void GetAll(CQuadTreeNode * this, CPtrListSingleLink * Matches)` |
| **Return Type** | `void` |
| **Namespace** | `CQuadTreeNode` |
| **Class** | `CQuadTreeNode` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 40 |
| **Body Range** | `0x5f2dc8` .. `0x5f2e67` |

## Function Metadata

**Comment:**

QuadTree.cpp:65
DWARF DIE: a68b85
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void GetAll(CQuadTreeNode * this, CPtrListSingleLink * Matches)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5f2dc8
 * Qualified namespace: CQuadTreeNode
 * Class / struct (namespace): CQuadTreeNode
 * Signature: void GetAll(CQuadTreeNode * this, CPtrListSingleLink * Matches)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x327400 | CPtrNodeSingleLink
 * CALLEE: GetAll @ 0x5f2dc8 | CQuadTreeNode
 * TYPE: CPtrNode * | CPtrNode
 * TYPE: CQuadTreeNode * | CQuadTreeNode
 * TYPE: CPtrListSingleLink * | CPtrListSingleLink
 * TYPE: void * | void
 */

/* QuadTree.cpp:65
   DWARF DIE: a68b85
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void GetAll(CQuadTreeNode * this, CPtrListSingleLink * Matches) */

void __thiscall CQuadTreeNode::GetAll(CQuadTreeNode *this,CPtrListSingleLink *Matches)

{
  CPtrNode *pCVar1;
  CPtrNode *pCVar2;
  void *pvVar3;
  
  do {
                    /* Unresolved local var: CPtrNode * p_LinkNode@[???] */
                    /* Begin: inline CPtrNodeSingleLink * GetHeadPtr(CPtrListSingleLink * this) */
    for (pCVar2 = (this->m_DataItems).super_CPtrList.m_pHead; pCVar2 != (CPtrNode *)0x0;
        pCVar2 = pCVar2->m_pNext) {
      pvVar3 = pCVar2->m_pVoid;
                    /* Begin: inline CPtrNodeSingleLink * Add(CPtrListSingleLink * this, void *
                       pPtr) */
      pCVar1 = CPtrNodeSingleLink::operator_new(0x10);
      pCVar1->m_pVoid = pvVar3;
                    /* Begin: inline void Add(CPtrNodeSingleLink * this, CPtrListSingleLink * list)
                        */
      pCVar1->m_pNext = (Matches->super_CPtrList).m_pHead;
      (Matches->super_CPtrList).m_pHead = pCVar1;
    }
                    /* Begin: lexical_block_4
                       Unresolved local var: Int32 i@[???] */
    if (this->mp_Children[0] != (CQuadTreeNode *)0x0) {
      GetAll(this->mp_Children[0],Matches);
    }
    if (this->mp_Children[1] != (CQuadTreeNode *)0x0) {
      GetAll(this->mp_Children[1],Matches);
    }
    if (this->mp_Children[2] != (CQuadTreeNode *)0x0) {
      GetAll(this->mp_Children[2],Matches);
    }
    this = this->mp_Children[3];
  } while (this != (CQuadTreeNode *)0x0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f2dc8` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1 | `0x5f2ddc` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a2, 8)` | Load value from memory address |
| 2 | `0x5f2ddc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5f2ddc` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5f2ddc` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(unique, 0x10000039, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5f2de4` | **INT_NOTEQUAL** | `(unique, 0x10000030, 1)` | `(unique, 0x10000028, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6 | `0x5f2de4` | **CBRANCH** | `` | `(ram, 0x5f2e0c, 1), (unique, 0x10000030, 1)` | Conditional branch based on boolean condition |
| 7 | `0x5f2de4` | **MULTIEQUAL** | `(unique, 0x10000028, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x5f2de8` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000041, 8)` | Load value from memory address |
| 9 | `0x5f2de8` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(unique, 0x10000028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5f2df0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327400, 8), (const, 0x10, 8)` | Direct function call |
| 11 | `0x5f2df4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000aa, 8), (register, 0x40b0, 8)` | Store value to memory address |
| 12 | `0x5f2df4` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5f2df8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b2, 8)` | Load value from memory address |
| 14 | `0x5f2df8` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5f2df8` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(unique, 0x10000049, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5f2dfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 17 | `0x5f2dfc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5f2e00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c2, 8), (register, 0x4000, 8)` | Store value to memory address |
| 19 | `0x5f2e00` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5f2e00` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(unique, 0x10000059, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5f2e04` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x5f2e04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000028, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5f2e0c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x5f2e0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5f2e10` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 26 | `0x5f2e10` | **CBRANCH** | `` | `(ram, 0x5f2e1c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 27 | `0x5f2e18` | **CALL** | `` | `(ram, 0x5f2dc8, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 28 | `0x5f2e1c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x5f2e1c` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5f2e1c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000071, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x5f2e20` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 32 | `0x5f2e20` | **CBRANCH** | `` | `(ram, 0x5f2e2c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 33 | `0x5f2e28` | **CALL** | `` | `(ram, 0x5f2dc8, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 34 | `0x5f2e2c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x5f2e2c` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x5f2e2c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000081, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x5f2e30` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 38 | `0x5f2e30` | **CBRANCH** | `` | `(ram, 0x5f2e3c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 39 | `0x5f2e38` | **CALL** | `` | `(ram, 0x5f2dc8, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 40 | `0x5f2e3c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x5f2e3c` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x5f2e3c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000091, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x5f2e40` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 44 | `0x5f2e40` | **CBRANCH** | `` | `(ram, 0x5f2e58, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 45 | `0x5f2e64` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | ? | — | 35 | 322 | 287 |
| this | (register, 0x4000, 8) | ? | — | 198 | 316 | 118 |
| this | (register, 0x4000, 8) | ? | — | 198 | 198 | 0 |
| this | (register, 0x4000, 8) | ? | — | 70 | 198 | 128 |
| Matches | (register, 0x4008, 8) | ? | — | 54 | 309 | 255 |
| pCVar2 | (unique, 0x10000028, 8) | ? | — | 29 | 310 | 281 |
| pCVar2 | (register, 0x40a8, 8) | ? | — | 27 | 302 | 275 |
| pCVar2 | (register, 0x40a8, 8) | ? | — | 45 | 302 | 257 |
| pvVar3 | (register, 0x40b0, 8) | ? | — | 32 | 37 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CQuadTreeNode * | 3 |
| Matches | CPtrListSingleLink * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this | (register, 0x4000, 8) | 0x5f2dc8 | PTRSUB@0x5f2ddc, PTRSUB@0x5f2e0c, PTRSUB@0x5f2e1c, PTRSUB@0x5f2e2c, PTRSUB@0x5f2e3c |
| pCVar2 | (unique, 0x10000028, 8) | 0x5f2de4 | INT_NOTEQUAL@0x5f2de4, PTRSUB@0x5f2de8, PTRSUB@0x5f2e04 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 29

## Decompiler AST

Nodes: 105 | Edges: 104

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5f2dc8 | — |
| block_1 | BlockNode | B1 | 0x5f2dc8 | — |
| block_2 | BlockNode | B2 | 0x5f2de4 | — |
| block_3 | BlockNode | B3 | 0x5f2de8 | — |
| block_4 | BlockNode | B4 | 0x5f2e0c | — |
| block_5 | BlockNode | B5 | 0x5f2e14 | — |
| block_6 | BlockNode | B6 | 0x5f2e1c | — |
| block_7 | BlockNode | B7 | 0x5f2e24 | — |
| block_8 | BlockNode | B8 | 0x5f2e2c | — |
| block_9 | BlockNode | B9 | 0x5f2e34 | — |
| block_10 | BlockNode | B10 | 0x5f2e3c | — |
| block_11 | BlockNode | B11 | 0x5f2e58 | — |
| stmt_0 | StmtNode | assignment | 0x5f2dc8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | load | 0x5f2ddc | 1 |
| expr_3 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0x100000a2, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5f2ddc | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5f2ddc | 3 |
| expr_7 | ExprNode | (unique, 0x10000039, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5f2ddc | 4 |
| expr_9 | ExprNode | (unique, 0x100000a2, 8) (unique, 0x10000039, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5f2de4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000030, 1) (unique, 0x10000028, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x5f2de4 | 6 |
| expr_13 | ExprNode | None (ram, 0x5f2e0c, 1), (unique, 0x10000030, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x5f2de4 | 7 |
| expr_15 | ExprNode | (unique, 0x10000028, 8) (register, 0x40a8, 8), (register, 0x40a8, 8) | — | — |
| stmt_16 | StmtNode | load | 0x5f2de8 | 8 |
| expr_17 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0x10000041, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5f2de8 | 9 |
| expr_19 | ExprNode | (unique, 0x10000041, 8) (unique, 0x10000028, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | call | 0x5f2df0 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (ram, 0x327400, 8), (const, 0x10, 8) | — | — |
| stmt_22 | StmtNode | store | 0x5f2df4 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000aa, 8), (register, 0x40b0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5f2df4 | 12 |
| expr_25 | ExprNode | (unique, 0x100000aa, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | load | 0x5f2df8 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000b2, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5f2df8 | 14 |
| expr_29 | ExprNode | (unique, 0x10000049, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5f2df8 | 15 |
| expr_31 | ExprNode | (unique, 0x100000b2, 8) (unique, 0x10000049, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | store | 0x5f2dfc | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5f2dfc | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | store | 0x5f2e00 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c2, 8), (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5f2e00 | 19 |
| expr_39 | ExprNode | (unique, 0x10000059, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5f2e00 | 20 |
| expr_41 | ExprNode | (unique, 0x100000c2, 8) (unique, 0x10000059, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | load | 0x5f2e04 | 21 |
| expr_43 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5f2e04 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000028, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | load | 0x5f2e0c | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5f2e0c | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5f2e10 | 25 |
| expr_51 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x5f2e10 | 26 |
| expr_53 | ExprNode | None (ram, 0x5f2e1c, 1), (unique, 0x31600, 1) | — | — |
| stmt_54 | StmtNode | call | 0x5f2e18 | 27 |
| expr_55 | ExprNode | None (ram, 0x5f2dc8, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_56 | StmtNode | load | 0x5f2e1c | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5f2e1c | 29 |
| expr_59 | ExprNode | (unique, 0x10000071, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5f2e1c | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000071, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5f2e20 | 31 |
| expr_63 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x5f2e20 | 32 |
| expr_65 | ExprNode | None (ram, 0x5f2e2c, 1), (unique, 0x31600, 1) | — | — |
| stmt_66 | StmtNode | call | 0x5f2e28 | 33 |
| expr_67 | ExprNode | None (ram, 0x5f2dc8, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_68 | StmtNode | load | 0x5f2e2c | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5f2e2c | 35 |
| expr_71 | ExprNode | (unique, 0x10000081, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5f2e2c | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000081, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5f2e30 | 37 |
| expr_75 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x5f2e30 | 38 |
| expr_77 | ExprNode | None (ram, 0x5f2e3c, 1), (unique, 0x31600, 1) | — | — |
| stmt_78 | StmtNode | call | 0x5f2e38 | 39 |
| expr_79 | ExprNode | None (ram, 0x5f2dc8, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_80 | StmtNode | load | 0x5f2e3c | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5f2e3c | 41 |
| expr_83 | ExprNode | (unique, 0x10000091, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5f2e3c | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000091, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5f2e40 | 43 |
| expr_87 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x5f2e40 | 44 |
| expr_89 | ExprNode | None (ram, 0x5f2e58, 1), (unique, 0x31600, 1) | — | — |
| stmt_90 | StmtNode | return | 0x5f2e64 | 45 |
| expr_91 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5f2dc8 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x5f2ddc | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0x100000a2, 8) | exact |
| 2 | 0x5f2ddc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 3 | 0x5f2ddc | (unique, 0x10000039, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000039, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 4 | 0x5f2ddc | (unique, 0x100000a2, 8) = ptrsub((unique, 0x10000039, 8), (const, 0x0, 8)) | (unique, 0x100000a2, 8) | (unique, 0x10000039, 8), (const, 0x0, 8) | inferred |
| 5 | 0x5f2de4 | (unique, 0x10000030, 1) = int_notequal((unique, 0x10000028, 8), (const, 0x0, 8)) | (unique, 0x10000030, 1) | (unique, 0x10000028, 8), (const, 0x0, 8) | inferred |
| 6 | 0x5f2de4 | if ((unique, 0x10000030, 1)) goto (ram, 0x5f2e0c, 1) |  | (ram, 0x5f2e0c, 1), (unique, 0x10000030, 1) | inferred |
| 7 | 0x5f2de4 | (unique, 0x10000028, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (unique, 0x10000028, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 8 | 0x5f2de8 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0x10000041, 8) | exact |
| 9 | 0x5f2de8 | (unique, 0x10000041, 8) = ptrsub((unique, 0x10000028, 8), (const, 0x0, 8)) | (unique, 0x10000041, 8) | (unique, 0x10000028, 8), (const, 0x0, 8) | inferred |
| 10 | 0x5f2df0 | (register, 0x4000, 8) = (ram, 0x327400, 8)((const, 0x10, 8)) | (register, 0x4000, 8) | (ram, 0x327400, 8), (const, 0x10, 8) | inferred |
| 11 | 0x5f2df4 | *((unique, 0x100000aa, 8)) = (register, 0x40b0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000aa, 8), (register, 0x40b0, 8) | exact |
| 12 | 0x5f2df4 | (unique, 0x100000aa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000aa, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x5f2df8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000b2, 8) | exact |
| 14 | 0x5f2df8 | (unique, 0x10000049, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000049, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 15 | 0x5f2df8 | (unique, 0x100000b2, 8) = ptrsub((unique, 0x10000049, 8), (const, 0x0, 8)) | (unique, 0x100000b2, 8) | (unique, 0x10000049, 8), (const, 0x0, 8) | inferred |
| 16 | 0x5f2dfc | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 17 | 0x5f2dfc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 18 | 0x5f2e00 | *((unique, 0x100000c2, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x100000c2, 8), (register, 0x4000, 8) | exact |
| 19 | 0x5f2e00 | (unique, 0x10000059, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000059, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 20 | 0x5f2e00 | (unique, 0x100000c2, 8) = ptrsub((unique, 0x10000059, 8), (const, 0x0, 8)) | (unique, 0x100000c2, 8) | (unique, 0x10000059, 8), (const, 0x0, 8) | inferred |
| 21 | 0x5f2e04 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x5f2e04 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000028, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000028, 8), (const, 0x8, 8) | inferred |
| 23 | 0x5f2e0c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x5f2e0c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 25 | 0x5f2e10 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x5f2e10 | if ((unique, 0x31600, 1)) goto (ram, 0x5f2e1c, 1) |  | (ram, 0x5f2e1c, 1), (unique, 0x31600, 1) | inferred |
| 27 | 0x5f2e18 | (ram, 0x5f2dc8, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x5f2dc8, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 28 | 0x5f2e1c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x5f2e1c | (unique, 0x10000071, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000071, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 30 | 0x5f2e1c | (unique, 0xc200, 8) = ptradd((unique, 0x10000071, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000071, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 31 | 0x5f2e20 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x5f2e20 | if ((unique, 0x31600, 1)) goto (ram, 0x5f2e2c, 1) |  | (ram, 0x5f2e2c, 1), (unique, 0x31600, 1) | inferred |
| 33 | 0x5f2e28 | (ram, 0x5f2dc8, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x5f2dc8, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 34 | 0x5f2e2c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x5f2e2c | (unique, 0x10000081, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000081, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 36 | 0x5f2e2c | (unique, 0xc200, 8) = ptradd((unique, 0x10000081, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000081, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 37 | 0x5f2e30 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x5f2e30 | if ((unique, 0x31600, 1)) goto (ram, 0x5f2e3c, 1) |  | (ram, 0x5f2e3c, 1), (unique, 0x31600, 1) | inferred |
| 39 | 0x5f2e38 | (ram, 0x5f2dc8, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x5f2dc8, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 40 | 0x5f2e3c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x5f2e3c | (unique, 0x10000091, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000091, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 42 | 0x5f2e3c | (unique, 0xc200, 8) = ptradd((unique, 0x10000091, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000091, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 43 | 0x5f2e40 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x5f2e40 | if ((unique, 0x31600, 1)) goto (ram, 0x5f2e58, 1) |  | (ram, 0x5f2e58, 1), (unique, 0x31600, 1) | inferred |
| 45 | 0x5f2e64 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x5f2dc8\n0x5f2dc8"]
    BB1["Block 1\n0x5f2dc8\n0x5f2de4"]
    BB2["Block 2\n0x5f2de4\n0x5f2de4"]
    BB3["Block 3\n0x5f2de8\n0x5f2e08"]
    BB4["Block 4\n0x5f2e0c\n0x5f2e10"]
    BB5["Block 5\n0x5f2e14\n0x5f2e18"]
    BB6["Block 6\n0x5f2e1c\n0x5f2e20"]
    BB7["Block 7\n0x5f2e24\n0x5f2e28"]
    BB8["Block 8\n0x5f2e2c\n0x5f2e30"]
    BB9["Block 9\n0x5f2e34\n0x5f2e38"]
    BB10["Block 10\n0x5f2e3c\n0x5f2e40"]
    BB11["Block 11\n0x5f2e58\n0x5f2e64"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB2
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f2dc8 | 0x5f2dc8 | 0 | 1 |
| 1 | 0x5f2dc8 | 0x5f2de4 | 2 | 1 |
| 2 | 0x5f2de4 | 0x5f2de4 | 2 | 2 |
| 3 | 0x5f2de8 | 0x5f2e08 | 1 | 1 |
| 4 | 0x5f2e0c | 0x5f2e10 | 1 | 2 |
| 5 | 0x5f2e14 | 0x5f2e18 | 1 | 1 |
| 6 | 0x5f2e1c | 0x5f2e20 | 2 | 2 |
| 7 | 0x5f2e24 | 0x5f2e28 | 1 | 1 |
| 8 | 0x5f2e2c | 0x5f2e30 | 2 | 2 |
| 9 | 0x5f2e34 | 0x5f2e38 | 1 | 1 |
| 10 | 0x5f2e3c | 0x5f2e40 | 2 | 2 |
| 11 | 0x5f2e58 | 0x5f2e64 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x5f2dc8\n0x5f2de7"]
    BB1["Block 1\n0x5f2de8\n0x5f2e0b"]
    BB2["Block 2\n0x5f2e0c\n0x5f2e13"]
    BB3["Block 3\n0x5f2e14\n0x5f2e1b"]
    BB4["Block 4\n0x5f2e1c\n0x5f2e23"]
    BB5["Block 5\n0x5f2e24\n0x5f2e2b"]
    BB6["Block 6\n0x5f2e2c\n0x5f2e33"]
    BB7["Block 7\n0x5f2e34\n0x5f2e3b"]
    BB8["Block 8\n0x5f2e3c\n0x5f2e43"]
    BB9["Block 9\n0x5f2e44\n0x5f2e57"]
    BB10["Block 10\n0x5f2e58\n0x5f2e67"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL CALL"| BB0
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL CALL"| BB0
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL CALL"| BB0
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB0
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5f2dc8 | 0x5f2de7 | 8 |
| 1 | 0x5f2de8 | 0x5f2e0b | 9 |
| 2 | 0x5f2e0c | 0x5f2e13 | 2 |
| 3 | 0x5f2e14 | 0x5f2e1b | 2 |
| 4 | 0x5f2e1c | 0x5f2e23 | 2 |
| 5 | 0x5f2e24 | 0x5f2e2b | 2 |
| 6 | 0x5f2e2c | 0x5f2e33 | 2 |
| 7 | 0x5f2e34 | 0x5f2e3b | 2 |
| 8 | 0x5f2e3c | 0x5f2e43 | 2 |
| 9 | 0x5f2e44 | 0x5f2e57 | 5 |
| 10 | 0x5f2e58 | 0x5f2e67 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CQuadTreeNode * |
| parameter | Matches | CPtrListSingleLink * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327400, 8) |
| global_write | addr: (unique, 0x100000aa, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100000c2, 8) |
| call_arg | callee: (ram, 0x5f2dc8, 8) |
| call_arg | callee: (ram, 0x5f2dc8, 8) |
| call_arg | callee: (ram, 0x5f2dc8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GetAll["GetAll"]
    GetAll_caller["GetAll"]
    GetAll_caller --> GetAll
    operator_new_callee["operator_new"]
    GetAll -->|"call"| operator_new_callee
    GetAll_callee["GetAll"]
    GetAll -->|"call"| GetAll_callee
    GetAll_callee["GetAll"]
    GetAll -->|"call"| GetAll_callee
    GetAll_callee["GetAll"]
    GetAll -->|"call"| GetAll_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetAll` | `CQuadTreeNode` | `0x5f2dc8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CPtrNodeSingleLink` | `0x327400` | `0x5f2df0` | No | Yes | operator_new |
| `GetAll` | `CQuadTreeNode` | `0x5f2dc8` | `0x5f2e18` | No | No |  |
| `GetAll` | `CQuadTreeNode` | `0x5f2dc8` | `0x5f2e28` | No | No |  |
| `GetAll` | `CQuadTreeNode` | `0x5f2dc8` | `0x5f2e38` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8792c8` | — | — | INDIRECTION | No | Yes |
| `0x8d2d90` | — | — | DATA | No | Yes |
| `0x5f2e18` | CQuadTreeNode::GetAll | CQuadTreeNode | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f2e28` | CQuadTreeNode::GetAll | CQuadTreeNode | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f2e38` | CQuadTreeNode::GetAll | CQuadTreeNode | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f2e54` | CQuadTreeNode::GetAll | CQuadTreeNode | UNCONDITIONAL_JUMP | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CQuadTreeNode::GetAll | CQuadTreeNode | WRITE | Yes | Yes |

## Class Context: `CQuadTreeNode`

```mermaid
classDiagram
    class CQuadTreeNode {
        CRect m_rect
        CPtrListSingleLink m_DataItems
        CQuadTreeNode *[4] mp_Children
        Int32 m_Depth
        GetAllMatching()
        AddItem()
        DeleteItem()
        operator_new()
        operator_delete()
    }
    note "No inheritance relations found"
```

