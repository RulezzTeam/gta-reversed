# Function: `TestForPedTrafficLight`

> **Qualified Name:** `CPathFind::TestForPedTrafficLight`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4df61c` |
| **Signature** | `bool TestForPedTrafficLight(CPathFind * this, CNodeAddress Node1, CNodeAddress Node2)` |
| **Return Type** | `bool` |
| **Namespace** | `CPathFind` |
| **Class** | `CPathFind` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 42 |
| **Body Range** | `0x4df61c` .. `0x4df6c3` |

## Function Metadata

**Comment:**

pathfind.cpp:5625
DWARF DIE: 59918e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool TestForPedTrafficLight(CPathFind * this, CNodeAddress Node1, CNodeAddress Node2)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4df61c
 * Qualified namespace: CPathFind
 * Class / struct (namespace): CPathFind
 * Signature: bool TestForPedTrafficLight(CPathFind * this, CNodeAddress Node1, CNodeAddress Node2)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: ushort | ushort
 * TYPE: CPathFind * | CPathFind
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
 */

/* pathfind.cpp:5625
   DWARF DIE: 59918e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool TestForPedTrafficLight(CPathFind * this, CNodeAddress Node1,
   CNodeAddress Node2) */

bool __thiscall
CPathFind::TestForPedTrafficLight(CPathFind *this,CNodeAddress Node1,CNodeAddress Node2)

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
          return (bool)(this->pAdjacentNodesFlags[(ulong)(uint)Node1 & 0xffff][lVar2] >> 1 & 1);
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
| 0 | `0x4df61c` | **INT_ZEXT** | `(unique, 0xa900, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 1 | `0x4df61c` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(unique, 0x1000017e, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x4df61c` | **SUBPIECE** | `(unique, 0xa700, 2)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x4df61c` | **CAST** | `(unique, 0x1000017e, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 4 | `0x4df620` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x4df620` | **PTRSUB** | `(unique, 0x1000005e, 8)` | `(register, 0x4000, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4df620` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000005e, 8), (unique, 0xa900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x4df624` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x4df624` | **CBRANCH** | `` | `(ram, 0x4df6a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x4df628` | **INT_ZEXT** | `(unique, 0xa900, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 10 | `0x4df628` | **SUBPIECE** | `(unique, 0xa700, 2)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11 | `0x4df62c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x4df62c` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(register, 0x4000, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4df62c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000007e, 8), (unique, 0xa900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x4df630` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x4df630` | **CBRANCH** | `` | `(ram, 0x4df6a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x4df634` | **INT_ZEXT** | `(unique, 0xa900, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 17 | `0x4df638` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x4df638` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(register, 0x4000, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4df638` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000009e, 8), (unique, 0xa900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x4df63c` | **INT_RIGHT** | `(unique, 0x10000000, 4)` | `(unique, 0x10000182, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 21 | `0x4df63c` | **INT_ZEXT** | `(unique, 0x1000016e, 8)` | `(unique, 0x10000000, 4)` | Zero-extend integer to a larger bit-width |
| 22 | `0x4df63c` | **INT_ZEXT** | `(unique, 0x10000176, 8)` | `(unique, 0x10000000, 4)` | Zero-extend integer to a larger bit-width |
| 23 | `0x4df63c` | **CAST** | `(unique, 0x10000182, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 24 | `0x4df648` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000186, 8)` | Load value from memory address |
| 25 | `0x4df648` | **PTRADD** | `(unique, 0x1000011e, 8)` | `(register, 0x4050, 8), (unique, 0x1000016e, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x4df648` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000011e, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4df648` | **CAST** | `(unique, 0x10000186, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 28 | `0x4df64c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0xf, 4)` | Bitwise AND |
| 29 | `0x4df64c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 30 | `0x4df64c` | **INT_AND** | `(unique, 0x10000042, 2)` | `(unique, 0x4a500, 2), (const, 0xf, 2)` | Bitwise AND |
| 31 | `0x4df650` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x10000042, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 32 | `0x4df650` | **CBRANCH** | `` | `(ram, 0x4df6a8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 33 | `0x4df658` | **INT_ZEXT** | `(unique, 0xa900, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 34 | `0x4df660` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x4df660` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(register, 0x4000, 8), (const, 0x1488, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4df660` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000be, 8), (unique, 0xa900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x4df664` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 38 | `0x4df664` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 39 | `0x4df664` | **PTRADD** | `(unique, 0x10000136, 8)` | `(register, 0x4050, 8), (unique, 0x10000176, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x4df664` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000136, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x4df668` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 42 | `0x4df66c` | **INT_AND** | `(register, 0x4050, 8)` | `(register, 0x4008, 8), (const, 0xffff, 8)` | Bitwise AND |
| 43 | `0x4df674` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 44 | `0x4df674` | **INT_ADD** | `(unique, 0x22800, 8)` | `(register, 0x4058, 8), (unique, 0xb700, 8)` | Integer addition |
| 45 | `0x4df674` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x7cb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x4df67c` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0x1000014e, 8)` | Load value from memory address |
| 47 | `0x4df67c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (unique, 0x22800, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x4df67c` | **PTRSUB** | `(unique, 0x1000014e, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x4df680` | **INT_AND** | `(unique, 0x9700, 4)` | `(unique, 0x1000018e, 4), (const, 0xffff, 4)` | Bitwise AND |
| 50 | `0x4df680` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4070, 4), (unique, 0x9700, 4)` | Integer equality comparison (==) |
| 51 | `0x4df680` | **INT_ZEXT** | `(register, 0x4070, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 52 | `0x4df680` | **CAST** | `(unique, 0x1000018e, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 53 | `0x4df684` | **CBRANCH** | `` | `(ram, 0x4df698, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 54 | `0x4df68c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 55 | `0x4df68c` | **PTRADD** | `(unique, 0x1000015e, 8)` | `(register, 0x4048, 8), (unique, 0x22800, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x4df68c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000015e, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x4df690` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x10000192, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 58 | `0x4df690` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4070, 4), (unique, 0x7f00, 4)` | Integer equality comparison (==) |
| 59 | `0x4df690` | **INT_ZEXT** | `(register, 0x4070, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 60 | `0x4df690` | **CAST** | `(unique, 0x10000192, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 61 | `0x4df694` | **CBRANCH** | `` | `(ram, 0x4df6b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 62 | `0x4df698` | **INT_ADD** | `(unique, 0x7c800, 2)` | `(unique, 0x10000044, 2), (const, 0x1, 2)` | Integer addition |
| 63 | `0x4df69c` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x10000197, 2)` | Sign-extend integer to a larger bit-width |
| 64 | `0x4df69c` | **SUBPIECE** | `(unique, 0x10000044, 2)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 65 | `0x4df69c` | **CAST** | `(unique, 0x10000197, 2)` | `(unique, 0x7c800, 2)` | Type cast without changing bit representation |
| 66 | `0x4df6a4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x7cb00, 4), (unique, 0x10000199, 4)` | Signed integer less-than (<) |
| 67 | `0x4df6a4` | **CBRANCH** | `` | `(ram, 0x4df674, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 68 | `0x4df6a4` | **CAST** | `(unique, 0x10000199, 4)` | `(unique, 0x24300, 4)` | Type cast without changing bit representation |
| 69 | `0x4df6ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 70 | `0x4df6ac` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 71 | `0x4df6b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 72 | `0x4df6b4` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(register, 0x4000, 8), (const, 0x1908, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x4df6b4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000de, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x4df6b8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (unique, 0x22800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x4df6b8` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 76 | `0x4df6bc` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x10000196, 1)` | Direct copy/assignment of a value |
| 77 | `0x4df6bc` | **INT_RIGHT** | `(unique, 0x1000003c, 1)` | `(unique, 0x4a300, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 78 | `0x4df6bc` | **INT_AND** | `(unique, 0x10000048, 1)` | `(unique, 0x1000003c, 1), (const, 0x1, 1)` | Bitwise AND |
| 79 | `0x4df6bc` | **CAST** | `(unique, 0x10000196, 1)` | `(unique, 0x10000048, 1)` | Type cast without changing bit representation |
| 80 | `0x4df6c0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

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
| iVar4 | (unique, 0x7cb00, 4) | ? | — | 146 | 342 | 196 |
| iVar4 | (register, 0x4040, 4) | ? | — | 84 | 360 | 276 |
| iVar4 | (register, 0x4040, 4) | ? | — | 341 | 342 | 1 |
| lVar2 | (unique, 0x22800, 8) | ? | — | 90 | 402 | 312 |
| uVar3 | (unique, 0x4a500, 2) | ? | — | 54 | 359 | 305 |
| this | (register, 0x4000, 8) | ? | — | 370 | 386 | 16 |
| uVar1 | (unique, 0xa700, 2) | ? | — | 1 | 209 | 208 |
| Node1 | (register, 0x4008, 4) | ? | — | 209 | 407 | 198 |
| Node2 | (register, 0x4010, 4) | ? | — | 210 | 410 | 200 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPathFind * | 1 |
| Node1 | /DWARF/pathfind.h/CNodeAddress pack() Structure CNodeAddress {    0   UInt16   2   Region   ""    2   UInt16   2   Index   "" } Length: 4 Alignment: 2  | 1 |
| Node2 | /DWARF/pathfind.h/CNodeAddress pack() Structure CNodeAddress {    0   UInt16   2   Region   ""    2   UInt16   2   Index   "" } Length: 4 Alignment: 2  | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar4 | (register, 0x4040, 4) | 0x4df674 | INT_SEXT@0x4df674, SUBPIECE@0x4df69c |

### SSA Def-Use Graph

Nodes: 9 | Edges: 30

## Decompiler AST

Nodes: 172 | Edges: 171

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4df61c | — |
| block_1 | BlockNode | B1 | 0x4df628 | — |
| block_2 | BlockNode | B2 | 0x4df634 | — |
| block_3 | BlockNode | B3 | 0x4df654 | — |
| block_4 | BlockNode | B4 | 0x4df674 | — |
| block_5 | BlockNode | B5 | 0x4df688 | — |
| block_6 | BlockNode | B6 | 0x4df6b0 | — |
| block_7 | BlockNode | B7 | 0x4df698 | — |
| block_8 | BlockNode | B8 | 0x4df6a8 | — |
| stmt_0 | StmtNode | assignment | 0x4df61c | 0 |
| expr_1 | ExprNode | (unique, 0xa900, 8) (unique, 0xa700, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x4df61c | 1 |
| expr_3 | ExprNode | (register, 0x4008, 8) (unique, 0x1000017e, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4df61c | 2 |
| expr_5 | ExprNode | (unique, 0xa700, 2) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4df61c | 3 |
| expr_7 | ExprNode | (unique, 0x1000017e, 4) (register, 0x4008, 4) | — | — |
| stmt_8 | StmtNode | load | 0x4df620 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4df620 | 5 |
| expr_11 | ExprNode | (unique, 0x1000005e, 8) (register, 0x4000, 8), (const, 0x1008, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4df620 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000005e, 8), (unique, 0xa900, 8), (const, 0x8... | — | — |
| stmt_14 | StmtNode | assignment | 0x4df624 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x4df624 | 8 |
| expr_17 | ExprNode | None (ram, 0x4df6a8, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x4df628 | 9 |
| expr_19 | ExprNode | (unique, 0xa900, 8) (unique, 0xa700, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x4df628 | 10 |
| expr_21 | ExprNode | (unique, 0xa700, 2) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | load | 0x4df62c | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4df62c | 12 |
| expr_25 | ExprNode | (unique, 0x1000007e, 8) (register, 0x4000, 8), (const, 0x1008, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4df62c | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000007e, 8), (unique, 0xa900, 8), (const, 0x8... | — | — |
| stmt_28 | StmtNode | assignment | 0x4df630 | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x4df630 | 15 |
| expr_31 | ExprNode | None (ram, 0x4df6a8, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x4df634 | 16 |
| expr_33 | ExprNode | (unique, 0xa900, 8) (unique, 0xa700, 2) | — | — |
| stmt_34 | StmtNode | load | 0x4df638 | 17 |
| expr_35 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4df638 | 18 |
| expr_37 | ExprNode | (unique, 0x1000009e, 8) (register, 0x4000, 8), (const, 0x1008, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4df638 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000009e, 8), (unique, 0xa900, 8), (const, 0x8... | — | — |
| stmt_40 | StmtNode | assignment | 0x4df63c | 20 |
| expr_41 | ExprNode | (unique, 0x10000000, 4) (unique, 0x10000182, 4), (const, 0x10, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4df63c | 21 |
| expr_43 | ExprNode | (unique, 0x1000016e, 8) (unique, 0x10000000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4df63c | 22 |
| expr_45 | ExprNode | (unique, 0x10000176, 8) (unique, 0x10000000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4df63c | 23 |
| expr_47 | ExprNode | (unique, 0x10000182, 4) (register, 0x4008, 4) | — | — |
| stmt_48 | StmtNode | load | 0x4df648 | 24 |
| expr_49 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000186, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4df648 | 25 |
| expr_51 | ExprNode | (unique, 0x1000011e, 8) (register, 0x4050, 8), (unique, 0x1000016e, 8), (cons... | — | — |
| stmt_52 | StmtNode | assignment | 0x4df648 | 26 |
| expr_53 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000011e, 8), (const, 0x20, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4df648 | 27 |
| expr_55 | ExprNode | (unique, 0x10000186, 8) (unique, 0xbe00, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4df64c | 28 |
| expr_57 | ExprNode | (unique, 0x24300, 4) (register, 0x4040, 4), (const, 0xf, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4df64c | 29 |
| expr_59 | ExprNode | (register, 0x4040, 4) (unique, 0x4a500, 2) | — | — |
| stmt_60 | StmtNode | assignment | 0x4df64c | 30 |
| expr_61 | ExprNode | (unique, 0x10000042, 2) (unique, 0x4a500, 2), (const, 0xf, 2) | — | — |
| stmt_62 | StmtNode | assignment | 0x4df650 | 31 |
| expr_63 | ExprNode | (unique, 0x31500, 1) (unique, 0x10000042, 2), (const, 0x0, 2) | — | — |
| stmt_64 | StmtNode | branch | 0x4df650 | 32 |
| expr_65 | ExprNode | None (ram, 0x4df6a8, 1), (unique, 0x31500, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x4df658 | 33 |
| expr_67 | ExprNode | (unique, 0xa900, 8) (unique, 0xa700, 2) | — | — |
| stmt_68 | StmtNode | load | 0x4df660 | 34 |
| expr_69 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4df660 | 35 |
| expr_71 | ExprNode | (unique, 0x100000be, 8) (register, 0x4000, 8), (const, 0x1488, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4df660 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000be, 8), (unique, 0xa900, 8), (const, 0x8... | — | — |
| stmt_74 | StmtNode | load | 0x4df664 | 37 |
| expr_75 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4df664 | 38 |
| expr_77 | ExprNode | (register, 0x4058, 8) (unique, 0x4c100, 2) | — | — |
| stmt_78 | StmtNode | assignment | 0x4df664 | 39 |
| expr_79 | ExprNode | (unique, 0x10000136, 8) (register, 0x4050, 8), (unique, 0x10000176, 8), (cons... | — | — |
| stmt_80 | StmtNode | assignment | 0x4df664 | 40 |
| expr_81 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000136, 8), (const, 0x18, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4df668 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4df66c | 42 |
| expr_85 | ExprNode | (register, 0x4050, 8) (register, 0x4008, 8), (const, 0xffff, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4df674 | 43 |
| expr_87 | ExprNode | (unique, 0xb700, 8) (register, 0x4040, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4df674 | 44 |
| expr_89 | ExprNode | (unique, 0x22800, 8) (register, 0x4058, 8), (unique, 0xb700, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4df674 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x7cb00, 4) | — | — |
| stmt_92 | StmtNode | load | 0x4df67c | 46 |
| expr_93 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0x1000014e, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4df67c | 47 |
| expr_95 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (unique, 0x22800, 8), (const, 0x4, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4df67c | 48 |
| expr_97 | ExprNode | (unique, 0x1000014e, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4df680 | 49 |
| expr_99 | ExprNode | (unique, 0x9700, 4) (unique, 0x1000018e, 4), (const, 0xffff, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4df680 | 50 |
| expr_101 | ExprNode | (register, 0x108, 1) (register, 0x4070, 4), (unique, 0x9700, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4df680 | 51 |
| expr_103 | ExprNode | (register, 0x4070, 4) (unique, 0x4a900, 2) | — | — |
| stmt_104 | StmtNode | assignment | 0x4df680 | 52 |
| expr_105 | ExprNode | (unique, 0x1000018e, 4) (register, 0x4010, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x4df684 | 53 |
| expr_107 | ExprNode | None (ram, 0x4df698, 1), (register, 0x108, 1) | — | — |
| stmt_108 | StmtNode | load | 0x4df68c | 54 |
| expr_109 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4df68c | 55 |
| expr_111 | ExprNode | (unique, 0x1000015e, 8) (register, 0x4048, 8), (unique, 0x22800, 8), (const, ... | — | — |
| stmt_112 | StmtNode | assignment | 0x4df68c | 56 |
| expr_113 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000015e, 8), (const, 0x2, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4df690 | 57 |
| expr_115 | ExprNode | (unique, 0x7f00, 4) (unique, 0x10000192, 4), (const, 0x10, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4df690 | 58 |
| expr_117 | ExprNode | (register, 0x108, 1) (register, 0x4070, 4), (unique, 0x7f00, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4df690 | 59 |
| expr_119 | ExprNode | (register, 0x4070, 4) (unique, 0x4a500, 2) | — | — |
| stmt_120 | StmtNode | assignment | 0x4df690 | 60 |
| expr_121 | ExprNode | (unique, 0x10000192, 4) (register, 0x4010, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x4df694 | 61 |
| expr_123 | ExprNode | None (ram, 0x4df6b0, 1), (register, 0x108, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x4df698 | 62 |
| expr_125 | ExprNode | (unique, 0x7c800, 2) (unique, 0x10000044, 2), (const, 0x1, 2) | — | — |
| stmt_126 | StmtNode | assignment | 0x4df69c | 63 |
| expr_127 | ExprNode | (unique, 0x7cb00, 4) (unique, 0x10000197, 2) | — | — |
| stmt_128 | StmtNode | assignment | 0x4df69c | 64 |
| expr_129 | ExprNode | (unique, 0x10000044, 2) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4df69c | 65 |
| expr_131 | ExprNode | (unique, 0x10000197, 2) (unique, 0x7c800, 2) | — | — |
| stmt_132 | StmtNode | assignment | 0x4df6a4 | 66 |
| expr_133 | ExprNode | (unique, 0x2400, 1) (unique, 0x7cb00, 4), (unique, 0x10000199, 4) | — | — |
| stmt_134 | StmtNode | branch | 0x4df6a4 | 67 |
| expr_135 | ExprNode | None (ram, 0x4df674, 1), (unique, 0x2400, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x4df6a4 | 68 |
| expr_137 | ExprNode | (unique, 0x10000199, 4) (unique, 0x24300, 4) | — | — |
| stmt_138 | StmtNode | return | 0x4df6ac | 69 |
| expr_139 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x4df6ac | 70 |
| expr_141 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_142 | StmtNode | load | 0x4df6b4 | 71 |
| expr_143 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4df6b4 | 72 |
| expr_145 | ExprNode | (unique, 0x100000de, 8) (register, 0x4000, 8), (const, 0x1908, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4df6b4 | 73 |
| expr_147 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000de, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_148 | StmtNode | assignment | 0x4df6b8 | 74 |
| expr_149 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (unique, 0x22800, 8), (const, 0x1, 8) | — | — |
| stmt_150 | StmtNode | load | 0x4df6b8 | 75 |
| expr_151 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4df6bc | 76 |
| expr_153 | ExprNode | (register, 0x4000, 1) (unique, 0x10000196, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x4df6bc | 77 |
| expr_155 | ExprNode | (unique, 0x1000003c, 1) (unique, 0x4a300, 1), (const, 0x1, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4df6bc | 78 |
| expr_157 | ExprNode | (unique, 0x10000048, 1) (unique, 0x1000003c, 1), (const, 0x1, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x4df6bc | 79 |
| expr_159 | ExprNode | (unique, 0x10000196, 1) (unique, 0x10000048, 1) | — | — |
| stmt_160 | StmtNode | return | 0x4df6c0 | 80 |
| expr_161 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4df61c | (unique, 0xa900, 8) = int_zext((unique, 0xa700, 2)) | (unique, 0xa900, 8) | (unique, 0xa700, 2) | inferred |
| 1 | 0x4df61c | (register, 0x4008, 8) = int_zext((unique, 0x1000017e, 4)) | (register, 0x4008, 8) | (unique, 0x1000017e, 4) | inferred |
| 2 | 0x4df61c | (unique, 0xa700, 2) = subpiece((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0xa700, 2) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 3 | 0x4df61c | (unique, 0x1000017e, 4) = cast((register, 0x4008, 4)) | (unique, 0x1000017e, 4) | (register, 0x4008, 4) | inferred |
| 4 | 0x4df620 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x4df620 | (unique, 0x1000005e, 8) = ptrsub((register, 0x4000, 8), (const, 0x1008, 8)) | (unique, 0x1000005e, 8) | (register, 0x4000, 8), (const, 0x1008, 8) | inferred |
| 6 | 0x4df620 | (unique, 0xc200, 8) = ptradd((unique, 0x1000005e, 8), (unique, 0xa900, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000005e, 8), (unique, 0xa900, 8), (const, 0x8, 8) | inferred |
| 7 | 0x4df624 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 8 | 0x4df624 | if ((unique, 0x31600, 1)) goto (ram, 0x4df6a8, 1) |  | (ram, 0x4df6a8, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x4df628 | (unique, 0xa900, 8) = int_zext((unique, 0xa700, 2)) | (unique, 0xa900, 8) | (unique, 0xa700, 2) | inferred |
| 10 | 0x4df628 | (unique, 0xa700, 2) = subpiece((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0xa700, 2) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 11 | 0x4df62c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x4df62c | (unique, 0x1000007e, 8) = ptrsub((register, 0x4000, 8), (const, 0x1008, 8)) | (unique, 0x1000007e, 8) | (register, 0x4000, 8), (const, 0x1008, 8) | inferred |
| 13 | 0x4df62c | (unique, 0xc200, 8) = ptradd((unique, 0x1000007e, 8), (unique, 0xa900, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000007e, 8), (unique, 0xa900, 8), (const, 0x8, 8) | inferred |
| 14 | 0x4df630 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 15 | 0x4df630 | if ((unique, 0x31600, 1)) goto (ram, 0x4df6a8, 1) |  | (ram, 0x4df6a8, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x4df634 | (unique, 0xa900, 8) = int_zext((unique, 0xa700, 2)) | (unique, 0xa900, 8) | (unique, 0xa700, 2) | inferred |
| 17 | 0x4df638 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x4df638 | (unique, 0x1000009e, 8) = ptrsub((register, 0x4000, 8), (const, 0x1008, 8)) | (unique, 0x1000009e, 8) | (register, 0x4000, 8), (const, 0x1008, 8) | inferred |
| 19 | 0x4df638 | (unique, 0xc200, 8) = ptradd((unique, 0x1000009e, 8), (unique, 0xa900, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000009e, 8), (unique, 0xa900, 8), (const, 0x8, 8) | inferred |
| 20 | 0x4df63c | (unique, 0x10000000, 4) = int_right((unique, 0x10000182, 4), (const, 0x10, 8)) | (unique, 0x10000000, 4) | (unique, 0x10000182, 4), (const, 0x10, 8) | inferred |
| 21 | 0x4df63c | (unique, 0x1000016e, 8) = int_zext((unique, 0x10000000, 4)) | (unique, 0x1000016e, 8) | (unique, 0x10000000, 4) | inferred |
| 22 | 0x4df63c | (unique, 0x10000176, 8) = int_zext((unique, 0x10000000, 4)) | (unique, 0x10000176, 8) | (unique, 0x10000000, 4) | inferred |
| 23 | 0x4df63c | (unique, 0x10000182, 4) = cast((register, 0x4008, 4)) | (unique, 0x10000182, 4) | (register, 0x4008, 4) | inferred |
| 24 | 0x4df648 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000186, 8) | exact |
| 25 | 0x4df648 | (unique, 0x1000011e, 8) = ptradd((register, 0x4050, 8), (unique, 0x1000016e, 8), (const, 0x28, 8)) | (unique, 0x1000011e, 8) | (register, 0x4050, 8), (unique, 0x1000016e, 8), (const, 0x28, 8) | inferred |
| 26 | 0x4df648 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000011e, 8), (const, 0x20, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000011e, 8), (const, 0x20, 8) | inferred |
| 27 | 0x4df648 | (unique, 0x10000186, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000186, 8) | (unique, 0xbe00, 8) | inferred |
| 28 | 0x4df64c | (unique, 0x24300, 4) = int_and((register, 0x4040, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (register, 0x4040, 4), (const, 0xf, 4) | inferred |
| 29 | 0x4df64c | (register, 0x4040, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 4) | (unique, 0x4a500, 2) | inferred |
| 30 | 0x4df64c | (unique, 0x10000042, 2) = int_and((unique, 0x4a500, 2), (const, 0xf, 2)) | (unique, 0x10000042, 2) | (unique, 0x4a500, 2), (const, 0xf, 2) | inferred |
| 31 | 0x4df650 | (unique, 0x31500, 1) = int_notequal((unique, 0x10000042, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x10000042, 2), (const, 0x0, 2) | inferred |
| 32 | 0x4df650 | if ((unique, 0x31500, 1)) goto (ram, 0x4df6a8, 1) |  | (ram, 0x4df6a8, 1), (unique, 0x31500, 1) | inferred |
| 33 | 0x4df658 | (unique, 0xa900, 8) = int_zext((unique, 0xa700, 2)) | (unique, 0xa900, 8) | (unique, 0xa700, 2) | inferred |
| 34 | 0x4df660 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x4df660 | (unique, 0x100000be, 8) = ptrsub((register, 0x4000, 8), (const, 0x1488, 8)) | (unique, 0x100000be, 8) | (register, 0x4000, 8), (const, 0x1488, 8) | inferred |
| 36 | 0x4df660 | (unique, 0xc200, 8) = ptradd((unique, 0x100000be, 8), (unique, 0xa900, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000be, 8), (unique, 0xa900, 8), (const, 0x8, 8) | inferred |
| 37 | 0x4df664 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 38 | 0x4df664 | (register, 0x4058, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4058, 8) | (unique, 0x4c100, 2) | inferred |
| 39 | 0x4df664 | (unique, 0x10000136, 8) = ptradd((register, 0x4050, 8), (unique, 0x10000176, 8), (const, 0x28, 8)) | (unique, 0x10000136, 8) | (register, 0x4050, 8), (unique, 0x10000176, 8), (const, 0x28, 8) | inferred |
| 40 | 0x4df664 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000136, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000136, 8), (const, 0x18, 8) | inferred |
| 41 | 0x4df668 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 42 | 0x4df66c | (register, 0x4050, 8) = int_and((register, 0x4008, 8), (const, 0xffff, 8)) | (register, 0x4050, 8) | (register, 0x4008, 8), (const, 0xffff, 8) | inferred |
| 43 | 0x4df674 | (unique, 0xb700, 8) = int_sext((register, 0x4040, 4)) | (unique, 0xb700, 8) | (register, 0x4040, 4) | inferred |
| 44 | 0x4df674 | (unique, 0x22800, 8) = (register, 0x4058, 8) + (unique, 0xb700, 8) | (unique, 0x22800, 8) | (register, 0x4058, 8), (unique, 0xb700, 8) | exact |
| 45 | 0x4df674 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x7cb00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x7cb00, 4) | inferred |
| 46 | 0x4df67c | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0x1000014e, 8) | exact |
| 47 | 0x4df67c | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (unique, 0x22800, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (unique, 0x22800, 8), (const, 0x4, 8) | inferred |
| 48 | 0x4df67c | (unique, 0x1000014e, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x1000014e, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 49 | 0x4df680 | (unique, 0x9700, 4) = int_and((unique, 0x1000018e, 4), (const, 0xffff, 4)) | (unique, 0x9700, 4) | (unique, 0x1000018e, 4), (const, 0xffff, 4) | inferred |
| 50 | 0x4df680 | (register, 0x108, 1) = int_equal((register, 0x4070, 4), (unique, 0x9700, 4)) | (register, 0x108, 1) | (register, 0x4070, 4), (unique, 0x9700, 4) | inferred |
| 51 | 0x4df680 | (register, 0x4070, 4) = int_zext((unique, 0x4a900, 2)) | (register, 0x4070, 4) | (unique, 0x4a900, 2) | inferred |
| 52 | 0x4df680 | (unique, 0x1000018e, 4) = cast((register, 0x4010, 4)) | (unique, 0x1000018e, 4) | (register, 0x4010, 4) | inferred |
| 53 | 0x4df684 | if ((register, 0x108, 1)) goto (ram, 0x4df698, 1) |  | (ram, 0x4df698, 1), (register, 0x108, 1) | inferred |
| 54 | 0x4df68c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 55 | 0x4df68c | (unique, 0x1000015e, 8) = ptradd((register, 0x4048, 8), (unique, 0x22800, 8), (const, 0x4, 8)) | (unique, 0x1000015e, 8) | (register, 0x4048, 8), (unique, 0x22800, 8), (const, 0x4, 8) | inferred |
| 56 | 0x4df68c | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000015e, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000015e, 8), (const, 0x2, 8) | inferred |
| 57 | 0x4df690 | (unique, 0x7f00, 4) = int_right((unique, 0x10000192, 4), (const, 0x10, 4)) | (unique, 0x7f00, 4) | (unique, 0x10000192, 4), (const, 0x10, 4) | inferred |
| 58 | 0x4df690 | (register, 0x108, 1) = int_equal((register, 0x4070, 4), (unique, 0x7f00, 4)) | (register, 0x108, 1) | (register, 0x4070, 4), (unique, 0x7f00, 4) | inferred |
| 59 | 0x4df690 | (register, 0x4070, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4070, 4) | (unique, 0x4a500, 2) | inferred |
| 60 | 0x4df690 | (unique, 0x10000192, 4) = cast((register, 0x4010, 4)) | (unique, 0x10000192, 4) | (register, 0x4010, 4) | inferred |
| 61 | 0x4df694 | if ((register, 0x108, 1)) goto (ram, 0x4df6b0, 1) |  | (ram, 0x4df6b0, 1), (register, 0x108, 1) | inferred |
| 62 | 0x4df698 | (unique, 0x7c800, 2) = (unique, 0x10000044, 2) + (const, 0x1, 2) | (unique, 0x7c800, 2) | (unique, 0x10000044, 2), (const, 0x1, 2) | exact |
| 63 | 0x4df69c | (unique, 0x7cb00, 4) = int_sext((unique, 0x10000197, 2)) | (unique, 0x7cb00, 4) | (unique, 0x10000197, 2) | inferred |
| 64 | 0x4df69c | (unique, 0x10000044, 2) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x10000044, 2) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 65 | 0x4df69c | (unique, 0x10000197, 2) = cast((unique, 0x7c800, 2)) | (unique, 0x10000197, 2) | (unique, 0x7c800, 2) | inferred |
| 66 | 0x4df6a4 | (unique, 0x2400, 1) = int_sless((unique, 0x7cb00, 4), (unique, 0x10000199, 4)) | (unique, 0x2400, 1) | (unique, 0x7cb00, 4), (unique, 0x10000199, 4) | inferred |
| 67 | 0x4df6a4 | if ((unique, 0x2400, 1)) goto (ram, 0x4df674, 1) |  | (ram, 0x4df674, 1), (unique, 0x2400, 1) | inferred |
| 68 | 0x4df6a4 | (unique, 0x10000199, 4) = cast((unique, 0x24300, 4)) | (unique, 0x10000199, 4) | (unique, 0x24300, 4) | inferred |
| 69 | 0x4df6ac | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 70 | 0x4df6ac | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 71 | 0x4df6b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 72 | 0x4df6b4 | (unique, 0x100000de, 8) = ptrsub((register, 0x4000, 8), (const, 0x1908, 8)) | (unique, 0x100000de, 8) | (register, 0x4000, 8), (const, 0x1908, 8) | inferred |
| 73 | 0x4df6b4 | (unique, 0xc200, 8) = ptradd((unique, 0x100000de, 8), (register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000de, 8), (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 74 | 0x4df6b8 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (unique, 0x22800, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (unique, 0x22800, 8), (const, 0x1, 8) | inferred |
| 75 | 0x4df6b8 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 76 | 0x4df6bc | (register, 0x4000, 1) = copy((unique, 0x10000196, 1)) | (register, 0x4000, 1) | (unique, 0x10000196, 1) | inferred |
| 77 | 0x4df6bc | (unique, 0x1000003c, 1) = int_right((unique, 0x4a300, 1), (const, 0x1, 4)) | (unique, 0x1000003c, 1) | (unique, 0x4a300, 1), (const, 0x1, 4) | inferred |
| 78 | 0x4df6bc | (unique, 0x10000048, 1) = int_and((unique, 0x1000003c, 1), (const, 0x1, 1)) | (unique, 0x10000048, 1) | (unique, 0x1000003c, 1), (const, 0x1, 1) | inferred |
| 79 | 0x4df6bc | (unique, 0x10000196, 1) = cast((unique, 0x10000048, 1)) | (unique, 0x10000196, 1) | (unique, 0x10000048, 1) | inferred |
| 80 | 0x4df6c0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x4df61c\n0x4df624"]
    BB1["Block 1\n0x4df628\n0x4df630"]
    BB2["Block 2\n0x4df634\n0x4df650"]
    BB3["Block 3\n0x4df654\n0x4df670"]
    BB4["Block 4\n0x4df674\n0x4df684"]
    BB5["Block 5\n0x4df688\n0x4df694"]
    BB6["Block 6\n0x4df6b0\n0x4df6c0"]
    BB7["Block 7\n0x4df698\n0x4df6a4"]
    BB8["Block 8\n0x4df6a8\n0x4df6ac"]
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
| 0 | 0x4df61c | 0x4df624 | 0 | 2 |
| 1 | 0x4df628 | 0x4df630 | 1 | 2 |
| 2 | 0x4df634 | 0x4df650 | 1 | 2 |
| 3 | 0x4df654 | 0x4df670 | 1 | 1 |
| 4 | 0x4df674 | 0x4df684 | 2 | 2 |
| 5 | 0x4df688 | 0x4df694 | 1 | 2 |
| 6 | 0x4df6b0 | 0x4df6c0 | 1 | 0 |
| 7 | 0x4df698 | 0x4df6a4 | 2 | 2 |
| 8 | 0x4df6a8 | 0x4df6ac | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x4df61c\n0x4df627"]
    BB1["Block 1\n0x4df628\n0x4df633"]
    BB2["Block 2\n0x4df634\n0x4df653"]
    BB3["Block 3\n0x4df654\n0x4df673"]
    BB4["Block 4\n0x4df674\n0x4df687"]
    BB5["Block 5\n0x4df688\n0x4df697"]
    BB6["Block 6\n0x4df698\n0x4df6a7"]
    BB7["Block 7\n0x4df6a8\n0x4df6af"]
    BB8["Block 8\n0x4df6b0\n0x4df6c3"]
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
| 0 | 0x4df61c | 0x4df627 | 3 |
| 1 | 0x4df628 | 0x4df633 | 3 |
| 2 | 0x4df634 | 0x4df653 | 8 |
| 3 | 0x4df654 | 0x4df673 | 8 |
| 4 | 0x4df674 | 0x4df687 | 5 |
| 5 | 0x4df688 | 0x4df697 | 4 |
| 6 | 0x4df698 | 0x4df6a7 | 4 |
| 7 | 0x4df6a8 | 0x4df6af | 2 |
| 8 | 0x4df6b0 | 0x4df6c3 | 5 |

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
| parameter | this | CPathFind * |
| parameter | Node1 | /DWARF/pathfind.h/CNodeAddress pack()... |
| parameter | Node2 | /DWARF/pathfind.h/CNodeAddress pack()... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    TestForPedTrafficLight["TestForPedTrafficLight"]
    TestForPedTrafficLight_caller["TestForPedTrafficLight"]
    TestForPedTrafficLight_caller --> TestForPedTrafficLight
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `TestForPedTrafficLight` | `CPathFind` | `0x31c940` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f550` | — | — | DATA | No | Yes |
| `0x31c94c` | CPathFind::TestForPedTrafficLight | CPathFind | COMPUTED_CALL | Yes | Yes |
| `0x872368` | — | — | INDIRECTION | No | Yes |
| `0x8b6e10` | — | — | DATA | No | Yes |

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

