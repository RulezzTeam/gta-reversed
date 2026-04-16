# Function: `FindSector`

> **Qualified Name:** `CQuadTreeNode::FindSector`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f3160` |
| **Signature** | `Int32 FindSector(CQuadTreeNode * this, CVector2D * Position)` |
| **Return Type** | `typedef Int32 sdword` |
| **Namespace** | `CQuadTreeNode` |
| **Class** | `CQuadTreeNode` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x5f3160` .. `0x5f31b7` |

## Function Metadata

**Comment:**

QuadTree.cpp:306
DWARF DIE: a68fc1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: Int32 FindSector(CQuadTreeNode * this, CVector2D * Position)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5f3160
 * Qualified namespace: CQuadTreeNode
 * Class / struct (namespace): CQuadTreeNode
 * Signature: Int32 FindSector(CQuadTreeNode * this, CVector2D * Position)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CQuadTreeNode * | CQuadTreeNode
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: float | float
 * TYPE: CVector2D * | CVector2D
 */

/* QuadTree.cpp:306
   DWARF DIE: a68fc1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: Int32 FindSector(CQuadTreeNode * this, CVector2D * Position) */

Int32 __thiscall CQuadTreeNode::FindSector(CQuadTreeNode *this,CVector2D *Position)

{
  Int32 IVar1;
  float fVar2;
  
                    /* Unresolved local var: Int32 ChildIndex@[???]
                       Unresolved local var: float centreX@[???]
                       Unresolved local var: float centreY@[???]
                       Unresolved local var: bool bTop@[???] */
  if (this->m_Depth == 0) {
    return -1;
  }
  fVar2 = ((this->m_rect).bottom + (this->m_rect).top) * 0.5;
  if (Position->x < ((this->m_rect).left + (this->m_rect).right) * 0.5) {
    IVar1 = 0;
    if (Position->y < fVar2) {
      IVar1 = 2;
    }
    return IVar1;
  }
  IVar1 = 3;
  if (fVar2 <= Position->y) {
    IVar1 = 1;
  }
  return IVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f3160` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x5f3160` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5f3164` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3 | `0x5f3164` | **CBRANCH** | `` | `(ram, 0x5f31a0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5f3168` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 5 | `0x5f3168` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 6 | `0x5f3168` | **PTRSUB** | `(unique, 0x1000001d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5f3168` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5f3168` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000001d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5f3168` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000002d, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5f316c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000076, 8)` | Load value from memory address |
| 11 | `0x5f316c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 12 | `0x5f316c` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5f316c` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5f316c` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(unique, 0x1000003d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5f316c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000045, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5f3170` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000055, 8)` | Load value from memory address |
| 17 | `0x5f3170` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 18 | `0x5f3170` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5f3170` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5f3178` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point addition |
| 21 | `0x5f317c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 22 | `0x5f3180` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 23 | `0x5f3184` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x50c0, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 24 | `0x5f3188` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 25 | `0x5f318c` | **CBRANCH** | `` | `(ram, 0x5f31a8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 26 | `0x5f3190` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 27 | `0x5f3198` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 28 | `0x5f3198` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 29 | `0x5f3198` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x3b200, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x5f3198` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 31 | `0x5f319c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 32 | `0x5f319c` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 33 | `0x5f31a4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 34 | `0x5f31a4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 35 | `0x5f31a8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 36 | `0x5f31ac` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 37 | `0x5f31b0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 38 | `0x5f31b0` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 39 | `0x5f31b0` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(register, 0x4040, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x5f31b4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 41 | `0x5f31b4` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x3c500, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_ADD | Floating-point addition |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_LESS | Floating-point less-than |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 175 | 181 | 6 |
| IVar1 | (unique, 0x3b200, 4) | ? | — | 127 | 141 | 14 |
| IVar1 | (unique, 0x3b200, 4) | ? | — | 95 | 127 | 32 |
| IVar1 | (unique, 0x3c500, 4) | ? | — | 128 | 142 | 14 |
| IVar1 | (unique, 0x3c500, 4) | ? | — | 120 | 128 | 8 |
| IVar1 | (register, 0x4040, 4) | ? | — | 128 | 157 | 29 |
| IVar1 | (register, 0x4040, 4) | ? | — | 127 | 145 | 18 |
| fVar2 | (register, 0x5020, 4) | ? | — | 73 | 159 | 86 |
| Position | (register, 0x4008, 8) | ? | — | 183 | 184 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CQuadTreeNode * | 1 |
| Position | CVector2D * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| IVar1 | (unique, 0x3b200, 4) | 0x5f3198 | COPY@0x5f319c |
| IVar1 | (unique, 0x3c500, 4) | 0x5f31b0 | COPY@0x5f31b4 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 22

## Decompiler AST

Nodes: 94 | Edges: 93

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5f3160 | — |
| block_1 | BlockNode | B1 | 0x5f31a0 | — |
| block_2 | BlockNode | B2 | 0x5f3168 | — |
| block_3 | BlockNode | B3 | 0x5f31a8 | — |
| block_4 | BlockNode | B4 | 0x5f31b0 | — |
| block_5 | BlockNode | B5 | 0x5f31b0 | — |
| block_6 | BlockNode | B6 | 0x5f3190 | — |
| block_7 | BlockNode | B7 | 0x5f3198 | — |
| block_8 | BlockNode | B8 | 0x5f3198 | — |
| stmt_0 | StmtNode | load | 0x5f3160 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5f3160 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5f3164 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x5f3164 | 3 |
| expr_7 | ExprNode | None (ram, 0x5f31a0, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | load | 0x5f3168 | 4 |
| expr_9 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_10 | StmtNode | load | 0x5f3168 | 5 |
| expr_11 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5f3168 | 6 |
| expr_13 | ExprNode | (unique, 0x1000001d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5f3168 | 7 |
| expr_15 | ExprNode | (unique, 0x1000002d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5f3168 | 8 |
| expr_17 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000001d, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5f3168 | 9 |
| expr_19 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000002d, 8), (const, 0xc, 8) | — | — |
| stmt_20 | StmtNode | load | 0x5f316c | 10 |
| expr_21 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x10000076, 8) | — | — |
| stmt_22 | StmtNode | load | 0x5f316c | 11 |
| expr_23 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5f316c | 12 |
| expr_25 | ExprNode | (unique, 0x1000003d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5f316c | 13 |
| expr_27 | ExprNode | (unique, 0x10000045, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5f316c | 14 |
| expr_29 | ExprNode | (unique, 0x10000076, 8) (unique, 0x1000003d, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5f316c | 15 |
| expr_31 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000045, 8), (const, 0x4, 8) | — | — |
| stmt_32 | StmtNode | load | 0x5f3170 | 16 |
| expr_33 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x10000055, 8) | — | — |
| stmt_34 | StmtNode | load | 0x5f3170 | 17 |
| expr_35 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5f3170 | 18 |
| expr_37 | ExprNode | (unique, 0x10000055, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5f3170 | 19 |
| expr_39 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5f3178 | 20 |
| expr_41 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (register, 0x5040, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5f317c | 21 |
| expr_43 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x3f000000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5f3180 | 22 |
| expr_45 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x50a0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5f3184 | 23 |
| expr_47 | ExprNode | (register, 0x100, 1) (register, 0x50c0, 4), (register, 0x5040, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5f3188 | 24 |
| expr_49 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (const, 0x3f000000, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x5f318c | 25 |
| expr_51 | ExprNode | None (ram, 0x5f31a8, 1), (register, 0x100, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x5f3190 | 26 |
| expr_53 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5f3198 | 27 |
| expr_55 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x5f3198 | 28 |
| expr_57 | ExprNode | None (const, 0x2, 1), (register, 0x100, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x5f3198 | 29 |
| expr_59 | ExprNode | (unique, 0x3b200, 4) (unique, 0x3b200, 4), (register, 0x4040, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5f3198 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 4) (const, 0x2, 4) | — | — |
| stmt_62 | StmtNode | return | 0x5f319c | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5f319c | 32 |
| expr_65 | ExprNode | (register, 0x4000, 4) (unique, 0x3b200, 4) | — | — |
| stmt_66 | StmtNode | return | 0x5f31a4 | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5f31a4 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5f31a8 | 35 |
| expr_71 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5f31ac | 36 |
| expr_73 | ExprNode | (register, 0x4040, 4) (const, 0x3, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x5f31b0 | 37 |
| expr_75 | ExprNode | None (const, 0x2, 1), (register, 0x100, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x5f31b0 | 38 |
| expr_77 | ExprNode | (unique, 0x3c500, 4) (const, 0x1, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5f31b0 | 39 |
| expr_79 | ExprNode | (unique, 0x3c500, 4) (register, 0x4040, 4), (unique, 0x3c500, 4) | — | — |
| stmt_80 | StmtNode | return | 0x5f31b4 | 40 |
| expr_81 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5f31b4 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 4) (unique, 0x3c500, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5f3160 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x5f3160 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 2 | 0x5f3164 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 3 | 0x5f3164 | if ((unique, 0x31500, 1)) goto (ram, 0x5f31a0, 1) |  | (ram, 0x5f31a0, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x5f3168 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 5 | 0x5f3168 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 6 | 0x5f3168 | (unique, 0x1000001d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x5f3168 | (unique, 0x1000002d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x5f3168 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000001d, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x1000001d, 8), (const, 0x8, 8) | inferred |
| 9 | 0x5f3168 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000002d, 8), (const, 0xc, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000002d, 8), (const, 0xc, 8) | inferred |
| 10 | 0x5f316c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x10000076, 8) | exact |
| 11 | 0x5f316c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 12 | 0x5f316c | (unique, 0x1000003d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x5f316c | (unique, 0x10000045, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000045, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x5f316c | (unique, 0x10000076, 8) = ptrsub((unique, 0x1000003d, 8), (const, 0x0, 8)) | (unique, 0x10000076, 8) | (unique, 0x1000003d, 8), (const, 0x0, 8) | inferred |
| 15 | 0x5f316c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000045, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000045, 8), (const, 0x4, 8) | inferred |
| 16 | 0x5f3170 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x10000055, 8) | exact |
| 17 | 0x5f3170 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 18 | 0x5f3170 | (unique, 0x10000055, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000055, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 19 | 0x5f3170 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 20 | 0x5f3178 | (register, 0x5040, 4) = float_add((register, 0x5080, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (register, 0x5040, 4) | inferred |
| 21 | 0x5f317c | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x3f000000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x3f000000, 4) | inferred |
| 22 | 0x5f3180 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (register, 0x50a0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x50a0, 4) | inferred |
| 23 | 0x5f3184 | (register, 0x100, 1) = float_less((register, 0x50c0, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (register, 0x50c0, 4), (register, 0x5040, 4) | inferred |
| 24 | 0x5f3188 | (register, 0x5020, 4) = float_mult((register, 0x5060, 4), (const, 0x3f000000, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (const, 0x3f000000, 4) | inferred |
| 25 | 0x5f318c | if ((register, 0x100, 1)) goto (ram, 0x5f31a8, 1) |  | (ram, 0x5f31a8, 1), (register, 0x100, 1) | inferred |
| 26 | 0x5f3190 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 27 | 0x5f3198 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 28 | 0x5f3198 | if ((register, 0x100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x100, 1) | inferred |
| 29 | 0x5f3198 | (unique, 0x3b200, 4) = phi((unique, 0x3b200, 4), (register, 0x4040, 4)) | (unique, 0x3b200, 4) | (unique, 0x3b200, 4), (register, 0x4040, 4) | inferred |
| 30 | 0x5f3198 | (register, 0x4040, 4) = copy((const, 0x2, 4)) | (register, 0x4040, 4) | (const, 0x2, 4) | inferred |
| 31 | 0x5f319c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 32 | 0x5f319c | (register, 0x4000, 4) = copy((unique, 0x3b200, 4)) | (register, 0x4000, 4) | (unique, 0x3b200, 4) | inferred |
| 33 | 0x5f31a4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 34 | 0x5f31a4 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 35 | 0x5f31a8 | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 36 | 0x5f31ac | (register, 0x4040, 4) = copy((const, 0x3, 4)) | (register, 0x4040, 4) | (const, 0x3, 4) | inferred |
| 37 | 0x5f31b0 | if ((register, 0x100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x100, 1) | inferred |
| 38 | 0x5f31b0 | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 39 | 0x5f31b0 | (unique, 0x3c500, 4) = phi((register, 0x4040, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (register, 0x4040, 4), (unique, 0x3c500, 4) | inferred |
| 40 | 0x5f31b4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 41 | 0x5f31b4 | (register, 0x4000, 4) = copy((unique, 0x3c500, 4)) | (register, 0x4000, 4) | (unique, 0x3c500, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x5f3160\n0x5f3164"]
    BB1["Block 1\n0x5f31a0\n0x5f31a4"]
    BB2["Block 2\n0x5f3168\n0x5f318c"]
    BB3["Block 3\n0x5f31a8\n0x5f31b0"]
    BB4["Block 4\n0x5f31b0\n0x5f31b0"]
    BB5["Block 5\n0x5f31b0\n0x5f31b4"]
    BB6["Block 6\n0x5f3190\n0x5f3198"]
    BB7["Block 7\n0x5f3198\n0x5f3198"]
    BB8["Block 8\n0x5f3198\n0x5f319c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f3160 | 0x5f3164 | 0 | 2 |
| 1 | 0x5f31a0 | 0x5f31a4 | 1 | 0 |
| 2 | 0x5f3168 | 0x5f318c | 1 | 2 |
| 3 | 0x5f31a8 | 0x5f31b0 | 1 | 2 |
| 4 | 0x5f31b0 | 0x5f31b0 | 1 | 1 |
| 5 | 0x5f31b0 | 0x5f31b4 | 2 | 0 |
| 6 | 0x5f3190 | 0x5f3198 | 1 | 2 |
| 7 | 0x5f3198 | 0x5f3198 | 1 | 1 |
| 8 | 0x5f3198 | 0x5f319c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x5f3160\n0x5f3167"]
    BB1["Block 1\n0x5f3168\n0x5f318f"]
    BB2["Block 2\n0x5f3190\n0x5f319f"]
    BB3["Block 3\n0x5f31a0\n0x5f31a7"]
    BB4["Block 4\n0x5f31a8\n0x5f31b7"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5f3160 | 0x5f3167 | 2 |
| 1 | 0x5f3168 | 0x5f318f | 10 |
| 2 | 0x5f3190 | 0x5f319f | 4 |
| 3 | 0x5f31a0 | 0x5f31a7 | 2 |
| 4 | 0x5f31a8 | 0x5f31b7 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CQuadTreeNode * |
| parameter | Position | CVector2D * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8792e8` | — | — | INDIRECTION | No | Yes |
| `0x8d2e28` | — | — | DATA | No | Yes |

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

