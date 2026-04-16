# Function: `InitPool`

> **Qualified Name:** `CQuadTreeNode::InitPool`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f2af8` |
| **Signature** | `void InitPool(void)` |
| **Return Type** | `void` |
| **Namespace** | `CQuadTreeNode` |
| **Class** | `CQuadTreeNode` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 45 |
| **Body Range** | `0x5f2af8` .. `0x5f2bab` |

## Function Metadata

**Comment:**

QuadTree.cpp:12
DWARF DIE: a686b0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5f2af8
 * Qualified namespace: CQuadTreeNode
 * Class / struct (namespace): CQuadTreeNode
 * Signature: void InitPool(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator.new @ 0x31f220 | <EXTERNAL>
 * CALLEE: operator.new[] @ 0x32d3c0 | <EXTERNAL>
 * TYPE: uint8 * | uint8
 * TYPE: StorageType * | StorageType
 * TYPE: CPool<CQuadTreeNode,_CQuadTreeNode> * | CPool<CQuadTreeNode,_CQuadTreeNode>
 * TYPE: byte | byte
 * TYPE: long | long
 */

/* QuadTree.cpp:12
   DWARF DIE: a686b0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CQuadTreeNode::InitPool(void)

{
  byte bVar1;
  CPool<CQuadTreeNode,_CQuadTreeNode> *pCVar2;
  StorageType *pauVar3;
  uint8 *puVar4;
  long lVar5;
  
  if (ms_pQuadTreeNodePool == (CPool<CQuadTreeNode,_CQuadTreeNode> *)0x0) {
    pCVar2 = operator_new(0x20);
                    /* Begin: inline void CPool(CPool<CQuadTreeNode,_CQuadTreeNode> * this, int32
                       nSize, char * pName) */
    pauVar3 = operator_new__(0x6400);
    pCVar2->m_aStorage = pauVar3;
    puVar4 = operator_new__(400);
    bVar1 = puVar4[1];
    pCVar2->m_aFlags = puVar4;
    pCVar2->m_nSize = 400;
    pCVar2->m_nFreeIndex = -1;
                    /* Begin: inline void SetIsFree(CPool<CQuadTreeNode,_CQuadTreeNode> * this,
                       int32 index, bool bIsFree) */
    puVar4[1] = bVar1 | 0x80;
                    /* Begin: inline void SetReference(CPool<CQuadTreeNode,_CQuadTreeNode> * this,
                       int32 index, int32 nReference) */
    *puVar4 = 0x80;
    pCVar2->m_bOwnsArrays = true;
    puVar4[1] = puVar4[1] & 0x80;
    lVar5 = 2;
    do {
      pCVar2->m_aFlags[lVar5] = pCVar2->m_aFlags[lVar5] | 0x80;
      pCVar2->m_aFlags[lVar5] = pCVar2->m_aFlags[lVar5] & 0x80;
      lVar5 = lVar5 + 1;
      ms_pQuadTreeNodePool = pCVar2;
    } while (lVar5 != 400);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f2b10` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0xcc3d10, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x5f2b10` | **CBRANCH** | `` | `(ram, 0x5f2ba0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2 | `0x5f2b10` | **COPY** | `(unique, 0x10000064, 8)` | `(ram, 0xcc3d10, 8)` | Direct copy/assignment of a value |
| 3 | `0x5f2b18` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x20, 8)` | Direct function call |
| 4 | `0x5f2b18` | **INDIRECT** | `(ram, 0xcc3d10, 8)` | `(ram, 0xcc3d10, 8), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x5f2b24` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (const, 0x6400, 8)` | Direct function call |
| 6 | `0x5f2b24` | **INDIRECT** | `(ram, 0xcc3d10, 8)` | `(ram, 0xcc3d10, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x5f2b28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000024, 8), (register, 0x4000, 8)` | Store value to memory address |
| 8 | `0x5f2b28` | **INDIRECT** | `(ram, 0xcc3d10, 8)` | `(ram, 0xcc3d10, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x5f2b28` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5f2b30` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (const, 0x190, 8)` | Direct function call |
| 11 | `0x5f2b30` | **INDIRECT** | `(ram, 0xcc3d10, 8)` | `(ram, 0xcc3d10, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x5f2b34` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x5f2b34` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 14 | `0x5f2b40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4000, 8)` | Store value to memory address |
| 15 | `0x5f2b40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000054, 8), (const, 0x190, 4)` | Store value to memory address |
| 16 | `0x5f2b40` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5f2b40` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5f2b40` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5f2b40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000005c, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 20 | `0x5f2b44` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x80, 1)` | Bitwise OR |
| 21 | `0x5f2b4c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x5f2b4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 23 | `0x5f2b54` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x80, 1)` | Store value to memory address |
| 24 | `0x5f2b5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 25 | `0x5f2b5c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5f2b60` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x5f2b60` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 28 | `0x5f2b64` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x80, 1)` | Bitwise AND |
| 29 | `0x5f2b68` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x5f2b68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 31 | `0x5f2b6c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 32 | `0x5f2b70` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x5f2b70` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x5f2b70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5f2b74` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x5f2b74` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 37 | `0x5f2b78` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise OR |
| 38 | `0x5f2b7c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x5f2b7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 40 | `0x5f2b80` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x5f2b80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x5f2b84` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x5f2b84` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 44 | `0x5f2b88` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise AND |
| 45 | `0x5f2b8c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x5f2b8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 47 | `0x5f2b90` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 48 | `0x5f2b94` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x190, 8)` | Integer inequality comparison (!=) |
| 49 | `0x5f2b98` | **CBRANCH** | `` | `(ram, 0x5f2b70, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 50 | `0x5f2b98` | **COPY** | `(unique, 0x1000006c, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 51 | `0x5f2ba0` | **MULTIEQUAL** | `(ram, 0xcc3d10, 8)` | `(unique, 0x10000064, 8), (unique, 0x1000006c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x5f2ba8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 53 | `0x5f2ba8` | **COPY** | `(ram, 0xcc3d10, 8)` | `(ram, 0xcc3d10, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| INT_OR | Bitwise OR |
| INT_AND | Bitwise AND |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| puVar4 | (register, 0x4000, 8) | ? | — | 37 | 70 | 33 |
| pauVar3 | (register, 0x4000, 8) | ? | — | 32 | 34 | 2 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 28 | 337 | 309 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 39 | 262 | 223 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 108 | 237 | 129 |
| lVar5 | (register, 0x4040, 8) | ? | — | 78 | 237 | 159 |
| lVar5 | (register, 0x4040, 8) | ? | — | 72 | 237 | 165 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar5 | (register, 0x4040, 8) | 0x5f2b70 | PTRADD@0x5f2b74, PTRADD@0x5f2b7c, PTRADD@0x5f2b84, PTRADD@0x5f2b8c, INT_ADD@0x5f2b90 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 31

## Decompiler AST

Nodes: 113 | Edges: 112

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5f2af8 | — |
| block_1 | BlockNode | B1 | 0x5f2b14 | — |
| block_2 | BlockNode | B2 | 0x5f2b70 | — |
| block_3 | BlockNode | B3 | 0x5f2ba0 | — |
| stmt_0 | StmtNode | assignment | 0x5f2b10 | 0 |
| expr_1 | ExprNode | (unique, 0x31400, 1) (ram, 0xcc3d10, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x5f2b10 | 1 |
| expr_3 | ExprNode | None (ram, 0x5f2ba0, 1), (unique, 0x31400, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x5f2b10 | 2 |
| expr_5 | ExprNode | (unique, 0x10000064, 8) (ram, 0xcc3d10, 8) | — | — |
| stmt_6 | StmtNode | call | 0x5f2b18 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x20, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5f2b18 | 4 |
| expr_9 | ExprNode | (ram, 0xcc3d10, 8) (ram, 0xcc3d10, 8), (const, 0x1c, 4) | — | — |
| stmt_10 | StmtNode | call | 0x5f2b24 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x32d3c0, 8), (const, 0x6400, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5f2b24 | 6 |
| expr_13 | ExprNode | (ram, 0xcc3d10, 8) (ram, 0xcc3d10, 8), (const, 0x20, 4) | — | — |
| stmt_14 | StmtNode | store | 0x5f2b28 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000024, 8), (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5f2b28 | 8 |
| expr_17 | ExprNode | (ram, 0xcc3d10, 8) (ram, 0xcc3d10, 8), (const, 0x22, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5f2b28 | 9 |
| expr_19 | ExprNode | (unique, 0x10000024, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | call | 0x5f2b30 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (ram, 0x32d3c0, 8), (const, 0x190, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5f2b30 | 11 |
| expr_23 | ExprNode | (ram, 0xcc3d10, 8) (ram, 0xcc3d10, 8), (const, 0x25, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5f2b34 | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_26 | StmtNode | load | 0x5f2b34 | 13 |
| expr_27 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_28 | StmtNode | store | 0x5f2b40 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | store | 0x5f2b40 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000054, 8), (const, 0x190, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5f2b40 | 16 |
| expr_33 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5f2b40 | 17 |
| expr_35 | ExprNode | (unique, 0x10000054, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5f2b40 | 18 |
| expr_37 | ExprNode | (unique, 0x1000005c, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_38 | StmtNode | store | 0x5f2b40 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000005c, 8), (const, 0xffffffff, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5f2b44 | 20 |
| expr_41 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0x80, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x5f2b4c | 21 |
| expr_43 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_44 | StmtNode | store | 0x5f2b4c | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_46 | StmtNode | store | 0x5f2b54 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x80, 1) | — | — |
| stmt_48 | StmtNode | store | 0x5f2b5c | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x5f2b5c | 25 |
| expr_51 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5f2b60 | 26 |
| expr_53 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_54 | StmtNode | load | 0x5f2b60 | 27 |
| expr_55 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5f2b64 | 28 |
| expr_57 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0x80, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x5f2b68 | 29 |
| expr_59 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_60 | StmtNode | store | 0x5f2b68 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x5f2b6c | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (const, 0x2, 8) | — | — |
| stmt_64 | StmtNode | load | 0x5f2b70 | 32 |
| expr_65 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5f2b70 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5f2b70 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5f2b74 | 35 |
| expr_71 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1... | — | — |
| stmt_72 | StmtNode | load | 0x5f2b74 | 36 |
| expr_73 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5f2b78 | 37 |
| expr_75 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a300, 1), (const, 0x80, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x5f2b7c | 38 |
| expr_77 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1... | — | — |
| stmt_78 | StmtNode | store | 0x5f2b7c | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1) | — | — |
| stmt_80 | StmtNode | load | 0x5f2b80 | 40 |
| expr_81 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5f2b80 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5f2b84 | 42 |
| expr_85 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1... | — | — |
| stmt_86 | StmtNode | load | 0x5f2b84 | 43 |
| expr_87 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5f2b88 | 44 |
| expr_89 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a300, 1), (const, 0x80, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x5f2b8c | 45 |
| expr_91 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1... | — | — |
| stmt_92 | StmtNode | store | 0x5f2b8c | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x5f2b90 | 47 |
| expr_95 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5f2b94 | 48 |
| expr_97 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x190, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x5f2b98 | 49 |
| expr_99 | ExprNode | None (ram, 0x5f2b70, 1), (register, 0x108, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x5f2b98 | 50 |
| expr_101 | ExprNode | (unique, 0x1000006c, 8) (register, 0x4000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5f2ba0 | 51 |
| expr_103 | ExprNode | (ram, 0xcc3d10, 8) (unique, 0x10000064, 8), (unique, 0x1000006c, 8) | — | — |
| stmt_104 | StmtNode | return | 0x5f2ba8 | 52 |
| expr_105 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5f2ba8 | 53 |
| expr_107 | ExprNode | (ram, 0xcc3d10, 8) (ram, 0xcc3d10, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5f2b10 | (unique, 0x31400, 1) = int_equal((ram, 0xcc3d10, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0xcc3d10, 8), (const, 0x0, 8) | inferred |
| 1 | 0x5f2b10 | if ((unique, 0x31400, 1)) goto (ram, 0x5f2ba0, 1) |  | (ram, 0x5f2ba0, 1), (unique, 0x31400, 1) | inferred |
| 2 | 0x5f2b10 | (unique, 0x10000064, 8) = copy((ram, 0xcc3d10, 8)) | (unique, 0x10000064, 8) | (ram, 0xcc3d10, 8) | inferred |
| 3 | 0x5f2b18 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x20, 8) | inferred |
| 4 | 0x5f2b18 | (ram, 0xcc3d10, 8) = indirect((ram, 0xcc3d10, 8), (const, 0x1c, 4)) | (ram, 0xcc3d10, 8) | (ram, 0xcc3d10, 8), (const, 0x1c, 4) | inferred |
| 5 | 0x5f2b24 | (register, 0x4000, 8) = (ram, 0x32d3c0, 8)((const, 0x6400, 8)) | (register, 0x4000, 8) | (ram, 0x32d3c0, 8), (const, 0x6400, 8) | inferred |
| 6 | 0x5f2b24 | (ram, 0xcc3d10, 8) = indirect((ram, 0xcc3d10, 8), (const, 0x20, 4)) | (ram, 0xcc3d10, 8) | (ram, 0xcc3d10, 8), (const, 0x20, 4) | inferred |
| 7 | 0x5f2b28 | *((unique, 0x10000024, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000024, 8), (register, 0x4000, 8) | exact |
| 8 | 0x5f2b28 | (ram, 0xcc3d10, 8) = indirect((ram, 0xcc3d10, 8), (const, 0x22, 4)) | (ram, 0xcc3d10, 8) | (ram, 0xcc3d10, 8), (const, 0x22, 4) | inferred |
| 9 | 0x5f2b28 | (unique, 0x10000024, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000024, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x5f2b30 | (register, 0x4000, 8) = (ram, 0x32d3c0, 8)((const, 0x190, 8)) | (register, 0x4000, 8) | (ram, 0x32d3c0, 8), (const, 0x190, 8) | inferred |
| 11 | 0x5f2b30 | (ram, 0xcc3d10, 8) = indirect((ram, 0xcc3d10, 8), (const, 0x25, 4)) | (ram, 0xcc3d10, 8) | (ram, 0xcc3d10, 8), (const, 0x25, 4) | inferred |
| 12 | 0x5f2b34 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 13 | 0x5f2b34 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 14 | 0x5f2b40 | *((unique, 0xef00, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4000, 8) | exact |
| 15 | 0x5f2b40 | *((unique, 0x10000054, 8)) = (const, 0x190, 4) |  | (const, 0x1b1, 4), (unique, 0x10000054, 8), (const, 0x190, 4) | exact |
| 16 | 0x5f2b40 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 17 | 0x5f2b40 | (unique, 0x10000054, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000054, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 18 | 0x5f2b40 | (unique, 0x1000005c, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x1000005c, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 19 | 0x5f2b40 | *((unique, 0x1000005c, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x1000005c, 8), (const, 0xffffffff, 4) | exact |
| 20 | 0x5f2b44 | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x80, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x80, 1) | inferred |
| 21 | 0x5f2b4c | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 22 | 0x5f2b4c | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 23 | 0x5f2b54 | *((register, 0x4000, 8)) = (const, 0x80, 1) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x80, 1) | exact |
| 24 | 0x5f2b5c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 25 | 0x5f2b5c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 26 | 0x5f2b60 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 27 | 0x5f2b60 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 28 | 0x5f2b64 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0x80, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0x80, 1) | inferred |
| 29 | 0x5f2b68 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 30 | 0x5f2b68 | *((unique, 0xbc00, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | exact |
| 31 | 0x5f2b6c | (register, 0x4040, 8) = copy((const, 0x2, 8)) | (register, 0x4040, 8) | (const, 0x2, 8) | inferred |
| 32 | 0x5f2b70 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x5f2b70 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 34 | 0x5f2b70 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 35 | 0x5f2b74 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 36 | 0x5f2b74 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 37 | 0x5f2b78 | (unique, 0x59b00, 1) = int_or((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 38 | 0x5f2b7c | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 39 | 0x5f2b7c | *((unique, 0xe300, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1) | exact |
| 40 | 0x5f2b80 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x5f2b80 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 42 | 0x5f2b84 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 43 | 0x5f2b84 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 44 | 0x5f2b88 | (unique, 0x24300, 1) = int_and((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x24300, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 45 | 0x5f2b8c | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 46 | 0x5f2b8c | *((unique, 0xe300, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | exact |
| 47 | 0x5f2b90 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 48 | 0x5f2b94 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x190, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x190, 8) | inferred |
| 49 | 0x5f2b98 | if ((register, 0x108, 1)) goto (ram, 0x5f2b70, 1) |  | (ram, 0x5f2b70, 1), (register, 0x108, 1) | inferred |
| 50 | 0x5f2b98 | (unique, 0x1000006c, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000006c, 8) | (register, 0x4000, 8) | inferred |
| 51 | 0x5f2ba0 | (ram, 0xcc3d10, 8) = phi((unique, 0x10000064, 8), (unique, 0x1000006c, 8)) | (ram, 0xcc3d10, 8) | (unique, 0x10000064, 8), (unique, 0x1000006c, 8) | inferred |
| 52 | 0x5f2ba8 | return  |  | (const, 0x0, 8) | inferred |
| 53 | 0x5f2ba8 | (ram, 0xcc3d10, 8) = copy((ram, 0xcc3d10, 8)) | (ram, 0xcc3d10, 8) | (ram, 0xcc3d10, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x5f2af8\n0x5f2b10"]
    BB1["Block 1\n0x5f2b14\n0x5f2b6c"]
    BB2["Block 2\n0x5f2b70\n0x5f2b98"]
    BB3["Block 3\n0x5f2ba0\n0x5f2ba8"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f2af8 | 0x5f2b10 | 0 | 2 |
| 1 | 0x5f2b14 | 0x5f2b6c | 1 | 1 |
| 2 | 0x5f2b70 | 0x5f2b98 | 2 | 2 |
| 3 | 0x5f2ba0 | 0x5f2ba8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x5f2af8\n0x5f2b13"]
    BB1["Block 1\n0x5f2b14\n0x5f2b6f"]
    BB2["Block 2\n0x5f2b70\n0x5f2b9b"]
    BB3["Block 3\n0x5f2b9c\n0x5f2b9f"]
    BB4["Block 4\n0x5f2ba0\n0x5f2bab"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5f2af8 | 0x5f2b13 | 7 |
| 1 | 0x5f2b14 | 0x5f2b6f | 23 |
| 2 | 0x5f2b70 | 0x5f2b9b | 11 |
| 3 | 0x5f2b9c | 0x5f2b9f | 1 |
| 4 | 0x5f2ba0 | 0x5f2bab | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31f220, 8) |
| call_arg | callee: (ram, 0x32d3c0, 8) |
| global_write | addr: (unique, 0x10000024, 8) |
| call_arg | callee: (ram, 0x32d3c0, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x10000054, 8) |
| global_write | addr: (unique, 0x1000005c, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    InitPool["InitPool"]
    InitPool_caller["InitPool"]
    InitPool_caller --> InitPool
    operator_new_callee["operator.new"]
    InitPool -->|"call"| operator_new_callee
    operator_new___callee["operator.new[]"]
    InitPool -->|"call"| operator_new___callee
    operator_new___callee["operator.new[]"]
    InitPool -->|"call"| operator_new___callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `InitPool` | `CQuadTreeNode` | `0x326c00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x5f2b18` | No | Yes | operator.new |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x5f2b24` | No | Yes | operator.new[] |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x5f2b30` | No | Yes | operator.new[] |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9446b0` | — | — | DATA | No | Yes |
| `0x326c0c` | CQuadTreeNode::InitPool | CQuadTreeNode | COMPUTED_CALL | Yes | Yes |
| `0x8792a0` | — | — | INDIRECTION | No | Yes |
| `0x8d2d08` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CQuadTreeNode::InitPool | CQuadTreeNode | WRITE | Yes | Yes |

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

