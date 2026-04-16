# Function: `CQuadTreeNode`

> **Qualified Name:** `CQuadTreeNode::CQuadTreeNode`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f2c68` |
| **Signature** | `void CQuadTreeNode(CQuadTreeNode * this, CRect * bb, Int32 Depth)` |
| **Return Type** | `void` |
| **Namespace** | `CQuadTreeNode` |
| **Class** | `CQuadTreeNode` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x5f2c68` .. `0x5f2c87` |

## Function Metadata

**Comment:**

QuadTree.cpp:34
DWARF DIE: a6894b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void CQuadTreeNode(CQuadTreeNode * this, CRect * bb, Int32 Depth)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5f2c68
 * Qualified namespace: CQuadTreeNode
 * Class / struct (namespace): CQuadTreeNode
 * Signature: void CQuadTreeNode(CQuadTreeNode * this, CRect * bb, Int32 Depth)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: CQuadTreeNode * | CQuadTreeNode
 * TYPE: CRect * | CRect
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

/* QuadTree.cpp:34
   DWARF DIE: a6894b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void CQuadTreeNode(CQuadTreeNode * this, CRect * bb, Int32 Depth) */

void __thiscall CQuadTreeNode::CQuadTreeNode(CQuadTreeNode *this,CRect *bb,Int32 Depth)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = bb->right;
  fVar2 = bb->bottom;
  fVar3 = bb->left;
  fVar4 = bb->top;
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: Int32 i@[???] */
  (this->m_DataItems).super_CPtrList.m_pHead = (CPtrNode *)0x0;
  this->m_Depth = Depth;
  this->mp_Children[3] = (CQuadTreeNode *)0x0;
  this->mp_Children[2] = (CQuadTreeNode *)0x0;
  (this->m_rect).right = fVar1;
  (this->m_rect).bottom = fVar2;
  (this->m_rect).left = fVar3;
  (this->m_rect).top = fVar4;
  this->mp_Children[1] = (CQuadTreeNode *)0x0;
  this->mp_Children[0] = (CQuadTreeNode *)0x0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f2c68` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x5f2c68` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5f2c68` | **LOAD** | `(unique, 0x100000c8, 4)` | `(const, 0x1b1, 4), (unique, 0x100000b8, 8)` | Load value from memory address |
| 3 | `0x5f2c68` | **LOAD** | `(unique, 0x100000cc, 4)` | `(const, 0x1b1, 4), (unique, 0x100000c0, 8)` | Load value from memory address |
| 4 | `0x5f2c68` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5f2c68` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5f2c68` | **LOAD** | `(unique, 0x10000100, 4)` | `(const, 0x1b1, 4), (unique, 0x100000f0, 8)` | Load value from memory address |
| 7 | `0x5f2c68` | **LOAD** | `(unique, 0x10000104, 4)` | `(const, 0x1b1, 4), (unique, 0x100000f8, 8)` | Load value from memory address |
| 8 | `0x5f2c70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000090, 8), (const, 0x0, 8)` | Store value to memory address |
| 9 | `0x5f2c70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5f2c70` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5f2c70` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(unique, 0x10000030, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5f2c74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4)` | Store value to memory address |
| 13 | `0x5f2c74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5f2c78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000010, 8), (const, 0x0, 8)` | Store value to memory address |
| 15 | `0x5f2c78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 16 | `0x5f2c78` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5f2c78` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5f2c78` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10000040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x5f2c78` | **PTRADD** | `(unique, 0x10000010, 8)` | `(unique, 0x10000050, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x5f2c7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d8, 8), (unique, 0x100000c8, 4)` | Store value to memory address |
| 21 | `0x5f2c7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000110, 8), (unique, 0x10000100, 4)` | Store value to memory address |
| 22 | `0x5f2c7c` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5f2c7c` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(unique, 0x100000d0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5f2c7c` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5f2c7c` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(unique, 0x100000e0, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5f2c7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e8, 8), (unique, 0x100000cc, 4)` | Store value to memory address |
| 27 | `0x5f2c7c` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5f2c7c` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(unique, 0x10000108, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5f2c7c` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5f2c7c` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(unique, 0x10000118, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5f2c7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000120, 8), (unique, 0x10000104, 4)` | Store value to memory address |
| 32 | `0x5f2c80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000018, 8), (const, 0x0, 8)` | Store value to memory address |
| 33 | `0x5f2c80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 34 | `0x5f2c80` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5f2c80` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x5f2c80` | **PTRADD** | `(unique, 0x10000018, 8)` | `(unique, 0x10000080, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x5f2c84` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar4 | (unique, 0x10000104, 4) | ? | — | 69 | 74 | 5 |
| this | (register, 0x4000, 8) | ? | — | 39 | 72 | 33 |
| fVar1 | (unique, 0x100000c8, 4) | ? | — | 26 | 59 | 33 |
| bb | (register, 0x4008, 8) | ? | — | 57 | 67 | 10 |
| fVar2 | (unique, 0x100000cc, 4) | ? | — | 60 | 65 | 5 |
| fVar3 | (unique, 0x10000100, 4) | ? | — | 27 | 68 | 41 |
| Depth | (register, 0x4010, 4) | ? | — | 13 | 13 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CQuadTreeNode * | 1 |
| bb | CRect * | 1 |
| Depth | typedef Int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 23

## Decompiler AST

Nodes: 78 | Edges: 77

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5f2c68 | — |
| stmt_0 | StmtNode | assignment | 0x5f2c68 | 0 |
| expr_1 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5f2c68 | 1 |
| expr_3 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4008, 8), (const, 0xc, 8) | — | — |
| stmt_4 | StmtNode | load | 0x5f2c68 | 2 |
| expr_5 | ExprNode | (unique, 0x100000c8, 4) (const, 0x1b1, 4), (unique, 0x100000b8, 8) | — | — |
| stmt_6 | StmtNode | load | 0x5f2c68 | 3 |
| expr_7 | ExprNode | (unique, 0x100000cc, 4) (const, 0x1b1, 4), (unique, 0x100000c0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5f2c68 | 4 |
| expr_9 | ExprNode | (unique, 0x100000f0, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5f2c68 | 5 |
| expr_11 | ExprNode | (unique, 0x100000f8, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | load | 0x5f2c68 | 6 |
| expr_13 | ExprNode | (unique, 0x10000100, 4) (const, 0x1b1, 4), (unique, 0x100000f0, 8) | — | — |
| stmt_14 | StmtNode | load | 0x5f2c68 | 7 |
| expr_15 | ExprNode | (unique, 0x10000104, 4) (const, 0x1b1, 4), (unique, 0x100000f8, 8) | — | — |
| stmt_16 | StmtNode | store | 0x5f2c70 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000090, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5f2c70 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5f2c70 | 10 |
| expr_21 | ExprNode | (unique, 0x10000030, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5f2c70 | 11 |
| expr_23 | ExprNode | (unique, 0x10000090, 8) (unique, 0x10000030, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | store | 0x5f2c74 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5f2c74 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_28 | StmtNode | store | 0x5f2c78 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000010, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | store | 0x5f2c78 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5f2c78 | 16 |
| expr_33 | ExprNode | (unique, 0x10000040, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5f2c78 | 17 |
| expr_35 | ExprNode | (unique, 0x10000050, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5f2c78 | 18 |
| expr_37 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5f2c78 | 19 |
| expr_39 | ExprNode | (unique, 0x10000010, 8) (unique, 0x10000050, 8), (const, 0x3, 8), (const, 0x8... | — | — |
| stmt_40 | StmtNode | store | 0x5f2c7c | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d8, 8), (unique, 0x100000c8, 4) | — | — |
| stmt_42 | StmtNode | store | 0x5f2c7c | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000110, 8), (unique, 0x10000100, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5f2c7c | 22 |
| expr_45 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5f2c7c | 23 |
| expr_47 | ExprNode | (unique, 0x100000d8, 8) (unique, 0x100000d0, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5f2c7c | 24 |
| expr_49 | ExprNode | (unique, 0x100000e0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5f2c7c | 25 |
| expr_51 | ExprNode | (unique, 0x100000e8, 8) (unique, 0x100000e0, 8), (const, 0xc, 8) | — | — |
| stmt_52 | StmtNode | store | 0x5f2c7c | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e8, 8), (unique, 0x100000cc, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5f2c7c | 27 |
| expr_55 | ExprNode | (unique, 0x10000108, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5f2c7c | 28 |
| expr_57 | ExprNode | (unique, 0x10000110, 8) (unique, 0x10000108, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5f2c7c | 29 |
| expr_59 | ExprNode | (unique, 0x10000118, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5f2c7c | 30 |
| expr_61 | ExprNode | (unique, 0x10000120, 8) (unique, 0x10000118, 8), (const, 0x4, 8) | — | — |
| stmt_62 | StmtNode | store | 0x5f2c7c | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000120, 8), (unique, 0x10000104, 4) | — | — |
| stmt_64 | StmtNode | store | 0x5f2c80 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000018, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | store | 0x5f2c80 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5f2c80 | 34 |
| expr_69 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5f2c80 | 35 |
| expr_71 | ExprNode | (unique, 0x10000080, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5f2c80 | 36 |
| expr_73 | ExprNode | (unique, 0x10000018, 8) (unique, 0x10000080, 8), (const, 0x1, 8), (const, 0x8... | — | — |
| stmt_74 | StmtNode | return | 0x5f2c84 | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5f2c68 | (unique, 0x100000b8, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0x100000b8, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 1 | 0x5f2c68 | (unique, 0x100000c0, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0x100000c0, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 2 | 0x5f2c68 | (unique, 0x100000c8, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000c8, 4) | (const, 0x1b1, 4), (unique, 0x100000b8, 8) | exact |
| 3 | 0x5f2c68 | (unique, 0x100000cc, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000cc, 4) | (const, 0x1b1, 4), (unique, 0x100000c0, 8) | exact |
| 4 | 0x5f2c68 | (unique, 0x100000f0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000f0, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 5 | 0x5f2c68 | (unique, 0x100000f8, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x100000f8, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 6 | 0x5f2c68 | (unique, 0x10000100, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000100, 4) | (const, 0x1b1, 4), (unique, 0x100000f0, 8) | exact |
| 7 | 0x5f2c68 | (unique, 0x10000104, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000104, 4) | (const, 0x1b1, 4), (unique, 0x100000f8, 8) | exact |
| 8 | 0x5f2c70 | *((unique, 0x10000090, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000090, 8), (const, 0x0, 8) | exact |
| 9 | 0x5f2c70 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 10 | 0x5f2c70 | (unique, 0x10000030, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000030, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 11 | 0x5f2c70 | (unique, 0x10000090, 8) = ptrsub((unique, 0x10000030, 8), (const, 0x0, 8)) | (unique, 0x10000090, 8) | (unique, 0x10000030, 8), (const, 0x0, 8) | inferred |
| 12 | 0x5f2c74 | *((unique, 0xc000, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4) | exact |
| 13 | 0x5f2c74 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 14 | 0x5f2c78 | *((unique, 0x10000010, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000010, 8), (const, 0x0, 8) | exact |
| 15 | 0x5f2c78 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 16 | 0x5f2c78 | (unique, 0x10000040, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000040, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 17 | 0x5f2c78 | (unique, 0x10000050, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000050, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 18 | 0x5f2c78 | (unique, 0xcb00, 8) = ptradd((unique, 0x10000040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 19 | 0x5f2c78 | (unique, 0x10000010, 8) = ptradd((unique, 0x10000050, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x10000010, 8) | (unique, 0x10000050, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 20 | 0x5f2c7c | *((unique, 0x100000d8, 8)) = (unique, 0x100000c8, 4) |  | (const, 0x1b1, 4), (unique, 0x100000d8, 8), (unique, 0x100000c8, 4) | exact |
| 21 | 0x5f2c7c | *((unique, 0x10000110, 8)) = (unique, 0x10000100, 4) |  | (const, 0x1b1, 4), (unique, 0x10000110, 8), (unique, 0x10000100, 4) | exact |
| 22 | 0x5f2c7c | (unique, 0x100000d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x5f2c7c | (unique, 0x100000d8, 8) = ptrsub((unique, 0x100000d0, 8), (const, 0x8, 8)) | (unique, 0x100000d8, 8) | (unique, 0x100000d0, 8), (const, 0x8, 8) | inferred |
| 24 | 0x5f2c7c | (unique, 0x100000e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x5f2c7c | (unique, 0x100000e8, 8) = ptrsub((unique, 0x100000e0, 8), (const, 0xc, 8)) | (unique, 0x100000e8, 8) | (unique, 0x100000e0, 8), (const, 0xc, 8) | inferred |
| 26 | 0x5f2c7c | *((unique, 0x100000e8, 8)) = (unique, 0x100000cc, 4) |  | (const, 0x1b1, 4), (unique, 0x100000e8, 8), (unique, 0x100000cc, 4) | exact |
| 27 | 0x5f2c7c | (unique, 0x10000108, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000108, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x5f2c7c | (unique, 0x10000110, 8) = ptrsub((unique, 0x10000108, 8), (const, 0x0, 8)) | (unique, 0x10000110, 8) | (unique, 0x10000108, 8), (const, 0x0, 8) | inferred |
| 29 | 0x5f2c7c | (unique, 0x10000118, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000118, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x5f2c7c | (unique, 0x10000120, 8) = ptrsub((unique, 0x10000118, 8), (const, 0x4, 8)) | (unique, 0x10000120, 8) | (unique, 0x10000118, 8), (const, 0x4, 8) | inferred |
| 31 | 0x5f2c7c | *((unique, 0x10000120, 8)) = (unique, 0x10000104, 4) |  | (const, 0x1b1, 4), (unique, 0x10000120, 8), (unique, 0x10000104, 4) | exact |
| 32 | 0x5f2c80 | *((unique, 0x10000018, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000018, 8), (const, 0x0, 8) | exact |
| 33 | 0x5f2c80 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 34 | 0x5f2c80 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 35 | 0x5f2c80 | (unique, 0x10000080, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000080, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 36 | 0x5f2c80 | (unique, 0x10000018, 8) = ptradd((unique, 0x10000080, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000018, 8) | (unique, 0x10000080, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 37 | 0x5f2c84 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5f2c68\n0x5f2c84"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f2c68 | 0x5f2c84 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5f2c68\n0x5f2c87"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5f2c68 | 0x5f2c87 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CQuadTreeNode * |
| parameter | bb | CRect * |
| parameter | Depth | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000090, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000010, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x100000d8, 8) |
| global_write | addr: (unique, 0x10000110, 8) |
| global_write | addr: (unique, 0x100000e8, 8) |
| global_write | addr: (unique, 0x10000120, 8) |
| global_write | addr: (unique, 0x10000018, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CQuadTreeNode["CQuadTreeNode"]
    CQuadTreeNode_caller["CQuadTreeNode"]
    CQuadTreeNode_caller --> CQuadTreeNode
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CQuadTreeNode` | `CQuadTreeNode` | `0x32b6b0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946c08` | — | — | DATA | No | Yes |
| `0x32b6bc` | CQuadTreeNode::CQuadTreeNode | CQuadTreeNode | COMPUTED_CALL | Yes | Yes |
| `0x8792b8` | — | — | INDIRECTION | No | Yes |
| `0x8d2d58` | — | — | DATA | No | Yes |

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

