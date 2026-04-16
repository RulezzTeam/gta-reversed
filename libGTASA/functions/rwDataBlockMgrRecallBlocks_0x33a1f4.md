# Function: `_rwDataBlockMgrRecallBlocks`

| Property | Value |
| -------- | ----- |
| **Address** | `0x33a1f4` |
| **Signature** | `RwDataBlockMgr * _rwDataBlockMgrRecallBlocks(RwDataBlockMgr * blockMgr, RwRecallDirection direction)` |
| **Return Type** | `RwDataBlockMgr *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 33 |
| **Body Range** | `0x33a1f4` .. `0x33a277` |

## Function Metadata

**Comment:**

datblkcb.cpp:215
DWARF DIE: 7365
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x33a1f4
 * Signature: RwDataBlockMgr * _rwDataBlockMgrRecallBlocks(RwDataBlockMgr * blockMgr, RwRecallDirection direction)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: RwDataBlockMgr * | RwDataBlockMgr
 * TYPE: RwRecallDirection | RwRecallDirection
 * TYPE: uint * | uint
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 */

/* datblkcb.cpp:215
   DWARF DIE: 7365
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwDataBlockMgr * _rwDataBlockMgrRecallBlocks(RwDataBlockMgr *blockMgr,RwRecallDirection direction)

{
  RwUInt32 RVar1;
  uint *puVar2;
  
  RVar1 = blockMgr->numDataBlockEntries;
  puVar2 = blockMgr->dataBlockOffsets;
  if (direction == rwDIRFIFO) {
                    /* Begin: lexical_block_0
                       Unresolved local var: RwInt32 dataBlockNum@[???]
                       Unresolved local var: RwUInt32 * offsets@[???] */
    for (; RVar1 != 0; RVar1 = RVar1 - 1) {
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: RwDataBlockCallBack * fppFunction@[???] */
      (**(code **)(blockMgr->dataBlocks + *puVar2))(blockMgr->dataBlocks + *puVar2 + 8);
      puVar2 = puVar2 + 1;
    }
  }
  else {
                    /* Begin: lexical_block_1
                       Unresolved local var: RwInt32 dataBlockNum@[???]
                       Unresolved local var: RwUInt32 * offsets@[???] */
    if (RVar1 != 0) {
      puVar2 = puVar2 + (int)(RVar1 - 1);
      do {
                    /* Begin: lexical_block_1_0 - Disjoint
                       Unresolved local var: RwDataBlockCallBack * fppFunction@[???] */
        RVar1 = RVar1 - 1;
        (**(code **)(blockMgr->dataBlocks + *puVar2))(blockMgr->dataBlocks + *puVar2 + 8);
        puVar2 = puVar2 + -1;
      } while (RVar1 != 0);
    }
  }
  return blockMgr;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33a208` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x33a208` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x33a20c` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x33a20c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x33a210` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 5 | `0x33a214` | **CBRANCH** | `` | `(ram, 0x33a23c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x33a218` | **INT_NOTEQUAL** | `(unique, 0x10000078, 1)` | `(unique, 0x1000006c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 7 | `0x33a218` | **CBRANCH** | `` | `(ram, 0x33a264, 1), (unique, 0x10000078, 1)` | Conditional branch based on boolean condition |
| 8 | `0x33a218` | **MULTIEQUAL** | `(unique, 0x1000006c, 4)` | `(unique, 0x78c00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x33a218` | **MULTIEQUAL** | `(unique, 0x10000070, 8)` | `(unique, 0x10000089, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x33a21c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000034, 8)` | Load value from memory address |
| 11 | `0x33a21c` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x33a220` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (unique, 0x10000070, 8)` | Load value from memory address |
| 13 | `0x33a220` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x49300, 4)` | Zero-extend integer to a larger bit-width |
| 14 | `0x33a220` | **PTRADD** | `(register, 0x40a8, 8)` | `(unique, 0x10000070, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x33a224` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x1000006c, 4), (const, 0x1, 4)` | Integer subtraction |
| 16 | `0x33a228` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x33a22c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000009d, 8)` | Load value from memory address |
| 18 | `0x33a22c` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x33a22c` | **CAST** | `(unique, 0x1000009d, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 20 | `0x33a230` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 21 | `0x33a234` | **COPY** | `(unique, 0x10000089, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 22 | `0x33a23c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 23 | `0x33a23c` | **CBRANCH** | `` | `(ram, 0x33a264, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 24 | `0x33a240` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 25 | `0x33a244` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000091, 4)` | Sign-extend integer to a larger bit-width |
| 26 | `0x33a244` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x40a8, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x33a244` | **COPY** | `(unique, 0x10000079, 8)` | `(unique, 0x22800, 8)` | Direct copy/assignment of a value |
| 28 | `0x33a244` | **CAST** | `(unique, 0x10000091, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 29 | `0x33a248` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000054, 8)` | Load value from memory address |
| 30 | `0x33a248` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x10000079, 8), (unique, 0x10000081, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x33a248` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x33a248` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x33a24c` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 34 | `0x33a24c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x49300, 4)` | Zero-extend integer to a larger bit-width |
| 35 | `0x33a24c` | **PTRADD** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x33a250` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer subtraction |
| 37 | `0x33a254` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x33a258` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000095, 8)` | Load value from memory address |
| 39 | `0x33a258` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x33a258` | **CAST** | `(unique, 0x10000095, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 41 | `0x33a25c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 42 | `0x33a260` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 43 | `0x33a260` | **CBRANCH** | `` | `(ram, 0x33a248, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 44 | `0x33a260` | **COPY** | `(unique, 0x10000081, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 45 | `0x33a264` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 46 | `0x33a274` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SUB | Integer subtraction |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| blockMgr | (register, 0x4000, 8) | ? | — | 66 | 281 | 215 |
| direction | (register, 0x4008, 4) | ? | — | 33 | 33 | 0 |
| puVar2 | (unique, 0x10000070, 8) | ? | — | 46 | 285 | 239 |
| puVar2 | (unique, 0x10000079, 8) | ? | — | 233 | 287 | 54 |
| puVar2 | (unique, 0x10000081, 8) | ? | — | 233 | 288 | 55 |
| puVar2 | (unique, 0x10000089, 8) | ? | — | 285 | 289 | 4 |
| puVar2 | (register, 0x40a8, 8) | ? | — | 27 | 285 | 258 |
| puVar2 | (register, 0x40a8, 8) | ? | — | 102 | 282 | 180 |
| RVar1 | (unique, 0x48f00, 4) | ? | — | 24 | 284 | 260 |
| RVar1 | (unique, 0x78c00, 4) | ? | — | 48 | 284 | 236 |
| RVar1 | (unique, 0x78c00, 4) | ? | — | 104 | 239 | 135 |
| RVar1 | (unique, 0x1000006c, 4) | ? | — | 40 | 284 | 244 |
| RVar1 | (register, 0x40a0, 4) | ? | — | 104 | 239 | 135 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| blockMgr | RwDataBlockMgr * | 1 |
| direction | RwRecallDirection | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| blockMgr | RwDataBlockMgr * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| puVar2 | (unique, 0x10000070, 8) | 0x33a218 | PTRADD@0x33a220, LOAD@0x33a220 |
| puVar2 | (register, 0x40a8, 8) | 0x33a248 | PTRADD@0x33a24c, LOAD@0x33a24c |
| RVar1 | (unique, 0x1000006c, 4) | 0x33a218 | INT_NOTEQUAL@0x33a218, INT_SUB@0x33a224 |
| RVar1 | (register, 0x40a0, 4) | 0x33a248 | INT_SUB@0x33a250 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 36

## Decompiler AST

Nodes: 102 | Edges: 101

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x33a1f4 | — |
| block_1 | BlockNode | B1 | 0x33a23c | — |
| block_2 | BlockNode | B2 | 0x33a240 | — |
| block_3 | BlockNode | B3 | 0x33a248 | — |
| block_4 | BlockNode | B4 | 0x33a218 | — |
| block_5 | BlockNode | B5 | 0x33a21c | — |
| block_6 | BlockNode | B6 | 0x33a264 | — |
| stmt_0 | StmtNode | load | 0x33a208 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x33a208 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_4 | StmtNode | load | 0x33a20c | 2 |
| expr_5 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x33a20c | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x33a210 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x1, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x33a214 | 5 |
| expr_11 | ExprNode | None (ram, 0x33a23c, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x33a218 | 6 |
| expr_13 | ExprNode | (unique, 0x10000078, 1) (unique, 0x1000006c, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x33a218 | 7 |
| expr_15 | ExprNode | None (ram, 0x33a264, 1), (unique, 0x10000078, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x33a218 | 8 |
| expr_17 | ExprNode | (unique, 0x1000006c, 4) (unique, 0x78c00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x33a218 | 9 |
| expr_19 | ExprNode | (unique, 0x10000070, 8) (unique, 0x10000089, 8), (register, 0x40a8, 8) | — | — |
| stmt_20 | StmtNode | load | 0x33a21c | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000034, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x33a21c | 11 |
| expr_23 | ExprNode | (unique, 0x10000034, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | load | 0x33a220 | 12 |
| expr_25 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (unique, 0x10000070, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x33a220 | 13 |
| expr_27 | ExprNode | (register, 0x4048, 8) (unique, 0x49300, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x33a220 | 14 |
| expr_29 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000070, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x33a224 | 15 |
| expr_31 | ExprNode | (unique, 0x78c00, 4) (unique, 0x1000006c, 4), (const, 0x1, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x33a228 | 16 |
| expr_33 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x... | — | — |
| stmt_34 | StmtNode | load | 0x33a22c | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000009d, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x33a22c | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x33a22c | 19 |
| expr_39 | ExprNode | (unique, 0x1000009d, 8) (unique, 0x24100, 8) | — | — |
| stmt_40 | StmtNode | call | 0x33a230 | 20 |
| expr_41 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x33a234 | 21 |
| expr_43 | ExprNode | (unique, 0x10000089, 8) (register, 0x40a8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x33a23c | 22 |
| expr_45 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x33a23c | 23 |
| expr_47 | ExprNode | None (ram, 0x33a264, 1), (unique, 0x31500, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x33a240 | 24 |
| expr_49 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x33a244 | 25 |
| expr_51 | ExprNode | (unique, 0xb700, 8) (unique, 0x10000091, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x33a244 | 26 |
| expr_53 | ExprNode | (unique, 0x22800, 8) (register, 0x40a8, 8), (unique, 0xb700, 8), (const, 0x4, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x33a244 | 27 |
| expr_55 | ExprNode | (unique, 0x10000079, 8) (unique, 0x22800, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x33a244 | 28 |
| expr_57 | ExprNode | (unique, 0x10000091, 4) (unique, 0x78c00, 4) | — | — |
| stmt_58 | StmtNode | load | 0x33a248 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000054, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x33a248 | 30 |
| expr_61 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000079, 8), (unique, 0x10000081, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x33a248 | 31 |
| expr_63 | ExprNode | (register, 0x40a0, 4) (unique, 0x48f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x33a248 | 32 |
| expr_65 | ExprNode | (unique, 0x10000054, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | load | 0x33a24c | 33 |
| expr_67 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x33a24c | 34 |
| expr_69 | ExprNode | (register, 0x4048, 8) (unique, 0x49300, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x33a24c | 35 |
| expr_71 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (const, 0xffffffffffffffff, 8), ... | — | — |
| stmt_72 | StmtNode | assignment | 0x33a250 | 36 |
| expr_73 | ExprNode | (unique, 0x78c00, 4) (register, 0x40a0, 4), (const, 0x1, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x33a254 | 37 |
| expr_75 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x... | — | — |
| stmt_76 | StmtNode | load | 0x33a258 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000095, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x33a258 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 8) (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x33a258 | 40 |
| expr_81 | ExprNode | (unique, 0x10000095, 8) (unique, 0x24100, 8) | — | — |
| stmt_82 | StmtNode | call | 0x33a25c | 41 |
| expr_83 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x33a260 | 42 |
| expr_85 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x33a260 | 43 |
| expr_87 | ExprNode | None (ram, 0x33a248, 1), (unique, 0x31300, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x33a260 | 44 |
| expr_89 | ExprNode | (unique, 0x10000081, 8) (register, 0x40a8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x33a264 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_92 | StmtNode | return | 0x33a274 | 46 |
| expr_93 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33a208 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x33a208 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 2 | 0x33a20c | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x33a20c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 4 | 0x33a210 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x1, 4) | inferred |
| 5 | 0x33a214 | if ((register, 0x108, 1)) goto (ram, 0x33a23c, 1) |  | (ram, 0x33a23c, 1), (register, 0x108, 1) | inferred |
| 6 | 0x33a218 | (unique, 0x10000078, 1) = int_notequal((unique, 0x1000006c, 4), (const, 0x0, 4)) | (unique, 0x10000078, 1) | (unique, 0x1000006c, 4), (const, 0x0, 4) | inferred |
| 7 | 0x33a218 | if ((unique, 0x10000078, 1)) goto (ram, 0x33a264, 1) |  | (ram, 0x33a264, 1), (unique, 0x10000078, 1) | inferred |
| 8 | 0x33a218 | (unique, 0x1000006c, 4) = phi((unique, 0x78c00, 4), (unique, 0x48f00, 4)) | (unique, 0x1000006c, 4) | (unique, 0x78c00, 4), (unique, 0x48f00, 4) | inferred |
| 9 | 0x33a218 | (unique, 0x10000070, 8) = phi((unique, 0x10000089, 8), (register, 0x40a8, 8)) | (unique, 0x10000070, 8) | (unique, 0x10000089, 8), (register, 0x40a8, 8) | inferred |
| 10 | 0x33a21c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000034, 8) | exact |
| 11 | 0x33a21c | (unique, 0x10000034, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000034, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x33a220 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (unique, 0x10000070, 8) | exact |
| 13 | 0x33a220 | (register, 0x4048, 8) = int_zext((unique, 0x49300, 4)) | (register, 0x4048, 8) | (unique, 0x49300, 4) | inferred |
| 14 | 0x33a220 | (register, 0x40a8, 8) = ptradd((unique, 0x10000070, 8), (const, 0x1, 8), (const, 0x4, 8)) | (register, 0x40a8, 8) | (unique, 0x10000070, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 15 | 0x33a224 | (unique, 0x78c00, 4) = (unique, 0x1000006c, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x1000006c, 4), (const, 0x1, 4) | exact |
| 16 | 0x33a228 | (unique, 0x24100, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 17 | 0x33a22c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000009d, 8) | exact |
| 18 | 0x33a22c | (register, 0x4000, 8) = ptradd((unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)) | (register, 0x4000, 8) | (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 19 | 0x33a22c | (unique, 0x1000009d, 8) = cast((unique, 0x24100, 8)) | (unique, 0x1000009d, 8) | (unique, 0x24100, 8) | inferred |
| 20 | 0x33a230 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 21 | 0x33a234 | (unique, 0x10000089, 8) = copy((register, 0x40a8, 8)) | (unique, 0x10000089, 8) | (register, 0x40a8, 8) | inferred |
| 22 | 0x33a23c | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 23 | 0x33a23c | if ((unique, 0x31500, 1)) goto (ram, 0x33a264, 1) |  | (ram, 0x33a264, 1), (unique, 0x31500, 1) | inferred |
| 24 | 0x33a240 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 25 | 0x33a244 | (unique, 0xb700, 8) = int_sext((unique, 0x10000091, 4)) | (unique, 0xb700, 8) | (unique, 0x10000091, 4) | inferred |
| 26 | 0x33a244 | (unique, 0x22800, 8) = ptradd((register, 0x40a8, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0x22800, 8) | (register, 0x40a8, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 27 | 0x33a244 | (unique, 0x10000079, 8) = copy((unique, 0x22800, 8)) | (unique, 0x10000079, 8) | (unique, 0x22800, 8) | inferred |
| 28 | 0x33a244 | (unique, 0x10000091, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x10000091, 4) | (unique, 0x78c00, 4) | inferred |
| 29 | 0x33a248 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000054, 8) | exact |
| 30 | 0x33a248 | (register, 0x40a8, 8) = phi((unique, 0x10000079, 8), (unique, 0x10000081, 8)) | (register, 0x40a8, 8) | (unique, 0x10000079, 8), (unique, 0x10000081, 8) | inferred |
| 31 | 0x33a248 | (register, 0x40a0, 4) = phi((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (register, 0x40a0, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 32 | 0x33a248 | (unique, 0x10000054, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000054, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x33a24c | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 34 | 0x33a24c | (register, 0x4048, 8) = int_zext((unique, 0x49300, 4)) | (register, 0x4048, 8) | (unique, 0x49300, 4) | inferred |
| 35 | 0x33a24c | (register, 0x40a8, 8) = ptradd((register, 0x40a8, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 36 | 0x33a250 | (unique, 0x78c00, 4) = (register, 0x40a0, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x40a0, 4), (const, 0x1, 4) | exact |
| 37 | 0x33a254 | (unique, 0x24100, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 38 | 0x33a258 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000095, 8) | exact |
| 39 | 0x33a258 | (register, 0x4000, 8) = ptradd((unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)) | (register, 0x4000, 8) | (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 40 | 0x33a258 | (unique, 0x10000095, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10000095, 8) | (unique, 0x24100, 8) | inferred |
| 41 | 0x33a25c | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 42 | 0x33a260 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 43 | 0x33a260 | if ((unique, 0x31300, 1)) goto (ram, 0x33a248, 1) |  | (ram, 0x33a248, 1), (unique, 0x31300, 1) | inferred |
| 44 | 0x33a260 | (unique, 0x10000081, 8) = copy((register, 0x40a8, 8)) | (unique, 0x10000081, 8) | (register, 0x40a8, 8) | inferred |
| 45 | 0x33a264 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 46 | 0x33a274 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x33a1f4\n0x33a214"]
    BB1["Block 1\n0x33a23c\n0x33a23c"]
    BB2["Block 2\n0x33a240\n0x33a244"]
    BB3["Block 3\n0x33a248\n0x33a260"]
    BB4["Block 4\n0x33a218\n0x33a218"]
    BB5["Block 5\n0x33a21c\n0x33a234"]
    BB6["Block 6\n0x33a264\n0x33a274"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x33a1f4 | 0x33a214 | 0 | 2 |
| 1 | 0x33a23c | 0x33a23c | 1 | 2 |
| 2 | 0x33a240 | 0x33a244 | 1 | 1 |
| 3 | 0x33a248 | 0x33a260 | 2 | 2 |
| 4 | 0x33a218 | 0x33a218 | 2 | 2 |
| 5 | 0x33a21c | 0x33a234 | 1 | 1 |
| 6 | 0x33a264 | 0x33a274 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x33a1f4\n0x33a217"]
    BB1["Block 1\n0x33a218\n0x33a21b"]
    BB2["Block 2\n0x33a21c\n0x33a237"]
    BB3["Block 3\n0x33a238\n0x33a23b"]
    BB4["Block 4\n0x33a23c\n0x33a23f"]
    BB5["Block 5\n0x33a240\n0x33a247"]
    BB6["Block 6\n0x33a248\n0x33a263"]
    BB7["Block 7\n0x33a264\n0x33a277"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB7
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x33a1f4 | 0x33a217 | 9 |
| 1 | 0x33a218 | 0x33a21b | 1 |
| 2 | 0x33a21c | 0x33a237 | 7 |
| 3 | 0x33a238 | 0x33a23b | 1 |
| 4 | 0x33a23c | 0x33a23f | 1 |
| 5 | 0x33a240 | 0x33a247 | 2 |
| 6 | 0x33a248 | 0x33a263 | 7 |
| 7 | 0x33a264 | 0x33a277 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |
| 4 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | blockMgr | RwDataBlockMgr * |
| parameter | direction | RwRecallDirection |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwDataBlockMgrRecallBlocks["_rwDataBlockMgrRecallBlocks"]
    None_callee[""]
    _rwDataBlockMgrRecallBlocks --->|"indirect"| None_callee
    None_callee[""]
    _rwDataBlockMgrRecallBlocks --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x33a230` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x33a25c` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x866d60` | — | — | INDIRECTION | No | Yes |
| `0x887f28` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | _rwDataBlockMgrRecallBlocks | — | WRITE | Yes | Yes |
