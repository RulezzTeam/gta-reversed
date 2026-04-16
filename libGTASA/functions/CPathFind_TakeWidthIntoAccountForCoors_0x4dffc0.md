# Function: `TakeWidthIntoAccountForCoors`

> **Qualified Name:** `CPathFind::TakeWidthIntoAccountForCoors`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4dffc0` |
| **Signature** | `void TakeWidthIntoAccountForCoors(CPathFind * this, CNodeAddress Node1, CNodeAddress Node2, UInt16 RandomSeed, float * pX, float * pY)` |
| **Return Type** | `void` |
| **Namespace** | `CPathFind` |
| **Class** | `CPathFind` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 45 |
| **Body Range** | `0x4dffc0` .. `0x4e0073` |

## Function Metadata

**Comment:**

pathfind.cpp:6019
DWARF DIE: 59b009
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void TakeWidthIntoAccountForCoors(CPathFind * this, CNodeAddress Node1, CNodeAddress Node2, UInt16 RandomSeed, float * pX, float * pY)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4dffc0
 * Qualified namespace: CPathFind
 * Class / struct (namespace): CPathFind
 * Signature: void TakeWidthIntoAccountForCoors(CPathFind * this, CNodeAddress Node1, CNodeAddress Node2, UInt16 RandomSeed, float * pX, float * pY)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPathNode * | CPathNode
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
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: float * | float
 */

/* pathfind.cpp:6019
   DWARF DIE: 59b009
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void TakeWidthIntoAccountForCoors(CPathFind * this, CNodeAddress Node1,
   CNodeAddress Node2, UInt16 RandomSeed, float * pX, float * pY) */

void __thiscall
CPathFind::TakeWidthIntoAccountForCoors
          (CPathFind *this,CNodeAddress Node1,CNodeAddress Node2,UInt16 RandomSeed,float *pX,
          float *pY)

{
  CPathNode *pCVar1;
  CPathNode *pCVar2;
  CPathNode *pCVar3;
  
                    /* Unresolved local var: CPathNode * pNode1@[???]
                       Unresolved local var: CPathNode * pNode2@[???] */
                    /* Begin: inline bool IsRegionLoaded(CPathFind * this, CNodeAddress Node) */
                    /* Begin: inline bool IsRegionLoaded(CPathFind * this, CNodeAddress Node) */
  if (((((~(uint)Node1 & 0xffff) != 0) && ((~(uint)Node2 & 0xffff) != 0)) &&
      (this->pNodes[Node1.Region] != (CPathNode *)0x0)) &&
     (this->pNodes[Node2.Region] != (CPathNode *)0x0)) {
                    /* Begin: inline CPathNode * FindNodePointer(CPathFind * this, CNodeAddress
                       Node) */
                    /* Begin: inline CPathNode * FindNodePointer(CPathFind * this, CNodeAddress
                       Node) */
    pCVar2 = this->pNodes[Node1.Region] + ((uint)Node1 >> 0x10);
    pCVar3 = this->pNodes[Node2.Region] + ((uint)Node2 >> 0x10);
    pCVar1 = pCVar2;
    if (pCVar3->Width <= pCVar2->Width) {
      pCVar1 = pCVar3;
    }
    *pX = *pX + (float)(int)((((int)(short)RandomSeed & 0xfU) - 7) * (uint)pCVar1->Width) * 0.00775;
    if (pCVar3->Width <= pCVar2->Width) {
      pCVar2 = pCVar3;
    }
    *pY = *pY + (float)(int)((((uint)(int)(short)RandomSeed >> 4 & 0xf) - 7) * (uint)pCVar2->Width)
                * 0.00775;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4dffc0` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(unique, 0x1000011a, 4)` | Bitwise NOT (one's complement) |
| 1 | `0x4dffc0` | **CAST** | `(unique, 0x1000011a, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 2 | `0x4dffc4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x56300, 4), (const, 0xffff, 4)` | Bitwise AND |
| 3 | `0x4dffc8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x4dffc8` | **CBRANCH** | `` | `(ram, 0x4e0070, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x4dffcc` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(unique, 0x1000011e, 4)` | Bitwise NOT (one's complement) |
| 6 | `0x4dffcc` | **CAST** | `(unique, 0x1000011e, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 7 | `0x4dffd0` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x56300, 4), (const, 0xffff, 4)` | Bitwise AND |
| 8 | `0x4dffd4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 9 | `0x4dffd4` | **CBRANCH** | `` | `(ram, 0x4e0070, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x4dffd8` | **INT_ZEXT** | `(unique, 0xa900, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 11 | `0x4dffd8` | **SUBPIECE** | `(unique, 0xa700, 2)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 12 | `0x4dffdc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x4dffdc` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(register, 0x4000, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4dffdc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000007a, 8), (unique, 0xa900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x4dffe0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16 | `0x4dffe0` | **CBRANCH** | `` | `(ram, 0x4e0070, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x4dffe4` | **INT_ZEXT** | `(unique, 0xa900, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 18 | `0x4dffe4` | **SUBPIECE** | `(unique, 0xa700, 2)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 19 | `0x4dffe8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x4dffe8` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(register, 0x4000, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4dffe8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000009a, 8), (unique, 0xa900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x4dffec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 23 | `0x4dffec` | **CBRANCH** | `` | `(ram, 0x4e0070, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 24 | `0x4dfff0` | **INT_ZEXT** | `(unique, 0x82400, 8)` | `(unique, 0x10000000, 4)` | Zero-extend integer to a larger bit-width |
| 25 | `0x4dfff0` | **INT_RIGHT** | `(unique, 0x10000000, 4)` | `(unique, 0x10000122, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 26 | `0x4dfff0` | **CAST** | `(unique, 0x10000122, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 27 | `0x4dfff8` | **INT_ZEXT** | `(unique, 0x82400, 8)` | `(unique, 0x1000001c, 4)` | Zero-extend integer to a larger bit-width |
| 28 | `0x4dfff8` | **INT_RIGHT** | `(unique, 0x1000001c, 4)` | `(unique, 0x10000126, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 29 | `0x4dfff8` | **CAST** | `(unique, 0x10000126, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 30 | `0x4dfffc` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x82400, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x4e0000` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x82400, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x4e0004` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 33 | `0x4e0004` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4e0008` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 35 | `0x4e0008` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4e000c` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x1000012a, 2)` | Sign-extend integer to a larger bit-width |
| 37 | `0x4e000c` | **CAST** | `(unique, 0x1000012a, 2)` | `(register, 0x4018, 2)` | Type cast without changing bit representation |
| 38 | `0x4e0014` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4020, 8)` | Load value from memory address |
| 39 | `0x4e0018` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Unsigned integer less-than-or-equal (<=) |
| 40 | `0x4e001c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 41 | `0x4e001c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000010a, 8), (unique, 0x10000112, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x4e001c` | **COPY** | `(unique, 0x1000010a, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 43 | `0x4e001c` | **COPY** | `(unique, 0x10000112, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 44 | `0x4e0020` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 45 | `0x4e0020` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x3b500, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x4e0024` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x7cb00, 4), (const, 0xf, 4)` | Bitwise AND |
| 47 | `0x4e002c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x24300, 4), (const, 0x7, 4)` | Integer subtraction |
| 48 | `0x4e0030` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x78c00, 4), (register, 0x4050, 4)` | Integer multiplication |
| 49 | `0x4e0030` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 50 | `0x4e0034` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x1000012c, 4)` | P-code operation |
| 51 | `0x4e0034` | **CAST** | `(unique, 0x1000012c, 4)` | `(unique, 0x55e00, 4)` | Type cast without changing bit representation |
| 52 | `0x4e0038` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x3bfdf3b6, 4)` | Floating-point multiplication |
| 53 | `0x4e0038` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 54 | `0x4e003c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (register, 0x5000, 4)` | Store value to memory address |
| 55 | `0x4e0040` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 56 | `0x4e0040` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x4e0044` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 58 | `0x4e0044` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x4e0048` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4028, 8)` | Load value from memory address |
| 60 | `0x4e004c` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Unsigned integer less-than-or-equal (<=) |
| 61 | `0x4e0050` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 62 | `0x4e0050` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100000fa, 8), (unique, 0x10000102, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x4e0050` | **COPY** | `(unique, 0x100000fa, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 64 | `0x4e0050` | **COPY** | `(unique, 0x10000102, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 65 | `0x4e0054` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 66 | `0x4e0054` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x3b500, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x4e0058` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x10000130, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 68 | `0x4e0058` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xf, 4)` | Bitwise AND |
| 69 | `0x4e0058` | **CAST** | `(unique, 0x10000130, 4)` | `(unique, 0x7cb00, 4)` | Type cast without changing bit representation |
| 70 | `0x4e005c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x81f00, 4), (const, 0x7, 4)` | Integer subtraction |
| 71 | `0x4e0060` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x78c00, 4), (register, 0x4040, 4)` | Integer multiplication |
| 72 | `0x4e0060` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 73 | `0x4e0064` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x10000134, 4)` | P-code operation |
| 74 | `0x4e0064` | **CAST** | `(unique, 0x10000134, 4)` | `(unique, 0x55e00, 4)` | Type cast without changing bit representation |
| 75 | `0x4e0068` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x3bfdf3b6, 4)` | Floating-point multiplication |
| 76 | `0x4e0068` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 77 | `0x4e006c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4028, 8), (register, 0x5000, 4)` | Store value to memory address |
| 78 | `0x4e0070` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NEGATE | Bitwise NOT (one's complement) |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_SUB | Integer subtraction |
| INT_MULT | Integer multiplication |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 188 | 327 | 139 |
| pCVar1 | (unique, 0x1000010a, 8) | ? | — | 188 | 333 | 145 |
| pCVar1 | (unique, 0x10000112, 8) | ? | — | 188 | 334 | 146 |
| this | (register, 0x4000, 8) | ? | — | 315 | 319 | 4 |
| Node1 | (register, 0x4008, 4) | ? | — | 171 | 337 | 166 |
| pCVar3 | (register, 0x4048, 8) | ? | — | 324 | 334 | 10 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 186 | 330 | 144 |
| pCVar2 | (unique, 0x100000fa, 8) | ? | — | 186 | 331 | 145 |
| pCVar2 | (unique, 0x10000102, 8) | ? | — | 186 | 332 | 146 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 323 | 333 | 10 |
| RandomSeed | (register, 0x4018, 2) | ? | — | 339 | 339 | 0 |
| Node2 | (register, 0x4010, 4) | ? | — | 172 | 338 | 166 |
| pY | (register, 0x4028, 8) | ? | — | 122 | 164 | 42 |
| pX | (register, 0x4020, 8) | ? | — | 72 | 114 | 42 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPathFind * | 1 |
| Node1 | /DWARF/pathfind.h/CNodeAddress pack() Structure CNodeAddress {    0   UInt16   2   Region   ""    2   UInt16   2   Index   "" } Length: 4 Alignment: 2  | 1 |
| RandomSeed | typedef UInt16 word | 1 |
| Node2 | /DWARF/pathfind.h/CNodeAddress pack() Structure CNodeAddress {    0   UInt16   2   Region   ""    2   UInt16   2   Index   "" } Length: 4 Alignment: 2  | 1 |
| pY | float * | 1 |
| pX | float * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x4e001c | PTRSUB@0x4e0020 |
| pCVar2 | (unique, 0x3b500, 8) | 0x4e0050 | PTRSUB@0x4e0054 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 35

## Decompiler AST

Nodes: 169 | Edges: 168

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4dffc0 | — |
| block_1 | BlockNode | B1 | 0x4dffcc | — |
| block_2 | BlockNode | B2 | 0x4dffd8 | — |
| block_3 | BlockNode | B3 | 0x4dffe4 | — |
| block_4 | BlockNode | B4 | 0x4dfff0 | — |
| block_5 | BlockNode | B5 | 0x4e001c | — |
| block_6 | BlockNode | B6 | 0x4e001c | — |
| block_7 | BlockNode | B7 | 0x4e0050 | — |
| block_8 | BlockNode | B8 | 0x4e0050 | — |
| block_9 | BlockNode | B9 | 0x4e0070 | — |
| stmt_0 | StmtNode | assignment | 0x4dffc0 | 0 |
| expr_1 | ExprNode | (unique, 0x56300, 4) (unique, 0x1000011a, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4dffc0 | 1 |
| expr_3 | ExprNode | (unique, 0x1000011a, 4) (register, 0x4008, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4dffc4 | 2 |
| expr_5 | ExprNode | (unique, 0x24300, 4) (unique, 0x56300, 4), (const, 0xffff, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4dffc8 | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x4dffc8 | 4 |
| expr_9 | ExprNode | None (ram, 0x4e0070, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x4dffcc | 5 |
| expr_11 | ExprNode | (unique, 0x56300, 4) (unique, 0x1000011e, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4dffcc | 6 |
| expr_13 | ExprNode | (unique, 0x1000011e, 4) (register, 0x4010, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4dffd0 | 7 |
| expr_15 | ExprNode | (unique, 0x24300, 4) (unique, 0x56300, 4), (const, 0xffff, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4dffd4 | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x4dffd4 | 9 |
| expr_19 | ExprNode | None (ram, 0x4e0070, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x4dffd8 | 10 |
| expr_21 | ExprNode | (unique, 0xa900, 8) (unique, 0xa700, 2) | — | — |
| stmt_22 | StmtNode | assignment | 0x4dffd8 | 11 |
| expr_23 | ExprNode | (unique, 0xa700, 2) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | load | 0x4dffdc | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4dffdc | 13 |
| expr_27 | ExprNode | (unique, 0x1000007a, 8) (register, 0x4000, 8), (const, 0x1008, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4dffdc | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000007a, 8), (unique, 0xa900, 8), (const, 0x8... | — | — |
| stmt_30 | StmtNode | assignment | 0x4dffe0 | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x4dffe0 | 16 |
| expr_33 | ExprNode | None (ram, 0x4e0070, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x4dffe4 | 17 |
| expr_35 | ExprNode | (unique, 0xa900, 8) (unique, 0xa700, 2) | — | — |
| stmt_36 | StmtNode | assignment | 0x4dffe4 | 18 |
| expr_37 | ExprNode | (unique, 0xa700, 2) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | load | 0x4dffe8 | 19 |
| expr_39 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4dffe8 | 20 |
| expr_41 | ExprNode | (unique, 0x1000009a, 8) (register, 0x4000, 8), (const, 0x1008, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4dffe8 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000009a, 8), (unique, 0xa900, 8), (const, 0x8... | — | — |
| stmt_44 | StmtNode | assignment | 0x4dffec | 22 |
| expr_45 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x4dffec | 23 |
| expr_47 | ExprNode | None (ram, 0x4e0070, 1), (unique, 0x31600, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x4dfff0 | 24 |
| expr_49 | ExprNode | (unique, 0x82400, 8) (unique, 0x10000000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4dfff0 | 25 |
| expr_51 | ExprNode | (unique, 0x10000000, 4) (unique, 0x10000122, 4), (const, 0x10, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4dfff0 | 26 |
| expr_53 | ExprNode | (unique, 0x10000122, 4) (register, 0x4008, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4dfff8 | 27 |
| expr_55 | ExprNode | (unique, 0x82400, 8) (unique, 0x1000001c, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4dfff8 | 28 |
| expr_57 | ExprNode | (unique, 0x1000001c, 4) (unique, 0x10000126, 4), (const, 0x10, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4dfff8 | 29 |
| expr_59 | ExprNode | (unique, 0x10000126, 4) (register, 0x4010, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4dfffc | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x82400, 8), (const, 0x... | — | — |
| stmt_62 | StmtNode | assignment | 0x4e0000 | 31 |
| expr_63 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x82400, 8), (const, 0x... | — | — |
| stmt_64 | StmtNode | load | 0x4e0004 | 32 |
| expr_65 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4e0004 | 33 |
| expr_67 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x1e, 8) | — | — |
| stmt_68 | StmtNode | load | 0x4e0008 | 34 |
| expr_69 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4e0008 | 35 |
| expr_71 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x1e, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4e000c | 36 |
| expr_73 | ExprNode | (unique, 0x7cb00, 4) (unique, 0x1000012a, 2) | — | — |
| stmt_74 | StmtNode | assignment | 0x4e000c | 37 |
| expr_75 | ExprNode | (unique, 0x1000012a, 2) (register, 0x4018, 2) | — | — |
| stmt_76 | StmtNode | load | 0x4e0014 | 38 |
| expr_77 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (register, 0x4020, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4e0018 | 39 |
| expr_79 | ExprNode | (register, 0x105, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_80 | StmtNode | branch | 0x4e001c | 40 |
| expr_81 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x4e001c | 41 |
| expr_83 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000010a, 8), (unique, 0x10000112, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4e001c | 42 |
| expr_85 | ExprNode | (unique, 0x1000010a, 8) (register, 0x4040, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4e001c | 43 |
| expr_87 | ExprNode | (unique, 0x10000112, 8) (register, 0x4048, 8) | — | — |
| stmt_88 | StmtNode | load | 0x4e0020 | 44 |
| expr_89 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4e0020 | 45 |
| expr_91 | ExprNode | (unique, 0xbc00, 8) (unique, 0x3b500, 8), (const, 0x1e, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4e0024 | 46 |
| expr_93 | ExprNode | (unique, 0x24300, 4) (unique, 0x7cb00, 4), (const, 0xf, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4e002c | 47 |
| expr_95 | ExprNode | (unique, 0x78c00, 4) (unique, 0x24300, 4), (const, 0x7, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4e0030 | 48 |
| expr_97 | ExprNode | (unique, 0x55e00, 4) (unique, 0x78c00, 4), (register, 0x4050, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4e0030 | 49 |
| expr_99 | ExprNode | (register, 0x4050, 4) (unique, 0x4a100, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x4e0034 | 50 |
| expr_101 | ExprNode | (register, 0x5040, 4) (unique, 0x1000012c, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4e0034 | 51 |
| expr_103 | ExprNode | (unique, 0x1000012c, 4) (unique, 0x55e00, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4e0038 | 52 |
| expr_105 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (const, 0x3bfdf3b6, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4e0038 | 53 |
| expr_107 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_108 | StmtNode | store | 0x4e003c | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (register, 0x4020, 8), (register, 0x5000, 4) | — | — |
| stmt_110 | StmtNode | load | 0x4e0040 | 55 |
| expr_111 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4e0040 | 56 |
| expr_113 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x1e, 8) | — | — |
| stmt_114 | StmtNode | load | 0x4e0044 | 57 |
| expr_115 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4e0044 | 58 |
| expr_117 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x1e, 8) | — | — |
| stmt_118 | StmtNode | load | 0x4e0048 | 59 |
| expr_119 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (register, 0x4028, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4e004c | 60 |
| expr_121 | ExprNode | (register, 0x105, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_122 | StmtNode | branch | 0x4e0050 | 61 |
| expr_123 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x4e0050 | 62 |
| expr_125 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100000fa, 8), (unique, 0x10000102, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4e0050 | 63 |
| expr_127 | ExprNode | (unique, 0x100000fa, 8) (register, 0x4040, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4e0050 | 64 |
| expr_129 | ExprNode | (unique, 0x10000102, 8) (register, 0x4048, 8) | — | — |
| stmt_130 | StmtNode | load | 0x4e0054 | 65 |
| expr_131 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4e0054 | 66 |
| expr_133 | ExprNode | (unique, 0xbc00, 8) (unique, 0x3b500, 8), (const, 0x1e, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4e0058 | 67 |
| expr_135 | ExprNode | (unique, 0x81900, 4) (unique, 0x10000130, 4), (const, 0x4, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4e0058 | 68 |
| expr_137 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0xf, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4e0058 | 69 |
| expr_139 | ExprNode | (unique, 0x10000130, 4) (unique, 0x7cb00, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4e005c | 70 |
| expr_141 | ExprNode | (unique, 0x78c00, 4) (unique, 0x81f00, 4), (const, 0x7, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4e0060 | 71 |
| expr_143 | ExprNode | (unique, 0x55e00, 4) (unique, 0x78c00, 4), (register, 0x4040, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4e0060 | 72 |
| expr_145 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x4e0064 | 73 |
| expr_147 | ExprNode | (register, 0x5040, 4) (unique, 0x10000134, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4e0064 | 74 |
| expr_149 | ExprNode | (unique, 0x10000134, 4) (unique, 0x55e00, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4e0068 | 75 |
| expr_151 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (const, 0x3bfdf3b6, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4e0068 | 76 |
| expr_153 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_154 | StmtNode | store | 0x4e006c | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (register, 0x4028, 8), (register, 0x5000, 4) | — | — |
| stmt_156 | StmtNode | return | 0x4e0070 | 78 |
| expr_157 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4dffc0 | (unique, 0x56300, 4) = int_negate((unique, 0x1000011a, 4)) | (unique, 0x56300, 4) | (unique, 0x1000011a, 4) | inferred |
| 1 | 0x4dffc0 | (unique, 0x1000011a, 4) = cast((register, 0x4008, 4)) | (unique, 0x1000011a, 4) | (register, 0x4008, 4) | inferred |
| 2 | 0x4dffc4 | (unique, 0x24300, 4) = int_and((unique, 0x56300, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (unique, 0x56300, 4), (const, 0xffff, 4) | inferred |
| 3 | 0x4dffc8 | (unique, 0x31500, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 4 | 0x4dffc8 | if ((unique, 0x31500, 1)) goto (ram, 0x4e0070, 1) |  | (ram, 0x4e0070, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x4dffcc | (unique, 0x56300, 4) = int_negate((unique, 0x1000011e, 4)) | (unique, 0x56300, 4) | (unique, 0x1000011e, 4) | inferred |
| 6 | 0x4dffcc | (unique, 0x1000011e, 4) = cast((register, 0x4010, 4)) | (unique, 0x1000011e, 4) | (register, 0x4010, 4) | inferred |
| 7 | 0x4dffd0 | (unique, 0x24300, 4) = int_and((unique, 0x56300, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (unique, 0x56300, 4), (const, 0xffff, 4) | inferred |
| 8 | 0x4dffd4 | (unique, 0x31500, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 9 | 0x4dffd4 | if ((unique, 0x31500, 1)) goto (ram, 0x4e0070, 1) |  | (ram, 0x4e0070, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x4dffd8 | (unique, 0xa900, 8) = int_zext((unique, 0xa700, 2)) | (unique, 0xa900, 8) | (unique, 0xa700, 2) | inferred |
| 11 | 0x4dffd8 | (unique, 0xa700, 2) = subpiece((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0xa700, 2) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 12 | 0x4dffdc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x4dffdc | (unique, 0x1000007a, 8) = ptrsub((register, 0x4000, 8), (const, 0x1008, 8)) | (unique, 0x1000007a, 8) | (register, 0x4000, 8), (const, 0x1008, 8) | inferred |
| 14 | 0x4dffdc | (unique, 0xc200, 8) = ptradd((unique, 0x1000007a, 8), (unique, 0xa900, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000007a, 8), (unique, 0xa900, 8), (const, 0x8, 8) | inferred |
| 15 | 0x4dffe0 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 16 | 0x4dffe0 | if ((unique, 0x31600, 1)) goto (ram, 0x4e0070, 1) |  | (ram, 0x4e0070, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x4dffe4 | (unique, 0xa900, 8) = int_zext((unique, 0xa700, 2)) | (unique, 0xa900, 8) | (unique, 0xa700, 2) | inferred |
| 18 | 0x4dffe4 | (unique, 0xa700, 2) = subpiece((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0xa700, 2) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 19 | 0x4dffe8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x4dffe8 | (unique, 0x1000009a, 8) = ptrsub((register, 0x4000, 8), (const, 0x1008, 8)) | (unique, 0x1000009a, 8) | (register, 0x4000, 8), (const, 0x1008, 8) | inferred |
| 21 | 0x4dffe8 | (unique, 0xc200, 8) = ptradd((unique, 0x1000009a, 8), (unique, 0xa900, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000009a, 8), (unique, 0xa900, 8), (const, 0x8, 8) | inferred |
| 22 | 0x4dffec | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 23 | 0x4dffec | if ((unique, 0x31600, 1)) goto (ram, 0x4e0070, 1) |  | (ram, 0x4e0070, 1), (unique, 0x31600, 1) | inferred |
| 24 | 0x4dfff0 | (unique, 0x82400, 8) = int_zext((unique, 0x10000000, 4)) | (unique, 0x82400, 8) | (unique, 0x10000000, 4) | inferred |
| 25 | 0x4dfff0 | (unique, 0x10000000, 4) = int_right((unique, 0x10000122, 4), (const, 0x10, 8)) | (unique, 0x10000000, 4) | (unique, 0x10000122, 4), (const, 0x10, 8) | inferred |
| 26 | 0x4dfff0 | (unique, 0x10000122, 4) = cast((register, 0x4008, 4)) | (unique, 0x10000122, 4) | (register, 0x4008, 4) | inferred |
| 27 | 0x4dfff8 | (unique, 0x82400, 8) = int_zext((unique, 0x1000001c, 4)) | (unique, 0x82400, 8) | (unique, 0x1000001c, 4) | inferred |
| 28 | 0x4dfff8 | (unique, 0x1000001c, 4) = int_right((unique, 0x10000126, 4), (const, 0x10, 8)) | (unique, 0x1000001c, 4) | (unique, 0x10000126, 4), (const, 0x10, 8) | inferred |
| 29 | 0x4dfff8 | (unique, 0x10000126, 4) = cast((register, 0x4010, 4)) | (unique, 0x10000126, 4) | (register, 0x4010, 4) | inferred |
| 30 | 0x4dfffc | (register, 0x4040, 8) = ptradd((register, 0x4040, 8), (unique, 0x82400, 8), (const, 0x28, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x82400, 8), (const, 0x28, 8) | inferred |
| 31 | 0x4e0000 | (register, 0x4048, 8) = ptradd((register, 0x4048, 8), (unique, 0x82400, 8), (const, 0x28, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x82400, 8), (const, 0x28, 8) | inferred |
| 32 | 0x4e0004 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 33 | 0x4e0004 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x1e, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x1e, 8) | inferred |
| 34 | 0x4e0008 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 35 | 0x4e0008 | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x1e, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x1e, 8) | inferred |
| 36 | 0x4e000c | (unique, 0x7cb00, 4) = int_sext((unique, 0x1000012a, 2)) | (unique, 0x7cb00, 4) | (unique, 0x1000012a, 2) | inferred |
| 37 | 0x4e000c | (unique, 0x1000012a, 2) = cast((register, 0x4018, 2)) | (unique, 0x1000012a, 2) | (register, 0x4018, 2) | inferred |
| 38 | 0x4e0014 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x4020, 8) | exact |
| 39 | 0x4e0018 | (register, 0x105, 1) = int_lessequal((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (register, 0x105, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 40 | 0x4e001c | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 41 | 0x4e001c | (unique, 0x3b500, 8) = phi((unique, 0x1000010a, 8), (unique, 0x10000112, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000010a, 8), (unique, 0x10000112, 8) | inferred |
| 42 | 0x4e001c | (unique, 0x1000010a, 8) = copy((register, 0x4040, 8)) | (unique, 0x1000010a, 8) | (register, 0x4040, 8) | inferred |
| 43 | 0x4e001c | (unique, 0x10000112, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000112, 8) | (register, 0x4048, 8) | inferred |
| 44 | 0x4e0020 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 45 | 0x4e0020 | (unique, 0xbc00, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x1e, 8)) | (unique, 0xbc00, 8) | (unique, 0x3b500, 8), (const, 0x1e, 8) | inferred |
| 46 | 0x4e0024 | (unique, 0x24300, 4) = int_and((unique, 0x7cb00, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (unique, 0x7cb00, 4), (const, 0xf, 4) | inferred |
| 47 | 0x4e002c | (unique, 0x78c00, 4) = (unique, 0x24300, 4) - (const, 0x7, 4) | (unique, 0x78c00, 4) | (unique, 0x24300, 4), (const, 0x7, 4) | exact |
| 48 | 0x4e0030 | (unique, 0x55e00, 4) = int_mult((unique, 0x78c00, 4), (register, 0x4050, 4)) | (unique, 0x55e00, 4) | (unique, 0x78c00, 4), (register, 0x4050, 4) | inferred |
| 49 | 0x4e0030 | (register, 0x4050, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 4) | (unique, 0x4a100, 1) | inferred |
| 50 | 0x4e0034 | (register, 0x5040, 4) = int2float((unique, 0x1000012c, 4)) | (register, 0x5040, 4) | (unique, 0x1000012c, 4) | inferred |
| 51 | 0x4e0034 | (unique, 0x1000012c, 4) = cast((unique, 0x55e00, 4)) | (unique, 0x1000012c, 4) | (unique, 0x55e00, 4) | inferred |
| 52 | 0x4e0038 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x3bfdf3b6, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x3bfdf3b6, 4) | inferred |
| 53 | 0x4e0038 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 54 | 0x4e003c | *((register, 0x4020, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4020, 8), (register, 0x5000, 4) | exact |
| 55 | 0x4e0040 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 56 | 0x4e0040 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x1e, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x1e, 8) | inferred |
| 57 | 0x4e0044 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 58 | 0x4e0044 | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x1e, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x1e, 8) | inferred |
| 59 | 0x4e0048 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x4028, 8) | exact |
| 60 | 0x4e004c | (register, 0x105, 1) = int_lessequal((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (register, 0x105, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 61 | 0x4e0050 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 62 | 0x4e0050 | (unique, 0x3b500, 8) = phi((unique, 0x100000fa, 8), (unique, 0x10000102, 8)) | (unique, 0x3b500, 8) | (unique, 0x100000fa, 8), (unique, 0x10000102, 8) | inferred |
| 63 | 0x4e0050 | (unique, 0x100000fa, 8) = copy((register, 0x4040, 8)) | (unique, 0x100000fa, 8) | (register, 0x4040, 8) | inferred |
| 64 | 0x4e0050 | (unique, 0x10000102, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000102, 8) | (register, 0x4048, 8) | inferred |
| 65 | 0x4e0054 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 66 | 0x4e0054 | (unique, 0xbc00, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x1e, 8)) | (unique, 0xbc00, 8) | (unique, 0x3b500, 8), (const, 0x1e, 8) | inferred |
| 67 | 0x4e0058 | (unique, 0x81900, 4) = int_right((unique, 0x10000130, 4), (const, 0x4, 4)) | (unique, 0x81900, 4) | (unique, 0x10000130, 4), (const, 0x4, 4) | inferred |
| 68 | 0x4e0058 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0xf, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0xf, 4) | inferred |
| 69 | 0x4e0058 | (unique, 0x10000130, 4) = cast((unique, 0x7cb00, 4)) | (unique, 0x10000130, 4) | (unique, 0x7cb00, 4) | inferred |
| 70 | 0x4e005c | (unique, 0x78c00, 4) = (unique, 0x81f00, 4) - (const, 0x7, 4) | (unique, 0x78c00, 4) | (unique, 0x81f00, 4), (const, 0x7, 4) | exact |
| 71 | 0x4e0060 | (unique, 0x55e00, 4) = int_mult((unique, 0x78c00, 4), (register, 0x4040, 4)) | (unique, 0x55e00, 4) | (unique, 0x78c00, 4), (register, 0x4040, 4) | inferred |
| 72 | 0x4e0060 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 73 | 0x4e0064 | (register, 0x5040, 4) = int2float((unique, 0x10000134, 4)) | (register, 0x5040, 4) | (unique, 0x10000134, 4) | inferred |
| 74 | 0x4e0064 | (unique, 0x10000134, 4) = cast((unique, 0x55e00, 4)) | (unique, 0x10000134, 4) | (unique, 0x55e00, 4) | inferred |
| 75 | 0x4e0068 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x3bfdf3b6, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x3bfdf3b6, 4) | inferred |
| 76 | 0x4e0068 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 77 | 0x4e006c | *((register, 0x4028, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4028, 8), (register, 0x5000, 4) | exact |
| 78 | 0x4e0070 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x4dffc0\n0x4dffc8"]
    BB1["Block 1\n0x4dffcc\n0x4dffd4"]
    BB2["Block 2\n0x4dffd8\n0x4dffe0"]
    BB3["Block 3\n0x4dffe4\n0x4dffec"]
    BB4["Block 4\n0x4dfff0\n0x4e001c"]
    BB5["Block 5\n0x4e001c\n0x4e001c"]
    BB6["Block 6\n0x4e001c\n0x4e0050"]
    BB7["Block 7\n0x4e0050\n0x4e0050"]
    BB8["Block 8\n0x4e0050\n0x4e006c"]
    BB9["Block 9\n0x4e0070\n0x4e0070"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4dffc0 | 0x4dffc8 | 0 | 2 |
| 1 | 0x4dffcc | 0x4dffd4 | 1 | 2 |
| 2 | 0x4dffd8 | 0x4dffe0 | 1 | 2 |
| 3 | 0x4dffe4 | 0x4dffec | 1 | 2 |
| 4 | 0x4dfff0 | 0x4e001c | 1 | 2 |
| 5 | 0x4e001c | 0x4e001c | 1 | 1 |
| 6 | 0x4e001c | 0x4e0050 | 2 | 2 |
| 7 | 0x4e0050 | 0x4e0050 | 1 | 1 |
| 8 | 0x4e0050 | 0x4e006c | 2 | 1 |
| 9 | 0x4e0070 | 0x4e0070 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x4dffc0\n0x4dffcb"]
    BB1["Block 1\n0x4dffcc\n0x4dffd7"]
    BB2["Block 2\n0x4dffd8\n0x4dffe3"]
    BB3["Block 3\n0x4dffe4\n0x4dffef"]
    BB4["Block 4\n0x4dfff0\n0x4e006f"]
    BB5["Block 5\n0x4e0070\n0x4e0073"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4dffc0 | 0x4dffcb | 3 |
| 1 | 0x4dffcc | 0x4dffd7 | 3 |
| 2 | 0x4dffd8 | 0x4dffe3 | 3 |
| 3 | 0x4dffe4 | 0x4dffef | 3 |
| 4 | 0x4dfff0 | 0x4e006f | 32 |
| 5 | 0x4e0070 | 0x4e0073 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPathFind * |
| parameter | Node1 | /DWARF/pathfind.h/CNodeAddress pack()... |
| parameter | RandomSeed | typedef UInt16 word |
| parameter | Node2 | /DWARF/pathfind.h/CNodeAddress pack()... |
| parameter | pY | float * |
| parameter | pX | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4020, 8) |
| global_write | addr: (register, 0x4028, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    TakeWidthIntoAccountForCoors["TakeWidthIntoAccountForCoors"]
    TakeWidthIntoAccountForCoors_caller["TakeWidthIntoAccountForCoors"]
    TakeWidthIntoAccountForCoors_caller --> TakeWidthIntoAccountForCoors
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `TakeWidthIntoAccountForCoors` | `CPathFind` | `0x31bd50` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93ef58` | — | — | DATA | No | Yes |
| `0x31bd5c` | CPathFind::TakeWidthIntoAccountForCoors | CPathFind | COMPUTED_CALL | Yes | Yes |
| `0x8723b0` | — | — | INDIRECTION | No | Yes |
| `0x8b6f18` | — | — | DATA | No | Yes |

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

