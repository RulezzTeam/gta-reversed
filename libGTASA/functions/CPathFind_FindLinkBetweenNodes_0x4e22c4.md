# Function: `FindLinkBetweenNodes`

> **Qualified Name:** `CPathFind::FindLinkBetweenNodes`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e22c4` |
| **Signature** | `CLinkAddress FindLinkBetweenNodes(CPathFind * this, CNodeAddress Node1, CNodeAddress Node2)` |
| **Return Type** | `/DWARF/pathfind.h/CLinkAddress pack() Structure CLinkAddress {    0   UInt16   2   Address   "" } Length: 2 Alignment: 2 ` |
| **Namespace** | `CPathFind` |
| **Class** | `CPathFind` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 39 |
| **Body Range** | `0x4e22c4` .. `0x4e235f` |

## Function Metadata

**Comment:**

pathfind.cpp:6906
DWARF DIE: 59ce1c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: CLinkAddress FindLinkBetweenNodes(CPathFind * this, CNodeAddress Node1, CNodeAddress Node2)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4e22c4
 * Qualified namespace: CPathFind
 * Class / struct (namespace): CPathFind
 * Signature: CLinkAddress FindLinkBetweenNodes(CPathFind * this, CNodeAddress Node1, CNodeAddress Node2)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: long | long
 * TYPE: CPathFind * | CPathFind
 * TYPE: ulong | ulong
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
 * TYPE: UInt16 * | UInt16
 */

/* pathfind.cpp:6906
   DWARF DIE: 59ce1c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: CLinkAddress FindLinkBetweenNodes(CPathFind * this, CNodeAddress Node1,
   CNodeAddress Node2) */

CLinkAddress __thiscall
CPathFind::FindLinkBetweenNodes(CPathFind *this,CNodeAddress Node1,CNodeAddress Node2)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  UInt16 *pUVar4;
  
                    /* Unresolved local var: CLinkAddress ReturnVal@[???]
                       Unresolved local var: Int32 Link@[???]
                       Begin: inline bool IsRegionLoaded(CPathFind * this, CNodeAddress Node) */
  if (this->pNodes[Node1.Region] == (CPathNode *)0x0) {
    return (CLinkAddress)0xffff;
  }
                    /* Begin: inline bool IsRegionLoaded(CPathFind * this, CNodeAddress Node) */
  if (this->pNodes[Node2.Region] != (CPathNode *)0x0) {
    uVar1 = (ulong)(uint)Node1 & 0xffff;
    lVar3 = (long)ThePaths.pNodes[uVar1][(uint)Node1 >> 0x10].IndexAdjacentNodes;
    lVar2 = lVar3 << 0x20;
                    /* Begin: inline bool operator!=(CNodeAddress * this, CNodeAddress * Other) */
    for (pUVar4 = &ThePaths.pAdjacentNodes[uVar1][lVar3].Index;
        ((uint)((CNodeAddress *)(pUVar4 + -1))->Region != ((uint)Node2 & 0xffff) ||
        ((uint)*pUVar4 != (uint)Node2 >> 0x10)); pUVar4 = pUVar4 + 2) {
      lVar2 = lVar2 + 0x100000000;
    }
    return (CLinkAddress)
           *(UInt16 *)((long)&ThePaths.pAdjacentLinks[uVar1]->Address + (lVar2 >> 0x1f));
  }
  return (CLinkAddress)0xffff;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e22c4` | **INT_ZEXT** | `(unique, 0xa900, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 1 | `0x4e22c4` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(unique, 0x10000185, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x4e22c4` | **SUBPIECE** | `(unique, 0xa700, 2)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x4e22c4` | **CAST** | `(unique, 0x10000185, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 4 | `0x4e22c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x4e22c8` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(register, 0x4000, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4e22c8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000075, 8), (unique, 0xa900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x4e22cc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 8 | `0x4e22cc` | **CBRANCH** | `` | `(ram, 0x4e2350, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x4e22d0` | **INT_ZEXT** | `(unique, 0xa900, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 10 | `0x4e22d0` | **SUBPIECE** | `(unique, 0xa700, 2)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11 | `0x4e22d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x4e22d4` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(register, 0x4000, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4e22d4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000095, 8), (unique, 0xa900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x4e22d8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x4e22d8` | **CBRANCH** | `` | `(ram, 0x4e2358, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x4e22e4` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4008, 8), (const, 0xffff, 8)` | Bitwise AND |
| 17 | `0x4e22e8` | **INT_ZEXT** | `(unique, 0x82400, 8)` | `(unique, 0x10000000, 4)` | Zero-extend integer to a larger bit-width |
| 18 | `0x4e22e8` | **INT_RIGHT** | `(unique, 0x10000000, 4)` | `(unique, 0x1000018d, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 19 | `0x4e22e8` | **CAST** | `(unique, 0x1000018d, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 20 | `0x4e22f4` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x4e22f4` | **PTRSUB** | `(unique, 0x10000035, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4e22f4` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(unique, 0x10000035, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4e22f4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000d5, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x4e2300` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 25 | `0x4e2300` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 26 | `0x4e2300` | **PTRADD** | `(unique, 0x10000145, 8)` | `(register, 0x4058, 8), (unique, 0x82400, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x4e2300` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000145, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4e2304` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x4e2304` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4e2304` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(unique, 0x10000045, 8), (const, 0x1488, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4e2304` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000ed, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x4e2308` | **INT_LEFT** | `(register, 0x4050, 8)` | `(register, 0x4058, 8), (const, 0x20, 8)` | Left bit shift |
| 33 | `0x4e2310` | **PTRADD** | `(unique, 0x1000015d, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x4e2310` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000015d, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4e2318` | **BRANCH** | `` | `(ram, 0x4e2324, 1)` | Unconditional jump to target address |
| 36 | `0x4e231c` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (const, 0x100000000, 8)` | Integer addition |
| 37 | `0x4e2320` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x4e2324` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x1000016d, 8)` | Load value from memory address |
| 39 | `0x4e2324` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x4e2324` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x4e2324` | **PTRADD** | `(unique, 0x10000191, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x4e2324` | **PTRSUB** | `(unique, 0x1000016d, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x4e2324` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000191, 8)` | Type cast without changing bit representation |
| 44 | `0x4e2328` | **INT_AND** | `(unique, 0x9700, 4)` | `(unique, 0x10000199, 4), (const, 0xffff, 4)` | Bitwise AND |
| 45 | `0x4e2328` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4068, 4), (unique, 0x9700, 4)` | Integer inequality comparison (!=) |
| 46 | `0x4e2328` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x4d600, 2)` | Zero-extend integer to a larger bit-width |
| 47 | `0x4e2328` | **CAST** | `(unique, 0x10000199, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 48 | `0x4e232c` | **CBRANCH** | `` | `(ram, 0x4e231c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 49 | `0x4e2330` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 50 | `0x4e2334` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x1000019d, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 51 | `0x4e2334` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4068, 4), (unique, 0x7f00, 4)` | Integer inequality comparison (!=) |
| 52 | `0x4e2334` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 53 | `0x4e2334` | **CAST** | `(unique, 0x1000019d, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 54 | `0x4e2338` | **CBRANCH** | `` | `(ram, 0x4e231c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 55 | `0x4e2340` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 56 | `0x4e2340` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x4e2340` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(unique, 0x10000055, 8), (const, 0x1b48, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x4e2340` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000105, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x4e2344` | **INT_SRIGHT** | `(register, 0x4048, 8)` | `(register, 0x4050, 8), (const, 0x1f, 8)` | Signed (arithmetic) right bit shift |
| 60 | `0x4e2348` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 61 | `0x4e2348` | **PTRSUB** | `(unique, 0x10000175, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x4e2348` | **INT_ADD** | `(unique, 0x100001a9, 8)` | `(unique, 0x100001a1, 8), (register, 0x4048, 8)` | Integer addition |
| 63 | `0x4e2348` | **CAST** | `(unique, 0x100001a1, 8)` | `(unique, 0x10000175, 8)` | Type cast without changing bit representation |
| 64 | `0x4e2348` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100001a9, 8)` | Type cast without changing bit representation |
| 65 | `0x4e234c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100001b1, 2)` | Return from current function |
| 66 | `0x4e234c` | **COPY** | `(register, 0x4000, 2)` | `(unique, 0x4a900, 2)` | Direct copy/assignment of a value |
| 67 | `0x4e234c` | **CAST** | `(unique, 0x100001b1, 2)` | `(register, 0x4000, 2)` | Type cast without changing bit representation |
| 68 | `0x4e2354` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000189, 2)` | Return from current function |
| 69 | `0x4e2354` | **COPY** | `(register, 0x4000, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 70 | `0x4e2354` | **CAST** | `(unique, 0x10000189, 2)` | `(register, 0x4000, 2)` | Type cast without changing bit representation |
| 71 | `0x4e235c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000018b, 2)` | Return from current function |
| 72 | `0x4e235c` | **COPY** | `(register, 0x4000, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 73 | `0x4e235c` | **CAST** | `(unique, 0x1000018b, 2)` | `(register, 0x4000, 2)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_AND | Bitwise AND |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar2 | (unique, 0x24100, 8) | ? | — | 133 | 204 | 71 |
| lVar2 | (register, 0x4050, 8) | ? | — | 121 | 204 | 83 |
| lVar2 | (register, 0x4050, 8) | ? | — | 59 | 204 | 145 |
| lVar3 | (register, 0x4058, 8) | ? | — | 56 | 264 | 208 |
| this | (register, 0x4000, 8) | ? | — | 235 | 239 | 4 |
| uVar1 | (register, 0x4040, 8) | ? | — | 33 | 259 | 226 |
| Node1 | (register, 0x4008, 4) | ? | — | 164 | 272 | 108 |
| pUVar4 | (unique, 0x23700, 8) | ? | — | 205 | 265 | 60 |
| pUVar4 | (unique, 0x23700, 8) | ? | — | 205 | 243 | 38 |
| pUVar4 | (register, 0x4058, 8) | ? | — | 97 | 244 | 147 |
| Node2 | (register, 0x4010, 4) | ? | — | 165 | 275 | 110 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPathFind * | 1 |
| Node1 | /DWARF/pathfind.h/CNodeAddress pack() Structure CNodeAddress {    0   UInt16   2   Region   ""    2   UInt16   2   Index   "" } Length: 4 Alignment: 2  | 1 |
| Node2 | /DWARF/pathfind.h/CNodeAddress pack() Structure CNodeAddress {    0   UInt16   2   Region   ""    2   UInt16   2   Index   "" } Length: 4 Alignment: 2  | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x4050, 8) | 0x4e2324 | INT_ADD@0x4e231c, INT_SRIGHT@0x4e2344 |
| pUVar4 | (register, 0x4058, 8) | 0x4e2324 | PTRADD@0x4e2324, LOAD@0x4e2330, PTRADD@0x4e2320 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 30

## Decompiler AST

Nodes: 158 | Edges: 157

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4e22c4 | — |
| block_1 | BlockNode | B1 | 0x4e2350 | — |
| block_2 | BlockNode | B2 | 0x4e22d0 | — |
| block_3 | BlockNode | B3 | 0x4e2358 | — |
| block_4 | BlockNode | B4 | 0x4e22dc | — |
| block_5 | BlockNode | B5 | 0x4e2324 | — |
| block_6 | BlockNode | B6 | 0x4e2330 | — |
| block_7 | BlockNode | B7 | 0x4e231c | — |
| block_8 | BlockNode | B8 | 0x4e233c | — |
| stmt_0 | StmtNode | assignment | 0x4e22c4 | 0 |
| expr_1 | ExprNode | (unique, 0xa900, 8) (unique, 0xa700, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x4e22c4 | 1 |
| expr_3 | ExprNode | (register, 0x4008, 8) (unique, 0x10000185, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4e22c4 | 2 |
| expr_5 | ExprNode | (unique, 0xa700, 2) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4e22c4 | 3 |
| expr_7 | ExprNode | (unique, 0x10000185, 4) (register, 0x4008, 4) | — | — |
| stmt_8 | StmtNode | load | 0x4e22c8 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4e22c8 | 5 |
| expr_11 | ExprNode | (unique, 0x10000075, 8) (register, 0x4000, 8), (const, 0x1008, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4e22c8 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000075, 8), (unique, 0xa900, 8), (const, 0x8... | — | — |
| stmt_14 | StmtNode | assignment | 0x4e22cc | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x4e22cc | 8 |
| expr_17 | ExprNode | None (ram, 0x4e2350, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x4e22d0 | 9 |
| expr_19 | ExprNode | (unique, 0xa900, 8) (unique, 0xa700, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x4e22d0 | 10 |
| expr_21 | ExprNode | (unique, 0xa700, 2) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | load | 0x4e22d4 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4e22d4 | 12 |
| expr_25 | ExprNode | (unique, 0x10000095, 8) (register, 0x4000, 8), (const, 0x1008, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4e22d4 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000095, 8), (unique, 0xa900, 8), (const, 0x8... | — | — |
| stmt_28 | StmtNode | assignment | 0x4e22d8 | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x4e22d8 | 15 |
| expr_31 | ExprNode | None (ram, 0x4e2358, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x4e22e4 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 8), (const, 0xffff, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4e22e8 | 17 |
| expr_35 | ExprNode | (unique, 0x82400, 8) (unique, 0x10000000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4e22e8 | 18 |
| expr_37 | ExprNode | (unique, 0x10000000, 4) (unique, 0x1000018d, 4), (const, 0x10, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4e22e8 | 19 |
| expr_39 | ExprNode | (unique, 0x1000018d, 4) (register, 0x4008, 4) | — | — |
| stmt_40 | StmtNode | load | 0x4e22f4 | 20 |
| expr_41 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4e22f4 | 21 |
| expr_43 | ExprNode | (unique, 0x10000035, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4e22f4 | 22 |
| expr_45 | ExprNode | (unique, 0x100000d5, 8) (unique, 0x10000035, 8), (const, 0x1008, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4e22f4 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d5, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_48 | StmtNode | load | 0x4e2300 | 24 |
| expr_49 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4e2300 | 25 |
| expr_51 | ExprNode | (register, 0x4058, 8) (unique, 0x4c100, 2) | — | — |
| stmt_52 | StmtNode | assignment | 0x4e2300 | 26 |
| expr_53 | ExprNode | (unique, 0x10000145, 8) (register, 0x4058, 8), (unique, 0x82400, 8), (const, ... | — | — |
| stmt_54 | StmtNode | assignment | 0x4e2300 | 27 |
| expr_55 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000145, 8), (const, 0x18, 8) | — | — |
| stmt_56 | StmtNode | load | 0x4e2304 | 28 |
| expr_57 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4e2304 | 29 |
| expr_59 | ExprNode | (unique, 0x10000045, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4e2304 | 30 |
| expr_61 | ExprNode | (unique, 0x100000ed, 8) (unique, 0x10000045, 8), (const, 0x1488, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4e2304 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ed, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_64 | StmtNode | assignment | 0x4e2308 | 32 |
| expr_65 | ExprNode | (register, 0x4050, 8) (register, 0x4058, 8), (const, 0x20, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4e2310 | 33 |
| expr_67 | ExprNode | (unique, 0x1000015d, 8) (register, 0x4060, 8), (register, 0x4058, 8), (const,... | — | — |
| stmt_68 | StmtNode | assignment | 0x4e2310 | 34 |
| expr_69 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000015d, 8), (const, 0x2, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x4e2318 | 35 |
| expr_71 | ExprNode | None (ram, 0x4e2324, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x4e231c | 36 |
| expr_73 | ExprNode | (unique, 0x24100, 8) (register, 0x4050, 8), (const, 0x100000000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4e2320 | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x2, 8), (const, 0x2, 8) | — | — |
| stmt_76 | StmtNode | load | 0x4e2324 | 38 |
| expr_77 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x1000016d, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4e2324 | 39 |
| expr_79 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x24100, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4e2324 | 40 |
| expr_81 | ExprNode | (register, 0x4058, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4e2324 | 41 |
| expr_83 | ExprNode | (unique, 0x10000191, 8) (register, 0x4058, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_84 | StmtNode | assignment | 0x4e2324 | 42 |
| expr_85 | ExprNode | (unique, 0x1000016d, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4e2324 | 43 |
| expr_87 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000191, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4e2328 | 44 |
| expr_89 | ExprNode | (unique, 0x9700, 4) (unique, 0x10000199, 4), (const, 0xffff, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4e2328 | 45 |
| expr_91 | ExprNode | (register, 0x108, 1) (register, 0x4068, 4), (unique, 0x9700, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4e2328 | 46 |
| expr_93 | ExprNode | (register, 0x4068, 4) (unique, 0x4d600, 2) | — | — |
| stmt_94 | StmtNode | assignment | 0x4e2328 | 47 |
| expr_95 | ExprNode | (unique, 0x10000199, 4) (register, 0x4010, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x4e232c | 48 |
| expr_97 | ExprNode | None (ram, 0x4e231c, 1), (register, 0x108, 1) | — | — |
| stmt_98 | StmtNode | load | 0x4e2330 | 49 |
| expr_99 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (register, 0x4058, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4e2334 | 50 |
| expr_101 | ExprNode | (unique, 0x7f00, 4) (unique, 0x1000019d, 4), (const, 0x10, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4e2334 | 51 |
| expr_103 | ExprNode | (register, 0x108, 1) (register, 0x4068, 4), (unique, 0x7f00, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4e2334 | 52 |
| expr_105 | ExprNode | (register, 0x4068, 4) (unique, 0x4a500, 2) | — | — |
| stmt_106 | StmtNode | assignment | 0x4e2334 | 53 |
| expr_107 | ExprNode | (unique, 0x1000019d, 4) (register, 0x4010, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x4e2338 | 54 |
| expr_109 | ExprNode | None (ram, 0x4e231c, 1), (register, 0x108, 1) | — | — |
| stmt_110 | StmtNode | load | 0x4e2340 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4e2340 | 56 |
| expr_113 | ExprNode | (unique, 0x10000055, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4e2340 | 57 |
| expr_115 | ExprNode | (unique, 0x10000105, 8) (unique, 0x10000055, 8), (const, 0x1b48, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4e2340 | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000105, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_118 | StmtNode | assignment | 0x4e2344 | 59 |
| expr_119 | ExprNode | (register, 0x4048, 8) (register, 0x4050, 8), (const, 0x1f, 8) | — | — |
| stmt_120 | StmtNode | load | 0x4e2348 | 60 |
| expr_121 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4e2348 | 61 |
| expr_123 | ExprNode | (unique, 0x10000175, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4e2348 | 62 |
| expr_125 | ExprNode | (unique, 0x100001a9, 8) (unique, 0x100001a1, 8), (register, 0x4048, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4e2348 | 63 |
| expr_127 | ExprNode | (unique, 0x100001a1, 8) (unique, 0x10000175, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4e2348 | 64 |
| expr_129 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001a9, 8) | — | — |
| stmt_130 | StmtNode | return | 0x4e234c | 65 |
| expr_131 | ExprNode | None (const, 0x0, 8), (unique, 0x100001b1, 2) | — | — |
| stmt_132 | StmtNode | assignment | 0x4e234c | 66 |
| expr_133 | ExprNode | (register, 0x4000, 2) (unique, 0x4a900, 2) | — | — |
| stmt_134 | StmtNode | assignment | 0x4e234c | 67 |
| expr_135 | ExprNode | (unique, 0x100001b1, 2) (register, 0x4000, 2) | — | — |
| stmt_136 | StmtNode | return | 0x4e2354 | 68 |
| expr_137 | ExprNode | None (const, 0x0, 8), (unique, 0x10000189, 2) | — | — |
| stmt_138 | StmtNode | assignment | 0x4e2354 | 69 |
| expr_139 | ExprNode | (register, 0x4000, 2) (const, 0xffff, 2) | — | — |
| stmt_140 | StmtNode | assignment | 0x4e2354 | 70 |
| expr_141 | ExprNode | (unique, 0x10000189, 2) (register, 0x4000, 2) | — | — |
| stmt_142 | StmtNode | return | 0x4e235c | 71 |
| expr_143 | ExprNode | None (const, 0x0, 8), (unique, 0x1000018b, 2) | — | — |
| stmt_144 | StmtNode | assignment | 0x4e235c | 72 |
| expr_145 | ExprNode | (register, 0x4000, 2) (const, 0xffff, 2) | — | — |
| stmt_146 | StmtNode | assignment | 0x4e235c | 73 |
| expr_147 | ExprNode | (unique, 0x1000018b, 2) (register, 0x4000, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4e22c4 | (unique, 0xa900, 8) = int_zext((unique, 0xa700, 2)) | (unique, 0xa900, 8) | (unique, 0xa700, 2) | inferred |
| 1 | 0x4e22c4 | (register, 0x4008, 8) = int_zext((unique, 0x10000185, 4)) | (register, 0x4008, 8) | (unique, 0x10000185, 4) | inferred |
| 2 | 0x4e22c4 | (unique, 0xa700, 2) = subpiece((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0xa700, 2) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 3 | 0x4e22c4 | (unique, 0x10000185, 4) = cast((register, 0x4008, 4)) | (unique, 0x10000185, 4) | (register, 0x4008, 4) | inferred |
| 4 | 0x4e22c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x4e22c8 | (unique, 0x10000075, 8) = ptrsub((register, 0x4000, 8), (const, 0x1008, 8)) | (unique, 0x10000075, 8) | (register, 0x4000, 8), (const, 0x1008, 8) | inferred |
| 6 | 0x4e22c8 | (unique, 0xc200, 8) = ptradd((unique, 0x10000075, 8), (unique, 0xa900, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000075, 8), (unique, 0xa900, 8), (const, 0x8, 8) | inferred |
| 7 | 0x4e22cc | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 8 | 0x4e22cc | if ((unique, 0x31600, 1)) goto (ram, 0x4e2350, 1) |  | (ram, 0x4e2350, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x4e22d0 | (unique, 0xa900, 8) = int_zext((unique, 0xa700, 2)) | (unique, 0xa900, 8) | (unique, 0xa700, 2) | inferred |
| 10 | 0x4e22d0 | (unique, 0xa700, 2) = subpiece((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0xa700, 2) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 11 | 0x4e22d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x4e22d4 | (unique, 0x10000095, 8) = ptrsub((register, 0x4000, 8), (const, 0x1008, 8)) | (unique, 0x10000095, 8) | (register, 0x4000, 8), (const, 0x1008, 8) | inferred |
| 13 | 0x4e22d4 | (unique, 0xc200, 8) = ptradd((unique, 0x10000095, 8), (unique, 0xa900, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000095, 8), (unique, 0xa900, 8), (const, 0x8, 8) | inferred |
| 14 | 0x4e22d8 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 15 | 0x4e22d8 | if ((unique, 0x31600, 1)) goto (ram, 0x4e2358, 1) |  | (ram, 0x4e2358, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x4e22e4 | (register, 0x4040, 8) = int_and((register, 0x4008, 8), (const, 0xffff, 8)) | (register, 0x4040, 8) | (register, 0x4008, 8), (const, 0xffff, 8) | inferred |
| 17 | 0x4e22e8 | (unique, 0x82400, 8) = int_zext((unique, 0x10000000, 4)) | (unique, 0x82400, 8) | (unique, 0x10000000, 4) | inferred |
| 18 | 0x4e22e8 | (unique, 0x10000000, 4) = int_right((unique, 0x1000018d, 4), (const, 0x10, 8)) | (unique, 0x10000000, 4) | (unique, 0x1000018d, 4), (const, 0x10, 8) | inferred |
| 19 | 0x4e22e8 | (unique, 0x1000018d, 4) = cast((register, 0x4008, 4)) | (unique, 0x1000018d, 4) | (register, 0x4008, 4) | inferred |
| 20 | 0x4e22f4 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x4e22f4 | (unique, 0x10000035, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x10000035, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 22 | 0x4e22f4 | (unique, 0x100000d5, 8) = ptrsub((unique, 0x10000035, 8), (const, 0x1008, 8)) | (unique, 0x100000d5, 8) | (unique, 0x10000035, 8), (const, 0x1008, 8) | inferred |
| 23 | 0x4e22f4 | (unique, 0xc200, 8) = ptradd((unique, 0x100000d5, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d5, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 24 | 0x4e2300 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 25 | 0x4e2300 | (register, 0x4058, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4058, 8) | (unique, 0x4c100, 2) | inferred |
| 26 | 0x4e2300 | (unique, 0x10000145, 8) = ptradd((register, 0x4058, 8), (unique, 0x82400, 8), (const, 0x28, 8)) | (unique, 0x10000145, 8) | (register, 0x4058, 8), (unique, 0x82400, 8), (const, 0x28, 8) | inferred |
| 27 | 0x4e2300 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000145, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000145, 8), (const, 0x18, 8) | inferred |
| 28 | 0x4e2304 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x4e2304 | (unique, 0x10000045, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x10000045, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 30 | 0x4e2304 | (unique, 0x100000ed, 8) = ptrsub((unique, 0x10000045, 8), (const, 0x1488, 8)) | (unique, 0x100000ed, 8) | (unique, 0x10000045, 8), (const, 0x1488, 8) | inferred |
| 31 | 0x4e2304 | (unique, 0xc200, 8) = ptradd((unique, 0x100000ed, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ed, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 32 | 0x4e2308 | (register, 0x4050, 8) = int_left((register, 0x4058, 8), (const, 0x20, 8)) | (register, 0x4050, 8) | (register, 0x4058, 8), (const, 0x20, 8) | inferred |
| 33 | 0x4e2310 | (unique, 0x1000015d, 8) = ptradd((register, 0x4060, 8), (register, 0x4058, 8), (const, 0x4, 8)) | (unique, 0x1000015d, 8) | (register, 0x4060, 8), (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 34 | 0x4e2310 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000015d, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (unique, 0x1000015d, 8), (const, 0x2, 8) | inferred |
| 35 | 0x4e2318 | branch((ram, 0x4e2324, 1)) |  | (ram, 0x4e2324, 1) | inferred |
| 36 | 0x4e231c | (unique, 0x24100, 8) = (register, 0x4050, 8) + (const, 0x100000000, 8) | (unique, 0x24100, 8) | (register, 0x4050, 8), (const, 0x100000000, 8) | exact |
| 37 | 0x4e2320 | (unique, 0x23700, 8) = ptradd((register, 0x4058, 8), (const, 0x2, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 38 | 0x4e2324 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x1000016d, 8) | exact |
| 39 | 0x4e2324 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x24100, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x24100, 8) | inferred |
| 40 | 0x4e2324 | (register, 0x4058, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 41 | 0x4e2324 | (unique, 0x10000191, 8) = ptradd((register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)) | (unique, 0x10000191, 8) | (register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8) | inferred |
| 42 | 0x4e2324 | (unique, 0x1000016d, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x1000016d, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 43 | 0x4e2324 | (unique, 0xcb00, 8) = cast((unique, 0x10000191, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000191, 8) | inferred |
| 44 | 0x4e2328 | (unique, 0x9700, 4) = int_and((unique, 0x10000199, 4), (const, 0xffff, 4)) | (unique, 0x9700, 4) | (unique, 0x10000199, 4), (const, 0xffff, 4) | inferred |
| 45 | 0x4e2328 | (register, 0x108, 1) = int_notequal((register, 0x4068, 4), (unique, 0x9700, 4)) | (register, 0x108, 1) | (register, 0x4068, 4), (unique, 0x9700, 4) | inferred |
| 46 | 0x4e2328 | (register, 0x4068, 4) = int_zext((unique, 0x4d600, 2)) | (register, 0x4068, 4) | (unique, 0x4d600, 2) | inferred |
| 47 | 0x4e2328 | (unique, 0x10000199, 4) = cast((register, 0x4010, 4)) | (unique, 0x10000199, 4) | (register, 0x4010, 4) | inferred |
| 48 | 0x4e232c | if ((register, 0x108, 1)) goto (ram, 0x4e231c, 1) |  | (ram, 0x4e231c, 1), (register, 0x108, 1) | inferred |
| 49 | 0x4e2330 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 50 | 0x4e2334 | (unique, 0x7f00, 4) = int_right((unique, 0x1000019d, 4), (const, 0x10, 4)) | (unique, 0x7f00, 4) | (unique, 0x1000019d, 4), (const, 0x10, 4) | inferred |
| 51 | 0x4e2334 | (register, 0x108, 1) = int_notequal((register, 0x4068, 4), (unique, 0x7f00, 4)) | (register, 0x108, 1) | (register, 0x4068, 4), (unique, 0x7f00, 4) | inferred |
| 52 | 0x4e2334 | (register, 0x4068, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4068, 4) | (unique, 0x4a500, 2) | inferred |
| 53 | 0x4e2334 | (unique, 0x1000019d, 4) = cast((register, 0x4010, 4)) | (unique, 0x1000019d, 4) | (register, 0x4010, 4) | inferred |
| 54 | 0x4e2338 | if ((register, 0x108, 1)) goto (ram, 0x4e231c, 1) |  | (ram, 0x4e231c, 1), (register, 0x108, 1) | inferred |
| 55 | 0x4e2340 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 56 | 0x4e2340 | (unique, 0x10000055, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x10000055, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 57 | 0x4e2340 | (unique, 0x10000105, 8) = ptrsub((unique, 0x10000055, 8), (const, 0x1b48, 8)) | (unique, 0x10000105, 8) | (unique, 0x10000055, 8), (const, 0x1b48, 8) | inferred |
| 58 | 0x4e2340 | (unique, 0xc200, 8) = ptradd((unique, 0x10000105, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000105, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 59 | 0x4e2344 | (register, 0x4048, 8) = int_sright((register, 0x4050, 8), (const, 0x1f, 8)) | (register, 0x4048, 8) | (register, 0x4050, 8), (const, 0x1f, 8) | inferred |
| 60 | 0x4e2348 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 61 | 0x4e2348 | (unique, 0x10000175, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000175, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 62 | 0x4e2348 | (unique, 0x100001a9, 8) = (unique, 0x100001a1, 8) + (register, 0x4048, 8) | (unique, 0x100001a9, 8) | (unique, 0x100001a1, 8), (register, 0x4048, 8) | exact |
| 63 | 0x4e2348 | (unique, 0x100001a1, 8) = cast((unique, 0x10000175, 8)) | (unique, 0x100001a1, 8) | (unique, 0x10000175, 8) | inferred |
| 64 | 0x4e2348 | (unique, 0xe300, 8) = cast((unique, 0x100001a9, 8)) | (unique, 0xe300, 8) | (unique, 0x100001a9, 8) | inferred |
| 65 | 0x4e234c | return (unique, 0x100001b1, 2) |  | (const, 0x0, 8), (unique, 0x100001b1, 2) | inferred |
| 66 | 0x4e234c | (register, 0x4000, 2) = copy((unique, 0x4a900, 2)) | (register, 0x4000, 2) | (unique, 0x4a900, 2) | inferred |
| 67 | 0x4e234c | (unique, 0x100001b1, 2) = cast((register, 0x4000, 2)) | (unique, 0x100001b1, 2) | (register, 0x4000, 2) | inferred |
| 68 | 0x4e2354 | return (unique, 0x10000189, 2) |  | (const, 0x0, 8), (unique, 0x10000189, 2) | inferred |
| 69 | 0x4e2354 | (register, 0x4000, 2) = copy((const, 0xffff, 2)) | (register, 0x4000, 2) | (const, 0xffff, 2) | inferred |
| 70 | 0x4e2354 | (unique, 0x10000189, 2) = cast((register, 0x4000, 2)) | (unique, 0x10000189, 2) | (register, 0x4000, 2) | inferred |
| 71 | 0x4e235c | return (unique, 0x1000018b, 2) |  | (const, 0x0, 8), (unique, 0x1000018b, 2) | inferred |
| 72 | 0x4e235c | (register, 0x4000, 2) = copy((const, 0xffff, 2)) | (register, 0x4000, 2) | (const, 0xffff, 2) | inferred |
| 73 | 0x4e235c | (unique, 0x1000018b, 2) = cast((register, 0x4000, 2)) | (unique, 0x1000018b, 2) | (register, 0x4000, 2) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x4e22c4\n0x4e22cc"]
    BB1["Block 1\n0x4e2350\n0x4e2354"]
    BB2["Block 2\n0x4e22d0\n0x4e22d8"]
    BB3["Block 3\n0x4e2358\n0x4e235c"]
    BB4["Block 4\n0x4e22dc\n0x4e2318"]
    BB5["Block 5\n0x4e2324\n0x4e232c"]
    BB6["Block 6\n0x4e2330\n0x4e2338"]
    BB7["Block 7\n0x4e231c\n0x4e2320"]
    BB8["Block 8\n0x4e233c\n0x4e234c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e22c4 | 0x4e22cc | 0 | 2 |
| 1 | 0x4e2350 | 0x4e2354 | 1 | 0 |
| 2 | 0x4e22d0 | 0x4e22d8 | 1 | 2 |
| 3 | 0x4e2358 | 0x4e235c | 1 | 0 |
| 4 | 0x4e22dc | 0x4e2318 | 1 | 1 |
| 5 | 0x4e2324 | 0x4e232c | 2 | 2 |
| 6 | 0x4e2330 | 0x4e2338 | 1 | 2 |
| 7 | 0x4e231c | 0x4e2320 | 2 | 1 |
| 8 | 0x4e233c | 0x4e234c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x4e22c4\n0x4e22cf"]
    BB1["Block 1\n0x4e22d0\n0x4e22db"]
    BB2["Block 2\n0x4e22dc\n0x4e231b"]
    BB3["Block 3\n0x4e231c\n0x4e2323"]
    BB4["Block 4\n0x4e2324\n0x4e232f"]
    BB5["Block 5\n0x4e2330\n0x4e233b"]
    BB6["Block 6\n0x4e233c\n0x4e234f"]
    BB7["Block 7\n0x4e2350\n0x4e2357"]
    BB8["Block 8\n0x4e2358\n0x4e235f"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB3
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB3
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4e22c4 | 0x4e22cf | 3 |
| 1 | 0x4e22d0 | 0x4e22db | 3 |
| 2 | 0x4e22dc | 0x4e231b | 16 |
| 3 | 0x4e231c | 0x4e2323 | 2 |
| 4 | 0x4e2324 | 0x4e232f | 3 |
| 5 | 0x4e2330 | 0x4e233b | 3 |
| 6 | 0x4e233c | 0x4e234f | 5 |
| 7 | 0x4e2350 | 0x4e2357 | 2 |
| 8 | 0x4e2358 | 0x4e235f | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 6 | 8 |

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
| return | ['(const, 0x0, 8)', '(unique, 0x100001b1 |
| return | ['(const, 0x0, 8)', '(unique, 0x10000189 |
| return | ['(const, 0x0, 8)', '(unique, 0x1000018b |

## Call Graph

```mermaid
flowchart LR
    FindLinkBetweenNodes["FindLinkBetweenNodes"]
    FindLinkBetweenNodes_caller["FindLinkBetweenNodes"]
    FindLinkBetweenNodes_caller --> FindLinkBetweenNodes
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindLinkBetweenNodes` | `CPathFind` | `0x31bff0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f0a8` | — | — | DATA | No | Yes |
| `0x31bffc` | CPathFind::FindLinkBetweenNodes | CPathFind | COMPUTED_CALL | Yes | Yes |
| `0x872468` | — | — | INDIRECTION | No | Yes |
| `0x8b71d0` | — | — | DATA | No | Yes |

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

