# Function: `TestCrossesRoad`

> **Qualified Name:** `CPathFind::TestCrossesRoad`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4df8a0` |
| **Signature** | `bool TestCrossesRoad(CPathFind * this, CNodeAddress Node1, CNodeAddress Node2)` |
| **Return Type** | `bool` |
| **Namespace** | `CPathFind` |
| **Class** | `CPathFind` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 42 |
| **Body Range** | `0x4df8a0` .. `0x4df947` |

## Function Metadata

**Comment:**

pathfind.cpp:5703
DWARF DIE: 5994ba
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool TestCrossesRoad(CPathFind * this, CNodeAddress Node1, CNodeAddress Node2)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4df8a0
 * Qualified namespace: CPathFind
 * Class / struct (namespace): CPathFind
 * Signature: bool TestCrossesRoad(CPathFind * this, CNodeAddress Node1, CNodeAddress Node2)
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
 * TYPE: long | long
 * TYPE: CPathFind * | CPathFind
 * TYPE: int | int
 */

/* pathfind.cpp:5703
   DWARF DIE: 5994ba
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool TestCrossesRoad(CPathFind * this, CNodeAddress Node1, CNodeAddress
   Node2) */

bool __thiscall CPathFind::TestCrossesRoad(CPathFind *this,CNodeAddress Node1,CNodeAddress Node2)

{
  ushort uVar1;
  long lVar2;
  ushort uVar3;
  int iVar4;
  
  uVar1 = Node1.Region;
                    /* Unresolved local var: Int16 Neighbours@[???]
                       Begin: inline bool IsRegionLoaded(CPathFind * this, CNodeAddress Node) */
                    /* Begin: inline bool IsRegionLoaded(CPathFind * this, CNodeAddress Node) */
  if ((this->pNodes[uVar1] != (CPathNode *)0x0) && (this->pNodes[Node2.Region] != (CPathNode *)0x0))
  {
                    /* Begin: inline CPathNode * FindNodePointer(CPathFind * this, CNodeAddress
                       Node) */
    uVar3 = *(ushort *)&this->pNodes[uVar1][(uint)Node1 >> 0x10].field_0x20;
    if ((uVar3 & 0xf) != 0) {
      iVar4 = 0;
      do {
        lVar2 = (long)this->pNodes[uVar1][(uint)Node1 >> 0x10].IndexAdjacentNodes + (long)iVar4;
                    /* Begin: inline bool operator==(CNodeAddress * this, CNodeAddress * Other) */
        if (((uint)this->pAdjacentNodes[uVar1][lVar2].Region == ((uint)Node2 & 0xffff)) &&
           ((uint)this->pAdjacentNodes[uVar1][lVar2].Index == (uint)Node2 >> 0x10)) {
          return (bool)(this->pAdjacentNodesFlags[(ulong)(uint)Node1 & 0xffff][lVar2] & 1);
        }
        iVar4 = (int)(short)((short)iVar4 + 1);
      } while (iVar4 < (int)(uVar3 & 0xf));
    }
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4df8a0` | **INT_ZEXT** | `(unique, 0xa900, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 1 | `0x4df8a0` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(unique, 0x10000172, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x4df8a0` | **SUBPIECE** | `(unique, 0xa700, 2)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x4df8a0` | **CAST** | `(unique, 0x10000172, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 4 | `0x4df8a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x4df8a4` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(register, 0x4000, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4df8a4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000052, 8), (unique, 0xa900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x4df8a8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x4df8a8` | **CBRANCH** | `` | `(ram, 0x4df92c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x4df8ac` | **INT_ZEXT** | `(unique, 0xa900, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 10 | `0x4df8ac` | **SUBPIECE** | `(unique, 0xa700, 2)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11 | `0x4df8b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x4df8b0` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(register, 0x4000, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4df8b0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000072, 8), (unique, 0xa900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x4df8b4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x4df8b4` | **CBRANCH** | `` | `(ram, 0x4df92c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x4df8b8` | **INT_ZEXT** | `(unique, 0xa900, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 17 | `0x4df8bc` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x4df8bc` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(register, 0x4000, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4df8bc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000092, 8), (unique, 0xa900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x4df8c0` | **INT_RIGHT** | `(unique, 0x10000000, 4)` | `(unique, 0x10000176, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 21 | `0x4df8c0` | **INT_ZEXT** | `(unique, 0x10000162, 8)` | `(unique, 0x10000000, 4)` | Zero-extend integer to a larger bit-width |
| 22 | `0x4df8c0` | **INT_ZEXT** | `(unique, 0x1000016a, 8)` | `(unique, 0x10000000, 4)` | Zero-extend integer to a larger bit-width |
| 23 | `0x4df8c0` | **CAST** | `(unique, 0x10000176, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 24 | `0x4df8cc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000017a, 8)` | Load value from memory address |
| 25 | `0x4df8cc` | **PTRADD** | `(unique, 0x10000112, 8)` | `(register, 0x4050, 8), (unique, 0x10000162, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x4df8cc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000112, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4df8cc` | **CAST** | `(unique, 0x1000017a, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 28 | `0x4df8d0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0xf, 4)` | Bitwise AND |
| 29 | `0x4df8d0` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 30 | `0x4df8d0` | **INT_AND** | `(unique, 0x10000038, 2)` | `(unique, 0x4a500, 2), (const, 0xf, 2)` | Bitwise AND |
| 31 | `0x4df8d4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x10000038, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 32 | `0x4df8d4` | **CBRANCH** | `` | `(ram, 0x4df92c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 33 | `0x4df8dc` | **INT_ZEXT** | `(unique, 0xa900, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 34 | `0x4df8e4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x4df8e4` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(register, 0x4000, 8), (const, 0x1488, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4df8e4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000b2, 8), (unique, 0xa900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x4df8e8` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 38 | `0x4df8e8` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 39 | `0x4df8e8` | **PTRADD** | `(unique, 0x1000012a, 8)` | `(register, 0x4050, 8), (unique, 0x1000016a, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x4df8e8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000012a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x4df8ec` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 42 | `0x4df8f0` | **INT_AND** | `(register, 0x4050, 8)` | `(register, 0x4008, 8), (const, 0xffff, 8)` | Bitwise AND |
| 43 | `0x4df8f8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 44 | `0x4df8f8` | **INT_ADD** | `(unique, 0x22800, 8)` | `(register, 0x4058, 8), (unique, 0xb700, 8)` | Integer addition |
| 45 | `0x4df8f8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x7cb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x4df900` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0x10000142, 8)` | Load value from memory address |
| 47 | `0x4df900` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (unique, 0x22800, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x4df900` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x4df904` | **INT_AND** | `(unique, 0x9700, 4)` | `(unique, 0x10000182, 4), (const, 0xffff, 4)` | Bitwise AND |
| 50 | `0x4df904` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4070, 4), (unique, 0x9700, 4)` | Integer equality comparison (==) |
| 51 | `0x4df904` | **INT_ZEXT** | `(register, 0x4070, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 52 | `0x4df904` | **CAST** | `(unique, 0x10000182, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 53 | `0x4df908` | **CBRANCH** | `` | `(ram, 0x4df91c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 54 | `0x4df910` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 55 | `0x4df910` | **PTRADD** | `(unique, 0x10000152, 8)` | `(register, 0x4048, 8), (unique, 0x22800, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x4df910` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000152, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x4df914` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x10000186, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 58 | `0x4df914` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4070, 4), (unique, 0x7f00, 4)` | Integer equality comparison (==) |
| 59 | `0x4df914` | **INT_ZEXT** | `(register, 0x4070, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 60 | `0x4df914` | **CAST** | `(unique, 0x10000186, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 61 | `0x4df918` | **CBRANCH** | `` | `(ram, 0x4df934, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 62 | `0x4df91c` | **INT_ADD** | `(unique, 0x7c800, 2)` | `(unique, 0x1000003a, 2), (const, 0x1, 2)` | Integer addition |
| 63 | `0x4df920` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x1000018b, 2)` | Sign-extend integer to a larger bit-width |
| 64 | `0x4df920` | **SUBPIECE** | `(unique, 0x1000003a, 2)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 65 | `0x4df920` | **CAST** | `(unique, 0x1000018b, 2)` | `(unique, 0x7c800, 2)` | Type cast without changing bit representation |
| 66 | `0x4df928` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x7cb00, 4), (unique, 0x1000018d, 4)` | Signed integer less-than (<) |
| 67 | `0x4df928` | **CBRANCH** | `` | `(ram, 0x4df8f8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 68 | `0x4df928` | **CAST** | `(unique, 0x1000018d, 4)` | `(unique, 0x24300, 4)` | Type cast without changing bit representation |
| 69 | `0x4df930` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 70 | `0x4df930` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 71 | `0x4df938` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 72 | `0x4df938` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(register, 0x4000, 8), (const, 0x1908, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x4df938` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000d2, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x4df93c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (unique, 0x22800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x4df93c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 76 | `0x4df940` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a300, 1), (const, 0x1, 1)` | Bitwise AND |
| 77 | `0x4df944` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 78 | `0x4df944` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x1000018a, 1)` | Direct copy/assignment of a value |
| 79 | `0x4df944` | **CAST** | `(unique, 0x1000018a, 1)` | `(unique, 0x24300, 1)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Node2 | (register, 0x4010, 4) | ? | — | 204 | 398 | 194 |
| Node1 | (register, 0x4008, 4) | ? | — | 203 | 395 | 192 |
| uVar3 | (unique, 0x4a500, 2) | ? | — | 54 | 349 | 295 |
| lVar2 | (unique, 0x22800, 8) | ? | — | 90 | 390 | 300 |
| uVar1 | (unique, 0xa700, 2) | ? | — | 1 | 203 | 202 |
| this | (register, 0x4000, 8) | ? | — | 358 | 374 | 16 |
| iVar4 | (unique, 0x7cb00, 4) | ? | — | 146 | 336 | 190 |
| iVar4 | (register, 0x4040, 4) | ? | — | 84 | 350 | 266 |
| iVar4 | (register, 0x4040, 4) | ? | — | 335 | 336 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Node2 | /DWARF/pathfind.h/CNodeAddress pack() Structure CNodeAddress {    0   UInt16   2   Region   ""    2   UInt16   2   Index   "" } Length: 4 Alignment: 2  | 1 |
| Node1 | /DWARF/pathfind.h/CNodeAddress pack() Structure CNodeAddress {    0   UInt16   2   Region   ""    2   UInt16   2   Index   "" } Length: 4 Alignment: 2  | 1 |
| this | CPathFind * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar4 | (register, 0x4040, 4) | 0x4df8f8 | INT_SEXT@0x4df8f8, SUBPIECE@0x4df920 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 30

## Decompiler AST

Nodes: 170 | Edges: 169

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4df8a0 | — |
| block_1 | BlockNode | B1 | 0x4df8ac | — |
| block_2 | BlockNode | B2 | 0x4df8b8 | — |
| block_3 | BlockNode | B3 | 0x4df8d8 | — |
| block_4 | BlockNode | B4 | 0x4df8f8 | — |
| block_5 | BlockNode | B5 | 0x4df90c | — |
| block_6 | BlockNode | B6 | 0x4df934 | — |
| block_7 | BlockNode | B7 | 0x4df91c | — |
| block_8 | BlockNode | B8 | 0x4df92c | — |
| stmt_0 | StmtNode | assignment | 0x4df8a0 | 0 |
| expr_1 | ExprNode | (unique, 0xa900, 8) (unique, 0xa700, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x4df8a0 | 1 |
| expr_3 | ExprNode | (register, 0x4008, 8) (unique, 0x10000172, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4df8a0 | 2 |
| expr_5 | ExprNode | (unique, 0xa700, 2) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4df8a0 | 3 |
| expr_7 | ExprNode | (unique, 0x10000172, 4) (register, 0x4008, 4) | — | — |
| stmt_8 | StmtNode | load | 0x4df8a4 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4df8a4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000052, 8) (register, 0x4000, 8), (const, 0x1008, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4df8a4 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000052, 8), (unique, 0xa900, 8), (const, 0x8... | — | — |
| stmt_14 | StmtNode | assignment | 0x4df8a8 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x4df8a8 | 8 |
| expr_17 | ExprNode | None (ram, 0x4df92c, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x4df8ac | 9 |
| expr_19 | ExprNode | (unique, 0xa900, 8) (unique, 0xa700, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x4df8ac | 10 |
| expr_21 | ExprNode | (unique, 0xa700, 2) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | load | 0x4df8b0 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4df8b0 | 12 |
| expr_25 | ExprNode | (unique, 0x10000072, 8) (register, 0x4000, 8), (const, 0x1008, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4df8b0 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000072, 8), (unique, 0xa900, 8), (const, 0x8... | — | — |
| stmt_28 | StmtNode | assignment | 0x4df8b4 | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x4df8b4 | 15 |
| expr_31 | ExprNode | None (ram, 0x4df92c, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x4df8b8 | 16 |
| expr_33 | ExprNode | (unique, 0xa900, 8) (unique, 0xa700, 2) | — | — |
| stmt_34 | StmtNode | load | 0x4df8bc | 17 |
| expr_35 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4df8bc | 18 |
| expr_37 | ExprNode | (unique, 0x10000092, 8) (register, 0x4000, 8), (const, 0x1008, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4df8bc | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000092, 8), (unique, 0xa900, 8), (const, 0x8... | — | — |
| stmt_40 | StmtNode | assignment | 0x4df8c0 | 20 |
| expr_41 | ExprNode | (unique, 0x10000000, 4) (unique, 0x10000176, 4), (const, 0x10, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4df8c0 | 21 |
| expr_43 | ExprNode | (unique, 0x10000162, 8) (unique, 0x10000000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4df8c0 | 22 |
| expr_45 | ExprNode | (unique, 0x1000016a, 8) (unique, 0x10000000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4df8c0 | 23 |
| expr_47 | ExprNode | (unique, 0x10000176, 4) (register, 0x4008, 4) | — | — |
| stmt_48 | StmtNode | load | 0x4df8cc | 24 |
| expr_49 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x1000017a, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4df8cc | 25 |
| expr_51 | ExprNode | (unique, 0x10000112, 8) (register, 0x4050, 8), (unique, 0x10000162, 8), (cons... | — | — |
| stmt_52 | StmtNode | assignment | 0x4df8cc | 26 |
| expr_53 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000112, 8), (const, 0x20, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4df8cc | 27 |
| expr_55 | ExprNode | (unique, 0x1000017a, 8) (unique, 0xbe00, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4df8d0 | 28 |
| expr_57 | ExprNode | (unique, 0x24300, 4) (register, 0x4040, 4), (const, 0xf, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4df8d0 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 4) (unique, 0x4a500, 2) | — | — |
| stmt_60 | StmtNode | assignment | 0x4df8d0 | 30 |
| expr_61 | ExprNode | (unique, 0x10000038, 2) (unique, 0x4a500, 2), (const, 0xf, 2) | — | — |
| stmt_62 | StmtNode | assignment | 0x4df8d4 | 31 |
| expr_63 | ExprNode | (unique, 0x31500, 1) (unique, 0x10000038, 2), (const, 0x0, 2) | — | — |
| stmt_64 | StmtNode | branch | 0x4df8d4 | 32 |
| expr_65 | ExprNode | None (ram, 0x4df92c, 1), (unique, 0x31500, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x4df8dc | 33 |
| expr_67 | ExprNode | (unique, 0xa900, 8) (unique, 0xa700, 2) | — | — |
| stmt_68 | StmtNode | load | 0x4df8e4 | 34 |
| expr_69 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4df8e4 | 35 |
| expr_71 | ExprNode | (unique, 0x100000b2, 8) (register, 0x4000, 8), (const, 0x1488, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4df8e4 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b2, 8), (unique, 0xa900, 8), (const, 0x8... | — | — |
| stmt_74 | StmtNode | load | 0x4df8e8 | 37 |
| expr_75 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4df8e8 | 38 |
| expr_77 | ExprNode | (register, 0x4058, 8) (unique, 0x4c100, 2) | — | — |
| stmt_78 | StmtNode | assignment | 0x4df8e8 | 39 |
| expr_79 | ExprNode | (unique, 0x1000012a, 8) (register, 0x4050, 8), (unique, 0x1000016a, 8), (cons... | — | — |
| stmt_80 | StmtNode | assignment | 0x4df8e8 | 40 |
| expr_81 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000012a, 8), (const, 0x18, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4df8ec | 41 |
| expr_83 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4df8f0 | 42 |
| expr_85 | ExprNode | (register, 0x4050, 8) (register, 0x4008, 8), (const, 0xffff, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4df8f8 | 43 |
| expr_87 | ExprNode | (unique, 0xb700, 8) (register, 0x4040, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4df8f8 | 44 |
| expr_89 | ExprNode | (unique, 0x22800, 8) (register, 0x4058, 8), (unique, 0xb700, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4df8f8 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x7cb00, 4) | — | — |
| stmt_92 | StmtNode | load | 0x4df900 | 46 |
| expr_93 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0x10000142, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4df900 | 47 |
| expr_95 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (unique, 0x22800, 8), (const, 0x4, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4df900 | 48 |
| expr_97 | ExprNode | (unique, 0x10000142, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4df904 | 49 |
| expr_99 | ExprNode | (unique, 0x9700, 4) (unique, 0x10000182, 4), (const, 0xffff, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4df904 | 50 |
| expr_101 | ExprNode | (register, 0x108, 1) (register, 0x4070, 4), (unique, 0x9700, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4df904 | 51 |
| expr_103 | ExprNode | (register, 0x4070, 4) (unique, 0x4a900, 2) | — | — |
| stmt_104 | StmtNode | assignment | 0x4df904 | 52 |
| expr_105 | ExprNode | (unique, 0x10000182, 4) (register, 0x4010, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x4df908 | 53 |
| expr_107 | ExprNode | None (ram, 0x4df91c, 1), (register, 0x108, 1) | — | — |
| stmt_108 | StmtNode | load | 0x4df910 | 54 |
| expr_109 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4df910 | 55 |
| expr_111 | ExprNode | (unique, 0x10000152, 8) (register, 0x4048, 8), (unique, 0x22800, 8), (const, ... | — | — |
| stmt_112 | StmtNode | assignment | 0x4df910 | 56 |
| expr_113 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000152, 8), (const, 0x2, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4df914 | 57 |
| expr_115 | ExprNode | (unique, 0x7f00, 4) (unique, 0x10000186, 4), (const, 0x10, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4df914 | 58 |
| expr_117 | ExprNode | (register, 0x108, 1) (register, 0x4070, 4), (unique, 0x7f00, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4df914 | 59 |
| expr_119 | ExprNode | (register, 0x4070, 4) (unique, 0x4a500, 2) | — | — |
| stmt_120 | StmtNode | assignment | 0x4df914 | 60 |
| expr_121 | ExprNode | (unique, 0x10000186, 4) (register, 0x4010, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x4df918 | 61 |
| expr_123 | ExprNode | None (ram, 0x4df934, 1), (register, 0x108, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x4df91c | 62 |
| expr_125 | ExprNode | (unique, 0x7c800, 2) (unique, 0x1000003a, 2), (const, 0x1, 2) | — | — |
| stmt_126 | StmtNode | assignment | 0x4df920 | 63 |
| expr_127 | ExprNode | (unique, 0x7cb00, 4) (unique, 0x1000018b, 2) | — | — |
| stmt_128 | StmtNode | assignment | 0x4df920 | 64 |
| expr_129 | ExprNode | (unique, 0x1000003a, 2) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4df920 | 65 |
| expr_131 | ExprNode | (unique, 0x1000018b, 2) (unique, 0x7c800, 2) | — | — |
| stmt_132 | StmtNode | assignment | 0x4df928 | 66 |
| expr_133 | ExprNode | (unique, 0x2400, 1) (unique, 0x7cb00, 4), (unique, 0x1000018d, 4) | — | — |
| stmt_134 | StmtNode | branch | 0x4df928 | 67 |
| expr_135 | ExprNode | None (ram, 0x4df8f8, 1), (unique, 0x2400, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x4df928 | 68 |
| expr_137 | ExprNode | (unique, 0x1000018d, 4) (unique, 0x24300, 4) | — | — |
| stmt_138 | StmtNode | return | 0x4df930 | 69 |
| expr_139 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x4df930 | 70 |
| expr_141 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_142 | StmtNode | load | 0x4df938 | 71 |
| expr_143 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4df938 | 72 |
| expr_145 | ExprNode | (unique, 0x100000d2, 8) (register, 0x4000, 8), (const, 0x1908, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4df938 | 73 |
| expr_147 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d2, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_148 | StmtNode | assignment | 0x4df93c | 74 |
| expr_149 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (unique, 0x22800, 8), (const, 0x1, 8) | — | — |
| stmt_150 | StmtNode | load | 0x4df93c | 75 |
| expr_151 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4df940 | 76 |
| expr_153 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a300, 1), (const, 0x1, 1) | — | — |
| stmt_154 | StmtNode | return | 0x4df944 | 77 |
| expr_155 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x4df944 | 78 |
| expr_157 | ExprNode | (register, 0x4000, 1) (unique, 0x1000018a, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x4df944 | 79 |
| expr_159 | ExprNode | (unique, 0x1000018a, 1) (unique, 0x24300, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4df8a0 | (unique, 0xa900, 8) = int_zext((unique, 0xa700, 2)) | (unique, 0xa900, 8) | (unique, 0xa700, 2) | inferred |
| 1 | 0x4df8a0 | (register, 0x4008, 8) = int_zext((unique, 0x10000172, 4)) | (register, 0x4008, 8) | (unique, 0x10000172, 4) | inferred |
| 2 | 0x4df8a0 | (unique, 0xa700, 2) = subpiece((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0xa700, 2) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 3 | 0x4df8a0 | (unique, 0x10000172, 4) = cast((register, 0x4008, 4)) | (unique, 0x10000172, 4) | (register, 0x4008, 4) | inferred |
| 4 | 0x4df8a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x4df8a4 | (unique, 0x10000052, 8) = ptrsub((register, 0x4000, 8), (const, 0x1008, 8)) | (unique, 0x10000052, 8) | (register, 0x4000, 8), (const, 0x1008, 8) | inferred |
| 6 | 0x4df8a4 | (unique, 0xc200, 8) = ptradd((unique, 0x10000052, 8), (unique, 0xa900, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000052, 8), (unique, 0xa900, 8), (const, 0x8, 8) | inferred |
| 7 | 0x4df8a8 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 8 | 0x4df8a8 | if ((unique, 0x31600, 1)) goto (ram, 0x4df92c, 1) |  | (ram, 0x4df92c, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x4df8ac | (unique, 0xa900, 8) = int_zext((unique, 0xa700, 2)) | (unique, 0xa900, 8) | (unique, 0xa700, 2) | inferred |
| 10 | 0x4df8ac | (unique, 0xa700, 2) = subpiece((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0xa700, 2) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 11 | 0x4df8b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x4df8b0 | (unique, 0x10000072, 8) = ptrsub((register, 0x4000, 8), (const, 0x1008, 8)) | (unique, 0x10000072, 8) | (register, 0x4000, 8), (const, 0x1008, 8) | inferred |
| 13 | 0x4df8b0 | (unique, 0xc200, 8) = ptradd((unique, 0x10000072, 8), (unique, 0xa900, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000072, 8), (unique, 0xa900, 8), (const, 0x8, 8) | inferred |
| 14 | 0x4df8b4 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 15 | 0x4df8b4 | if ((unique, 0x31600, 1)) goto (ram, 0x4df92c, 1) |  | (ram, 0x4df92c, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x4df8b8 | (unique, 0xa900, 8) = int_zext((unique, 0xa700, 2)) | (unique, 0xa900, 8) | (unique, 0xa700, 2) | inferred |
| 17 | 0x4df8bc | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x4df8bc | (unique, 0x10000092, 8) = ptrsub((register, 0x4000, 8), (const, 0x1008, 8)) | (unique, 0x10000092, 8) | (register, 0x4000, 8), (const, 0x1008, 8) | inferred |
| 19 | 0x4df8bc | (unique, 0xc200, 8) = ptradd((unique, 0x10000092, 8), (unique, 0xa900, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000092, 8), (unique, 0xa900, 8), (const, 0x8, 8) | inferred |
| 20 | 0x4df8c0 | (unique, 0x10000000, 4) = int_right((unique, 0x10000176, 4), (const, 0x10, 8)) | (unique, 0x10000000, 4) | (unique, 0x10000176, 4), (const, 0x10, 8) | inferred |
| 21 | 0x4df8c0 | (unique, 0x10000162, 8) = int_zext((unique, 0x10000000, 4)) | (unique, 0x10000162, 8) | (unique, 0x10000000, 4) | inferred |
| 22 | 0x4df8c0 | (unique, 0x1000016a, 8) = int_zext((unique, 0x10000000, 4)) | (unique, 0x1000016a, 8) | (unique, 0x10000000, 4) | inferred |
| 23 | 0x4df8c0 | (unique, 0x10000176, 4) = cast((register, 0x4008, 4)) | (unique, 0x10000176, 4) | (register, 0x4008, 4) | inferred |
| 24 | 0x4df8cc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x1000017a, 8) | exact |
| 25 | 0x4df8cc | (unique, 0x10000112, 8) = ptradd((register, 0x4050, 8), (unique, 0x10000162, 8), (const, 0x28, 8)) | (unique, 0x10000112, 8) | (register, 0x4050, 8), (unique, 0x10000162, 8), (const, 0x28, 8) | inferred |
| 26 | 0x4df8cc | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000112, 8), (const, 0x20, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000112, 8), (const, 0x20, 8) | inferred |
| 27 | 0x4df8cc | (unique, 0x1000017a, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000017a, 8) | (unique, 0xbe00, 8) | inferred |
| 28 | 0x4df8d0 | (unique, 0x24300, 4) = int_and((register, 0x4040, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (register, 0x4040, 4), (const, 0xf, 4) | inferred |
| 29 | 0x4df8d0 | (register, 0x4040, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 4) | (unique, 0x4a500, 2) | inferred |
| 30 | 0x4df8d0 | (unique, 0x10000038, 2) = int_and((unique, 0x4a500, 2), (const, 0xf, 2)) | (unique, 0x10000038, 2) | (unique, 0x4a500, 2), (const, 0xf, 2) | inferred |
| 31 | 0x4df8d4 | (unique, 0x31500, 1) = int_notequal((unique, 0x10000038, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x10000038, 2), (const, 0x0, 2) | inferred |
| 32 | 0x4df8d4 | if ((unique, 0x31500, 1)) goto (ram, 0x4df92c, 1) |  | (ram, 0x4df92c, 1), (unique, 0x31500, 1) | inferred |
| 33 | 0x4df8dc | (unique, 0xa900, 8) = int_zext((unique, 0xa700, 2)) | (unique, 0xa900, 8) | (unique, 0xa700, 2) | inferred |
| 34 | 0x4df8e4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x4df8e4 | (unique, 0x100000b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x1488, 8)) | (unique, 0x100000b2, 8) | (register, 0x4000, 8), (const, 0x1488, 8) | inferred |
| 36 | 0x4df8e4 | (unique, 0xc200, 8) = ptradd((unique, 0x100000b2, 8), (unique, 0xa900, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b2, 8), (unique, 0xa900, 8), (const, 0x8, 8) | inferred |
| 37 | 0x4df8e8 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 38 | 0x4df8e8 | (register, 0x4058, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4058, 8) | (unique, 0x4c100, 2) | inferred |
| 39 | 0x4df8e8 | (unique, 0x1000012a, 8) = ptradd((register, 0x4050, 8), (unique, 0x1000016a, 8), (const, 0x28, 8)) | (unique, 0x1000012a, 8) | (register, 0x4050, 8), (unique, 0x1000016a, 8), (const, 0x28, 8) | inferred |
| 40 | 0x4df8e8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000012a, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000012a, 8), (const, 0x18, 8) | inferred |
| 41 | 0x4df8ec | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 42 | 0x4df8f0 | (register, 0x4050, 8) = int_and((register, 0x4008, 8), (const, 0xffff, 8)) | (register, 0x4050, 8) | (register, 0x4008, 8), (const, 0xffff, 8) | inferred |
| 43 | 0x4df8f8 | (unique, 0xb700, 8) = int_sext((register, 0x4040, 4)) | (unique, 0xb700, 8) | (register, 0x4040, 4) | inferred |
| 44 | 0x4df8f8 | (unique, 0x22800, 8) = (register, 0x4058, 8) + (unique, 0xb700, 8) | (unique, 0x22800, 8) | (register, 0x4058, 8), (unique, 0xb700, 8) | exact |
| 45 | 0x4df8f8 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x7cb00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x7cb00, 4) | inferred |
| 46 | 0x4df900 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0x10000142, 8) | exact |
| 47 | 0x4df900 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (unique, 0x22800, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (unique, 0x22800, 8), (const, 0x4, 8) | inferred |
| 48 | 0x4df900 | (unique, 0x10000142, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000142, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 49 | 0x4df904 | (unique, 0x9700, 4) = int_and((unique, 0x10000182, 4), (const, 0xffff, 4)) | (unique, 0x9700, 4) | (unique, 0x10000182, 4), (const, 0xffff, 4) | inferred |
| 50 | 0x4df904 | (register, 0x108, 1) = int_equal((register, 0x4070, 4), (unique, 0x9700, 4)) | (register, 0x108, 1) | (register, 0x4070, 4), (unique, 0x9700, 4) | inferred |
| 51 | 0x4df904 | (register, 0x4070, 4) = int_zext((unique, 0x4a900, 2)) | (register, 0x4070, 4) | (unique, 0x4a900, 2) | inferred |
| 52 | 0x4df904 | (unique, 0x10000182, 4) = cast((register, 0x4010, 4)) | (unique, 0x10000182, 4) | (register, 0x4010, 4) | inferred |
| 53 | 0x4df908 | if ((register, 0x108, 1)) goto (ram, 0x4df91c, 1) |  | (ram, 0x4df91c, 1), (register, 0x108, 1) | inferred |
| 54 | 0x4df910 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 55 | 0x4df910 | (unique, 0x10000152, 8) = ptradd((register, 0x4048, 8), (unique, 0x22800, 8), (const, 0x4, 8)) | (unique, 0x10000152, 8) | (register, 0x4048, 8), (unique, 0x22800, 8), (const, 0x4, 8) | inferred |
| 56 | 0x4df910 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000152, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000152, 8), (const, 0x2, 8) | inferred |
| 57 | 0x4df914 | (unique, 0x7f00, 4) = int_right((unique, 0x10000186, 4), (const, 0x10, 4)) | (unique, 0x7f00, 4) | (unique, 0x10000186, 4), (const, 0x10, 4) | inferred |
| 58 | 0x4df914 | (register, 0x108, 1) = int_equal((register, 0x4070, 4), (unique, 0x7f00, 4)) | (register, 0x108, 1) | (register, 0x4070, 4), (unique, 0x7f00, 4) | inferred |
| 59 | 0x4df914 | (register, 0x4070, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4070, 4) | (unique, 0x4a500, 2) | inferred |
| 60 | 0x4df914 | (unique, 0x10000186, 4) = cast((register, 0x4010, 4)) | (unique, 0x10000186, 4) | (register, 0x4010, 4) | inferred |
| 61 | 0x4df918 | if ((register, 0x108, 1)) goto (ram, 0x4df934, 1) |  | (ram, 0x4df934, 1), (register, 0x108, 1) | inferred |
| 62 | 0x4df91c | (unique, 0x7c800, 2) = (unique, 0x1000003a, 2) + (const, 0x1, 2) | (unique, 0x7c800, 2) | (unique, 0x1000003a, 2), (const, 0x1, 2) | exact |
| 63 | 0x4df920 | (unique, 0x7cb00, 4) = int_sext((unique, 0x1000018b, 2)) | (unique, 0x7cb00, 4) | (unique, 0x1000018b, 2) | inferred |
| 64 | 0x4df920 | (unique, 0x1000003a, 2) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x1000003a, 2) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 65 | 0x4df920 | (unique, 0x1000018b, 2) = cast((unique, 0x7c800, 2)) | (unique, 0x1000018b, 2) | (unique, 0x7c800, 2) | inferred |
| 66 | 0x4df928 | (unique, 0x2400, 1) = int_sless((unique, 0x7cb00, 4), (unique, 0x1000018d, 4)) | (unique, 0x2400, 1) | (unique, 0x7cb00, 4), (unique, 0x1000018d, 4) | inferred |
| 67 | 0x4df928 | if ((unique, 0x2400, 1)) goto (ram, 0x4df8f8, 1) |  | (ram, 0x4df8f8, 1), (unique, 0x2400, 1) | inferred |
| 68 | 0x4df928 | (unique, 0x1000018d, 4) = cast((unique, 0x24300, 4)) | (unique, 0x1000018d, 4) | (unique, 0x24300, 4) | inferred |
| 69 | 0x4df930 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 70 | 0x4df930 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 71 | 0x4df938 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 72 | 0x4df938 | (unique, 0x100000d2, 8) = ptrsub((register, 0x4000, 8), (const, 0x1908, 8)) | (unique, 0x100000d2, 8) | (register, 0x4000, 8), (const, 0x1908, 8) | inferred |
| 73 | 0x4df938 | (unique, 0xc200, 8) = ptradd((unique, 0x100000d2, 8), (register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d2, 8), (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 74 | 0x4df93c | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (unique, 0x22800, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (unique, 0x22800, 8), (const, 0x1, 8) | inferred |
| 75 | 0x4df93c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 76 | 0x4df940 | (unique, 0x24300, 1) = int_and((unique, 0x4a300, 1), (const, 0x1, 1)) | (unique, 0x24300, 1) | (unique, 0x4a300, 1), (const, 0x1, 1) | inferred |
| 77 | 0x4df944 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 78 | 0x4df944 | (register, 0x4000, 1) = copy((unique, 0x1000018a, 1)) | (register, 0x4000, 1) | (unique, 0x1000018a, 1) | inferred |
| 79 | 0x4df944 | (unique, 0x1000018a, 1) = cast((unique, 0x24300, 1)) | (unique, 0x1000018a, 1) | (unique, 0x24300, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x4df8a0\n0x4df8a8"]
    BB1["Block 1\n0x4df8ac\n0x4df8b4"]
    BB2["Block 2\n0x4df8b8\n0x4df8d4"]
    BB3["Block 3\n0x4df8d8\n0x4df8f4"]
    BB4["Block 4\n0x4df8f8\n0x4df908"]
    BB5["Block 5\n0x4df90c\n0x4df918"]
    BB6["Block 6\n0x4df934\n0x4df944"]
    BB7["Block 7\n0x4df91c\n0x4df928"]
    BB8["Block 8\n0x4df92c\n0x4df930"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4df8a0 | 0x4df8a8 | 0 | 2 |
| 1 | 0x4df8ac | 0x4df8b4 | 1 | 2 |
| 2 | 0x4df8b8 | 0x4df8d4 | 1 | 2 |
| 3 | 0x4df8d8 | 0x4df8f4 | 1 | 1 |
| 4 | 0x4df8f8 | 0x4df908 | 2 | 2 |
| 5 | 0x4df90c | 0x4df918 | 1 | 2 |
| 6 | 0x4df934 | 0x4df944 | 1 | 0 |
| 7 | 0x4df91c | 0x4df928 | 2 | 2 |
| 8 | 0x4df92c | 0x4df930 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x4df8a0\n0x4df8ab"]
    BB1["Block 1\n0x4df8ac\n0x4df8b7"]
    BB2["Block 2\n0x4df8b8\n0x4df8d7"]
    BB3["Block 3\n0x4df8d8\n0x4df8f7"]
    BB4["Block 4\n0x4df8f8\n0x4df90b"]
    BB5["Block 5\n0x4df90c\n0x4df91b"]
    BB6["Block 6\n0x4df91c\n0x4df92b"]
    BB7["Block 7\n0x4df92c\n0x4df933"]
    BB8["Block 8\n0x4df934\n0x4df947"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB4
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4df8a0 | 0x4df8ab | 3 |
| 1 | 0x4df8ac | 0x4df8b7 | 3 |
| 2 | 0x4df8b8 | 0x4df8d7 | 8 |
| 3 | 0x4df8d8 | 0x4df8f7 | 8 |
| 4 | 0x4df8f8 | 0x4df90b | 5 |
| 5 | 0x4df90c | 0x4df91b | 4 |
| 6 | 0x4df91c | 0x4df92b | 4 |
| 7 | 0x4df92c | 0x4df933 | 2 |
| 8 | 0x4df934 | 0x4df947 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |
| 0 | 8 |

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
    TestCrossesRoad["TestCrossesRoad"]
    TestCrossesRoad_caller["TestCrossesRoad"]
    TestCrossesRoad_caller --> TestCrossesRoad
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `TestCrossesRoad` | `CPathFind` | `0x31fd40` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940f50` | — | — | DATA | No | Yes |
| `0x31fd4c` | CPathFind::TestCrossesRoad | CPathFind | COMPUTED_CALL | Yes | Yes |
| `0x872378` | — | — | INDIRECTION | No | Yes |
| `0x8b6e40` | — | — | DATA | No | Yes |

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

