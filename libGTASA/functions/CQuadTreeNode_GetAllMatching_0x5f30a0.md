# Function: `GetAllMatching`

> **Qualified Name:** `CQuadTreeNode::GetAllMatching`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f30a0` |
| **Signature** | `void GetAllMatching(CQuadTreeNode * this, CVector2D * position, CPtrListSingleLink * matches)` |
| **Return Type** | `void` |
| **Namespace** | `CQuadTreeNode` |
| **Class** | `CQuadTreeNode` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 48 |
| **Body Range** | `0x5f30a0` .. `0x5f315f` |

## Function Metadata

**Comment:**

QuadTree.cpp:141
DWARF DIE: a68ebc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void GetAllMatching(CQuadTreeNode * this, CVector2D * position, CPtrListSingleLink * matches)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5f30a0
 * Qualified namespace: CQuadTreeNode
 * Class / struct (namespace): CQuadTreeNode
 * Signature: void GetAllMatching(CQuadTreeNode * this, CVector2D * position, CPtrListSingleLink * matches)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x327400 | CPtrNodeSingleLink
 * TYPE: CPtrNode * | CPtrNode
 * TYPE: long | long
 * TYPE: bool | bool
 * TYPE: CPtrListSingleLink * | CPtrListSingleLink
 * TYPE: CVector2D * | CVector2D
 * TYPE: void * | void
 * TYPE: CQuadTreeNode * | CQuadTreeNode
 */

/* QuadTree.cpp:141
   DWARF DIE: a68ebc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void GetAllMatching(CQuadTreeNode * this, CVector2D * position,
   CPtrListSingleLink * matches) */

void __thiscall
CQuadTreeNode::GetAllMatching(CQuadTreeNode *this,CVector2D *position,CPtrListSingleLink *matches)

{
  long lVar1;
  long lVar2;
  bool bVar3;
  CPtrNode *pCVar4;
  CPtrNode *pCVar5;
  void *pvVar6;
  
                    /* Unresolved local var: CPtrNode * p_LinkNode@[???]
                       Unresolved local var: Int32 ChildIndex@[???] */
  do {
    for (pCVar5 = (this->m_DataItems).super_CPtrList.m_pHead; pCVar5 != (CPtrNode *)0x0;
        pCVar5 = pCVar5->m_pNext) {
      pvVar6 = pCVar5->m_pVoid;
                    /* Begin: inline CPtrNodeSingleLink * Add(CPtrListSingleLink * this, void *
                       pPtr) */
      pCVar4 = CPtrNodeSingleLink::operator_new(0x10);
      pCVar4->m_pVoid = pvVar6;
                    /* Begin: inline void Add(CPtrNodeSingleLink * this, CPtrListSingleLink * list)
                        */
      pCVar4->m_pNext = (matches->super_CPtrList).m_pHead;
      (matches->super_CPtrList).m_pHead = pCVar4;
    }
                    /* Begin: inline Int32 FindSector(CQuadTreeNode * this, CVector2D * Position)
                       Unresolved local var: Int32 ChildIndex@[???] */
    if (this->m_Depth == 0) {
      return;
    }
    bVar3 = ((this->m_rect).bottom + (this->m_rect).top) * 0.5 <= position->y;
    lVar2 = 3;
    if (bVar3) {
      lVar2 = 1;
    }
    lVar1 = 0;
    if (!bVar3) {
      lVar1 = 2;
    }
    if (((this->m_rect).left + (this->m_rect).right) * 0.5 <= position->x) {
      lVar1 = lVar2;
    }
    this = this->mp_Children[lVar1];
  } while (this != (CQuadTreeNode *)0x0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f30cc` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 1 | `0x5f30d4` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ca, 8)` | Load value from memory address |
| 2 | `0x5f30d4` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x5f30d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5f30d4` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5f30d4` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(unique, 0x1000002a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5f30d8` | **INT_NOTEQUAL** | `(unique, 0x10000021, 1)` | `(unique, 0x10000019, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x5f30d8` | **CBRANCH** | `` | `(ram, 0x5f3100, 1), (unique, 0x10000021, 1)` | Conditional branch based on boolean condition |
| 8 | `0x5f30d8` | **MULTIEQUAL** | `(unique, 0x10000019, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x5f30dc` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0x10000032, 8)` | Load value from memory address |
| 10 | `0x5f30dc` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(unique, 0x10000019, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5f30e4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327400, 8), (const, 0x10, 8)` | Direct function call |
| 12 | `0x5f30e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d2, 8), (register, 0x40c8, 8)` | Store value to memory address |
| 13 | `0x5f30e8` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5f30ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000da, 8)` | Load value from memory address |
| 15 | `0x5f30ec` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5f30ec` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(unique, 0x1000003a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5f30f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 18 | `0x5f30f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5f30f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ea, 8), (register, 0x4000, 8)` | Store value to memory address |
| 20 | `0x5f30f4` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5f30f4` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(unique, 0x1000004a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5f30f8` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x5f30f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000019, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5f3100` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x5f3100` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5f3104` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 27 | `0x5f3104` | **CBRANCH** | `` | `(ram, 0x5f3144, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 28 | `0x5f3108` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100000f2, 8)` | Load value from memory address |
| 29 | `0x5f3108` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 30 | `0x5f3108` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5f3108` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x5f3108` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(unique, 0x10000062, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x5f3108` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000006a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5f310c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 35 | `0x5f310c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 36 | `0x5f310c` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x5f310c` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5f310c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000007a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x5f310c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000008a, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x5f3110` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 41 | `0x5f3114` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000009a, 8)` | Load value from memory address |
| 42 | `0x5f3114` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 43 | `0x5f3114` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x5f3114` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x5f3118` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point addition |
| 46 | `0x5f311c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 47 | `0x5f3120` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 48 | `0x5f3124` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 49 | `0x5f3128` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 50 | `0x5f3128` | **COPY** | `(unique, 0x3c900, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 51 | `0x5f3128` | **MULTIEQUAL** | `(unique, 0x3c900, 8)` | `(unique, 0x1000012a, 8), (unique, 0x3c900, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x5f3128` | **COPY** | `(unique, 0x1000012a, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 53 | `0x5f312c` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 54 | `0x5f312c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000014, 1)` | Conditional branch based on boolean condition |
| 55 | `0x5f312c` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 56 | `0x5f312c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x3b500, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x5f312c` | **BOOL_NEGATE** | `(unique, 0x10000014, 1)` | `(register, 0x100, 1)` | Boolean NOT (logical negation) |
| 58 | `0x5f3130` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 59 | `0x5f3134` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 60 | `0x5f3134` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000011a, 8), (unique, 0x10000122, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x5f3134` | **COPY** | `(unique, 0x1000011a, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 62 | `0x5f3134` | **COPY** | `(unique, 0x10000122, 8)` | `(unique, 0x3c900, 8)` | Direct copy/assignment of a value |
| 63 | `0x5f313c` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 64 | `0x5f313c` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(register, 0x40a8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x5f313c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000ba, 8), (unique, 0x3b500, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x5f3140` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 67 | `0x5f3140` | **CBRANCH** | `` | `(ram, 0x5f30d4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 68 | `0x5f315c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 69 | `0x5f315c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| STORE | Store value to memory address |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_ADD | Floating-point addition |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar4 | (register, 0x4000, 8) | ? | — | 55 | 577 | 522 |
| pCVar5 | (unique, 0x10000019, 8) | ? | — | 49 | 559 | 510 |
| pCVar5 | (register, 0x40c0, 8) | ? | — | 48 | 551 | 503 |
| pCVar5 | (register, 0x40c0, 8) | ? | — | 65 | 551 | 486 |
| lVar2 | (unique, 0x3c900, 8) | ? | — | 257 | 586 | 329 |
| lVar2 | (unique, 0x3c900, 8) | ? | — | 144 | 257 | 113 |
| lVar2 | (unique, 0x1000012a, 8) | ? | — | 257 | 587 | 330 |
| bVar3 | (register, 0x100, 1) | ? | — | 143 | 546 | 403 |
| lVar1 | (unique, 0x3b500, 8) | ? | — | 253 | 583 | 330 |
| lVar1 | (unique, 0x3b500, 8) | ? | — | 256 | 585 | 329 |
| lVar1 | (unique, 0x3b500, 8) | ? | — | 148 | 256 | 108 |
| lVar1 | (unique, 0x3b500, 8) | ? | — | 150 | 256 | 106 |
| lVar1 | (unique, 0x1000011a, 8) | ? | — | 253 | 585 | 332 |
| lVar1 | (unique, 0x10000122, 8) | ? | — | 253 | 586 | 333 |
| matches | (register, 0x4010, 8) | ? | — | 556 | 558 | 2 |
| position | (register, 0x4008, 8) | ? | — | 568 | 569 | 1 |
| pvVar6 | (register, 0x40c8, 8) | ? | — | 52 | 57 | 5 |
| this | (register, 0x4000, 8) | ? | — | 337 | 337 | 0 |
| this | (register, 0x40a8, 8) | ? | — | 337 | 572 | 235 |
| this | (register, 0x40a8, 8) | ? | — | 178 | 337 | 159 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| matches | CPtrListSingleLink * | 1 |
| position | CVector2D * | 1 |
| this | CQuadTreeNode * | 3 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar5 | (unique, 0x10000019, 8) | 0x5f30d8 | INT_NOTEQUAL@0x5f30d8, PTRSUB@0x5f30dc, PTRSUB@0x5f30f8 |
| lVar2 | (unique, 0x3c900, 8) | 0x5f3128 | COPY@0x5f3134 |
| lVar1 | (unique, 0x3b500, 8) | 0x5f3134 | PTRADD@0x5f313c |
| lVar1 | (unique, 0x3b500, 8) | 0x5f312c | COPY@0x5f3134 |
| this | (register, 0x40a8, 8) | 0x5f30d4 | PTRSUB@0x5f30d4, PTRSUB@0x5f3100, PTRSUB@0x5f3108, PTRSUB@0x5f3108, PTRSUB@0x5f310c, PT... |

### SSA Def-Use Graph

Nodes: 20 | Edges: 51

## Decompiler AST

Nodes: 155 | Edges: 154

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5f30a0 | — |
| block_1 | BlockNode | B1 | 0x5f30d4 | — |
| block_2 | BlockNode | B2 | 0x5f30d8 | — |
| block_3 | BlockNode | B3 | 0x5f30dc | — |
| block_4 | BlockNode | B4 | 0x5f3100 | — |
| block_5 | BlockNode | B5 | 0x5f3144 | — |
| block_6 | BlockNode | B6 | 0x5f3108 | — |
| block_7 | BlockNode | B7 | 0x5f3128 | — |
| block_8 | BlockNode | B8 | 0x5f3128 | — |
| block_9 | BlockNode | B9 | 0x5f312c | — |
| block_10 | BlockNode | B10 | 0x5f312c | — |
| block_11 | BlockNode | B11 | 0x5f3134 | — |
| block_12 | BlockNode | B12 | 0x5f3134 | — |
| block_13 | BlockNode | B13 | 0x5f3144 | — |
| stmt_0 | StmtNode | assignment | 0x5f30cc | 0 |
| expr_1 | ExprNode | (register, 0x40b0, 8) (const, 0x3, 8) | — | — |
| stmt_2 | StmtNode | load | 0x5f30d4 | 1 |
| expr_3 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0x100000ca, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5f30d4 | 2 |
| expr_5 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (register, 0x40a8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5f30d4 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5f30d4 | 4 |
| expr_9 | ExprNode | (unique, 0x1000002a, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5f30d4 | 5 |
| expr_11 | ExprNode | (unique, 0x100000ca, 8) (unique, 0x1000002a, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5f30d8 | 6 |
| expr_13 | ExprNode | (unique, 0x10000021, 1) (unique, 0x10000019, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x5f30d8 | 7 |
| expr_15 | ExprNode | None (ram, 0x5f3100, 1), (unique, 0x10000021, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x5f30d8 | 8 |
| expr_17 | ExprNode | (unique, 0x10000019, 8) (register, 0x40c0, 8), (register, 0x40c0, 8) | — | — |
| stmt_18 | StmtNode | load | 0x5f30dc | 9 |
| expr_19 | ExprNode | (register, 0x40c8, 8) (const, 0x1b1, 4), (unique, 0x10000032, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5f30dc | 10 |
| expr_21 | ExprNode | (unique, 0x10000032, 8) (unique, 0x10000019, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | call | 0x5f30e4 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (ram, 0x327400, 8), (const, 0x10, 8) | — | — |
| stmt_24 | StmtNode | store | 0x5f30e8 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d2, 8), (register, 0x40c8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5f30e8 | 13 |
| expr_27 | ExprNode | (unique, 0x100000d2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | load | 0x5f30ec | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000da, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5f30ec | 15 |
| expr_31 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5f30ec | 16 |
| expr_33 | ExprNode | (unique, 0x100000da, 8) (unique, 0x1000003a, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | store | 0x5f30f0 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5f30f0 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | store | 0x5f30f4 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ea, 8), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5f30f4 | 20 |
| expr_41 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5f30f4 | 21 |
| expr_43 | ExprNode | (unique, 0x100000ea, 8) (unique, 0x1000004a, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | load | 0x5f30f8 | 22 |
| expr_45 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5f30f8 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000019, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | load | 0x5f3100 | 24 |
| expr_49 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5f3100 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (register, 0x40a8, 8), (const, 0x38, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5f3104 | 26 |
| expr_53 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x5f3104 | 27 |
| expr_55 | ExprNode | None (ram, 0x5f3144, 1), (unique, 0x31500, 1) | — | — |
| stmt_56 | StmtNode | load | 0x5f3108 | 28 |
| expr_57 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100000f2, 8) | — | — |
| stmt_58 | StmtNode | load | 0x5f3108 | 29 |
| expr_59 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5f3108 | 30 |
| expr_61 | ExprNode | (unique, 0x10000062, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5f3108 | 31 |
| expr_63 | ExprNode | (unique, 0x1000006a, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5f3108 | 32 |
| expr_65 | ExprNode | (unique, 0x100000f2, 8) (unique, 0x10000062, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5f3108 | 33 |
| expr_67 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000006a, 8), (const, 0x4, 8) | — | — |
| stmt_68 | StmtNode | load | 0x5f310c | 34 |
| expr_69 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_70 | StmtNode | load | 0x5f310c | 35 |
| expr_71 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5f310c | 36 |
| expr_73 | ExprNode | (unique, 0x1000007a, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5f310c | 37 |
| expr_75 | ExprNode | (unique, 0x1000008a, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5f310c | 38 |
| expr_77 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000007a, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5f310c | 39 |
| expr_79 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000008a, 8), (const, 0xc, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5f3110 | 40 |
| expr_81 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_82 | StmtNode | load | 0x5f3114 | 41 |
| expr_83 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000009a, 8) | — | — |
| stmt_84 | StmtNode | load | 0x5f3114 | 42 |
| expr_85 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5f3114 | 43 |
| expr_87 | ExprNode | (unique, 0x1000009a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5f3114 | 44 |
| expr_89 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5f3118 | 45 |
| expr_91 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5f311c | 46 |
| expr_93 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x3f000000, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5f3120 | 47 |
| expr_95 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5f3124 | 48 |
| expr_97 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (register, 0x5080, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x5f3128 | 49 |
| expr_99 | ExprNode | None (const, 0x2, 1), (register, 0x100, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x5f3128 | 50 |
| expr_101 | ExprNode | (unique, 0x3c900, 8) (const, 0x1, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5f3128 | 51 |
| expr_103 | ExprNode | (unique, 0x3c900, 8) (unique, 0x1000012a, 8), (unique, 0x3c900, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5f3128 | 52 |
| expr_105 | ExprNode | (unique, 0x1000012a, 8) (register, 0x40b0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5f312c | 53 |
| expr_107 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x5f312c | 54 |
| expr_109 | ExprNode | None (const, 0x2, 1), (unique, 0x10000014, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x5f312c | 55 |
| expr_111 | ExprNode | (unique, 0x3b500, 8) (const, 0x2, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5f312c | 56 |
| expr_113 | ExprNode | (unique, 0x3b500, 8) (unique, 0x3b500, 8), (unique, 0x3b500, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5f312c | 57 |
| expr_115 | ExprNode | (unique, 0x10000014, 1) (register, 0x100, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x5f3130 | 58 |
| expr_117 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x5f3134 | 59 |
| expr_119 | ExprNode | None (const, 0x2, 1), (register, 0x100, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x5f3134 | 60 |
| expr_121 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000011a, 8), (unique, 0x10000122, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5f3134 | 61 |
| expr_123 | ExprNode | (unique, 0x1000011a, 8) (unique, 0x3b500, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x5f3134 | 62 |
| expr_125 | ExprNode | (unique, 0x10000122, 8) (unique, 0x3c900, 8) | — | — |
| stmt_126 | StmtNode | load | 0x5f313c | 63 |
| expr_127 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5f313c | 64 |
| expr_129 | ExprNode | (unique, 0x100000ba, 8) (register, 0x40a8, 8), (const, 0x18, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5f313c | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ba, 8), (unique, 0x3b500, 8), (const, 0x... | — | — |
| stmt_132 | StmtNode | assignment | 0x5f3140 | 66 |
| expr_133 | ExprNode | (unique, 0x31400, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | branch | 0x5f3140 | 67 |
| expr_135 | ExprNode | None (ram, 0x5f30d4, 1), (unique, 0x31400, 1) | — | — |
| stmt_136 | StmtNode | return | 0x5f315c | 68 |
| expr_137 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | return | 0x5f315c | 69 |
| expr_139 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5f30cc | (register, 0x40b0, 8) = copy((const, 0x3, 8)) | (register, 0x40b0, 8) | (const, 0x3, 8) | inferred |
| 1 | 0x5f30d4 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0x100000ca, 8) | exact |
| 2 | 0x5f30d4 | (register, 0x40a8, 8) = phi((register, 0x4000, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (register, 0x40a8, 8) | inferred |
| 3 | 0x5f30d4 | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x10, 8) | inferred |
| 4 | 0x5f30d4 | (unique, 0x1000002a, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000002a, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 5 | 0x5f30d4 | (unique, 0x100000ca, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0x0, 8)) | (unique, 0x100000ca, 8) | (unique, 0x1000002a, 8), (const, 0x0, 8) | inferred |
| 6 | 0x5f30d8 | (unique, 0x10000021, 1) = int_notequal((unique, 0x10000019, 8), (const, 0x0, 8)) | (unique, 0x10000021, 1) | (unique, 0x10000019, 8), (const, 0x0, 8) | inferred |
| 7 | 0x5f30d8 | if ((unique, 0x10000021, 1)) goto (ram, 0x5f3100, 1) |  | (ram, 0x5f3100, 1), (unique, 0x10000021, 1) | inferred |
| 8 | 0x5f30d8 | (unique, 0x10000019, 8) = phi((register, 0x40c0, 8), (register, 0x40c0, 8)) | (unique, 0x10000019, 8) | (register, 0x40c0, 8), (register, 0x40c0, 8) | inferred |
| 9 | 0x5f30dc | (register, 0x40c8, 8) = *((const, 0x1b1, 4)) | (register, 0x40c8, 8) | (const, 0x1b1, 4), (unique, 0x10000032, 8) | exact |
| 10 | 0x5f30dc | (unique, 0x10000032, 8) = ptrsub((unique, 0x10000019, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (unique, 0x10000019, 8), (const, 0x0, 8) | inferred |
| 11 | 0x5f30e4 | (register, 0x4000, 8) = (ram, 0x327400, 8)((const, 0x10, 8)) | (register, 0x4000, 8) | (ram, 0x327400, 8), (const, 0x10, 8) | inferred |
| 12 | 0x5f30e8 | *((unique, 0x100000d2, 8)) = (register, 0x40c8, 8) |  | (const, 0x1b1, 4), (unique, 0x100000d2, 8), (register, 0x40c8, 8) | exact |
| 13 | 0x5f30e8 | (unique, 0x100000d2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x5f30ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000da, 8) | exact |
| 15 | 0x5f30ec | (unique, 0x1000003a, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000003a, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 16 | 0x5f30ec | (unique, 0x100000da, 8) = ptrsub((unique, 0x1000003a, 8), (const, 0x0, 8)) | (unique, 0x100000da, 8) | (unique, 0x1000003a, 8), (const, 0x0, 8) | inferred |
| 17 | 0x5f30f0 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 18 | 0x5f30f0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 19 | 0x5f30f4 | *((unique, 0x100000ea, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x100000ea, 8), (register, 0x4000, 8) | exact |
| 20 | 0x5f30f4 | (unique, 0x1000004a, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000004a, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 21 | 0x5f30f4 | (unique, 0x100000ea, 8) = ptrsub((unique, 0x1000004a, 8), (const, 0x0, 8)) | (unique, 0x100000ea, 8) | (unique, 0x1000004a, 8), (const, 0x0, 8) | inferred |
| 22 | 0x5f30f8 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x5f30f8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000019, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000019, 8), (const, 0x8, 8) | inferred |
| 24 | 0x5f3100 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x5f3100 | (unique, 0xc000, 8) = ptrsub((register, 0x40a8, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x40a8, 8), (const, 0x38, 8) | inferred |
| 26 | 0x5f3104 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 27 | 0x5f3104 | if ((unique, 0x31500, 1)) goto (ram, 0x5f3144, 1) |  | (ram, 0x5f3144, 1), (unique, 0x31500, 1) | inferred |
| 28 | 0x5f3108 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100000f2, 8) | exact |
| 29 | 0x5f3108 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 30 | 0x5f3108 | (unique, 0x10000062, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000062, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 31 | 0x5f3108 | (unique, 0x1000006a, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x1000006a, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 32 | 0x5f3108 | (unique, 0x100000f2, 8) = ptrsub((unique, 0x10000062, 8), (const, 0x0, 8)) | (unique, 0x100000f2, 8) | (unique, 0x10000062, 8), (const, 0x0, 8) | inferred |
| 33 | 0x5f3108 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000006a, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000006a, 8), (const, 0x4, 8) | inferred |
| 34 | 0x5f310c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 35 | 0x5f310c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 36 | 0x5f310c | (unique, 0x1000007a, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x1000007a, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 37 | 0x5f310c | (unique, 0x1000008a, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x1000008a, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 38 | 0x5f310c | (unique, 0xef00, 8) = ptrsub((unique, 0x1000007a, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x1000007a, 8), (const, 0x8, 8) | inferred |
| 39 | 0x5f310c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000008a, 8), (const, 0xc, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000008a, 8), (const, 0xc, 8) | inferred |
| 40 | 0x5f3110 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 41 | 0x5f3114 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000009a, 8) | exact |
| 42 | 0x5f3114 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 43 | 0x5f3114 | (unique, 0x1000009a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000009a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 44 | 0x5f3114 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 45 | 0x5f3118 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 46 | 0x5f311c | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x3f000000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x3f000000, 4) | inferred |
| 47 | 0x5f3120 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 48 | 0x5f3124 | (register, 0x100, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 49 | 0x5f3128 | if ((register, 0x100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x100, 1) | inferred |
| 50 | 0x5f3128 | (unique, 0x3c900, 8) = copy((const, 0x1, 8)) | (unique, 0x3c900, 8) | (const, 0x1, 8) | inferred |
| 51 | 0x5f3128 | (unique, 0x3c900, 8) = phi((unique, 0x1000012a, 8), (unique, 0x3c900, 8)) | (unique, 0x3c900, 8) | (unique, 0x1000012a, 8), (unique, 0x3c900, 8) | inferred |
| 52 | 0x5f3128 | (unique, 0x1000012a, 8) = copy((register, 0x40b0, 8)) | (unique, 0x1000012a, 8) | (register, 0x40b0, 8) | inferred |
| 53 | 0x5f312c | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 54 | 0x5f312c | if ((unique, 0x10000014, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000014, 1) | inferred |
| 55 | 0x5f312c | (unique, 0x3b500, 8) = copy((const, 0x2, 8)) | (unique, 0x3b500, 8) | (const, 0x2, 8) | inferred |
| 56 | 0x5f312c | (unique, 0x3b500, 8) = phi((unique, 0x3b500, 8), (unique, 0x3b500, 8)) | (unique, 0x3b500, 8) | (unique, 0x3b500, 8), (unique, 0x3b500, 8) | inferred |
| 57 | 0x5f312c | (unique, 0x10000014, 1) = bool_negate((register, 0x100, 1)) | (unique, 0x10000014, 1) | (register, 0x100, 1) | inferred |
| 58 | 0x5f3130 | (register, 0x100, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 59 | 0x5f3134 | if ((register, 0x100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x100, 1) | inferred |
| 60 | 0x5f3134 | (unique, 0x3b500, 8) = phi((unique, 0x1000011a, 8), (unique, 0x10000122, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000011a, 8), (unique, 0x10000122, 8) | inferred |
| 61 | 0x5f3134 | (unique, 0x1000011a, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x1000011a, 8) | (unique, 0x3b500, 8) | inferred |
| 62 | 0x5f3134 | (unique, 0x10000122, 8) = copy((unique, 0x3c900, 8)) | (unique, 0x10000122, 8) | (unique, 0x3c900, 8) | inferred |
| 63 | 0x5f313c | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 64 | 0x5f313c | (unique, 0x100000ba, 8) = ptrsub((register, 0x40a8, 8), (const, 0x18, 8)) | (unique, 0x100000ba, 8) | (register, 0x40a8, 8), (const, 0x18, 8) | inferred |
| 65 | 0x5f313c | (unique, 0xc200, 8) = ptradd((unique, 0x100000ba, 8), (unique, 0x3b500, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ba, 8), (unique, 0x3b500, 8), (const, 0x8, 8) | inferred |
| 66 | 0x5f3140 | (unique, 0x31400, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 67 | 0x5f3140 | if ((unique, 0x31400, 1)) goto (ram, 0x5f30d4, 1) |  | (ram, 0x5f30d4, 1), (unique, 0x31400, 1) | inferred |
| 68 | 0x5f315c | return  |  | (const, 0x0, 8) | inferred |
| 69 | 0x5f315c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x5f30a0\n0x5f30d0"]
    BB1["Block 1\n0x5f30d4\n0x5f30d8"]
    BB2["Block 2\n0x5f30d8\n0x5f30d8"]
    BB3["Block 3\n0x5f30dc\n0x5f30fc"]
    BB4["Block 4\n0x5f3100\n0x5f3104"]
    BB5["Block 5\n0x5f3144\n0x5f315c"]
    BB6["Block 6\n0x5f3108\n0x5f3128"]
    BB7["Block 7\n0x5f3128\n0x5f3128"]
    BB8["Block 8\n0x5f3128\n0x5f312c"]
    BB9["Block 9\n0x5f312c\n0x5f312c"]
    BB10["Block 10\n0x5f312c\n0x5f3134"]
    BB11["Block 11\n0x5f3134\n0x5f3134"]
    BB12["Block 12\n0x5f3134\n0x5f3140"]
    BB13["Block 13\n0x5f3144\n0x5f315c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB2
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB13
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f30a0 | 0x5f30d0 | 0 | 1 |
| 1 | 0x5f30d4 | 0x5f30d8 | 2 | 1 |
| 2 | 0x5f30d8 | 0x5f30d8 | 2 | 2 |
| 3 | 0x5f30dc | 0x5f30fc | 1 | 1 |
| 4 | 0x5f3100 | 0x5f3104 | 1 | 2 |
| 5 | 0x5f3144 | 0x5f315c | 1 | 0 |
| 6 | 0x5f3108 | 0x5f3128 | 1 | 2 |
| 7 | 0x5f3128 | 0x5f3128 | 1 | 1 |
| 8 | 0x5f3128 | 0x5f312c | 2 | 2 |
| 9 | 0x5f312c | 0x5f312c | 1 | 1 |
| 10 | 0x5f312c | 0x5f3134 | 2 | 2 |
| 11 | 0x5f3134 | 0x5f3134 | 1 | 1 |
| 12 | 0x5f3134 | 0x5f3140 | 2 | 2 |
| 13 | 0x5f3144 | 0x5f315c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x5f30a0\n0x5f30d3"]
    BB1["Block 1\n0x5f30d4\n0x5f30db"]
    BB2["Block 2\n0x5f30dc\n0x5f30ff"]
    BB3["Block 3\n0x5f3100\n0x5f3107"]
    BB4["Block 4\n0x5f3108\n0x5f3143"]
    BB5["Block 5\n0x5f3144\n0x5f315f"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB1
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5f30a0 | 0x5f30d3 | 13 |
| 1 | 0x5f30d4 | 0x5f30db | 2 |
| 2 | 0x5f30dc | 0x5f30ff | 9 |
| 3 | 0x5f3100 | 0x5f3107 | 2 |
| 4 | 0x5f3108 | 0x5f3143 | 15 |
| 5 | 0x5f3144 | 0x5f315f | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | matches | CPtrListSingleLink * |
| parameter | position | CVector2D * |
| parameter | this | CQuadTreeNode * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327400, 8) |
| global_write | addr: (unique, 0x100000d2, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100000ea, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GetAllMatching["GetAllMatching"]
    GetAllMatching_caller["GetAllMatching"]
    GetAllMatching_caller --> GetAllMatching
    operator_new_callee["operator_new"]
    GetAllMatching -->|"call"| operator_new_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetAllMatching` | `CQuadTreeNode` | `0x31dd50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CPtrNodeSingleLink` | `0x327400` | `0x5f30e4` | No | Yes | operator_new |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93ff58` | — | — | DATA | No | Yes |
| `0x31dd5c` | CQuadTreeNode::GetAllMatching | CQuadTreeNode | COMPUTED_CALL | Yes | Yes |
| `0x8792e0` | — | — | INDIRECTION | No | Yes |
| `0x8d2df8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CQuadTreeNode::GetAllMatching | CQuadTreeNode | WRITE | Yes | Yes |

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

