# Function: `MakeMultipleAlloc`

> **Qualified Name:** `CColModel::MakeMultipleAlloc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a468c` |
| **Signature** | `void MakeMultipleAlloc(CColModel * this)` |
| **Return Type** | `void` |
| **Namespace** | `CColModel` |
| **Class** | `CColModel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 47 |
| **Body Range** | `0x4a468c` .. `0x4a4747` |

## Function Metadata

**Comment:**

ColModel.cpp:453
DWARF DIE: 4af663
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void MakeMultipleAlloc(CColModel * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4a468c
 * Qualified namespace: CColModel
 * Class / struct (namespace): CColModel
 * Signature: void MakeMultipleAlloc(CColModel * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator.new @ 0x31f220 | <EXTERNAL>
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: Copy @ 0x4a3eb8 | CCollisionData
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: Free @ 0x323480 | CMemoryMgr
 * TYPE: CCollisionData * | CCollisionData
 * TYPE: CColModel * | CColModel
 */

/* ColModel.cpp:453
   DWARF DIE: 4af663
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void MakeMultipleAlloc(CColModel * this) */

void __thiscall CColModel::MakeMultipleAlloc(CColModel *this)

{
  CCollisionData *this_00;
  CCollisionData *pCVar1;
  
                    /* Unresolved local var: CCollisionData * p_newCollData@[???] */
  if (((byte)this->field_0x29 >> 1 & 1) != 0) {
    this_00 = operator_new(0x58);
                    /* Begin: inline void CCollisionData(CCollisionData * this) */
    memset(this_00,0,0x50);
    CCollisionData::Copy(this_00,this->m_pColData);
    if (((byte)this->field_0x29 >> 2 & 1) != 0) {
      pCVar1 = this->m_pColData;
      if (pCVar1->m_pTriCompressedVectorArray != (CollisionVector *)0x0) {
        free(pCVar1->m_pTriCompressedVectorArray);
        pCVar1 = this->m_pColData;
      }
      if (pCVar1->m_pTriangleArray != (CColTriangle *)0x0) {
        free(pCVar1->m_pTriangleArray);
        pCVar1 = this->m_pColData;
      }
      if (pCVar1->m_pTriCompressedShadVectorArray != (CollisionVector *)0x0) {
        free(pCVar1->m_pTriCompressedShadVectorArray);
        pCVar1 = this->m_pColData;
      }
      if (pCVar1->m_pShadTriangleArray != (CColTriangle *)0x0) {
        free(pCVar1->m_pShadTriangleArray);
      }
      this->field_0x29 = this->field_0x29 & 0xfb;
    }
    CMemoryMgr::Free(this->m_pColData);
    this->m_pColData = this_00;
    this->field_0x29 = this->field_0x29 & 0xf9;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4a469c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x4a469c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4a46a0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000049, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3 | `0x4a46a0` | **CBRANCH** | `` | `(ram, 0x4a473c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 4 | `0x4a46a0` | **INT_RIGHT** | `(unique, 0x10000048, 1)` | `(unique, 0x100000da, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 5 | `0x4a46a0` | **INT_AND** | `(unique, 0x10000049, 1)` | `(unique, 0x10000048, 1), (const, 0x1, 1)` | Bitwise AND |
| 6 | `0x4a46a0` | **CAST** | `(unique, 0x100000da, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 7 | `0x4a46a8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x58, 8)` | Direct function call |
| 8 | `0x4a46b8` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 9 | `0x4a46bc` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x4a46bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4a46c4` | **CALL** | `` | `(ram, 0x4a3eb8, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 12 | `0x4a46c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 13 | `0x4a46c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4a46cc` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000004b, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 15 | `0x4a46cc` | **CBRANCH** | `` | `(ram, 0x4a4720, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 16 | `0x4a46cc` | **INT_RIGHT** | `(unique, 0x1000004a, 1)` | `(unique, 0x100000db, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 17 | `0x4a46cc` | **INT_AND** | `(unique, 0x1000004b, 1)` | `(unique, 0x1000004a, 1), (const, 0x1, 1)` | Bitwise AND |
| 18 | `0x4a46cc` | **CAST** | `(unique, 0x100000db, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 19 | `0x4a46d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x4a46d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4a46d4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x4a46d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4a46d8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 24 | `0x4a46d8` | **CBRANCH** | `` | `(ram, 0x4a46e4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 25 | `0x4a46dc` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 26 | `0x4a46e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x4a46e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4a46e4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x4a46e4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x4a46e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4a46e8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 32 | `0x4a46e8` | **CBRANCH** | `` | `(ram, 0x4a46f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 33 | `0x4a46ec` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 34 | `0x4a46f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x4a46f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4a46f4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 37 | `0x4a46f4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x4a46f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x4a46f8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 40 | `0x4a46f8` | **CBRANCH** | `` | `(ram, 0x4a4704, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 41 | `0x4a46fc` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 42 | `0x4a4700` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 43 | `0x4a4700` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4a4704` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 45 | `0x4a4704` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x4a4704` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x4a4708` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 48 | `0x4a4708` | **CBRANCH** | `` | `(ram, 0x4a4710, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 49 | `0x4a470c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 50 | `0x4a4710` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 51 | `0x4a4710` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x4a4718` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (const, 0xfb, 1)` | Bitwise AND |
| 53 | `0x4a471c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1)` | Store value to memory address |
| 54 | `0x4a471c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x4a4720` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 56 | `0x4a4720` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x4a4724` | **CALL** | `` | `(ram, 0x323480, 8), (register, 0x4000, 8)` | Direct function call |
| 58 | `0x4a4728` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 59 | `0x4a4728` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x4a4730` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 61 | `0x4a4730` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x4a4734` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (const, 0xf9, 1)` | Bitwise AND |
| 63 | `0x4a4738` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1)` | Store value to memory address |
| 64 | `0x4a4738` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x4a4744` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_00 | (register, 0x4000, 8) | ? | — | 30 | 100 | 70 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 285 | 407 | 122 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 285 | 405 | 120 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 75 | 285 | 210 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 286 | 403 | 117 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 67 | 286 | 219 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 51 | 401 | 350 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 59 | 287 | 228 |
| this | (register, 0x4000, 8) | ? | — | 397 | 413 | 16 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CColModel * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (register, 0x4040, 8) | 0x4a4704 | PTRSUB@0x4a4704 |
| pCVar1 | (register, 0x4040, 8) | 0x4a46f4 | PTRSUB@0x4a46f4, MULTIEQUAL@0x4a4704 |
| pCVar1 | (register, 0x4040, 8) | 0x4a46e4 | PTRSUB@0x4a46e4, MULTIEQUAL@0x4a46f4 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 34

## Decompiler AST

Nodes: 146 | Edges: 145

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4a468c | — |
| block_1 | BlockNode | B1 | 0x4a46a4 | — |
| block_2 | BlockNode | B2 | 0x4a46d0 | — |
| block_3 | BlockNode | B3 | 0x4a46dc | — |
| block_4 | BlockNode | B4 | 0x4a46e4 | — |
| block_5 | BlockNode | B5 | 0x4a46ec | — |
| block_6 | BlockNode | B6 | 0x4a46f4 | — |
| block_7 | BlockNode | B7 | 0x4a46fc | — |
| block_8 | BlockNode | B8 | 0x4a4704 | — |
| block_9 | BlockNode | B9 | 0x4a470c | — |
| block_10 | BlockNode | B10 | 0x4a4710 | — |
| block_11 | BlockNode | B11 | 0x4a4720 | — |
| block_12 | BlockNode | B12 | 0x4a473c | — |
| stmt_0 | StmtNode | load | 0x4a469c | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4a469c | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x29, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4a46a0 | 2 |
| expr_5 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000049, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x4a46a0 | 3 |
| expr_7 | ExprNode | None (ram, 0x4a473c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x4a46a0 | 4 |
| expr_9 | ExprNode | (unique, 0x10000048, 1) (unique, 0x100000da, 1), (const, 0x1, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4a46a0 | 5 |
| expr_11 | ExprNode | (unique, 0x10000049, 1) (unique, 0x10000048, 1), (const, 0x1, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x4a46a0 | 6 |
| expr_13 | ExprNode | (unique, 0x100000da, 1) (unique, 0x4a100, 1) | — | — |
| stmt_14 | StmtNode | call | 0x4a46a8 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x58, 8) | — | — |
| stmt_16 | StmtNode | call | 0x4a46b8 | 8 |
| expr_17 | ExprNode | None (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0x50... | — | — |
| stmt_18 | StmtNode | load | 0x4a46bc | 9 |
| expr_19 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4a46bc | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_22 | StmtNode | call | 0x4a46c4 | 11 |
| expr_23 | ExprNode | None (ram, 0x4a3eb8, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_24 | StmtNode | load | 0x4a46c8 | 12 |
| expr_25 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4a46c8 | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x29, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4a46cc | 14 |
| expr_29 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000004b, 1), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x4a46cc | 15 |
| expr_31 | ExprNode | None (ram, 0x4a4720, 1), (unique, 0x30c00, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x4a46cc | 16 |
| expr_33 | ExprNode | (unique, 0x1000004a, 1) (unique, 0x100000db, 1), (const, 0x2, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4a46cc | 17 |
| expr_35 | ExprNode | (unique, 0x1000004b, 1) (unique, 0x1000004a, 1), (const, 0x1, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x4a46cc | 18 |
| expr_37 | ExprNode | (unique, 0x100000db, 1) (unique, 0x4a100, 1) | — | — |
| stmt_38 | StmtNode | load | 0x4a46d0 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4a46d0 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_42 | StmtNode | load | 0x4a46d4 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4a46d4 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4a46d8 | 23 |
| expr_47 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x4a46d8 | 24 |
| expr_49 | ExprNode | None (ram, 0x4a46e4, 1), (unique, 0x31600, 1) | — | — |
| stmt_50 | StmtNode | call | 0x4a46dc | 25 |
| expr_51 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | load | 0x4a46e0 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4a46e0 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_56 | StmtNode | load | 0x4a46e4 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4a46e4 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4a46e4 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4a46e8 | 31 |
| expr_63 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x4a46e8 | 32 |
| expr_65 | ExprNode | None (ram, 0x4a46f4, 1), (unique, 0x31600, 1) | — | — |
| stmt_66 | StmtNode | call | 0x4a46ec | 33 |
| expr_67 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_68 | StmtNode | load | 0x4a46f0 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4a46f0 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_72 | StmtNode | load | 0x4a46f4 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4a46f4 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4a46f4 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x40, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4a46f8 | 39 |
| expr_79 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x4a46f8 | 40 |
| expr_81 | ExprNode | None (ram, 0x4a4704, 1), (unique, 0x31600, 1) | — | — |
| stmt_82 | StmtNode | call | 0x4a46fc | 41 |
| expr_83 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_84 | StmtNode | load | 0x4a4700 | 42 |
| expr_85 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4a4700 | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_88 | StmtNode | load | 0x4a4704 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4a4704 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4a4704 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x48, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4a4708 | 47 |
| expr_95 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x4a4708 | 48 |
| expr_97 | ExprNode | None (ram, 0x4a4710, 1), (unique, 0x31600, 1) | — | — |
| stmt_98 | StmtNode | call | 0x4a470c | 49 |
| expr_99 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_100 | StmtNode | load | 0x4a4710 | 50 |
| expr_101 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4a4710 | 51 |
| expr_103 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x29, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4a4718 | 52 |
| expr_105 | ExprNode | (unique, 0x24900, 1) (unique, 0x4a100, 1), (const, 0xfb, 1) | — | — |
| stmt_106 | StmtNode | store | 0x4a471c | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x4a471c | 54 |
| expr_109 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x29, 8) | — | — |
| stmt_110 | StmtNode | load | 0x4a4720 | 55 |
| expr_111 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4a4720 | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_114 | StmtNode | call | 0x4a4724 | 57 |
| expr_115 | ExprNode | None (ram, 0x323480, 8), (register, 0x4000, 8) | — | — |
| stmt_116 | StmtNode | load | 0x4a4728 | 58 |
| expr_117 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4a4728 | 59 |
| expr_119 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x29, 8) | — | — |
| stmt_120 | StmtNode | store | 0x4a4730 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4a4730 | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4a4734 | 62 |
| expr_125 | ExprNode | (unique, 0x24900, 1) (unique, 0x4a100, 1), (const, 0xf9, 1) | — | — |
| stmt_126 | StmtNode | store | 0x4a4738 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x4a4738 | 64 |
| expr_129 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x29, 8) | — | — |
| stmt_130 | StmtNode | return | 0x4a4744 | 65 |
| expr_131 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4a469c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x4a469c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x29, 8) | inferred |
| 2 | 0x4a46a0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000049, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000049, 1), (const, 0x0, 1) | inferred |
| 3 | 0x4a46a0 | if ((unique, 0x30c00, 1)) goto (ram, 0x4a473c, 1) |  | (ram, 0x4a473c, 1), (unique, 0x30c00, 1) | inferred |
| 4 | 0x4a46a0 | (unique, 0x10000048, 1) = int_right((unique, 0x100000da, 1), (const, 0x1, 4)) | (unique, 0x10000048, 1) | (unique, 0x100000da, 1), (const, 0x1, 4) | inferred |
| 5 | 0x4a46a0 | (unique, 0x10000049, 1) = int_and((unique, 0x10000048, 1), (const, 0x1, 1)) | (unique, 0x10000049, 1) | (unique, 0x10000048, 1), (const, 0x1, 1) | inferred |
| 6 | 0x4a46a0 | (unique, 0x100000da, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100000da, 1) | (unique, 0x4a100, 1) | inferred |
| 7 | 0x4a46a8 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x58, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x58, 8) | inferred |
| 8 | 0x4a46b8 | (ram, 0x31fff0, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x50, 8)) |  | (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 9 | 0x4a46bc | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x4a46bc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 11 | 0x4a46c4 | (ram, 0x4a3eb8, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x4a3eb8, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 12 | 0x4a46c8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 13 | 0x4a46c8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x29, 8) | inferred |
| 14 | 0x4a46cc | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000004b, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000004b, 1), (const, 0x0, 1) | inferred |
| 15 | 0x4a46cc | if ((unique, 0x30c00, 1)) goto (ram, 0x4a4720, 1) |  | (ram, 0x4a4720, 1), (unique, 0x30c00, 1) | inferred |
| 16 | 0x4a46cc | (unique, 0x1000004a, 1) = int_right((unique, 0x100000db, 1), (const, 0x2, 4)) | (unique, 0x1000004a, 1) | (unique, 0x100000db, 1), (const, 0x2, 4) | inferred |
| 17 | 0x4a46cc | (unique, 0x1000004b, 1) = int_and((unique, 0x1000004a, 1), (const, 0x1, 1)) | (unique, 0x1000004b, 1) | (unique, 0x1000004a, 1), (const, 0x1, 1) | inferred |
| 18 | 0x4a46cc | (unique, 0x100000db, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100000db, 1) | (unique, 0x4a100, 1) | inferred |
| 19 | 0x4a46d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x4a46d0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 21 | 0x4a46d4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x4a46d4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 23 | 0x4a46d8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x4a46d8 | if ((unique, 0x31600, 1)) goto (ram, 0x4a46e4, 1) |  | (ram, 0x4a46e4, 1), (unique, 0x31600, 1) | inferred |
| 25 | 0x4a46dc | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 26 | 0x4a46e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x4a46e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 28 | 0x4a46e4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x4a46e4 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 30 | 0x4a46e4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 31 | 0x4a46e8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x4a46e8 | if ((unique, 0x31600, 1)) goto (ram, 0x4a46f4, 1) |  | (ram, 0x4a46f4, 1), (unique, 0x31600, 1) | inferred |
| 33 | 0x4a46ec | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 34 | 0x4a46f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x4a46f0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 36 | 0x4a46f4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 37 | 0x4a46f4 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 38 | 0x4a46f4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 39 | 0x4a46f8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x4a46f8 | if ((unique, 0x31600, 1)) goto (ram, 0x4a4704, 1) |  | (ram, 0x4a4704, 1), (unique, 0x31600, 1) | inferred |
| 41 | 0x4a46fc | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 42 | 0x4a4700 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 43 | 0x4a4700 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 44 | 0x4a4704 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 45 | 0x4a4704 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 46 | 0x4a4704 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x48, 8) | inferred |
| 47 | 0x4a4708 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x4a4708 | if ((unique, 0x31600, 1)) goto (ram, 0x4a4710, 1) |  | (ram, 0x4a4710, 1), (unique, 0x31600, 1) | inferred |
| 49 | 0x4a470c | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 50 | 0x4a4710 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 51 | 0x4a4710 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x29, 8) | inferred |
| 52 | 0x4a4718 | (unique, 0x24900, 1) = int_and((unique, 0x4a100, 1), (const, 0xfb, 1)) | (unique, 0x24900, 1) | (unique, 0x4a100, 1), (const, 0xfb, 1) | inferred |
| 53 | 0x4a471c | *((unique, 0xbc00, 8)) = (unique, 0x24900, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1) | exact |
| 54 | 0x4a471c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x29, 8) | inferred |
| 55 | 0x4a4720 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 56 | 0x4a4720 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 57 | 0x4a4724 | (ram, 0x323480, 8)((register, 0x4000, 8)) |  | (ram, 0x323480, 8), (register, 0x4000, 8) | inferred |
| 58 | 0x4a4728 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 59 | 0x4a4728 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x29, 8) | inferred |
| 60 | 0x4a4730 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 61 | 0x4a4730 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 62 | 0x4a4734 | (unique, 0x24900, 1) = int_and((unique, 0x4a100, 1), (const, 0xf9, 1)) | (unique, 0x24900, 1) | (unique, 0x4a100, 1), (const, 0xf9, 1) | inferred |
| 63 | 0x4a4738 | *((unique, 0xbc00, 8)) = (unique, 0x24900, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1) | exact |
| 64 | 0x4a4738 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x29, 8) | inferred |
| 65 | 0x4a4744 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x4a468c\n0x4a46a0"]
    BB1["Block 1\n0x4a46a4\n0x4a46cc"]
    BB2["Block 2\n0x4a46d0\n0x4a46d8"]
    BB3["Block 3\n0x4a46dc\n0x4a46e0"]
    BB4["Block 4\n0x4a46e4\n0x4a46e8"]
    BB5["Block 5\n0x4a46ec\n0x4a46f0"]
    BB6["Block 6\n0x4a46f4\n0x4a46f8"]
    BB7["Block 7\n0x4a46fc\n0x4a4700"]
    BB8["Block 8\n0x4a4704\n0x4a4708"]
    BB9["Block 9\n0x4a470c\n0x4a470c"]
    BB10["Block 10\n0x4a4710\n0x4a471c"]
    BB11["Block 11\n0x4a4720\n0x4a4738"]
    BB12["Block 12\n0x4a473c\n0x4a4744"]
    BB0 -->|"branch false"| BB12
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
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a468c | 0x4a46a0 | 0 | 2 |
| 1 | 0x4a46a4 | 0x4a46cc | 1 | 2 |
| 2 | 0x4a46d0 | 0x4a46d8 | 1 | 2 |
| 3 | 0x4a46dc | 0x4a46e0 | 1 | 1 |
| 4 | 0x4a46e4 | 0x4a46e8 | 2 | 2 |
| 5 | 0x4a46ec | 0x4a46f0 | 1 | 1 |
| 6 | 0x4a46f4 | 0x4a46f8 | 2 | 2 |
| 7 | 0x4a46fc | 0x4a4700 | 1 | 1 |
| 8 | 0x4a4704 | 0x4a4708 | 2 | 2 |
| 9 | 0x4a470c | 0x4a470c | 1 | 1 |
| 10 | 0x4a4710 | 0x4a471c | 2 | 1 |
| 11 | 0x4a4720 | 0x4a4738 | 2 | 1 |
| 12 | 0x4a473c | 0x4a4744 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x4a468c\n0x4a46a3"]
    BB1["Block 1\n0x4a46a4\n0x4a46cf"]
    BB2["Block 2\n0x4a46d0\n0x4a46db"]
    BB3["Block 3\n0x4a46dc\n0x4a46e3"]
    BB4["Block 4\n0x4a46e4\n0x4a46eb"]
    BB5["Block 5\n0x4a46ec\n0x4a46f3"]
    BB6["Block 6\n0x4a46f4\n0x4a46fb"]
    BB7["Block 7\n0x4a46fc\n0x4a4703"]
    BB8["Block 8\n0x4a4704\n0x4a470b"]
    BB9["Block 9\n0x4a470c\n0x4a470f"]
    BB10["Block 10\n0x4a4710\n0x4a471f"]
    BB11["Block 11\n0x4a4720\n0x4a473b"]
    BB12["Block 12\n0x4a473c\n0x4a4747"]
    BB0 -->|"CONDITIONAL JUMP"| BB12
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
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4a468c | 0x4a46a3 | 6 |
| 1 | 0x4a46a4 | 0x4a46cf | 11 |
| 2 | 0x4a46d0 | 0x4a46db | 3 |
| 3 | 0x4a46dc | 0x4a46e3 | 2 |
| 4 | 0x4a46e4 | 0x4a46eb | 2 |
| 5 | 0x4a46ec | 0x4a46f3 | 2 |
| 6 | 0x4a46f4 | 0x4a46fb | 2 |
| 7 | 0x4a46fc | 0x4a4703 | 2 |
| 8 | 0x4a4704 | 0x4a470b | 2 |
| 9 | 0x4a470c | 0x4a470f | 1 |
| 10 | 0x4a4710 | 0x4a471f | 4 |
| 11 | 0x4a4720 | 0x4a473b | 7 |
| 12 | 0x4a473c | 0x4a4747 | 3 |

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
| 0 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CColModel * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31f220, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x4a3eb8, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x323480, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    MakeMultipleAlloc["MakeMultipleAlloc"]
    MakeMultipleAlloc_caller["MakeMultipleAlloc"]
    MakeMultipleAlloc_caller --> MakeMultipleAlloc
    operator_new_callee["operator.new"]
    MakeMultipleAlloc -->|"call"| operator_new_callee
    memset_callee["memset"]
    MakeMultipleAlloc -->|"call"| memset_callee
    Copy_callee["Copy"]
    MakeMultipleAlloc -->|"call"| Copy_callee
    free_callee["free"]
    MakeMultipleAlloc -->|"call"| free_callee
    free_callee["free"]
    MakeMultipleAlloc -->|"call"| free_callee
    free_callee["free"]
    MakeMultipleAlloc -->|"call"| free_callee
    free_callee["free"]
    MakeMultipleAlloc -->|"call"| free_callee
    Free_callee["Free"]
    MakeMultipleAlloc -->|"call"| Free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `MakeMultipleAlloc` | `CColModel` | `0x327810` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x4a46a8` | No | Yes | operator.new |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x4a46b8` | No | Yes | memset |
| `Copy` | `CCollisionData` | `0x4a3eb8` | `0x4a46c4` | No | No |  |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x4a46dc` | No | Yes | free |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x4a46ec` | No | Yes | free |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x4a46fc` | No | Yes | free |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x4a470c` | No | Yes | free |
| `Free` | `CMemoryMgr` | `0x323480` | `0x4a4724` | No | Yes | Free |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944cb8` | — | — | DATA | No | Yes |
| `0x32781c` | CColModel::MakeMultipleAlloc | CColModel | COMPUTED_CALL | Yes | Yes |
| `0x870fd0` | — | — | INDIRECTION | No | Yes |
| `0x8b1818` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CColModel::MakeMultipleAlloc | CColModel | WRITE | Yes | Yes |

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

