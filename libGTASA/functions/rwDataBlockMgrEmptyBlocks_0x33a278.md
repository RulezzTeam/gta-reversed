# Function: `_rwDataBlockMgrEmptyBlocks`

| Property | Value |
| -------- | ----- |
| **Address** | `0x33a278` |
| **Signature** | `RwDataBlockMgr * _rwDataBlockMgrEmptyBlocks(RwDataBlockMgr * blockMgr)` |
| **Return Type** | `RwDataBlockMgr *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 43 |
| **Body Range** | `0x33a278` .. `0x33a323` |

## Function Metadata

**Comment:**

datblkcb.cpp:255
DWARF DIE: 7423
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x33a278
 * Signature: RwDataBlockMgr * _rwDataBlockMgrEmptyBlocks(RwDataBlockMgr * blockMgr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: RwDataBlockMgr * | RwDataBlockMgr
 * TYPE: RwUInt8 * | RwUInt8
 * TYPE: uint | uint
 */

/* datblkcb.cpp:255
   DWARF DIE: 7423
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwDataBlockMgr * _rwDataBlockMgrEmptyBlocks(RwDataBlockMgr *blockMgr)

{
  uint uVar1;
  uint uVar2;
  RwUInt8 *pRVar3;
  
  uVar1 = blockMgr->dataBlocksLevel;
  uVar2 = blockMgr->peakLevel;
  if (blockMgr->peakLevel < uVar1) {
    blockMgr->peakLevel = uVar1;
    uVar2 = uVar1;
  }
  uVar1 = blockMgr->sampleNum + 1 & 0x3f;
  blockMgr->sampleNum = uVar1;
  if (uVar1 != 0) goto LAB_0033a30c;
  if (uVar2 + (uVar2 >> 1) < blockMgr->dataBlocksSize) {
                    /* Begin: lexical_block_0
                       Unresolved local var: RwUInt8 * newDataBlocks@[???] */
    if (uVar2 == 0) {
      (*(dgGGlobals.memFuncs)->rwfree)(blockMgr->dataBlocks);
      blockMgr->dataBlocks = (RwUInt8 *)0x0;
    }
    else {
      pRVar3 = (*(dgGGlobals.memFuncs)->rwrealloc)(blockMgr->dataBlocks,(size_t)uVar2);
      if (pRVar3 == (RwUInt8 *)0x0) goto LAB_0033a308;
      blockMgr->dataBlocks = pRVar3;
    }
    blockMgr->dataBlocksSize = blockMgr->peakLevel;
  }
LAB_0033a308:
  blockMgr->peakLevel = 0;
LAB_0033a30c:
  blockMgr->dataBlocksLevel = 0;
  blockMgr->numDataBlockEntries = 0;
  return blockMgr;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33a288` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x33a288` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x33a28c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x33a28c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x33a294` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 5 | `0x33a294` | **CBRANCH** | `` | `(ram, 0x33a2a0, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 6 | `0x33a294` | **COPY** | `(unique, 0x100000b0, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 7 | `0x33a29c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 8 | `0x33a29c` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x33a29c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x33a29c` | **COPY** | `(unique, 0x100000b4, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 11 | `0x33a2a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x33a2a0` | **MULTIEQUAL** | `(unique, 0x10000016, 4)` | `(unique, 0x100000b0, 4), (unique, 0x100000b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x33a2a0` | **MULTIEQUAL** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (ram, 0x990100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x33a2a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x33a2a4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 16 | `0x33a2a8` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0x3f, 4)` | Bitwise AND |
| 17 | `0x33a2ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 18 | `0x33a2ac` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x33a2ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x33a2b0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 21 | `0x33a2b0` | **CBRANCH** | `` | `(ram, 0x33a30c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 22 | `0x33a2b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 23 | `0x33a2b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x33a2b8` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x10000016, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 25 | `0x33a2b8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x10000016, 4), (unique, 0x7f00, 4)` | Integer addition |
| 26 | `0x33a2c0` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x23d00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 27 | `0x33a2c0` | **CBRANCH** | `` | `(ram, 0x33a308, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 28 | `0x33a2d0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x10000016, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 29 | `0x33a2d0` | **CBRANCH** | `` | `(ram, 0x33a2f0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 30 | `0x33a2d4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x33a2d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x990100, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x33a2d8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000060, 8)` | Load value from memory address |
| 33 | `0x33a2d8` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x33a2e0` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4048, 8), (register, 0x4000, 8), (unique, 0x10000020, 8)` | Indirect (virtual/computed) function call |
| 35 | `0x33a2e0` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x33a2e0` | **SUBPIECE** | `(unique, 0x10000020, 8)` | `(unique, 0x10000016, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 37 | `0x33a2e4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 38 | `0x33a2e4` | **CBRANCH** | `` | `(ram, 0x33a308, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 39 | `0x33a2e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000068, 8), (register, 0x4000, 8)` | Store value to memory address |
| 40 | `0x33a2e8` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x33a2e8` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x33a2ec` | **BRANCH** | `` | `(ram, 0x33a300, 1)` | Unconditional jump to target address |
| 43 | `0x33a2f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 44 | `0x33a2f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x990100, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x33a2f4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000078, 8)` | Load value from memory address |
| 46 | `0x33a2f4` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x33a2f8` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 48 | `0x33a2f8` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x33a2fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000080, 8), (const, 0x0, 8)` | Store value to memory address |
| 50 | `0x33a2fc` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x33a2fc` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x33a300` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 53 | `0x33a300` | **MULTIEQUAL** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (ram, 0x990100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x33a300` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x33a304` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 56 | `0x33a304` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x33a304` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x33a308` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 59 | `0x33a308` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x33a308` | **MULTIEQUAL** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (ram, 0x990100, 8), (ram, 0x990100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x33a308` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x33a30c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 63 | `0x33a30c` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x33a30c` | **MULTIEQUAL** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (ram, 0x990100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x33a30c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x33a310` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 67 | `0x33a310` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x33a310` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x33a318` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 70 | `0x33a320` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 71 | `0x33a320` | **COPY** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_EQUAL | Integer equality comparison (==) |
| CALLIND | Indirect (virtual/computed) function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| blockMgr | (register, 0x4000, 8) | ? | — | 117 | 324 | 207 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 91 | 95 | 4 |
| uVar2 | (unique, 0x10000016, 4) | ? | — | 57 | 307 | 250 |
| uVar2 | (unique, 0x100000b0, 4) | ? | — | 267 | 325 | 58 |
| uVar2 | (unique, 0x100000b4, 4) | ? | — | 267 | 326 | 59 |
| uVar1 | (unique, 0x24300, 4) | ? | — | 48 | 52 | 4 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 18 | 326 | 308 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| blockMgr | RwDataBlockMgr * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| blockMgr | RwDataBlockMgr * | (register, 0x4000, 8) |
| pRVar3 | RwUInt8 * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (unique, 0x10000016, 4) | 0x33a2a0 | INT_RIGHT@0x33a2b8, INT_ADD@0x33a2b8, INT_EQUAL@0x33a2d0, SUBPIECE@0x33a2e0 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 35

## Decompiler AST

Nodes: 156 | Edges: 155

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x33a278 | — |
| block_1 | BlockNode | B1 | 0x33a298 | — |
| block_2 | BlockNode | B2 | 0x33a2a0 | — |
| block_3 | BlockNode | B3 | 0x33a2b4 | — |
| block_4 | BlockNode | B4 | 0x33a2c4 | — |
| block_5 | BlockNode | B5 | 0x33a2f0 | — |
| block_6 | BlockNode | B6 | 0x33a2d4 | — |
| block_7 | BlockNode | B7 | 0x33a2e8 | — |
| block_8 | BlockNode | B8 | 0x33a300 | — |
| block_9 | BlockNode | B9 | 0x33a308 | — |
| block_10 | BlockNode | B10 | 0x33a30c | — |
| stmt_0 | StmtNode | load | 0x33a288 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x33a288 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_4 | StmtNode | load | 0x33a28c | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x33a28c | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x33a294 | 4 |
| expr_9 | ExprNode | (unique, 0x2000, 1) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x33a294 | 5 |
| expr_11 | ExprNode | None (ram, 0x33a2a0, 1), (unique, 0x2000, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x33a294 | 6 |
| expr_13 | ExprNode | (unique, 0x100000b0, 4) (unique, 0x48f00, 4) | — | — |
| stmt_14 | StmtNode | store | 0x33a29c | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x33a29c | 8 |
| expr_17 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8), (const, 0x25, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x33a29c | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x33a29c | 10 |
| expr_21 | ExprNode | (unique, 0x100000b4, 4) (unique, 0x48f00, 4) | — | — |
| stmt_22 | StmtNode | load | 0x33a2a0 | 11 |
| expr_23 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x33a2a0 | 12 |
| expr_25 | ExprNode | (unique, 0x10000016, 4) (unique, 0x100000b0, 4), (unique, 0x100000b4, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x33a2a0 | 13 |
| expr_27 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8), (ram, 0x990100, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x33a2a0 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x33a2a4 | 15 |
| expr_31 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x33a2a8 | 16 |
| expr_33 | ExprNode | (unique, 0x24300, 4) (unique, 0x22f00, 4), (const, 0x3f, 4) | — | — |
| stmt_34 | StmtNode | store | 0x33a2ac | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x33a2ac | 18 |
| expr_37 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8), (const, 0x33, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x33a2ac | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x33a2b0 | 20 |
| expr_41 | ExprNode | (unique, 0x31300, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x33a2b0 | 21 |
| expr_43 | ExprNode | None (ram, 0x33a30c, 1), (unique, 0x31300, 1) | — | — |
| stmt_44 | StmtNode | load | 0x33a2b4 | 22 |
| expr_45 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x33a2b4 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x33a2b8 | 24 |
| expr_49 | ExprNode | (unique, 0x7f00, 4) (unique, 0x10000016, 4), (const, 0x1, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x33a2b8 | 25 |
| expr_51 | ExprNode | (unique, 0x23d00, 4) (unique, 0x10000016, 4), (unique, 0x7f00, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x33a2c0 | 26 |
| expr_53 | ExprNode | (unique, 0x2000, 1) (unique, 0x23d00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x33a2c0 | 27 |
| expr_55 | ExprNode | None (ram, 0x33a308, 1), (unique, 0x2000, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x33a2d0 | 28 |
| expr_57 | ExprNode | (unique, 0x31500, 1) (unique, 0x10000016, 4), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x33a2d0 | 29 |
| expr_59 | ExprNode | None (ram, 0x33a2f0, 1), (unique, 0x31500, 1) | — | — |
| stmt_60 | StmtNode | load | 0x33a2d4 | 30 |
| expr_61 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x33a2d4 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (ram, 0x990100, 8), (const, 0x10, 8) | — | — |
| stmt_64 | StmtNode | load | 0x33a2d8 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000060, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x33a2d8 | 33 |
| expr_67 | ExprNode | (unique, 0x10000060, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | call | 0x33a2e0 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (register, 0x4048, 8), (register, 0x4000, 8), (unique, ... | — | — |
| stmt_70 | StmtNode | assignment | 0x33a2e0 | 35 |
| expr_71 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8), (const, 0x5b, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x33a2e0 | 36 |
| expr_73 | ExprNode | (unique, 0x10000020, 8) (unique, 0x10000016, 4), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x33a2e4 | 37 |
| expr_75 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x33a2e4 | 38 |
| expr_77 | ExprNode | None (ram, 0x33a308, 1), (unique, 0x31600, 1) | — | — |
| stmt_78 | StmtNode | store | 0x33a2e8 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000068, 8), (register, 0x4000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x33a2e8 | 40 |
| expr_81 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8), (const, 0x5f, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x33a2e8 | 41 |
| expr_83 | ExprNode | (unique, 0x10000068, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x33a2ec | 42 |
| expr_85 | ExprNode | None (ram, 0x33a300, 1) | — | — |
| stmt_86 | StmtNode | load | 0x33a2f0 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x33a2f0 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (ram, 0x990100, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | load | 0x33a2f4 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000078, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x33a2f4 | 46 |
| expr_93 | ExprNode | (unique, 0x10000078, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | call | 0x33a2f8 | 47 |
| expr_95 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x33a2f8 | 48 |
| expr_97 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8), (const, 0x81, 4) | — | — |
| stmt_98 | StmtNode | store | 0x33a2fc | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000080, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x33a2fc | 50 |
| expr_101 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8), (const, 0x84, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x33a2fc | 51 |
| expr_103 | ExprNode | (unique, 0x10000080, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | load | 0x33a300 | 52 |
| expr_105 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x33a300 | 53 |
| expr_107 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8), (ram, 0x990100, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x33a300 | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_110 | StmtNode | store | 0x33a304 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x33a304 | 56 |
| expr_113 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8), (const, 0x65, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x33a304 | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_116 | StmtNode | store | 0x33a308 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x33a308 | 59 |
| expr_119 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8), (const, 0x68, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x33a308 | 60 |
| expr_121 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8), (ram, 0x990100, 8), (ram, 0x990100, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x33a308 | 61 |
| expr_123 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_124 | StmtNode | store | 0x33a30c | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x33a30c | 63 |
| expr_127 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8), (const, 0x6b, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x33a30c | 64 |
| expr_129 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8), (ram, 0x990100, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x33a30c | 65 |
| expr_131 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_132 | StmtNode | store | 0x33a310 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x33a310 | 67 |
| expr_135 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8), (const, 0x6e, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x33a310 | 68 |
| expr_137 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x33a318 | 69 |
| expr_139 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_140 | StmtNode | return | 0x33a320 | 70 |
| expr_141 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x33a320 | 71 |
| expr_143 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33a288 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x33a288 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 2 | 0x33a28c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x33a28c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 4 | 0x33a294 | (unique, 0x2000, 1) = int_less((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x2000, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 5 | 0x33a294 | if ((unique, 0x2000, 1)) goto (ram, 0x33a2a0, 1) |  | (ram, 0x33a2a0, 1), (unique, 0x2000, 1) | inferred |
| 6 | 0x33a294 | (unique, 0x100000b0, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x100000b0, 4) | (unique, 0x48f00, 4) | inferred |
| 7 | 0x33a29c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 8 | 0x33a29c | (ram, 0x990100, 8) = indirect((ram, 0x990100, 8), (const, 0x25, 4)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (const, 0x25, 4) | inferred |
| 9 | 0x33a29c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 10 | 0x33a29c | (unique, 0x100000b4, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x100000b4, 4) | (unique, 0x48f00, 4) | inferred |
| 11 | 0x33a2a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x33a2a0 | (unique, 0x10000016, 4) = phi((unique, 0x100000b0, 4), (unique, 0x100000b4, 4)) | (unique, 0x10000016, 4) | (unique, 0x100000b0, 4), (unique, 0x100000b4, 4) | inferred |
| 13 | 0x33a2a0 | (ram, 0x990100, 8) = phi((ram, 0x990100, 8), (ram, 0x990100, 8)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (ram, 0x990100, 8) | inferred |
| 14 | 0x33a2a0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 15 | 0x33a2a4 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 16 | 0x33a2a8 | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0x3f, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0x3f, 4) | inferred |
| 17 | 0x33a2ac | *((unique, 0xc000, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4) | exact |
| 18 | 0x33a2ac | (ram, 0x990100, 8) = indirect((ram, 0x990100, 8), (const, 0x33, 4)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (const, 0x33, 4) | inferred |
| 19 | 0x33a2ac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 20 | 0x33a2b0 | (unique, 0x31300, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 21 | 0x33a2b0 | if ((unique, 0x31300, 1)) goto (ram, 0x33a30c, 1) |  | (ram, 0x33a30c, 1), (unique, 0x31300, 1) | inferred |
| 22 | 0x33a2b4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 23 | 0x33a2b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 24 | 0x33a2b8 | (unique, 0x7f00, 4) = int_right((unique, 0x10000016, 4), (const, 0x1, 4)) | (unique, 0x7f00, 4) | (unique, 0x10000016, 4), (const, 0x1, 4) | inferred |
| 25 | 0x33a2b8 | (unique, 0x23d00, 4) = (unique, 0x10000016, 4) + (unique, 0x7f00, 4) | (unique, 0x23d00, 4) | (unique, 0x10000016, 4), (unique, 0x7f00, 4) | exact |
| 26 | 0x33a2c0 | (unique, 0x2000, 1) = int_less((unique, 0x23d00, 4), (unique, 0x48f00, 4)) | (unique, 0x2000, 1) | (unique, 0x23d00, 4), (unique, 0x48f00, 4) | inferred |
| 27 | 0x33a2c0 | if ((unique, 0x2000, 1)) goto (ram, 0x33a308, 1) |  | (ram, 0x33a308, 1), (unique, 0x2000, 1) | inferred |
| 28 | 0x33a2d0 | (unique, 0x31500, 1) = int_equal((unique, 0x10000016, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x10000016, 4), (const, 0x0, 4) | inferred |
| 29 | 0x33a2d0 | if ((unique, 0x31500, 1)) goto (ram, 0x33a2f0, 1) |  | (ram, 0x33a2f0, 1), (unique, 0x31500, 1) | inferred |
| 30 | 0x33a2d4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x33a2d4 | (unique, 0xc200, 8) = ptrsub((ram, 0x990100, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (ram, 0x990100, 8), (const, 0x10, 8) | inferred |
| 32 | 0x33a2d8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000060, 8) | exact |
| 33 | 0x33a2d8 | (unique, 0x10000060, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000060, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x33a2e0 | (register, 0x4000, 8) = (register, 0x4048, 8)((register, 0x4000, 8), (unique, 0x10000020, 8)) | (register, 0x4000, 8) | (register, 0x4048, 8), (register, 0x4000, 8), (unique, 0x10000020, 8) | inferred |
| 35 | 0x33a2e0 | (ram, 0x990100, 8) = indirect((ram, 0x990100, 8), (const, 0x5b, 4)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (const, 0x5b, 4) | inferred |
| 36 | 0x33a2e0 | (unique, 0x10000020, 8) = subpiece((unique, 0x10000016, 4), (const, 0x0, 4)) | (unique, 0x10000020, 8) | (unique, 0x10000016, 4), (const, 0x0, 4) | inferred |
| 37 | 0x33a2e4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x33a2e4 | if ((unique, 0x31600, 1)) goto (ram, 0x33a308, 1) |  | (ram, 0x33a308, 1), (unique, 0x31600, 1) | inferred |
| 39 | 0x33a2e8 | *((unique, 0x10000068, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000068, 8), (register, 0x4000, 8) | exact |
| 40 | 0x33a2e8 | (ram, 0x990100, 8) = indirect((ram, 0x990100, 8), (const, 0x5f, 4)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (const, 0x5f, 4) | inferred |
| 41 | 0x33a2e8 | (unique, 0x10000068, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000068, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x33a2ec | branch((ram, 0x33a300, 1)) |  | (ram, 0x33a300, 1) | inferred |
| 43 | 0x33a2f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 44 | 0x33a2f0 | (unique, 0xc200, 8) = ptrsub((ram, 0x990100, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0x990100, 8), (const, 0x8, 8) | inferred |
| 45 | 0x33a2f4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000078, 8) | exact |
| 46 | 0x33a2f4 | (unique, 0x10000078, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000078, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x33a2f8 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 48 | 0x33a2f8 | (ram, 0x990100, 8) = indirect((ram, 0x990100, 8), (const, 0x81, 4)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (const, 0x81, 4) | inferred |
| 49 | 0x33a2fc | *((unique, 0x10000080, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000080, 8), (const, 0x0, 8) | exact |
| 50 | 0x33a2fc | (ram, 0x990100, 8) = indirect((ram, 0x990100, 8), (const, 0x84, 4)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (const, 0x84, 4) | inferred |
| 51 | 0x33a2fc | (unique, 0x10000080, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000080, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x33a300 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 53 | 0x33a300 | (ram, 0x990100, 8) = phi((ram, 0x990100, 8), (ram, 0x990100, 8)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (ram, 0x990100, 8) | inferred |
| 54 | 0x33a300 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 55 | 0x33a304 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 56 | 0x33a304 | (ram, 0x990100, 8) = indirect((ram, 0x990100, 8), (const, 0x65, 4)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (const, 0x65, 4) | inferred |
| 57 | 0x33a304 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 58 | 0x33a308 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 59 | 0x33a308 | (ram, 0x990100, 8) = indirect((ram, 0x990100, 8), (const, 0x68, 4)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (const, 0x68, 4) | inferred |
| 60 | 0x33a308 | (ram, 0x990100, 8) = phi((ram, 0x990100, 8), (ram, 0x990100, 8), (ram, 0x990100, 8)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (ram, 0x990100, 8), (ram, 0x990100, 8) | inferred |
| 61 | 0x33a308 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 62 | 0x33a30c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 63 | 0x33a30c | (ram, 0x990100, 8) = indirect((ram, 0x990100, 8), (const, 0x6b, 4)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (const, 0x6b, 4) | inferred |
| 64 | 0x33a30c | (ram, 0x990100, 8) = phi((ram, 0x990100, 8), (ram, 0x990100, 8)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (ram, 0x990100, 8) | inferred |
| 65 | 0x33a30c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 66 | 0x33a310 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 67 | 0x33a310 | (ram, 0x990100, 8) = indirect((ram, 0x990100, 8), (const, 0x6e, 4)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (const, 0x6e, 4) | inferred |
| 68 | 0x33a310 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 69 | 0x33a318 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 70 | 0x33a320 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 71 | 0x33a320 | (ram, 0x990100, 8) = copy((ram, 0x990100, 8)) | (ram, 0x990100, 8) | (ram, 0x990100, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x33a278\n0x33a294"]
    BB1["Block 1\n0x33a298\n0x33a29c"]
    BB2["Block 2\n0x33a2a0\n0x33a2b0"]
    BB3["Block 3\n0x33a2b4\n0x33a2c0"]
    BB4["Block 4\n0x33a2c4\n0x33a2d0"]
    BB5["Block 5\n0x33a2f0\n0x33a2fc"]
    BB6["Block 6\n0x33a2d4\n0x33a2e4"]
    BB7["Block 7\n0x33a2e8\n0x33a2ec"]
    BB8["Block 8\n0x33a300\n0x33a304"]
    BB9["Block 9\n0x33a308\n0x33a308"]
    BB10["Block 10\n0x33a30c\n0x33a320"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB10
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB8
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x33a278 | 0x33a294 | 0 | 2 |
| 1 | 0x33a298 | 0x33a29c | 1 | 1 |
| 2 | 0x33a2a0 | 0x33a2b0 | 2 | 2 |
| 3 | 0x33a2b4 | 0x33a2c0 | 1 | 2 |
| 4 | 0x33a2c4 | 0x33a2d0 | 1 | 2 |
| 5 | 0x33a2f0 | 0x33a2fc | 1 | 1 |
| 6 | 0x33a2d4 | 0x33a2e4 | 1 | 2 |
| 7 | 0x33a2e8 | 0x33a2ec | 1 | 1 |
| 8 | 0x33a300 | 0x33a304 | 2 | 1 |
| 9 | 0x33a308 | 0x33a308 | 3 | 1 |
| 10 | 0x33a30c | 0x33a320 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x33a278\n0x33a297"]
    BB1["Block 1\n0x33a298\n0x33a29f"]
    BB2["Block 2\n0x33a2a0\n0x33a2b3"]
    BB3["Block 3\n0x33a2b4\n0x33a2c3"]
    BB4["Block 4\n0x33a2c4\n0x33a2d3"]
    BB5["Block 5\n0x33a2d4\n0x33a2e7"]
    BB6["Block 6\n0x33a2e8\n0x33a2ef"]
    BB7["Block 7\n0x33a2f0\n0x33a2ff"]
    BB8["Block 8\n0x33a300\n0x33a307"]
    BB9["Block 9\n0x33a308\n0x33a30b"]
    BB10["Block 10\n0x33a30c\n0x33a323"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x33a278 | 0x33a297 | 8 |
| 1 | 0x33a298 | 0x33a29f | 2 |
| 2 | 0x33a2a0 | 0x33a2b3 | 5 |
| 3 | 0x33a2b4 | 0x33a2c3 | 4 |
| 4 | 0x33a2c4 | 0x33a2d3 | 4 |
| 5 | 0x33a2d4 | 0x33a2e7 | 5 |
| 6 | 0x33a2e8 | 0x33a2ef | 2 |
| 7 | 0x33a2f0 | 0x33a2ff | 4 |
| 8 | 0x33a300 | 0x33a307 | 2 |
| 9 | 0x33a308 | 0x33a30b | 1 |
| 10 | 0x33a30c | 0x33a323 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 4 | 8 |
| 3 | 9 |
| 2 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | blockMgr | RwDataBlockMgr * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4048, 8) |
| global_write | addr: (unique, 0x10000068, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10000080, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwDataBlockMgrEmptyBlocks["_rwDataBlockMgrEmptyBlocks"]
    None_callee[""]
    _rwDataBlockMgrEmptyBlocks --->|"indirect"| None_callee
    None_callee[""]
    _rwDataBlockMgrEmptyBlocks --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x33a2e0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x33a2f8` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x866d68` | — | — | INDIRECTION | No | Yes |
| `0x887f48` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | _rwDataBlockMgrEmptyBlocks | — | WRITE | Yes | Yes |
