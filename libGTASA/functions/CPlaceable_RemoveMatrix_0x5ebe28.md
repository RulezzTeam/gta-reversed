# Function: `RemoveMatrix`

> **Qualified Name:** `CPlaceable::RemoveMatrix`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ebe28` |
| **Signature** | `void RemoveMatrix(CPlaceable * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPlaceable` |
| **Class** | `CPlaceable` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 33 |
| **Body Range** | `0x5ebe28` .. `0x5ebeab` |

## Function Metadata

**Comment:**

Placeable.cpp:590
DWARF DIE: a369c2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void RemoveMatrix(CPlaceable * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5ebe28
 * Qualified namespace: CPlaceable
 * Class / struct (namespace): CPlaceable
 * Signature: void RemoveMatrix(CPlaceable * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
 * TYPE: float | float
 * TYPE: CPlaceable * | CPlaceable
 * TYPE: CMatrixLink * | CMatrixLink
 */

/* Placeable.cpp:590
   DWARF DIE: a369c2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void RemoveMatrix(CPlaceable * this) */

void __thiscall CPlaceable::RemoveMatrix(CPlaceable *this)

{
  float fVar1;
  float fVar2;
  float fVar3;
  CMatrixLink *pCVar4;
  float fVar5;
  
                    /* Unresolved local var: CMatrixLink * pLink@[???] */
  pCVar4 = (CMatrixLink *)this->m_pMat;
                    /* Begin: inline void CSimpleTransform(CSimpleTransform * this, CMatrix * m) */
  fVar2 = (pCVar4->matrix).tx;
  fVar3 = (pCVar4->matrix).ty;
  fVar1 = (pCVar4->matrix).tz;
  fVar5 = atan2f(-(pCVar4->matrix).xy,(pCVar4->matrix).yy);
  (this->m_transform).m_translate.super_RwV3d.x = fVar2;
  (this->m_transform).m_translate.super_RwV3d.y = fVar3;
  (this->m_transform).m_translate.super_RwV3d.z = fVar1;
  (this->m_transform).m_heading = fVar5;
  this->m_pMat = (CMatrix *)0x0;
                    /* Begin: inline void MoveToFreeList(CMatrixLinkList * this, CMatrixLink *
                       pLink)
                       Begin: inline void Remove(CMatrixLink * this) */
  pCVar4->pPlaceable = (CPlaceable *)0x0;
                    /* Begin: inline void Insert(CMatrixLink * this, CMatrixLink * pLink) */
  pCVar4->m_pNext->m_pPrev = pCVar4->m_pPrev;
  pCVar4->m_pPrev->m_pNext = pCVar4->m_pNext;
  pCVar4->m_pNext = gMatrixList.m_firstFreeLink.m_pNext;
  (gMatrixList.m_firstFreeLink.m_pNext)->m_pPrev = pCVar4;
  pCVar4->m_pPrev = &gMatrixList.m_firstFreeLink;
  gMatrixList.m_firstFreeLink.m_pNext = pCVar4;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5ebe3c` | **LOAD** | `(unique, 0x100001b1, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x5ebe3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5ebe3c` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x100001b1, 8)` | Type cast without changing bit representation |
| 3 | `0x5ebe40` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 4 | `0x5ebe40` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 5 | `0x5ebe40` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5ebe40` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5ebe40` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000021, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5ebe40` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000031, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5ebe44` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5ebe44` | **PTRSUB** | `(unique, 0x10000151, 8)` | `(unique, 0x10000149, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5ebe44` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5ebe44` | **PTRSUB** | `(unique, 0x10000161, 8)` | `(unique, 0x10000159, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5ebe44` | **LOAD** | `(unique, 0x10000169, 4)` | `(const, 0x1b1, 4), (unique, 0x10000151, 8)` | Load value from memory address |
| 14 | `0x5ebe44` | **LOAD** | `(unique, 0x1000016d, 4)` | `(const, 0x1b1, 4), (unique, 0x10000161, 8)` | Load value from memory address |
| 15 | `0x5ebe48` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 16 | `0x5ebe48` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5ebe48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000051, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5ebe4c` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 19 | `0x5ebe50` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 20 | `0x5ebe50` | **INDIRECT** | `(ram, 0xcc3a58, 8)` | `(ram, 0xcc3a58, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x5ebe54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000189, 8), (unique, 0x10000169, 4)` | Store value to memory address |
| 22 | `0x5ebe54` | **INDIRECT** | `(ram, 0xcc3a58, 8)` | `(ram, 0xcc3a58, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x5ebe54` | **PTRSUB** | `(unique, 0x10000171, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5ebe54` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(unique, 0x10000171, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5ebe54` | **PTRSUB** | `(unique, 0x10000181, 8)` | `(unique, 0x10000179, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5ebe54` | **PTRSUB** | `(unique, 0x10000189, 8)` | `(unique, 0x10000181, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5ebe54` | **PTRSUB** | `(unique, 0x10000191, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5ebe54` | **PTRSUB** | `(unique, 0x10000199, 8)` | `(unique, 0x10000191, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5ebe54` | **PTRSUB** | `(unique, 0x100001a1, 8)` | `(unique, 0x10000199, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5ebe54` | **PTRSUB** | `(unique, 0x100001a9, 8)` | `(unique, 0x100001a1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5ebe54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a9, 8), (unique, 0x1000016d, 4)` | Store value to memory address |
| 32 | `0x5ebe58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 33 | `0x5ebe58` | **INDIRECT** | `(ram, 0xcc3a58, 8)` | `(ram, 0xcc3a58, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x5ebe58` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5ebe58` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(unique, 0x10000071, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x5ebe58` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(unique, 0x10000119, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x5ebe58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000131, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5ebe5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 39 | `0x5ebe5c` | **INDIRECT** | `(ram, 0xcc3a58, 8)` | `(ram, 0xcc3a58, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x5ebe5c` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x5ebe5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000081, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x5ebe60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 43 | `0x5ebe60` | **INDIRECT** | `(ram, 0xcc3a58, 8)` | `(ram, 0xcc3a58, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x5ebe60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x5ebe64` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 46 | `0x5ebe64` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 47 | `0x5ebe64` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40a0, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x5ebe64` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x40a0, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x5ebe68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 50 | `0x5ebe68` | **INDIRECT** | `(ram, 0xcc3a58, 8)` | `(ram, 0xcc3a58, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x5ebe68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x5ebe70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 53 | `0x5ebe70` | **INDIRECT** | `(ram, 0xcc3a58, 8)` | `(ram, 0xcc3a58, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x5ebe70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48700, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x5ebe74` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 56 | `0x5ebe74` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 57 | `0x5ebe74` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40a0, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x5ebe74` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x40a0, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x5ebe7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 60 | `0x5ebe7c` | **INDIRECT** | `(ram, 0xcc3a58, 8)` | `(ram, 0xcc3a58, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x5ebe7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x5ebe88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (ram, 0xcc3a58, 8)` | Store value to memory address |
| 63 | `0x5ebe88` | **INDIRECT** | `(ram, 0xcc3a58, 8)` | `(ram, 0xcc3a58, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x5ebe88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x5ebe90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40a0, 8)` | Store value to memory address |
| 66 | `0x5ebe90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3a58, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x5ebe94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000011, 8)` | Store value to memory address |
| 68 | `0x5ebe94` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0xcc3858, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x5ebe94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x5ebe94` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(unique, 0x10000009, 8), (const, 0x1a0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x5ebe98` | **COPY** | `(ram, 0xcc3a58, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 72 | `0x5ebea8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 73 | `0x5ebea8` | **COPY** | `(ram, 0xcc3a58, 8)` | `(ram, 0xcc3a58, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| FLOAT_NEG | Floating-point negation (unary minus) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar1 | (unique, 0x48f00, 4) | ? | — | 43 | 55 | 12 |
| this | (register, 0x4000, 8) | ? | — | 165 | 213 | 48 |
| fVar3 | (unique, 0x1000016d, 4) | ? | — | 208 | 217 | 9 |
| fVar2 | (unique, 0x10000169, 4) | ? | — | 53 | 207 | 154 |
| fVar5 | (register, 0x5000, 4) | ? | — | 51 | 57 | 6 |
| pCVar4 | (register, 0x40a0, 8) | ? | — | 97 | 218 | 121 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPlaceable * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 29

## Decompiler AST

Nodes: 150 | Edges: 149

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5ebe28 | — |
| stmt_0 | StmtNode | load | 0x5ebe3c | 0 |
| expr_1 | ExprNode | (unique, 0x100001b1, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5ebe3c | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5ebe3c | 2 |
| expr_5 | ExprNode | (register, 0x40a0, 8) (unique, 0x100001b1, 8) | — | — |
| stmt_6 | StmtNode | load | 0x5ebe40 | 3 |
| expr_7 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_8 | StmtNode | load | 0x5ebe40 | 4 |
| expr_9 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5ebe40 | 5 |
| expr_11 | ExprNode | (unique, 0x10000021, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5ebe40 | 6 |
| expr_13 | ExprNode | (unique, 0x10000031, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5ebe40 | 7 |
| expr_15 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000021, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5ebe40 | 8 |
| expr_17 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000031, 8), (const, 0x14, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5ebe44 | 9 |
| expr_19 | ExprNode | (unique, 0x10000149, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5ebe44 | 10 |
| expr_21 | ExprNode | (unique, 0x10000151, 8) (unique, 0x10000149, 8), (const, 0x30, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5ebe44 | 11 |
| expr_23 | ExprNode | (unique, 0x10000159, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5ebe44 | 12 |
| expr_25 | ExprNode | (unique, 0x10000161, 8) (unique, 0x10000159, 8), (const, 0x34, 8) | — | — |
| stmt_26 | StmtNode | load | 0x5ebe44 | 13 |
| expr_27 | ExprNode | (unique, 0x10000169, 4) (const, 0x1b1, 4), (unique, 0x10000151, 8) | — | — |
| stmt_28 | StmtNode | load | 0x5ebe44 | 14 |
| expr_29 | ExprNode | (unique, 0x1000016d, 4) (const, 0x1b1, 4), (unique, 0x10000161, 8) | — | — |
| stmt_30 | StmtNode | load | 0x5ebe48 | 15 |
| expr_31 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5ebe48 | 16 |
| expr_33 | ExprNode | (unique, 0x10000051, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5ebe48 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000051, 8), (const, 0x38, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5ebe4c | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_38 | StmtNode | call | 0x5ebe50 | 19 |
| expr_39 | ExprNode | (register, 0x5000, 4) (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_40 | StmtNode | assignment | 0x5ebe50 | 20 |
| expr_41 | ExprNode | (ram, 0xcc3a58, 8) (ram, 0xcc3a58, 8), (const, 0x33, 4) | — | — |
| stmt_42 | StmtNode | store | 0x5ebe54 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000189, 8), (unique, 0x10000169, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5ebe54 | 22 |
| expr_45 | ExprNode | (ram, 0xcc3a58, 8) (ram, 0xcc3a58, 8), (const, 0x35, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5ebe54 | 23 |
| expr_47 | ExprNode | (unique, 0x10000171, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5ebe54 | 24 |
| expr_49 | ExprNode | (unique, 0x10000179, 8) (unique, 0x10000171, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5ebe54 | 25 |
| expr_51 | ExprNode | (unique, 0x10000181, 8) (unique, 0x10000179, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5ebe54 | 26 |
| expr_53 | ExprNode | (unique, 0x10000189, 8) (unique, 0x10000181, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5ebe54 | 27 |
| expr_55 | ExprNode | (unique, 0x10000191, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5ebe54 | 28 |
| expr_57 | ExprNode | (unique, 0x10000199, 8) (unique, 0x10000191, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5ebe54 | 29 |
| expr_59 | ExprNode | (unique, 0x100001a1, 8) (unique, 0x10000199, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5ebe54 | 30 |
| expr_61 | ExprNode | (unique, 0x100001a9, 8) (unique, 0x100001a1, 8), (const, 0x4, 8) | — | — |
| stmt_62 | StmtNode | store | 0x5ebe54 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a9, 8), (unique, 0x1000016d, 4) | — | — |
| stmt_64 | StmtNode | store | 0x5ebe58 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5ebe58 | 33 |
| expr_67 | ExprNode | (ram, 0xcc3a58, 8) (ram, 0xcc3a58, 8), (const, 0x37, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5ebe58 | 34 |
| expr_69 | ExprNode | (unique, 0x10000071, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5ebe58 | 35 |
| expr_71 | ExprNode | (unique, 0x10000119, 8) (unique, 0x10000071, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5ebe58 | 36 |
| expr_73 | ExprNode | (unique, 0x10000131, 8) (unique, 0x10000119, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5ebe58 | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000131, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | store | 0x5ebe5c | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5ebe5c | 39 |
| expr_79 | ExprNode | (ram, 0xcc3a58, 8) (ram, 0xcc3a58, 8), (const, 0x39, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5ebe5c | 40 |
| expr_81 | ExprNode | (unique, 0x10000081, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5ebe5c | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000081, 8), (const, 0xc, 8) | — | — |
| stmt_84 | StmtNode | store | 0x5ebe60 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5ebe60 | 43 |
| expr_87 | ExprNode | (ram, 0xcc3a58, 8) (ram, 0xcc3a58, 8), (const, 0x3c, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5ebe60 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_90 | StmtNode | load | 0x5ebe64 | 45 |
| expr_91 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_92 | StmtNode | load | 0x5ebe64 | 46 |
| expr_93 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5ebe64 | 47 |
| expr_95 | ExprNode | (unique, 0xef00, 8) (register, 0x40a0, 8), (const, 0x58, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5ebe64 | 48 |
| expr_97 | ExprNode | (unique, 0x48500, 8) (register, 0x40a0, 8), (const, 0x60, 8) | — | — |
| stmt_98 | StmtNode | store | 0x5ebe68 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5ebe68 | 50 |
| expr_101 | ExprNode | (ram, 0xcc3a58, 8) (ram, 0xcc3a58, 8), (const, 0x45, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5ebe68 | 51 |
| expr_103 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x50, 8) | — | — |
| stmt_104 | StmtNode | store | 0x5ebe70 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5ebe70 | 53 |
| expr_107 | ExprNode | (ram, 0xcc3a58, 8) (ram, 0xcc3a58, 8), (const, 0x48, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5ebe70 | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (unique, 0x48700, 8), (const, 0x58, 8) | — | — |
| stmt_110 | StmtNode | load | 0x5ebe74 | 55 |
| expr_111 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_112 | StmtNode | load | 0x5ebe74 | 56 |
| expr_113 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5ebe74 | 57 |
| expr_115 | ExprNode | (unique, 0xef00, 8) (register, 0x40a0, 8), (const, 0x58, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5ebe74 | 58 |
| expr_117 | ExprNode | (unique, 0x48500, 8) (register, 0x40a0, 8), (const, 0x60, 8) | — | — |
| stmt_118 | StmtNode | store | 0x5ebe7c | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5ebe7c | 60 |
| expr_121 | ExprNode | (ram, 0xcc3a58, 8) (ram, 0xcc3a58, 8), (const, 0x52, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5ebe7c | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x60, 8) | — | — |
| stmt_124 | StmtNode | store | 0x5ebe88 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (ram, 0xcc3a58, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5ebe88 | 63 |
| expr_127 | ExprNode | (ram, 0xcc3a58, 8) (ram, 0xcc3a58, 8), (const, 0x5d, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5ebe88 | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x60, 8) | — | — |
| stmt_130 | StmtNode | store | 0x5ebe90 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40a0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5ebe90 | 66 |
| expr_133 | ExprNode | (unique, 0xc200, 8) (ram, 0xcc3a58, 8), (const, 0x58, 8) | — | — |
| stmt_134 | StmtNode | store | 0x5ebe94 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000011, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x5ebe94 | 68 |
| expr_137 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0xcc3858, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x5ebe94 | 69 |
| expr_139 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x58, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5ebe94 | 70 |
| expr_141 | ExprNode | (unique, 0x10000011, 8) (unique, 0x10000009, 8), (const, 0x1a0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x5ebe98 | 71 |
| expr_143 | ExprNode | (ram, 0xcc3a58, 8) (register, 0x40a0, 8) | — | — |
| stmt_144 | StmtNode | return | 0x5ebea8 | 72 |
| expr_145 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5ebea8 | 73 |
| expr_147 | ExprNode | (ram, 0xcc3a58, 8) (ram, 0xcc3a58, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5ebe3c | (unique, 0x100001b1, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001b1, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x5ebe3c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x5ebe3c | (register, 0x40a0, 8) = cast((unique, 0x100001b1, 8)) | (register, 0x40a0, 8) | (unique, 0x100001b1, 8) | inferred |
| 3 | 0x5ebe40 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 4 | 0x5ebe40 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 5 | 0x5ebe40 | (unique, 0x10000021, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000021, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 6 | 0x5ebe40 | (unique, 0x10000031, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000031, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 7 | 0x5ebe40 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000021, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (unique, 0x10000021, 8), (const, 0x10, 8) | inferred |
| 8 | 0x5ebe40 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000031, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000031, 8), (const, 0x14, 8) | inferred |
| 9 | 0x5ebe44 | (unique, 0x10000149, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000149, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 10 | 0x5ebe44 | (unique, 0x10000151, 8) = ptrsub((unique, 0x10000149, 8), (const, 0x30, 8)) | (unique, 0x10000151, 8) | (unique, 0x10000149, 8), (const, 0x30, 8) | inferred |
| 11 | 0x5ebe44 | (unique, 0x10000159, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000159, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 12 | 0x5ebe44 | (unique, 0x10000161, 8) = ptrsub((unique, 0x10000159, 8), (const, 0x34, 8)) | (unique, 0x10000161, 8) | (unique, 0x10000159, 8), (const, 0x34, 8) | inferred |
| 13 | 0x5ebe44 | (unique, 0x10000169, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000169, 4) | (const, 0x1b1, 4), (unique, 0x10000151, 8) | exact |
| 14 | 0x5ebe44 | (unique, 0x1000016d, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000016d, 4) | (const, 0x1b1, 4), (unique, 0x10000161, 8) | exact |
| 15 | 0x5ebe48 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 16 | 0x5ebe48 | (unique, 0x10000051, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000051, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 17 | 0x5ebe48 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000051, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (unique, 0x10000051, 8), (const, 0x38, 8) | inferred |
| 18 | 0x5ebe4c | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 19 | 0x5ebe50 | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 20 | 0x5ebe50 | (ram, 0xcc3a58, 8) = indirect((ram, 0xcc3a58, 8), (const, 0x33, 4)) | (ram, 0xcc3a58, 8) | (ram, 0xcc3a58, 8), (const, 0x33, 4) | inferred |
| 21 | 0x5ebe54 | *((unique, 0x10000189, 8)) = (unique, 0x10000169, 4) |  | (const, 0x1b1, 4), (unique, 0x10000189, 8), (unique, 0x10000169, 4) | exact |
| 22 | 0x5ebe54 | (ram, 0xcc3a58, 8) = indirect((ram, 0xcc3a58, 8), (const, 0x35, 4)) | (ram, 0xcc3a58, 8) | (ram, 0xcc3a58, 8), (const, 0x35, 4) | inferred |
| 23 | 0x5ebe54 | (unique, 0x10000171, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000171, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 24 | 0x5ebe54 | (unique, 0x10000179, 8) = ptrsub((unique, 0x10000171, 8), (const, 0x0, 8)) | (unique, 0x10000179, 8) | (unique, 0x10000171, 8), (const, 0x0, 8) | inferred |
| 25 | 0x5ebe54 | (unique, 0x10000181, 8) = ptrsub((unique, 0x10000179, 8), (const, 0x0, 8)) | (unique, 0x10000181, 8) | (unique, 0x10000179, 8), (const, 0x0, 8) | inferred |
| 26 | 0x5ebe54 | (unique, 0x10000189, 8) = ptrsub((unique, 0x10000181, 8), (const, 0x0, 8)) | (unique, 0x10000189, 8) | (unique, 0x10000181, 8), (const, 0x0, 8) | inferred |
| 27 | 0x5ebe54 | (unique, 0x10000191, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000191, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 28 | 0x5ebe54 | (unique, 0x10000199, 8) = ptrsub((unique, 0x10000191, 8), (const, 0x0, 8)) | (unique, 0x10000199, 8) | (unique, 0x10000191, 8), (const, 0x0, 8) | inferred |
| 29 | 0x5ebe54 | (unique, 0x100001a1, 8) = ptrsub((unique, 0x10000199, 8), (const, 0x0, 8)) | (unique, 0x100001a1, 8) | (unique, 0x10000199, 8), (const, 0x0, 8) | inferred |
| 30 | 0x5ebe54 | (unique, 0x100001a9, 8) = ptrsub((unique, 0x100001a1, 8), (const, 0x4, 8)) | (unique, 0x100001a9, 8) | (unique, 0x100001a1, 8), (const, 0x4, 8) | inferred |
| 31 | 0x5ebe54 | *((unique, 0x100001a9, 8)) = (unique, 0x1000016d, 4) |  | (const, 0x1b1, 4), (unique, 0x100001a9, 8), (unique, 0x1000016d, 4) | exact |
| 32 | 0x5ebe58 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 33 | 0x5ebe58 | (ram, 0xcc3a58, 8) = indirect((ram, 0xcc3a58, 8), (const, 0x37, 4)) | (ram, 0xcc3a58, 8) | (ram, 0xcc3a58, 8), (const, 0x37, 4) | inferred |
| 34 | 0x5ebe58 | (unique, 0x10000071, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000071, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 35 | 0x5ebe58 | (unique, 0x10000119, 8) = ptrsub((unique, 0x10000071, 8), (const, 0x0, 8)) | (unique, 0x10000119, 8) | (unique, 0x10000071, 8), (const, 0x0, 8) | inferred |
| 36 | 0x5ebe58 | (unique, 0x10000131, 8) = ptrsub((unique, 0x10000119, 8), (const, 0x0, 8)) | (unique, 0x10000131, 8) | (unique, 0x10000119, 8), (const, 0x0, 8) | inferred |
| 37 | 0x5ebe58 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000131, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000131, 8), (const, 0x8, 8) | inferred |
| 38 | 0x5ebe5c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 39 | 0x5ebe5c | (ram, 0xcc3a58, 8) = indirect((ram, 0xcc3a58, 8), (const, 0x39, 4)) | (ram, 0xcc3a58, 8) | (ram, 0xcc3a58, 8), (const, 0x39, 4) | inferred |
| 40 | 0x5ebe5c | (unique, 0x10000081, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000081, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 41 | 0x5ebe5c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000081, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000081, 8), (const, 0xc, 8) | inferred |
| 42 | 0x5ebe60 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 43 | 0x5ebe60 | (ram, 0xcc3a58, 8) = indirect((ram, 0xcc3a58, 8), (const, 0x3c, 4)) | (ram, 0xcc3a58, 8) | (ram, 0xcc3a58, 8), (const, 0x3c, 4) | inferred |
| 44 | 0x5ebe60 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 45 | 0x5ebe64 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 46 | 0x5ebe64 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 47 | 0x5ebe64 | (unique, 0xef00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x58, 8)) | (unique, 0xef00, 8) | (register, 0x40a0, 8), (const, 0x58, 8) | inferred |
| 48 | 0x5ebe64 | (unique, 0x48500, 8) = ptrsub((register, 0x40a0, 8), (const, 0x60, 8)) | (unique, 0x48500, 8) | (register, 0x40a0, 8), (const, 0x60, 8) | inferred |
| 49 | 0x5ebe68 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 50 | 0x5ebe68 | (ram, 0xcc3a58, 8) = indirect((ram, 0xcc3a58, 8), (const, 0x45, 4)) | (ram, 0xcc3a58, 8) | (ram, 0xcc3a58, 8), (const, 0x45, 4) | inferred |
| 51 | 0x5ebe68 | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x50, 8) | inferred |
| 52 | 0x5ebe70 | *((unique, 0xc200, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8) | exact |
| 53 | 0x5ebe70 | (ram, 0xcc3a58, 8) = indirect((ram, 0xcc3a58, 8), (const, 0x48, 4)) | (ram, 0xcc3a58, 8) | (ram, 0xcc3a58, 8), (const, 0x48, 4) | inferred |
| 54 | 0x5ebe70 | (unique, 0xc200, 8) = ptrsub((unique, 0x48700, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (unique, 0x48700, 8), (const, 0x58, 8) | inferred |
| 55 | 0x5ebe74 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 56 | 0x5ebe74 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 57 | 0x5ebe74 | (unique, 0xef00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x58, 8)) | (unique, 0xef00, 8) | (register, 0x40a0, 8), (const, 0x58, 8) | inferred |
| 58 | 0x5ebe74 | (unique, 0x48500, 8) = ptrsub((register, 0x40a0, 8), (const, 0x60, 8)) | (unique, 0x48500, 8) | (register, 0x40a0, 8), (const, 0x60, 8) | inferred |
| 59 | 0x5ebe7c | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 60 | 0x5ebe7c | (ram, 0xcc3a58, 8) = indirect((ram, 0xcc3a58, 8), (const, 0x52, 4)) | (ram, 0xcc3a58, 8) | (ram, 0xcc3a58, 8), (const, 0x52, 4) | inferred |
| 61 | 0x5ebe7c | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x60, 8) | inferred |
| 62 | 0x5ebe88 | *((unique, 0xc200, 8)) = (ram, 0xcc3a58, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (ram, 0xcc3a58, 8) | exact |
| 63 | 0x5ebe88 | (ram, 0xcc3a58, 8) = indirect((ram, 0xcc3a58, 8), (const, 0x5d, 4)) | (ram, 0xcc3a58, 8) | (ram, 0xcc3a58, 8), (const, 0x5d, 4) | inferred |
| 64 | 0x5ebe88 | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x60, 8) | inferred |
| 65 | 0x5ebe90 | *((unique, 0xc200, 8)) = (register, 0x40a0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40a0, 8) | exact |
| 66 | 0x5ebe90 | (unique, 0xc200, 8) = ptrsub((ram, 0xcc3a58, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (ram, 0xcc3a58, 8), (const, 0x58, 8) | inferred |
| 67 | 0x5ebe94 | *((unique, 0xc200, 8)) = (unique, 0x10000011, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000011, 8) | exact |
| 68 | 0x5ebe94 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0xcc3858, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0xcc3858, 8) | inferred |
| 69 | 0x5ebe94 | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x58, 8) | inferred |
| 70 | 0x5ebe94 | (unique, 0x10000011, 8) = ptrsub((unique, 0x10000009, 8), (const, 0x1a0, 8)) | (unique, 0x10000011, 8) | (unique, 0x10000009, 8), (const, 0x1a0, 8) | inferred |
| 71 | 0x5ebe98 | (ram, 0xcc3a58, 8) = copy((register, 0x40a0, 8)) | (ram, 0xcc3a58, 8) | (register, 0x40a0, 8) | inferred |
| 72 | 0x5ebea8 | return  |  | (const, 0x0, 8) | inferred |
| 73 | 0x5ebea8 | (ram, 0xcc3a58, 8) = copy((ram, 0xcc3a58, 8)) | (ram, 0xcc3a58, 8) | (ram, 0xcc3a58, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5ebe28\n0x5ebea8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ebe28 | 0x5ebea8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5ebe28\n0x5ebeab"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5ebe28 | 0x5ebeab | 33 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPlaceable * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31c930, 8) |
| global_write | addr: (unique, 0x10000189, 8) |
| global_write | addr: (unique, 0x100001a9, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveMatrix["RemoveMatrix"]
    atan2f_callee["atan2f"]
    RemoveMatrix -->|"call"| atan2f_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x5ebe50` | No | Yes | atan2f |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x879008` | — | — | INDIRECTION | No | Yes |
| `0x8d2310` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CPlaceable::RemoveMatrix | CPlaceable | WRITE | Yes | Yes |

## Class Context: `CPlaceable`

```mermaid
classDiagram
    class CPlaceable {
        _func_int * * _vptr$CPlaceable
        CSimpleTransform m_transform
        CMatrix * m_pMat
        AllocateStaticMatrix()
        IsWithinArea()
        ~CPlaceable()
        SetMatrix()
        AllocateMatrix()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x930088`
