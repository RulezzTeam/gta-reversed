# Function: `RemoveChildren`

> **Qualified Name:** `COctTree::RemoveChildren`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6469a0` |
| **Signature** | `void RemoveChildren(COctTree * this)` |
| **Return Type** | `void` |
| **Namespace** | `COctTree` |
| **Class** | `COctTree` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 48 |
| **Body Range** | `0x6469a0` .. `0x646a5f` |

## Function Metadata

**Comment:**

OctTree.cpp:118
DWARF DIE: bd2ad9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void RemoveChildren(COctTree * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6469a0
 * Qualified namespace: COctTree
 * Class / struct (namespace): COctTree
 * Signature: void RemoveChildren(COctTree * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~COctTree @ 0x64660c | COctTree
 * TYPE: int | int
 * TYPE: COctTree * | COctTree
 * TYPE: long | long
 */

/* OctTree.cpp:118
   DWARF DIE: bd2ad9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void RemoveChildren(COctTree * this) */

void __thiscall COctTree::RemoveChildren(COctTree *this)

{
  int iVar1;
  long lVar2;
  COctTree *this_00;
  long lVar3;
  
  lVar3 = 0;
                    /* Begin: lexical_block_0
                       Unresolved local var: Int32 i@[???] */
  do {
    lVar2 = (long)*(short *)((long)this->nextIndex + lVar3);
    if (-1 < lVar2) {
                    /* Begin: inline COctTree * GetSlot(CPool<COctTree,_COctTree> * this, int32
                       index) */
      if ((-1 < (char)gOctTreePool.m_aFlags[lVar2]) &&
         (this_00 = (COctTree *)(gOctTreePool.m_aStorage + lVar2), this_00 != (COctTree *)0x0)) {
        ~COctTree(this_00);
                    /* Begin: inline void operator_delete(void * pMem)
                       Begin: inline void Delete(CPool<COctTree,_COctTree> * this, COctTree * pT)
                       Unresolved local var: int32 index@[???] */
        iVar1 = (int)((long)this_00 - (long)gOctTreePool.m_aStorage >> 4) * -0x55555555;
                    /* Begin: inline void SetIsFree(CPool<COctTree,_COctTree> * this, int32 index,
                       bool bIsFree) */
        gOctTreePool.m_aFlags[iVar1] = gOctTreePool.m_aFlags[iVar1] | 0x80;
        if (iVar1 < gOctTreePool.m_nFreeIndex) {
          gOctTreePool.m_nFreeIndex = iVar1;
        }
      }
      *(undefined2 *)((long)this->nextIndex + lVar3) = 0xffff;
    }
    lVar3 = lVar3 + 2;
  } while (lVar3 != 0x10);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6469c0` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x6469dc` | **LOAD** | `(unique, 0x4c900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2 | `0x6469dc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c900, 2)` | Sign-extend integer to a larger bit-width |
| 3 | `0x6469dc` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x6469dc` | **MULTIEQUAL** | `(ram, 0xd43638, 8)` | `(ram, 0xd43638, 8), (ram, 0xd43638, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x6469dc` | **MULTIEQUAL** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8), (ram, 0xd43640, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x6469dc` | **MULTIEQUAL** | `(ram, 0xd4364c, 4)` | `(ram, 0xd4364c, 4), (ram, 0xd4364c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x6469dc` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(register, 0x4000, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6469dc` | **INT_ADD** | `(unique, 0x1000009d, 8)` | `(unique, 0x10000095, 8), (register, 0x40a0, 8)` | Integer addition |
| 9 | `0x6469dc` | **CAST** | `(unique, 0x10000095, 8)` | `(unique, 0x10000055, 8)` | Type cast without changing bit representation |
| 10 | `0x6469dc` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000009d, 8)` | Type cast without changing bit representation |
| 11 | `0x6469e0` | **INT_SLESS** | `(unique, 0x30800, 1)` | `(const, 0xffffffffffffffff, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 12 | `0x6469e0` | **CBRANCH** | `` | `(ram, 0x646a3c, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 13 | `0x6469e8` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0xd43640, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x6469e8` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 15 | `0x6469ec` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x100000a5, 1)` | Signed integer less-than (<) |
| 16 | `0x6469ec` | **CBRANCH** | `` | `(ram, 0x646a38, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 17 | `0x6469ec` | **COPY** | `(unique, 0x10000085, 4)` | `(ram, 0xd4364c, 4)` | Direct copy/assignment of a value |
| 18 | `0x6469ec` | **CAST** | `(unique, 0x100000a5, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 19 | `0x6469f8` | **PTRADD** | `(unique, 0x100000a6, 8)` | `(ram, 0xd43638, 8), (register, 0x4040, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x6469f8` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x100000a6, 8)` | Type cast without changing bit representation |
| 21 | `0x6469fc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 22 | `0x6469fc` | **CBRANCH** | `` | `(ram, 0x646a38, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 23 | `0x6469fc` | **COPY** | `(unique, 0x10000089, 4)` | `(ram, 0xd4364c, 4)` | Direct copy/assignment of a value |
| 24 | `0x646a04` | **CALL** | `` | `(ram, 0x64660c, 8), (register, 0x4098, 8)` | Direct function call |
| 25 | `0x646a04` | **INDIRECT** | `(ram, 0xd43638, 8)` | `(ram, 0xd43638, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x646a04` | **INDIRECT** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x646a04` | **INDIRECT** | `(ram, 0xd4364c, 4)` | `(ram, 0xd4364c, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x646a0c` | **INT_SUB** | `(register, 0x4040, 8)` | `(unique, 0x100000ae, 8), (unique, 0x100000b6, 8)` | Integer subtraction |
| 29 | `0x646a0c` | **CAST** | `(unique, 0x100000ae, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 30 | `0x646a0c` | **CAST** | `(unique, 0x100000b6, 8)` | `(ram, 0xd43638, 8)` | Type cast without changing bit representation |
| 31 | `0x646a10` | **INT_SRIGHT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Signed (arithmetic) right bit shift |
| 32 | `0x646a14` | **INT_MULT** | `(register, 0x4040, 4)` | `(unique, 0x10000029, 4), (const, 0xaaaaaaab, 4)` | Integer multiplication |
| 33 | `0x646a18` | **SUBPIECE** | `(unique, 0x10000029, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 34 | `0x646a18` | **INT_SEXT** | `(register, 0x4050, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 35 | `0x646a18` | **INT_SEXT** | `(register, 0x4050, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 36 | `0x646a1c` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0xd43640, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x646a1c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 38 | `0x646a20` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise OR |
| 39 | `0x646a24` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0xd43640, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x646a24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 41 | `0x646a24` | **INDIRECT** | `(ram, 0xd43638, 8)` | `(ram, 0xd43638, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x646a24` | **INDIRECT** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x646a24` | **INDIRECT** | `(ram, 0xd4364c, 4)` | `(ram, 0xd4364c, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x646a30` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4040, 4), (ram, 0xd4364c, 4)` | Signed integer less-than (<) |
| 45 | `0x646a30` | **CBRANCH** | `` | `(ram, 0x646a38, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 46 | `0x646a30` | **COPY** | `(unique, 0x1000008d, 4)` | `(ram, 0xd4364c, 4)` | Direct copy/assignment of a value |
| 47 | `0x646a34` | **COPY** | `(unique, 0x10000091, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 48 | `0x646a38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xffff, 2)` | Store value to memory address |
| 49 | `0x646a38` | **INDIRECT** | `(ram, 0xd43638, 8)` | `(ram, 0xd43638, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x646a38` | **MULTIEQUAL** | `(ram, 0xd43638, 8)` | `(ram, 0xd43638, 8), (ram, 0xd43638, 8), (ram, 0xd43638, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x646a38` | **INDIRECT** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x646a38` | **MULTIEQUAL** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8), (ram, 0xd43640, 8), (ram, 0xd43640, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x646a38` | **INDIRECT** | `(ram, 0xd4364c, 4)` | `(ram, 0xd4364c, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x646a38` | **MULTIEQUAL** | `(ram, 0xd4364c, 4)` | `(unique, 0x10000085, 4), (unique, 0x10000089, 4), (unique, 0x1000008d...` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x646a38` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(register, 0x4000, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x646a38` | **INT_ADD** | `(unique, 0x100000c6, 8)` | `(unique, 0x100000be, 8), (register, 0x40a0, 8)` | Integer addition |
| 57 | `0x646a38` | **CAST** | `(unique, 0x100000be, 8)` | `(unique, 0x10000075, 8)` | Type cast without changing bit representation |
| 58 | `0x646a38` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100000c6, 8)` | Type cast without changing bit representation |
| 59 | `0x646a3c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x2, 8)` | Integer addition |
| 60 | `0x646a3c` | **MULTIEQUAL** | `(ram, 0xd43638, 8)` | `(ram, 0xd43638, 8), (ram, 0xd43638, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x646a3c` | **MULTIEQUAL** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8), (ram, 0xd43640, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x646a3c` | **MULTIEQUAL** | `(ram, 0xd4364c, 4)` | `(ram, 0xd4364c, 4), (ram, 0xd4364c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x646a40` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x10, 8)` | Integer inequality comparison (!=) |
| 64 | `0x646a44` | **CBRANCH** | `` | `(ram, 0x6469dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 65 | `0x646a5c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 66 | `0x646a5c` | **COPY** | `(ram, 0xd43638, 8)` | `(ram, 0xd43638, 8)` | Direct copy/assignment of a value |
| 67 | `0x646a5c` | **COPY** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8)` | Direct copy/assignment of a value |
| 68 | `0x646a5c` | **COPY** | `(ram, 0xd4364c, 4)` | `(ram, 0xd4364c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SUB | Integer subtraction |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_MULT | Integer multiplication |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4040, 4) | ? | — | 105 | 450 | 345 |
| this_00 | (register, 0x4098, 8) | ? | — | 92 | 455 | 363 |
| lVar2 | (register, 0x4040, 8) | ? | — | 69 | 441 | 372 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 147 | 346 | 199 |
| lVar3 | (register, 0x40a0, 8) | ? | — | 147 | 444 | 297 |
| lVar3 | (register, 0x40a0, 8) | ? | — | 40 | 346 | 306 |
| this | (register, 0x4000, 8) | ? | — | 439 | 443 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | COctTree * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar3 | (register, 0x40a0, 8) | 0x6469dc | INT_ADD@0x6469dc, INT_ADD@0x646a38, INT_ADD@0x646a3c |

### SSA Def-Use Graph

Nodes: 7 | Edges: 24

## Decompiler AST

Nodes: 148 | Edges: 147

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6469a0 | — |
| block_1 | BlockNode | B1 | 0x6469dc | — |
| block_2 | BlockNode | B2 | 0x6469e4 | — |
| block_3 | BlockNode | B3 | 0x6469f0 | — |
| block_4 | BlockNode | B4 | 0x646a00 | — |
| block_5 | BlockNode | B5 | 0x646a34 | — |
| block_6 | BlockNode | B6 | 0x646a38 | — |
| block_7 | BlockNode | B7 | 0x646a3c | — |
| block_8 | BlockNode | B8 | 0x646a48 | — |
| stmt_0 | StmtNode | assignment | 0x6469c0 | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x6469dc | 1 |
| expr_3 | ExprNode | (unique, 0x4c900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6469dc | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (unique, 0x4c900, 2) | — | — |
| stmt_6 | StmtNode | assignment | 0x6469dc | 3 |
| expr_7 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6469dc | 4 |
| expr_9 | ExprNode | (ram, 0xd43638, 8) (ram, 0xd43638, 8), (ram, 0xd43638, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6469dc | 5 |
| expr_11 | ExprNode | (ram, 0xd43640, 8) (ram, 0xd43640, 8), (ram, 0xd43640, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6469dc | 6 |
| expr_13 | ExprNode | (ram, 0xd4364c, 4) (ram, 0xd4364c, 4), (ram, 0xd4364c, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6469dc | 7 |
| expr_15 | ExprNode | (unique, 0x10000055, 8) (register, 0x4000, 8), (const, 0xe, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6469dc | 8 |
| expr_17 | ExprNode | (unique, 0x1000009d, 8) (unique, 0x10000095, 8), (register, 0x40a0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6469dc | 9 |
| expr_19 | ExprNode | (unique, 0x10000095, 8) (unique, 0x10000055, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6469dc | 10 |
| expr_21 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000009d, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6469e0 | 11 |
| expr_23 | ExprNode | (unique, 0x30800, 1) (const, 0xffffffffffffffff, 8), (register, 0x4040, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x6469e0 | 12 |
| expr_25 | ExprNode | None (ram, 0x646a3c, 1), (unique, 0x30800, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x6469e8 | 13 |
| expr_27 | ExprNode | (unique, 0xe300, 8) (ram, 0xd43640, 8), (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_28 | StmtNode | load | 0x6469e8 | 14 |
| expr_29 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6469ec | 15 |
| expr_31 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x100000a5, 1) | — | — |
| stmt_32 | StmtNode | branch | 0x6469ec | 16 |
| expr_33 | ExprNode | None (ram, 0x646a38, 1), (unique, 0x30c00, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x6469ec | 17 |
| expr_35 | ExprNode | (unique, 0x10000085, 4) (ram, 0xd4364c, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6469ec | 18 |
| expr_37 | ExprNode | (unique, 0x100000a5, 1) (unique, 0x4b700, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x6469f8 | 19 |
| expr_39 | ExprNode | (unique, 0x100000a6, 8) (ram, 0xd43638, 8), (register, 0x4040, 8), (const, 0x... | — | — |
| stmt_40 | StmtNode | assignment | 0x6469f8 | 20 |
| expr_41 | ExprNode | (register, 0x4098, 8) (unique, 0x100000a6, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6469fc | 21 |
| expr_43 | ExprNode | (unique, 0x31600, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x6469fc | 22 |
| expr_45 | ExprNode | None (ram, 0x646a38, 1), (unique, 0x31600, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x6469fc | 23 |
| expr_47 | ExprNode | (unique, 0x10000089, 4) (ram, 0xd4364c, 4) | — | — |
| stmt_48 | StmtNode | call | 0x646a04 | 24 |
| expr_49 | ExprNode | None (ram, 0x64660c, 8), (register, 0x4098, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x646a04 | 25 |
| expr_51 | ExprNode | (ram, 0xd43638, 8) (ram, 0xd43638, 8), (const, 0x60, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x646a04 | 26 |
| expr_53 | ExprNode | (ram, 0xd43640, 8) (ram, 0xd43640, 8), (const, 0x60, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x646a04 | 27 |
| expr_55 | ExprNode | (ram, 0xd4364c, 4) (ram, 0xd4364c, 4), (const, 0x60, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x646a0c | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (unique, 0x100000ae, 8), (unique, 0x100000b6, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x646a0c | 29 |
| expr_59 | ExprNode | (unique, 0x100000ae, 8) (register, 0x4098, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x646a0c | 30 |
| expr_61 | ExprNode | (unique, 0x100000b6, 8) (ram, 0xd43638, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x646a10 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x646a14 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 4) (unique, 0x10000029, 4), (const, 0xaaaaaaab, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x646a18 | 33 |
| expr_67 | ExprNode | (unique, 0x10000029, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x646a18 | 34 |
| expr_69 | ExprNode | (register, 0x4050, 8) (register, 0x4040, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x646a18 | 35 |
| expr_71 | ExprNode | (register, 0x4050, 8) (register, 0x4040, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x646a1c | 36 |
| expr_73 | ExprNode | (unique, 0xe300, 8) (ram, 0xd43640, 8), (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_74 | StmtNode | load | 0x646a1c | 37 |
| expr_75 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x646a20 | 38 |
| expr_77 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a300, 1), (const, 0x80, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x646a24 | 39 |
| expr_79 | ExprNode | (unique, 0xe300, 8) (ram, 0xd43640, 8), (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_80 | StmtNode | store | 0x646a24 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x646a24 | 41 |
| expr_83 | ExprNode | (ram, 0xd43638, 8) (ram, 0xd43638, 8), (const, 0x78, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x646a24 | 42 |
| expr_85 | ExprNode | (ram, 0xd43640, 8) (ram, 0xd43640, 8), (const, 0x78, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x646a24 | 43 |
| expr_87 | ExprNode | (ram, 0xd4364c, 4) (ram, 0xd4364c, 4), (const, 0x78, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x646a30 | 44 |
| expr_89 | ExprNode | (unique, 0x2b00, 1) (register, 0x4040, 4), (ram, 0xd4364c, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x646a30 | 45 |
| expr_91 | ExprNode | None (ram, 0x646a38, 1), (unique, 0x2b00, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x646a30 | 46 |
| expr_93 | ExprNode | (unique, 0x1000008d, 4) (ram, 0xd4364c, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x646a34 | 47 |
| expr_95 | ExprNode | (unique, 0x10000091, 4) (register, 0x4040, 4) | — | — |
| stmt_96 | StmtNode | store | 0x646a38 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xffff, 2) | — | — |
| stmt_98 | StmtNode | assignment | 0x646a38 | 49 |
| expr_99 | ExprNode | (ram, 0xd43638, 8) (ram, 0xd43638, 8), (const, 0x8f, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x646a38 | 50 |
| expr_101 | ExprNode | (ram, 0xd43638, 8) (ram, 0xd43638, 8), (ram, 0xd43638, 8), (ram, 0xd43638, 8)... | — | — |
| stmt_102 | StmtNode | assignment | 0x646a38 | 51 |
| expr_103 | ExprNode | (ram, 0xd43640, 8) (ram, 0xd43640, 8), (const, 0x8f, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x646a38 | 52 |
| expr_105 | ExprNode | (ram, 0xd43640, 8) (ram, 0xd43640, 8), (ram, 0xd43640, 8), (ram, 0xd43640, 8)... | — | — |
| stmt_106 | StmtNode | assignment | 0x646a38 | 53 |
| expr_107 | ExprNode | (ram, 0xd4364c, 4) (ram, 0xd4364c, 4), (const, 0x8f, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x646a38 | 54 |
| expr_109 | ExprNode | (ram, 0xd4364c, 4) (unique, 0x10000085, 4), (unique, 0x10000089, 4), (unique,... | — | — |
| stmt_110 | StmtNode | assignment | 0x646a38 | 55 |
| expr_111 | ExprNode | (unique, 0x10000075, 8) (register, 0x4000, 8), (const, 0xe, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x646a38 | 56 |
| expr_113 | ExprNode | (unique, 0x100000c6, 8) (unique, 0x100000be, 8), (register, 0x40a0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x646a38 | 57 |
| expr_115 | ExprNode | (unique, 0x100000be, 8) (unique, 0x10000075, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x646a38 | 58 |
| expr_117 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000c6, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x646a3c | 59 |
| expr_119 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x2, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x646a3c | 60 |
| expr_121 | ExprNode | (ram, 0xd43638, 8) (ram, 0xd43638, 8), (ram, 0xd43638, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x646a3c | 61 |
| expr_123 | ExprNode | (ram, 0xd43640, 8) (ram, 0xd43640, 8), (ram, 0xd43640, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x646a3c | 62 |
| expr_125 | ExprNode | (ram, 0xd4364c, 4) (ram, 0xd4364c, 4), (ram, 0xd4364c, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x646a40 | 63 |
| expr_127 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x10, 8) | — | — |
| stmt_128 | StmtNode | branch | 0x646a44 | 64 |
| expr_129 | ExprNode | None (ram, 0x6469dc, 1), (register, 0x108, 1) | — | — |
| stmt_130 | StmtNode | return | 0x646a5c | 65 |
| expr_131 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x646a5c | 66 |
| expr_133 | ExprNode | (ram, 0xd43638, 8) (ram, 0xd43638, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x646a5c | 67 |
| expr_135 | ExprNode | (ram, 0xd43640, 8) (ram, 0xd43640, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x646a5c | 68 |
| expr_137 | ExprNode | (ram, 0xd4364c, 4) (ram, 0xd4364c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6469c0 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x6469dc | (unique, 0x4c900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 2 | 0x6469dc | (register, 0x4040, 8) = int_sext((unique, 0x4c900, 2)) | (register, 0x4040, 8) | (unique, 0x4c900, 2) | inferred |
| 3 | 0x6469dc | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 4 | 0x6469dc | (ram, 0xd43638, 8) = phi((ram, 0xd43638, 8), (ram, 0xd43638, 8)) | (ram, 0xd43638, 8) | (ram, 0xd43638, 8), (ram, 0xd43638, 8) | inferred |
| 5 | 0x6469dc | (ram, 0xd43640, 8) = phi((ram, 0xd43640, 8), (ram, 0xd43640, 8)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8), (ram, 0xd43640, 8) | inferred |
| 6 | 0x6469dc | (ram, 0xd4364c, 4) = phi((ram, 0xd4364c, 4), (ram, 0xd4364c, 4)) | (ram, 0xd4364c, 4) | (ram, 0xd4364c, 4), (ram, 0xd4364c, 4) | inferred |
| 7 | 0x6469dc | (unique, 0x10000055, 8) = ptrsub((register, 0x4000, 8), (const, 0xe, 8)) | (unique, 0x10000055, 8) | (register, 0x4000, 8), (const, 0xe, 8) | inferred |
| 8 | 0x6469dc | (unique, 0x1000009d, 8) = (unique, 0x10000095, 8) + (register, 0x40a0, 8) | (unique, 0x1000009d, 8) | (unique, 0x10000095, 8), (register, 0x40a0, 8) | exact |
| 9 | 0x6469dc | (unique, 0x10000095, 8) = cast((unique, 0x10000055, 8)) | (unique, 0x10000095, 8) | (unique, 0x10000055, 8) | inferred |
| 10 | 0x6469dc | (unique, 0xe300, 8) = cast((unique, 0x1000009d, 8)) | (unique, 0xe300, 8) | (unique, 0x1000009d, 8) | inferred |
| 11 | 0x6469e0 | (unique, 0x30800, 1) = int_sless((const, 0xffffffffffffffff, 8), (register, 0x4040, 8)) | (unique, 0x30800, 1) | (const, 0xffffffffffffffff, 8), (register, 0x4040, 8) | inferred |
| 12 | 0x6469e0 | if ((unique, 0x30800, 1)) goto (ram, 0x646a3c, 1) |  | (ram, 0x646a3c, 1), (unique, 0x30800, 1) | inferred |
| 13 | 0x6469e8 | (unique, 0xe300, 8) = ptradd((ram, 0xd43640, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (ram, 0xd43640, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 14 | 0x6469e8 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 15 | 0x6469ec | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x100000a5, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x100000a5, 1) | inferred |
| 16 | 0x6469ec | if ((unique, 0x30c00, 1)) goto (ram, 0x646a38, 1) |  | (ram, 0x646a38, 1), (unique, 0x30c00, 1) | inferred |
| 17 | 0x6469ec | (unique, 0x10000085, 4) = copy((ram, 0xd4364c, 4)) | (unique, 0x10000085, 4) | (ram, 0xd4364c, 4) | inferred |
| 18 | 0x6469ec | (unique, 0x100000a5, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x100000a5, 1) | (unique, 0x4b700, 1) | inferred |
| 19 | 0x6469f8 | (unique, 0x100000a6, 8) = ptradd((ram, 0xd43638, 8), (register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x100000a6, 8) | (ram, 0xd43638, 8), (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 20 | 0x6469f8 | (register, 0x4098, 8) = cast((unique, 0x100000a6, 8)) | (register, 0x4098, 8) | (unique, 0x100000a6, 8) | inferred |
| 21 | 0x6469fc | (unique, 0x31600, 1) = int_notequal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 22 | 0x6469fc | if ((unique, 0x31600, 1)) goto (ram, 0x646a38, 1) |  | (ram, 0x646a38, 1), (unique, 0x31600, 1) | inferred |
| 23 | 0x6469fc | (unique, 0x10000089, 4) = copy((ram, 0xd4364c, 4)) | (unique, 0x10000089, 4) | (ram, 0xd4364c, 4) | inferred |
| 24 | 0x646a04 | (ram, 0x64660c, 8)((register, 0x4098, 8)) |  | (ram, 0x64660c, 8), (register, 0x4098, 8) | inferred |
| 25 | 0x646a04 | (ram, 0xd43638, 8) = indirect((ram, 0xd43638, 8), (const, 0x60, 4)) | (ram, 0xd43638, 8) | (ram, 0xd43638, 8), (const, 0x60, 4) | inferred |
| 26 | 0x646a04 | (ram, 0xd43640, 8) = indirect((ram, 0xd43640, 8), (const, 0x60, 4)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8), (const, 0x60, 4) | inferred |
| 27 | 0x646a04 | (ram, 0xd4364c, 4) = indirect((ram, 0xd4364c, 4), (const, 0x60, 4)) | (ram, 0xd4364c, 4) | (ram, 0xd4364c, 4), (const, 0x60, 4) | inferred |
| 28 | 0x646a0c | (register, 0x4040, 8) = (unique, 0x100000ae, 8) - (unique, 0x100000b6, 8) | (register, 0x4040, 8) | (unique, 0x100000ae, 8), (unique, 0x100000b6, 8) | exact |
| 29 | 0x646a0c | (unique, 0x100000ae, 8) = cast((register, 0x4098, 8)) | (unique, 0x100000ae, 8) | (register, 0x4098, 8) | inferred |
| 30 | 0x646a0c | (unique, 0x100000b6, 8) = cast((ram, 0xd43638, 8)) | (unique, 0x100000b6, 8) | (ram, 0xd43638, 8) | inferred |
| 31 | 0x646a10 | (register, 0x4040, 8) = int_sright((register, 0x4040, 8), (const, 0x4, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 32 | 0x646a14 | (register, 0x4040, 4) = int_mult((unique, 0x10000029, 4), (const, 0xaaaaaaab, 4)) | (register, 0x4040, 4) | (unique, 0x10000029, 4), (const, 0xaaaaaaab, 4) | inferred |
| 33 | 0x646a18 | (unique, 0x10000029, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (unique, 0x10000029, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 34 | 0x646a18 | (register, 0x4050, 8) = int_sext((register, 0x4040, 4)) | (register, 0x4050, 8) | (register, 0x4040, 4) | inferred |
| 35 | 0x646a18 | (register, 0x4050, 8) = int_sext((register, 0x4040, 4)) | (register, 0x4050, 8) | (register, 0x4040, 4) | inferred |
| 36 | 0x646a1c | (unique, 0xe300, 8) = ptradd((ram, 0xd43640, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (ram, 0xd43640, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 37 | 0x646a1c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 38 | 0x646a20 | (unique, 0x59b00, 1) = int_or((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 39 | 0x646a24 | (unique, 0xe300, 8) = ptradd((ram, 0xd43640, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (ram, 0xd43640, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 40 | 0x646a24 | *((unique, 0xe300, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1) | exact |
| 41 | 0x646a24 | (ram, 0xd43638, 8) = indirect((ram, 0xd43638, 8), (const, 0x78, 4)) | (ram, 0xd43638, 8) | (ram, 0xd43638, 8), (const, 0x78, 4) | inferred |
| 42 | 0x646a24 | (ram, 0xd43640, 8) = indirect((ram, 0xd43640, 8), (const, 0x78, 4)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8), (const, 0x78, 4) | inferred |
| 43 | 0x646a24 | (ram, 0xd4364c, 4) = indirect((ram, 0xd4364c, 4), (const, 0x78, 4)) | (ram, 0xd4364c, 4) | (ram, 0xd4364c, 4), (const, 0x78, 4) | inferred |
| 44 | 0x646a30 | (unique, 0x2b00, 1) = int_sless((register, 0x4040, 4), (ram, 0xd4364c, 4)) | (unique, 0x2b00, 1) | (register, 0x4040, 4), (ram, 0xd4364c, 4) | inferred |
| 45 | 0x646a30 | if ((unique, 0x2b00, 1)) goto (ram, 0x646a38, 1) |  | (ram, 0x646a38, 1), (unique, 0x2b00, 1) | inferred |
| 46 | 0x646a30 | (unique, 0x1000008d, 4) = copy((ram, 0xd4364c, 4)) | (unique, 0x1000008d, 4) | (ram, 0xd4364c, 4) | inferred |
| 47 | 0x646a34 | (unique, 0x10000091, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000091, 4) | (register, 0x4040, 4) | inferred |
| 48 | 0x646a38 | *((unique, 0xe300, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xffff, 2) | exact |
| 49 | 0x646a38 | (ram, 0xd43638, 8) = indirect((ram, 0xd43638, 8), (const, 0x8f, 4)) | (ram, 0xd43638, 8) | (ram, 0xd43638, 8), (const, 0x8f, 4) | inferred |
| 50 | 0x646a38 | (ram, 0xd43638, 8) = phi((ram, 0xd43638, 8), (ram, 0xd43638, 8), (ram, 0xd43638, 8), (ram, 0xd43638, 8)) | (ram, 0xd43638, 8) | (ram, 0xd43638, 8), (ram, 0xd43638, 8), (ram, 0xd43638, 8), (ram, 0... | inferred |
| 51 | 0x646a38 | (ram, 0xd43640, 8) = indirect((ram, 0xd43640, 8), (const, 0x8f, 4)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8), (const, 0x8f, 4) | inferred |
| 52 | 0x646a38 | (ram, 0xd43640, 8) = phi((ram, 0xd43640, 8), (ram, 0xd43640, 8), (ram, 0xd43640, 8), (ram, 0xd43640, 8)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8), (ram, 0xd43640, 8), (ram, 0xd43640, 8), (ram, 0... | inferred |
| 53 | 0x646a38 | (ram, 0xd4364c, 4) = indirect((ram, 0xd4364c, 4), (const, 0x8f, 4)) | (ram, 0xd4364c, 4) | (ram, 0xd4364c, 4), (const, 0x8f, 4) | inferred |
| 54 | 0x646a38 | (ram, 0xd4364c, 4) = phi((unique, 0x10000085, 4), (unique, 0x10000089, 4), (unique, 0x1000008d, 4), (unique, 0x10000091, 4)) | (ram, 0xd4364c, 4) | (unique, 0x10000085, 4), (unique, 0x10000089, 4), (unique, 0x100000... | inferred |
| 55 | 0x646a38 | (unique, 0x10000075, 8) = ptrsub((register, 0x4000, 8), (const, 0xe, 8)) | (unique, 0x10000075, 8) | (register, 0x4000, 8), (const, 0xe, 8) | inferred |
| 56 | 0x646a38 | (unique, 0x100000c6, 8) = (unique, 0x100000be, 8) + (register, 0x40a0, 8) | (unique, 0x100000c6, 8) | (unique, 0x100000be, 8), (register, 0x40a0, 8) | exact |
| 57 | 0x646a38 | (unique, 0x100000be, 8) = cast((unique, 0x10000075, 8)) | (unique, 0x100000be, 8) | (unique, 0x10000075, 8) | inferred |
| 58 | 0x646a38 | (unique, 0xe300, 8) = cast((unique, 0x100000c6, 8)) | (unique, 0xe300, 8) | (unique, 0x100000c6, 8) | inferred |
| 59 | 0x646a3c | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x2, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x2, 8) | exact |
| 60 | 0x646a3c | (ram, 0xd43638, 8) = phi((ram, 0xd43638, 8), (ram, 0xd43638, 8)) | (ram, 0xd43638, 8) | (ram, 0xd43638, 8), (ram, 0xd43638, 8) | inferred |
| 61 | 0x646a3c | (ram, 0xd43640, 8) = phi((ram, 0xd43640, 8), (ram, 0xd43640, 8)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8), (ram, 0xd43640, 8) | inferred |
| 62 | 0x646a3c | (ram, 0xd4364c, 4) = phi((ram, 0xd4364c, 4), (ram, 0xd4364c, 4)) | (ram, 0xd4364c, 4) | (ram, 0xd4364c, 4), (ram, 0xd4364c, 4) | inferred |
| 63 | 0x646a40 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x10, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x10, 8) | inferred |
| 64 | 0x646a44 | if ((register, 0x108, 1)) goto (ram, 0x6469dc, 1) |  | (ram, 0x6469dc, 1), (register, 0x108, 1) | inferred |
| 65 | 0x646a5c | return  |  | (const, 0x0, 8) | inferred |
| 66 | 0x646a5c | (ram, 0xd43638, 8) = copy((ram, 0xd43638, 8)) | (ram, 0xd43638, 8) | (ram, 0xd43638, 8) | inferred |
| 67 | 0x646a5c | (ram, 0xd43640, 8) = copy((ram, 0xd43640, 8)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8) | inferred |
| 68 | 0x646a5c | (ram, 0xd4364c, 4) = copy((ram, 0xd4364c, 4)) | (ram, 0xd4364c, 4) | (ram, 0xd4364c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x6469a0\n0x6469d8"]
    BB1["Block 1\n0x6469dc\n0x6469e0"]
    BB2["Block 2\n0x6469e4\n0x6469ec"]
    BB3["Block 3\n0x6469f0\n0x6469fc"]
    BB4["Block 4\n0x646a00\n0x646a30"]
    BB5["Block 5\n0x646a34\n0x646a34"]
    BB6["Block 6\n0x646a38\n0x646a38"]
    BB7["Block 7\n0x646a3c\n0x646a44"]
    BB8["Block 8\n0x646a48\n0x646a5c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6469a0 | 0x6469d8 | 0 | 1 |
| 1 | 0x6469dc | 0x6469e0 | 2 | 2 |
| 2 | 0x6469e4 | 0x6469ec | 1 | 2 |
| 3 | 0x6469f0 | 0x6469fc | 1 | 2 |
| 4 | 0x646a00 | 0x646a30 | 1 | 2 |
| 5 | 0x646a34 | 0x646a34 | 1 | 1 |
| 6 | 0x646a38 | 0x646a38 | 4 | 1 |
| 7 | 0x646a3c | 0x646a44 | 2 | 2 |
| 8 | 0x646a48 | 0x646a5c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x6469a0\n0x6469db"]
    BB1["Block 1\n0x6469dc\n0x6469e3"]
    BB2["Block 2\n0x6469e4\n0x6469ef"]
    BB3["Block 3\n0x6469f0\n0x6469ff"]
    BB4["Block 4\n0x646a00\n0x646a33"]
    BB5["Block 5\n0x646a34\n0x646a37"]
    BB6["Block 6\n0x646a38\n0x646a3b"]
    BB7["Block 7\n0x646a3c\n0x646a47"]
    BB8["Block 8\n0x646a48\n0x646a5f"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB1
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6469a0 | 0x6469db | 15 |
| 1 | 0x6469dc | 0x6469e3 | 2 |
| 2 | 0x6469e4 | 0x6469ef | 3 |
| 3 | 0x6469f0 | 0x6469ff | 4 |
| 4 | 0x646a00 | 0x646a33 | 13 |
| 5 | 0x646a34 | 0x646a37 | 1 |
| 6 | 0x646a38 | 0x646a3b | 1 |
| 7 | 0x646a3c | 0x646a47 | 3 |
| 8 | 0x646a48 | 0x646a5f | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 2 | 6 |
| 1 | 7 |
| 7 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | COctTree * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x64660c, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveChildren["RemoveChildren"]
    _COctTree_callee["~COctTree"]
    RemoveChildren -->|"call"| _COctTree_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~COctTree` | `COctTree` | `0x64660c` | `0x646a04` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b168` | — | — | INDIRECTION | No | Yes |
| `0x8db288` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | COctTree::RemoveChildren | COctTree | WRITE | Yes | Yes |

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
