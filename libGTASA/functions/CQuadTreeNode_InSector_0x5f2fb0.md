# Function: `InSector`

> **Qualified Name:** `CQuadTreeNode::InSector`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f2fb0` |
| **Signature** | `bool InSector(CQuadTreeNode * this, CRect * bb, int32 sectorIndex)` |
| **Return Type** | `bool` |
| **Namespace** | `CQuadTreeNode` |
| **Class** | `CQuadTreeNode` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 60 |
| **Body Range** | `0x5f2fb0` .. `0x5f309f` |

## Function Metadata

**Comment:**

QuadTree.cpp:355
DWARF DIE: a68e17
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool InSector(CQuadTreeNode * this, CRect * bb, int32 sectorIndex)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5f2fb0
 * Qualified namespace: CQuadTreeNode
 * Class / struct (namespace): CQuadTreeNode
 * Signature: bool InSector(CQuadTreeNode * this, CRect * bb, int32 sectorIndex)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CRect * | CRect
 * TYPE: float * | float
 * TYPE: CQuadTreeNode * | CQuadTreeNode
 */

/* QuadTree.cpp:355
   DWARF DIE: a68e17
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool InSector(CQuadTreeNode * this, CRect * bb, int32 sectorIndex) */

bool __thiscall CQuadTreeNode::InSector(CQuadTreeNode *this,CRect *bb,int32 sectorIndex)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float local_8;
  float local_4;
  
                    /* Unresolved local var: CRect newBB@[???] */
  local_4 = (this->m_rect).top;
  local_8 = (this->m_rect).bottom;
  fVar3 = (this->m_rect).left;
  fVar2 = (this->m_rect).right;
  if (this->m_Depth == 0) {
    return false;
  }
  switch(sectorIndex) {
  case 0:
    fVar2 = (fVar3 + fVar2) * 0.5;
    pfVar1 = &local_8;
    break;
  case 1:
    fVar3 = (fVar3 + fVar2) * 0.5;
    pfVar1 = &local_8;
    break;
  case 2:
    fVar2 = (fVar3 + fVar2) * 0.5;
    goto LAB_005f303c;
  case 3:
    fVar3 = (fVar3 + fVar2) * 0.5;
LAB_005f303c:
    pfVar1 = &local_4;
    break;
  default:
    goto switchD_005f2ff4_default;
  }
  *pfVar1 = (local_4 + local_8) * 0.5;
switchD_005f2ff4_default:
                    /* Begin: inline bool DoesIntersect(CRect * this, CRect * r) */
  if ((((fVar3 <= bb->right) && (bb->left <= fVar2)) && (local_8 <= bb->top)) &&
     (bb->bottom <= local_4)) {
    return true;
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f2fb4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x5f2fb4` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5f2fb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000002d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5f2fb8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x5f2fb8` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5f2fb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000003d, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5f2fbc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100000b5, 8)` | Load value from memory address |
| 7 | `0x5f2fbc` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5f2fbc` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(unique, 0x1000004d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5f2fc0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x5f2fc0` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5f2fc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000055, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5f2fc8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x5f2fc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5f2fcc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 15 | `0x5f2fcc` | **CBRANCH** | `` | `(ram, 0x5f3088, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 16 | `0x5f2ff4` | **BRANCHIND** | `` | `(register, 0x4010, 4)` | Indirect (computed) branch; target from register/memory |
| 17 | `0x5f2ff8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 18 | `0x5f3000` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 19 | `0x5f3004` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffff8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5f3008` | **BRANCH** | `` | `(ram, 0x5f3040, 1)` | Unconditional jump to target address |
| 21 | `0x5f300c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 22 | `0x5f3014` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 23 | `0x5f3018` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffff8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5f301c` | **BRANCH** | `` | `(ram, 0x5f3040, 1)` | Unconditional jump to target address |
| 25 | `0x5f3020` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 26 | `0x5f3028` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 27 | `0x5f302c` | **BRANCH** | `` | `(ram, 0x5f303c, 1)` | Unconditional jump to target address |
| 28 | `0x5f3030` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 29 | `0x5f3038` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 30 | `0x5f303c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x5f303c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x5f303c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffffc, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x5f3040` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Floating-point addition |
| 34 | `0x5f3040` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x5f3040` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x5f3040` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x5f3048` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 38 | `0x5f304c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x5040, 4)` | Store value to memory address |
| 39 | `0x5f304c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x48f00, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x5f304c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x48f00, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x5f3050` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 42 | `0x5f3050` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x5f3050` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x5f3050` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x48f00, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x5f3050` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x48f00, 4), (stack, 0xfffffffffffffffc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x5f3050` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x5f3058` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 48 | `0x5f3058` | **CBRANCH** | `` | `(ram, 0x5f3088, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 49 | `0x5f305c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000008d, 8)` | Load value from memory address |
| 50 | `0x5f305c` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x5f3060` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 52 | `0x5f3064` | **CBRANCH** | `` | `(ram, 0x5f3088, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 53 | `0x5f306c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 54 | `0x5f306c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x5f3074` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 56 | `0x5f3074` | **CBRANCH** | `` | `(ram, 0x5f3088, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 57 | `0x5f307c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 58 | `0x5f307c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x5f3080` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (stack, 0xfffffffffffffffc, 4)` | Floating-point less-than-or-equal |
| 60 | `0x5f3084` | **CBRANCH** | `` | `(ram, 0x5f3094, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 61 | `0x5f3090` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 62 | `0x5f3090` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 63 | `0x5f3090` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 64 | `0x5f3090` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 65 | `0x5f309c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 66 | `0x5f309c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| FLOAT_ADD | Floating-point addition |
| FLOAT_MULT | Floating-point multiplication |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| sectorIndex | (register, 0x4010, 4) | ? | — | 76 | 76 | 0 |
| bb | (register, 0x4008, 8) | ? | — | 525 | 528 | 3 |
| pfVar1 | (unique, 0x23700, 8) | ? | — | 372 | 524 | 152 |
| pfVar1 | (unique, 0x23700, 8) | ? | — | 372 | 523 | 151 |
| pfVar1 | (unique, 0x23700, 8) | ? | — | 372 | 522 | 150 |
| pfVar1 | (register, 0x4040, 8) | ? | — | 232 | 372 | 140 |
| this | (register, 0x4000, 8) | ? | — | 514 | 521 | 7 |
| fVar2 | (register, 0x5000, 4) | ? | — | 385 | 477 | 92 |
| fVar2 | (register, 0x5000, 4) | ? | — | 384 | 385 | 1 |
| fVar2 | (register, 0x5000, 4) | ? | — | 383 | 384 | 1 |
| fVar2 | (register, 0x5000, 4) | ? | — | 14 | 385 | 371 |
| fVar2 | (register, 0x5000, 4) | ? | — | 243 | 383 | 140 |
| fVar2 | (register, 0x5000, 4) | ? | — | 282 | 384 | 102 |
| local_8 | (unique, 0x48f00, 4) | ? | — | 5 | 494 | 489 |
| local_8 | (stack, 0xfffffffffffffff8, 4) | ? | — | 493 | 494 | 1 |
| local_8 | (stack, 0xfffffffffffffff8, 4) | ? | — | 145 | 494 | 349 |
| fVar3 | (register, 0x5020, 4) | ? | — | 97 | 405 | 308 |
| fVar3 | (register, 0x5020, 4) | ? | — | 404 | 405 | 1 |
| fVar3 | (register, 0x5020, 4) | ? | — | 403 | 404 | 1 |
| fVar3 | (register, 0x5020, 4) | ? | — | 204 | 403 | 199 |
| fVar3 | (register, 0x5020, 4) | ? | — | 8 | 405 | 397 |
| fVar3 | (register, 0x5020, 4) | ? | — | 259 | 404 | 145 |
| local_4 | (unique, 0x48f00, 4) | ? | — | 2 | 497 | 495 |
| local_4 | (stack, 0xfffffffffffffffc, 4) | ? | — | 496 | 497 | 1 |
| local_4 | (stack, 0xfffffffffffffffc, 4) | ? | — | 489 | 497 | 8 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| sectorIndex | typedef int32 sdword | 1 |
| bb | CRect * | 1 |
| this | CQuadTreeNode * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pfVar1 | (register, 0x4040, 8) | 0x5f3040 | STORE@0x5f304c |
| fVar2 | (register, 0x5000, 4) | 0x5f3050 | FLOAT_LESSEQUAL@0x5f3060 |
| fVar2 | (register, 0x5000, 4) | 0x5f3040 | MULTIEQUAL@0x5f3050 |
| fVar2 | (register, 0x5000, 4) | 0x5f303c | MULTIEQUAL@0x5f3040 |
| local_8 | (stack, 0xfffffffffffffff8, 4) | 0x5f3050 | FLOAT_LESSEQUAL@0x5f3074 |
| fVar3 | (register, 0x5020, 4) | 0x5f3050 | FLOAT_LESSEQUAL@0x5f3058 |
| fVar3 | (register, 0x5020, 4) | 0x5f3040 | MULTIEQUAL@0x5f3050 |
| fVar3 | (register, 0x5020, 4) | 0x5f303c | MULTIEQUAL@0x5f3040 |
| local_4 | (stack, 0xfffffffffffffffc, 4) | 0x5f3050 | FLOAT_LESSEQUAL@0x5f3080 |

### SSA Def-Use Graph

Nodes: 25 | Edges: 70

## Decompiler AST

Nodes: 150 | Edges: 149

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5f2fb0 | — |
| block_1 | BlockNode | B1 | 0x5f3088 | — |
| block_2 | BlockNode | B2 | 0x5f2fd0 | — |
| block_3 | BlockNode | B3 | 0x5f3030 | — |
| block_4 | BlockNode | B4 | 0x5f3020 | — |
| block_5 | BlockNode | B5 | 0x5f303c | — |
| block_6 | BlockNode | B6 | 0x5f300c | — |
| block_7 | BlockNode | B7 | 0x5f2ff8 | — |
| block_8 | BlockNode | B8 | 0x5f3040 | — |
| block_9 | BlockNode | B9 | 0x5f3050 | — |
| block_10 | BlockNode | B10 | 0x5f305c | — |
| block_11 | BlockNode | B11 | 0x5f3068 | — |
| block_12 | BlockNode | B12 | 0x5f3078 | — |
| block_13 | BlockNode | B13 | 0x5f3094 | — |
| block_14 | BlockNode | B14 | 0x5f3088 | — |
| stmt_0 | StmtNode | load | 0x5f2fb4 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5f2fb4 | 1 |
| expr_3 | ExprNode | (unique, 0x1000002d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5f2fb4 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000002d, 8), (const, 0x4, 8) | — | — |
| stmt_6 | StmtNode | load | 0x5f2fb8 | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5f2fb8 | 4 |
| expr_9 | ExprNode | (unique, 0x1000003d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5f2fb8 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000003d, 8), (const, 0xc, 8) | — | — |
| stmt_12 | StmtNode | load | 0x5f2fbc | 6 |
| expr_13 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100000b5, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5f2fbc | 7 |
| expr_15 | ExprNode | (unique, 0x1000004d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5f2fbc | 8 |
| expr_17 | ExprNode | (unique, 0x100000b5, 8) (unique, 0x1000004d, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | load | 0x5f2fc0 | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5f2fc0 | 10 |
| expr_21 | ExprNode | (unique, 0x10000055, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5f2fc0 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000055, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | load | 0x5f2fc8 | 12 |
| expr_25 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5f2fc8 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5f2fcc | 14 |
| expr_29 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x5f2fcc | 15 |
| expr_31 | ExprNode | None (ram, 0x5f3088, 1), (unique, 0x31500, 1) | — | — |
| stmt_32 | StmtNode | branch | 0x5f2ff4 | 16 |
| expr_33 | ExprNode | None (register, 0x4010, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5f2ff8 | 17 |
| expr_35 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5f3000 | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5f3004 | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffff8, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x5f3008 | 20 |
| expr_41 | ExprNode | None (ram, 0x5f3040, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x5f300c | 21 |
| expr_43 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5f3014 | 22 |
| expr_45 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3f000000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5f3018 | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffff8, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x5f301c | 24 |
| expr_49 | ExprNode | None (ram, 0x5f3040, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x5f3020 | 25 |
| expr_51 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5f3028 | 26 |
| expr_53 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x5f302c | 27 |
| expr_55 | ExprNode | None (ram, 0x5f303c, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x5f3030 | 28 |
| expr_57 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5f3038 | 29 |
| expr_59 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3f000000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5f303c | 30 |
| expr_61 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5f303c | 31 |
| expr_63 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5f303c | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffffc, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5f3040 | 33 |
| expr_67 | ExprNode | (register, 0x5040, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5f3040 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x... | — | — |
| stmt_70 | StmtNode | assignment | 0x5f3040 | 35 |
| expr_71 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_72 | StmtNode | assignment | 0x5f3040 | 36 |
| expr_73 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4), (register... | — | — |
| stmt_74 | StmtNode | assignment | 0x5f3048 | 37 |
| expr_75 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x3f000000, 4) | — | — |
| stmt_76 | StmtNode | store | 0x5f304c | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x5040, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5f304c | 39 |
| expr_79 | ExprNode | (stack, 0xfffffffffffffff8, 4) (unique, 0x48f00, 4), (const, 0xe8, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5f304c | 40 |
| expr_81 | ExprNode | (stack, 0xfffffffffffffffc, 4) (unique, 0x48f00, 4), (const, 0xe8, 4) | — | — |
| stmt_82 | StmtNode | load | 0x5f3050 | 41 |
| expr_83 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5f3050 | 42 |
| expr_85 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5f3050 | 43 |
| expr_87 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5f3050 | 44 |
| expr_89 | ExprNode | (stack, 0xfffffffffffffff8, 4) (unique, 0x48f00, 4), (stack, 0xffffffffffffff... | — | — |
| stmt_90 | StmtNode | assignment | 0x5f3050 | 45 |
| expr_91 | ExprNode | (stack, 0xfffffffffffffffc, 4) (unique, 0x48f00, 4), (stack, 0xffffffffffffff... | — | — |
| stmt_92 | StmtNode | assignment | 0x5f3050 | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5f3058 | 47 |
| expr_95 | ExprNode | (unique, 0x2800, 1) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x5f3058 | 48 |
| expr_97 | ExprNode | None (ram, 0x5f3088, 1), (unique, 0x2800, 1) | — | — |
| stmt_98 | StmtNode | load | 0x5f305c | 49 |
| expr_99 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000008d, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5f305c | 50 |
| expr_101 | ExprNode | (unique, 0x1000008d, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5f3060 | 51 |
| expr_103 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x5f3064 | 52 |
| expr_105 | ExprNode | None (ram, 0x5f3088, 1), (register, 0x100, 1) | — | — |
| stmt_106 | StmtNode | load | 0x5f306c | 53 |
| expr_107 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5f306c | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5f3074 | 55 |
| expr_111 | ExprNode | (unique, 0x2800, 1) (stack, 0xfffffffffffffff8, 4), (register, 0x5020, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x5f3074 | 56 |
| expr_113 | ExprNode | None (ram, 0x5f3088, 1), (unique, 0x2800, 1) | — | — |
| stmt_114 | StmtNode | load | 0x5f307c | 57 |
| expr_115 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5f307c | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0xc, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x5f3080 | 59 |
| expr_119 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (stack, 0xfffffffffffffffc, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x5f3084 | 60 |
| expr_121 | ExprNode | None (ram, 0x5f3094, 1), (register, 0x100, 1) | — | — |
| stmt_122 | StmtNode | return | 0x5f3090 | 61 |
| expr_123 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x5f3090 | 62 |
| expr_125 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x5f3090 | 63 |
| expr_127 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_128 | StmtNode | return | 0x5f3090 | 64 |
| expr_129 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_130 | StmtNode | return | 0x5f309c | 65 |
| expr_131 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x5f309c | 66 |
| expr_133 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5f2fb4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x5f2fb4 | (unique, 0x1000002d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x5f2fb4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000002d, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000002d, 8), (const, 0x4, 8) | inferred |
| 3 | 0x5f2fb8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x5f2fb8 | (unique, 0x1000003d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x5f2fb8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000003d, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000003d, 8), (const, 0xc, 8) | inferred |
| 6 | 0x5f2fbc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100000b5, 8) | exact |
| 7 | 0x5f2fbc | (unique, 0x1000004d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x5f2fbc | (unique, 0x100000b5, 8) = ptrsub((unique, 0x1000004d, 8), (const, 0x0, 8)) | (unique, 0x100000b5, 8) | (unique, 0x1000004d, 8), (const, 0x0, 8) | inferred |
| 9 | 0x5f2fc0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x5f2fc0 | (unique, 0x10000055, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000055, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x5f2fc0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000055, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000055, 8), (const, 0x8, 8) | inferred |
| 12 | 0x5f2fc8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x5f2fc8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 14 | 0x5f2fcc | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 15 | 0x5f2fcc | if ((unique, 0x31500, 1)) goto (ram, 0x5f3088, 1) |  | (ram, 0x5f3088, 1), (unique, 0x31500, 1) | inferred |
| 16 | 0x5f2ff4 | goto *((register, 0x4010, 4)) |  | (register, 0x4010, 4) | inferred |
| 17 | 0x5f2ff8 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 18 | 0x5f3000 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 19 | 0x5f3004 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffff8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffff8, 8) | inferred |
| 20 | 0x5f3008 | branch((ram, 0x5f3040, 1)) |  | (ram, 0x5f3040, 1) | inferred |
| 21 | 0x5f300c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 22 | 0x5f3014 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 23 | 0x5f3018 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffff8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffff8, 8) | inferred |
| 24 | 0x5f301c | branch((ram, 0x5f3040, 1)) |  | (ram, 0x5f3040, 1) | inferred |
| 25 | 0x5f3020 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 26 | 0x5f3028 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 27 | 0x5f302c | branch((ram, 0x5f303c, 1)) |  | (ram, 0x5f303c, 1) | inferred |
| 28 | 0x5f3030 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 29 | 0x5f3038 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 30 | 0x5f303c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 31 | 0x5f303c | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 32 | 0x5f303c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffffc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffffc, 8) | inferred |
| 33 | 0x5f3040 | (register, 0x5040, 4) = float_add((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x5040, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 34 | 0x5f3040 | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 35 | 0x5f3040 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 36 | 0x5f3040 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 37 | 0x5f3048 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x3f000000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x3f000000, 4) | inferred |
| 38 | 0x5f304c | *((register, 0x4040, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x5040, 4) | exact |
| 39 | 0x5f304c | (stack, 0xfffffffffffffff8, 4) = indirect((unique, 0x48f00, 4), (const, 0xe8, 4)) | (stack, 0xfffffffffffffff8, 4) | (unique, 0x48f00, 4), (const, 0xe8, 4) | inferred |
| 40 | 0x5f304c | (stack, 0xfffffffffffffffc, 4) = indirect((unique, 0x48f00, 4), (const, 0xe8, 4)) | (stack, 0xfffffffffffffffc, 4) | (unique, 0x48f00, 4), (const, 0xe8, 4) | inferred |
| 41 | 0x5f3050 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 42 | 0x5f3050 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 43 | 0x5f3050 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 44 | 0x5f3050 | (stack, 0xfffffffffffffff8, 4) = phi((unique, 0x48f00, 4), (stack, 0xfffffffffffffff8, 4)) | (stack, 0xfffffffffffffff8, 4) | (unique, 0x48f00, 4), (stack, 0xfffffffffffffff8, 4) | inferred |
| 45 | 0x5f3050 | (stack, 0xfffffffffffffffc, 4) = phi((unique, 0x48f00, 4), (stack, 0xfffffffffffffffc, 4)) | (stack, 0xfffffffffffffffc, 4) | (unique, 0x48f00, 4), (stack, 0xfffffffffffffffc, 4) | inferred |
| 46 | 0x5f3050 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 47 | 0x5f3058 | (unique, 0x2800, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5040, 4)) | (unique, 0x2800, 1) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 48 | 0x5f3058 | if ((unique, 0x2800, 1)) goto (ram, 0x5f3088, 1) |  | (ram, 0x5f3088, 1), (unique, 0x2800, 1) | inferred |
| 49 | 0x5f305c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000008d, 8) | exact |
| 50 | 0x5f305c | (unique, 0x1000008d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000008d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 51 | 0x5f3060 | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 52 | 0x5f3064 | if ((register, 0x100, 1)) goto (ram, 0x5f3088, 1) |  | (ram, 0x5f3088, 1), (register, 0x100, 1) | inferred |
| 53 | 0x5f306c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 54 | 0x5f306c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 55 | 0x5f3074 | (unique, 0x2800, 1) = float_lessequal((stack, 0xfffffffffffffff8, 4), (register, 0x5020, 4)) | (unique, 0x2800, 1) | (stack, 0xfffffffffffffff8, 4), (register, 0x5020, 4) | inferred |
| 56 | 0x5f3074 | if ((unique, 0x2800, 1)) goto (ram, 0x5f3088, 1) |  | (ram, 0x5f3088, 1), (unique, 0x2800, 1) | inferred |
| 57 | 0x5f307c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 58 | 0x5f307c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 59 | 0x5f3080 | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (stack, 0xfffffffffffffffc, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (stack, 0xfffffffffffffffc, 4) | inferred |
| 60 | 0x5f3084 | if ((register, 0x100, 1)) goto (ram, 0x5f3094, 1) |  | (ram, 0x5f3094, 1), (register, 0x100, 1) | inferred |
| 61 | 0x5f3090 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 62 | 0x5f3090 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 63 | 0x5f3090 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 64 | 0x5f3090 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 65 | 0x5f309c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 66 | 0x5f309c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -8 | local_8 | undefined4 | local | 0 | 0 | 0 |
| -4 | local_4 | undefined4 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x5f2fb0\n0x5f2fcc"]
    BB1["Block 1\n0x5f3088\n0x5f3090"]
    BB2["Block 2\n0x5f2fd0\n0x5f2ff4"]
    BB3["Block 3\n0x5f3030\n0x5f3038"]
    BB4["Block 4\n0x5f3020\n0x5f302c"]
    BB5["Block 5\n0x5f303c\n0x5f303c"]
    BB6["Block 6\n0x5f300c\n0x5f301c"]
    BB7["Block 7\n0x5f2ff8\n0x5f3008"]
    BB8["Block 8\n0x5f3040\n0x5f304c"]
    BB9["Block 9\n0x5f3050\n0x5f3058"]
    BB10["Block 10\n0x5f305c\n0x5f3064"]
    BB11["Block 11\n0x5f3068\n0x5f3074"]
    BB12["Block 12\n0x5f3078\n0x5f3084"]
    BB13["Block 13\n0x5f3094\n0x5f309c"]
    BB14["Block 14\n0x5f3088\n0x5f3090"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB14
    BB2 -->|"switch case"| BB7
    BB2 -->|"switch case"| BB6
    BB2 -->|"switch case"| BB4
    BB2 -->|"switch case"| BB3
    BB2 -->|"switch case"| BB9
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB8
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f2fb0 | 0x5f2fcc | 0 | 2 |
| 1 | 0x5f3088 | 0x5f3090 | 1 | 0 |
| 2 | 0x5f2fd0 | 0x5f2ff4 | 1 | 5 |
| 3 | 0x5f3030 | 0x5f3038 | 1 | 1 |
| 4 | 0x5f3020 | 0x5f302c | 1 | 1 |
| 5 | 0x5f303c | 0x5f303c | 2 | 1 |
| 6 | 0x5f300c | 0x5f301c | 1 | 1 |
| 7 | 0x5f2ff8 | 0x5f3008 | 1 | 1 |
| 8 | 0x5f3040 | 0x5f304c | 3 | 1 |
| 9 | 0x5f3050 | 0x5f3058 | 2 | 2 |
| 10 | 0x5f305c | 0x5f3064 | 1 | 2 |
| 11 | 0x5f3068 | 0x5f3074 | 1 | 2 |
| 12 | 0x5f3078 | 0x5f3084 | 1 | 2 |
| 13 | 0x5f3094 | 0x5f309c | 1 | 0 |
| 14 | 0x5f3088 | 0x5f3090 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x5f2fb0\n0x5f2fcf"]
    BB1["Block 1\n0x5f2fd0\n0x5f2fd7"]
    BB2["Block 2\n0x5f2fd8\n0x5f2ff3"]
    BB3["Block 3\n0x5f2ff4\n0x5f2ff7"]
    BB4["Block 4\n0x5f2ff8\n0x5f300b"]
    BB5["Block 5\n0x5f300c\n0x5f301f"]
    BB6["Block 6\n0x5f3020\n0x5f302f"]
    BB7["Block 7\n0x5f3030\n0x5f303b"]
    BB8["Block 8\n0x5f303c\n0x5f303f"]
    BB9["Block 9\n0x5f3040\n0x5f304f"]
    BB10["Block 10\n0x5f3050\n0x5f305b"]
    BB11["Block 11\n0x5f305c\n0x5f3067"]
    BB12["Block 12\n0x5f3068\n0x5f3077"]
    BB13["Block 13\n0x5f3078\n0x5f3087"]
    BB14["Block 14\n0x5f3088\n0x5f3093"]
    BB15["Block 15\n0x5f3094\n0x5f309f"]
    BB0 -->|"CONDITIONAL JUMP"| BB14
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB10
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"COMPUTED JUMP"| BB4
    BB3 -->|"COMPUTED JUMP"| BB5
    BB3 -->|"COMPUTED JUMP"| BB6
    BB3 -->|"COMPUTED JUMP"| BB7
    BB4 -->|"UNCONDITIONAL JUMP"| BB9
    BB5 -->|"UNCONDITIONAL JUMP"| BB9
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5f2fb0 | 0x5f2fcf | 8 |
| 1 | 0x5f2fd0 | 0x5f2fd7 | 2 |
| 2 | 0x5f2fd8 | 0x5f2ff3 | 7 |
| 3 | 0x5f2ff4 | 0x5f2ff7 | 1 |
| 4 | 0x5f2ff8 | 0x5f300b | 5 |
| 5 | 0x5f300c | 0x5f301f | 5 |
| 6 | 0x5f3020 | 0x5f302f | 4 |
| 7 | 0x5f3030 | 0x5f303b | 3 |
| 8 | 0x5f303c | 0x5f303f | 1 |
| 9 | 0x5f3040 | 0x5f304f | 4 |
| 10 | 0x5f3050 | 0x5f305b | 3 |
| 11 | 0x5f305c | 0x5f3067 | 3 |
| 12 | 0x5f3068 | 0x5f3077 | 4 |
| 13 | 0x5f3078 | 0x5f3087 | 4 |
| 14 | 0x5f3088 | 0x5f3093 | 3 |
| 15 | 0x5f3094 | 0x5f309f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 2 | 6 |
| 2 | 7 |
| 2 | 8 |
| 2 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 0 | 14 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 2 | — | 5 | 0..4 | 7, 6, 4, 3, 9 | out_edges=5 |
| jump_table_candidate | 2 | 0x5f2ff4 | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | sectorIndex | typedef int32 sdword |
| parameter | bb | CRect * |
| parameter | this | CQuadTreeNode * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8792d8` | — | — | INDIRECTION | No | Yes |
| `0x8d2de0` | — | — | DATA | No | Yes |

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

