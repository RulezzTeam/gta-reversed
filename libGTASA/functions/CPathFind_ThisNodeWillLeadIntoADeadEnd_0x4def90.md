# Function: `ThisNodeWillLeadIntoADeadEnd`

> **Qualified Name:** `CPathFind::ThisNodeWillLeadIntoADeadEnd`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4def90` |
| **Signature** | `bool ThisNodeWillLeadIntoADeadEnd(CPathFind * this, CPathNode * pToNode, CPathNode * pFromNode)` |
| **Return Type** | `bool` |
| **Namespace** | `CPathFind` |
| **Class** | `CPathFind` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 43 |
| **Body Range** | `0x4def90` .. `0x4df03b` |

## Function Metadata

**Comment:**

pathfind.cpp:4994
DWARF DIE: 598943
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool ThisNodeWillLeadIntoADeadEnd(CPathFind * this, CPathNode * pToNode, CPathNode * pFromNode)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4def90
 * Qualified namespace: CPathFind
 * Class / struct (namespace): CPathFind
 * Signature: bool ThisNodeWillLeadIntoADeadEnd(CPathFind * this, CPathNode * pToNode, CPathNode * pFromNode)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: bool | bool
 * TYPE: CPathFind * | CPathFind
 * TYPE: CPathNode * | CPathNode
 * TYPE: uint | uint
 * TYPE: long | long
 */

/* pathfind.cpp:4994
   DWARF DIE: 598943
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool ThisNodeWillLeadIntoADeadEnd(CPathFind * this, CPathNode *
   pToNode, CPathNode * pFromNode) */

bool __thiscall
CPathFind::ThisNodeWillLeadIntoADeadEnd(CPathFind *this,CPathNode *pToNode,CPathNode *pFromNode)

{
  bool bVar1;
  uint uVar2;
  CPathNode *pCVar3;
  long lVar4;
  CPathNode *pCVar5;
  
                    /* Unresolved local var: CPathNode * pSuccessFullCandidate@[???] */
  do {
    pCVar3 = pToNode;
                    /* Begin: lexical_block_0
                       Unresolved local var: Int32 Neighbour@[???] */
    if ((*(ushort *)&pCVar3->field_0x20 & 0xf) == 0) {
      return true;
    }
    lVar4 = 0;
    pToNode = (CPathNode *)0x0;
    do {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: CPathNode * pCandidate@[???]
                       Unresolved local var: CNodeAddress Candidate@[???] */
                    /* Begin: inline bool IsRegionLoaded(CPathFind * this, CNodeAddress Node) */
      pCVar5 = this->pNodes
               [ThePaths.pAdjacentNodes[(pCVar3->Address).Region]
                [pCVar3->IndexAdjacentNodes + lVar4].Region];
      if (pCVar5 != (CPathNode *)0x0) {
        uVar2 = (uint)ThePaths.pAdjacentNodes[(pCVar3->Address).Region]
                      [pCVar3->IndexAdjacentNodes + lVar4] >> 0x10;
        if (((pCVar5 + uVar2 != pFromNode) && (9 < ((byte)pCVar5[uVar2].field_0x22 >> 4) - 1)) &&
           (bVar1 = pToNode != (CPathNode *)0x0, pToNode = pCVar5 + uVar2, bVar1)) {
          return false;
        }
      }
      lVar4 = lVar4 + 1;
    } while (lVar4 < (long)(ulong)(*(ushort *)&pCVar3->field_0x20 & 0xf));
    pFromNode = pCVar3;
    if (pToNode == (CPathNode *)0x0) {
      return true;
    }
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4def98` | **COPY** | `(unique, 0x100000ed, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 1 | `0x4def98` | **COPY** | `(unique, 0x10000105, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 2 | `0x4def9c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000011d, 8)` | Load value from memory address |
| 3 | `0x4def9c` | **MULTIEQUAL** | `(unique, 0x100000fd, 8)` | `(unique, 0x100000ed, 8), (unique, 0x100000f5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x4def9c` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(unique, 0x10000105, 8), (unique, 0x1000010d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x4def9c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4def9c` | **COPY** | `(register, 0x4008, 8)` | `(unique, 0x100000fd, 8)` | Direct copy/assignment of a value |
| 7 | `0x4def9c` | **CAST** | `(unique, 0x1000011d, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 8 | `0x4defa0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4050, 4), (const, 0xf, 4)` | Bitwise AND |
| 9 | `0x4defa0` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 10 | `0x4defa0` | **INT_AND** | `(unique, 0x1000002d, 2)` | `(unique, 0x4a500, 2), (const, 0xf, 2)` | Bitwise AND |
| 11 | `0x4defa4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x1000002d, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 12 | `0x4defa4` | **CBRANCH** | `` | `(ram, 0x4df02c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13 | `0x4defa8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000051, 8)` | Load value from memory address |
| 14 | `0x4defa8` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 15 | `0x4defa8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4defa8` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4defac` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 18 | `0x4defac` | **INT_SEXT** | `(register, 0x4070, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 19 | `0x4defac` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4defb0` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 21 | `0x4defb4` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 22 | `0x4defbc` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x4defbc` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4defbc` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(unique, 0x10000031, 8), (const, 0x1488, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4defbc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000091, 8), (register, 0x4068, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x4defc0` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 27 | `0x4defc8` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 28 | `0x4defc8` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x4defc8` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x4defc8` | **INT_ADD** | `(unique, 0x100000bc, 8)` | `(register, 0x4070, 8), (register, 0x4050, 8)` | Integer addition |
| 31 | `0x4defc8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4068, 8), (unique, 0x100000bc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x4defcc` | **INT_ZEXT** | `(unique, 0xa900, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 33 | `0x4defcc` | **SUBPIECE** | `(unique, 0xa700, 2)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 34 | `0x4defd0` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x4defd0` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(register, 0x4000, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4defd0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000079, 8), (unique, 0xa900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x4defd8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 38 | `0x4defd8` | **CBRANCH** | `` | `(ram, 0x4df004, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 39 | `0x4defdc` | **INT_RIGHT** | `(unique, 0x10000000, 4)` | `(unique, 0x10000125, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 40 | `0x4defdc` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(unique, 0x10000000, 4)` | Zero-extend integer to a larger bit-width |
| 41 | `0x4defdc` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(unique, 0x10000000, 4)` | Zero-extend integer to a larger bit-width |
| 42 | `0x4defdc` | **CAST** | `(unique, 0x10000125, 4)` | `(unique, 0x49a00, 4)` | Type cast without changing bit representation |
| 43 | `0x4defe0` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4078, 8), (register, 0x4080, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x4defe4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4010, 8)` | Integer inequality comparison (!=) |
| 45 | `0x4defe8` | **CBRANCH** | `` | `(ram, 0x4df004, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 46 | `0x4deff0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 47 | `0x4deff0` | **PTRADD** | `(unique, 0x100000dc, 8)` | `(register, 0x4078, 8), (register, 0x4080, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x4deff0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000dc, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x4deff4` | **INT_ZEXT** | `(unique, 0x81900, 4)` | `(unique, 0x10000024, 1)` | Zero-extend integer to a larger bit-width |
| 50 | `0x4deff4` | **INT_RIGHT** | `(unique, 0x10000024, 1)` | `(unique, 0x10000129, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 51 | `0x4deff4` | **CAST** | `(unique, 0x10000129, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 52 | `0x4deff8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x81900, 4), (const, 0x1, 4)` | Integer subtraction |
| 53 | `0x4deffc` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x9, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 54 | `0x4df000` | **CBRANCH** | `` | `(ram, 0x4df018, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 55 | `0x4df008` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 56 | `0x4df008` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x10000115, 8), (register, 0x4058, 8), (register, 0x4058, 8)...` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x4df010` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0x1000012a, 8)` | Signed integer less-than (<) |
| 58 | `0x4df010` | **CBRANCH** | `` | `(ram, 0x4defc8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 59 | `0x4df010` | **CAST** | `(unique, 0x1000012a, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 60 | `0x4df018` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 61 | `0x4df018` | **CBRANCH** | `` | `(ram, 0x4df008, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 62 | `0x4df018` | **COPY** | `(unique, 0x10000115, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 63 | `0x4df028` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 64 | `0x4df028` | **CBRANCH** | `` | `(ram, 0x4def9c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 65 | `0x4df028` | **COPY** | `(unique, 0x100000f5, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 66 | `0x4df028` | **COPY** | `(unique, 0x1000010d, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 67 | `0x4df030` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 68 | `0x4df030` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 69 | `0x4df030` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 70 | `0x4df030` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 71 | `0x4df038` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 72 | `0x4df038` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (unique, 0x31600, 1) | ? | — | 127 | 128 | 1 |
| this | (register, 0x4000, 8) | ? | — | 371 | 371 | 0 |
| pCVar3 | (register, 0x4008, 8) | ? | — | 364 | 397 | 33 |
| uVar2 | (unique, 0x10000000, 4) | ? | — | 346 | 392 | 46 |
| pCVar5 | (register, 0x4078, 8) | ? | — | 57 | 386 | 329 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 104 | 312 | 208 |
| lVar4 | (register, 0x4050, 8) | ? | — | 104 | 382 | 278 |
| lVar4 | (register, 0x4050, 8) | ? | — | 17 | 312 | 295 |
| pFromNode | (unique, 0x10000105, 8) | ? | — | 309 | 396 | 87 |
| pFromNode | (unique, 0x1000010d, 8) | ? | — | 309 | 397 | 88 |
| pFromNode | (register, 0x4010, 8) | ? | — | 68 | 309 | 241 |
| pFromNode | (register, 0x4010, 8) | ? | — | 396 | 396 | 0 |
| pToNode | (unique, 0x100000ed, 8) | ? | — | 307 | 393 | 86 |
| pToNode | (unique, 0x100000f5, 8) | ? | — | 307 | 394 | 87 |
| pToNode | (unique, 0x100000fd, 8) | ? | — | 307 | 395 | 88 |
| pToNode | (unique, 0x10000115, 8) | ? | — | 315 | 398 | 83 |
| pToNode | (register, 0x4008, 8) | ? | — | 393 | 393 | 0 |
| pToNode | (register, 0x4058, 8) | ? | — | 122 | 394 | 272 |
| pToNode | (register, 0x4058, 8) | ? | — | 127 | 316 | 189 |
| pToNode | (register, 0x4058, 8) | ? | — | 18 | 316 | 298 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPathFind * | 1 |
| pFromNode | CPathNode * | 4 |
| pToNode | CPathNode * | 8 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar4 | (register, 0x4050, 8) | 0x4defc8 | INT_ADD@0x4defc8, INT_ADD@0x4df008 |
| pFromNode | (register, 0x4010, 8) | 0x4def9c | INT_NOTEQUAL@0x4defe4 |
| pToNode | (unique, 0x100000fd, 8) | 0x4def9c | COPY@0x4def9c |
| pToNode | (register, 0x4058, 8) | 0x4df008 | MULTIEQUAL@0x4defc8, INT_EQUAL@0x4df028, COPY@0x4df028 |
| pToNode | (register, 0x4058, 8) | 0x4defc8 | INT_NOTEQUAL@0x4df018, MULTIEQUAL@0x4df008, MULTIEQUAL@0x4df008, MULTIEQUAL@0x4df008 |

### SSA Def-Use Graph

Nodes: 20 | Edges: 50

## Decompiler AST

Nodes: 159 | Edges: 158

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4def90 | — |
| block_1 | BlockNode | B1 | 0x4def9c | — |
| block_2 | BlockNode | B2 | 0x4df02c | — |
| block_3 | BlockNode | B3 | 0x4defa8 | — |
| block_4 | BlockNode | B4 | 0x4defc8 | — |
| block_5 | BlockNode | B5 | 0x4defdc | — |
| block_6 | BlockNode | B6 | 0x4defec | — |
| block_7 | BlockNode | B7 | 0x4df018 | — |
| block_8 | BlockNode | B8 | 0x4df01c | — |
| block_9 | BlockNode | B9 | 0x4df008 | — |
| block_10 | BlockNode | B10 | 0x4df014 | — |
| block_11 | BlockNode | B11 | 0x4df02c | — |
| stmt_0 | StmtNode | assignment | 0x4def98 | 0 |
| expr_1 | ExprNode | (unique, 0x100000ed, 8) (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4def98 | 1 |
| expr_3 | ExprNode | (unique, 0x10000105, 8) (register, 0x4010, 8) | — | — |
| stmt_4 | StmtNode | load | 0x4def9c | 2 |
| expr_5 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x1000011d, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4def9c | 3 |
| expr_7 | ExprNode | (unique, 0x100000fd, 8) (unique, 0x100000ed, 8), (unique, 0x100000f5, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4def9c | 4 |
| expr_9 | ExprNode | (register, 0x4010, 8) (unique, 0x10000105, 8), (unique, 0x1000010d, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4def9c | 5 |
| expr_11 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4def9c | 6 |
| expr_13 | ExprNode | (register, 0x4008, 8) (unique, 0x100000fd, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4def9c | 7 |
| expr_15 | ExprNode | (unique, 0x1000011d, 8) (unique, 0xbe00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4defa0 | 8 |
| expr_17 | ExprNode | (unique, 0x24300, 4) (register, 0x4050, 4), (const, 0xf, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4defa0 | 9 |
| expr_19 | ExprNode | (register, 0x4050, 4) (unique, 0x4a500, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x4defa0 | 10 |
| expr_21 | ExprNode | (unique, 0x1000002d, 2) (unique, 0x4a500, 2), (const, 0xf, 2) | — | — |
| stmt_22 | StmtNode | assignment | 0x4defa4 | 11 |
| expr_23 | ExprNode | (unique, 0x31500, 1) (unique, 0x1000002d, 2), (const, 0x0, 2) | — | — |
| stmt_24 | StmtNode | branch | 0x4defa4 | 12 |
| expr_25 | ExprNode | None (ram, 0x4df02c, 1), (unique, 0x31500, 1) | — | — |
| stmt_26 | StmtNode | load | 0x4defa8 | 13 |
| expr_27 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000051, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4defa8 | 14 |
| expr_29 | ExprNode | (register, 0x4068, 8) (unique, 0x4a500, 2) | — | — |
| stmt_30 | StmtNode | assignment | 0x4defa8 | 15 |
| expr_31 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x1a, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4defa8 | 16 |
| expr_33 | ExprNode | (unique, 0x10000051, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | load | 0x4defac | 17 |
| expr_35 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4defac | 18 |
| expr_37 | ExprNode | (register, 0x4070, 8) (unique, 0x4c100, 2) | — | — |
| stmt_38 | StmtNode | assignment | 0x4defac | 19 |
| expr_39 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4defb0 | 20 |
| expr_41 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4defb4 | 21 |
| expr_43 | ExprNode | (register, 0x4058, 8) (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | load | 0x4defbc | 22 |
| expr_45 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4defbc | 23 |
| expr_47 | ExprNode | (unique, 0x10000031, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4defbc | 24 |
| expr_49 | ExprNode | (unique, 0x10000091, 8) (unique, 0x10000031, 8), (const, 0x1488, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4defbc | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000091, 8), (register, 0x4068, 8), (const, 0... | — | — |
| stmt_52 | StmtNode | assignment | 0x4defc0 | 26 |
| expr_53 | ExprNode | (register, 0x4060, 8) (unique, 0x24300, 4) | — | — |
| stmt_54 | StmtNode | load | 0x4defc8 | 27 |
| expr_55 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4defc8 | 28 |
| expr_57 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4defc8 | 29 |
| expr_59 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (register, 0x4058, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4defc8 | 30 |
| expr_61 | ExprNode | (unique, 0x100000bc, 8) (register, 0x4070, 8), (register, 0x4050, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4defc8 | 31 |
| expr_63 | ExprNode | (unique, 0xe300, 8) (register, 0x4068, 8), (unique, 0x100000bc, 8), (const, 0... | — | — |
| stmt_64 | StmtNode | assignment | 0x4defcc | 32 |
| expr_65 | ExprNode | (unique, 0xa900, 8) (unique, 0xa700, 2) | — | — |
| stmt_66 | StmtNode | assignment | 0x4defcc | 33 |
| expr_67 | ExprNode | (unique, 0xa700, 2) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | load | 0x4defd0 | 34 |
| expr_69 | ExprNode | (register, 0x4078, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4defd0 | 35 |
| expr_71 | ExprNode | (unique, 0x10000079, 8) (register, 0x4000, 8), (const, 0x1008, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4defd0 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000079, 8), (unique, 0xa900, 8), (const, 0x8... | — | — |
| stmt_74 | StmtNode | assignment | 0x4defd8 | 37 |
| expr_75 | ExprNode | (unique, 0x31600, 1) (register, 0x4078, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x4defd8 | 38 |
| expr_77 | ExprNode | None (ram, 0x4df004, 1), (unique, 0x31600, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x4defdc | 39 |
| expr_79 | ExprNode | (unique, 0x10000000, 4) (unique, 0x10000125, 4), (const, 0x10, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4defdc | 40 |
| expr_81 | ExprNode | (register, 0x4080, 8) (unique, 0x10000000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4defdc | 41 |
| expr_83 | ExprNode | (register, 0x4080, 8) (unique, 0x10000000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4defdc | 42 |
| expr_85 | ExprNode | (unique, 0x10000125, 4) (unique, 0x49a00, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4defe0 | 43 |
| expr_87 | ExprNode | (register, 0x4058, 8) (register, 0x4078, 8), (register, 0x4080, 8), (const, 0... | — | — |
| stmt_88 | StmtNode | assignment | 0x4defe4 | 44 |
| expr_89 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (register, 0x4010, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x4defe8 | 45 |
| expr_91 | ExprNode | None (ram, 0x4df004, 1), (register, 0x108, 1) | — | — |
| stmt_92 | StmtNode | load | 0x4deff0 | 46 |
| expr_93 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4deff0 | 47 |
| expr_95 | ExprNode | (unique, 0x100000dc, 8) (register, 0x4078, 8), (register, 0x4080, 8), (const,... | — | — |
| stmt_96 | StmtNode | assignment | 0x4deff0 | 48 |
| expr_97 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000dc, 8), (const, 0x22, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4deff4 | 49 |
| expr_99 | ExprNode | (unique, 0x81900, 4) (unique, 0x10000024, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x4deff4 | 50 |
| expr_101 | ExprNode | (unique, 0x10000024, 1) (unique, 0x10000129, 1), (const, 0x4, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4deff4 | 51 |
| expr_103 | ExprNode | (unique, 0x10000129, 1) (unique, 0x4a100, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x4deff8 | 52 |
| expr_105 | ExprNode | (unique, 0x78c00, 4) (unique, 0x81900, 4), (const, 0x1, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4deffc | 53 |
| expr_107 | ExprNode | (register, 0x105, 1) (const, 0x9, 4), (unique, 0x78c00, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x4df000 | 54 |
| expr_109 | ExprNode | None (ram, 0x4df018, 1), (register, 0x105, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x4df008 | 55 |
| expr_111 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4df008 | 56 |
| expr_113 | ExprNode | (register, 0x4058, 8) (unique, 0x10000115, 8), (register, 0x4058, 8), (regist... | — | — |
| stmt_114 | StmtNode | assignment | 0x4df010 | 57 |
| expr_115 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (unique, 0x1000012a, 8) | — | — |
| stmt_116 | StmtNode | branch | 0x4df010 | 58 |
| expr_117 | ExprNode | None (ram, 0x4defc8, 1), (unique, 0x2400, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x4df010 | 59 |
| expr_119 | ExprNode | (unique, 0x1000012a, 8) (register, 0x4060, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4df018 | 60 |
| expr_121 | ExprNode | (unique, 0x31600, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | branch | 0x4df018 | 61 |
| expr_123 | ExprNode | None (ram, 0x4df008, 1), (unique, 0x31600, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x4df018 | 62 |
| expr_125 | ExprNode | (unique, 0x10000115, 8) (register, 0x4058, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4df028 | 63 |
| expr_127 | ExprNode | (unique, 0x31400, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | branch | 0x4df028 | 64 |
| expr_129 | ExprNode | None (ram, 0x4def9c, 1), (unique, 0x31400, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x4df028 | 65 |
| expr_131 | ExprNode | (unique, 0x100000f5, 8) (register, 0x4058, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4df028 | 66 |
| expr_133 | ExprNode | (unique, 0x1000010d, 8) (register, 0x4008, 8) | — | — |
| stmt_134 | StmtNode | return | 0x4df030 | 67 |
| expr_135 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x4df030 | 68 |
| expr_137 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x4df030 | 69 |
| expr_139 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_140 | StmtNode | return | 0x4df030 | 70 |
| expr_141 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_142 | StmtNode | return | 0x4df038 | 71 |
| expr_143 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x4df038 | 72 |
| expr_145 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4def98 | (unique, 0x100000ed, 8) = copy((register, 0x4008, 8)) | (unique, 0x100000ed, 8) | (register, 0x4008, 8) | inferred |
| 1 | 0x4def98 | (unique, 0x10000105, 8) = copy((register, 0x4010, 8)) | (unique, 0x10000105, 8) | (register, 0x4010, 8) | inferred |
| 2 | 0x4def9c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x1000011d, 8) | exact |
| 3 | 0x4def9c | (unique, 0x100000fd, 8) = phi((unique, 0x100000ed, 8), (unique, 0x100000f5, 8)) | (unique, 0x100000fd, 8) | (unique, 0x100000ed, 8), (unique, 0x100000f5, 8) | inferred |
| 4 | 0x4def9c | (register, 0x4010, 8) = phi((unique, 0x10000105, 8), (unique, 0x1000010d, 8)) | (register, 0x4010, 8) | (unique, 0x10000105, 8), (unique, 0x1000010d, 8) | inferred |
| 5 | 0x4def9c | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 6 | 0x4def9c | (register, 0x4008, 8) = copy((unique, 0x100000fd, 8)) | (register, 0x4008, 8) | (unique, 0x100000fd, 8) | inferred |
| 7 | 0x4def9c | (unique, 0x1000011d, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000011d, 8) | (unique, 0xbe00, 8) | inferred |
| 8 | 0x4defa0 | (unique, 0x24300, 4) = int_and((register, 0x4050, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (register, 0x4050, 4), (const, 0xf, 4) | inferred |
| 9 | 0x4defa0 | (register, 0x4050, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4050, 4) | (unique, 0x4a500, 2) | inferred |
| 10 | 0x4defa0 | (unique, 0x1000002d, 2) = int_and((unique, 0x4a500, 2), (const, 0xf, 2)) | (unique, 0x1000002d, 2) | (unique, 0x4a500, 2), (const, 0xf, 2) | inferred |
| 11 | 0x4defa4 | (unique, 0x31500, 1) = int_equal((unique, 0x1000002d, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x1000002d, 2), (const, 0x0, 2) | inferred |
| 12 | 0x4defa4 | if ((unique, 0x31500, 1)) goto (ram, 0x4df02c, 1) |  | (ram, 0x4df02c, 1), (unique, 0x31500, 1) | inferred |
| 13 | 0x4defa8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000051, 8) | exact |
| 14 | 0x4defa8 | (register, 0x4068, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4068, 8) | (unique, 0x4a500, 2) | inferred |
| 15 | 0x4defa8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x1a, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x1a, 8) | inferred |
| 16 | 0x4defa8 | (unique, 0x10000051, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000051, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 17 | 0x4defac | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 18 | 0x4defac | (register, 0x4070, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4070, 8) | (unique, 0x4c100, 2) | inferred |
| 19 | 0x4defac | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 20 | 0x4defb0 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 21 | 0x4defb4 | (register, 0x4058, 8) = copy((const, 0x0, 8)) | (register, 0x4058, 8) | (const, 0x0, 8) | inferred |
| 22 | 0x4defbc | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x4defbc | (unique, 0x10000031, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x10000031, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 24 | 0x4defbc | (unique, 0x10000091, 8) = ptrsub((unique, 0x10000031, 8), (const, 0x1488, 8)) | (unique, 0x10000091, 8) | (unique, 0x10000031, 8), (const, 0x1488, 8) | inferred |
| 25 | 0x4defbc | (unique, 0xc200, 8) = ptradd((unique, 0x10000091, 8), (register, 0x4068, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000091, 8), (register, 0x4068, 8), (const, 0x8, 8) | inferred |
| 26 | 0x4defc0 | (register, 0x4060, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4060, 8) | (unique, 0x24300, 4) | inferred |
| 27 | 0x4defc8 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 28 | 0x4defc8 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 29 | 0x4defc8 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (register, 0x4058, 8) | inferred |
| 30 | 0x4defc8 | (unique, 0x100000bc, 8) = (register, 0x4070, 8) + (register, 0x4050, 8) | (unique, 0x100000bc, 8) | (register, 0x4070, 8), (register, 0x4050, 8) | exact |
| 31 | 0x4defc8 | (unique, 0xe300, 8) = ptradd((register, 0x4068, 8), (unique, 0x100000bc, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4068, 8), (unique, 0x100000bc, 8), (const, 0x4, 8) | inferred |
| 32 | 0x4defcc | (unique, 0xa900, 8) = int_zext((unique, 0xa700, 2)) | (unique, 0xa900, 8) | (unique, 0xa700, 2) | inferred |
| 33 | 0x4defcc | (unique, 0xa700, 2) = subpiece((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0xa700, 2) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 34 | 0x4defd0 | (register, 0x4078, 8) = *((const, 0x1b1, 4)) | (register, 0x4078, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x4defd0 | (unique, 0x10000079, 8) = ptrsub((register, 0x4000, 8), (const, 0x1008, 8)) | (unique, 0x10000079, 8) | (register, 0x4000, 8), (const, 0x1008, 8) | inferred |
| 36 | 0x4defd0 | (unique, 0xc200, 8) = ptradd((unique, 0x10000079, 8), (unique, 0xa900, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000079, 8), (unique, 0xa900, 8), (const, 0x8, 8) | inferred |
| 37 | 0x4defd8 | (unique, 0x31600, 1) = int_notequal((register, 0x4078, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4078, 8), (const, 0x0, 8) | inferred |
| 38 | 0x4defd8 | if ((unique, 0x31600, 1)) goto (ram, 0x4df004, 1) |  | (ram, 0x4df004, 1), (unique, 0x31600, 1) | inferred |
| 39 | 0x4defdc | (unique, 0x10000000, 4) = int_right((unique, 0x10000125, 4), (const, 0x10, 8)) | (unique, 0x10000000, 4) | (unique, 0x10000125, 4), (const, 0x10, 8) | inferred |
| 40 | 0x4defdc | (register, 0x4080, 8) = int_zext((unique, 0x10000000, 4)) | (register, 0x4080, 8) | (unique, 0x10000000, 4) | inferred |
| 41 | 0x4defdc | (register, 0x4080, 8) = int_zext((unique, 0x10000000, 4)) | (register, 0x4080, 8) | (unique, 0x10000000, 4) | inferred |
| 42 | 0x4defdc | (unique, 0x10000125, 4) = cast((unique, 0x49a00, 4)) | (unique, 0x10000125, 4) | (unique, 0x49a00, 4) | inferred |
| 43 | 0x4defe0 | (register, 0x4058, 8) = ptradd((register, 0x4078, 8), (register, 0x4080, 8), (const, 0x28, 8)) | (register, 0x4058, 8) | (register, 0x4078, 8), (register, 0x4080, 8), (const, 0x28, 8) | inferred |
| 44 | 0x4defe4 | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4010, 8) | inferred |
| 45 | 0x4defe8 | if ((register, 0x108, 1)) goto (ram, 0x4df004, 1) |  | (ram, 0x4df004, 1), (register, 0x108, 1) | inferred |
| 46 | 0x4deff0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 47 | 0x4deff0 | (unique, 0x100000dc, 8) = ptradd((register, 0x4078, 8), (register, 0x4080, 8), (const, 0x28, 8)) | (unique, 0x100000dc, 8) | (register, 0x4078, 8), (register, 0x4080, 8), (const, 0x28, 8) | inferred |
| 48 | 0x4deff0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000dc, 8), (const, 0x22, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000dc, 8), (const, 0x22, 8) | inferred |
| 49 | 0x4deff4 | (unique, 0x81900, 4) = int_zext((unique, 0x10000024, 1)) | (unique, 0x81900, 4) | (unique, 0x10000024, 1) | inferred |
| 50 | 0x4deff4 | (unique, 0x10000024, 1) = int_right((unique, 0x10000129, 1), (const, 0x4, 4)) | (unique, 0x10000024, 1) | (unique, 0x10000129, 1), (const, 0x4, 4) | inferred |
| 51 | 0x4deff4 | (unique, 0x10000129, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000129, 1) | (unique, 0x4a100, 1) | inferred |
| 52 | 0x4deff8 | (unique, 0x78c00, 4) = (unique, 0x81900, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x81900, 4), (const, 0x1, 4) | exact |
| 53 | 0x4deffc | (register, 0x105, 1) = int_less((const, 0x9, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x9, 4), (unique, 0x78c00, 4) | inferred |
| 54 | 0x4df000 | if ((register, 0x105, 1)) goto (ram, 0x4df018, 1) |  | (ram, 0x4df018, 1), (register, 0x105, 1) | inferred |
| 55 | 0x4df008 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 56 | 0x4df008 | (register, 0x4058, 8) = phi((unique, 0x10000115, 8), (register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (unique, 0x10000115, 8), (register, 0x4058, 8), (register, 0x4058, ... | inferred |
| 57 | 0x4df010 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0x1000012a, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0x1000012a, 8) | inferred |
| 58 | 0x4df010 | if ((unique, 0x2400, 1)) goto (ram, 0x4defc8, 1) |  | (ram, 0x4defc8, 1), (unique, 0x2400, 1) | inferred |
| 59 | 0x4df010 | (unique, 0x1000012a, 8) = cast((register, 0x4060, 8)) | (unique, 0x1000012a, 8) | (register, 0x4060, 8) | inferred |
| 60 | 0x4df018 | (unique, 0x31600, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 61 | 0x4df018 | if ((unique, 0x31600, 1)) goto (ram, 0x4df008, 1) |  | (ram, 0x4df008, 1), (unique, 0x31600, 1) | inferred |
| 62 | 0x4df018 | (unique, 0x10000115, 8) = copy((register, 0x4058, 8)) | (unique, 0x10000115, 8) | (register, 0x4058, 8) | inferred |
| 63 | 0x4df028 | (unique, 0x31400, 1) = int_equal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 64 | 0x4df028 | if ((unique, 0x31400, 1)) goto (ram, 0x4def9c, 1) |  | (ram, 0x4def9c, 1), (unique, 0x31400, 1) | inferred |
| 65 | 0x4df028 | (unique, 0x100000f5, 8) = copy((register, 0x4058, 8)) | (unique, 0x100000f5, 8) | (register, 0x4058, 8) | inferred |
| 66 | 0x4df028 | (unique, 0x1000010d, 8) = copy((register, 0x4008, 8)) | (unique, 0x1000010d, 8) | (register, 0x4008, 8) | inferred |
| 67 | 0x4df030 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 68 | 0x4df030 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 69 | 0x4df030 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 70 | 0x4df030 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 71 | 0x4df038 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 72 | 0x4df038 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x4def90\n0x4def98"]
    BB1["Block 1\n0x4def9c\n0x4defa4"]
    BB2["Block 2\n0x4df02c\n0x4df030"]
    BB3["Block 3\n0x4defa8\n0x4defc4"]
    BB4["Block 4\n0x4defc8\n0x4defd8"]
    BB5["Block 5\n0x4defdc\n0x4defe8"]
    BB6["Block 6\n0x4defec\n0x4df000"]
    BB7["Block 7\n0x4df018\n0x4df018"]
    BB8["Block 8\n0x4df01c\n0x4df038"]
    BB9["Block 9\n0x4df008\n0x4df010"]
    BB10["Block 10\n0x4df014\n0x4df028"]
    BB11["Block 11\n0x4df02c\n0x4df030"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB11
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB4
    BB10 -->|"branch false"| BB1
    BB10 -->|"branch true"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4def90 | 0x4def98 | 0 | 1 |
| 1 | 0x4def9c | 0x4defa4 | 2 | 2 |
| 2 | 0x4df02c | 0x4df030 | 1 | 0 |
| 3 | 0x4defa8 | 0x4defc4 | 1 | 1 |
| 4 | 0x4defc8 | 0x4defd8 | 2 | 2 |
| 5 | 0x4defdc | 0x4defe8 | 1 | 2 |
| 6 | 0x4defec | 0x4df000 | 1 | 2 |
| 7 | 0x4df018 | 0x4df018 | 1 | 2 |
| 8 | 0x4df01c | 0x4df038 | 1 | 0 |
| 9 | 0x4df008 | 0x4df010 | 4 | 2 |
| 10 | 0x4df014 | 0x4df028 | 1 | 2 |
| 11 | 0x4df02c | 0x4df030 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x4def90\n0x4def9b"]
    BB1["Block 1\n0x4def9c\n0x4defa7"]
    BB2["Block 2\n0x4defa8\n0x4defc7"]
    BB3["Block 3\n0x4defc8\n0x4defdb"]
    BB4["Block 4\n0x4defdc\n0x4defeb"]
    BB5["Block 5\n0x4defec\n0x4df003"]
    BB6["Block 6\n0x4df004\n0x4df007"]
    BB7["Block 7\n0x4df008\n0x4df013"]
    BB8["Block 8\n0x4df014\n0x4df017"]
    BB9["Block 9\n0x4df018\n0x4df01b"]
    BB10["Block 10\n0x4df01c\n0x4df01f"]
    BB11["Block 11\n0x4df020\n0x4df02b"]
    BB12["Block 12\n0x4df02c\n0x4df033"]
    BB13["Block 13\n0x4df034\n0x4df03b"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB12
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB3
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB11
    BB9 -->|"CONDITIONAL JUMP"| BB7
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB13
    BB11 -->|"CONDITIONAL JUMP"| BB1
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4def90 | 0x4def9b | 3 |
| 1 | 0x4def9c | 0x4defa7 | 3 |
| 2 | 0x4defa8 | 0x4defc7 | 8 |
| 3 | 0x4defc8 | 0x4defdb | 5 |
| 4 | 0x4defdc | 0x4defeb | 4 |
| 5 | 0x4defec | 0x4df003 | 6 |
| 6 | 0x4df004 | 0x4df007 | 1 |
| 7 | 0x4df008 | 0x4df013 | 3 |
| 8 | 0x4df014 | 0x4df017 | 1 |
| 9 | 0x4df018 | 0x4df01b | 1 |
| 10 | 0x4df01c | 0x4df01f | 1 |
| 11 | 0x4df020 | 0x4df02b | 3 |
| 12 | 0x4df02c | 0x4df033 | 2 |
| 13 | 0x4df034 | 0x4df03b | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 4 | 9 |
| 9 | 10 |
| 1 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPathFind * |
| parameter | pFromNode | CPathNode * |
| parameter | pToNode | CPathNode * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ThisNodeWillLeadIntoADeadEnd["ThisNodeWillLeadIntoADeadEnd"]
    ThisNodeWillLeadIntoADeadEnd_caller["ThisNodeWillLeadIntoADeadEnd"]
    ThisNodeWillLeadIntoADeadEnd_caller --> ThisNodeWillLeadIntoADeadEnd
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ThisNodeWillLeadIntoADeadEnd` | `CPathFind` | `0x320b90` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941678` | — | — | DATA | No | Yes |
| `0x320b9c` | CPathFind::ThisNodeWillLeadIntoADeadEnd | CPathFind | COMPUTED_CALL | Yes | Yes |
| `0x872300` | — | — | INDIRECTION | No | Yes |
| `0x8b6cb0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94c000` | — | CPathFind::ThisNodeWillLeadIntoADeadEnd | CPathFind | DATA | Yes | Yes |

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

