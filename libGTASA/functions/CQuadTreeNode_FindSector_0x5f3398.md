# Function: `FindSector`

> **Qualified Name:** `CQuadTreeNode::FindSector`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f3398` |
| **Signature** | `Int32 FindSector(CQuadTreeNode * this, CRect * bb)` |
| **Return Type** | `typedef Int32 sdword` |
| **Namespace** | `CQuadTreeNode` |
| **Class** | `CQuadTreeNode` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 38 |
| **Body Range** | `0x5f3398` .. `0x5f342f` |

## Function Metadata

**Comment:**

QuadTree.cpp:245
DWARF DIE: a691ac
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: Int32 FindSector(CQuadTreeNode * this, CRect * bb)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5f3398
 * Qualified namespace: CQuadTreeNode
 * Class / struct (namespace): CQuadTreeNode
 * Signature: Int32 FindSector(CQuadTreeNode * this, CRect * bb)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CRect * | CRect
 * TYPE: float | float
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: bool | bool
 * TYPE: CQuadTreeNode * | CQuadTreeNode
 */

/* QuadTree.cpp:245
   DWARF DIE: a691ac
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: Int32 FindSector(CQuadTreeNode * this, CRect * bb) */

Int32 __thiscall CQuadTreeNode::FindSector(CQuadTreeNode *this,CRect *bb)

{
  bool bVar1;
  Int32 IVar2;
  float fVar3;
  
                    /* Unresolved local var: Int32 ChildIndex@[???]
                       Unresolved local var: float centreY@[???]
                       Unresolved local var: float centreX@[???]
                       Unresolved local var: bool bTop@[???] */
  if (this->m_Depth == 0) {
    return -1;
  }
  fVar3 = ((this->m_rect).bottom + (this->m_rect).top) * 0.5;
  if (fVar3 <= bb->top) {
    if (bb->bottom <= fVar3) {
      return -1;
    }
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  fVar3 = ((this->m_rect).left + (this->m_rect).right) * 0.5;
  if (fVar3 <= bb->right) {
    if (fVar3 < bb->left) {
      IVar2 = 3;
      if (bVar1) {
        IVar2 = 1;
      }
      return IVar2;
    }
    return -1;
  }
  IVar2 = 0;
  if (!bVar1) {
    IVar2 = 2;
  }
  return IVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f3398` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x5f3398` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5f339c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3 | `0x5f339c` | **CBRANCH** | `` | `(ram, 0x5f33c8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5f33a0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 5 | `0x5f33a0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 6 | `0x5f33a0` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5f33a0` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5f33a0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000036, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5f33a0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000046, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5f33a4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000009f, 8)` | Load value from memory address |
| 11 | `0x5f33a4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 12 | `0x5f33a4` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5f33a4` | **PTRSUB** | `(unique, 0x1000005e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5f33a4` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(unique, 0x10000056, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5f33a4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000005e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5f33a8` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x5f33a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5f33b0` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point addition |
| 19 | `0x5f33b4` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 20 | `0x5f33b8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (register, 0x50a0, 4)` | Floating-point less-than-or-equal |
| 21 | `0x5f33bc` | **CBRANCH** | `` | `(ram, 0x5f33d0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 22 | `0x5f33c0` | **COPY** | `(unique, 0x10000027, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 23 | `0x5f33c4` | **BRANCH** | `` | `(ram, 0x5f33e0, 1)` | Unconditional jump to target address |
| 24 | `0x5f33cc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 25 | `0x5f33cc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 26 | `0x5f33d0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 27 | `0x5f33d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5f33d8` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 29 | `0x5f33d8` | **CBRANCH** | `` | `(ram, 0x5f3420, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 30 | `0x5f33dc` | **COPY** | `(unique, 0x10000026, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 31 | `0x5f33e0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 32 | `0x5f33e0` | **MULTIEQUAL** | `(unique, 0x10000024, 1)` | `(unique, 0x10000027, 1), (unique, 0x10000026, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x5f33e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5f33e4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 35 | `0x5f33e8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 36 | `0x5f33ec` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 37 | `0x5f33f0` | **CBRANCH** | `` | `(ram, 0x5f3404, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 38 | `0x5f33fc` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 39 | `0x5f33fc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000028, 1)` | Conditional branch based on boolean condition |
| 40 | `0x5f33fc` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x3b200, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x5f33fc` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 42 | `0x5f33fc` | **BOOL_NEGATE** | `(unique, 0x10000028, 1)` | `(unique, 0x10000024, 1)` | Boolean NOT (logical negation) |
| 43 | `0x5f3400` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 44 | `0x5f3400` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 45 | `0x5f3404` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000086, 8)` | Load value from memory address |
| 46 | `0x5f3404` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x5f340c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 48 | `0x5f340c` | **CBRANCH** | `` | `(ram, 0x5f3428, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 49 | `0x5f3414` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 50 | `0x5f3418` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000024, 1)` | Conditional branch based on boolean condition |
| 51 | `0x5f3418` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 52 | `0x5f3418` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(register, 0x4040, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x5f341c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 54 | `0x5f341c` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x3c500, 4)` | Direct copy/assignment of a value |
| 55 | `0x5f3424` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 56 | `0x5f3424` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 57 | `0x5f342c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 58 | `0x5f342c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_ADD | Floating-point addition |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| FLOAT_LESS | Floating-point less-than |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bb | (register, 0x4008, 8) | ? | — | 298 | 301 | 3 |
| fVar3 | (register, 0x5000, 4) | ? | — | 78 | 254 | 176 |
| fVar3 | (register, 0x5060, 4) | ? | — | 45 | 239 | 194 |
| IVar2 | (unique, 0x3b200, 4) | ? | — | 195 | 217 | 22 |
| IVar2 | (unique, 0x3b200, 4) | ? | — | 110 | 195 | 85 |
| IVar2 | (unique, 0x3c500, 4) | ? | — | 196 | 218 | 22 |
| IVar2 | (unique, 0x3c500, 4) | ? | — | 153 | 196 | 43 |
| IVar2 | (register, 0x4040, 4) | ? | — | 195 | 226 | 31 |
| IVar2 | (register, 0x4040, 4) | ? | — | 196 | 268 | 72 |
| bVar1 | (unique, 0x10000024, 1) | ? | — | 152 | 284 | 132 |
| bVar1 | (unique, 0x10000026, 1) | ? | — | 280 | 282 | 2 |
| bVar1 | (unique, 0x10000027, 1) | ? | — | 280 | 283 | 3 |
| this | (register, 0x4000, 8) | ? | — | 290 | 296 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bb | CRect * | 1 |
| this | CQuadTreeNode * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| IVar2 | (unique, 0x3b200, 4) | 0x5f33fc | COPY@0x5f3400 |
| IVar2 | (unique, 0x3c500, 4) | 0x5f3418 | COPY@0x5f341c |
| bVar1 | (unique, 0x10000024, 1) | 0x5f33e0 | BOOL_NEGATE@0x5f33fc, CBRANCH@0x5f3418 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 34

## Decompiler AST

Nodes: 135 | Edges: 134

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5f3398 | — |
| block_1 | BlockNode | B1 | 0x5f33c8 | — |
| block_2 | BlockNode | B2 | 0x5f33a0 | — |
| block_3 | BlockNode | B3 | 0x5f33d0 | — |
| block_4 | BlockNode | B4 | 0x5f3420 | — |
| block_5 | BlockNode | B5 | 0x5f33dc | — |
| block_6 | BlockNode | B6 | 0x5f33c0 | — |
| block_7 | BlockNode | B7 | 0x5f33e0 | — |
| block_8 | BlockNode | B8 | 0x5f33f4 | — |
| block_9 | BlockNode | B9 | 0x5f33fc | — |
| block_10 | BlockNode | B10 | 0x5f33fc | — |
| block_11 | BlockNode | B11 | 0x5f3404 | — |
| block_12 | BlockNode | B12 | 0x5f3428 | — |
| block_13 | BlockNode | B13 | 0x5f3410 | — |
| block_14 | BlockNode | B14 | 0x5f3418 | — |
| block_15 | BlockNode | B15 | 0x5f3418 | — |
| stmt_0 | StmtNode | load | 0x5f3398 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5f3398 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5f339c | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x5f339c | 3 |
| expr_7 | ExprNode | None (ram, 0x5f33c8, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | load | 0x5f33a0 | 4 |
| expr_9 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_10 | StmtNode | load | 0x5f33a0 | 5 |
| expr_11 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5f33a0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000036, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5f33a0 | 7 |
| expr_15 | ExprNode | (unique, 0x10000046, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5f33a0 | 8 |
| expr_17 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000036, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5f33a0 | 9 |
| expr_19 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000046, 8), (const, 0xc, 8) | — | — |
| stmt_20 | StmtNode | load | 0x5f33a4 | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000009f, 8) | — | — |
| stmt_22 | StmtNode | load | 0x5f33a4 | 11 |
| expr_23 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5f33a4 | 12 |
| expr_25 | ExprNode | (unique, 0x10000056, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5f33a4 | 13 |
| expr_27 | ExprNode | (unique, 0x1000005e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5f33a4 | 14 |
| expr_29 | ExprNode | (unique, 0x1000009f, 8) (unique, 0x10000056, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5f33a4 | 15 |
| expr_31 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000005e, 8), (const, 0x4, 8) | — | — |
| stmt_32 | StmtNode | load | 0x5f33a8 | 16 |
| expr_33 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5f33a8 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5f33b0 | 18 |
| expr_37 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5080, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5f33b4 | 19 |
| expr_39 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x3f000000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5f33b8 | 20 |
| expr_41 | ExprNode | (register, 0x100, 1) (register, 0x5060, 4), (register, 0x50a0, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x5f33bc | 21 |
| expr_43 | ExprNode | None (ram, 0x5f33d0, 1), (register, 0x100, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x5f33c0 | 22 |
| expr_45 | ExprNode | (unique, 0x10000027, 1) (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | branch | 0x5f33c4 | 23 |
| expr_47 | ExprNode | None (ram, 0x5f33e0, 1) | — | — |
| stmt_48 | StmtNode | return | 0x5f33cc | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5f33cc | 25 |
| expr_51 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_52 | StmtNode | load | 0x5f33d0 | 26 |
| expr_53 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5f33d0 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0xc, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5f33d8 | 28 |
| expr_57 | ExprNode | (unique, 0x2b00, 1) (register, 0x5080, 4), (register, 0x5060, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x5f33d8 | 29 |
| expr_59 | ExprNode | None (ram, 0x5f3420, 1), (unique, 0x2b00, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x5f33dc | 30 |
| expr_61 | ExprNode | (unique, 0x10000026, 1) (const, 0x1, 1) | — | — |
| stmt_62 | StmtNode | load | 0x5f33e0 | 31 |
| expr_63 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5f33e0 | 32 |
| expr_65 | ExprNode | (unique, 0x10000024, 1) (unique, 0x10000027, 1), (unique, 0x10000026, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x5f33e0 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5f33e4 | 34 |
| expr_69 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5f33e8 | 35 |
| expr_71 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5f33ec | 36 |
| expr_73 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x5f33f0 | 37 |
| expr_75 | ExprNode | None (ram, 0x5f3404, 1), (register, 0x100, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x5f33fc | 38 |
| expr_77 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x5f33fc | 39 |
| expr_79 | ExprNode | None (const, 0x2, 1), (unique, 0x10000028, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x5f33fc | 40 |
| expr_81 | ExprNode | (unique, 0x3b200, 4) (unique, 0x3b200, 4), (register, 0x4040, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5f33fc | 41 |
| expr_83 | ExprNode | (register, 0x4040, 4) (const, 0x2, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5f33fc | 42 |
| expr_85 | ExprNode | (unique, 0x10000028, 1) (unique, 0x10000024, 1) | — | — |
| stmt_86 | StmtNode | return | 0x5f3400 | 43 |
| expr_87 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5f3400 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 4) (unique, 0x3b200, 4) | — | — |
| stmt_90 | StmtNode | load | 0x5f3404 | 45 |
| expr_91 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000086, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5f3404 | 46 |
| expr_93 | ExprNode | (unique, 0x10000086, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5f340c | 47 |
| expr_95 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x5f340c | 48 |
| expr_97 | ExprNode | None (ram, 0x5f3428, 1), (unique, 0x2b00, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x5f3414 | 49 |
| expr_99 | ExprNode | (register, 0x4040, 4) (const, 0x3, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x5f3418 | 50 |
| expr_101 | ExprNode | None (const, 0x2, 1), (unique, 0x10000024, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x5f3418 | 51 |
| expr_103 | ExprNode | (unique, 0x3c500, 4) (const, 0x1, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5f3418 | 52 |
| expr_105 | ExprNode | (unique, 0x3c500, 4) (register, 0x4040, 4), (unique, 0x3c500, 4) | — | — |
| stmt_106 | StmtNode | return | 0x5f341c | 53 |
| expr_107 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5f341c | 54 |
| expr_109 | ExprNode | (register, 0x4000, 4) (unique, 0x3c500, 4) | — | — |
| stmt_110 | StmtNode | return | 0x5f3424 | 55 |
| expr_111 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5f3424 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_114 | StmtNode | return | 0x5f342c | 57 |
| expr_115 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5f342c | 58 |
| expr_117 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5f3398 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x5f3398 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 2 | 0x5f339c | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 3 | 0x5f339c | if ((unique, 0x31500, 1)) goto (ram, 0x5f33c8, 1) |  | (ram, 0x5f33c8, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x5f33a0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 5 | 0x5f33a0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 6 | 0x5f33a0 | (unique, 0x10000036, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000036, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x5f33a0 | (unique, 0x10000046, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000046, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x5f33a0 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000036, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000036, 8), (const, 0x8, 8) | inferred |
| 9 | 0x5f33a0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000046, 8), (const, 0xc, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000046, 8), (const, 0xc, 8) | inferred |
| 10 | 0x5f33a4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000009f, 8) | exact |
| 11 | 0x5f33a4 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 12 | 0x5f33a4 | (unique, 0x10000056, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000056, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x5f33a4 | (unique, 0x1000005e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x5f33a4 | (unique, 0x1000009f, 8) = ptrsub((unique, 0x10000056, 8), (const, 0x0, 8)) | (unique, 0x1000009f, 8) | (unique, 0x10000056, 8), (const, 0x0, 8) | inferred |
| 15 | 0x5f33a4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000005e, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000005e, 8), (const, 0x4, 8) | inferred |
| 16 | 0x5f33a8 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x5f33a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 18 | 0x5f33b0 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (register, 0x5080, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 19 | 0x5f33b4 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (const, 0x3f000000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x3f000000, 4) | inferred |
| 20 | 0x5f33b8 | (register, 0x100, 1) = float_lessequal((register, 0x5060, 4), (register, 0x50a0, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (register, 0x50a0, 4) | inferred |
| 21 | 0x5f33bc | if ((register, 0x100, 1)) goto (ram, 0x5f33d0, 1) |  | (ram, 0x5f33d0, 1), (register, 0x100, 1) | inferred |
| 22 | 0x5f33c0 | (unique, 0x10000027, 1) = copy((const, 0x0, 1)) | (unique, 0x10000027, 1) | (const, 0x0, 1) | inferred |
| 23 | 0x5f33c4 | branch((ram, 0x5f33e0, 1)) |  | (ram, 0x5f33e0, 1) | inferred |
| 24 | 0x5f33cc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 25 | 0x5f33cc | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 26 | 0x5f33d0 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 27 | 0x5f33d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 28 | 0x5f33d8 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5080, 4), (register, 0x5060, 4)) | (unique, 0x2b00, 1) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 29 | 0x5f33d8 | if ((unique, 0x2b00, 1)) goto (ram, 0x5f3420, 1) |  | (ram, 0x5f3420, 1), (unique, 0x2b00, 1) | inferred |
| 30 | 0x5f33dc | (unique, 0x10000026, 1) = copy((const, 0x1, 1)) | (unique, 0x10000026, 1) | (const, 0x1, 1) | inferred |
| 31 | 0x5f33e0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 32 | 0x5f33e0 | (unique, 0x10000024, 1) = phi((unique, 0x10000027, 1), (unique, 0x10000026, 1)) | (unique, 0x10000024, 1) | (unique, 0x10000027, 1), (unique, 0x10000026, 1) | inferred |
| 33 | 0x5f33e0 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 34 | 0x5f33e4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 35 | 0x5f33e8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 36 | 0x5f33ec | (register, 0x100, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 37 | 0x5f33f0 | if ((register, 0x100, 1)) goto (ram, 0x5f3404, 1) |  | (ram, 0x5f3404, 1), (register, 0x100, 1) | inferred |
| 38 | 0x5f33fc | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 39 | 0x5f33fc | if ((unique, 0x10000028, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000028, 1) | inferred |
| 40 | 0x5f33fc | (unique, 0x3b200, 4) = phi((unique, 0x3b200, 4), (register, 0x4040, 4)) | (unique, 0x3b200, 4) | (unique, 0x3b200, 4), (register, 0x4040, 4) | inferred |
| 41 | 0x5f33fc | (register, 0x4040, 4) = copy((const, 0x2, 4)) | (register, 0x4040, 4) | (const, 0x2, 4) | inferred |
| 42 | 0x5f33fc | (unique, 0x10000028, 1) = bool_negate((unique, 0x10000024, 1)) | (unique, 0x10000028, 1) | (unique, 0x10000024, 1) | inferred |
| 43 | 0x5f3400 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 44 | 0x5f3400 | (register, 0x4000, 4) = copy((unique, 0x3b200, 4)) | (register, 0x4000, 4) | (unique, 0x3b200, 4) | inferred |
| 45 | 0x5f3404 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000086, 8) | exact |
| 46 | 0x5f3404 | (unique, 0x10000086, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000086, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 47 | 0x5f340c | (unique, 0x2b00, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 48 | 0x5f340c | if ((unique, 0x2b00, 1)) goto (ram, 0x5f3428, 1) |  | (ram, 0x5f3428, 1), (unique, 0x2b00, 1) | inferred |
| 49 | 0x5f3414 | (register, 0x4040, 4) = copy((const, 0x3, 4)) | (register, 0x4040, 4) | (const, 0x3, 4) | inferred |
| 50 | 0x5f3418 | if ((unique, 0x10000024, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000024, 1) | inferred |
| 51 | 0x5f3418 | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 52 | 0x5f3418 | (unique, 0x3c500, 4) = phi((register, 0x4040, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (register, 0x4040, 4), (unique, 0x3c500, 4) | inferred |
| 53 | 0x5f341c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 54 | 0x5f341c | (register, 0x4000, 4) = copy((unique, 0x3c500, 4)) | (register, 0x4000, 4) | (unique, 0x3c500, 4) | inferred |
| 55 | 0x5f3424 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 56 | 0x5f3424 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 57 | 0x5f342c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 58 | 0x5f342c | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x5f3398\n0x5f339c"]
    BB1["Block 1\n0x5f33c8\n0x5f33cc"]
    BB2["Block 2\n0x5f33a0\n0x5f33bc"]
    BB3["Block 3\n0x5f33d0\n0x5f33d8"]
    BB4["Block 4\n0x5f3420\n0x5f3424"]
    BB5["Block 5\n0x5f33dc\n0x5f33dc"]
    BB6["Block 6\n0x5f33c0\n0x5f33c4"]
    BB7["Block 7\n0x5f33e0\n0x5f33f0"]
    BB8["Block 8\n0x5f33f4\n0x5f33fc"]
    BB9["Block 9\n0x5f33fc\n0x5f33fc"]
    BB10["Block 10\n0x5f33fc\n0x5f3400"]
    BB11["Block 11\n0x5f3404\n0x5f340c"]
    BB12["Block 12\n0x5f3428\n0x5f342c"]
    BB13["Block 13\n0x5f3410\n0x5f3418"]
    BB14["Block 14\n0x5f3418\n0x5f3418"]
    BB15["Block 15\n0x5f3418\n0x5f341c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB11
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f3398 | 0x5f339c | 0 | 2 |
| 1 | 0x5f33c8 | 0x5f33cc | 1 | 0 |
| 2 | 0x5f33a0 | 0x5f33bc | 1 | 2 |
| 3 | 0x5f33d0 | 0x5f33d8 | 1 | 2 |
| 4 | 0x5f3420 | 0x5f3424 | 1 | 0 |
| 5 | 0x5f33dc | 0x5f33dc | 1 | 1 |
| 6 | 0x5f33c0 | 0x5f33c4 | 1 | 1 |
| 7 | 0x5f33e0 | 0x5f33f0 | 2 | 2 |
| 8 | 0x5f33f4 | 0x5f33fc | 1 | 2 |
| 9 | 0x5f33fc | 0x5f33fc | 1 | 1 |
| 10 | 0x5f33fc | 0x5f3400 | 2 | 0 |
| 11 | 0x5f3404 | 0x5f340c | 1 | 2 |
| 12 | 0x5f3428 | 0x5f342c | 1 | 0 |
| 13 | 0x5f3410 | 0x5f3418 | 1 | 2 |
| 14 | 0x5f3418 | 0x5f3418 | 1 | 1 |
| 15 | 0x5f3418 | 0x5f341c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x5f3398\n0x5f339f"]
    BB1["Block 1\n0x5f33a0\n0x5f33bf"]
    BB2["Block 2\n0x5f33c0\n0x5f33c7"]
    BB3["Block 3\n0x5f33c8\n0x5f33cf"]
    BB4["Block 4\n0x5f33d0\n0x5f33db"]
    BB5["Block 5\n0x5f33dc\n0x5f33df"]
    BB6["Block 6\n0x5f33e0\n0x5f33f3"]
    BB7["Block 7\n0x5f33f4\n0x5f3403"]
    BB8["Block 8\n0x5f3404\n0x5f340f"]
    BB9["Block 9\n0x5f3410\n0x5f341f"]
    BB10["Block 10\n0x5f3420\n0x5f3427"]
    BB11["Block 11\n0x5f3428\n0x5f342f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB6
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5f3398 | 0x5f339f | 2 |
| 1 | 0x5f33a0 | 0x5f33bf | 8 |
| 2 | 0x5f33c0 | 0x5f33c7 | 2 |
| 3 | 0x5f33c8 | 0x5f33cf | 2 |
| 4 | 0x5f33d0 | 0x5f33db | 3 |
| 5 | 0x5f33dc | 0x5f33df | 1 |
| 6 | 0x5f33e0 | 0x5f33f3 | 5 |
| 7 | 0x5f33f4 | 0x5f3403 | 4 |
| 8 | 0x5f3404 | 0x5f340f | 3 |
| 9 | 0x5f3410 | 0x5f341f | 4 |
| 10 | 0x5f3420 | 0x5f3427 | 2 |
| 11 | 0x5f3428 | 0x5f342f | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 2 | 6 |
| 2 | 7 |
| 7 | 8 |
| 7 | 11 |
| 11 | 12 |
| 11 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bb | CRect * |
| parameter | this | CQuadTreeNode * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x879300` | — | — | INDIRECTION | No | Yes |
| `0x8d2e90` | — | — | DATA | No | Yes |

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

