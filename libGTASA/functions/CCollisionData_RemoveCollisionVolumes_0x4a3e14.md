# Function: `RemoveCollisionVolumes`

> **Qualified Name:** `CCollisionData::RemoveCollisionVolumes`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a3e14` |
| **Signature** | `void RemoveCollisionVolumes(CCollisionData * this)` |
| **Return Type** | `void` |
| **Namespace** | `CCollisionData` |
| **Class** | `CCollisionData` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 41 |
| **Body Range** | `0x4a3e14` .. `0x4a3eb7` |

## Function Metadata

**Comment:**

ColModel.cpp:55
DWARF DIE: 4af3ca
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void RemoveCollisionVolumes(CCollisionData * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4a3e14
 * Qualified namespace: CCollisionData
 * Class / struct (namespace): CCollisionData
 * Signature: void RemoveCollisionVolumes(CCollisionData * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Free @ 0x323480 | CMemoryMgr
 * CALLEE: RemoveTrianglePlanes @ 0x322ca0 | CCollision
 * TYPE: CollisionVector * | CollisionVector
 * TYPE: CColSphere * | CColSphere
 * TYPE: CCollisionData * | CCollisionData
 */

/* ColModel.cpp:55
   DWARF DIE: 4af3ca
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void RemoveCollisionVolumes(CCollisionData * this) */

void __thiscall CCollisionData::RemoveCollisionVolumes(CCollisionData *this)

{
  CColSphere *pMem;
  CollisionVector *pMem_00;
  
  pMem = this->m_pSphereArray;
  if (pMem != (CColSphere *)0x0) {
    CMemoryMgr::Free(pMem);
  }
  if ((this->field_9).m_pLineArray != (CColLine *)0x0) {
    CMemoryMgr::Free((this->field_9).m_pLineArray);
  }
  if (this->m_pBoxArray != (CColBox *)0x0) {
    CMemoryMgr::Free(this->m_pBoxArray);
  }
  if (this->m_pTriCompressedVectorArray != (CollisionVector *)0x0) {
    CMemoryMgr::Free(this->m_pTriCompressedVectorArray);
  }
  if (this->m_pTriangleArray != (CColTriangle *)0x0) {
    CMemoryMgr::Free(this->m_pTriangleArray);
  }
  if (this->m_pShadTriangleArray != (CColTriangle *)0x0) {
    CMemoryMgr::Free(this->m_pShadTriangleArray);
  }
  pMem_00 = this->m_pTriCompressedShadVectorArray;
  if (pMem_00 != (CollisionVector *)0x0) {
    CMemoryMgr::Free(pMem_00);
  }
  CCollision::RemoveTrianglePlanes(this);
  (this->field_3).m_nNoOfLines = '\0';
  this->m_nNoOfTriangles = 0;
  this->m_nNoOfSpheres = 0;
  this->m_nNoOfBoxes = 0;
  this->m_pTriangleArray = (CColTriangle *)0x0;
  this->m_pBoxArray = (CColBox *)0x0;
  this->m_pSphereArray = (CColSphere *)0x0;
  this->m_pTriCompressedVectorArray = (CollisionVector *)0x0;
  (this->field_9).m_pLineArray = (CColLine *)0x0;
  this->m_pTriCompressedShadVectorArray = (CollisionVector *)0x0;
  this->m_pShadTriangleArray = (CColTriangle *)0x0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4a3e2c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 1 | `0x4a3e2c` | **PTRSUB** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4a3e30` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x4a3e30` | **CBRANCH** | `` | `(ram, 0x4a3e38, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x4a3e34` | **CALL** | `` | `(ram, 0x323480, 8), (register, 0x4000, 8)` | Direct function call |
| 5 | `0x4a3e38` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100000df, 8)` | Load value from memory address |
| 6 | `0x4a3e38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4a3e38` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 8 | `0x4a3e3c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x4a3e3c` | **CBRANCH** | `` | `(ram, 0x4a3e44, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x4a3e40` | **CALL** | `` | `(ram, 0x323480, 8), (register, 0x4000, 8)` | Direct function call |
| 11 | `0x4a3e44` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x4a3e44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4a3e48` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x4a3e48` | **CBRANCH** | `` | `(ram, 0x4a3e50, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x4a3e4c` | **CALL** | `` | `(ram, 0x323480, 8), (register, 0x4000, 8)` | Direct function call |
| 16 | `0x4a3e50` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x4a3e50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4a3e54` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 19 | `0x4a3e54` | **CBRANCH** | `` | `(ram, 0x4a3e5c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 20 | `0x4a3e58` | **CALL** | `` | `(ram, 0x323480, 8), (register, 0x4000, 8)` | Direct function call |
| 21 | `0x4a3e5c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x4a3e5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4a3e60` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 24 | `0x4a3e60` | **CBRANCH** | `` | `(ram, 0x4a3e68, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 25 | `0x4a3e64` | **CALL** | `` | `(ram, 0x323480, 8), (register, 0x4000, 8)` | Direct function call |
| 26 | `0x4a3e68` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x4a3e68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4a3e6c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 29 | `0x4a3e6c` | **CBRANCH** | `` | `(ram, 0x4a3e74, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 30 | `0x4a3e70` | **CALL** | `` | `(ram, 0x323480, 8), (register, 0x4000, 8)` | Direct function call |
| 31 | `0x4a3e78` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 32 | `0x4a3e78` | **PTRSUB** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4a3e7c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 34 | `0x4a3e7c` | **CBRANCH** | `` | `(ram, 0x4a3e84, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 35 | `0x4a3e80` | **CALL** | `` | `(ram, 0x323480, 8), (register, 0x4000, 8)` | Direct function call |
| 36 | `0x4a3e88` | **CALL** | `` | `(ram, 0x322ca0, 8), (register, 0x4000, 8)` | Direct function call |
| 37 | `0x4a3e90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e7, 8), (const, 0x0, 1)` | Store value to memory address |
| 38 | `0x4a3e90` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x4a3e90` | **PTRSUB** | `(unique, 0x100000e7, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 40 | `0x4a3e94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 41 | `0x4a3e94` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x4a3e98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000cf, 8), (const, 0x0, 2)` | Store value to memory address |
| 43 | `0x4a3e98` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4a3e98` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x4a3e98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d7, 8), (const, 0x0, 2)` | Store value to memory address |
| 46 | `0x4a3e9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 47 | `0x4a3e9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x4a3ea0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000048, 8), (const, 0x0, 8)` | Store value to memory address |
| 49 | `0x4a3ea0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 8)` | Store value to memory address |
| 50 | `0x4a3ea0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000050, 8), (const, 0x0, 8)` | Store value to memory address |
| 51 | `0x4a3ea0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ef, 8), (const, 0x0, 8)` | Store value to memory address |
| 52 | `0x4a3ea0` | **PTRSUB** | `(unique, 0x282300, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x4a3ea0` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x4a3ea0` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x4a3ea0` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(unique, 0x282300, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 56 | `0x4a3ea4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a8, 8), (const, 0x0, 8)` | Store value to memory address |
| 57 | `0x4a3ea4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 58 | `0x4a3ea4` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x4a3eb4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pMem_00 | (register, 0x4000, 8) | ? | — | 62 | 66 | 4 |
| pMem | (register, 0x4000, 8) | ? | — | 25 | 29 | 4 |
| this | (register, 0x4000, 8) | ? | — | 69 | 396 | 327 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCollisionData * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 23

## Decompiler AST

Nodes: 136 | Edges: 135

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4a3e14 | — |
| block_1 | BlockNode | B1 | 0x4a3e34 | — |
| block_2 | BlockNode | B2 | 0x4a3e38 | — |
| block_3 | BlockNode | B3 | 0x4a3e40 | — |
| block_4 | BlockNode | B4 | 0x4a3e44 | — |
| block_5 | BlockNode | B5 | 0x4a3e4c | — |
| block_6 | BlockNode | B6 | 0x4a3e50 | — |
| block_7 | BlockNode | B7 | 0x4a3e58 | — |
| block_8 | BlockNode | B8 | 0x4a3e5c | — |
| block_9 | BlockNode | B9 | 0x4a3e64 | — |
| block_10 | BlockNode | B10 | 0x4a3e68 | — |
| block_11 | BlockNode | B11 | 0x4a3e70 | — |
| block_12 | BlockNode | B12 | 0x4a3e74 | — |
| block_13 | BlockNode | B13 | 0x4a3e80 | — |
| block_14 | BlockNode | B14 | 0x4a3e84 | — |
| stmt_0 | StmtNode | load | 0x4a3e2c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4a3e2c | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4a3e30 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x4a3e30 | 3 |
| expr_7 | ExprNode | None (ram, 0x4a3e38, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | call | 0x4a3e34 | 4 |
| expr_9 | ExprNode | None (ram, 0x323480, 8), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | load | 0x4a3e38 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100000df, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4a3e38 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4a3e38 | 7 |
| expr_15 | ExprNode | (unique, 0x100000df, 8) (unique, 0xc200, 8), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4a3e3c | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x4a3e3c | 9 |
| expr_19 | ExprNode | None (ram, 0x4a3e44, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | call | 0x4a3e40 | 10 |
| expr_21 | ExprNode | None (ram, 0x323480, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | load | 0x4a3e44 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4a3e44 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4a3e48 | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x4a3e48 | 14 |
| expr_29 | ExprNode | None (ram, 0x4a3e50, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | call | 0x4a3e4c | 15 |
| expr_31 | ExprNode | None (ram, 0x323480, 8), (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | load | 0x4a3e50 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4a3e50 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4a3e54 | 18 |
| expr_37 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x4a3e54 | 19 |
| expr_39 | ExprNode | None (ram, 0x4a3e5c, 1), (unique, 0x31600, 1) | — | — |
| stmt_40 | StmtNode | call | 0x4a3e58 | 20 |
| expr_41 | ExprNode | None (ram, 0x323480, 8), (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | load | 0x4a3e5c | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4a3e5c | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4a3e60 | 23 |
| expr_47 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x4a3e60 | 24 |
| expr_49 | ExprNode | None (ram, 0x4a3e68, 1), (unique, 0x31600, 1) | — | — |
| stmt_50 | StmtNode | call | 0x4a3e64 | 25 |
| expr_51 | ExprNode | None (ram, 0x323480, 8), (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | load | 0x4a3e68 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4a3e68 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4a3e6c | 28 |
| expr_57 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x4a3e6c | 29 |
| expr_59 | ExprNode | None (ram, 0x4a3e74, 1), (unique, 0x31600, 1) | — | — |
| stmt_60 | StmtNode | call | 0x4a3e70 | 30 |
| expr_61 | ExprNode | None (ram, 0x323480, 8), (register, 0x4000, 8) | — | — |
| stmt_62 | StmtNode | load | 0x4a3e78 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4a3e78 | 32 |
| expr_65 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4a3e7c | 33 |
| expr_67 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x4a3e7c | 34 |
| expr_69 | ExprNode | None (ram, 0x4a3e84, 1), (unique, 0x31600, 1) | — | — |
| stmt_70 | StmtNode | call | 0x4a3e80 | 35 |
| expr_71 | ExprNode | None (ram, 0x323480, 8), (register, 0x4000, 8) | — | — |
| stmt_72 | StmtNode | call | 0x4a3e88 | 36 |
| expr_73 | ExprNode | None (ram, 0x322ca0, 8), (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | store | 0x4a3e90 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e7, 8), (const, 0x0, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x4a3e90 | 38 |
| expr_77 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x6, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4a3e90 | 39 |
| expr_79 | ExprNode | (unique, 0x100000e7, 8) (unique, 0xbc00, 8), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | store | 0x4a3e94 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_82 | StmtNode | assignment | 0x4a3e94 | 41 |
| expr_83 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_84 | StmtNode | store | 0x4a3e98 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000cf, 8), (const, 0x0, 2) | — | — |
| stmt_86 | StmtNode | assignment | 0x4a3e98 | 43 |
| expr_87 | ExprNode | (unique, 0x100000cf, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4a3e98 | 44 |
| expr_89 | ExprNode | (unique, 0x100000d7, 8) (register, 0x4000, 8), (const, 0x2, 8) | — | — |
| stmt_90 | StmtNode | store | 0x4a3e98 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d7, 8), (const, 0x0, 2) | — | — |
| stmt_92 | StmtNode | store | 0x4a3e9c | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4a3e9c | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_96 | StmtNode | store | 0x4a3ea0 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000048, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | store | 0x4a3ea0 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | store | 0x4a3ea0 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000050, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | store | 0x4a3ea0 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ef, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4a3ea0 | 52 |
| expr_105 | ExprNode | (unique, 0x282300, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4a3ea0 | 53 |
| expr_107 | ExprNode | (unique, 0x10000048, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4a3ea0 | 54 |
| expr_109 | ExprNode | (unique, 0x10000050, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4a3ea0 | 55 |
| expr_111 | ExprNode | (unique, 0x100000ef, 8) (unique, 0x282300, 8), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | store | 0x4a3ea4 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | store | 0x4a3ea4 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4a3ea4 | 58 |
| expr_117 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_118 | StmtNode | return | 0x4a3eb4 | 59 |
| expr_119 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4a3e2c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 1 | 0x4a3e2c | (register, 0x40a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x4a3e30 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x4a3e30 | if ((unique, 0x31600, 1)) goto (ram, 0x4a3e38, 1) |  | (ram, 0x4a3e38, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x4a3e34 | (ram, 0x323480, 8)((register, 0x4000, 8)) |  | (ram, 0x323480, 8), (register, 0x4000, 8) | inferred |
| 5 | 0x4a3e38 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100000df, 8) | exact |
| 6 | 0x4a3e38 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 7 | 0x4a3e38 | (unique, 0x100000df, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 4)) | (unique, 0x100000df, 8) | (unique, 0xc200, 8), (const, 0x0, 4) | inferred |
| 8 | 0x4a3e3c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x4a3e3c | if ((unique, 0x31600, 1)) goto (ram, 0x4a3e44, 1) |  | (ram, 0x4a3e44, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x4a3e40 | (ram, 0x323480, 8)((register, 0x4000, 8)) |  | (ram, 0x323480, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x4a3e44 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x4a3e44 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 13 | 0x4a3e48 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x4a3e48 | if ((unique, 0x31600, 1)) goto (ram, 0x4a3e50, 1) |  | (ram, 0x4a3e50, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x4a3e4c | (ram, 0x323480, 8)((register, 0x4000, 8)) |  | (ram, 0x323480, 8), (register, 0x4000, 8) | inferred |
| 16 | 0x4a3e50 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x4a3e50 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 18 | 0x4a3e54 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x4a3e54 | if ((unique, 0x31600, 1)) goto (ram, 0x4a3e5c, 1) |  | (ram, 0x4a3e5c, 1), (unique, 0x31600, 1) | inferred |
| 20 | 0x4a3e58 | (ram, 0x323480, 8)((register, 0x4000, 8)) |  | (ram, 0x323480, 8), (register, 0x4000, 8) | inferred |
| 21 | 0x4a3e5c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x4a3e5c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 23 | 0x4a3e60 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x4a3e60 | if ((unique, 0x31600, 1)) goto (ram, 0x4a3e68, 1) |  | (ram, 0x4a3e68, 1), (unique, 0x31600, 1) | inferred |
| 25 | 0x4a3e64 | (ram, 0x323480, 8)((register, 0x4000, 8)) |  | (ram, 0x323480, 8), (register, 0x4000, 8) | inferred |
| 26 | 0x4a3e68 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x4a3e68 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 28 | 0x4a3e6c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x4a3e6c | if ((unique, 0x31600, 1)) goto (ram, 0x4a3e74, 1) |  | (ram, 0x4a3e74, 1), (unique, 0x31600, 1) | inferred |
| 30 | 0x4a3e70 | (ram, 0x323480, 8)((register, 0x4000, 8)) |  | (ram, 0x323480, 8), (register, 0x4000, 8) | inferred |
| 31 | 0x4a3e78 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 32 | 0x4a3e78 | (register, 0x40a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 33 | 0x4a3e7c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x4a3e7c | if ((unique, 0x31600, 1)) goto (ram, 0x4a3e84, 1) |  | (ram, 0x4a3e84, 1), (unique, 0x31600, 1) | inferred |
| 35 | 0x4a3e80 | (ram, 0x323480, 8)((register, 0x4000, 8)) |  | (ram, 0x323480, 8), (register, 0x4000, 8) | inferred |
| 36 | 0x4a3e88 | (ram, 0x322ca0, 8)((register, 0x4000, 8)) |  | (ram, 0x322ca0, 8), (register, 0x4000, 8) | inferred |
| 37 | 0x4a3e90 | *((unique, 0x100000e7, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000e7, 8), (const, 0x0, 1) | exact |
| 38 | 0x4a3e90 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6, 8) | inferred |
| 39 | 0x4a3e90 | (unique, 0x100000e7, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 4)) | (unique, 0x100000e7, 8) | (unique, 0xbc00, 8), (const, 0x0, 4) | inferred |
| 40 | 0x4a3e94 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 41 | 0x4a3e94 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 42 | 0x4a3e98 | *((unique, 0x100000cf, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100000cf, 8), (const, 0x0, 2) | exact |
| 43 | 0x4a3e98 | (unique, 0x100000cf, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000cf, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x4a3e98 | (unique, 0x100000d7, 8) = ptrsub((register, 0x4000, 8), (const, 0x2, 8)) | (unique, 0x100000d7, 8) | (register, 0x4000, 8), (const, 0x2, 8) | inferred |
| 45 | 0x4a3e98 | *((unique, 0x100000d7, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100000d7, 8), (const, 0x0, 2) | exact |
| 46 | 0x4a3e9c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 47 | 0x4a3e9c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 48 | 0x4a3ea0 | *((unique, 0x10000048, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000048, 8), (const, 0x0, 8) | exact |
| 49 | 0x4a3ea0 | *((register, 0x40a0, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 8) | exact |
| 50 | 0x4a3ea0 | *((unique, 0x10000050, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000050, 8), (const, 0x0, 8) | exact |
| 51 | 0x4a3ea0 | *((unique, 0x100000ef, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000ef, 8), (const, 0x0, 8) | exact |
| 52 | 0x4a3ea0 | (unique, 0x282300, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x282300, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 53 | 0x4a3ea0 | (unique, 0x10000048, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000048, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 54 | 0x4a3ea0 | (unique, 0x10000050, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000050, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 55 | 0x4a3ea0 | (unique, 0x100000ef, 8) = ptrsub((unique, 0x282300, 8), (const, 0x0, 4)) | (unique, 0x100000ef, 8) | (unique, 0x282300, 8), (const, 0x0, 4) | inferred |
| 56 | 0x4a3ea4 | *((register, 0x40a8, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x40a8, 8), (const, 0x0, 8) | exact |
| 57 | 0x4a3ea4 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 58 | 0x4a3ea4 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 59 | 0x4a3eb4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x4a3e14\n0x4a3e30"]
    BB1["Block 1\n0x4a3e34\n0x4a3e34"]
    BB2["Block 2\n0x4a3e38\n0x4a3e3c"]
    BB3["Block 3\n0x4a3e40\n0x4a3e40"]
    BB4["Block 4\n0x4a3e44\n0x4a3e48"]
    BB5["Block 5\n0x4a3e4c\n0x4a3e4c"]
    BB6["Block 6\n0x4a3e50\n0x4a3e54"]
    BB7["Block 7\n0x4a3e58\n0x4a3e58"]
    BB8["Block 8\n0x4a3e5c\n0x4a3e60"]
    BB9["Block 9\n0x4a3e64\n0x4a3e64"]
    BB10["Block 10\n0x4a3e68\n0x4a3e6c"]
    BB11["Block 11\n0x4a3e70\n0x4a3e70"]
    BB12["Block 12\n0x4a3e74\n0x4a3e7c"]
    BB13["Block 13\n0x4a3e80\n0x4a3e80"]
    BB14["Block 14\n0x4a3e84\n0x4a3eb4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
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
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a3e14 | 0x4a3e30 | 0 | 2 |
| 1 | 0x4a3e34 | 0x4a3e34 | 1 | 1 |
| 2 | 0x4a3e38 | 0x4a3e3c | 2 | 2 |
| 3 | 0x4a3e40 | 0x4a3e40 | 1 | 1 |
| 4 | 0x4a3e44 | 0x4a3e48 | 2 | 2 |
| 5 | 0x4a3e4c | 0x4a3e4c | 1 | 1 |
| 6 | 0x4a3e50 | 0x4a3e54 | 2 | 2 |
| 7 | 0x4a3e58 | 0x4a3e58 | 1 | 1 |
| 8 | 0x4a3e5c | 0x4a3e60 | 2 | 2 |
| 9 | 0x4a3e64 | 0x4a3e64 | 1 | 1 |
| 10 | 0x4a3e68 | 0x4a3e6c | 2 | 2 |
| 11 | 0x4a3e70 | 0x4a3e70 | 1 | 1 |
| 12 | 0x4a3e74 | 0x4a3e7c | 2 | 2 |
| 13 | 0x4a3e80 | 0x4a3e80 | 1 | 1 |
| 14 | 0x4a3e84 | 0x4a3eb4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x4a3e14\n0x4a3e33"]
    BB1["Block 1\n0x4a3e34\n0x4a3e37"]
    BB2["Block 2\n0x4a3e38\n0x4a3e3f"]
    BB3["Block 3\n0x4a3e40\n0x4a3e43"]
    BB4["Block 4\n0x4a3e44\n0x4a3e4b"]
    BB5["Block 5\n0x4a3e4c\n0x4a3e4f"]
    BB6["Block 6\n0x4a3e50\n0x4a3e57"]
    BB7["Block 7\n0x4a3e58\n0x4a3e5b"]
    BB8["Block 8\n0x4a3e5c\n0x4a3e63"]
    BB9["Block 9\n0x4a3e64\n0x4a3e67"]
    BB10["Block 10\n0x4a3e68\n0x4a3e6f"]
    BB11["Block 11\n0x4a3e70\n0x4a3e73"]
    BB12["Block 12\n0x4a3e74\n0x4a3e7f"]
    BB13["Block 13\n0x4a3e80\n0x4a3e83"]
    BB14["Block 14\n0x4a3e84\n0x4a3eb7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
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
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4a3e14 | 0x4a3e33 | 8 |
| 1 | 0x4a3e34 | 0x4a3e37 | 1 |
| 2 | 0x4a3e38 | 0x4a3e3f | 2 |
| 3 | 0x4a3e40 | 0x4a3e43 | 1 |
| 4 | 0x4a3e44 | 0x4a3e4b | 2 |
| 5 | 0x4a3e4c | 0x4a3e4f | 1 |
| 6 | 0x4a3e50 | 0x4a3e57 | 2 |
| 7 | 0x4a3e58 | 0x4a3e5b | 1 |
| 8 | 0x4a3e5c | 0x4a3e63 | 2 |
| 9 | 0x4a3e64 | 0x4a3e67 | 1 |
| 10 | 0x4a3e68 | 0x4a3e6f | 2 |
| 11 | 0x4a3e70 | 0x4a3e73 | 1 |
| 12 | 0x4a3e74 | 0x4a3e7f | 3 |
| 13 | 0x4a3e80 | 0x4a3e83 | 1 |
| 14 | 0x4a3e84 | 0x4a3eb7 | 13 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCollisionData * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323480, 8) |
| call_arg | callee: (ram, 0x323480, 8) |
| call_arg | callee: (ram, 0x323480, 8) |
| call_arg | callee: (ram, 0x323480, 8) |
| call_arg | callee: (ram, 0x323480, 8) |
| call_arg | callee: (ram, 0x323480, 8) |
| call_arg | callee: (ram, 0x323480, 8) |
| call_arg | callee: (ram, 0x322ca0, 8) |
| global_write | addr: (unique, 0x100000e7, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x100000cf, 8) |
| global_write | addr: (unique, 0x100000d7, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000048, 8) |
| global_write | addr: (register, 0x40a0, 8) |
| global_write | addr: (unique, 0x10000050, 8) |
| global_write | addr: (unique, 0x100000ef, 8) |
| global_write | addr: (register, 0x40a8, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveCollisionVolumes["RemoveCollisionVolumes"]
    RemoveCollisionVolumes_caller["RemoveCollisionVolumes"]
    RemoveCollisionVolumes_caller --> RemoveCollisionVolumes
    _CColModel_caller["~CColModel"]
    _CColModel_caller --> RemoveCollisionVolumes
    Free_callee["Free"]
    RemoveCollisionVolumes -->|"call"| Free_callee
    Free_callee["Free"]
    RemoveCollisionVolumes -->|"call"| Free_callee
    Free_callee["Free"]
    RemoveCollisionVolumes -->|"call"| Free_callee
    Free_callee["Free"]
    RemoveCollisionVolumes -->|"call"| Free_callee
    Free_callee["Free"]
    RemoveCollisionVolumes -->|"call"| Free_callee
    Free_callee["Free"]
    RemoveCollisionVolumes -->|"call"| Free_callee
    Free_callee["Free"]
    RemoveCollisionVolumes -->|"call"| Free_callee
    RemoveTrianglePlanes_callee["RemoveTrianglePlanes"]
    RemoveCollisionVolumes -->|"call"| RemoveTrianglePlanes_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveCollisionVolumes` | `CColModel` | `0x4a4a80` |
| `~CColModel` | `CColModel` | `0x4a45d4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Free` | `CMemoryMgr` | `0x323480` | `0x4a3e34` | No | Yes | Free |
| `Free` | `CMemoryMgr` | `0x323480` | `0x4a3e40` | No | Yes | Free |
| `Free` | `CMemoryMgr` | `0x323480` | `0x4a3e4c` | No | Yes | Free |
| `Free` | `CMemoryMgr` | `0x323480` | `0x4a3e58` | No | Yes | Free |
| `Free` | `CMemoryMgr` | `0x323480` | `0x4a3e64` | No | Yes | Free |
| `Free` | `CMemoryMgr` | `0x323480` | `0x4a3e70` | No | Yes | Free |
| `Free` | `CMemoryMgr` | `0x323480` | `0x4a3e80` | No | Yes | Free |
| `RemoveTrianglePlanes` | `CCollision` | `0x322ca0` | `0x4a3e88` | No | Yes | RemoveTrianglePlanes |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870f80` | — | — | INDIRECTION | No | Yes |
| `0x8b16f0` | — | — | DATA | No | Yes |
| `0x4a4654` | CColModel::~CColModel | CColModel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a4b00` | CColModel::RemoveCollisionVolumes | CColModel | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CCollisionData::RemoveCollisionVolumes | CCollisionData | WRITE | Yes | Yes |

## Class Context: `CCollisionData`

```mermaid
classDiagram
    class CCollisionData {
        int16 m_nNoOfSpheres
        int16 m_nNoOfBoxes
        int16 m_nNoOfTriangles
        anon_union_1_2_84da6c6a_for_CCollisionData_3 field_3
        uint8:1 m_useDisksNotLines
        CalculateTrianglePlanes()
        GetLinkPtr()
        CCollisionData()
        GetTrianglePoint()
        SetLinkPtr()
    }
    note "No inheritance relations found"
```

