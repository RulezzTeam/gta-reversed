# Function: `UnLoadPathFindData`

> **Qualified Name:** `CPathFind::UnLoadPathFindData`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4dba68` |
| **Signature** | `void UnLoadPathFindData(CPathFind * this, Int32 Region)` |
| **Return Type** | `void` |
| **Namespace** | `CPathFind` |
| **Class** | `CPathFind` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 56 |
| **Body Range** | `0x4dba68` .. `0x4dbb47` |

## Function Metadata

**Comment:**

pathfind.cpp:743
DWARF DIE: 594925
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void UnLoadPathFindData(CPathFind * this, Int32 Region)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4dba68
 * Qualified namespace: CPathFind
 * Class / struct (namespace): CPathFind
 * Signature: void UnLoadPathFindData(CPathFind * this, Int32 Region)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Free @ 0x323480 | CMemoryMgr
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: CPathFind * | CPathFind
 */

/* pathfind.cpp:743
   DWARF DIE: 594925
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void UnLoadPathFindData(CPathFind * this, Int32 Region) */

void __thiscall CPathFind::UnLoadPathFindData(CPathFind *this,Int32 Region)

{
  if (this->pNodes[Region] != (CPathNode *)0x0) {
    CMemoryMgr::Free(this->pNodes[Region]);
  }
  if (this->pLinks[Region] != (CCarPathLink *)0x0) {
    CMemoryMgr::Free(this->pLinks[Region]);
  }
  if (this->pAdjacentNodes[Region] != (CNodeAddress *)0x0) {
    CMemoryMgr::Free(this->pAdjacentNodes[Region]);
  }
  if (this->pAdjacentLinks[Region] != (CLinkAddress *)0x0) {
    CMemoryMgr::Free(this->pAdjacentLinks[Region]);
  }
  if (this->pAdjacentNodesDist[Region] != (UInt8 *)0x0) {
    CMemoryMgr::Free(this->pAdjacentNodesDist[Region]);
  }
  if (this->pAdjacentNodesFlags[Region] != (UInt8 *)0x0) {
    CMemoryMgr::Free(this->pAdjacentNodesFlags[Region]);
  }
  this->pNodes[Region] = (CPathNode *)0x0;
  this->pLinks[Region] = (CCarPathLink *)0x0;
  this->pAdjacentNodes[Region] = (CNodeAddress *)0x0;
  this->pAdjacentLinks[Region] = (CLinkAddress *)0x0;
  this->pAdjacentNodesDist[Region] = (UInt8 *)0x0;
  this->pAdjacentNodesFlags[Region] = (UInt8 *)0x0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4dba88` | **INT_SEXT** | `(unique, 0x1000005c, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x4dba88` | **INT_SEXT** | `(unique, 0x10000064, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x4dba8c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x4dba8c` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(register, 0x4000, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4dba8c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000074, 8), (unique, 0x1000005c, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x4dba90` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 6 | `0x4dba90` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 7 | `0x4dba90` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 8 | `0x4dba90` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 9 | `0x4dba90` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 10 | `0x4dba90` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 11 | `0x4dba90` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 12 | `0x4dba90` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 13 | `0x4dba90` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 14 | `0x4dba90` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 15 | `0x4dba94` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16 | `0x4dba94` | **CBRANCH** | `` | `(ram, 0x4dba9c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x4dba98` | **CALL** | `` | `(ram, 0x323480, 8), (register, 0x4000, 8)` | Direct function call |
| 18 | `0x4dbaa0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x4dbaa0` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(register, 0x4000, 8), (const, 0x1248, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4dbaa0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000cc, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x4dbaa4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 22 | `0x4dbaa4` | **CBRANCH** | `` | `(ram, 0x4dbaac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 23 | `0x4dbaa8` | **CALL** | `` | `(ram, 0x323480, 8), (register, 0x4000, 8)` | Direct function call |
| 24 | `0x4dbaac` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x4dbaac` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(register, 0x4000, 8), (const, 0x1488, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4dbaac` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000e4, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x4dbabc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 28 | `0x4dbabc` | **CBRANCH** | `` | `(ram, 0x4dbac4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 29 | `0x4dbac0` | **CALL** | `` | `(ram, 0x323480, 8), (register, 0x4000, 8)` | Direct function call |
| 30 | `0x4dbac8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x4dbac8` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(register, 0x4000, 8), (const, 0x1b48, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x4dbac8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000013c, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x4dbad0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 34 | `0x4dbad0` | **CBRANCH** | `` | `(ram, 0x4dbad8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 35 | `0x4dbad4` | **CALL** | `` | `(ram, 0x323480, 8), (register, 0x4000, 8)` | Direct function call |
| 36 | `0x4dbad8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 37 | `0x4dbad8` | **PTRSUB** | `(unique, 0x10000154, 8)` | `(register, 0x4000, 8), (const, 0x16c8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x4dbad8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000154, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x4dbae0` | **PTRSUB** | `(unique, 0x1000016c, 8)` | `(register, 0x4000, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x4dbae0` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000016c, 8), (unique, 0x10000064, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x4dbae4` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(register, 0x4000, 8), (const, 0x1248, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x4dbae4` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000184, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x4dbae8` | **PTRSUB** | `(unique, 0x1000019c, 8)` | `(register, 0x4000, 8), (const, 0x1488, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4dbae8` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000019c, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x4dbaec` | **PTRSUB** | `(unique, 0x100001b4, 8)` | `(register, 0x4000, 8), (const, 0x1b48, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x4dbaec` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100001b4, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x4dbaf0` | **PTRSUB** | `(unique, 0x100001cc, 8)` | `(register, 0x4000, 8), (const, 0x16c8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x4dbaf0` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100001cc, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x4dbaf4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 50 | `0x4dbaf4` | **CBRANCH** | `` | `(ram, 0x4dbafc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 51 | `0x4dbaf8` | **CALL** | `` | `(ram, 0x323480, 8), (register, 0x4000, 8)` | Direct function call |
| 52 | `0x4dbb00` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 53 | `0x4dbb00` | **PTRSUB** | `(unique, 0x10000204, 8)` | `(register, 0x4000, 8), (const, 0x1908, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x4dbb00` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000204, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x4dbb08` | **PTRSUB** | `(unique, 0x1000021c, 8)` | `(register, 0x4000, 8), (const, 0x1908, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x4dbb08` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000021c, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x4dbb0c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 58 | `0x4dbb0c` | **CBRANCH** | `` | `(ram, 0x4dbb14, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 59 | `0x4dbb10` | **CALL** | `` | `(ram, 0x323480, 8), (register, 0x4000, 8)` | Direct function call |
| 60 | `0x4dbb14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8)` | Store value to memory address |
| 61 | `0x4dbb18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8)` | Store value to memory address |
| 62 | `0x4dbb1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8)` | Store value to memory address |
| 63 | `0x4dbb20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8)` | Store value to memory address |
| 64 | `0x4dbb24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8)` | Store value to memory address |
| 65 | `0x4dbb28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8)` | Store value to memory address |
| 66 | `0x4dbb44` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Region | (register, 0x4008, 4) | ? | — | 486 | 565 | 79 |
| this | (register, 0x4000, 8) | ? | — | 489 | 542 | 53 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Region | typedef Int32 sdword | 1 |
| this | CPathFind * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 24

## Decompiler AST

Nodes: 148 | Edges: 147

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4dba68 | — |
| block_1 | BlockNode | B1 | 0x4dba98 | — |
| block_2 | BlockNode | B2 | 0x4dba9c | — |
| block_3 | BlockNode | B3 | 0x4dbaa8 | — |
| block_4 | BlockNode | B4 | 0x4dbaac | — |
| block_5 | BlockNode | B5 | 0x4dbac0 | — |
| block_6 | BlockNode | B6 | 0x4dbac4 | — |
| block_7 | BlockNode | B7 | 0x4dbad4 | — |
| block_8 | BlockNode | B8 | 0x4dbad8 | — |
| block_9 | BlockNode | B9 | 0x4dbaf8 | — |
| block_10 | BlockNode | B10 | 0x4dbafc | — |
| block_11 | BlockNode | B11 | 0x4dbb10 | — |
| block_12 | BlockNode | B12 | 0x4dbb14 | — |
| stmt_0 | StmtNode | assignment | 0x4dba88 | 0 |
| expr_1 | ExprNode | (unique, 0x1000005c, 8) (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4dba88 | 1 |
| expr_3 | ExprNode | (unique, 0x10000064, 8) (register, 0x4008, 4) | — | — |
| stmt_4 | StmtNode | load | 0x4dba8c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4dba8c | 3 |
| expr_7 | ExprNode | (unique, 0x10000074, 8) (register, 0x4000, 8), (const, 0x1008, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4dba8c | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000074, 8), (unique, 0x1000005c, 8), (const,... | — | — |
| stmt_10 | StmtNode | assignment | 0x4dba90 | 5 |
| expr_11 | ExprNode | (register, 0x40a0, 8) (register, 0x4008, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4dba90 | 6 |
| expr_13 | ExprNode | (register, 0x40a0, 8) (register, 0x4008, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4dba90 | 7 |
| expr_15 | ExprNode | (register, 0x40a0, 8) (register, 0x4008, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4dba90 | 8 |
| expr_17 | ExprNode | (register, 0x40a0, 8) (register, 0x4008, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4dba90 | 9 |
| expr_19 | ExprNode | (register, 0x40a0, 8) (register, 0x4008, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4dba90 | 10 |
| expr_21 | ExprNode | (register, 0x40a0, 8) (register, 0x4008, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4dba90 | 11 |
| expr_23 | ExprNode | (register, 0x40a0, 8) (register, 0x4008, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4dba90 | 12 |
| expr_25 | ExprNode | (register, 0x40a0, 8) (register, 0x4008, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4dba90 | 13 |
| expr_27 | ExprNode | (register, 0x40a0, 8) (register, 0x4008, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4dba90 | 14 |
| expr_29 | ExprNode | (register, 0x40a0, 8) (register, 0x4008, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4dba94 | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x4dba94 | 16 |
| expr_33 | ExprNode | None (ram, 0x4dba9c, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | call | 0x4dba98 | 17 |
| expr_35 | ExprNode | None (ram, 0x323480, 8), (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | load | 0x4dbaa0 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4dbaa0 | 19 |
| expr_39 | ExprNode | (unique, 0x100000cc, 8) (register, 0x4000, 8), (const, 0x1248, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4dbaa0 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000cc, 8), (register, 0x40a0, 8), (const, 0... | — | — |
| stmt_42 | StmtNode | assignment | 0x4dbaa4 | 21 |
| expr_43 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x4dbaa4 | 22 |
| expr_45 | ExprNode | None (ram, 0x4dbaac, 1), (unique, 0x31600, 1) | — | — |
| stmt_46 | StmtNode | call | 0x4dbaa8 | 23 |
| expr_47 | ExprNode | None (ram, 0x323480, 8), (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | load | 0x4dbaac | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4dbaac | 25 |
| expr_51 | ExprNode | (unique, 0x100000e4, 8) (register, 0x4000, 8), (const, 0x1488, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4dbaac | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e4, 8), (register, 0x40a0, 8), (const, 0... | — | — |
| stmt_54 | StmtNode | assignment | 0x4dbabc | 27 |
| expr_55 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x4dbabc | 28 |
| expr_57 | ExprNode | None (ram, 0x4dbac4, 1), (unique, 0x31600, 1) | — | — |
| stmt_58 | StmtNode | call | 0x4dbac0 | 29 |
| expr_59 | ExprNode | None (ram, 0x323480, 8), (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | load | 0x4dbac8 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4dbac8 | 31 |
| expr_63 | ExprNode | (unique, 0x1000013c, 8) (register, 0x4000, 8), (const, 0x1b48, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4dbac8 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000013c, 8), (register, 0x40a0, 8), (const, 0... | — | — |
| stmt_66 | StmtNode | assignment | 0x4dbad0 | 33 |
| expr_67 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x4dbad0 | 34 |
| expr_69 | ExprNode | None (ram, 0x4dbad8, 1), (unique, 0x31600, 1) | — | — |
| stmt_70 | StmtNode | call | 0x4dbad4 | 35 |
| expr_71 | ExprNode | None (ram, 0x323480, 8), (register, 0x4000, 8) | — | — |
| stmt_72 | StmtNode | load | 0x4dbad8 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4dbad8 | 37 |
| expr_75 | ExprNode | (unique, 0x10000154, 8) (register, 0x4000, 8), (const, 0x16c8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4dbad8 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000154, 8), (register, 0x40a0, 8), (const, 0... | — | — |
| stmt_78 | StmtNode | assignment | 0x4dbae0 | 39 |
| expr_79 | ExprNode | (unique, 0x1000016c, 8) (register, 0x4000, 8), (const, 0x1008, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4dbae0 | 40 |
| expr_81 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000016c, 8), (unique, 0x10000064, 8), (const... | — | — |
| stmt_82 | StmtNode | assignment | 0x4dbae4 | 41 |
| expr_83 | ExprNode | (unique, 0x10000184, 8) (register, 0x4000, 8), (const, 0x1248, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4dbae4 | 42 |
| expr_85 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000184, 8), (register, 0x40a0, 8), (const, ... | — | — |
| stmt_86 | StmtNode | assignment | 0x4dbae8 | 43 |
| expr_87 | ExprNode | (unique, 0x1000019c, 8) (register, 0x4000, 8), (const, 0x1488, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4dbae8 | 44 |
| expr_89 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000019c, 8), (register, 0x40a0, 8), (const, ... | — | — |
| stmt_90 | StmtNode | assignment | 0x4dbaec | 45 |
| expr_91 | ExprNode | (unique, 0x100001b4, 8) (register, 0x4000, 8), (const, 0x1b48, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4dbaec | 46 |
| expr_93 | ExprNode | (unique, 0x24100, 8) (unique, 0x100001b4, 8), (register, 0x40a0, 8), (const, ... | — | — |
| stmt_94 | StmtNode | assignment | 0x4dbaf0 | 47 |
| expr_95 | ExprNode | (unique, 0x100001cc, 8) (register, 0x4000, 8), (const, 0x16c8, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4dbaf0 | 48 |
| expr_97 | ExprNode | (unique, 0x24100, 8) (unique, 0x100001cc, 8), (register, 0x40a0, 8), (const, ... | — | — |
| stmt_98 | StmtNode | assignment | 0x4dbaf4 | 49 |
| expr_99 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x4dbaf4 | 50 |
| expr_101 | ExprNode | None (ram, 0x4dbafc, 1), (unique, 0x31600, 1) | — | — |
| stmt_102 | StmtNode | call | 0x4dbaf8 | 51 |
| expr_103 | ExprNode | None (ram, 0x323480, 8), (register, 0x4000, 8) | — | — |
| stmt_104 | StmtNode | load | 0x4dbb00 | 52 |
| expr_105 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4dbb00 | 53 |
| expr_107 | ExprNode | (unique, 0x10000204, 8) (register, 0x4000, 8), (const, 0x1908, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4dbb00 | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000204, 8), (register, 0x40a0, 8), (const, 0... | — | — |
| stmt_110 | StmtNode | assignment | 0x4dbb08 | 55 |
| expr_111 | ExprNode | (unique, 0x1000021c, 8) (register, 0x4000, 8), (const, 0x1908, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4dbb08 | 56 |
| expr_113 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000021c, 8), (register, 0x40a0, 8), (const, ... | — | — |
| stmt_114 | StmtNode | assignment | 0x4dbb0c | 57 |
| expr_115 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | branch | 0x4dbb0c | 58 |
| expr_117 | ExprNode | None (ram, 0x4dbb14, 1), (unique, 0x31600, 1) | — | — |
| stmt_118 | StmtNode | call | 0x4dbb10 | 59 |
| expr_119 | ExprNode | None (ram, 0x323480, 8), (register, 0x4000, 8) | — | — |
| stmt_120 | StmtNode | store | 0x4dbb14 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | store | 0x4dbb18 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | store | 0x4dbb1c | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | store | 0x4dbb20 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | store | 0x4dbb24 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | store | 0x4dbb28 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | return | 0x4dbb44 | 66 |
| expr_133 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4dba88 | (unique, 0x1000005c, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x1000005c, 8) | (register, 0x4008, 4) | inferred |
| 1 | 0x4dba88 | (unique, 0x10000064, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x10000064, 8) | (register, 0x4008, 4) | inferred |
| 2 | 0x4dba8c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x4dba8c | (unique, 0x10000074, 8) = ptrsub((register, 0x4000, 8), (const, 0x1008, 8)) | (unique, 0x10000074, 8) | (register, 0x4000, 8), (const, 0x1008, 8) | inferred |
| 4 | 0x4dba8c | (unique, 0xc200, 8) = ptradd((unique, 0x10000074, 8), (unique, 0x1000005c, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000074, 8), (unique, 0x1000005c, 8), (const, 0x8, 8) | inferred |
| 5 | 0x4dba90 | (register, 0x40a0, 8) = int_sext((register, 0x4008, 4)) | (register, 0x40a0, 8) | (register, 0x4008, 4) | inferred |
| 6 | 0x4dba90 | (register, 0x40a0, 8) = int_sext((register, 0x4008, 4)) | (register, 0x40a0, 8) | (register, 0x4008, 4) | inferred |
| 7 | 0x4dba90 | (register, 0x40a0, 8) = int_sext((register, 0x4008, 4)) | (register, 0x40a0, 8) | (register, 0x4008, 4) | inferred |
| 8 | 0x4dba90 | (register, 0x40a0, 8) = int_sext((register, 0x4008, 4)) | (register, 0x40a0, 8) | (register, 0x4008, 4) | inferred |
| 9 | 0x4dba90 | (register, 0x40a0, 8) = int_sext((register, 0x4008, 4)) | (register, 0x40a0, 8) | (register, 0x4008, 4) | inferred |
| 10 | 0x4dba90 | (register, 0x40a0, 8) = int_sext((register, 0x4008, 4)) | (register, 0x40a0, 8) | (register, 0x4008, 4) | inferred |
| 11 | 0x4dba90 | (register, 0x40a0, 8) = int_sext((register, 0x4008, 4)) | (register, 0x40a0, 8) | (register, 0x4008, 4) | inferred |
| 12 | 0x4dba90 | (register, 0x40a0, 8) = int_sext((register, 0x4008, 4)) | (register, 0x40a0, 8) | (register, 0x4008, 4) | inferred |
| 13 | 0x4dba90 | (register, 0x40a0, 8) = int_sext((register, 0x4008, 4)) | (register, 0x40a0, 8) | (register, 0x4008, 4) | inferred |
| 14 | 0x4dba90 | (register, 0x40a0, 8) = int_sext((register, 0x4008, 4)) | (register, 0x40a0, 8) | (register, 0x4008, 4) | inferred |
| 15 | 0x4dba94 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x4dba94 | if ((unique, 0x31600, 1)) goto (ram, 0x4dba9c, 1) |  | (ram, 0x4dba9c, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x4dba98 | (ram, 0x323480, 8)((register, 0x4000, 8)) |  | (ram, 0x323480, 8), (register, 0x4000, 8) | inferred |
| 18 | 0x4dbaa0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x4dbaa0 | (unique, 0x100000cc, 8) = ptrsub((register, 0x4000, 8), (const, 0x1248, 8)) | (unique, 0x100000cc, 8) | (register, 0x4000, 8), (const, 0x1248, 8) | inferred |
| 20 | 0x4dbaa0 | (unique, 0xc200, 8) = ptradd((unique, 0x100000cc, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000cc, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 21 | 0x4dbaa4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x4dbaa4 | if ((unique, 0x31600, 1)) goto (ram, 0x4dbaac, 1) |  | (ram, 0x4dbaac, 1), (unique, 0x31600, 1) | inferred |
| 23 | 0x4dbaa8 | (ram, 0x323480, 8)((register, 0x4000, 8)) |  | (ram, 0x323480, 8), (register, 0x4000, 8) | inferred |
| 24 | 0x4dbaac | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x4dbaac | (unique, 0x100000e4, 8) = ptrsub((register, 0x4000, 8), (const, 0x1488, 8)) | (unique, 0x100000e4, 8) | (register, 0x4000, 8), (const, 0x1488, 8) | inferred |
| 26 | 0x4dbaac | (unique, 0xc200, 8) = ptradd((unique, 0x100000e4, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e4, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 27 | 0x4dbabc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x4dbabc | if ((unique, 0x31600, 1)) goto (ram, 0x4dbac4, 1) |  | (ram, 0x4dbac4, 1), (unique, 0x31600, 1) | inferred |
| 29 | 0x4dbac0 | (ram, 0x323480, 8)((register, 0x4000, 8)) |  | (ram, 0x323480, 8), (register, 0x4000, 8) | inferred |
| 30 | 0x4dbac8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x4dbac8 | (unique, 0x1000013c, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b48, 8)) | (unique, 0x1000013c, 8) | (register, 0x4000, 8), (const, 0x1b48, 8) | inferred |
| 32 | 0x4dbac8 | (unique, 0xc200, 8) = ptradd((unique, 0x1000013c, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000013c, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 33 | 0x4dbad0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x4dbad0 | if ((unique, 0x31600, 1)) goto (ram, 0x4dbad8, 1) |  | (ram, 0x4dbad8, 1), (unique, 0x31600, 1) | inferred |
| 35 | 0x4dbad4 | (ram, 0x323480, 8)((register, 0x4000, 8)) |  | (ram, 0x323480, 8), (register, 0x4000, 8) | inferred |
| 36 | 0x4dbad8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 37 | 0x4dbad8 | (unique, 0x10000154, 8) = ptrsub((register, 0x4000, 8), (const, 0x16c8, 8)) | (unique, 0x10000154, 8) | (register, 0x4000, 8), (const, 0x16c8, 8) | inferred |
| 38 | 0x4dbad8 | (unique, 0xc200, 8) = ptradd((unique, 0x10000154, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000154, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 39 | 0x4dbae0 | (unique, 0x1000016c, 8) = ptrsub((register, 0x4000, 8), (const, 0x1008, 8)) | (unique, 0x1000016c, 8) | (register, 0x4000, 8), (const, 0x1008, 8) | inferred |
| 40 | 0x4dbae0 | (unique, 0x24100, 8) = ptradd((unique, 0x1000016c, 8), (unique, 0x10000064, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x1000016c, 8), (unique, 0x10000064, 8), (const, 0x8, 8) | inferred |
| 41 | 0x4dbae4 | (unique, 0x10000184, 8) = ptrsub((register, 0x4000, 8), (const, 0x1248, 8)) | (unique, 0x10000184, 8) | (register, 0x4000, 8), (const, 0x1248, 8) | inferred |
| 42 | 0x4dbae4 | (unique, 0x24100, 8) = ptradd((unique, 0x10000184, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x10000184, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 43 | 0x4dbae8 | (unique, 0x1000019c, 8) = ptrsub((register, 0x4000, 8), (const, 0x1488, 8)) | (unique, 0x1000019c, 8) | (register, 0x4000, 8), (const, 0x1488, 8) | inferred |
| 44 | 0x4dbae8 | (unique, 0x24100, 8) = ptradd((unique, 0x1000019c, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x1000019c, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 45 | 0x4dbaec | (unique, 0x100001b4, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b48, 8)) | (unique, 0x100001b4, 8) | (register, 0x4000, 8), (const, 0x1b48, 8) | inferred |
| 46 | 0x4dbaec | (unique, 0x24100, 8) = ptradd((unique, 0x100001b4, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x100001b4, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 47 | 0x4dbaf0 | (unique, 0x100001cc, 8) = ptrsub((register, 0x4000, 8), (const, 0x16c8, 8)) | (unique, 0x100001cc, 8) | (register, 0x4000, 8), (const, 0x16c8, 8) | inferred |
| 48 | 0x4dbaf0 | (unique, 0x24100, 8) = ptradd((unique, 0x100001cc, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x100001cc, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 49 | 0x4dbaf4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 50 | 0x4dbaf4 | if ((unique, 0x31600, 1)) goto (ram, 0x4dbafc, 1) |  | (ram, 0x4dbafc, 1), (unique, 0x31600, 1) | inferred |
| 51 | 0x4dbaf8 | (ram, 0x323480, 8)((register, 0x4000, 8)) |  | (ram, 0x323480, 8), (register, 0x4000, 8) | inferred |
| 52 | 0x4dbb00 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 53 | 0x4dbb00 | (unique, 0x10000204, 8) = ptrsub((register, 0x4000, 8), (const, 0x1908, 8)) | (unique, 0x10000204, 8) | (register, 0x4000, 8), (const, 0x1908, 8) | inferred |
| 54 | 0x4dbb00 | (unique, 0xc200, 8) = ptradd((unique, 0x10000204, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000204, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 55 | 0x4dbb08 | (unique, 0x1000021c, 8) = ptrsub((register, 0x4000, 8), (const, 0x1908, 8)) | (unique, 0x1000021c, 8) | (register, 0x4000, 8), (const, 0x1908, 8) | inferred |
| 56 | 0x4dbb08 | (unique, 0x24100, 8) = ptradd((unique, 0x1000021c, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x1000021c, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 57 | 0x4dbb0c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 58 | 0x4dbb0c | if ((unique, 0x31600, 1)) goto (ram, 0x4dbb14, 1) |  | (ram, 0x4dbb14, 1), (unique, 0x31600, 1) | inferred |
| 59 | 0x4dbb10 | (ram, 0x323480, 8)((register, 0x4000, 8)) |  | (ram, 0x323480, 8), (register, 0x4000, 8) | inferred |
| 60 | 0x4dbb14 | *((unique, 0x24100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | exact |
| 61 | 0x4dbb18 | *((unique, 0x24100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | exact |
| 62 | 0x4dbb1c | *((unique, 0x24100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | exact |
| 63 | 0x4dbb20 | *((unique, 0x24100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | exact |
| 64 | 0x4dbb24 | *((unique, 0x24100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | exact |
| 65 | 0x4dbb28 | *((unique, 0x24100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | exact |
| 66 | 0x4dbb44 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x4dba68\n0x4dba94"]
    BB1["Block 1\n0x4dba98\n0x4dba98"]
    BB2["Block 2\n0x4dba9c\n0x4dbaa4"]
    BB3["Block 3\n0x4dbaa8\n0x4dbaa8"]
    BB4["Block 4\n0x4dbaac\n0x4dbabc"]
    BB5["Block 5\n0x4dbac0\n0x4dbac0"]
    BB6["Block 6\n0x4dbac4\n0x4dbad0"]
    BB7["Block 7\n0x4dbad4\n0x4dbad4"]
    BB8["Block 8\n0x4dbad8\n0x4dbaf4"]
    BB9["Block 9\n0x4dbaf8\n0x4dbaf8"]
    BB10["Block 10\n0x4dbafc\n0x4dbb0c"]
    BB11["Block 11\n0x4dbb10\n0x4dbb10"]
    BB12["Block 12\n0x4dbb14\n0x4dbb44"]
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
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4dba68 | 0x4dba94 | 0 | 2 |
| 1 | 0x4dba98 | 0x4dba98 | 1 | 1 |
| 2 | 0x4dba9c | 0x4dbaa4 | 2 | 2 |
| 3 | 0x4dbaa8 | 0x4dbaa8 | 1 | 1 |
| 4 | 0x4dbaac | 0x4dbabc | 2 | 2 |
| 5 | 0x4dbac0 | 0x4dbac0 | 1 | 1 |
| 6 | 0x4dbac4 | 0x4dbad0 | 2 | 2 |
| 7 | 0x4dbad4 | 0x4dbad4 | 1 | 1 |
| 8 | 0x4dbad8 | 0x4dbaf4 | 2 | 2 |
| 9 | 0x4dbaf8 | 0x4dbaf8 | 1 | 1 |
| 10 | 0x4dbafc | 0x4dbb0c | 2 | 2 |
| 11 | 0x4dbb10 | 0x4dbb10 | 1 | 1 |
| 12 | 0x4dbb14 | 0x4dbb44 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x4dba68\n0x4dba97"]
    BB1["Block 1\n0x4dba98\n0x4dba9b"]
    BB2["Block 2\n0x4dba9c\n0x4dbaa7"]
    BB3["Block 3\n0x4dbaa8\n0x4dbaab"]
    BB4["Block 4\n0x4dbaac\n0x4dbabf"]
    BB5["Block 5\n0x4dbac0\n0x4dbac3"]
    BB6["Block 6\n0x4dbac4\n0x4dbad3"]
    BB7["Block 7\n0x4dbad4\n0x4dbad7"]
    BB8["Block 8\n0x4dbad8\n0x4dbaf7"]
    BB9["Block 9\n0x4dbaf8\n0x4dbafb"]
    BB10["Block 10\n0x4dbafc\n0x4dbb0f"]
    BB11["Block 11\n0x4dbb10\n0x4dbb13"]
    BB12["Block 12\n0x4dbb14\n0x4dbb47"]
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
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4dba68 | 0x4dba97 | 12 |
| 1 | 0x4dba98 | 0x4dba9b | 1 |
| 2 | 0x4dba9c | 0x4dbaa7 | 3 |
| 3 | 0x4dbaa8 | 0x4dbaab | 1 |
| 4 | 0x4dbaac | 0x4dbabf | 5 |
| 5 | 0x4dbac0 | 0x4dbac3 | 1 |
| 6 | 0x4dbac4 | 0x4dbad3 | 4 |
| 7 | 0x4dbad4 | 0x4dbad7 | 1 |
| 8 | 0x4dbad8 | 0x4dbaf7 | 8 |
| 9 | 0x4dbaf8 | 0x4dbafb | 1 |
| 10 | 0x4dbafc | 0x4dbb0f | 5 |
| 11 | 0x4dbb10 | 0x4dbb13 | 1 |
| 12 | 0x4dbb14 | 0x4dbb47 | 13 |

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

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Region | typedef Int32 sdword |
| parameter | this | CPathFind * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323480, 8) |
| call_arg | callee: (ram, 0x323480, 8) |
| call_arg | callee: (ram, 0x323480, 8) |
| call_arg | callee: (ram, 0x323480, 8) |
| call_arg | callee: (ram, 0x323480, 8) |
| call_arg | callee: (ram, 0x323480, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UnLoadPathFindData["UnLoadPathFindData"]
    UnLoadPathFindData_caller["UnLoadPathFindData"]
    UnLoadPathFindData_caller --> UnLoadPathFindData
    Free_callee["Free"]
    UnLoadPathFindData -->|"call"| Free_callee
    Free_callee["Free"]
    UnLoadPathFindData -->|"call"| Free_callee
    Free_callee["Free"]
    UnLoadPathFindData -->|"call"| Free_callee
    Free_callee["Free"]
    UnLoadPathFindData -->|"call"| Free_callee
    Free_callee["Free"]
    UnLoadPathFindData -->|"call"| Free_callee
    Free_callee["Free"]
    UnLoadPathFindData -->|"call"| Free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UnLoadPathFindData` | `CPathFind` | `0x331050` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Free` | `CMemoryMgr` | `0x323480` | `0x4dba98` | No | Yes | Free |
| `Free` | `CMemoryMgr` | `0x323480` | `0x4dbaa8` | No | Yes | Free |
| `Free` | `CMemoryMgr` | `0x323480` | `0x4dbac0` | No | Yes | Free |
| `Free` | `CMemoryMgr` | `0x323480` | `0x4dbad4` | No | Yes | Free |
| `Free` | `CMemoryMgr` | `0x323480` | `0x4dbaf8` | No | Yes | Free |
| `Free` | `CMemoryMgr` | `0x323480` | `0x4dbb10` | No | Yes | Free |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9498d8` | — | — | DATA | No | Yes |
| `0x33105c` | CPathFind::UnLoadPathFindData | CPathFind | COMPUTED_CALL | Yes | Yes |
| `0x8721e0` | — | — | INDIRECTION | No | Yes |
| `0x8b6790` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CPathFind::UnLoadPathFindData | CPathFind | WRITE | Yes | Yes |

## Class Context: `CPathFind`

```mermaid
classDiagram
    class CPathFind {
        UInt8[2] ColourGroups
        CPathNode *[512] apHashTable
        CPathNode *[72] pNodes
        CCarPathLink *[72] pLinks
        CNodeAddress *[72] pAdjacentNodes
        FindNodePairClosestToCoors()
        Save()
        FindNthNodeClosestToCoors()
        RemoveBadStartNode()
        AreNodesLoadedForArea()
    }
    note "No inheritance relations found"
```

