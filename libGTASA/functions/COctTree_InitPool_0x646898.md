# Function: `InitPool`

> **Qualified Name:** `COctTree::InitPool`

| Property | Value |
| -------- | ----- |
| **Address** | `0x646898` |
| **Signature** | `void InitPool(void * pMem, int32 size)` |
| **Return Type** | `void` |
| **Namespace** | `COctTree` |
| **Class** | `COctTree` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 44 |
| **Body Range** | `0x646898` .. `0x646947` |

## Function Metadata

**Comment:**

OctTree.cpp:78
DWARF DIE: bd29b2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x646898
 * Qualified namespace: COctTree
 * Class / struct (namespace): COctTree
 * Signature: void InitPool(void * pMem, int32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: ulong | ulong
 * TYPE: void * | void
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xd43640 | gOctTreePool.m_aFlags | read,write | type:— | doc:—
 */

/* OctTree.cpp:78
   DWARF DIE: bd29b2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void COctTree::InitPool(void *pMem,int32 size)

{
  ulong uVar1;
  ulong uVar2;
  
                    /* Unresolved local var: int32 num@[???] */
                    /* Begin: inline void Init(CPool<COctTree,_COctTree> * this, int32 nSize,
                       ReturnType * pPool, uint8 * pFlags) */
  gOctTreePool.m_nSize = (int32)((ulong)(long)size / 0x31);
  gOctTreePool.m_aFlags = (uint8 *)((long)pMem + (long)gOctTreePool.m_nSize * 0x30);
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: int32 i@[???] */
  gOctTreePool.m_bOwnsArrays = false;
  gOctTreePool.m_nFreeIndex = -1;
  gOctTreePool.m_aStorage = pMem;
  if (0 < gOctTreePool.m_nSize) {
    uVar1 = (ulong)(long)size / 0x31 & 0xffffffff;
                    /* Begin: inline void SetIsFree(CPool<COctTree,_COctTree> * this, int32 index,
                       bool bIsFree) */
    *gOctTreePool.m_aFlags = *gOctTreePool.m_aFlags | 0x80;
                    /* Begin: inline void SetReference(CPool<COctTree,_COctTree> * this, int32
                       index, int32 nReference) */
    *gOctTreePool.m_aFlags = *gOctTreePool.m_aFlags & 0x80;
    if (uVar1 != 1) {
      uVar2 = 1;
      do {
        gOctTreePool.m_aFlags[uVar2] = gOctTreePool.m_aFlags[uVar2] | 0x80;
        gOctTreePool.m_aFlags[uVar2] = gOctTreePool.m_aFlags[uVar2] & 0x80;
        uVar2 = uVar2 + 1;
      } while (uVar1 != uVar2);
    }
  }
                    /* Begin: inline void SetCanDealWithNoMemory(CPool<COctTree,_COctTree> * this,
                       bool b) */
  gOctTreePool.m_bDealWithNoMemory = true;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6468a4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x6468c0` | **INT_DIV** | `(register, 0x4048, 8)` | `(unique, 0x10000066, 8), (const, 0x31, 8)` | Unsigned integer division |
| 2 | `0x6468c0` | **CAST** | `(unique, 0x10000066, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 3 | `0x6468cc` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x6468cc` | **INT_MULT** | `(unique, 0x6df00, 8)` | `(unique, 0x6db00, 8), (const, 0x30, 8)` | Integer multiplication |
| 5 | `0x6468cc` | **INT_ADD** | `(unique, 0x10000076, 8)` | `(unique, 0x1000006e, 8), (unique, 0x6df00, 8)` | Integer addition |
| 6 | `0x6468cc` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 7 | `0x6468cc` | **CAST** | `(unique, 0x1000006e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 8 | `0x6468cc` | **CAST** | `(register, 0x4050, 8)` | `(unique, 0x10000076, 8)` | Type cast without changing bit representation |
| 9 | `0x6468d4` | **COPY** | `(ram, 0xd43650, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 10 | `0x6468dc` | **COPY** | `(ram, 0xd4364c, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 11 | `0x6468e0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4048, 4)` | Signed integer less-than (<) |
| 12 | `0x6468e0` | **CBRANCH** | `` | `(ram, 0x64693c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 13 | `0x6468e0` | **COPY** | `(unique, 0x1000005e, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 14 | `0x6468e4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 15 | `0x6468e8` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 16 | `0x6468ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer inequality comparison (!=) |
| 17 | `0x6468f0` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x80, 1)` | Bitwise OR |
| 18 | `0x6468f4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 19 | `0x6468f4` | **INDIRECT** | `(ram, 0xd43638, 8)` | `(unique, 0x1000005e, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x6468f4` | **INDIRECT** | `(ram, 0xd43640, 8)` | `(register, 0x4050, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x6468f4` | **INDIRECT** | `(ram, 0xd43648, 4)` | `(register, 0x4048, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x6468f4` | **INDIRECT** | `(ram, 0xd4364c, 4)` | `(ram, 0xd4364c, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x6468f4` | **INDIRECT** | `(ram, 0xd43650, 1)` | `(ram, 0xd43650, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x6468fc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (ram, 0xd43640, 8)` | Load value from memory address |
| 25 | `0x646900` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x80, 1)` | Bitwise AND |
| 26 | `0x646904` | **STORE** | `` | `(const, 0x1b1, 4), (ram, 0xd43640, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 27 | `0x646904` | **INDIRECT** | `(ram, 0xd43638, 8)` | `(ram, 0xd43638, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x646904` | **INDIRECT** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x646904` | **INDIRECT** | `(ram, 0xd43648, 4)` | `(ram, 0xd43648, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x646904` | **INDIRECT** | `(ram, 0xd4364c, 4)` | `(ram, 0xd4364c, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x646904` | **INDIRECT** | `(ram, 0xd43650, 1)` | `(ram, 0xd43650, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x646908` | **CBRANCH** | `` | `(ram, 0x64693c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x64690c` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 34 | `0x646910` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x646910` | **MULTIEQUAL** | `(ram, 0xd43638, 8)` | `(ram, 0xd43638, 8), (ram, 0xd43638, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x646910` | **MULTIEQUAL** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8), (ram, 0xd43640, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x646910` | **MULTIEQUAL** | `(ram, 0xd43648, 4)` | `(ram, 0xd43648, 4), (ram, 0xd43648, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x646910` | **MULTIEQUAL** | `(ram, 0xd4364c, 4)` | `(ram, 0xd4364c, 4), (ram, 0xd4364c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x646910` | **MULTIEQUAL** | `(ram, 0xd43650, 1)` | `(ram, 0xd43650, 1), (ram, 0xd43650, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x646914` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0xd43640, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x646914` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 42 | `0x646918` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise OR |
| 43 | `0x64691c` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0xd43640, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x64691c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 45 | `0x64691c` | **INDIRECT** | `(ram, 0xd43638, 8)` | `(ram, 0xd43638, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x64691c` | **INDIRECT** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x64691c` | **INDIRECT** | `(ram, 0xd43648, 4)` | `(ram, 0xd43648, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x64691c` | **INDIRECT** | `(ram, 0xd4364c, 4)` | `(ram, 0xd4364c, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x64691c` | **INDIRECT** | `(ram, 0xd43650, 1)` | `(ram, 0xd43650, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x646924` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0xd43640, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x646924` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 52 | `0x646928` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise AND |
| 53 | `0x64692c` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0xd43640, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x64692c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 55 | `0x64692c` | **INDIRECT** | `(ram, 0xd43638, 8)` | `(ram, 0xd43638, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x64692c` | **INDIRECT** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x64692c` | **INDIRECT** | `(ram, 0xd43648, 4)` | `(ram, 0xd43648, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x64692c` | **INDIRECT** | `(ram, 0xd4364c, 4)` | `(ram, 0xd4364c, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x64692c` | **INDIRECT** | `(ram, 0xd43650, 1)` | `(ram, 0xd43650, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x646930` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 61 | `0x646934` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | Integer inequality comparison (!=) |
| 62 | `0x646938` | **CBRANCH** | `` | `(ram, 0x646910, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 63 | `0x64693c` | **MULTIEQUAL** | `(ram, 0xd43638, 8)` | `(unique, 0x1000005e, 8), (ram, 0xd43638, 8), (ram, 0xd43638, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x64693c` | **MULTIEQUAL** | `(ram, 0xd43640, 8)` | `(register, 0x4050, 8), (ram, 0xd43640, 8), (ram, 0xd43640, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x64693c` | **MULTIEQUAL** | `(ram, 0xd43648, 4)` | `(register, 0x4048, 4), (ram, 0xd43648, 4), (ram, 0xd43648, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x64693c` | **MULTIEQUAL** | `(ram, 0xd4364c, 4)` | `(ram, 0xd4364c, 4), (ram, 0xd4364c, 4), (ram, 0xd4364c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x64693c` | **MULTIEQUAL** | `(ram, 0xd43650, 1)` | `(ram, 0xd43650, 1), (ram, 0xd43650, 1), (ram, 0xd43650, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x646940` | **COPY** | `(ram, 0xd43651, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 69 | `0x646944` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 70 | `0x646944` | **COPY** | `(ram, 0xd43638, 8)` | `(ram, 0xd43638, 8)` | Direct copy/assignment of a value |
| 71 | `0x646944` | **COPY** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8)` | Direct copy/assignment of a value |
| 72 | `0x646944` | **COPY** | `(ram, 0xd43648, 4)` | `(ram, 0xd43648, 4)` | Direct copy/assignment of a value |
| 73 | `0x646944` | **COPY** | `(ram, 0xd4364c, 4)` | `(ram, 0xd4364c, 4)` | Direct copy/assignment of a value |
| 74 | `0x646944` | **COPY** | `(ram, 0xd43650, 1)` | `(ram, 0xd43650, 1)` | Direct copy/assignment of a value |
| 75 | `0x646944` | **COPY** | `(ram, 0xd43651, 1)` | `(ram, 0xd43651, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_DIV | Unsigned integer division |
| CAST | Type cast without changing bit representation |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| COPY | Direct copy/assignment of a value |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| size | (register, 0x4008, 4) | ? | — | 5 | 5 | 0 |
| uVar1 | (register, 0x4048, 8) | ? | — | 69 | 140 | 71 |
| uVar2 | (unique, 0x23700, 8) | ? | — | 132 | 215 | 83 |
| uVar2 | (register, 0x4050, 8) | ? | — | 102 | 215 | 113 |
| uVar2 | (register, 0x4050, 8) | ? | — | 96 | 215 | 119 |
| pMem | (register, 0x4000, 8) | ? | — | 316 | 318 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| size | typedef int32 sdword | 1 |
| pMem | void * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (register, 0x4050, 8) | 0x646910 | PTRADD@0x646914, PTRADD@0x64691c, PTRADD@0x646924, PTRADD@0x64692c, INT_ADD@0x646930 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 17

## Decompiler AST

Nodes: 158 | Edges: 157

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x646898 | — |
| block_1 | BlockNode | B1 | 0x6468e4 | — |
| block_2 | BlockNode | B2 | 0x64690c | — |
| block_3 | BlockNode | B3 | 0x646910 | — |
| block_4 | BlockNode | B4 | 0x64693c | — |
| stmt_0 | StmtNode | assignment | 0x6468a4 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6468c0 | 1 |
| expr_3 | ExprNode | (register, 0x4048, 8) (unique, 0x10000066, 8), (const, 0x31, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6468c0 | 2 |
| expr_5 | ExprNode | (unique, 0x10000066, 8) (register, 0x4048, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6468cc | 3 |
| expr_7 | ExprNode | (unique, 0x6db00, 8) (register, 0x4048, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x6468cc | 4 |
| expr_9 | ExprNode | (unique, 0x6df00, 8) (unique, 0x6db00, 8), (const, 0x30, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6468cc | 5 |
| expr_11 | ExprNode | (unique, 0x10000076, 8) (unique, 0x1000006e, 8), (unique, 0x6df00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6468cc | 6 |
| expr_13 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6468cc | 7 |
| expr_15 | ExprNode | (unique, 0x1000006e, 8) (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6468cc | 8 |
| expr_17 | ExprNode | (register, 0x4050, 8) (unique, 0x10000076, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6468d4 | 9 |
| expr_19 | ExprNode | (ram, 0xd43650, 1) (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x6468dc | 10 |
| expr_21 | ExprNode | (ram, 0xd4364c, 4) (const, 0xffffffff, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6468e0 | 11 |
| expr_23 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4048, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x6468e0 | 12 |
| expr_25 | ExprNode | None (ram, 0x64693c, 1), (unique, 0x2400, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x6468e0 | 13 |
| expr_27 | ExprNode | (unique, 0x1000005e, 8) (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | load | 0x6468e4 | 14 |
| expr_29 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6468e8 | 15 |
| expr_31 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0xffffffff, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6468ec | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6468f0 | 17 |
| expr_35 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0x80, 1) | — | — |
| stmt_36 | StmtNode | store | 0x6468f4 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x59b00, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x6468f4 | 19 |
| expr_39 | ExprNode | (ram, 0xd43638, 8) (unique, 0x1000005e, 8), (const, 0x54, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6468f4 | 20 |
| expr_41 | ExprNode | (ram, 0xd43640, 8) (register, 0x4050, 8), (const, 0x54, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6468f4 | 21 |
| expr_43 | ExprNode | (ram, 0xd43648, 4) (register, 0x4048, 4), (const, 0x54, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6468f4 | 22 |
| expr_45 | ExprNode | (ram, 0xd4364c, 4) (ram, 0xd4364c, 4), (const, 0x54, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6468f4 | 23 |
| expr_47 | ExprNode | (ram, 0xd43650, 1) (ram, 0xd43650, 1), (const, 0x54, 4) | — | — |
| stmt_48 | StmtNode | load | 0x6468fc | 24 |
| expr_49 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (ram, 0xd43640, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x646900 | 25 |
| expr_51 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0x80, 1) | — | — |
| stmt_52 | StmtNode | store | 0x646904 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (ram, 0xd43640, 8), (unique, 0x24300, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x646904 | 27 |
| expr_55 | ExprNode | (ram, 0xd43638, 8) (ram, 0xd43638, 8), (const, 0x5e, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x646904 | 28 |
| expr_57 | ExprNode | (ram, 0xd43640, 8) (ram, 0xd43640, 8), (const, 0x5e, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x646904 | 29 |
| expr_59 | ExprNode | (ram, 0xd43648, 4) (ram, 0xd43648, 4), (const, 0x5e, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x646904 | 30 |
| expr_61 | ExprNode | (ram, 0xd4364c, 4) (ram, 0xd4364c, 4), (const, 0x5e, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x646904 | 31 |
| expr_63 | ExprNode | (ram, 0xd43650, 1) (ram, 0xd43650, 1), (const, 0x5e, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x646908 | 32 |
| expr_65 | ExprNode | None (ram, 0x64693c, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x64690c | 33 |
| expr_67 | ExprNode | (register, 0x4050, 8) (const, 0x1, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x646910 | 34 |
| expr_69 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x646910 | 35 |
| expr_71 | ExprNode | (ram, 0xd43638, 8) (ram, 0xd43638, 8), (ram, 0xd43638, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x646910 | 36 |
| expr_73 | ExprNode | (ram, 0xd43640, 8) (ram, 0xd43640, 8), (ram, 0xd43640, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x646910 | 37 |
| expr_75 | ExprNode | (ram, 0xd43648, 4) (ram, 0xd43648, 4), (ram, 0xd43648, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x646910 | 38 |
| expr_77 | ExprNode | (ram, 0xd4364c, 4) (ram, 0xd4364c, 4), (ram, 0xd4364c, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x646910 | 39 |
| expr_79 | ExprNode | (ram, 0xd43650, 1) (ram, 0xd43650, 1), (ram, 0xd43650, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x646914 | 40 |
| expr_81 | ExprNode | (unique, 0xe300, 8) (ram, 0xd43640, 8), (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_82 | StmtNode | load | 0x646914 | 41 |
| expr_83 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x646918 | 42 |
| expr_85 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a300, 1), (const, 0x80, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x64691c | 43 |
| expr_87 | ExprNode | (unique, 0xe300, 8) (ram, 0xd43640, 8), (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_88 | StmtNode | store | 0x64691c | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x64691c | 45 |
| expr_91 | ExprNode | (ram, 0xd43638, 8) (ram, 0xd43638, 8), (const, 0x70, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x64691c | 46 |
| expr_93 | ExprNode | (ram, 0xd43640, 8) (ram, 0xd43640, 8), (const, 0x70, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x64691c | 47 |
| expr_95 | ExprNode | (ram, 0xd43648, 4) (ram, 0xd43648, 4), (const, 0x70, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x64691c | 48 |
| expr_97 | ExprNode | (ram, 0xd4364c, 4) (ram, 0xd4364c, 4), (const, 0x70, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x64691c | 49 |
| expr_99 | ExprNode | (ram, 0xd43650, 1) (ram, 0xd43650, 1), (const, 0x70, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x646924 | 50 |
| expr_101 | ExprNode | (unique, 0xe300, 8) (ram, 0xd43640, 8), (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_102 | StmtNode | load | 0x646924 | 51 |
| expr_103 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x646928 | 52 |
| expr_105 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a300, 1), (const, 0x80, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x64692c | 53 |
| expr_107 | ExprNode | (unique, 0xe300, 8) (ram, 0xd43640, 8), (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_108 | StmtNode | store | 0x64692c | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x64692c | 55 |
| expr_111 | ExprNode | (ram, 0xd43638, 8) (ram, 0xd43638, 8), (const, 0x80, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x64692c | 56 |
| expr_113 | ExprNode | (ram, 0xd43640, 8) (ram, 0xd43640, 8), (const, 0x80, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x64692c | 57 |
| expr_115 | ExprNode | (ram, 0xd43648, 4) (ram, 0xd43648, 4), (const, 0x80, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x64692c | 58 |
| expr_117 | ExprNode | (ram, 0xd4364c, 4) (ram, 0xd4364c, 4), (const, 0x80, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x64692c | 59 |
| expr_119 | ExprNode | (ram, 0xd43650, 1) (ram, 0xd43650, 1), (const, 0x80, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x646930 | 60 |
| expr_121 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x646934 | 61 |
| expr_123 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_124 | StmtNode | branch | 0x646938 | 62 |
| expr_125 | ExprNode | None (ram, 0x646910, 1), (register, 0x108, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x64693c | 63 |
| expr_127 | ExprNode | (ram, 0xd43638, 8) (unique, 0x1000005e, 8), (ram, 0xd43638, 8), (ram, 0xd4363... | — | — |
| stmt_128 | StmtNode | assignment | 0x64693c | 64 |
| expr_129 | ExprNode | (ram, 0xd43640, 8) (register, 0x4050, 8), (ram, 0xd43640, 8), (ram, 0xd43640, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x64693c | 65 |
| expr_131 | ExprNode | (ram, 0xd43648, 4) (register, 0x4048, 4), (ram, 0xd43648, 4), (ram, 0xd43648, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x64693c | 66 |
| expr_133 | ExprNode | (ram, 0xd4364c, 4) (ram, 0xd4364c, 4), (ram, 0xd4364c, 4), (ram, 0xd4364c, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x64693c | 67 |
| expr_135 | ExprNode | (ram, 0xd43650, 1) (ram, 0xd43650, 1), (ram, 0xd43650, 1), (ram, 0xd43650, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x646940 | 68 |
| expr_137 | ExprNode | (ram, 0xd43651, 1) (const, 0x1, 1) | — | — |
| stmt_138 | StmtNode | return | 0x646944 | 69 |
| expr_139 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x646944 | 70 |
| expr_141 | ExprNode | (ram, 0xd43638, 8) (ram, 0xd43638, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x646944 | 71 |
| expr_143 | ExprNode | (ram, 0xd43640, 8) (ram, 0xd43640, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x646944 | 72 |
| expr_145 | ExprNode | (ram, 0xd43648, 4) (ram, 0xd43648, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x646944 | 73 |
| expr_147 | ExprNode | (ram, 0xd4364c, 4) (ram, 0xd4364c, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x646944 | 74 |
| expr_149 | ExprNode | (ram, 0xd43650, 1) (ram, 0xd43650, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x646944 | 75 |
| expr_151 | ExprNode | (ram, 0xd43651, 1) (ram, 0xd43651, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6468a4 | (register, 0x4048, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4048, 8) | (register, 0x4008, 4) | inferred |
| 1 | 0x6468c0 | (register, 0x4048, 8) = int_div((unique, 0x10000066, 8), (const, 0x31, 8)) | (register, 0x4048, 8) | (unique, 0x10000066, 8), (const, 0x31, 8) | inferred |
| 2 | 0x6468c0 | (unique, 0x10000066, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000066, 8) | (register, 0x4048, 8) | inferred |
| 3 | 0x6468cc | (unique, 0x6db00, 8) = int_sext((register, 0x4048, 4)) | (unique, 0x6db00, 8) | (register, 0x4048, 4) | inferred |
| 4 | 0x6468cc | (unique, 0x6df00, 8) = int_mult((unique, 0x6db00, 8), (const, 0x30, 8)) | (unique, 0x6df00, 8) | (unique, 0x6db00, 8), (const, 0x30, 8) | inferred |
| 5 | 0x6468cc | (unique, 0x10000076, 8) = (unique, 0x1000006e, 8) + (unique, 0x6df00, 8) | (unique, 0x10000076, 8) | (unique, 0x1000006e, 8), (unique, 0x6df00, 8) | exact |
| 6 | 0x6468cc | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 7 | 0x6468cc | (unique, 0x1000006e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000006e, 8) | (register, 0x4000, 8) | inferred |
| 8 | 0x6468cc | (register, 0x4050, 8) = cast((unique, 0x10000076, 8)) | (register, 0x4050, 8) | (unique, 0x10000076, 8) | inferred |
| 9 | 0x6468d4 | (ram, 0xd43650, 1) = copy((const, 0x0, 1)) | (ram, 0xd43650, 1) | (const, 0x0, 1) | inferred |
| 10 | 0x6468dc | (ram, 0xd4364c, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xd4364c, 4) | (const, 0xffffffff, 4) | inferred |
| 11 | 0x6468e0 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4048, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4048, 4) | inferred |
| 12 | 0x6468e0 | if ((unique, 0x2400, 1)) goto (ram, 0x64693c, 1) |  | (ram, 0x64693c, 1), (unique, 0x2400, 1) | inferred |
| 13 | 0x6468e0 | (unique, 0x1000005e, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000005e, 8) | (register, 0x4000, 8) | inferred |
| 14 | 0x6468e4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 15 | 0x6468e8 | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0xffffffff, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xffffffff, 8) | inferred |
| 16 | 0x6468ec | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x1, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 17 | 0x6468f0 | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x80, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x80, 1) | inferred |
| 18 | 0x6468f4 | *((register, 0x4050, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x59b00, 1) | exact |
| 19 | 0x6468f4 | (ram, 0xd43638, 8) = indirect((unique, 0x1000005e, 8), (const, 0x54, 4)) | (ram, 0xd43638, 8) | (unique, 0x1000005e, 8), (const, 0x54, 4) | inferred |
| 20 | 0x6468f4 | (ram, 0xd43640, 8) = indirect((register, 0x4050, 8), (const, 0x54, 4)) | (ram, 0xd43640, 8) | (register, 0x4050, 8), (const, 0x54, 4) | inferred |
| 21 | 0x6468f4 | (ram, 0xd43648, 4) = indirect((register, 0x4048, 4), (const, 0x54, 4)) | (ram, 0xd43648, 4) | (register, 0x4048, 4), (const, 0x54, 4) | inferred |
| 22 | 0x6468f4 | (ram, 0xd4364c, 4) = indirect((ram, 0xd4364c, 4), (const, 0x54, 4)) | (ram, 0xd4364c, 4) | (ram, 0xd4364c, 4), (const, 0x54, 4) | inferred |
| 23 | 0x6468f4 | (ram, 0xd43650, 1) = indirect((ram, 0xd43650, 1), (const, 0x54, 4)) | (ram, 0xd43650, 1) | (ram, 0xd43650, 1), (const, 0x54, 4) | inferred |
| 24 | 0x6468fc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (ram, 0xd43640, 8) | exact |
| 25 | 0x646900 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0x80, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0x80, 1) | inferred |
| 26 | 0x646904 | *((ram, 0xd43640, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (ram, 0xd43640, 8), (unique, 0x24300, 1) | exact |
| 27 | 0x646904 | (ram, 0xd43638, 8) = indirect((ram, 0xd43638, 8), (const, 0x5e, 4)) | (ram, 0xd43638, 8) | (ram, 0xd43638, 8), (const, 0x5e, 4) | inferred |
| 28 | 0x646904 | (ram, 0xd43640, 8) = indirect((ram, 0xd43640, 8), (const, 0x5e, 4)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8), (const, 0x5e, 4) | inferred |
| 29 | 0x646904 | (ram, 0xd43648, 4) = indirect((ram, 0xd43648, 4), (const, 0x5e, 4)) | (ram, 0xd43648, 4) | (ram, 0xd43648, 4), (const, 0x5e, 4) | inferred |
| 30 | 0x646904 | (ram, 0xd4364c, 4) = indirect((ram, 0xd4364c, 4), (const, 0x5e, 4)) | (ram, 0xd4364c, 4) | (ram, 0xd4364c, 4), (const, 0x5e, 4) | inferred |
| 31 | 0x646904 | (ram, 0xd43650, 1) = indirect((ram, 0xd43650, 1), (const, 0x5e, 4)) | (ram, 0xd43650, 1) | (ram, 0xd43650, 1), (const, 0x5e, 4) | inferred |
| 32 | 0x646908 | if ((register, 0x108, 1)) goto (ram, 0x64693c, 1) |  | (ram, 0x64693c, 1), (register, 0x108, 1) | inferred |
| 33 | 0x64690c | (register, 0x4050, 8) = copy((const, 0x1, 8)) | (register, 0x4050, 8) | (const, 0x1, 8) | inferred |
| 34 | 0x646910 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 35 | 0x646910 | (ram, 0xd43638, 8) = phi((ram, 0xd43638, 8), (ram, 0xd43638, 8)) | (ram, 0xd43638, 8) | (ram, 0xd43638, 8), (ram, 0xd43638, 8) | inferred |
| 36 | 0x646910 | (ram, 0xd43640, 8) = phi((ram, 0xd43640, 8), (ram, 0xd43640, 8)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8), (ram, 0xd43640, 8) | inferred |
| 37 | 0x646910 | (ram, 0xd43648, 4) = phi((ram, 0xd43648, 4), (ram, 0xd43648, 4)) | (ram, 0xd43648, 4) | (ram, 0xd43648, 4), (ram, 0xd43648, 4) | inferred |
| 38 | 0x646910 | (ram, 0xd4364c, 4) = phi((ram, 0xd4364c, 4), (ram, 0xd4364c, 4)) | (ram, 0xd4364c, 4) | (ram, 0xd4364c, 4), (ram, 0xd4364c, 4) | inferred |
| 39 | 0x646910 | (ram, 0xd43650, 1) = phi((ram, 0xd43650, 1), (ram, 0xd43650, 1)) | (ram, 0xd43650, 1) | (ram, 0xd43650, 1), (ram, 0xd43650, 1) | inferred |
| 40 | 0x646914 | (unique, 0xe300, 8) = ptradd((ram, 0xd43640, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (ram, 0xd43640, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 41 | 0x646914 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 42 | 0x646918 | (unique, 0x59b00, 1) = int_or((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 43 | 0x64691c | (unique, 0xe300, 8) = ptradd((ram, 0xd43640, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (ram, 0xd43640, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 44 | 0x64691c | *((unique, 0xe300, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1) | exact |
| 45 | 0x64691c | (ram, 0xd43638, 8) = indirect((ram, 0xd43638, 8), (const, 0x70, 4)) | (ram, 0xd43638, 8) | (ram, 0xd43638, 8), (const, 0x70, 4) | inferred |
| 46 | 0x64691c | (ram, 0xd43640, 8) = indirect((ram, 0xd43640, 8), (const, 0x70, 4)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8), (const, 0x70, 4) | inferred |
| 47 | 0x64691c | (ram, 0xd43648, 4) = indirect((ram, 0xd43648, 4), (const, 0x70, 4)) | (ram, 0xd43648, 4) | (ram, 0xd43648, 4), (const, 0x70, 4) | inferred |
| 48 | 0x64691c | (ram, 0xd4364c, 4) = indirect((ram, 0xd4364c, 4), (const, 0x70, 4)) | (ram, 0xd4364c, 4) | (ram, 0xd4364c, 4), (const, 0x70, 4) | inferred |
| 49 | 0x64691c | (ram, 0xd43650, 1) = indirect((ram, 0xd43650, 1), (const, 0x70, 4)) | (ram, 0xd43650, 1) | (ram, 0xd43650, 1), (const, 0x70, 4) | inferred |
| 50 | 0x646924 | (unique, 0xe300, 8) = ptradd((ram, 0xd43640, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (ram, 0xd43640, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 51 | 0x646924 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 52 | 0x646928 | (unique, 0x24300, 1) = int_and((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x24300, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 53 | 0x64692c | (unique, 0xe300, 8) = ptradd((ram, 0xd43640, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (ram, 0xd43640, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 54 | 0x64692c | *((unique, 0xe300, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | exact |
| 55 | 0x64692c | (ram, 0xd43638, 8) = indirect((ram, 0xd43638, 8), (const, 0x80, 4)) | (ram, 0xd43638, 8) | (ram, 0xd43638, 8), (const, 0x80, 4) | inferred |
| 56 | 0x64692c | (ram, 0xd43640, 8) = indirect((ram, 0xd43640, 8), (const, 0x80, 4)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8), (const, 0x80, 4) | inferred |
| 57 | 0x64692c | (ram, 0xd43648, 4) = indirect((ram, 0xd43648, 4), (const, 0x80, 4)) | (ram, 0xd43648, 4) | (ram, 0xd43648, 4), (const, 0x80, 4) | inferred |
| 58 | 0x64692c | (ram, 0xd4364c, 4) = indirect((ram, 0xd4364c, 4), (const, 0x80, 4)) | (ram, 0xd4364c, 4) | (ram, 0xd4364c, 4), (const, 0x80, 4) | inferred |
| 59 | 0x64692c | (ram, 0xd43650, 1) = indirect((ram, 0xd43650, 1), (const, 0x80, 4)) | (ram, 0xd43650, 1) | (ram, 0xd43650, 1), (const, 0x80, 4) | inferred |
| 60 | 0x646930 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 61 | 0x646934 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 62 | 0x646938 | if ((register, 0x108, 1)) goto (ram, 0x646910, 1) |  | (ram, 0x646910, 1), (register, 0x108, 1) | inferred |
| 63 | 0x64693c | (ram, 0xd43638, 8) = phi((unique, 0x1000005e, 8), (ram, 0xd43638, 8), (ram, 0xd43638, 8)) | (ram, 0xd43638, 8) | (unique, 0x1000005e, 8), (ram, 0xd43638, 8), (ram, 0xd43638, 8) | inferred |
| 64 | 0x64693c | (ram, 0xd43640, 8) = phi((register, 0x4050, 8), (ram, 0xd43640, 8), (ram, 0xd43640, 8)) | (ram, 0xd43640, 8) | (register, 0x4050, 8), (ram, 0xd43640, 8), (ram, 0xd43640, 8) | inferred |
| 65 | 0x64693c | (ram, 0xd43648, 4) = phi((register, 0x4048, 4), (ram, 0xd43648, 4), (ram, 0xd43648, 4)) | (ram, 0xd43648, 4) | (register, 0x4048, 4), (ram, 0xd43648, 4), (ram, 0xd43648, 4) | inferred |
| 66 | 0x64693c | (ram, 0xd4364c, 4) = phi((ram, 0xd4364c, 4), (ram, 0xd4364c, 4), (ram, 0xd4364c, 4)) | (ram, 0xd4364c, 4) | (ram, 0xd4364c, 4), (ram, 0xd4364c, 4), (ram, 0xd4364c, 4) | inferred |
| 67 | 0x64693c | (ram, 0xd43650, 1) = phi((ram, 0xd43650, 1), (ram, 0xd43650, 1), (ram, 0xd43650, 1)) | (ram, 0xd43650, 1) | (ram, 0xd43650, 1), (ram, 0xd43650, 1), (ram, 0xd43650, 1) | inferred |
| 68 | 0x646940 | (ram, 0xd43651, 1) = copy((const, 0x1, 1)) | (ram, 0xd43651, 1) | (const, 0x1, 1) | inferred |
| 69 | 0x646944 | return  |  | (const, 0x0, 8) | inferred |
| 70 | 0x646944 | (ram, 0xd43638, 8) = copy((ram, 0xd43638, 8)) | (ram, 0xd43638, 8) | (ram, 0xd43638, 8) | inferred |
| 71 | 0x646944 | (ram, 0xd43640, 8) = copy((ram, 0xd43640, 8)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8) | inferred |
| 72 | 0x646944 | (ram, 0xd43648, 4) = copy((ram, 0xd43648, 4)) | (ram, 0xd43648, 4) | (ram, 0xd43648, 4) | inferred |
| 73 | 0x646944 | (ram, 0xd4364c, 4) = copy((ram, 0xd4364c, 4)) | (ram, 0xd4364c, 4) | (ram, 0xd4364c, 4) | inferred |
| 74 | 0x646944 | (ram, 0xd43650, 1) = copy((ram, 0xd43650, 1)) | (ram, 0xd43650, 1) | (ram, 0xd43650, 1) | inferred |
| 75 | 0x646944 | (ram, 0xd43651, 1) = copy((ram, 0xd43651, 1)) | (ram, 0xd43651, 1) | (ram, 0xd43651, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x646898\n0x6468e0"]
    BB1["Block 1\n0x6468e4\n0x646908"]
    BB2["Block 2\n0x64690c\n0x64690c"]
    BB3["Block 3\n0x646910\n0x646938"]
    BB4["Block 4\n0x64693c\n0x646944"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x646898 | 0x6468e0 | 0 | 2 |
| 1 | 0x6468e4 | 0x646908 | 1 | 2 |
| 2 | 0x64690c | 0x64690c | 1 | 1 |
| 3 | 0x646910 | 0x646938 | 2 | 2 |
| 4 | 0x64693c | 0x646944 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x646898\n0x6468e3"]
    BB1["Block 1\n0x6468e4\n0x64690b"]
    BB2["Block 2\n0x64690c\n0x64690f"]
    BB3["Block 3\n0x646910\n0x64693b"]
    BB4["Block 4\n0x64693c\n0x646947"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x646898 | 0x6468e3 | 19 |
| 1 | 0x6468e4 | 0x64690b | 10 |
| 2 | 0x64690c | 0x64690f | 1 |
| 3 | 0x646910 | 0x64693b | 11 |
| 4 | 0x64693c | 0x646947 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | size | typedef int32 sdword |
| parameter | pMem | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4050, 8) |
| global_write | addr: (ram, 0xd43640, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    InitPool["InitPool"]
    InitPool_caller["InitPool"]
    InitPool_caller --> InitPool
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `InitPool` | `COctTree` | `0x31fb20` |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `gOctTreePool.m_aFlags` | `0xd43640` | .bss | 24 |

### Writes

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `gOctTreePool.m_aFlags` | `0xd43640` | .bss | 26 |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940e40` | — | — | DATA | No | Yes |
| `0x31fb2c` | COctTree::InitPool | COctTree | COMPUTED_CALL | Yes | Yes |
| `0x87b158` | — | — | INDIRECTION | No | Yes |
| `0x8db250` | — | — | DATA | No | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .bss | rw | 1 | 1 |

## Class Context: `COctTree`

```mermaid
classDiagram
    class COctTree {
        _func_int * * _vptr$COctTree
        Int32 cc
        bool leaf
        int16[8] nextIndex
        UInt32 red
        InitPool()
        FindNearestColour()
        ShutdownPool()
        COctTree()
        ~COctTree()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x930540`
