# Function: `RemoveCollisionVolumes`

> **Qualified Name:** `CColModel::RemoveCollisionVolumes`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a4a80` |
| **Signature** | `void RemoveCollisionVolumes(CColModel * this)` |
| **Return Type** | `void` |
| **Namespace** | `CColModel` |
| **Class** | `CColModel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 44 |
| **Body Range** | `0x4a4a80` .. `0x4a4b2f` |

## Function Metadata

**Comment:**

ColModel.cpp:640
DWARF DIE: 4affd0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void RemoveCollisionVolumes(CColModel * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4a4a80
 * Qualified namespace: CColModel
 * Class / struct (namespace): CColModel
 * Signature: void RemoveCollisionVolumes(CColModel * this)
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

/* ColModel.cpp:640
   DWARF DIE: 4affd0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void RemoveCollisionVolumes(CColModel * this) */

void __thiscall CColModel::RemoveCollisionVolumes(CColModel *this)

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
    if ((uVar1 >> 1 & 1) == 0) {
      CCollisionData::RemoveCollisionVolumes(pColData);
      if (this->m_pColData != (CCollisionData *)0x0) {
        operator_delete(this->m_pColData);
      }
    }
    else {
      CCollision::RemoveTrianglePlanes(pColData);
      CMemoryMgr::Free(this->m_pColData);
    }
    this->m_pColData = (CCollisionData *)0x0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4a4a90` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x4a4a90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4a4a94` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x4a4a94` | **CBRANCH** | `` | `(ram, 0x4a4b24, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x4a4a98` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x4a4a98` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x100000c9, 1)` | Zero-extend integer to a larger bit-width |
| 6 | `0x4a4a98` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4a4a98` | **CAST** | `(unique, 0x100000c9, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 8 | `0x4a4a9c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000049, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 9 | `0x4a4a9c` | **CBRANCH** | `` | `(ram, 0x4a4afc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 10 | `0x4a4a9c` | **INT_RIGHT** | `(unique, 0x10000048, 1)` | `(unique, 0x100000ca, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 11 | `0x4a4a9c` | **INT_AND** | `(unique, 0x10000049, 1)` | `(unique, 0x10000048, 1), (const, 0x1, 1)` | Bitwise AND |
| 12 | `0x4a4a9c` | **CAST** | `(unique, 0x100000ca, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 13 | `0x4a4aa0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x4a4aa0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4a4aa4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16 | `0x4a4aa4` | **CBRANCH** | `` | `(ram, 0x4a4ab4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x4a4aac` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4040, 8)` | Direct function call |
| 18 | `0x4a4ab0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x4a4ab0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4a4ab4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x4a4ab4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x4a4ab4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4a4ab8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 24 | `0x4a4ab8` | **CBRANCH** | `` | `(ram, 0x4a4ac8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 25 | `0x4a4ac0` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4040, 8)` | Direct function call |
| 26 | `0x4a4ac4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x4a4ac4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4a4ac8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x4a4ac8` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x4a4ac8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4a4acc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 32 | `0x4a4acc` | **CBRANCH** | `` | `(ram, 0x4a4adc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 33 | `0x4a4ad4` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4040, 8)` | Direct function call |
| 34 | `0x4a4ad8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x4a4ad8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4a4adc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 37 | `0x4a4adc` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x4a4adc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x4a4ae0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 40 | `0x4a4ae0` | **CBRANCH** | `` | `(ram, 0x4a4af0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 41 | `0x4a4ae8` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4040, 8)` | Direct function call |
| 42 | `0x4a4aec` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 43 | `0x4a4aec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4a4af0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 45 | `0x4a4af0` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x4a4af0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x4a4af4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0xfffffffb, 4)` | Bitwise AND |
| 48 | `0x4a4af4` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x100000cb, 1)` | Zero-extend integer to a larger bit-width |
| 49 | `0x4a4af4` | **CAST** | `(unique, 0x100000cb, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 50 | `0x4a4af8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 51 | `0x4a4af8` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 52 | `0x4a4af8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x4a4afc` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 54 | `0x4a4afc` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 55 | `0x4a4afc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 56 | `0x4a4afc` | **CBRANCH** | `` | `(ram, 0x4a4b14, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 57 | `0x4a4afc` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x4a4afc` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x24300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x4a4b00` | **CALL** | `` | `(ram, 0x4a3e14, 8), (register, 0x4000, 8)` | Direct function call |
| 60 | `0x4a4b04` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 61 | `0x4a4b04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x4a4b08` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 63 | `0x4a4b08` | **CBRANCH** | `` | `(ram, 0x4a4b20, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 64 | `0x4a4b0c` | **CALL** | `` | `(ram, 0x3209a0, 8), (register, 0x4000, 8)` | Direct function call |
| 65 | `0x4a4b10` | **BRANCH** | `` | `(ram, 0x4a4b20, 1)` | Unconditional jump to target address |
| 66 | `0x4a4b14` | **CALL** | `` | `(ram, 0x322ca0, 8), (register, 0x4000, 8)` | Direct function call |
| 67 | `0x4a4b18` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 68 | `0x4a4b18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x4a4b1c` | **CALL** | `` | `(ram, 0x323480, 8), (register, 0x4000, 8)` | Direct function call |
| 70 | `0x4a4b20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 71 | `0x4a4b20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x4a4b2c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 320 | 334 | 14 |
| uVar1 | (unique, 0x24300, 4) | ? | — | 68 | 265 | 197 |
| uVar1 | (register, 0x4040, 4) | ? | — | 73 | 265 | 192 |
| uVar1 | (register, 0x4040, 4) | ? | — | 23 | 265 | 242 |
| pColData | (register, 0x4000, 8) | ? | — | 79 | 231 | 152 |
| pColData | (register, 0x4000, 8) | ? | — | 18 | 322 | 304 |
| pColData | (register, 0x4000, 8) | ? | — | 230 | 231 | 1 |
| pColData | (register, 0x4000, 8) | ? | — | 230 | 328 | 98 |
| pColData | (register, 0x4000, 8) | ? | — | 64 | 230 | 166 |
| pColData | (register, 0x4000, 8) | ? | — | 232 | 326 | 94 |
| pColData | (register, 0x4000, 8) | ? | — | 55 | 232 | 177 |
| pColData | (register, 0x4000, 8) | ? | — | 234 | 324 | 90 |
| pColData | (register, 0x4000, 8) | ? | — | 46 | 234 | 188 |
| pColData | (register, 0x4000, 8) | ? | — | 37 | 236 | 199 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CColModel * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (register, 0x4040, 4) | 0x4a4afc | INT_RIGHT@0x4a4afc |
| pColData | (register, 0x4000, 8) | 0x4a4afc | CALL@0x4a4b14, CALL@0x4a4b00 |
| pColData | (register, 0x4000, 8) | 0x4a4af0 | MULTIEQUAL@0x4a4afc |
| pColData | (register, 0x4000, 8) | 0x4a4adc | PTRSUB@0x4a4adc, MULTIEQUAL@0x4a4af0 |
| pColData | (register, 0x4000, 8) | 0x4a4ac8 | PTRSUB@0x4a4ac8, MULTIEQUAL@0x4a4adc |
| pColData | (register, 0x4000, 8) | 0x4a4ab4 | PTRSUB@0x4a4ab4, MULTIEQUAL@0x4a4ac8 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 45

## Decompiler AST

Nodes: 164 | Edges: 163

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4a4a80 | — |
| block_1 | BlockNode | B1 | 0x4a4a98 | — |
| block_2 | BlockNode | B2 | 0x4a4aa0 | — |
| block_3 | BlockNode | B3 | 0x4a4aa8 | — |
| block_4 | BlockNode | B4 | 0x4a4ab4 | — |
| block_5 | BlockNode | B5 | 0x4a4abc | — |
| block_6 | BlockNode | B6 | 0x4a4ac8 | — |
| block_7 | BlockNode | B7 | 0x4a4ad0 | — |
| block_8 | BlockNode | B8 | 0x4a4adc | — |
| block_9 | BlockNode | B9 | 0x4a4ae4 | — |
| block_10 | BlockNode | B10 | 0x4a4af0 | — |
| block_11 | BlockNode | B11 | 0x4a4afc | — |
| block_12 | BlockNode | B12 | 0x4a4b14 | — |
| block_13 | BlockNode | B13 | 0x4a4b00 | — |
| block_14 | BlockNode | B14 | 0x4a4b0c | — |
| block_15 | BlockNode | B15 | 0x4a4b20 | — |
| block_16 | BlockNode | B16 | 0x4a4b24 | — |
| stmt_0 | StmtNode | load | 0x4a4a90 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4a4a90 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4a4a94 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x4a4a94 | 3 |
| expr_7 | ExprNode | None (ram, 0x4a4b24, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x4a4a98 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4a4a98 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 4) (unique, 0x100000c9, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x4a4a98 | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x29, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4a4a98 | 7 |
| expr_15 | ExprNode | (unique, 0x100000c9, 1) (unique, 0x4a100, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x4a4a9c | 8 |
| expr_17 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000049, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x4a4a9c | 9 |
| expr_19 | ExprNode | None (ram, 0x4a4afc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x4a4a9c | 10 |
| expr_21 | ExprNode | (unique, 0x10000048, 1) (unique, 0x100000ca, 1), (const, 0x2, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4a4a9c | 11 |
| expr_23 | ExprNode | (unique, 0x10000049, 1) (unique, 0x10000048, 1), (const, 0x1, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x4a4a9c | 12 |
| expr_25 | ExprNode | (unique, 0x100000ca, 1) (unique, 0x4a100, 1) | — | — |
| stmt_26 | StmtNode | load | 0x4a4aa0 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4a4aa0 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4a4aa4 | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x4a4aa4 | 16 |
| expr_33 | ExprNode | None (ram, 0x4a4ab4, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | call | 0x4a4aac | 17 |
| expr_35 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4040, 8) | — | — |
| stmt_36 | StmtNode | load | 0x4a4ab0 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4a4ab0 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_40 | StmtNode | load | 0x4a4ab4 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4a4ab4 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4a4ab4 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4a4ab8 | 23 |
| expr_47 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x4a4ab8 | 24 |
| expr_49 | ExprNode | None (ram, 0x4a4ac8, 1), (unique, 0x31600, 1) | — | — |
| stmt_50 | StmtNode | call | 0x4a4ac0 | 25 |
| expr_51 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4040, 8) | — | — |
| stmt_52 | StmtNode | load | 0x4a4ac4 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4a4ac4 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_56 | StmtNode | load | 0x4a4ac8 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4a4ac8 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4a4ac8 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4a4acc | 31 |
| expr_63 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x4a4acc | 32 |
| expr_65 | ExprNode | None (ram, 0x4a4adc, 1), (unique, 0x31600, 1) | — | — |
| stmt_66 | StmtNode | call | 0x4a4ad4 | 33 |
| expr_67 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4040, 8) | — | — |
| stmt_68 | StmtNode | load | 0x4a4ad8 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4a4ad8 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_72 | StmtNode | load | 0x4a4adc | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4a4adc | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4a4adc | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4a4ae0 | 39 |
| expr_79 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x4a4ae0 | 40 |
| expr_81 | ExprNode | None (ram, 0x4a4af0, 1), (unique, 0x31600, 1) | — | — |
| stmt_82 | StmtNode | call | 0x4a4ae8 | 41 |
| expr_83 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4040, 8) | — | — |
| stmt_84 | StmtNode | load | 0x4a4aec | 42 |
| expr_85 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4a4aec | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_88 | StmtNode | load | 0x4a4af0 | 44 |
| expr_89 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4a4af0 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4a4af0 | 46 |
| expr_93 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x29, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4a4af4 | 47 |
| expr_95 | ExprNode | (unique, 0x24300, 4) (register, 0x4040, 4), (const, 0xfffffffb, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4a4af4 | 48 |
| expr_97 | ExprNode | (register, 0x4040, 4) (unique, 0x100000cb, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x4a4af4 | 49 |
| expr_99 | ExprNode | (unique, 0x100000cb, 1) (unique, 0x4a100, 1) | — | — |
| stmt_100 | StmtNode | store | 0x4a4af8 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x4a4af8 | 51 |
| expr_103 | ExprNode | (unique, 0x74700, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4a4af8 | 52 |
| expr_105 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x29, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4a4afc | 53 |
| expr_107 | ExprNode | (unique, 0x30900, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4a4afc | 54 |
| expr_109 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4a4afc | 55 |
| expr_111 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x4a4afc | 56 |
| expr_113 | ExprNode | None (ram, 0x4a4b14, 1), (unique, 0x30c00, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x4a4afc | 57 |
| expr_115 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4a4afc | 58 |
| expr_117 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x24300, 4) | — | — |
| stmt_118 | StmtNode | call | 0x4a4b00 | 59 |
| expr_119 | ExprNode | None (ram, 0x4a3e14, 8), (register, 0x4000, 8) | — | — |
| stmt_120 | StmtNode | load | 0x4a4b04 | 60 |
| expr_121 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4a4b04 | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4a4b08 | 62 |
| expr_125 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | branch | 0x4a4b08 | 63 |
| expr_127 | ExprNode | None (ram, 0x4a4b20, 1), (unique, 0x31600, 1) | — | — |
| stmt_128 | StmtNode | call | 0x4a4b0c | 64 |
| expr_129 | ExprNode | None (ram, 0x3209a0, 8), (register, 0x4000, 8) | — | — |
| stmt_130 | StmtNode | branch | 0x4a4b10 | 65 |
| expr_131 | ExprNode | None (ram, 0x4a4b20, 1) | — | — |
| stmt_132 | StmtNode | call | 0x4a4b14 | 66 |
| expr_133 | ExprNode | None (ram, 0x322ca0, 8), (register, 0x4000, 8) | — | — |
| stmt_134 | StmtNode | load | 0x4a4b18 | 67 |
| expr_135 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4a4b18 | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_138 | StmtNode | call | 0x4a4b1c | 69 |
| expr_139 | ExprNode | None (ram, 0x323480, 8), (register, 0x4000, 8) | — | — |
| stmt_140 | StmtNode | store | 0x4a4b20 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4a4b20 | 71 |
| expr_143 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_144 | StmtNode | return | 0x4a4b2c | 72 |
| expr_145 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4a4a90 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x4a4a90 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 2 | 0x4a4a94 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x4a4a94 | if ((unique, 0x31600, 1)) goto (ram, 0x4a4b24, 1) |  | (ram, 0x4a4b24, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x4a4a98 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x4a4a98 | (register, 0x4040, 4) = int_zext((unique, 0x100000c9, 1)) | (register, 0x4040, 4) | (unique, 0x100000c9, 1) | inferred |
| 6 | 0x4a4a98 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x29, 8) | inferred |
| 7 | 0x4a4a98 | (unique, 0x100000c9, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100000c9, 1) | (unique, 0x4a100, 1) | inferred |
| 8 | 0x4a4a9c | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000049, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000049, 1), (const, 0x0, 1) | inferred |
| 9 | 0x4a4a9c | if ((unique, 0x30c00, 1)) goto (ram, 0x4a4afc, 1) |  | (ram, 0x4a4afc, 1), (unique, 0x30c00, 1) | inferred |
| 10 | 0x4a4a9c | (unique, 0x10000048, 1) = int_right((unique, 0x100000ca, 1), (const, 0x2, 4)) | (unique, 0x10000048, 1) | (unique, 0x100000ca, 1), (const, 0x2, 4) | inferred |
| 11 | 0x4a4a9c | (unique, 0x10000049, 1) = int_and((unique, 0x10000048, 1), (const, 0x1, 1)) | (unique, 0x10000049, 1) | (unique, 0x10000048, 1), (const, 0x1, 1) | inferred |
| 12 | 0x4a4a9c | (unique, 0x100000ca, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100000ca, 1) | (unique, 0x4a100, 1) | inferred |
| 13 | 0x4a4aa0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x4a4aa0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 15 | 0x4a4aa4 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 16 | 0x4a4aa4 | if ((unique, 0x31600, 1)) goto (ram, 0x4a4ab4, 1) |  | (ram, 0x4a4ab4, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x4a4aac | (ram, 0x32dd10, 8)((register, 0x4040, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4040, 8) | inferred |
| 18 | 0x4a4ab0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x4a4ab0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 20 | 0x4a4ab4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x4a4ab4 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 22 | 0x4a4ab4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 23 | 0x4a4ab8 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 24 | 0x4a4ab8 | if ((unique, 0x31600, 1)) goto (ram, 0x4a4ac8, 1) |  | (ram, 0x4a4ac8, 1), (unique, 0x31600, 1) | inferred |
| 25 | 0x4a4ac0 | (ram, 0x32dd10, 8)((register, 0x4040, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4040, 8) | inferred |
| 26 | 0x4a4ac4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x4a4ac4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 28 | 0x4a4ac8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x4a4ac8 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 30 | 0x4a4ac8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 31 | 0x4a4acc | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 32 | 0x4a4acc | if ((unique, 0x31600, 1)) goto (ram, 0x4a4adc, 1) |  | (ram, 0x4a4adc, 1), (unique, 0x31600, 1) | inferred |
| 33 | 0x4a4ad4 | (ram, 0x32dd10, 8)((register, 0x4040, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4040, 8) | inferred |
| 34 | 0x4a4ad8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x4a4ad8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 36 | 0x4a4adc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 37 | 0x4a4adc | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 38 | 0x4a4adc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 39 | 0x4a4ae0 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 40 | 0x4a4ae0 | if ((unique, 0x31600, 1)) goto (ram, 0x4a4af0, 1) |  | (ram, 0x4a4af0, 1), (unique, 0x31600, 1) | inferred |
| 41 | 0x4a4ae8 | (ram, 0x32dd10, 8)((register, 0x4040, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4040, 8) | inferred |
| 42 | 0x4a4aec | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 43 | 0x4a4aec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 44 | 0x4a4af0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 45 | 0x4a4af0 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 46 | 0x4a4af0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x29, 8) | inferred |
| 47 | 0x4a4af4 | (unique, 0x24300, 4) = int_and((register, 0x4040, 4), (const, 0xfffffffb, 4)) | (unique, 0x24300, 4) | (register, 0x4040, 4), (const, 0xfffffffb, 4) | inferred |
| 48 | 0x4a4af4 | (register, 0x4040, 4) = int_zext((unique, 0x100000cb, 1)) | (register, 0x4040, 4) | (unique, 0x100000cb, 1) | inferred |
| 49 | 0x4a4af4 | (unique, 0x100000cb, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100000cb, 1) | (unique, 0x4a100, 1) | inferred |
| 50 | 0x4a4af8 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 51 | 0x4a4af8 | (unique, 0x74700, 1) = subpiece((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 52 | 0x4a4af8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x29, 8) | inferred |
| 53 | 0x4a4afc | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0x1, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0x1, 4) | inferred |
| 54 | 0x4a4afc | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 55 | 0x4a4afc | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 56 | 0x4a4afc | if ((unique, 0x30c00, 1)) goto (ram, 0x4a4b14, 1) |  | (ram, 0x4a4b14, 1), (unique, 0x30c00, 1) | inferred |
| 57 | 0x4a4afc | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 58 | 0x4a4afc | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x24300, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x24300, 4) | inferred |
| 59 | 0x4a4b00 | (ram, 0x4a3e14, 8)((register, 0x4000, 8)) |  | (ram, 0x4a3e14, 8), (register, 0x4000, 8) | inferred |
| 60 | 0x4a4b04 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 61 | 0x4a4b04 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 62 | 0x4a4b08 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 63 | 0x4a4b08 | if ((unique, 0x31600, 1)) goto (ram, 0x4a4b20, 1) |  | (ram, 0x4a4b20, 1), (unique, 0x31600, 1) | inferred |
| 64 | 0x4a4b0c | (ram, 0x3209a0, 8)((register, 0x4000, 8)) |  | (ram, 0x3209a0, 8), (register, 0x4000, 8) | inferred |
| 65 | 0x4a4b10 | branch((ram, 0x4a4b20, 1)) |  | (ram, 0x4a4b20, 1) | inferred |
| 66 | 0x4a4b14 | (ram, 0x322ca0, 8)((register, 0x4000, 8)) |  | (ram, 0x322ca0, 8), (register, 0x4000, 8) | inferred |
| 67 | 0x4a4b18 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 68 | 0x4a4b18 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 69 | 0x4a4b1c | (ram, 0x323480, 8)((register, 0x4000, 8)) |  | (ram, 0x323480, 8), (register, 0x4000, 8) | inferred |
| 70 | 0x4a4b20 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 71 | 0x4a4b20 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 72 | 0x4a4b2c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x4a4a80\n0x4a4a94"]
    BB1["Block 1\n0x4a4a98\n0x4a4a9c"]
    BB2["Block 2\n0x4a4aa0\n0x4a4aa4"]
    BB3["Block 3\n0x4a4aa8\n0x4a4ab0"]
    BB4["Block 4\n0x4a4ab4\n0x4a4ab8"]
    BB5["Block 5\n0x4a4abc\n0x4a4ac4"]
    BB6["Block 6\n0x4a4ac8\n0x4a4acc"]
    BB7["Block 7\n0x4a4ad0\n0x4a4ad8"]
    BB8["Block 8\n0x4a4adc\n0x4a4ae0"]
    BB9["Block 9\n0x4a4ae4\n0x4a4aec"]
    BB10["Block 10\n0x4a4af0\n0x4a4af8"]
    BB11["Block 11\n0x4a4afc\n0x4a4afc"]
    BB12["Block 12\n0x4a4b14\n0x4a4b1c"]
    BB13["Block 13\n0x4a4b00\n0x4a4b08"]
    BB14["Block 14\n0x4a4b0c\n0x4a4b10"]
    BB15["Block 15\n0x4a4b20\n0x4a4b20"]
    BB16["Block 16\n0x4a4b24\n0x4a4b2c"]
    BB0 -->|"branch false"| BB16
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
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB15
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a4a80 | 0x4a4a94 | 0 | 2 |
| 1 | 0x4a4a98 | 0x4a4a9c | 1 | 2 |
| 2 | 0x4a4aa0 | 0x4a4aa4 | 1 | 2 |
| 3 | 0x4a4aa8 | 0x4a4ab0 | 1 | 1 |
| 4 | 0x4a4ab4 | 0x4a4ab8 | 2 | 2 |
| 5 | 0x4a4abc | 0x4a4ac4 | 1 | 1 |
| 6 | 0x4a4ac8 | 0x4a4acc | 2 | 2 |
| 7 | 0x4a4ad0 | 0x4a4ad8 | 1 | 1 |
| 8 | 0x4a4adc | 0x4a4ae0 | 2 | 2 |
| 9 | 0x4a4ae4 | 0x4a4aec | 1 | 1 |
| 10 | 0x4a4af0 | 0x4a4af8 | 2 | 1 |
| 11 | 0x4a4afc | 0x4a4afc | 2 | 2 |
| 12 | 0x4a4b14 | 0x4a4b1c | 1 | 1 |
| 13 | 0x4a4b00 | 0x4a4b08 | 1 | 2 |
| 14 | 0x4a4b0c | 0x4a4b10 | 1 | 1 |
| 15 | 0x4a4b20 | 0x4a4b20 | 3 | 1 |
| 16 | 0x4a4b24 | 0x4a4b2c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x4a4a80\n0x4a4a97"]
    BB1["Block 1\n0x4a4a98\n0x4a4a9f"]
    BB2["Block 2\n0x4a4aa0\n0x4a4aa7"]
    BB3["Block 3\n0x4a4aa8\n0x4a4ab3"]
    BB4["Block 4\n0x4a4ab4\n0x4a4abb"]
    BB5["Block 5\n0x4a4abc\n0x4a4ac7"]
    BB6["Block 6\n0x4a4ac8\n0x4a4acf"]
    BB7["Block 7\n0x4a4ad0\n0x4a4adb"]
    BB8["Block 8\n0x4a4adc\n0x4a4ae3"]
    BB9["Block 9\n0x4a4ae4\n0x4a4aef"]
    BB10["Block 10\n0x4a4af0\n0x4a4afb"]
    BB11["Block 11\n0x4a4afc\n0x4a4aff"]
    BB12["Block 12\n0x4a4b00\n0x4a4b0b"]
    BB13["Block 13\n0x4a4b0c\n0x4a4b13"]
    BB14["Block 14\n0x4a4b14\n0x4a4b1f"]
    BB15["Block 15\n0x4a4b20\n0x4a4b23"]
    BB16["Block 16\n0x4a4b24\n0x4a4b2f"]
    BB0 -->|"CONDITIONAL JUMP"| BB16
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
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB15
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4a4a80 | 0x4a4a97 | 6 |
| 1 | 0x4a4a98 | 0x4a4a9f | 2 |
| 2 | 0x4a4aa0 | 0x4a4aa7 | 2 |
| 3 | 0x4a4aa8 | 0x4a4ab3 | 3 |
| 4 | 0x4a4ab4 | 0x4a4abb | 2 |
| 5 | 0x4a4abc | 0x4a4ac7 | 3 |
| 6 | 0x4a4ac8 | 0x4a4acf | 2 |
| 7 | 0x4a4ad0 | 0x4a4adb | 3 |
| 8 | 0x4a4adc | 0x4a4ae3 | 2 |
| 9 | 0x4a4ae4 | 0x4a4aef | 3 |
| 10 | 0x4a4af0 | 0x4a4afb | 3 |
| 11 | 0x4a4afc | 0x4a4aff | 1 |
| 12 | 0x4a4b00 | 0x4a4b0b | 3 |
| 13 | 0x4a4b0c | 0x4a4b13 | 2 |
| 14 | 0x4a4b14 | 0x4a4b1f | 3 |
| 15 | 0x4a4b20 | 0x4a4b23 | 1 |
| 16 | 0x4a4b24 | 0x4a4b2f | 3 |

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
| 13 | 14 |
| 11 | 15 |
| 0 | 16 |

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
| call_arg | callee: (ram, 0x322ca0, 8) |
| call_arg | callee: (ram, 0x323480, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveCollisionVolumes["RemoveCollisionVolumes"]
    RemoveCollisionVolumes_caller["RemoveCollisionVolumes"]
    RemoveCollisionVolumes_caller --> RemoveCollisionVolumes
    free_callee["free"]
    RemoveCollisionVolumes -->|"call"| free_callee
    free_callee["free"]
    RemoveCollisionVolumes -->|"call"| free_callee
    free_callee["free"]
    RemoveCollisionVolumes -->|"call"| free_callee
    free_callee["free"]
    RemoveCollisionVolumes -->|"call"| free_callee
    RemoveCollisionVolumes_callee["RemoveCollisionVolumes"]
    RemoveCollisionVolumes -->|"call"| RemoveCollisionVolumes_callee
    operator_delete_callee["operator.delete"]
    RemoveCollisionVolumes -->|"call"| operator_delete_callee
    RemoveTrianglePlanes_callee["RemoveTrianglePlanes"]
    RemoveCollisionVolumes -->|"call"| RemoveTrianglePlanes_callee
    Free_callee["Free"]
    RemoveCollisionVolumes -->|"call"| Free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveCollisionVolumes` | `CColModel` | `0x3249b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x4a4aac` | No | Yes | free |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x4a4ac0` | No | Yes | free |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x4a4ad4` | No | Yes | free |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x4a4ae8` | No | Yes | free |
| `RemoveCollisionVolumes` | `CCollisionData` | `0x4a3e14` | `0x4a4b00` | No | No |  |
| `operator.delete` | `<EXTERNAL>` | `0x3209a0` | `0x4a4b0c` | No | Yes | operator.delete |
| `RemoveTrianglePlanes` | `CCollision` | `0x322ca0` | `0x4a4b14` | No | Yes | RemoveTrianglePlanes |
| `Free` | `CMemoryMgr` | `0x323480` | `0x4a4b1c` | No | Yes | Free |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943588` | — | — | DATA | No | Yes |
| `0x3249bc` | CColModel::RemoveCollisionVolumes | CColModel | COMPUTED_CALL | Yes | Yes |
| `0x871008` | — | — | INDIRECTION | No | Yes |
| `0x8b18f8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CColModel::RemoveCollisionVolumes | CColModel | WRITE | Yes | Yes |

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

