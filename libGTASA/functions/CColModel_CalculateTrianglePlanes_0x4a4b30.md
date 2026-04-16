# Function: `CalculateTrianglePlanes`

> **Qualified Name:** `CColModel::CalculateTrianglePlanes`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a4b30` |
| **Signature** | `void CalculateTrianglePlanes(CColModel * this)` |
| **Return Type** | `void` |
| **Namespace** | `CColModel` |
| **Class** | `CColModel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 38 |
| **Body Range** | `0x4a4b30` .. `0x4a4bc7` |

## Function Metadata

**Comment:**

ColModel.cpp:681
DWARF DIE: 4b001d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CalculateTrianglePlanes(CColModel * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4a4b30
 * Qualified namespace: CColModel
 * Class / struct (namespace): CColModel
 * Signature: void CalculateTrianglePlanes(CColModel * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Malloc @ 0x323840 | CMemoryMgr
 * CALLEE: Set @ 0x324640 | CColTrianglePlane
 * TYPE: CCollisionData * | CCollisionData
 * TYPE: long | long
 * TYPE: CColTrianglePlane * | CColTrianglePlane
 * TYPE: CColModel * | CColModel
 */

/* ColModel.cpp:681
   DWARF DIE: 4b001d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CalculateTrianglePlanes(CColModel * this) */

void __thiscall CColModel::CalculateTrianglePlanes(CColModel *this)

{
  CColTrianglePlane *this_00;
  CCollisionData *pCVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  
  pCVar1 = this->m_pColData;
  if (pCVar1 != (CCollisionData *)0x0) {
                    /* Begin: inline void CalculateTrianglePlanes(CCollisionData * this) */
    this_00 = CMemoryMgr::Malloc((long)pCVar1->m_nNoOfTriangles * 0x14 + 0x14);
    pCVar1->m_pTrianglePlaneArray = this_00;
                    /* Begin: lexical_block_0_0
                       Unresolved local var: int32 i@[???] */
    if ((0 < pCVar1->m_nNoOfTriangles) &&
       (CColTrianglePlane::Set(this_00,pCVar1->m_pTriCompressedVectorArray,pCVar1->m_pTriangleArray)
       , 1 < pCVar1->m_nNoOfTriangles)) {
      lVar2 = 1;
      lVar3 = 0x14;
      lVar4 = 0x10;
      do {
        CColTrianglePlane::Set
                  ((CColTrianglePlane *)
                   ((long)&(pCVar1->m_pTrianglePlaneArray->m_compressedNormal).super_RwV3d.x + lVar3
                   ),pCVar1->m_pTriCompressedVectorArray,
                   (CColTriangle *)((long)&pCVar1->m_pTriangleArray->m_nIndex1 + lVar4));
        lVar2 = lVar2 + 1;
        lVar3 = lVar3 + 0x14;
        lVar4 = lVar4 + 0x10;
      } while (lVar2 < pCVar1->m_nNoOfTriangles);
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4a4b40` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x4a4b40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4a4b44` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x4a4b44` | **CBRANCH** | `` | `(ram, 0x4a4bb8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x4a4b48` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 5 | `0x4a4b48` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 6 | `0x4a4b48` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4098, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4a4b50` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Integer multiplication |
| 8 | `0x4a4b54` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Integer addition |
| 9 | `0x4a4b58` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323840, 8), (unique, 0x23700, 8)` | Direct function call |
| 10 | `0x4a4b5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 11 | `0x4a4b5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4a4b60` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 13 | `0x4a4b60` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4098, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4a4b68` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 15 | `0x4a4b68` | **CBRANCH** | `` | `(ram, 0x4a4bb8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 16 | `0x4a4b6c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 17 | `0x4a4b6c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 18 | `0x4a4b6c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4098, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4a4b6c` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4098, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4a4b70` | **CALL** | `` | `(ram, 0x324640, 8), (register, 0x4000, 8), (unique, 0x48400, 8), (uni...` | Direct function call |
| 21 | `0x4a4b74` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 22 | `0x4a4b74` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4098, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4a4b7c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 24 | `0x4a4b7c` | **CBRANCH** | `` | `(ram, 0x4a4bb8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 25 | `0x4a4b80` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 26 | `0x4a4b84` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x14, 8)` | Direct copy/assignment of a value |
| 27 | `0x4a4b88` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x10, 8)` | Direct copy/assignment of a value |
| 28 | `0x4a4b8c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 29 | `0x4a4b8c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 30 | `0x4a4b8c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x4a4b8c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x4a4b8c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x4a4b8c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4098, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4a4b8c` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4098, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4a4b90` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x4a4b90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4a4b94` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x4a4b94` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(unique, 0x1000007e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x4a4b94` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(unique, 0x100000a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x4a4b94` | **INT_ADD** | `(unique, 0x100000ce, 8)` | `(unique, 0x100000c6, 8), (register, 0x40a8, 8)` | Integer addition |
| 41 | `0x4a4b94` | **CAST** | `(unique, 0x100000c6, 8)` | `(unique, 0x100000b6, 8)` | Type cast without changing bit representation |
| 42 | `0x4a4b94` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100000ce, 8)` | Type cast without changing bit representation |
| 43 | `0x4a4b98` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4a4b98` | **INT_ADD** | `(unique, 0x100000de, 8)` | `(unique, 0x100000d6, 8), (register, 0x40b0, 8)` | Integer addition |
| 45 | `0x4a4b98` | **CAST** | `(unique, 0x100000d6, 8)` | `(unique, 0x1000008e, 8)` | Type cast without changing bit representation |
| 46 | `0x4a4b98` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100000de, 8)` | Type cast without changing bit representation |
| 47 | `0x4a4b9c` | **CALL** | `` | `(ram, 0x324640, 8), (unique, 0x24100, 8), (register, 0x4008, 8), (uni...` | Direct function call |
| 48 | `0x4a4ba0` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 49 | `0x4a4ba0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 50 | `0x4a4ba0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4098, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x4a4ba4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 52 | `0x4a4ba8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x14, 8)` | Integer addition |
| 53 | `0x4a4bac` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x10, 8)` | Integer addition |
| 54 | `0x4a4bb4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 55 | `0x4a4bb4` | **CBRANCH** | `` | `(ram, 0x4a4b8c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 56 | `0x4a4bc4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| CALL | Direct function call |
| STORE | Store value to memory address |
| INT_SLESS | Signed integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4098, 8) | ? | — | 26 | 336 | 310 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 116 | 277 | 161 |
| lVar2 | (register, 0x40a0, 8) | ? | — | 116 | 277 | 161 |
| lVar2 | (register, 0x40a0, 8) | ? | — | 83 | 277 | 194 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 123 | 279 | 156 |
| lVar3 | (register, 0x40a8, 8) | ? | — | 123 | 340 | 217 |
| lVar3 | (register, 0x40a8, 8) | ? | — | 84 | 279 | 195 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 130 | 281 | 151 |
| lVar4 | (register, 0x40b0, 8) | ? | — | 130 | 335 | 205 |
| lVar4 | (register, 0x40b0, 8) | ? | — | 85 | 281 | 196 |
| this_00 | (register, 0x4000, 8) | ? | — | 42 | 67 | 25 |
| this | (register, 0x4000, 8) | ? | — | 322 | 322 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CColModel * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x40a0, 8) | 0x4a4b8c | INT_ADD@0x4a4ba4 |
| lVar3 | (register, 0x40a8, 8) | 0x4a4b8c | INT_ADD@0x4a4b94, INT_ADD@0x4a4ba8 |
| lVar4 | (register, 0x40b0, 8) | 0x4a4b8c | INT_ADD@0x4a4b98, INT_ADD@0x4a4bac |

### SSA Def-Use Graph

Nodes: 12 | Edges: 37

## Decompiler AST

Nodes: 121 | Edges: 120

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4a4b30 | — |
| block_1 | BlockNode | B1 | 0x4a4b48 | — |
| block_2 | BlockNode | B2 | 0x4a4b6c | — |
| block_3 | BlockNode | B3 | 0x4a4b80 | — |
| block_4 | BlockNode | B4 | 0x4a4b8c | — |
| block_5 | BlockNode | B5 | 0x4a4bb8 | — |
| stmt_0 | StmtNode | load | 0x4a4b40 | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4a4b40 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4a4b44 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x4a4b44 | 3 |
| expr_7 | ExprNode | None (ram, 0x4a4bb8, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x4a4b48 | 4 |
| expr_9 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4a4b48 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_12 | StmtNode | assignment | 0x4a4b48 | 6 |
| expr_13 | ExprNode | (unique, 0xbe00, 8) (register, 0x4098, 8), (const, 0x4, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4a4b50 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4a4b54 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_18 | StmtNode | call | 0x4a4b58 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (ram, 0x323840, 8), (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | store | 0x4a4b5c | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4a4b5c | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4098, 8), (const, 0x30, 8) | — | — |
| stmt_24 | StmtNode | load | 0x4a4b60 | 12 |
| expr_25 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4a4b60 | 13 |
| expr_27 | ExprNode | (unique, 0xbe00, 8) (register, 0x4098, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4a4b68 | 14 |
| expr_29 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_30 | StmtNode | branch | 0x4a4b68 | 15 |
| expr_31 | ExprNode | None (ram, 0x4a4bb8, 1), (unique, 0x2400, 1) | — | — |
| stmt_32 | StmtNode | load | 0x4a4b6c | 16 |
| expr_33 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_34 | StmtNode | load | 0x4a4b6c | 17 |
| expr_35 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4a4b6c | 18 |
| expr_37 | ExprNode | (unique, 0xef00, 8) (register, 0x4098, 8), (const, 0x20, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4a4b6c | 19 |
| expr_39 | ExprNode | (unique, 0x48500, 8) (register, 0x4098, 8), (const, 0x28, 8) | — | — |
| stmt_40 | StmtNode | call | 0x4a4b70 | 20 |
| expr_41 | ExprNode | None (ram, 0x324640, 8), (register, 0x4000, 8), (unique, 0x48400, 8), (unique... | — | — |
| stmt_42 | StmtNode | load | 0x4a4b74 | 21 |
| expr_43 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4a4b74 | 22 |
| expr_45 | ExprNode | (unique, 0xbe00, 8) (register, 0x4098, 8), (const, 0x4, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4a4b7c | 23 |
| expr_47 | ExprNode | (unique, 0x2400, 1) (const, 0x1, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_48 | StmtNode | branch | 0x4a4b7c | 24 |
| expr_49 | ExprNode | None (ram, 0x4a4bb8, 1), (unique, 0x2400, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x4a4b80 | 25 |
| expr_51 | ExprNode | (register, 0x40a0, 8) (const, 0x1, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4a4b84 | 26 |
| expr_53 | ExprNode | (register, 0x40a8, 8) (const, 0x14, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4a4b88 | 27 |
| expr_55 | ExprNode | (register, 0x40b0, 8) (const, 0x10, 8) | — | — |
| stmt_56 | StmtNode | load | 0x4a4b8c | 28 |
| expr_57 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_58 | StmtNode | load | 0x4a4b8c | 29 |
| expr_59 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4a4b8c | 30 |
| expr_61 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4a4b8c | 31 |
| expr_63 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4a4b8c | 32 |
| expr_65 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4a4b8c | 33 |
| expr_67 | ExprNode | (unique, 0xef00, 8) (register, 0x4098, 8), (const, 0x28, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4a4b8c | 34 |
| expr_69 | ExprNode | (unique, 0x48500, 8) (register, 0x4098, 8), (const, 0x30, 8) | — | — |
| stmt_70 | StmtNode | load | 0x4a4b90 | 35 |
| expr_71 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4a4b90 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (register, 0x4098, 8), (const, 0x20, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4a4b94 | 37 |
| expr_75 | ExprNode | (unique, 0x1000007e, 8) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4a4b94 | 38 |
| expr_77 | ExprNode | (unique, 0x100000a6, 8) (unique, 0x1000007e, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4a4b94 | 39 |
| expr_79 | ExprNode | (unique, 0x100000b6, 8) (unique, 0x100000a6, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4a4b94 | 40 |
| expr_81 | ExprNode | (unique, 0x100000ce, 8) (unique, 0x100000c6, 8), (register, 0x40a8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4a4b94 | 41 |
| expr_83 | ExprNode | (unique, 0x100000c6, 8) (unique, 0x100000b6, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4a4b94 | 42 |
| expr_85 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000ce, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4a4b98 | 43 |
| expr_87 | ExprNode | (unique, 0x1000008e, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4a4b98 | 44 |
| expr_89 | ExprNode | (unique, 0x100000de, 8) (unique, 0x100000d6, 8), (register, 0x40b0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4a4b98 | 45 |
| expr_91 | ExprNode | (unique, 0x100000d6, 8) (unique, 0x1000008e, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4a4b98 | 46 |
| expr_93 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000de, 8) | — | — |
| stmt_94 | StmtNode | call | 0x4a4b9c | 47 |
| expr_95 | ExprNode | None (ram, 0x324640, 8), (unique, 0x24100, 8), (register, 0x4008, 8), (unique... | — | — |
| stmt_96 | StmtNode | load | 0x4a4ba0 | 48 |
| expr_97 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4a4ba0 | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_100 | StmtNode | assignment | 0x4a4ba0 | 50 |
| expr_101 | ExprNode | (unique, 0xbe00, 8) (register, 0x4098, 8), (const, 0x4, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4a4ba4 | 51 |
| expr_103 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x1, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4a4ba8 | 52 |
| expr_105 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x14, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4a4bac | 53 |
| expr_107 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x10, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4a4bb4 | 54 |
| expr_109 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_110 | StmtNode | branch | 0x4a4bb4 | 55 |
| expr_111 | ExprNode | None (ram, 0x4a4b8c, 1), (unique, 0x2400, 1) | — | — |
| stmt_112 | StmtNode | return | 0x4a4bc4 | 56 |
| expr_113 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4a4b40 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x4a4b40 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 2 | 0x4a4b44 | (unique, 0x31600, 1) = int_notequal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 3 | 0x4a4b44 | if ((unique, 0x31600, 1)) goto (ram, 0x4a4bb8, 1) |  | (ram, 0x4a4bb8, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x4a4b48 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 5 | 0x4a4b48 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 6 | 0x4a4b48 | (unique, 0xbe00, 8) = ptrsub((register, 0x4098, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4098, 8), (const, 0x4, 8) | inferred |
| 7 | 0x4a4b50 | (register, 0x4040, 8) = int_mult((register, 0x4040, 8), (const, 0x14, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 8 | 0x4a4b54 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x14, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x14, 8) | exact |
| 9 | 0x4a4b58 | (register, 0x4000, 8) = (ram, 0x323840, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x323840, 8), (unique, 0x23700, 8) | inferred |
| 10 | 0x4a4b5c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 11 | 0x4a4b5c | (unique, 0xc200, 8) = ptrsub((register, 0x4098, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x30, 8) | inferred |
| 12 | 0x4a4b60 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 13 | 0x4a4b60 | (unique, 0xbe00, 8) = ptrsub((register, 0x4098, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4098, 8), (const, 0x4, 8) | inferred |
| 14 | 0x4a4b68 | (unique, 0x2400, 1) = int_sless((const, 0x0, 2), (unique, 0x4bb00, 2)) | (unique, 0x2400, 1) | (const, 0x0, 2), (unique, 0x4bb00, 2) | inferred |
| 15 | 0x4a4b68 | if ((unique, 0x2400, 1)) goto (ram, 0x4a4bb8, 1) |  | (ram, 0x4a4bb8, 1), (unique, 0x2400, 1) | inferred |
| 16 | 0x4a4b6c | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 17 | 0x4a4b6c | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 18 | 0x4a4b6c | (unique, 0xef00, 8) = ptrsub((register, 0x4098, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4098, 8), (const, 0x20, 8) | inferred |
| 19 | 0x4a4b6c | (unique, 0x48500, 8) = ptrsub((register, 0x4098, 8), (const, 0x28, 8)) | (unique, 0x48500, 8) | (register, 0x4098, 8), (const, 0x28, 8) | inferred |
| 20 | 0x4a4b70 | (ram, 0x324640, 8)((register, 0x4000, 8), (unique, 0x48400, 8), (unique, 0x48700, 8)) |  | (ram, 0x324640, 8), (register, 0x4000, 8), (unique, 0x48400, 8), (u... | inferred |
| 21 | 0x4a4b74 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 22 | 0x4a4b74 | (unique, 0xbe00, 8) = ptrsub((register, 0x4098, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4098, 8), (const, 0x4, 8) | inferred |
| 23 | 0x4a4b7c | (unique, 0x2400, 1) = int_sless((const, 0x1, 2), (unique, 0x4bb00, 2)) | (unique, 0x2400, 1) | (const, 0x1, 2), (unique, 0x4bb00, 2) | inferred |
| 24 | 0x4a4b7c | if ((unique, 0x2400, 1)) goto (ram, 0x4a4bb8, 1) |  | (ram, 0x4a4bb8, 1), (unique, 0x2400, 1) | inferred |
| 25 | 0x4a4b80 | (register, 0x40a0, 8) = copy((const, 0x1, 8)) | (register, 0x40a0, 8) | (const, 0x1, 8) | inferred |
| 26 | 0x4a4b84 | (register, 0x40a8, 8) = copy((const, 0x14, 8)) | (register, 0x40a8, 8) | (const, 0x14, 8) | inferred |
| 27 | 0x4a4b88 | (register, 0x40b0, 8) = copy((const, 0x10, 8)) | (register, 0x40b0, 8) | (const, 0x10, 8) | inferred |
| 28 | 0x4a4b8c | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 29 | 0x4a4b8c | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 30 | 0x4a4b8c | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 31 | 0x4a4b8c | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 32 | 0x4a4b8c | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 33 | 0x4a4b8c | (unique, 0xef00, 8) = ptrsub((register, 0x4098, 8), (const, 0x28, 8)) | (unique, 0xef00, 8) | (register, 0x4098, 8), (const, 0x28, 8) | inferred |
| 34 | 0x4a4b8c | (unique, 0x48500, 8) = ptrsub((register, 0x4098, 8), (const, 0x30, 8)) | (unique, 0x48500, 8) | (register, 0x4098, 8), (const, 0x30, 8) | inferred |
| 35 | 0x4a4b90 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x4a4b90 | (unique, 0xc200, 8) = ptrsub((register, 0x4098, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x20, 8) | inferred |
| 37 | 0x4a4b94 | (unique, 0x1000007e, 8) = ptrsub((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x1000007e, 8) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 38 | 0x4a4b94 | (unique, 0x100000a6, 8) = ptrsub((unique, 0x1000007e, 8), (const, 0x0, 8)) | (unique, 0x100000a6, 8) | (unique, 0x1000007e, 8), (const, 0x0, 8) | inferred |
| 39 | 0x4a4b94 | (unique, 0x100000b6, 8) = ptrsub((unique, 0x100000a6, 8), (const, 0x0, 8)) | (unique, 0x100000b6, 8) | (unique, 0x100000a6, 8), (const, 0x0, 8) | inferred |
| 40 | 0x4a4b94 | (unique, 0x100000ce, 8) = (unique, 0x100000c6, 8) + (register, 0x40a8, 8) | (unique, 0x100000ce, 8) | (unique, 0x100000c6, 8), (register, 0x40a8, 8) | exact |
| 41 | 0x4a4b94 | (unique, 0x100000c6, 8) = cast((unique, 0x100000b6, 8)) | (unique, 0x100000c6, 8) | (unique, 0x100000b6, 8) | inferred |
| 42 | 0x4a4b94 | (unique, 0x24100, 8) = cast((unique, 0x100000ce, 8)) | (unique, 0x24100, 8) | (unique, 0x100000ce, 8) | inferred |
| 43 | 0x4a4b98 | (unique, 0x1000008e, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x1000008e, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 44 | 0x4a4b98 | (unique, 0x100000de, 8) = (unique, 0x100000d6, 8) + (register, 0x40b0, 8) | (unique, 0x100000de, 8) | (unique, 0x100000d6, 8), (register, 0x40b0, 8) | exact |
| 45 | 0x4a4b98 | (unique, 0x100000d6, 8) = cast((unique, 0x1000008e, 8)) | (unique, 0x100000d6, 8) | (unique, 0x1000008e, 8) | inferred |
| 46 | 0x4a4b98 | (unique, 0x24100, 8) = cast((unique, 0x100000de, 8)) | (unique, 0x24100, 8) | (unique, 0x100000de, 8) | inferred |
| 47 | 0x4a4b9c | (ram, 0x324640, 8)((unique, 0x24100, 8), (register, 0x4008, 8), (unique, 0x24100, 8)) |  | (ram, 0x324640, 8), (unique, 0x24100, 8), (register, 0x4008, 8), (u... | inferred |
| 48 | 0x4a4ba0 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 49 | 0x4a4ba0 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 50 | 0x4a4ba0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4098, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4098, 8), (const, 0x4, 8) | inferred |
| 51 | 0x4a4ba4 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 52 | 0x4a4ba8 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x14, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x14, 8) | exact |
| 53 | 0x4a4bac | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x10, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x10, 8) | exact |
| 54 | 0x4a4bb4 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 55 | 0x4a4bb4 | if ((unique, 0x2400, 1)) goto (ram, 0x4a4b8c, 1) |  | (ram, 0x4a4b8c, 1), (unique, 0x2400, 1) | inferred |
| 56 | 0x4a4bc4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x4a4b30\n0x4a4b44"]
    BB1["Block 1\n0x4a4b48\n0x4a4b68"]
    BB2["Block 2\n0x4a4b6c\n0x4a4b7c"]
    BB3["Block 3\n0x4a4b80\n0x4a4b88"]
    BB4["Block 4\n0x4a4b8c\n0x4a4bb4"]
    BB5["Block 5\n0x4a4bb8\n0x4a4bc4"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a4b30 | 0x4a4b44 | 0 | 2 |
| 1 | 0x4a4b48 | 0x4a4b68 | 1 | 2 |
| 2 | 0x4a4b6c | 0x4a4b7c | 1 | 2 |
| 3 | 0x4a4b80 | 0x4a4b88 | 1 | 1 |
| 4 | 0x4a4b8c | 0x4a4bb4 | 2 | 2 |
| 5 | 0x4a4bb8 | 0x4a4bc4 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x4a4b30\n0x4a4b47"]
    BB1["Block 1\n0x4a4b48\n0x4a4b6b"]
    BB2["Block 2\n0x4a4b6c\n0x4a4b7f"]
    BB3["Block 3\n0x4a4b80\n0x4a4b8b"]
    BB4["Block 4\n0x4a4b8c\n0x4a4bb7"]
    BB5["Block 5\n0x4a4bb8\n0x4a4bc7"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4a4b30 | 0x4a4b47 | 6 |
| 1 | 0x4a4b48 | 0x4a4b6b | 9 |
| 2 | 0x4a4b6c | 0x4a4b7f | 5 |
| 3 | 0x4a4b80 | 0x4a4b8b | 3 |
| 4 | 0x4a4b8c | 0x4a4bb7 | 11 |
| 5 | 0x4a4bb8 | 0x4a4bc7 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CColModel * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323840, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x324640, 8) |
| call_arg | callee: (ram, 0x324640, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CalculateTrianglePlanes["CalculateTrianglePlanes"]
    Malloc_callee["Malloc"]
    CalculateTrianglePlanes -->|"call"| Malloc_callee
    Set_callee["Set"]
    CalculateTrianglePlanes -->|"call"| Set_callee
    Set_callee["Set"]
    CalculateTrianglePlanes -->|"call"| Set_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Malloc` | `CMemoryMgr` | `0x323840` | `0x4a4b58` | No | Yes | Malloc |
| `Set` | `CColTrianglePlane` | `0x324640` | `0x4a4b70` | No | Yes | Set |
| `Set` | `CColTrianglePlane` | `0x324640` | `0x4a4b9c` | No | Yes | Set |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871010` | — | — | INDIRECTION | No | Yes |
| `0x8b1918` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CColModel::CalculateTrianglePlanes | CColModel | WRITE | Yes | Yes |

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

