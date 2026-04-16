# Function: `These2NodesAreAdjacent`

> **Qualified Name:** `CPathFind::These2NodesAreAdjacent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4de74c` |
| **Signature** | `bool These2NodesAreAdjacent(CPathFind * this, CNodeAddress Node1, CNodeAddress Node2)` |
| **Return Type** | `bool` |
| **Namespace** | `CPathFind` |
| **Class** | `CPathFind` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 34 |
| **Body Range** | `0x4de74c` .. `0x4de7d3` |

## Function Metadata

**Comment:**

pathfind.cpp:3968
DWARF DIE: 597b91
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool These2NodesAreAdjacent(CPathFind * this, CNodeAddress Node1, CNodeAddress Node2)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4de74c
 * Qualified namespace: CPathFind
 * Class / struct (namespace): CPathFind
 * Signature: bool These2NodesAreAdjacent(CPathFind * this, CNodeAddress Node1, CNodeAddress Node2)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: /DWARF/pathfind.h/CNodeAddress
pack()
Structure CNodeAddress {
   0   UInt16   2   Region   ""
   2  | /DWARF/pathfind.h/CNodeAddress
pack()
Structure CNodeAddress {
   0   UInt16   2   Region   ""
   2   UInt16   2   Index   ""
}
Length: 4 Alignment: 2
 * TYPE: ushort | ushort
 * TYPE: CPathFind * | CPathFind
 * TYPE: UInt16 * | UInt16
 * TYPE: long | long
 */

/* pathfind.cpp:3968
   DWARF DIE: 597b91
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool These2NodesAreAdjacent(CPathFind * this, CNodeAddress Node1,
   CNodeAddress Node2) */

bool __thiscall
CPathFind::These2NodesAreAdjacent(CPathFind *this,CNodeAddress Node1,CNodeAddress Node2)

{
  ushort uVar1;
  long lVar2;
  UInt16 *pUVar3;
  
                    /* Unresolved local var: CPathNode * pNode@[???]
                       Begin: inline CPathNode * FindNodePointer(CPathFind * this, CNodeAddress
                       Node) */
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: Int32 Neighbour@[???] */
  uVar1 = *(ushort *)&ThePaths.pNodes[Node1.Region][(uint)Node1 >> 0x10].field_0x20;
  if ((uVar1 & 0xf) != 0) {
                    /* Begin: inline UInt32 GetRegion(CNodeAddress * this) */
    lVar2 = 0;
    pUVar3 = &ThePaths.pAdjacentNodes[(ulong)(uint)Node1 & 0xffff]
              [ThePaths.pNodes[Node1.Region][(uint)Node1 >> 0x10].IndexAdjacentNodes].Index;
    do {
                    /* Begin: inline bool operator==(CNodeAddress * this, CNodeAddress * Other) */
      if (((uint)((CNodeAddress *)(pUVar3 + -1))->Region == ((uint)Node2 & 0xffff)) &&
         ((uint)*pUVar3 == (uint)Node2 >> 0x10)) {
        return true;
      }
      lVar2 = lVar2 + 1;
      pUVar3 = pUVar3 + 2;
    } while (lVar2 < (long)(ulong)(uVar1 & 0xf));
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4de74c` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(unique, 0x10000120, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x4de74c` | **CAST** | `(unique, 0x10000120, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 2 | `0x4de754` | **INT_RIGHT** | `(unique, 0x10000000, 4)` | `(unique, 0x10000124, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 3 | `0x4de754` | **INT_ZEXT** | `(unique, 0x10000110, 8)` | `(unique, 0x10000000, 4)` | Zero-extend integer to a larger bit-width |
| 4 | `0x4de754` | **INT_ZEXT** | `(unique, 0x10000118, 8)` | `(unique, 0x10000000, 4)` | Zero-extend integer to a larger bit-width |
| 5 | `0x4de754` | **CAST** | `(unique, 0x10000124, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 6 | `0x4de758` | **INT_ZEXT** | `(unique, 0xa900, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 7 | `0x4de758` | **SUBPIECE** | `(unique, 0xa700, 2)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 8 | `0x4de75c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x4de75c` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4de75c` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(unique, 0x10000040, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4de75c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000088, 8), (unique, 0xa900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x4de768` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000128, 8)` | Load value from memory address |
| 13 | `0x4de768` | **PTRADD** | `(unique, 0x100000c8, 8)` | `(register, 0x4050, 8), (unique, 0x10000110, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x4de768` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000c8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4de768` | **CAST** | `(unique, 0x10000128, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 16 | `0x4de76c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0xf, 4)` | Bitwise AND |
| 17 | `0x4de76c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 18 | `0x4de76c` | **INT_AND** | `(unique, 0x1000003c, 2)` | `(unique, 0x4a500, 2), (const, 0xf, 2)` | Bitwise AND |
| 19 | `0x4de770` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x1000003c, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 20 | `0x4de770` | **CBRANCH** | `` | `(ram, 0x4de7c4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 21 | `0x4de774` | **INT_AND** | `(register, 0x4068, 8)` | `(register, 0x4008, 8), (const, 0xffff, 8)` | Bitwise AND |
| 22 | `0x4de784` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x4de784` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4de784` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(unique, 0x10000050, 8), (const, 0x1488, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4de784` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000a0, 8), (register, 0x4068, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x4de788` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 27 | `0x4de788` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 28 | `0x4de788` | **PTRADD** | `(unique, 0x100000e0, 8)` | `(register, 0x4050, 8), (unique, 0x10000118, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x4de788` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000e0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4de78c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 31 | `0x4de790` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 32 | `0x4de798` | **PTRADD** | `(unique, 0x100000f8, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x4de798` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000f8, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4de79c` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x10000108, 8)` | Load value from memory address |
| 35 | `0x4de79c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x4de79c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x4de79c` | **PTRADD** | `(unique, 0x10000130, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x4de79c` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x4de79c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000130, 8)` | Type cast without changing bit representation |
| 40 | `0x4de7a0` | **INT_AND** | `(unique, 0x9700, 4)` | `(unique, 0x10000138, 4), (const, 0xffff, 4)` | Bitwise AND |
| 41 | `0x4de7a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9700, 4)` | Integer equality comparison (==) |
| 42 | `0x4de7a0` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4d600, 2)` | Zero-extend integer to a larger bit-width |
| 43 | `0x4de7a0` | **CAST** | `(unique, 0x10000138, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 44 | `0x4de7a4` | **CBRANCH** | `` | `(ram, 0x4de7b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 45 | `0x4de7a8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 46 | `0x4de7ac` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x1000013c, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 47 | `0x4de7ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x7f00, 4)` | Integer equality comparison (==) |
| 48 | `0x4de7ac` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 49 | `0x4de7ac` | **CAST** | `(unique, 0x1000013c, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 50 | `0x4de7b0` | **CBRANCH** | `` | `(ram, 0x4de7cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 51 | `0x4de7b4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 52 | `0x4de7bc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x4de7c0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0x10000140, 8)` | Signed integer less-than (<) |
| 54 | `0x4de7c0` | **CBRANCH** | `` | `(ram, 0x4de79c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 55 | `0x4de7c0` | **CAST** | `(unique, 0x10000140, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 56 | `0x4de7c8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 57 | `0x4de7c8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 58 | `0x4de7d0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 59 | `0x4de7d0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_RIGHT | Unsigned (logical) right bit shift |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Node2 | (register, 0x4010, 4) | ? | — | 275 | 276 | 1 |
| Node1 | (register, 0x4008, 4) | ? | — | 149 | 272 | 123 |
| uVar1 | (unique, 0x4a500, 2) | ? | — | 27 | 240 | 213 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| pUVar3 | (unique, 0x23700, 8) | ? | — | 214 | 267 | 53 |
| pUVar3 | (unique, 0x23700, 8) | ? | — | 214 | 250 | 36 |
| pUVar3 | (register, 0x4050, 8) | ? | — | 87 | 250 | 163 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 103 | 211 | 108 |
| lVar2 | (register, 0x4040, 8) | ? | — | 103 | 211 | 108 |
| lVar2 | (register, 0x4040, 8) | ? | — | 50 | 211 | 161 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Node2 | /DWARF/pathfind.h/CNodeAddress pack() Structure CNodeAddress {    0   UInt16   2   Region   ""    2   UInt16   2   Index   "" } Length: 4 Alignment: 2  | 1 |
| Node1 | /DWARF/pathfind.h/CNodeAddress pack() Structure CNodeAddress {    0   UInt16   2   Region   ""    2   UInt16   2   Index   "" } Length: 4 Alignment: 2  | 1 |
| this | CPathFind * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pUVar3 | (register, 0x4050, 8) | 0x4de79c | PTRADD@0x4de79c, LOAD@0x4de7a8, PTRADD@0x4de7bc |
| lVar2 | (register, 0x4040, 8) | 0x4de79c | INT_ADD@0x4de7b4 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 23

## Decompiler AST

Nodes: 128 | Edges: 127

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4de74c | — |
| block_1 | BlockNode | B1 | 0x4de774 | — |
| block_2 | BlockNode | B2 | 0x4de79c | — |
| block_3 | BlockNode | B3 | 0x4de7a8 | — |
| block_4 | BlockNode | B4 | 0x4de7cc | — |
| block_5 | BlockNode | B5 | 0x4de7b4 | — |
| block_6 | BlockNode | B6 | 0x4de7c4 | — |
| stmt_0 | StmtNode | assignment | 0x4de74c | 0 |
| expr_1 | ExprNode | (register, 0x4008, 8) (unique, 0x10000120, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4de74c | 1 |
| expr_3 | ExprNode | (unique, 0x10000120, 4) (register, 0x4008, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4de754 | 2 |
| expr_5 | ExprNode | (unique, 0x10000000, 4) (unique, 0x10000124, 4), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4de754 | 3 |
| expr_7 | ExprNode | (unique, 0x10000110, 8) (unique, 0x10000000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4de754 | 4 |
| expr_9 | ExprNode | (unique, 0x10000118, 8) (unique, 0x10000000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4de754 | 5 |
| expr_11 | ExprNode | (unique, 0x10000124, 4) (register, 0x4008, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4de758 | 6 |
| expr_13 | ExprNode | (unique, 0xa900, 8) (unique, 0xa700, 2) | — | — |
| stmt_14 | StmtNode | assignment | 0x4de758 | 7 |
| expr_15 | ExprNode | (unique, 0xa700, 2) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | load | 0x4de75c | 8 |
| expr_17 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4de75c | 9 |
| expr_19 | ExprNode | (unique, 0x10000040, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4de75c | 10 |
| expr_21 | ExprNode | (unique, 0x10000088, 8) (unique, 0x10000040, 8), (const, 0x1008, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4de75c | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000088, 8), (unique, 0xa900, 8), (const, 0x8... | — | — |
| stmt_24 | StmtNode | load | 0x4de768 | 12 |
| expr_25 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000128, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4de768 | 13 |
| expr_27 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4050, 8), (unique, 0x10000110, 8), (cons... | — | — |
| stmt_28 | StmtNode | assignment | 0x4de768 | 14 |
| expr_29 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000c8, 8), (const, 0x20, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4de768 | 15 |
| expr_31 | ExprNode | (unique, 0x10000128, 8) (unique, 0xbe00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4de76c | 16 |
| expr_33 | ExprNode | (unique, 0x24300, 4) (register, 0x4040, 4), (const, 0xf, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4de76c | 17 |
| expr_35 | ExprNode | (register, 0x4040, 4) (unique, 0x4a500, 2) | — | — |
| stmt_36 | StmtNode | assignment | 0x4de76c | 18 |
| expr_37 | ExprNode | (unique, 0x1000003c, 2) (unique, 0x4a500, 2), (const, 0xf, 2) | — | — |
| stmt_38 | StmtNode | assignment | 0x4de770 | 19 |
| expr_39 | ExprNode | (unique, 0x31500, 1) (unique, 0x1000003c, 2), (const, 0x0, 2) | — | — |
| stmt_40 | StmtNode | branch | 0x4de770 | 20 |
| expr_41 | ExprNode | None (ram, 0x4de7c4, 1), (unique, 0x31500, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x4de774 | 21 |
| expr_43 | ExprNode | (register, 0x4068, 8) (register, 0x4008, 8), (const, 0xffff, 8) | — | — |
| stmt_44 | StmtNode | load | 0x4de784 | 22 |
| expr_45 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4de784 | 23 |
| expr_47 | ExprNode | (unique, 0x10000050, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4de784 | 24 |
| expr_49 | ExprNode | (unique, 0x100000a0, 8) (unique, 0x10000050, 8), (const, 0x1488, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4de784 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a0, 8), (register, 0x4068, 8), (const, 0... | — | — |
| stmt_52 | StmtNode | load | 0x4de788 | 26 |
| expr_53 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4de788 | 27 |
| expr_55 | ExprNode | (register, 0x4050, 8) (unique, 0x4c100, 2) | — | — |
| stmt_56 | StmtNode | assignment | 0x4de788 | 28 |
| expr_57 | ExprNode | (unique, 0x100000e0, 8) (register, 0x4050, 8), (unique, 0x10000118, 8), (cons... | — | — |
| stmt_58 | StmtNode | assignment | 0x4de788 | 29 |
| expr_59 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000e0, 8), (const, 0x18, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4de78c | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4de790 | 31 |
| expr_63 | ExprNode | (register, 0x4048, 8) (unique, 0x24300, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4de798 | 32 |
| expr_65 | ExprNode | (unique, 0x100000f8, 8) (register, 0x4058, 8), (register, 0x4050, 8), (const,... | — | — |
| stmt_66 | StmtNode | assignment | 0x4de798 | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000f8, 8), (const, 0x2, 8) | — | — |
| stmt_68 | StmtNode | load | 0x4de79c | 34 |
| expr_69 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x10000108, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4de79c | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4de79c | 36 |
| expr_73 | ExprNode | (register, 0x4050, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4de79c | 37 |
| expr_75 | ExprNode | (unique, 0x10000130, 8) (register, 0x4050, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_76 | StmtNode | assignment | 0x4de79c | 38 |
| expr_77 | ExprNode | (unique, 0x10000108, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4de79c | 39 |
| expr_79 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000130, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4de7a0 | 40 |
| expr_81 | ExprNode | (unique, 0x9700, 4) (unique, 0x10000138, 4), (const, 0xffff, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4de7a0 | 41 |
| expr_83 | ExprNode | (register, 0x108, 1) (register, 0x4058, 4), (unique, 0x9700, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4de7a0 | 42 |
| expr_85 | ExprNode | (register, 0x4058, 4) (unique, 0x4d600, 2) | — | — |
| stmt_86 | StmtNode | assignment | 0x4de7a0 | 43 |
| expr_87 | ExprNode | (unique, 0x10000138, 4) (register, 0x4010, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x4de7a4 | 44 |
| expr_89 | ExprNode | None (ram, 0x4de7b4, 1), (register, 0x108, 1) | — | — |
| stmt_90 | StmtNode | load | 0x4de7a8 | 45 |
| expr_91 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4de7ac | 46 |
| expr_93 | ExprNode | (unique, 0x7f00, 4) (unique, 0x1000013c, 4), (const, 0x10, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4de7ac | 47 |
| expr_95 | ExprNode | (register, 0x108, 1) (register, 0x4058, 4), (unique, 0x7f00, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4de7ac | 48 |
| expr_97 | ExprNode | (register, 0x4058, 4) (unique, 0x4a500, 2) | — | — |
| stmt_98 | StmtNode | assignment | 0x4de7ac | 49 |
| expr_99 | ExprNode | (unique, 0x1000013c, 4) (register, 0x4010, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x4de7b0 | 50 |
| expr_101 | ExprNode | None (ram, 0x4de7cc, 1), (register, 0x108, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x4de7b4 | 51 |
| expr_103 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4de7bc | 52 |
| expr_105 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x2, 8), (const, 0x2, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4de7c0 | 53 |
| expr_107 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (unique, 0x10000140, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x4de7c0 | 54 |
| expr_109 | ExprNode | None (ram, 0x4de79c, 1), (unique, 0x2400, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x4de7c0 | 55 |
| expr_111 | ExprNode | (unique, 0x10000140, 8) (register, 0x4048, 8) | — | — |
| stmt_112 | StmtNode | return | 0x4de7c8 | 56 |
| expr_113 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x4de7c8 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_116 | StmtNode | return | 0x4de7d0 | 58 |
| expr_117 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x4de7d0 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4de74c | (register, 0x4008, 8) = int_zext((unique, 0x10000120, 4)) | (register, 0x4008, 8) | (unique, 0x10000120, 4) | inferred |
| 1 | 0x4de74c | (unique, 0x10000120, 4) = cast((register, 0x4008, 4)) | (unique, 0x10000120, 4) | (register, 0x4008, 4) | inferred |
| 2 | 0x4de754 | (unique, 0x10000000, 4) = int_right((unique, 0x10000124, 4), (const, 0x10, 8)) | (unique, 0x10000000, 4) | (unique, 0x10000124, 4), (const, 0x10, 8) | inferred |
| 3 | 0x4de754 | (unique, 0x10000110, 8) = int_zext((unique, 0x10000000, 4)) | (unique, 0x10000110, 8) | (unique, 0x10000000, 4) | inferred |
| 4 | 0x4de754 | (unique, 0x10000118, 8) = int_zext((unique, 0x10000000, 4)) | (unique, 0x10000118, 8) | (unique, 0x10000000, 4) | inferred |
| 5 | 0x4de754 | (unique, 0x10000124, 4) = cast((register, 0x4008, 4)) | (unique, 0x10000124, 4) | (register, 0x4008, 4) | inferred |
| 6 | 0x4de758 | (unique, 0xa900, 8) = int_zext((unique, 0xa700, 2)) | (unique, 0xa900, 8) | (unique, 0xa700, 2) | inferred |
| 7 | 0x4de758 | (unique, 0xa700, 2) = subpiece((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0xa700, 2) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 8 | 0x4de75c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x4de75c | (unique, 0x10000040, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x10000040, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 10 | 0x4de75c | (unique, 0x10000088, 8) = ptrsub((unique, 0x10000040, 8), (const, 0x1008, 8)) | (unique, 0x10000088, 8) | (unique, 0x10000040, 8), (const, 0x1008, 8) | inferred |
| 11 | 0x4de75c | (unique, 0xc200, 8) = ptradd((unique, 0x10000088, 8), (unique, 0xa900, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000088, 8), (unique, 0xa900, 8), (const, 0x8, 8) | inferred |
| 12 | 0x4de768 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000128, 8) | exact |
| 13 | 0x4de768 | (unique, 0x100000c8, 8) = ptradd((register, 0x4050, 8), (unique, 0x10000110, 8), (const, 0x28, 8)) | (unique, 0x100000c8, 8) | (register, 0x4050, 8), (unique, 0x10000110, 8), (const, 0x28, 8) | inferred |
| 14 | 0x4de768 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000c8, 8), (const, 0x20, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000c8, 8), (const, 0x20, 8) | inferred |
| 15 | 0x4de768 | (unique, 0x10000128, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000128, 8) | (unique, 0xbe00, 8) | inferred |
| 16 | 0x4de76c | (unique, 0x24300, 4) = int_and((register, 0x4040, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (register, 0x4040, 4), (const, 0xf, 4) | inferred |
| 17 | 0x4de76c | (register, 0x4040, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 4) | (unique, 0x4a500, 2) | inferred |
| 18 | 0x4de76c | (unique, 0x1000003c, 2) = int_and((unique, 0x4a500, 2), (const, 0xf, 2)) | (unique, 0x1000003c, 2) | (unique, 0x4a500, 2), (const, 0xf, 2) | inferred |
| 19 | 0x4de770 | (unique, 0x31500, 1) = int_notequal((unique, 0x1000003c, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x1000003c, 2), (const, 0x0, 2) | inferred |
| 20 | 0x4de770 | if ((unique, 0x31500, 1)) goto (ram, 0x4de7c4, 1) |  | (ram, 0x4de7c4, 1), (unique, 0x31500, 1) | inferred |
| 21 | 0x4de774 | (register, 0x4068, 8) = int_and((register, 0x4008, 8), (const, 0xffff, 8)) | (register, 0x4068, 8) | (register, 0x4008, 8), (const, 0xffff, 8) | inferred |
| 22 | 0x4de784 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x4de784 | (unique, 0x10000050, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x10000050, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 24 | 0x4de784 | (unique, 0x100000a0, 8) = ptrsub((unique, 0x10000050, 8), (const, 0x1488, 8)) | (unique, 0x100000a0, 8) | (unique, 0x10000050, 8), (const, 0x1488, 8) | inferred |
| 25 | 0x4de784 | (unique, 0xc200, 8) = ptradd((unique, 0x100000a0, 8), (register, 0x4068, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a0, 8), (register, 0x4068, 8), (const, 0x8, 8) | inferred |
| 26 | 0x4de788 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 27 | 0x4de788 | (register, 0x4050, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4050, 8) | (unique, 0x4c100, 2) | inferred |
| 28 | 0x4de788 | (unique, 0x100000e0, 8) = ptradd((register, 0x4050, 8), (unique, 0x10000118, 8), (const, 0x28, 8)) | (unique, 0x100000e0, 8) | (register, 0x4050, 8), (unique, 0x10000118, 8), (const, 0x28, 8) | inferred |
| 29 | 0x4de788 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000e0, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000e0, 8), (const, 0x18, 8) | inferred |
| 30 | 0x4de78c | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 31 | 0x4de790 | (register, 0x4048, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4048, 8) | (unique, 0x24300, 4) | inferred |
| 32 | 0x4de798 | (unique, 0x100000f8, 8) = ptradd((register, 0x4058, 8), (register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x100000f8, 8) | (register, 0x4058, 8), (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 33 | 0x4de798 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000f8, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (unique, 0x100000f8, 8), (const, 0x2, 8) | inferred |
| 34 | 0x4de79c | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x10000108, 8) | exact |
| 35 | 0x4de79c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 36 | 0x4de79c | (register, 0x4050, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 37 | 0x4de79c | (unique, 0x10000130, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)) | (unique, 0x10000130, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8) | inferred |
| 38 | 0x4de79c | (unique, 0x10000108, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x10000108, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 39 | 0x4de79c | (unique, 0xcb00, 8) = cast((unique, 0x10000130, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000130, 8) | inferred |
| 40 | 0x4de7a0 | (unique, 0x9700, 4) = int_and((unique, 0x10000138, 4), (const, 0xffff, 4)) | (unique, 0x9700, 4) | (unique, 0x10000138, 4), (const, 0xffff, 4) | inferred |
| 41 | 0x4de7a0 | (register, 0x108, 1) = int_equal((register, 0x4058, 4), (unique, 0x9700, 4)) | (register, 0x108, 1) | (register, 0x4058, 4), (unique, 0x9700, 4) | inferred |
| 42 | 0x4de7a0 | (register, 0x4058, 4) = int_zext((unique, 0x4d600, 2)) | (register, 0x4058, 4) | (unique, 0x4d600, 2) | inferred |
| 43 | 0x4de7a0 | (unique, 0x10000138, 4) = cast((register, 0x4010, 4)) | (unique, 0x10000138, 4) | (register, 0x4010, 4) | inferred |
| 44 | 0x4de7a4 | if ((register, 0x108, 1)) goto (ram, 0x4de7b4, 1) |  | (ram, 0x4de7b4, 1), (register, 0x108, 1) | inferred |
| 45 | 0x4de7a8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 46 | 0x4de7ac | (unique, 0x7f00, 4) = int_right((unique, 0x1000013c, 4), (const, 0x10, 4)) | (unique, 0x7f00, 4) | (unique, 0x1000013c, 4), (const, 0x10, 4) | inferred |
| 47 | 0x4de7ac | (register, 0x108, 1) = int_equal((register, 0x4058, 4), (unique, 0x7f00, 4)) | (register, 0x108, 1) | (register, 0x4058, 4), (unique, 0x7f00, 4) | inferred |
| 48 | 0x4de7ac | (register, 0x4058, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4058, 4) | (unique, 0x4a500, 2) | inferred |
| 49 | 0x4de7ac | (unique, 0x1000013c, 4) = cast((register, 0x4010, 4)) | (unique, 0x1000013c, 4) | (register, 0x4010, 4) | inferred |
| 50 | 0x4de7b0 | if ((register, 0x108, 1)) goto (ram, 0x4de7cc, 1) |  | (ram, 0x4de7cc, 1), (register, 0x108, 1) | inferred |
| 51 | 0x4de7b4 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 52 | 0x4de7bc | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x2, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 53 | 0x4de7c0 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0x10000140, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0x10000140, 8) | inferred |
| 54 | 0x4de7c0 | if ((unique, 0x2400, 1)) goto (ram, 0x4de79c, 1) |  | (ram, 0x4de79c, 1), (unique, 0x2400, 1) | inferred |
| 55 | 0x4de7c0 | (unique, 0x10000140, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000140, 8) | (register, 0x4048, 8) | inferred |
| 56 | 0x4de7c8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 57 | 0x4de7c8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 58 | 0x4de7d0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 59 | 0x4de7d0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x4de74c\n0x4de770"]
    BB1["Block 1\n0x4de774\n0x4de798"]
    BB2["Block 2\n0x4de79c\n0x4de7a4"]
    BB3["Block 3\n0x4de7a8\n0x4de7b0"]
    BB4["Block 4\n0x4de7cc\n0x4de7d0"]
    BB5["Block 5\n0x4de7b4\n0x4de7c0"]
    BB6["Block 6\n0x4de7c4\n0x4de7c8"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4de74c | 0x4de770 | 0 | 2 |
| 1 | 0x4de774 | 0x4de798 | 1 | 1 |
| 2 | 0x4de79c | 0x4de7a4 | 2 | 2 |
| 3 | 0x4de7a8 | 0x4de7b0 | 1 | 2 |
| 4 | 0x4de7cc | 0x4de7d0 | 1 | 0 |
| 5 | 0x4de7b4 | 0x4de7c0 | 2 | 2 |
| 6 | 0x4de7c4 | 0x4de7c8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x4de74c\n0x4de773"]
    BB1["Block 1\n0x4de774\n0x4de79b"]
    BB2["Block 2\n0x4de79c\n0x4de7a7"]
    BB3["Block 3\n0x4de7a8\n0x4de7b3"]
    BB4["Block 4\n0x4de7b4\n0x4de7c3"]
    BB5["Block 5\n0x4de7c4\n0x4de7cb"]
    BB6["Block 6\n0x4de7cc\n0x4de7d3"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4de74c | 0x4de773 | 10 |
| 1 | 0x4de774 | 0x4de79b | 10 |
| 2 | 0x4de79c | 0x4de7a7 | 3 |
| 3 | 0x4de7a8 | 0x4de7b3 | 3 |
| 4 | 0x4de7b4 | 0x4de7c3 | 4 |
| 5 | 0x4de7c4 | 0x4de7cb | 2 |
| 6 | 0x4de7cc | 0x4de7d3 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Node2 | /DWARF/pathfind.h/CNodeAddress pack()... |
| parameter | Node1 | /DWARF/pathfind.h/CNodeAddress pack()... |
| parameter | this | CPathFind * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    These2NodesAreAdjacent["These2NodesAreAdjacent"]
    These2NodesAreAdjacent_caller["These2NodesAreAdjacent"]
    These2NodesAreAdjacent_caller --> These2NodesAreAdjacent
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `These2NodesAreAdjacent` | `CPathFind` | `0x3201f0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9411a8` | — | — | DATA | No | Yes |
| `0x3201fc` | CPathFind::These2NodesAreAdjacent | CPathFind | COMPUTED_CALL | Yes | Yes |
| `0x8722a0` | — | — | INDIRECTION | No | Yes |
| `0x8b6b68` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94c000` | — | CPathFind::These2NodesAreAdjacent | CPathFind | DATA | Yes | Yes |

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

