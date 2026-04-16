# Function: `operator_new`

> **Qualified Name:** `COctTree::operator_new`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6467d4` |
| **Signature** | `void * operator_new(size_t nSize)` |
| **Return Type** | `void *` |
| **Namespace** | `COctTree` |
| **Class** | `COctTree` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 32 |
| **Body Range** | `0x6467d4` .. `0x646853` |

## Function Metadata

**Comment:**

OctTree.cpp:64
DWARF DIE: bd27ff
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original name: operator new

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6467d4
 * Qualified namespace: COctTree
 * Class / struct (namespace): COctTree
 * Signature: void * operator_new(size_t nSize)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: bool | bool
 */

/* OctTree.cpp:64
   DWARF DIE: bd27ff
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original name: operator new */

void * COctTree::operator_new(size_t nSize)

{
  bool bVar1;
  
  bVar1 = false;
  do {
                    /* Begin: inline COctTree * New(CPool<COctTree,_COctTree> * this)
                       Unresolved local var: bool wrap@[???] */
    gOctTreePool.m_nFreeIndex = gOctTreePool.m_nFreeIndex + 1;
    if (gOctTreePool.m_nFreeIndex == gOctTreePool.m_nSize) {
      gOctTreePool.m_nFreeIndex = 0;
      if (bVar1) {
        return (void *)0x0;
      }
      bVar1 = true;
    }
                    /* Begin: inline bool GetIsFree(CPool<COctTree,_COctTree> * this, int32 index)
                        */
  } while (-1 < (char)gOctTreePool.m_aFlags[gOctTreePool.m_nFreeIndex]);
                    /* Begin: inline void SetIsFree(CPool<COctTree,_COctTree> * this, int32 index,
                       bool bIsFree) */
  gOctTreePool.m_aFlags[gOctTreePool.m_nFreeIndex] =
       gOctTreePool.m_aFlags[gOctTreePool.m_nFreeIndex] & 0x7f;
                    /* Begin: inline int32 GetReference(CPool<COctTree,_COctTree> * this, int32
                       index) */
                    /* Begin: inline void SetReference(CPool<COctTree,_COctTree> * this, int32
                       index, int32 nReference) */
  gOctTreePool.m_aFlags[gOctTreePool.m_nFreeIndex] =
       gOctTreePool.m_aFlags[gOctTreePool.m_nFreeIndex] & 0x80 |
       gOctTreePool.m_aFlags[gOctTreePool.m_nFreeIndex] + 1 & 0x7f;
  return gOctTreePool.m_aStorage + gOctTreePool.m_nFreeIndex;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6467e0` | **COPY** | `(unique, 0x1000001b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1 | `0x6467e4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 2 | `0x6467e4` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(ram, 0xd4364c, 4), (ram, 0xd4364c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x6467e4` | **MULTIEQUAL** | `(unique, 0x10000018, 1)` | `(unique, 0x1000001b, 1), (unique, 0x10000019, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x6467e8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (ram, 0xd43648, 4)` | Integer equality comparison (==) |
| 5 | `0x6467f0` | **CBRANCH** | `` | `(ram, 0x646804, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x6467f4` | **COPY** | `(ram, 0xd4364c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 7 | `0x6467f8` | **CBRANCH** | `` | `(ram, 0x64684c, 1), (unique, 0x10000018, 1)` | Conditional branch based on boolean condition |
| 8 | `0x646800` | **COPY** | `(unique, 0x1000001a, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 9 | `0x646804` | **MULTIEQUAL** | `(ram, 0xd4364c, 4)` | `(unique, 0x22f00, 4), (ram, 0xd4364c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x646804` | **MULTIEQUAL** | `(unique, 0x10000019, 1)` | `(unique, 0x10000018, 1), (unique, 0x1000001a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x646808` | **INT_SEXT** | `(register, 0x4068, 8)` | `(ram, 0xd4364c, 4)` | Sign-extend integer to a larger bit-width |
| 12 | `0x64680c` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0xd43640, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x64680c` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 14 | `0x646810` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10000024, 1)` | Signed integer less-than (<) |
| 15 | `0x646810` | **CBRANCH** | `` | `(ram, 0x6467e4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 16 | `0x646810` | **CAST** | `(unique, 0x10000024, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 17 | `0x646814` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4b700, 1), (const, 0x7f, 1)` | Bitwise AND |
| 18 | `0x646818` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0xd43640, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x646818` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 20 | `0x646818` | **INDIRECT** | `(ram, 0xd43638, 8)` | `(ram, 0xd43638, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x646818` | **INDIRECT** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x646818` | **INDIRECT** | `(ram, 0xd43648, 4)` | `(ram, 0xd43648, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x646818` | **INDIRECT** | `(ram, 0xd4364c, 4)` | `(ram, 0xd4364c, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x646820` | **INT_SEXT** | `(register, 0x4050, 8)` | `(ram, 0xd4364c, 4)` | Sign-extend integer to a larger bit-width |
| 25 | `0x646824` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0xd43640, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x646824` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 27 | `0x646828` | **INT_ADD** | `(unique, 0x10000010, 1)` | `(unique, 0x4a300, 1), (const, 0x1, 1)` | Integer addition |
| 28 | `0x646830` | **INT_AND** | `(unique, 0x1000000d, 1)` | `(unique, 0x10000010, 1), (const, 0x7f, 1)` | Bitwise AND |
| 29 | `0x646830` | **INT_AND** | `(unique, 0x1000000c, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise AND |
| 30 | `0x646830` | **INT_OR** | `(unique, 0x74900, 1)` | `(unique, 0x1000000c, 1), (unique, 0x1000000d, 1)` | Bitwise OR |
| 31 | `0x646834` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0xd43640, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x646834` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 33 | `0x646834` | **INDIRECT** | `(ram, 0xd43638, 8)` | `(ram, 0xd43638, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x646834` | **INDIRECT** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x646834` | **INDIRECT** | `(ram, 0xd43648, 4)` | `(ram, 0xd43648, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x646834` | **INDIRECT** | `(ram, 0xd4364c, 4)` | `(ram, 0xd4364c, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x64683c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xd4364c, 4)` | Sign-extend integer to a larger bit-width |
| 38 | `0x646844` | **PTRADD** | `(register, 0x4000, 8)` | `(ram, 0xd43638, 8), (register, 0x4040, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x646848` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 40 | `0x646848` | **COPY** | `(ram, 0xd43638, 8)` | `(ram, 0xd43638, 8)` | Direct copy/assignment of a value |
| 41 | `0x646848` | **COPY** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8)` | Direct copy/assignment of a value |
| 42 | `0x646848` | **COPY** | `(ram, 0xd43648, 4)` | `(ram, 0xd43648, 4)` | Direct copy/assignment of a value |
| 43 | `0x646848` | **COPY** | `(ram, 0xd4364c, 4)` | `(ram, 0xd4364c, 4)` | Direct copy/assignment of a value |
| 44 | `0x64684c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 45 | `0x646850` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 46 | `0x646850` | **COPY** | `(ram, 0xd43638, 8)` | `(ram, 0xd43638, 8)` | Direct copy/assignment of a value |
| 47 | `0x646850` | **COPY** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8)` | Direct copy/assignment of a value |
| 48 | `0x646850` | **COPY** | `(ram, 0xd43648, 4)` | `(ram, 0xd43648, 4)` | Direct copy/assignment of a value |
| 49 | `0x646850` | **COPY** | `(ram, 0xd4364c, 4)` | `(ram, 0xd4364c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| nSize | (register, 0x4000, 8) | ? | — | — | — | — |
| bVar1 | (unique, 0x10000018, 1) | ? | — | 45 | 236 | 191 |
| bVar1 | (unique, 0x10000019, 1) | ? | — | 235 | 236 | 1 |
| bVar1 | (unique, 0x1000001a, 1) | ? | — | 236 | 237 | 1 |
| bVar1 | (unique, 0x1000001b, 1) | ? | — | 235 | 238 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nSize | typedef size_t ulong | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| nSize | typedef size_t ulong | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (unique, 0x10000018, 1) | 0x6467e4 | CBRANCH@0x6467f8, MULTIEQUAL@0x646804 |
| bVar1 | (unique, 0x10000019, 1) | 0x646804 | MULTIEQUAL@0x6467e4 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 9

## Decompiler AST

Nodes: 108 | Edges: 107

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6467d4 | — |
| block_1 | BlockNode | B1 | 0x6467e4 | — |
| block_2 | BlockNode | B2 | 0x6467f4 | — |
| block_3 | BlockNode | B3 | 0x64684c | — |
| block_4 | BlockNode | B4 | 0x6467fc | — |
| block_5 | BlockNode | B5 | 0x646804 | — |
| block_6 | BlockNode | B6 | 0x646814 | — |
| stmt_0 | StmtNode | assignment | 0x6467e0 | 0 |
| expr_1 | ExprNode | (unique, 0x1000001b, 1) (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x6467e4 | 1 |
| expr_3 | ExprNode | (unique, 0x22f00, 4) (register, 0x4050, 4), (const, 0x1, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6467e4 | 2 |
| expr_5 | ExprNode | (register, 0x4050, 4) (ram, 0xd4364c, 4), (ram, 0xd4364c, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6467e4 | 3 |
| expr_7 | ExprNode | (unique, 0x10000018, 1) (unique, 0x1000001b, 1), (unique, 0x10000019, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x6467e8 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (ram, 0xd43648, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x6467f0 | 5 |
| expr_11 | ExprNode | None (ram, 0x646804, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x6467f4 | 6 |
| expr_13 | ExprNode | (ram, 0xd4364c, 4) (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x6467f8 | 7 |
| expr_15 | ExprNode | None (ram, 0x64684c, 1), (unique, 0x10000018, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x646800 | 8 |
| expr_17 | ExprNode | (unique, 0x1000001a, 1) (const, 0x1, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x646804 | 9 |
| expr_19 | ExprNode | (ram, 0xd4364c, 4) (unique, 0x22f00, 4), (ram, 0xd4364c, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x646804 | 10 |
| expr_21 | ExprNode | (unique, 0x10000019, 1) (unique, 0x10000018, 1), (unique, 0x1000001a, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x646808 | 11 |
| expr_23 | ExprNode | (register, 0x4068, 8) (ram, 0xd4364c, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x64680c | 12 |
| expr_25 | ExprNode | (unique, 0xe300, 8) (ram, 0xd43640, 8), (register, 0x4068, 8), (const, 0x1, 8) | — | — |
| stmt_26 | StmtNode | load | 0x64680c | 13 |
| expr_27 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x646810 | 14 |
| expr_29 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x10000024, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x646810 | 15 |
| expr_31 | ExprNode | None (ram, 0x6467e4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x646810 | 16 |
| expr_33 | ExprNode | (unique, 0x10000024, 1) (unique, 0x4b700, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x646814 | 17 |
| expr_35 | ExprNode | (unique, 0x24300, 1) (unique, 0x4b700, 1), (const, 0x7f, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x646818 | 18 |
| expr_37 | ExprNode | (unique, 0xe300, 8) (ram, 0xd43640, 8), (register, 0x4068, 8), (const, 0x1, 8) | — | — |
| stmt_38 | StmtNode | store | 0x646818 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x646818 | 20 |
| expr_41 | ExprNode | (ram, 0xd43638, 8) (ram, 0xd43638, 8), (const, 0x46, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x646818 | 21 |
| expr_43 | ExprNode | (ram, 0xd43640, 8) (ram, 0xd43640, 8), (const, 0x46, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x646818 | 22 |
| expr_45 | ExprNode | (ram, 0xd43648, 4) (ram, 0xd43648, 4), (const, 0x46, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x646818 | 23 |
| expr_47 | ExprNode | (ram, 0xd4364c, 4) (ram, 0xd4364c, 4), (const, 0x46, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x646820 | 24 |
| expr_49 | ExprNode | (register, 0x4050, 8) (ram, 0xd4364c, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x646824 | 25 |
| expr_51 | ExprNode | (unique, 0xe300, 8) (ram, 0xd43640, 8), (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_52 | StmtNode | load | 0x646824 | 26 |
| expr_53 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x646828 | 27 |
| expr_55 | ExprNode | (unique, 0x10000010, 1) (unique, 0x4a300, 1), (const, 0x1, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x646830 | 28 |
| expr_57 | ExprNode | (unique, 0x1000000d, 1) (unique, 0x10000010, 1), (const, 0x7f, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x646830 | 29 |
| expr_59 | ExprNode | (unique, 0x1000000c, 1) (unique, 0x4a300, 1), (const, 0x80, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x646830 | 30 |
| expr_61 | ExprNode | (unique, 0x74900, 1) (unique, 0x1000000c, 1), (unique, 0x1000000d, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x646834 | 31 |
| expr_63 | ExprNode | (unique, 0xe300, 8) (ram, 0xd43640, 8), (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_64 | StmtNode | store | 0x646834 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x646834 | 33 |
| expr_67 | ExprNode | (ram, 0xd43638, 8) (ram, 0xd43638, 8), (const, 0x68, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x646834 | 34 |
| expr_69 | ExprNode | (ram, 0xd43640, 8) (ram, 0xd43640, 8), (const, 0x68, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x646834 | 35 |
| expr_71 | ExprNode | (ram, 0xd43648, 4) (ram, 0xd43648, 4), (const, 0x68, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x646834 | 36 |
| expr_73 | ExprNode | (ram, 0xd4364c, 4) (ram, 0xd4364c, 4), (const, 0x68, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x64683c | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (ram, 0xd4364c, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x646844 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 8) (ram, 0xd43638, 8), (register, 0x4040, 8), (const, 0x30... | — | — |
| stmt_78 | StmtNode | return | 0x646848 | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x646848 | 40 |
| expr_81 | ExprNode | (ram, 0xd43638, 8) (ram, 0xd43638, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x646848 | 41 |
| expr_83 | ExprNode | (ram, 0xd43640, 8) (ram, 0xd43640, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x646848 | 42 |
| expr_85 | ExprNode | (ram, 0xd43648, 4) (ram, 0xd43648, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x646848 | 43 |
| expr_87 | ExprNode | (ram, 0xd4364c, 4) (ram, 0xd4364c, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x64684c | 44 |
| expr_89 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | return | 0x646850 | 45 |
| expr_91 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x646850 | 46 |
| expr_93 | ExprNode | (ram, 0xd43638, 8) (ram, 0xd43638, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x646850 | 47 |
| expr_95 | ExprNode | (ram, 0xd43640, 8) (ram, 0xd43640, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x646850 | 48 |
| expr_97 | ExprNode | (ram, 0xd43648, 4) (ram, 0xd43648, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x646850 | 49 |
| expr_99 | ExprNode | (ram, 0xd4364c, 4) (ram, 0xd4364c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6467e0 | (unique, 0x1000001b, 1) = copy((const, 0x0, 1)) | (unique, 0x1000001b, 1) | (const, 0x0, 1) | inferred |
| 1 | 0x6467e4 | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 2 | 0x6467e4 | (register, 0x4050, 4) = phi((ram, 0xd4364c, 4), (ram, 0xd4364c, 4)) | (register, 0x4050, 4) | (ram, 0xd4364c, 4), (ram, 0xd4364c, 4) | inferred |
| 3 | 0x6467e4 | (unique, 0x10000018, 1) = phi((unique, 0x1000001b, 1), (unique, 0x10000019, 1)) | (unique, 0x10000018, 1) | (unique, 0x1000001b, 1), (unique, 0x10000019, 1) | inferred |
| 4 | 0x6467e8 | (register, 0x108, 1) = int_equal((unique, 0x22f00, 4), (ram, 0xd43648, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (ram, 0xd43648, 4) | inferred |
| 5 | 0x6467f0 | if ((register, 0x108, 1)) goto (ram, 0x646804, 1) |  | (ram, 0x646804, 1), (register, 0x108, 1) | inferred |
| 6 | 0x6467f4 | (ram, 0xd4364c, 4) = copy((const, 0x0, 4)) | (ram, 0xd4364c, 4) | (const, 0x0, 4) | inferred |
| 7 | 0x6467f8 | if ((unique, 0x10000018, 1)) goto (ram, 0x64684c, 1) |  | (ram, 0x64684c, 1), (unique, 0x10000018, 1) | inferred |
| 8 | 0x646800 | (unique, 0x1000001a, 1) = copy((const, 0x1, 1)) | (unique, 0x1000001a, 1) | (const, 0x1, 1) | inferred |
| 9 | 0x646804 | (ram, 0xd4364c, 4) = phi((unique, 0x22f00, 4), (ram, 0xd4364c, 4)) | (ram, 0xd4364c, 4) | (unique, 0x22f00, 4), (ram, 0xd4364c, 4) | inferred |
| 10 | 0x646804 | (unique, 0x10000019, 1) = phi((unique, 0x10000018, 1), (unique, 0x1000001a, 1)) | (unique, 0x10000019, 1) | (unique, 0x10000018, 1), (unique, 0x1000001a, 1) | inferred |
| 11 | 0x646808 | (register, 0x4068, 8) = int_sext((ram, 0xd4364c, 4)) | (register, 0x4068, 8) | (ram, 0xd4364c, 4) | inferred |
| 12 | 0x64680c | (unique, 0xe300, 8) = ptradd((ram, 0xd43640, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (ram, 0xd43640, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 13 | 0x64680c | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 14 | 0x646810 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x10000024, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x10000024, 1) | inferred |
| 15 | 0x646810 | if ((unique, 0x30c00, 1)) goto (ram, 0x6467e4, 1) |  | (ram, 0x6467e4, 1), (unique, 0x30c00, 1) | inferred |
| 16 | 0x646810 | (unique, 0x10000024, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x10000024, 1) | (unique, 0x4b700, 1) | inferred |
| 17 | 0x646814 | (unique, 0x24300, 1) = int_and((unique, 0x4b700, 1), (const, 0x7f, 1)) | (unique, 0x24300, 1) | (unique, 0x4b700, 1), (const, 0x7f, 1) | inferred |
| 18 | 0x646818 | (unique, 0xe300, 8) = ptradd((ram, 0xd43640, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (ram, 0xd43640, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 19 | 0x646818 | *((unique, 0xe300, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | exact |
| 20 | 0x646818 | (ram, 0xd43638, 8) = indirect((ram, 0xd43638, 8), (const, 0x46, 4)) | (ram, 0xd43638, 8) | (ram, 0xd43638, 8), (const, 0x46, 4) | inferred |
| 21 | 0x646818 | (ram, 0xd43640, 8) = indirect((ram, 0xd43640, 8), (const, 0x46, 4)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8), (const, 0x46, 4) | inferred |
| 22 | 0x646818 | (ram, 0xd43648, 4) = indirect((ram, 0xd43648, 4), (const, 0x46, 4)) | (ram, 0xd43648, 4) | (ram, 0xd43648, 4), (const, 0x46, 4) | inferred |
| 23 | 0x646818 | (ram, 0xd4364c, 4) = indirect((ram, 0xd4364c, 4), (const, 0x46, 4)) | (ram, 0xd4364c, 4) | (ram, 0xd4364c, 4), (const, 0x46, 4) | inferred |
| 24 | 0x646820 | (register, 0x4050, 8) = int_sext((ram, 0xd4364c, 4)) | (register, 0x4050, 8) | (ram, 0xd4364c, 4) | inferred |
| 25 | 0x646824 | (unique, 0xe300, 8) = ptradd((ram, 0xd43640, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (ram, 0xd43640, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 26 | 0x646824 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 27 | 0x646828 | (unique, 0x10000010, 1) = (unique, 0x4a300, 1) + (const, 0x1, 1) | (unique, 0x10000010, 1) | (unique, 0x4a300, 1), (const, 0x1, 1) | exact |
| 28 | 0x646830 | (unique, 0x1000000d, 1) = int_and((unique, 0x10000010, 1), (const, 0x7f, 1)) | (unique, 0x1000000d, 1) | (unique, 0x10000010, 1), (const, 0x7f, 1) | inferred |
| 29 | 0x646830 | (unique, 0x1000000c, 1) = int_and((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x1000000c, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 30 | 0x646830 | (unique, 0x74900, 1) = int_or((unique, 0x1000000c, 1), (unique, 0x1000000d, 1)) | (unique, 0x74900, 1) | (unique, 0x1000000c, 1), (unique, 0x1000000d, 1) | inferred |
| 31 | 0x646834 | (unique, 0xe300, 8) = ptradd((ram, 0xd43640, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (ram, 0xd43640, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 32 | 0x646834 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 33 | 0x646834 | (ram, 0xd43638, 8) = indirect((ram, 0xd43638, 8), (const, 0x68, 4)) | (ram, 0xd43638, 8) | (ram, 0xd43638, 8), (const, 0x68, 4) | inferred |
| 34 | 0x646834 | (ram, 0xd43640, 8) = indirect((ram, 0xd43640, 8), (const, 0x68, 4)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8), (const, 0x68, 4) | inferred |
| 35 | 0x646834 | (ram, 0xd43648, 4) = indirect((ram, 0xd43648, 4), (const, 0x68, 4)) | (ram, 0xd43648, 4) | (ram, 0xd43648, 4), (const, 0x68, 4) | inferred |
| 36 | 0x646834 | (ram, 0xd4364c, 4) = indirect((ram, 0xd4364c, 4), (const, 0x68, 4)) | (ram, 0xd4364c, 4) | (ram, 0xd4364c, 4), (const, 0x68, 4) | inferred |
| 37 | 0x64683c | (register, 0x4040, 8) = int_sext((ram, 0xd4364c, 4)) | (register, 0x4040, 8) | (ram, 0xd4364c, 4) | inferred |
| 38 | 0x646844 | (register, 0x4000, 8) = ptradd((ram, 0xd43638, 8), (register, 0x4040, 8), (const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0xd43638, 8), (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 39 | 0x646848 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 40 | 0x646848 | (ram, 0xd43638, 8) = copy((ram, 0xd43638, 8)) | (ram, 0xd43638, 8) | (ram, 0xd43638, 8) | inferred |
| 41 | 0x646848 | (ram, 0xd43640, 8) = copy((ram, 0xd43640, 8)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8) | inferred |
| 42 | 0x646848 | (ram, 0xd43648, 4) = copy((ram, 0xd43648, 4)) | (ram, 0xd43648, 4) | (ram, 0xd43648, 4) | inferred |
| 43 | 0x646848 | (ram, 0xd4364c, 4) = copy((ram, 0xd4364c, 4)) | (ram, 0xd4364c, 4) | (ram, 0xd4364c, 4) | inferred |
| 44 | 0x64684c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 45 | 0x646850 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 46 | 0x646850 | (ram, 0xd43638, 8) = copy((ram, 0xd43638, 8)) | (ram, 0xd43638, 8) | (ram, 0xd43638, 8) | inferred |
| 47 | 0x646850 | (ram, 0xd43640, 8) = copy((ram, 0xd43640, 8)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8) | inferred |
| 48 | 0x646850 | (ram, 0xd43648, 4) = copy((ram, 0xd43648, 4)) | (ram, 0xd43648, 4) | (ram, 0xd43648, 4) | inferred |
| 49 | 0x646850 | (ram, 0xd4364c, 4) = copy((ram, 0xd4364c, 4)) | (ram, 0xd4364c, 4) | (ram, 0xd4364c, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x6467d4\n0x6467e0"]
    BB1["Block 1\n0x6467e4\n0x6467f0"]
    BB2["Block 2\n0x6467f4\n0x6467f8"]
    BB3["Block 3\n0x64684c\n0x646850"]
    BB4["Block 4\n0x6467fc\n0x646800"]
    BB5["Block 5\n0x646804\n0x646810"]
    BB6["Block 6\n0x646814\n0x646848"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6467d4 | 0x6467e0 | 0 | 1 |
| 1 | 0x6467e4 | 0x6467f0 | 2 | 2 |
| 2 | 0x6467f4 | 0x6467f8 | 1 | 2 |
| 3 | 0x64684c | 0x646850 | 1 | 0 |
| 4 | 0x6467fc | 0x646800 | 1 | 1 |
| 5 | 0x646804 | 0x646810 | 2 | 2 |
| 6 | 0x646814 | 0x646848 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x6467d4\n0x6467e3"]
    BB1["Block 1\n0x6467e4\n0x6467f3"]
    BB2["Block 2\n0x6467f4\n0x6467fb"]
    BB3["Block 3\n0x6467fc\n0x646803"]
    BB4["Block 4\n0x646804\n0x646813"]
    BB5["Block 5\n0x646814\n0x64684b"]
    BB6["Block 6\n0x64684c\n0x646853"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB1
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6467d4 | 0x6467e3 | 4 |
| 1 | 0x6467e4 | 0x6467f3 | 4 |
| 2 | 0x6467f4 | 0x6467fb | 2 |
| 3 | 0x6467fc | 0x646803 | 2 |
| 4 | 0x646804 | 0x646813 | 4 |
| 5 | 0x646814 | 0x64684b | 14 |
| 6 | 0x64684c | 0x646853 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 1 | 5 |
| 5 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nSize | typedef size_t ulong |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b148` | — | — | INDIRECTION | No | Yes |
| `0x8db220` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xd43000` | — | COctTree::operator_new | COctTree | DATA | Yes | Yes |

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
