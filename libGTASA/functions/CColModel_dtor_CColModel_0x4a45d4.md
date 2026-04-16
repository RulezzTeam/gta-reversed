# Function: `~CColModel`

> **Qualified Name:** `CColModel::~CColModel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a45d4` |
| **Signature** | `void ~CColModel(CColModel * this)` |
| **Return Type** | `void` |
| **Namespace** | `CColModel` |
| **Class** | `CColModel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 46 |
| **Body Range** | `0x4a45d4` .. `0x4a468b` |

## Function Metadata

**Comment:**

ColModel.cpp:417
DWARF DIE: 4af61d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CColModel(CColModel * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4a45d4
 * Qualified namespace: CColModel
 * Class / struct (namespace): CColModel
 * Signature: void ~CColModel(CColModel * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: RemoveCollisionVolumes @ 0x4a3e14 | CCollisionData
 * CALLEE: operator.delete @ 0x3209a0 | <EXTERNAL>
 * CALLEE: RemoveTrianglePlanes @ 0x322ca0 | CCollision
 * CALLEE: Free @ 0x323480 | CMemoryMgr
 * TYPE: CColModel * | CColModel
 * TYPE: uint | uint
 * TYPE: CCollisionData * | CCollisionData
 */

/* ColModel.cpp:417
   DWARF DIE: 4af61d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CColModel(CColModel * this) */

void __thiscall CColModel::~CColModel(CColModel *this)

{
  CCollisionData *pColData;
  uint uVar1;
  
  pColData = this->m_pColData;
  if (pColData != (CCollisionData *)0x0) {
    uVar1 = (uint)(byte)this->field_0x29;
    if (((byte)this->field_0x29 >> 2 & 1) != 0) {
      if (pColData->m_pTriCompressedVectorArray != (CollisionVector *)0x0) {
        free(pColData->m_pTriCompressedVectorArray);
        pColData = this->m_pColData;
      }
      if (pColData->m_pTriangleArray != (CColTriangle *)0x0) {
        free(pColData->m_pTriangleArray);
        pColData = this->m_pColData;
      }
      if (pColData->m_pTriCompressedShadVectorArray != (CollisionVector *)0x0) {
        free(pColData->m_pTriCompressedShadVectorArray);
        pColData = this->m_pColData;
      }
      if (pColData->m_pShadTriangleArray != (CColTriangle *)0x0) {
        free(pColData->m_pShadTriangleArray);
        pColData = this->m_pColData;
      }
      uVar1 = (byte)this->field_0x29 & 0xfffffffb;
      this->field_0x29 = (char)uVar1;
    }
    if ((uVar1 >> 1 & 1) != 0) {
      CCollision::RemoveTrianglePlanes(pColData);
      CMemoryMgr::Free(this->m_pColData);
      return;
    }
    CCollisionData::RemoveCollisionVolumes(pColData);
    if (this->m_pColData != (CCollisionData *)0x0) {
      operator_delete(this->m_pColData);
      return;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4a45e4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x4a45e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4a45e8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x4a45e8` | **CBRANCH** | `` | `(ram, 0x4a466c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x4a45ec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x4a45ec` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x100000c1, 1)` | Zero-extend integer to a larger bit-width |
| 6 | `0x4a45ec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4a45ec` | **CAST** | `(unique, 0x100000c1, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 8 | `0x4a45f0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000049, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 9 | `0x4a45f0` | **CBRANCH** | `` | `(ram, 0x4a4650, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 10 | `0x4a45f0` | **INT_RIGHT** | `(unique, 0x10000048, 1)` | `(unique, 0x100000c2, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 11 | `0x4a45f0` | **INT_AND** | `(unique, 0x10000049, 1)` | `(unique, 0x10000048, 1), (const, 0x1, 1)` | Bitwise AND |
| 12 | `0x4a45f0` | **CAST** | `(unique, 0x100000c2, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 13 | `0x4a45f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x4a45f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4a45f8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16 | `0x4a45f8` | **CBRANCH** | `` | `(ram, 0x4a4608, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x4a4600` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4040, 8)` | Direct function call |
| 18 | `0x4a4604` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x4a4604` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4a4608` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x4a4608` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x4a4608` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4a460c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 24 | `0x4a460c` | **CBRANCH** | `` | `(ram, 0x4a461c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 25 | `0x4a4614` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4040, 8)` | Direct function call |
| 26 | `0x4a4618` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x4a4618` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4a461c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x4a461c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x4a461c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4a4620` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 32 | `0x4a4620` | **CBRANCH** | `` | `(ram, 0x4a4630, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 33 | `0x4a4628` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4040, 8)` | Direct function call |
| 34 | `0x4a462c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x4a462c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4a4630` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 37 | `0x4a4630` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x4a4630` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x4a4634` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 40 | `0x4a4634` | **CBRANCH** | `` | `(ram, 0x4a4644, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 41 | `0x4a463c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4040, 8)` | Direct function call |
| 42 | `0x4a4640` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 43 | `0x4a4640` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4a4644` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 45 | `0x4a4644` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x4a4644` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x4a4648` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0xfffffffb, 4)` | Bitwise AND |
| 48 | `0x4a4648` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x100000c3, 1)` | Zero-extend integer to a larger bit-width |
| 49 | `0x4a4648` | **CAST** | `(unique, 0x100000c3, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 50 | `0x4a464c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 51 | `0x4a464c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 52 | `0x4a464c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x4a4650` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 54 | `0x4a4650` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 55 | `0x4a4650` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 56 | `0x4a4650` | **CBRANCH** | `` | `(ram, 0x4a4678, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 57 | `0x4a4650` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x4a4650` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x24300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x4a4654` | **CALL** | `` | `(ram, 0x4a3e14, 8), (register, 0x4000, 8)` | Direct function call |
| 60 | `0x4a4658` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 61 | `0x4a4658` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x4a465c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 63 | `0x4a465c` | **CBRANCH** | `` | `(ram, 0x4a466c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 64 | `0x4a4668` | **CALL** | `` | `(ram, 0x3209a0, 8), (register, 0x4000, 8)` | Direct function call |
| 65 | `0x4a4668` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 66 | `0x4a4674` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 67 | `0x4a4678` | **CALL** | `` | `(ram, 0x322ca0, 8), (register, 0x4000, 8)` | Direct function call |
| 68 | `0x4a467c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 69 | `0x4a467c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x4a4688` | **CALL** | `` | `(ram, 0x323480, 8), (register, 0x4000, 8)` | Direct function call |
| 71 | `0x4a4688` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 320 | 333 | 13 |
| uVar1 | (unique, 0x24300, 4) | ? | — | 68 | 268 | 200 |
| uVar1 | (register, 0x4040, 4) | ? | — | 73 | 268 | 195 |
| uVar1 | (register, 0x4040, 4) | ? | — | 23 | 268 | 245 |
| pColData | (register, 0x4000, 8) | ? | — | 79 | 237 | 158 |
| pColData | (register, 0x4000, 8) | ? | — | 18 | 322 | 304 |
| pColData | (register, 0x4000, 8) | ? | — | 236 | 237 | 1 |
| pColData | (register, 0x4000, 8) | ? | — | 236 | 328 | 92 |
| pColData | (register, 0x4000, 8) | ? | — | 64 | 236 | 172 |
| pColData | (register, 0x4000, 8) | ? | — | 238 | 326 | 88 |
| pColData | (register, 0x4000, 8) | ? | — | 55 | 238 | 183 |
| pColData | (register, 0x4000, 8) | ? | — | 239 | 324 | 85 |
| pColData | (register, 0x4000, 8) | ? | — | 46 | 239 | 193 |
| pColData | (register, 0x4000, 8) | ? | — | 37 | 241 | 204 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CColModel * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (register, 0x4040, 4) | 0x4a4650 | INT_RIGHT@0x4a4650 |
| pColData | (register, 0x4000, 8) | 0x4a4650 | CALL@0x4a4678, CALL@0x4a4654 |
| pColData | (register, 0x4000, 8) | 0x4a4644 | MULTIEQUAL@0x4a4650 |
| pColData | (register, 0x4000, 8) | 0x4a4630 | PTRSUB@0x4a4630, MULTIEQUAL@0x4a4644 |
| pColData | (register, 0x4000, 8) | 0x4a461c | PTRSUB@0x4a461c, MULTIEQUAL@0x4a4630 |
| pColData | (register, 0x4000, 8) | 0x4a4608 | PTRSUB@0x4a4608, MULTIEQUAL@0x4a461c |

### SSA Def-Use Graph

Nodes: 14 | Edges: 44

## Decompiler AST

Nodes: 161 | Edges: 160

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4a45d4 | — |
| block_1 | BlockNode | B1 | 0x4a45ec | — |
| block_2 | BlockNode | B2 | 0x4a45f4 | — |
| block_3 | BlockNode | B3 | 0x4a45fc | — |
| block_4 | BlockNode | B4 | 0x4a4608 | — |
| block_5 | BlockNode | B5 | 0x4a4610 | — |
| block_6 | BlockNode | B6 | 0x4a461c | — |
| block_7 | BlockNode | B7 | 0x4a4624 | — |
| block_8 | BlockNode | B8 | 0x4a4630 | — |
| block_9 | BlockNode | B9 | 0x4a4638 | — |
| block_10 | BlockNode | B10 | 0x4a4644 | — |
| block_11 | BlockNode | B11 | 0x4a4650 | — |
| block_12 | BlockNode | B12 | 0x4a4678 | — |
| block_13 | BlockNode | B13 | 0x4a4654 | — |
| block_14 | BlockNode | B14 | 0x4a466c | — |
| block_15 | BlockNode | B15 | 0x4a4660 | — |
| stmt_0 | StmtNode | load | 0x4a45e4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4a45e4 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4a45e8 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x4a45e8 | 3 |
| expr_7 | ExprNode | None (ram, 0x4a466c, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x4a45ec | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4a45ec | 5 |
| expr_11 | ExprNode | (register, 0x4040, 4) (unique, 0x100000c1, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x4a45ec | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x29, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4a45ec | 7 |
| expr_15 | ExprNode | (unique, 0x100000c1, 1) (unique, 0x4a100, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x4a45f0 | 8 |
| expr_17 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000049, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x4a45f0 | 9 |
| expr_19 | ExprNode | None (ram, 0x4a4650, 1), (unique, 0x30c00, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x4a45f0 | 10 |
| expr_21 | ExprNode | (unique, 0x10000048, 1) (unique, 0x100000c2, 1), (const, 0x2, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4a45f0 | 11 |
| expr_23 | ExprNode | (unique, 0x10000049, 1) (unique, 0x10000048, 1), (const, 0x1, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x4a45f0 | 12 |
| expr_25 | ExprNode | (unique, 0x100000c2, 1) (unique, 0x4a100, 1) | — | — |
| stmt_26 | StmtNode | load | 0x4a45f4 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4a45f4 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4a45f8 | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x4a45f8 | 16 |
| expr_33 | ExprNode | None (ram, 0x4a4608, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | call | 0x4a4600 | 17 |
| expr_35 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4040, 8) | — | — |
| stmt_36 | StmtNode | load | 0x4a4604 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4a4604 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_40 | StmtNode | load | 0x4a4608 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4a4608 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4a4608 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4a460c | 23 |
| expr_47 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x4a460c | 24 |
| expr_49 | ExprNode | None (ram, 0x4a461c, 1), (unique, 0x31600, 1) | — | — |
| stmt_50 | StmtNode | call | 0x4a4614 | 25 |
| expr_51 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4040, 8) | — | — |
| stmt_52 | StmtNode | load | 0x4a4618 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4a4618 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_56 | StmtNode | load | 0x4a461c | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4a461c | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4a461c | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4a4620 | 31 |
| expr_63 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x4a4620 | 32 |
| expr_65 | ExprNode | None (ram, 0x4a4630, 1), (unique, 0x31600, 1) | — | — |
| stmt_66 | StmtNode | call | 0x4a4628 | 33 |
| expr_67 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4040, 8) | — | — |
| stmt_68 | StmtNode | load | 0x4a462c | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4a462c | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_72 | StmtNode | load | 0x4a4630 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4a4630 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4a4630 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4a4634 | 39 |
| expr_79 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x4a4634 | 40 |
| expr_81 | ExprNode | None (ram, 0x4a4644, 1), (unique, 0x31600, 1) | — | — |
| stmt_82 | StmtNode | call | 0x4a463c | 41 |
| expr_83 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4040, 8) | — | — |
| stmt_84 | StmtNode | load | 0x4a4640 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4a4640 | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_88 | StmtNode | load | 0x4a4644 | 44 |
| expr_89 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4a4644 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4a4644 | 46 |
| expr_93 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x29, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4a4648 | 47 |
| expr_95 | ExprNode | (unique, 0x24300, 4) (register, 0x4040, 4), (const, 0xfffffffb, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4a4648 | 48 |
| expr_97 | ExprNode | (register, 0x4040, 4) (unique, 0x100000c3, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x4a4648 | 49 |
| expr_99 | ExprNode | (unique, 0x100000c3, 1) (unique, 0x4a100, 1) | — | — |
| stmt_100 | StmtNode | store | 0x4a464c | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x4a464c | 51 |
| expr_103 | ExprNode | (unique, 0x74700, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4a464c | 52 |
| expr_105 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x29, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4a4650 | 53 |
| expr_107 | ExprNode | (unique, 0x30900, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4a4650 | 54 |
| expr_109 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4a4650 | 55 |
| expr_111 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x4a4650 | 56 |
| expr_113 | ExprNode | None (ram, 0x4a4678, 1), (unique, 0x30c00, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x4a4650 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4a4650 | 58 |
| expr_117 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x24300, 4) | — | — |
| stmt_118 | StmtNode | call | 0x4a4654 | 59 |
| expr_119 | ExprNode | None (ram, 0x4a3e14, 8), (register, 0x4000, 8) | — | — |
| stmt_120 | StmtNode | load | 0x4a4658 | 60 |
| expr_121 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4a4658 | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4a465c | 62 |
| expr_125 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | branch | 0x4a465c | 63 |
| expr_127 | ExprNode | None (ram, 0x4a466c, 1), (unique, 0x31600, 1) | — | — |
| stmt_128 | StmtNode | call | 0x4a4668 | 64 |
| expr_129 | ExprNode | None (ram, 0x3209a0, 8), (register, 0x4000, 8) | — | — |
| stmt_130 | StmtNode | return | 0x4a4668 | 65 |
| expr_131 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | return | 0x4a4674 | 66 |
| expr_133 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | call | 0x4a4678 | 67 |
| expr_135 | ExprNode | None (ram, 0x322ca0, 8), (register, 0x4000, 8) | — | — |
| stmt_136 | StmtNode | load | 0x4a467c | 68 |
| expr_137 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4a467c | 69 |
| expr_139 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_140 | StmtNode | call | 0x4a4688 | 70 |
| expr_141 | ExprNode | None (ram, 0x323480, 8), (register, 0x4000, 8) | — | — |
| stmt_142 | StmtNode | return | 0x4a4688 | 71 |
| expr_143 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4a45e4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x4a45e4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 2 | 0x4a45e8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x4a45e8 | if ((unique, 0x31600, 1)) goto (ram, 0x4a466c, 1) |  | (ram, 0x4a466c, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x4a45ec | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x4a45ec | (register, 0x4040, 4) = int_zext((unique, 0x100000c1, 1)) | (register, 0x4040, 4) | (unique, 0x100000c1, 1) | inferred |
| 6 | 0x4a45ec | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x29, 8) | inferred |
| 7 | 0x4a45ec | (unique, 0x100000c1, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100000c1, 1) | (unique, 0x4a100, 1) | inferred |
| 8 | 0x4a45f0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000049, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000049, 1), (const, 0x0, 1) | inferred |
| 9 | 0x4a45f0 | if ((unique, 0x30c00, 1)) goto (ram, 0x4a4650, 1) |  | (ram, 0x4a4650, 1), (unique, 0x30c00, 1) | inferred |
| 10 | 0x4a45f0 | (unique, 0x10000048, 1) = int_right((unique, 0x100000c2, 1), (const, 0x2, 4)) | (unique, 0x10000048, 1) | (unique, 0x100000c2, 1), (const, 0x2, 4) | inferred |
| 11 | 0x4a45f0 | (unique, 0x10000049, 1) = int_and((unique, 0x10000048, 1), (const, 0x1, 1)) | (unique, 0x10000049, 1) | (unique, 0x10000048, 1), (const, 0x1, 1) | inferred |
| 12 | 0x4a45f0 | (unique, 0x100000c2, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100000c2, 1) | (unique, 0x4a100, 1) | inferred |
| 13 | 0x4a45f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x4a45f4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 15 | 0x4a45f8 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 16 | 0x4a45f8 | if ((unique, 0x31600, 1)) goto (ram, 0x4a4608, 1) |  | (ram, 0x4a4608, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x4a4600 | (ram, 0x32dd10, 8)((register, 0x4040, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4040, 8) | inferred |
| 18 | 0x4a4604 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x4a4604 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 20 | 0x4a4608 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x4a4608 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 22 | 0x4a4608 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 23 | 0x4a460c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 24 | 0x4a460c | if ((unique, 0x31600, 1)) goto (ram, 0x4a461c, 1) |  | (ram, 0x4a461c, 1), (unique, 0x31600, 1) | inferred |
| 25 | 0x4a4614 | (ram, 0x32dd10, 8)((register, 0x4040, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4040, 8) | inferred |
| 26 | 0x4a4618 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x4a4618 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 28 | 0x4a461c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x4a461c | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 30 | 0x4a461c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 31 | 0x4a4620 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 32 | 0x4a4620 | if ((unique, 0x31600, 1)) goto (ram, 0x4a4630, 1) |  | (ram, 0x4a4630, 1), (unique, 0x31600, 1) | inferred |
| 33 | 0x4a4628 | (ram, 0x32dd10, 8)((register, 0x4040, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4040, 8) | inferred |
| 34 | 0x4a462c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x4a462c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 36 | 0x4a4630 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 37 | 0x4a4630 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 38 | 0x4a4630 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 39 | 0x4a4634 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 40 | 0x4a4634 | if ((unique, 0x31600, 1)) goto (ram, 0x4a4644, 1) |  | (ram, 0x4a4644, 1), (unique, 0x31600, 1) | inferred |
| 41 | 0x4a463c | (ram, 0x32dd10, 8)((register, 0x4040, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4040, 8) | inferred |
| 42 | 0x4a4640 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 43 | 0x4a4640 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 44 | 0x4a4644 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 45 | 0x4a4644 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 46 | 0x4a4644 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x29, 8) | inferred |
| 47 | 0x4a4648 | (unique, 0x24300, 4) = int_and((register, 0x4040, 4), (const, 0xfffffffb, 4)) | (unique, 0x24300, 4) | (register, 0x4040, 4), (const, 0xfffffffb, 4) | inferred |
| 48 | 0x4a4648 | (register, 0x4040, 4) = int_zext((unique, 0x100000c3, 1)) | (register, 0x4040, 4) | (unique, 0x100000c3, 1) | inferred |
| 49 | 0x4a4648 | (unique, 0x100000c3, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100000c3, 1) | (unique, 0x4a100, 1) | inferred |
| 50 | 0x4a464c | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 51 | 0x4a464c | (unique, 0x74700, 1) = subpiece((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 52 | 0x4a464c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x29, 8) | inferred |
| 53 | 0x4a4650 | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0x1, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0x1, 4) | inferred |
| 54 | 0x4a4650 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 55 | 0x4a4650 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 56 | 0x4a4650 | if ((unique, 0x30c00, 1)) goto (ram, 0x4a4678, 1) |  | (ram, 0x4a4678, 1), (unique, 0x30c00, 1) | inferred |
| 57 | 0x4a4650 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 58 | 0x4a4650 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x24300, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x24300, 4) | inferred |
| 59 | 0x4a4654 | (ram, 0x4a3e14, 8)((register, 0x4000, 8)) |  | (ram, 0x4a3e14, 8), (register, 0x4000, 8) | inferred |
| 60 | 0x4a4658 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 61 | 0x4a4658 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 62 | 0x4a465c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 63 | 0x4a465c | if ((unique, 0x31600, 1)) goto (ram, 0x4a466c, 1) |  | (ram, 0x4a466c, 1), (unique, 0x31600, 1) | inferred |
| 64 | 0x4a4668 | (ram, 0x3209a0, 8)((register, 0x4000, 8)) |  | (ram, 0x3209a0, 8), (register, 0x4000, 8) | inferred |
| 65 | 0x4a4668 | return  |  | (const, 0x0, 8) | inferred |
| 66 | 0x4a4674 | return  |  | (const, 0x0, 8) | inferred |
| 67 | 0x4a4678 | (ram, 0x322ca0, 8)((register, 0x4000, 8)) |  | (ram, 0x322ca0, 8), (register, 0x4000, 8) | inferred |
| 68 | 0x4a467c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 69 | 0x4a467c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 70 | 0x4a4688 | (ram, 0x323480, 8)((register, 0x4000, 8)) |  | (ram, 0x323480, 8), (register, 0x4000, 8) | inferred |
| 71 | 0x4a4688 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x4a45d4\n0x4a45e8"]
    BB1["Block 1\n0x4a45ec\n0x4a45f0"]
    BB2["Block 2\n0x4a45f4\n0x4a45f8"]
    BB3["Block 3\n0x4a45fc\n0x4a4604"]
    BB4["Block 4\n0x4a4608\n0x4a460c"]
    BB5["Block 5\n0x4a4610\n0x4a4618"]
    BB6["Block 6\n0x4a461c\n0x4a4620"]
    BB7["Block 7\n0x4a4624\n0x4a462c"]
    BB8["Block 8\n0x4a4630\n0x4a4634"]
    BB9["Block 9\n0x4a4638\n0x4a4640"]
    BB10["Block 10\n0x4a4644\n0x4a464c"]
    BB11["Block 11\n0x4a4650\n0x4a4650"]
    BB12["Block 12\n0x4a4678\n0x4a4688"]
    BB13["Block 13\n0x4a4654\n0x4a465c"]
    BB14["Block 14\n0x4a466c\n0x4a4674"]
    BB15["Block 15\n0x4a4660\n0x4a4668"]
    BB0 -->|"branch false"| BB14
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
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
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a45d4 | 0x4a45e8 | 0 | 2 |
| 1 | 0x4a45ec | 0x4a45f0 | 1 | 2 |
| 2 | 0x4a45f4 | 0x4a45f8 | 1 | 2 |
| 3 | 0x4a45fc | 0x4a4604 | 1 | 1 |
| 4 | 0x4a4608 | 0x4a460c | 2 | 2 |
| 5 | 0x4a4610 | 0x4a4618 | 1 | 1 |
| 6 | 0x4a461c | 0x4a4620 | 2 | 2 |
| 7 | 0x4a4624 | 0x4a462c | 1 | 1 |
| 8 | 0x4a4630 | 0x4a4634 | 2 | 2 |
| 9 | 0x4a4638 | 0x4a4640 | 1 | 1 |
| 10 | 0x4a4644 | 0x4a464c | 2 | 1 |
| 11 | 0x4a4650 | 0x4a4650 | 2 | 2 |
| 12 | 0x4a4678 | 0x4a4688 | 1 | 0 |
| 13 | 0x4a4654 | 0x4a465c | 1 | 2 |
| 14 | 0x4a466c | 0x4a4674 | 2 | 0 |
| 15 | 0x4a4660 | 0x4a4668 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x4a45d4\n0x4a45eb"]
    BB1["Block 1\n0x4a45ec\n0x4a45f3"]
    BB2["Block 2\n0x4a45f4\n0x4a45fb"]
    BB3["Block 3\n0x4a45fc\n0x4a4607"]
    BB4["Block 4\n0x4a4608\n0x4a460f"]
    BB5["Block 5\n0x4a4610\n0x4a461b"]
    BB6["Block 6\n0x4a461c\n0x4a4623"]
    BB7["Block 7\n0x4a4624\n0x4a462f"]
    BB8["Block 8\n0x4a4630\n0x4a4637"]
    BB9["Block 9\n0x4a4638\n0x4a4643"]
    BB10["Block 10\n0x4a4644\n0x4a464f"]
    BB11["Block 11\n0x4a4650\n0x4a4653"]
    BB12["Block 12\n0x4a4654\n0x4a465f"]
    BB13["Block 13\n0x4a4660\n0x4a466b"]
    BB14["Block 14\n0x4a466c\n0x4a4677"]
    BB15["Block 15\n0x4a4678\n0x4a468b"]
    BB0 -->|"CONDITIONAL JUMP"| BB14
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB11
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
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4a45d4 | 0x4a45eb | 6 |
| 1 | 0x4a45ec | 0x4a45f3 | 2 |
| 2 | 0x4a45f4 | 0x4a45fb | 2 |
| 3 | 0x4a45fc | 0x4a4607 | 3 |
| 4 | 0x4a4608 | 0x4a460f | 2 |
| 5 | 0x4a4610 | 0x4a461b | 3 |
| 6 | 0x4a461c | 0x4a4623 | 2 |
| 7 | 0x4a4624 | 0x4a462f | 3 |
| 8 | 0x4a4630 | 0x4a4637 | 2 |
| 9 | 0x4a4638 | 0x4a4643 | 3 |
| 10 | 0x4a4644 | 0x4a464f | 3 |
| 11 | 0x4a4650 | 0x4a4653 | 1 |
| 12 | 0x4a4654 | 0x4a465f | 3 |
| 13 | 0x4a4660 | 0x4a466b | 3 |
| 14 | 0x4a466c | 0x4a4677 | 3 |
| 15 | 0x4a4678 | 0x4a468b | 5 |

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
| 1 | 11 |
| 11 | 12 |
| 11 | 13 |
| 0 | 14 |
| 13 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CColModel * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x4a3e14, 8) |
| call_arg | callee: (ram, 0x3209a0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x322ca0, 8) |
| call_arg | callee: (ram, 0x323480, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CColModel["~CColModel"]
    _CColModel_caller["~CColModel"]
    _CColModel_caller --> _CColModel
    free_callee["free"]
    _CColModel -->|"call"| free_callee
    free_callee["free"]
    _CColModel -->|"call"| free_callee
    free_callee["free"]
    _CColModel -->|"call"| free_callee
    free_callee["free"]
    _CColModel -->|"call"| free_callee
    RemoveCollisionVolumes_callee["RemoveCollisionVolumes"]
    _CColModel -->|"call"| RemoveCollisionVolumes_callee
    operator_delete_callee["operator.delete"]
    _CColModel -->|"call"| operator_delete_callee
    RemoveTrianglePlanes_callee["RemoveTrianglePlanes"]
    _CColModel -->|"call"| RemoveTrianglePlanes_callee
    Free_callee["Free"]
    _CColModel -->|"call"| Free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CColModel` | `CColModel` | `0x32b160` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x4a4600` | No | Yes | free |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x4a4614` | No | Yes | free |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x4a4628` | No | Yes | free |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x4a463c` | No | Yes | free |
| `RemoveCollisionVolumes` | `CCollisionData` | `0x4a3e14` | `0x4a4654` | No | No |  |
| `operator.delete` | `<EXTERNAL>` | `0x3209a0` | `0x4a4668` | No | Yes | operator.delete |
| `RemoveTrianglePlanes` | `CCollision` | `0x322ca0` | `0x4a4678` | No | Yes | RemoveTrianglePlanes |
| `Free` | `CMemoryMgr` | `0x323480` | `0x4a4688` | No | Yes | Free |

## Reference Graph

**Incoming:** 25 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946960` | — | — | DATA | No | Yes |
| `0x94fdf0` | — | — | DATA | No | Yes |
| `0x32b16c` | CColModel::~CColModel | CColModel | COMPUTED_CALL | Yes | Yes |
| `0x870fc8` | — | — | INDIRECTION | No | Yes |
| `0x8b17f8` | — | — | DATA | No | Yes |
| `0x332f74` | _GLOBAL__sub_I_TempColModels.cpp | — | PARAM | No | Yes |
| `0x33304c` | _GLOBAL__sub_I_TempColModels.cpp | — | PARAM | No | Yes |
| `0x33306c` | _GLOBAL__sub_I_TempColModels.cpp | — | PARAM | No | Yes |
| `0x33308c` | _GLOBAL__sub_I_TempColModels.cpp | — | PARAM | No | Yes |
| `0x3330ac` | _GLOBAL__sub_I_TempColModels.cpp | — | PARAM | No | Yes |
| `0x3330cc` | _GLOBAL__sub_I_TempColModels.cpp | — | PARAM | No | Yes |
| `0x3330ec` | _GLOBAL__sub_I_TempColModels.cpp | — | PARAM | No | Yes |
| `0x33310c` | _GLOBAL__sub_I_TempColModels.cpp | — | PARAM | No | Yes |
| `0x33312c` | _GLOBAL__sub_I_TempColModels.cpp | — | PARAM | No | Yes |
| `0x33314c` | _GLOBAL__sub_I_TempColModels.cpp | — | PARAM | No | Yes |
| `0x33316c` | _GLOBAL__sub_I_TempColModels.cpp | — | PARAM | No | Yes |
| `0x33318c` | _GLOBAL__sub_I_TempColModels.cpp | — | PARAM | No | Yes |
| `0x339ed0` | _GLOBAL__sub_I_Weapon.cpp | — | PARAM | No | Yes |
| `0x3378bc` | _GLOBAL__sub_I_TaskJumpFall.cpp | — | PARAM | No | Yes |
| `0x3378d8` | _GLOBAL__sub_I_TaskJumpFall.cpp | — | PARAM | No | Yes |
| `0x3378f8` | _GLOBAL__sub_I_TaskJumpFall.cpp | — | PARAM | No | Yes |
| `0x337918` | _GLOBAL__sub_I_TaskJumpFall.cpp | — | PARAM | No | Yes |
| `0x33808c` | _GLOBAL__sub_I_Vehicle.cpp | — | PARAM | No | Yes |
| `0x337534` | _GLOBAL__sub_I_TaskAttack.cpp | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CColModel::~CColModel | CColModel | WRITE | Yes | Yes |

## Class Context: `CColModel`

```mermaid
classDiagram
    class CColModel {
        CBoundingBox super_CBoundingBox
        uint8 m_level
        uint8:1 m_hasCollisionVolumes
        uint8:1 m_useSingleAlloc
        uint8:1 m_deleteUncompressed
        AllocateData()
        operator_new()
        AllocateData()
        RemoveCollisionVolumes()
        MakeMultipleAlloc()
    }
    note "No inheritance relations found"
```

