# Function: `ForAllMatching`

> **Qualified Name:** `CQuadTreeNode::ForAllMatching`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f32f0` |
| **Signature** | `void ForAllMatching(CQuadTreeNode * this, CVector2D * posn, _func_void_CVector2D_ptr_void_ptr * fn)` |
| **Return Type** | `void` |
| **Namespace** | `CQuadTreeNode` |
| **Class** | `CQuadTreeNode` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 42 |
| **Body Range** | `0x5f32f0` .. `0x5f3397` |

## Function Metadata

**Comment:**

QuadTree.cpp:217
DWARF DIE: a690f1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ForAllMatching(CQuadTreeNode * this, CVector2D * posn, _func_void_CVector2D_ptr_void_ptr * fn)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5f32f0
 * Qualified namespace: CQuadTreeNode
 * Class / struct (namespace): CQuadTreeNode
 * Signature: void ForAllMatching(CQuadTreeNode * this, CVector2D * posn, _func_void_CVector2D_ptr_void_ptr * fn)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4010, 8) | (global)
 * TYPE: CVector2D * | CVector2D
 * TYPE: CQuadTreeNode * | CQuadTreeNode
 * TYPE: _func_void_CVector2D_ptr_void_ptr * | _func_void_CVector2D_ptr_void_ptr
 * TYPE: bool | bool
 * TYPE: CPtrNode * | CPtrNode
 * TYPE: long | long
 */

/* QuadTree.cpp:217
   DWARF DIE: a690f1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ForAllMatching(CQuadTreeNode * this, CVector2D * posn,
   _func_void_CVector2D_ptr_void_ptr * fn) */

void __thiscall
CQuadTreeNode::ForAllMatching
          (CQuadTreeNode *this,CVector2D *posn,_func_void_CVector2D_ptr_void_ptr *fn)

{
  long lVar1;
  long lVar2;
  bool bVar3;
  CPtrNode *pCVar4;
  
                    /* Unresolved local var: CPtrNode * p_LinkNode@[???]
                       Unresolved local var: Int32 ChildIndex@[???] */
  do {
    for (pCVar4 = (this->m_DataItems).super_CPtrList.m_pHead; pCVar4 != (CPtrNode *)0x0;
        pCVar4 = pCVar4->m_pNext) {
      (*fn)(posn,pCVar4->m_pVoid);
    }
                    /* Begin: inline Int32 FindSector(CQuadTreeNode * this, CVector2D * Position)
                       Unresolved local var: Int32 ChildIndex@[???] */
    if (this->m_Depth == 0) {
      return;
    }
    bVar3 = ((this->m_rect).bottom + (this->m_rect).top) * 0.5 <= posn->y;
    lVar2 = 3;
    if (bVar3) {
      lVar2 = 1;
    }
    lVar1 = 0;
    if (!bVar3) {
      lVar1 = 2;
    }
    if (((this->m_rect).left + (this->m_rect).right) * 0.5 <= posn->x) {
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
| 0 | `0x5f3318` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 1 | `0x5f3320` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b2, 8)` | Load value from memory address |
| 2 | `0x5f3320` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x5f3320` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5f3320` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5f3320` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(unique, 0x1000002a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5f3324` | **INT_NOTEQUAL** | `(unique, 0x10000021, 1)` | `(unique, 0x10000019, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x5f3324` | **CBRANCH** | `` | `(ram, 0x5f333c, 1), (unique, 0x10000021, 1)` | Conditional branch based on boolean condition |
| 8 | `0x5f3324` | **MULTIEQUAL** | `(unique, 0x10000019, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x5f3328` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000032, 8)` | Load value from memory address |
| 10 | `0x5f3328` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(unique, 0x10000019, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5f3330` | **CALLIND** | `` | `(register, 0x4010, 8), (register, 0x4008, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 12 | `0x5f3334` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x5f3334` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000019, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5f333c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 15 | `0x5f333c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5f3340` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 17 | `0x5f3340` | **CBRANCH** | `` | `(ram, 0x5f3380, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 18 | `0x5f3344` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100000ba, 8)` | Load value from memory address |
| 19 | `0x5f3344` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 20 | `0x5f3344` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5f3344` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5f3344` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(unique, 0x1000004a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5f3344` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000052, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5f3348` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 25 | `0x5f3348` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 26 | `0x5f3348` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5f3348` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5f3348` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000062, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5f3348` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000072, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5f334c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 31 | `0x5f3350` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000082, 8)` | Load value from memory address |
| 32 | `0x5f3350` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 33 | `0x5f3350` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5f3350` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5f3354` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point addition |
| 36 | `0x5f3358` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 37 | `0x5f335c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 38 | `0x5f3360` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 39 | `0x5f3364` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 40 | `0x5f3364` | **COPY** | `(unique, 0x3c900, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 41 | `0x5f3364` | **MULTIEQUAL** | `(unique, 0x3c900, 8)` | `(unique, 0x100000f2, 8), (unique, 0x3c900, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x5f3364` | **COPY** | `(unique, 0x100000f2, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 43 | `0x5f3368` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 44 | `0x5f3368` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000014, 1)` | Conditional branch based on boolean condition |
| 45 | `0x5f3368` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 46 | `0x5f3368` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x3b500, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x5f3368` | **BOOL_NEGATE** | `(unique, 0x10000014, 1)` | `(register, 0x100, 1)` | Boolean NOT (logical negation) |
| 48 | `0x5f336c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 49 | `0x5f3370` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 50 | `0x5f3370` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100000e2, 8), (unique, 0x100000ea, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x5f3370` | **COPY** | `(unique, 0x100000e2, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 52 | `0x5f3370` | **COPY** | `(unique, 0x100000ea, 8)` | `(unique, 0x3c900, 8)` | Direct copy/assignment of a value |
| 53 | `0x5f3378` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x5f3378` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(register, 0x40a8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x5f3378` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000a2, 8), (unique, 0x3b500, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x5f337c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 57 | `0x5f337c` | **CBRANCH** | `` | `(ram, 0x5f3320, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 58 | `0x5f3394` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 59 | `0x5f3394` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALLIND | Indirect (virtual/computed) function call |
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
| posn | (register, 0x4008, 8) | ? | — | 54 | 549 | 495 |
| this | (register, 0x4000, 8) | ? | — | 327 | 327 | 0 |
| this | (register, 0x40a8, 8) | ? | — | 327 | 552 | 225 |
| this | (register, 0x40a8, 8) | ? | — | 169 | 327 | 158 |
| fn | (register, 0x4010, 8) | ? | — | 54 | 54 | 0 |
| bVar3 | (register, 0x100, 1) | ? | — | 134 | 529 | 395 |
| pCVar4 | (unique, 0x10000019, 8) | ? | — | 47 | 539 | 492 |
| pCVar4 | (register, 0x40c0, 8) | ? | — | 46 | 534 | 488 |
| pCVar4 | (register, 0x40c0, 8) | ? | — | 56 | 534 | 478 |
| lVar1 | (unique, 0x3b500, 8) | ? | — | 242 | 559 | 317 |
| lVar1 | (unique, 0x3b500, 8) | ? | — | 245 | 561 | 316 |
| lVar1 | (unique, 0x3b500, 8) | ? | — | 139 | 245 | 106 |
| lVar1 | (unique, 0x3b500, 8) | ? | — | 141 | 245 | 104 |
| lVar1 | (unique, 0x100000e2, 8) | ? | — | 242 | 561 | 319 |
| lVar1 | (unique, 0x100000ea, 8) | ? | — | 242 | 562 | 320 |
| lVar2 | (unique, 0x3c900, 8) | ? | — | 246 | 562 | 316 |
| lVar2 | (unique, 0x3c900, 8) | ? | — | 135 | 246 | 111 |
| lVar2 | (unique, 0x100000f2, 8) | ? | — | 246 | 563 | 317 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| posn | CVector2D * | 1 |
| this | CQuadTreeNode * | 3 |
| fn | _func_void_CVector2D_ptr_void_ptr * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this | (register, 0x40a8, 8) | 0x5f3320 | PTRSUB@0x5f3320, PTRSUB@0x5f333c, PTRSUB@0x5f3344, PTRSUB@0x5f3344, PTRSUB@0x5f3348, PT... |
| pCVar4 | (unique, 0x10000019, 8) | 0x5f3324 | INT_NOTEQUAL@0x5f3324, PTRSUB@0x5f3328, PTRSUB@0x5f3334 |
| lVar1 | (unique, 0x3b500, 8) | 0x5f3370 | PTRADD@0x5f3378 |
| lVar1 | (unique, 0x3b500, 8) | 0x5f3368 | COPY@0x5f3370 |
| lVar2 | (unique, 0x3c900, 8) | 0x5f3364 | COPY@0x5f3370 |

### SSA Def-Use Graph

Nodes: 18 | Edges: 45

## Decompiler AST

Nodes: 135 | Edges: 134

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5f32f0 | — |
| block_1 | BlockNode | B1 | 0x5f3320 | — |
| block_2 | BlockNode | B2 | 0x5f3324 | — |
| block_3 | BlockNode | B3 | 0x5f3328 | — |
| block_4 | BlockNode | B4 | 0x5f333c | — |
| block_5 | BlockNode | B5 | 0x5f3380 | — |
| block_6 | BlockNode | B6 | 0x5f3344 | — |
| block_7 | BlockNode | B7 | 0x5f3364 | — |
| block_8 | BlockNode | B8 | 0x5f3364 | — |
| block_9 | BlockNode | B9 | 0x5f3368 | — |
| block_10 | BlockNode | B10 | 0x5f3368 | — |
| block_11 | BlockNode | B11 | 0x5f3370 | — |
| block_12 | BlockNode | B12 | 0x5f3370 | — |
| block_13 | BlockNode | B13 | 0x5f3380 | — |
| stmt_0 | StmtNode | assignment | 0x5f3318 | 0 |
| expr_1 | ExprNode | (register, 0x40b0, 8) (const, 0x3, 8) | — | — |
| stmt_2 | StmtNode | load | 0x5f3320 | 1 |
| expr_3 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0x100000b2, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5f3320 | 2 |
| expr_5 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (register, 0x40a8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5f3320 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5f3320 | 4 |
| expr_9 | ExprNode | (unique, 0x1000002a, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5f3320 | 5 |
| expr_11 | ExprNode | (unique, 0x100000b2, 8) (unique, 0x1000002a, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5f3324 | 6 |
| expr_13 | ExprNode | (unique, 0x10000021, 1) (unique, 0x10000019, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x5f3324 | 7 |
| expr_15 | ExprNode | None (ram, 0x5f333c, 1), (unique, 0x10000021, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x5f3324 | 8 |
| expr_17 | ExprNode | (unique, 0x10000019, 8) (register, 0x40c0, 8), (register, 0x40c0, 8) | — | — |
| stmt_18 | StmtNode | load | 0x5f3328 | 9 |
| expr_19 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x10000032, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5f3328 | 10 |
| expr_21 | ExprNode | (unique, 0x10000032, 8) (unique, 0x10000019, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | call | 0x5f3330 | 11 |
| expr_23 | ExprNode | None (register, 0x4010, 8), (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_24 | StmtNode | load | 0x5f3334 | 12 |
| expr_25 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5f3334 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000019, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | load | 0x5f333c | 14 |
| expr_29 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5f333c | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x40a8, 8), (const, 0x38, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5f3340 | 16 |
| expr_33 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x5f3340 | 17 |
| expr_35 | ExprNode | None (ram, 0x5f3380, 1), (unique, 0x31500, 1) | — | — |
| stmt_36 | StmtNode | load | 0x5f3344 | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100000ba, 8) | — | — |
| stmt_38 | StmtNode | load | 0x5f3344 | 19 |
| expr_39 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5f3344 | 20 |
| expr_41 | ExprNode | (unique, 0x1000004a, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5f3344 | 21 |
| expr_43 | ExprNode | (unique, 0x10000052, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5f3344 | 22 |
| expr_45 | ExprNode | (unique, 0x100000ba, 8) (unique, 0x1000004a, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5f3344 | 23 |
| expr_47 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000052, 8), (const, 0x4, 8) | — | — |
| stmt_48 | StmtNode | load | 0x5f3348 | 24 |
| expr_49 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_50 | StmtNode | load | 0x5f3348 | 25 |
| expr_51 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5f3348 | 26 |
| expr_53 | ExprNode | (unique, 0x10000062, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5f3348 | 27 |
| expr_55 | ExprNode | (unique, 0x10000072, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5f3348 | 28 |
| expr_57 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000062, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5f3348 | 29 |
| expr_59 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000072, 8), (const, 0xc, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5f334c | 30 |
| expr_61 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_62 | StmtNode | load | 0x5f3350 | 31 |
| expr_63 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000082, 8) | — | — |
| stmt_64 | StmtNode | load | 0x5f3350 | 32 |
| expr_65 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5f3350 | 33 |
| expr_67 | ExprNode | (unique, 0x10000082, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5f3350 | 34 |
| expr_69 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5f3354 | 35 |
| expr_71 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5f3358 | 36 |
| expr_73 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x3f000000, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5f335c | 37 |
| expr_75 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5f3360 | 38 |
| expr_77 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (register, 0x5080, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x5f3364 | 39 |
| expr_79 | ExprNode | None (const, 0x2, 1), (register, 0x100, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x5f3364 | 40 |
| expr_81 | ExprNode | (unique, 0x3c900, 8) (const, 0x1, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5f3364 | 41 |
| expr_83 | ExprNode | (unique, 0x3c900, 8) (unique, 0x100000f2, 8), (unique, 0x3c900, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5f3364 | 42 |
| expr_85 | ExprNode | (unique, 0x100000f2, 8) (register, 0x40b0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5f3368 | 43 |
| expr_87 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x5f3368 | 44 |
| expr_89 | ExprNode | None (const, 0x2, 1), (unique, 0x10000014, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x5f3368 | 45 |
| expr_91 | ExprNode | (unique, 0x3b500, 8) (const, 0x2, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5f3368 | 46 |
| expr_93 | ExprNode | (unique, 0x3b500, 8) (unique, 0x3b500, 8), (unique, 0x3b500, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5f3368 | 47 |
| expr_95 | ExprNode | (unique, 0x10000014, 1) (register, 0x100, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x5f336c | 48 |
| expr_97 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x5f3370 | 49 |
| expr_99 | ExprNode | None (const, 0x2, 1), (register, 0x100, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x5f3370 | 50 |
| expr_101 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100000e2, 8), (unique, 0x100000ea, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5f3370 | 51 |
| expr_103 | ExprNode | (unique, 0x100000e2, 8) (unique, 0x3b500, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5f3370 | 52 |
| expr_105 | ExprNode | (unique, 0x100000ea, 8) (unique, 0x3c900, 8) | — | — |
| stmt_106 | StmtNode | load | 0x5f3378 | 53 |
| expr_107 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5f3378 | 54 |
| expr_109 | ExprNode | (unique, 0x100000a2, 8) (register, 0x40a8, 8), (const, 0x18, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5f3378 | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a2, 8), (unique, 0x3b500, 8), (const, 0x... | — | — |
| stmt_112 | StmtNode | assignment | 0x5f337c | 56 |
| expr_113 | ExprNode | (unique, 0x31400, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x5f337c | 57 |
| expr_115 | ExprNode | None (ram, 0x5f3320, 1), (unique, 0x31400, 1) | — | — |
| stmt_116 | StmtNode | return | 0x5f3394 | 58 |
| expr_117 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | return | 0x5f3394 | 59 |
| expr_119 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5f3318 | (register, 0x40b0, 8) = copy((const, 0x3, 8)) | (register, 0x40b0, 8) | (const, 0x3, 8) | inferred |
| 1 | 0x5f3320 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0x100000b2, 8) | exact |
| 2 | 0x5f3320 | (register, 0x40a8, 8) = phi((register, 0x4000, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (register, 0x40a8, 8) | inferred |
| 3 | 0x5f3320 | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x10, 8) | inferred |
| 4 | 0x5f3320 | (unique, 0x1000002a, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000002a, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 5 | 0x5f3320 | (unique, 0x100000b2, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0x0, 8)) | (unique, 0x100000b2, 8) | (unique, 0x1000002a, 8), (const, 0x0, 8) | inferred |
| 6 | 0x5f3324 | (unique, 0x10000021, 1) = int_notequal((unique, 0x10000019, 8), (const, 0x0, 8)) | (unique, 0x10000021, 1) | (unique, 0x10000019, 8), (const, 0x0, 8) | inferred |
| 7 | 0x5f3324 | if ((unique, 0x10000021, 1)) goto (ram, 0x5f333c, 1) |  | (ram, 0x5f333c, 1), (unique, 0x10000021, 1) | inferred |
| 8 | 0x5f3324 | (unique, 0x10000019, 8) = phi((register, 0x40c0, 8), (register, 0x40c0, 8)) | (unique, 0x10000019, 8) | (register, 0x40c0, 8), (register, 0x40c0, 8) | inferred |
| 9 | 0x5f3328 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x10000032, 8) | exact |
| 10 | 0x5f3328 | (unique, 0x10000032, 8) = ptrsub((unique, 0x10000019, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (unique, 0x10000019, 8), (const, 0x0, 8) | inferred |
| 11 | 0x5f3330 | (register, 0x4010, 8)((register, 0x4008, 8), (register, 0x4008, 8)) |  | (register, 0x4010, 8), (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 12 | 0x5f3334 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x5f3334 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000019, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000019, 8), (const, 0x8, 8) | inferred |
| 14 | 0x5f333c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 15 | 0x5f333c | (unique, 0xc000, 8) = ptrsub((register, 0x40a8, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x40a8, 8), (const, 0x38, 8) | inferred |
| 16 | 0x5f3340 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 17 | 0x5f3340 | if ((unique, 0x31500, 1)) goto (ram, 0x5f3380, 1) |  | (ram, 0x5f3380, 1), (unique, 0x31500, 1) | inferred |
| 18 | 0x5f3344 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100000ba, 8) | exact |
| 19 | 0x5f3344 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 20 | 0x5f3344 | (unique, 0x1000004a, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x1000004a, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 21 | 0x5f3344 | (unique, 0x10000052, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000052, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 22 | 0x5f3344 | (unique, 0x100000ba, 8) = ptrsub((unique, 0x1000004a, 8), (const, 0x0, 8)) | (unique, 0x100000ba, 8) | (unique, 0x1000004a, 8), (const, 0x0, 8) | inferred |
| 23 | 0x5f3344 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000052, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000052, 8), (const, 0x4, 8) | inferred |
| 24 | 0x5f3348 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 25 | 0x5f3348 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 26 | 0x5f3348 | (unique, 0x10000062, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000062, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 27 | 0x5f3348 | (unique, 0x10000072, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000072, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 28 | 0x5f3348 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000062, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000062, 8), (const, 0x8, 8) | inferred |
| 29 | 0x5f3348 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000072, 8), (const, 0xc, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000072, 8), (const, 0xc, 8) | inferred |
| 30 | 0x5f334c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 31 | 0x5f3350 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000082, 8) | exact |
| 32 | 0x5f3350 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 33 | 0x5f3350 | (unique, 0x10000082, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000082, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 34 | 0x5f3350 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 35 | 0x5f3354 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 36 | 0x5f3358 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x3f000000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x3f000000, 4) | inferred |
| 37 | 0x5f335c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 38 | 0x5f3360 | (register, 0x100, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 39 | 0x5f3364 | if ((register, 0x100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x100, 1) | inferred |
| 40 | 0x5f3364 | (unique, 0x3c900, 8) = copy((const, 0x1, 8)) | (unique, 0x3c900, 8) | (const, 0x1, 8) | inferred |
| 41 | 0x5f3364 | (unique, 0x3c900, 8) = phi((unique, 0x100000f2, 8), (unique, 0x3c900, 8)) | (unique, 0x3c900, 8) | (unique, 0x100000f2, 8), (unique, 0x3c900, 8) | inferred |
| 42 | 0x5f3364 | (unique, 0x100000f2, 8) = copy((register, 0x40b0, 8)) | (unique, 0x100000f2, 8) | (register, 0x40b0, 8) | inferred |
| 43 | 0x5f3368 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 44 | 0x5f3368 | if ((unique, 0x10000014, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000014, 1) | inferred |
| 45 | 0x5f3368 | (unique, 0x3b500, 8) = copy((const, 0x2, 8)) | (unique, 0x3b500, 8) | (const, 0x2, 8) | inferred |
| 46 | 0x5f3368 | (unique, 0x3b500, 8) = phi((unique, 0x3b500, 8), (unique, 0x3b500, 8)) | (unique, 0x3b500, 8) | (unique, 0x3b500, 8), (unique, 0x3b500, 8) | inferred |
| 47 | 0x5f3368 | (unique, 0x10000014, 1) = bool_negate((register, 0x100, 1)) | (unique, 0x10000014, 1) | (register, 0x100, 1) | inferred |
| 48 | 0x5f336c | (register, 0x100, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 49 | 0x5f3370 | if ((register, 0x100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x100, 1) | inferred |
| 50 | 0x5f3370 | (unique, 0x3b500, 8) = phi((unique, 0x100000e2, 8), (unique, 0x100000ea, 8)) | (unique, 0x3b500, 8) | (unique, 0x100000e2, 8), (unique, 0x100000ea, 8) | inferred |
| 51 | 0x5f3370 | (unique, 0x100000e2, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x100000e2, 8) | (unique, 0x3b500, 8) | inferred |
| 52 | 0x5f3370 | (unique, 0x100000ea, 8) = copy((unique, 0x3c900, 8)) | (unique, 0x100000ea, 8) | (unique, 0x3c900, 8) | inferred |
| 53 | 0x5f3378 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x5f3378 | (unique, 0x100000a2, 8) = ptrsub((register, 0x40a8, 8), (const, 0x18, 8)) | (unique, 0x100000a2, 8) | (register, 0x40a8, 8), (const, 0x18, 8) | inferred |
| 55 | 0x5f3378 | (unique, 0xc200, 8) = ptradd((unique, 0x100000a2, 8), (unique, 0x3b500, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a2, 8), (unique, 0x3b500, 8), (const, 0x8, 8) | inferred |
| 56 | 0x5f337c | (unique, 0x31400, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 57 | 0x5f337c | if ((unique, 0x31400, 1)) goto (ram, 0x5f3320, 1) |  | (ram, 0x5f3320, 1), (unique, 0x31400, 1) | inferred |
| 58 | 0x5f3394 | return  |  | (const, 0x0, 8) | inferred |
| 59 | 0x5f3394 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x5f32f0\n0x5f331c"]
    BB1["Block 1\n0x5f3320\n0x5f3324"]
    BB2["Block 2\n0x5f3324\n0x5f3324"]
    BB3["Block 3\n0x5f3328\n0x5f3338"]
    BB4["Block 4\n0x5f333c\n0x5f3340"]
    BB5["Block 5\n0x5f3380\n0x5f3394"]
    BB6["Block 6\n0x5f3344\n0x5f3364"]
    BB7["Block 7\n0x5f3364\n0x5f3364"]
    BB8["Block 8\n0x5f3364\n0x5f3368"]
    BB9["Block 9\n0x5f3368\n0x5f3368"]
    BB10["Block 10\n0x5f3368\n0x5f3370"]
    BB11["Block 11\n0x5f3370\n0x5f3370"]
    BB12["Block 12\n0x5f3370\n0x5f337c"]
    BB13["Block 13\n0x5f3380\n0x5f3394"]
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
| 0 | 0x5f32f0 | 0x5f331c | 0 | 1 |
| 1 | 0x5f3320 | 0x5f3324 | 2 | 1 |
| 2 | 0x5f3324 | 0x5f3324 | 2 | 2 |
| 3 | 0x5f3328 | 0x5f3338 | 1 | 1 |
| 4 | 0x5f333c | 0x5f3340 | 1 | 2 |
| 5 | 0x5f3380 | 0x5f3394 | 1 | 0 |
| 6 | 0x5f3344 | 0x5f3364 | 1 | 2 |
| 7 | 0x5f3364 | 0x5f3364 | 1 | 1 |
| 8 | 0x5f3364 | 0x5f3368 | 2 | 2 |
| 9 | 0x5f3368 | 0x5f3368 | 1 | 1 |
| 10 | 0x5f3368 | 0x5f3370 | 2 | 2 |
| 11 | 0x5f3370 | 0x5f3370 | 1 | 1 |
| 12 | 0x5f3370 | 0x5f337c | 2 | 2 |
| 13 | 0x5f3380 | 0x5f3394 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x5f32f0\n0x5f331f"]
    BB1["Block 1\n0x5f3320\n0x5f3327"]
    BB2["Block 2\n0x5f3328\n0x5f333b"]
    BB3["Block 3\n0x5f333c\n0x5f3343"]
    BB4["Block 4\n0x5f3344\n0x5f337f"]
    BB5["Block 5\n0x5f3380\n0x5f3397"]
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
| 0 | 0x5f32f0 | 0x5f331f | 12 |
| 1 | 0x5f3320 | 0x5f3327 | 2 |
| 2 | 0x5f3328 | 0x5f333b | 5 |
| 3 | 0x5f333c | 0x5f3343 | 2 |
| 4 | 0x5f3344 | 0x5f337f | 15 |
| 5 | 0x5f3380 | 0x5f3397 | 6 |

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
| parameter | posn | CVector2D * |
| parameter | this | CQuadTreeNode * |
| parameter | fn | _func_void_CVector2D_ptr_void_ptr * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4010, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ForAllMatching["ForAllMatching"]
    ForAllMatching_caller["ForAllMatching"]
    ForAllMatching_caller --> ForAllMatching
    None_callee[""]
    ForAllMatching --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ForAllMatching` | `CQuadTreeNode` | `0x328cc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4010, 8)` | `—` | `(register, 0x4010, 8)` | `0x5f3330` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945710` | — | — | DATA | No | Yes |
| `0x328ccc` | CQuadTreeNode::ForAllMatching | CQuadTreeNode | COMPUTED_CALL | Yes | Yes |
| `0x8792f8` | — | — | INDIRECTION | No | Yes |
| `0x8d2e68` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CQuadTreeNode::ForAllMatching | CQuadTreeNode | WRITE | Yes | Yes |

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

