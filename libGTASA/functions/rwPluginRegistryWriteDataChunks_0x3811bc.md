# Function: `_rwPluginRegistryWriteDataChunks`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3811bc` |
| **Signature** | `RwPluginRegistry * _rwPluginRegistryWriteDataChunks(RwPluginRegistry * reg, RwStream * stream, void * object)` |
| **Return Type** | `RwPluginRegistry *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 67 |
| **Body Range** | `0x3811bc` .. `0x3812c7` |

## Function Metadata

**Comment:**

batkbin.cpp:407
DWARF DIE: 13b13e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3811bc
 * Signature: RwPluginRegistry * _rwPluginRegistryWriteDataChunks(RwPluginRegistry * reg, RwStream * stream, void * object)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: _rwStreamWriteVersionedChunkHeader @ 0x327010 | (global)
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: RwPluginRegistry * | RwPluginRegistry
 * TYPE: RwStream * | RwStream
 * TYPE: void * | void
 * TYPE: int | int
 * TYPE: RwPluginRegEntry * | RwPluginRegEntry
 */

/* batkbin.cpp:407
   DWARF DIE: 13b13e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwPluginRegistry *
_rwPluginRegistryWriteDataChunks(RwPluginRegistry *reg,RwStream *stream,void *object)

{
  RwInt32 RVar1;
  RwStream *pRVar2;
  int size;
  RwPluginRegEntry *pRVar3;
  
  size = 0;
                    /* Unresolved local var: RwPluginRegEntry * entry@[???] */
                    /* Begin: inline RwInt32 _rwPluginRegistryGetSize(RwPluginRegistry * reg, void *
                       object)
                       Unresolved local var: RwInt32 size@[???]
                       Unresolved local var: RwPluginRegEntry * entry@[???] */
  for (pRVar3 = reg->firstRegEntry; pRVar3 != (RwPluginRegEntry *)0x0; pRVar3 = pRVar3->nextRegEntry
      ) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: RwInt32 thisSize@[???] */
    if ((pRVar3->getSizeCB != (RwPluginDataChunkGetSizeCallBack)0x0) &&
       (RVar1 = (*pRVar3->getSizeCB)(object,pRVar3->offset,pRVar3->size), 0 < RVar1)) {
      size = size + RVar1 + 0xc;
    }
  }
  pRVar2 = _rwStreamWriteVersionedChunkHeader(stream,3,size,0x36003,0xffff);
  if (pRVar2 == (RwStream *)0x0) {
LAB_003812ac:
    reg = (RwPluginRegistry *)0x0;
  }
  else {
    for (pRVar3 = reg->firstRegEntry; pRVar3 != (RwPluginRegEntry *)0x0;
        pRVar3 = pRVar3->nextRegEntry) {
                    /* Begin: lexical_block_1
                       Unresolved local var: RwInt32 size@[???] */
      if ((((pRVar3->getSizeCB != (RwPluginDataChunkGetSizeCallBack)0x0) &&
           (pRVar3->writeCB != (RwPluginDataChunkWriteCallBack)0x0)) &&
          (RVar1 = (*pRVar3->getSizeCB)(object,pRVar3->offset,pRVar3->size), 0 < RVar1)) &&
         ((pRVar2 = _rwStreamWriteVersionedChunkHeader(stream,pRVar3->pluginID,RVar1,0x36003,0xffff)
          , pRVar2 == (RwStream *)0x0 ||
          (pRVar2 = (*pRVar3->writeCB)(stream,RVar1,object,pRVar3->offset,pRVar3->size),
          pRVar2 == (RwStream *)0x0)))) goto LAB_003812ac;
    }
  }
  return reg;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3811d4` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x3811d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3811e0` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3 | `0x3811e4` | **INT_NOTEQUAL** | `(unique, 0x10000044, 1)` | `(unique, 0x1000003c, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x3811e4` | **CBRANCH** | `` | `(ram, 0x381214, 1), (unique, 0x10000044, 1)` | Conditional branch based on boolean condition |
| 5 | `0x3811e4` | **MULTIEQUAL** | `(unique, 0x1000003c, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x3811e4` | **MULTIEQUAL** | `(unique, 0x10000045, 4)` | `(register, 0x40b0, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x3811e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x3811e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000003c, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x3811ec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 10 | `0x3811ec` | **CBRANCH** | `` | `(ram, 0x38120c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x3811f0` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000059, 8)` | Load value from memory address |
| 12 | `0x3811f0` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 13 | `0x3811f0` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(unique, 0x1000003c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x3811f0` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x1000003c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x3811f8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4010, 8), (unique, 0x47c00, 4), (...` | Indirect (virtual/computed) function call |
| 16 | `0x381200` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 17 | `0x381200` | **CBRANCH** | `` | `(ram, 0x38120c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 18 | `0x381204` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x10000045, 4), (register, 0x4000, 4)` | Integer addition |
| 19 | `0x381208` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0xc, 4)` | Integer addition |
| 20 | `0x38120c` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x38120c` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x10000045, 4), (unique, 0x10000045, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x38120c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000003c, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x38122c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327010, 8), (register, 0x4008, 8), (const, 0x3, 4), (unique, ...` | Direct function call |
| 24 | `0x381230` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 25 | `0x381230` | **CBRANCH** | `` | `(ram, 0x3812ac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 26 | `0x381234` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x381234` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x381238` | **INT_NOTEQUAL** | `(unique, 0x100000c9, 1)` | `(unique, 0x100000c1, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 29 | `0x381238` | **CBRANCH** | `` | `(ram, 0x3812b0, 1), (unique, 0x100000c9, 1)` | Conditional branch based on boolean condition |
| 30 | `0x381238` | **MULTIEQUAL** | `(unique, 0x100000c1, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x38123c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x38123c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000c1, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x381240` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 34 | `0x381240` | **CBRANCH** | `` | `(ram, 0x3812a0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 35 | `0x381244` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x381244` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000c1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x381248` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 38 | `0x381248` | **CBRANCH** | `` | `(ram, 0x3812a0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 39 | `0x38124c` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000089, 8)` | Load value from memory address |
| 40 | `0x38124c` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 41 | `0x38124c` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(unique, 0x100000c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x38124c` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x100000c1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x381254` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4010, 8), (unique, 0x47c00, 4), (...` | Indirect (virtual/computed) function call |
| 44 | `0x381260` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 45 | `0x381260` | **CBRANCH** | `` | `(ram, 0x3812a0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 46 | `0x381264` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 47 | `0x381264` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000c1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x38127c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327010, 8), (register, 0x4008, 8), (unique, 0x48f00, 4), (reg...` | Direct function call |
| 49 | `0x381280` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 50 | `0x381280` | **CBRANCH** | `` | `(ram, 0x3812ac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 51 | `0x381284` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 52 | `0x381284` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000c1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x381288` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000a9, 8)` | Load value from memory address |
| 54 | `0x381288` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 55 | `0x381288` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(unique, 0x100000c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x381288` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x100000c1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x381298` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4008, 8), (register, 0x4000, 4), ...` | Indirect (virtual/computed) function call |
| 58 | `0x38129c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 59 | `0x38129c` | **CBRANCH** | `` | `(ram, 0x3812ac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 60 | `0x3812a0` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 61 | `0x3812a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000c1, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x3812ac` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 63 | `0x3812b0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 64 | `0x3812b0` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x3812c4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALLIND | Indirect (virtual/computed) function call |
| INT_SLESS | Signed integer less-than (<) |
| INT_ADD | Integer addition |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (register, 0x4000, 4) | ? | — | 52 | 68 | 16 |
| RVar1 | (register, 0x4000, 4) | ? | — | 122 | 167 | 45 |
| reg | (register, 0x4000, 8) | ? | — | 530 | 681 | 151 |
| reg | (register, 0x4098, 8) | ? | — | 175 | 530 | 355 |
| reg | (register, 0x4098, 8) | ? | — | 199 | 530 | 331 |
| stream | (register, 0x4008, 8) | ? | — | 96 | 167 | 71 |
| object | (register, 0x4010, 8) | ? | — | 52 | 167 | 115 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 96 | 97 | 1 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 149 | 150 | 1 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 167 | 168 | 1 |
| size | (unique, 0x22f00, 4) | ? | — | 75 | 562 | 487 |
| size | (unique, 0x10000045, 4) | ? | — | 68 | 673 | 605 |
| size | (register, 0x40b0, 4) | ? | — | 562 | 673 | 111 |
| size | (register, 0x40b0, 4) | ? | — | 559 | 673 | 114 |
| pRVar3 | (unique, 0x1000003c, 8) | ? | — | 35 | 680 | 645 |
| pRVar3 | (unique, 0x100000c1, 8) | ? | — | 101 | 691 | 590 |
| pRVar3 | (register, 0x40b8, 8) | ? | — | 30 | 671 | 641 |
| pRVar3 | (register, 0x40b8, 8) | ? | — | 80 | 671 | 591 |
| pRVar3 | (register, 0x40b8, 8) | ? | — | 100 | 691 | 591 |
| pRVar3 | (register, 0x40b8, 8) | ? | — | 171 | 691 | 520 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| reg | RwPluginRegistry * | 3 |
| stream | RwStream * | 1 |
| object | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| reg | RwPluginRegistry * | (register, 0x4000, 8) |
| pRVar2 | RwStream * | (register, 0x4000, 8) |
| pRVar2 | RwStream * | (register, 0x4000, 8) |
| pRVar2 | RwStream * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| reg | (register, 0x4098, 8) | 0x3812b0 | COPY@0x3812b0 |
| size | (unique, 0x10000045, 4) | 0x3811e4 | INT_ADD@0x381204, MULTIEQUAL@0x38120c, MULTIEQUAL@0x38120c, CALL@0x38122c |
| size | (register, 0x40b0, 4) | 0x38120c | MULTIEQUAL@0x3811e4 |
| pRVar3 | (unique, 0x1000003c, 8) | 0x3811e4 | INT_NOTEQUAL@0x3811e4, PTRSUB@0x3811e8, PTRSUB@0x3811f0, PTRSUB@0x3811f0, PTRSUB@0x38120c |
| pRVar3 | (unique, 0x100000c1, 8) | 0x381238 | INT_NOTEQUAL@0x381238, PTRSUB@0x38123c, PTRSUB@0x381244, PTRSUB@0x38124c, PTRSUB@0x3812... |

### SSA Def-Use Graph

Nodes: 20 | Edges: 62

## Decompiler AST

Nodes: 150 | Edges: 149

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3811bc | — |
| block_1 | BlockNode | B1 | 0x3811e4 | — |
| block_2 | BlockNode | B2 | 0x3811e8 | — |
| block_3 | BlockNode | B3 | 0x3811f0 | — |
| block_4 | BlockNode | B4 | 0x381204 | — |
| block_5 | BlockNode | B5 | 0x38120c | — |
| block_6 | BlockNode | B6 | 0x381214 | — |
| block_7 | BlockNode | B7 | 0x381234 | — |
| block_8 | BlockNode | B8 | 0x381238 | — |
| block_9 | BlockNode | B9 | 0x38123c | — |
| block_10 | BlockNode | B10 | 0x381244 | — |
| block_11 | BlockNode | B11 | 0x38124c | — |
| block_12 | BlockNode | B12 | 0x381264 | — |
| block_13 | BlockNode | B13 | 0x381284 | — |
| block_14 | BlockNode | B14 | 0x3812ac | — |
| block_15 | BlockNode | B15 | 0x3812a0 | — |
| block_16 | BlockNode | B16 | 0x3812b0 | — |
| stmt_0 | StmtNode | load | 0x3811d4 | 0 |
| expr_1 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3811d4 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3811e0 | 2 |
| expr_5 | ExprNode | (register, 0x40b0, 4) (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3811e4 | 3 |
| expr_7 | ExprNode | (unique, 0x10000044, 1) (unique, 0x1000003c, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x3811e4 | 4 |
| expr_9 | ExprNode | None (ram, 0x381214, 1), (unique, 0x10000044, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x3811e4 | 5 |
| expr_11 | ExprNode | (unique, 0x1000003c, 8) (register, 0x40b8, 8), (register, 0x40b8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3811e4 | 6 |
| expr_13 | ExprNode | (unique, 0x10000045, 4) (register, 0x40b0, 4), (register, 0x40b0, 4) | — | — |
| stmt_14 | StmtNode | load | 0x3811e8 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3811e8 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000003c, 8), (const, 0x20, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3811ec | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x3811ec | 10 |
| expr_21 | ExprNode | None (ram, 0x38120c, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | load | 0x3811f0 | 11 |
| expr_23 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x10000059, 8) | — | — |
| stmt_24 | StmtNode | load | 0x3811f0 | 12 |
| expr_25 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3811f0 | 13 |
| expr_27 | ExprNode | (unique, 0x10000059, 8) (unique, 0x1000003c, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3811f0 | 14 |
| expr_29 | ExprNode | (unique, 0x47f00, 8) (unique, 0x1000003c, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | call | 0x3811f8 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4010, 8), (unique, ... | — | — |
| stmt_32 | StmtNode | assignment | 0x381200 | 16 |
| expr_33 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4000, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x381200 | 17 |
| expr_35 | ExprNode | None (ram, 0x38120c, 1), (unique, 0x2400, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x381204 | 18 |
| expr_37 | ExprNode | (unique, 0x23d00, 4) (unique, 0x10000045, 4), (register, 0x4000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x381208 | 19 |
| expr_39 | ExprNode | (unique, 0x22f00, 4) (unique, 0x23d00, 4), (const, 0xc, 4) | — | — |
| stmt_40 | StmtNode | load | 0x38120c | 20 |
| expr_41 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x38120c | 21 |
| expr_43 | ExprNode | (register, 0x40b0, 4) (unique, 0x10000045, 4), (unique, 0x10000045, 4), (uniq... | — | — |
| stmt_44 | StmtNode | assignment | 0x38120c | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000003c, 8), (const, 0x58, 8) | — | — |
| stmt_46 | StmtNode | call | 0x38122c | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (ram, 0x327010, 8), (register, 0x4008, 8), (const, 0x3,... | — | — |
| stmt_48 | StmtNode | assignment | 0x381230 | 24 |
| expr_49 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x381230 | 25 |
| expr_51 | ExprNode | None (ram, 0x3812ac, 1), (unique, 0x31600, 1) | — | — |
| stmt_52 | StmtNode | load | 0x381234 | 26 |
| expr_53 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x381234 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x381238 | 28 |
| expr_57 | ExprNode | (unique, 0x100000c9, 1) (unique, 0x100000c1, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x381238 | 29 |
| expr_59 | ExprNode | None (ram, 0x3812b0, 1), (unique, 0x100000c9, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x381238 | 30 |
| expr_61 | ExprNode | (unique, 0x100000c1, 8) (register, 0x40b8, 8), (register, 0x40b8, 8) | — | — |
| stmt_62 | StmtNode | load | 0x38123c | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x38123c | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c1, 8), (const, 0x20, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x381240 | 33 |
| expr_67 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x381240 | 34 |
| expr_69 | ExprNode | None (ram, 0x3812a0, 1), (unique, 0x31600, 1) | — | — |
| stmt_70 | StmtNode | load | 0x381244 | 35 |
| expr_71 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x381244 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c1, 8), (const, 0x18, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x381248 | 37 |
| expr_75 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x381248 | 38 |
| expr_77 | ExprNode | None (ram, 0x3812a0, 1), (unique, 0x31600, 1) | — | — |
| stmt_78 | StmtNode | load | 0x38124c | 39 |
| expr_79 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x10000089, 8) | — | — |
| stmt_80 | StmtNode | load | 0x38124c | 40 |
| expr_81 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x38124c | 41 |
| expr_83 | ExprNode | (unique, 0x10000089, 8) (unique, 0x100000c1, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x38124c | 42 |
| expr_85 | ExprNode | (unique, 0x47f00, 8) (unique, 0x100000c1, 8), (const, 0x4, 8) | — | — |
| stmt_86 | StmtNode | call | 0x381254 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4010, 8), (unique, ... | — | — |
| stmt_88 | StmtNode | assignment | 0x381260 | 44 |
| expr_89 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4000, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x381260 | 45 |
| expr_91 | ExprNode | None (ram, 0x3812a0, 1), (unique, 0x2400, 1) | — | — |
| stmt_92 | StmtNode | load | 0x381264 | 46 |
| expr_93 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x381264 | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c1, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | call | 0x38127c | 48 |
| expr_97 | ExprNode | (register, 0x4000, 8) (ram, 0x327010, 8), (register, 0x4008, 8), (unique, 0x4... | — | — |
| stmt_98 | StmtNode | assignment | 0x381280 | 49 |
| expr_99 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x381280 | 50 |
| expr_101 | ExprNode | None (ram, 0x3812ac, 1), (unique, 0x31600, 1) | — | — |
| stmt_102 | StmtNode | load | 0x381284 | 51 |
| expr_103 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x381284 | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c1, 8), (const, 0x18, 8) | — | — |
| stmt_106 | StmtNode | load | 0x381288 | 53 |
| expr_107 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x100000a9, 8) | — | — |
| stmt_108 | StmtNode | load | 0x381288 | 54 |
| expr_109 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x381288 | 55 |
| expr_111 | ExprNode | (unique, 0x100000a9, 8) (unique, 0x100000c1, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x381288 | 56 |
| expr_113 | ExprNode | (unique, 0x47f00, 8) (unique, 0x100000c1, 8), (const, 0x4, 8) | — | — |
| stmt_114 | StmtNode | call | 0x381298 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4008, 8), (register... | — | — |
| stmt_116 | StmtNode | assignment | 0x38129c | 58 |
| expr_117 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x38129c | 59 |
| expr_119 | ExprNode | None (ram, 0x3812ac, 1), (unique, 0x31600, 1) | — | — |
| stmt_120 | StmtNode | load | 0x3812a0 | 60 |
| expr_121 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3812a0 | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c1, 8), (const, 0x58, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3812ac | 62 |
| expr_125 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3812b0 | 63 |
| expr_127 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3812b0 | 64 |
| expr_129 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4098, 8) | — | — |
| stmt_130 | StmtNode | return | 0x3812c4 | 65 |
| expr_131 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3811d4 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x3811d4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x3811e0 | (register, 0x40b0, 4) = copy((const, 0x0, 4)) | (register, 0x40b0, 4) | (const, 0x0, 4) | inferred |
| 3 | 0x3811e4 | (unique, 0x10000044, 1) = int_notequal((unique, 0x1000003c, 8), (const, 0x0, 8)) | (unique, 0x10000044, 1) | (unique, 0x1000003c, 8), (const, 0x0, 8) | inferred |
| 4 | 0x3811e4 | if ((unique, 0x10000044, 1)) goto (ram, 0x381214, 1) |  | (ram, 0x381214, 1), (unique, 0x10000044, 1) | inferred |
| 5 | 0x3811e4 | (unique, 0x1000003c, 8) = phi((register, 0x40b8, 8), (register, 0x40b8, 8)) | (unique, 0x1000003c, 8) | (register, 0x40b8, 8), (register, 0x40b8, 8) | inferred |
| 6 | 0x3811e4 | (unique, 0x10000045, 4) = phi((register, 0x40b0, 4), (register, 0x40b0, 4)) | (unique, 0x10000045, 4) | (register, 0x40b0, 4), (register, 0x40b0, 4) | inferred |
| 7 | 0x3811e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x3811e8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000003c, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000003c, 8), (const, 0x20, 8) | inferred |
| 9 | 0x3811ec | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 10 | 0x3811ec | if ((unique, 0x31600, 1)) goto (ram, 0x38120c, 1) |  | (ram, 0x38120c, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x3811f0 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x10000059, 8) | exact |
| 12 | 0x3811f0 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 13 | 0x3811f0 | (unique, 0x10000059, 8) = ptrsub((unique, 0x1000003c, 8), (const, 0x0, 8)) | (unique, 0x10000059, 8) | (unique, 0x1000003c, 8), (const, 0x0, 8) | inferred |
| 14 | 0x3811f0 | (unique, 0x47f00, 8) = ptrsub((unique, 0x1000003c, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x1000003c, 8), (const, 0x4, 8) | inferred |
| 15 | 0x3811f8 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4010, 8), (unique, 0x47c00, 4), (unique, 0x48000, 4)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4010, 8), (unique, 0x47c00, 4),... | inferred |
| 16 | 0x381200 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4000, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4000, 4) | inferred |
| 17 | 0x381200 | if ((unique, 0x2400, 1)) goto (ram, 0x38120c, 1) |  | (ram, 0x38120c, 1), (unique, 0x2400, 1) | inferred |
| 18 | 0x381204 | (unique, 0x23d00, 4) = (unique, 0x10000045, 4) + (register, 0x4000, 4) | (unique, 0x23d00, 4) | (unique, 0x10000045, 4), (register, 0x4000, 4) | exact |
| 19 | 0x381208 | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0xc, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0xc, 4) | exact |
| 20 | 0x38120c | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x38120c | (register, 0x40b0, 4) = phi((unique, 0x10000045, 4), (unique, 0x10000045, 4), (unique, 0x22f00, 4)) | (register, 0x40b0, 4) | (unique, 0x10000045, 4), (unique, 0x10000045, 4), (unique, 0x22f00, 4) | inferred |
| 22 | 0x38120c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000003c, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (unique, 0x1000003c, 8), (const, 0x58, 8) | inferred |
| 23 | 0x38122c | (register, 0x4000, 8) = (ram, 0x327010, 8)((register, 0x4008, 8), (const, 0x3, 4), (unique, 0x10000045, 4), (const, 0x36003, 4), (const, 0xffff, 4)) | (register, 0x4000, 8) | (ram, 0x327010, 8), (register, 0x4008, 8), (const, 0x3, 4), (unique... | inferred |
| 24 | 0x381230 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x381230 | if ((unique, 0x31600, 1)) goto (ram, 0x3812ac, 1) |  | (ram, 0x3812ac, 1), (unique, 0x31600, 1) | inferred |
| 26 | 0x381234 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x381234 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 28 | 0x381238 | (unique, 0x100000c9, 1) = int_notequal((unique, 0x100000c1, 8), (const, 0x0, 8)) | (unique, 0x100000c9, 1) | (unique, 0x100000c1, 8), (const, 0x0, 8) | inferred |
| 29 | 0x381238 | if ((unique, 0x100000c9, 1)) goto (ram, 0x3812b0, 1) |  | (ram, 0x3812b0, 1), (unique, 0x100000c9, 1) | inferred |
| 30 | 0x381238 | (unique, 0x100000c1, 8) = phi((register, 0x40b8, 8), (register, 0x40b8, 8)) | (unique, 0x100000c1, 8) | (register, 0x40b8, 8), (register, 0x40b8, 8) | inferred |
| 31 | 0x38123c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x38123c | (unique, 0xc200, 8) = ptrsub((unique, 0x100000c1, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c1, 8), (const, 0x20, 8) | inferred |
| 33 | 0x381240 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 34 | 0x381240 | if ((unique, 0x31600, 1)) goto (ram, 0x3812a0, 1) |  | (ram, 0x3812a0, 1), (unique, 0x31600, 1) | inferred |
| 35 | 0x381244 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x381244 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000c1, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c1, 8), (const, 0x18, 8) | inferred |
| 37 | 0x381248 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 38 | 0x381248 | if ((unique, 0x31600, 1)) goto (ram, 0x3812a0, 1) |  | (ram, 0x3812a0, 1), (unique, 0x31600, 1) | inferred |
| 39 | 0x38124c | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x10000089, 8) | exact |
| 40 | 0x38124c | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 41 | 0x38124c | (unique, 0x10000089, 8) = ptrsub((unique, 0x100000c1, 8), (const, 0x0, 8)) | (unique, 0x10000089, 8) | (unique, 0x100000c1, 8), (const, 0x0, 8) | inferred |
| 42 | 0x38124c | (unique, 0x47f00, 8) = ptrsub((unique, 0x100000c1, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x100000c1, 8), (const, 0x4, 8) | inferred |
| 43 | 0x381254 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4010, 8), (unique, 0x47c00, 4), (unique, 0x48000, 4)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4010, 8), (unique, 0x47c00, 4),... | inferred |
| 44 | 0x381260 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4000, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4000, 4) | inferred |
| 45 | 0x381260 | if ((unique, 0x2400, 1)) goto (ram, 0x3812a0, 1) |  | (ram, 0x3812a0, 1), (unique, 0x2400, 1) | inferred |
| 46 | 0x381264 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 47 | 0x381264 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000c1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c1, 8), (const, 0x8, 8) | inferred |
| 48 | 0x38127c | (register, 0x4000, 8) = (ram, 0x327010, 8)((register, 0x4008, 8), (unique, 0x48f00, 4), (register, 0x4000, 4), (const, 0x36003, 4), (const, 0xffff, 4)) | (register, 0x4000, 8) | (ram, 0x327010, 8), (register, 0x4008, 8), (unique, 0x48f00, 4), (r... | inferred |
| 49 | 0x381280 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 50 | 0x381280 | if ((unique, 0x31600, 1)) goto (ram, 0x3812ac, 1) |  | (ram, 0x3812ac, 1), (unique, 0x31600, 1) | inferred |
| 51 | 0x381284 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 52 | 0x381284 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000c1, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c1, 8), (const, 0x18, 8) | inferred |
| 53 | 0x381288 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x100000a9, 8) | exact |
| 54 | 0x381288 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 55 | 0x381288 | (unique, 0x100000a9, 8) = ptrsub((unique, 0x100000c1, 8), (const, 0x0, 8)) | (unique, 0x100000a9, 8) | (unique, 0x100000c1, 8), (const, 0x0, 8) | inferred |
| 56 | 0x381288 | (unique, 0x47f00, 8) = ptrsub((unique, 0x100000c1, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x100000c1, 8), (const, 0x4, 8) | inferred |
| 57 | 0x381298 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4008, 8), (register, 0x4000, 4), (register, 0x4010, 8), (unique, 0x47c00, 4), (unique, 0x48000, 4)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4008, 8), (register, 0x4000, 4)... | inferred |
| 58 | 0x38129c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 59 | 0x38129c | if ((unique, 0x31600, 1)) goto (ram, 0x3812ac, 1) |  | (ram, 0x3812ac, 1), (unique, 0x31600, 1) | inferred |
| 60 | 0x3812a0 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 61 | 0x3812a0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000c1, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c1, 8), (const, 0x58, 8) | inferred |
| 62 | 0x3812ac | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 63 | 0x3812b0 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 64 | 0x3812b0 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 65 | 0x3812c4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x3811bc\n0x3811e4"]
    BB1["Block 1\n0x3811e4\n0x3811e4"]
    BB2["Block 2\n0x3811e8\n0x3811ec"]
    BB3["Block 3\n0x3811f0\n0x381200"]
    BB4["Block 4\n0x381204\n0x381208"]
    BB5["Block 5\n0x38120c\n0x381210"]
    BB6["Block 6\n0x381214\n0x381230"]
    BB7["Block 7\n0x381234\n0x381238"]
    BB8["Block 8\n0x381238\n0x381238"]
    BB9["Block 9\n0x38123c\n0x381240"]
    BB10["Block 10\n0x381244\n0x381248"]
    BB11["Block 11\n0x38124c\n0x381260"]
    BB12["Block 12\n0x381264\n0x381280"]
    BB13["Block 13\n0x381284\n0x38129c"]
    BB14["Block 14\n0x3812ac\n0x3812ac"]
    BB15["Block 15\n0x3812a0\n0x3812a4"]
    BB16["Block 16\n0x3812b0\n0x3812c4"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB1
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB14
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB16
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB15
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB15
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3811bc | 0x3811e4 | 0 | 1 |
| 1 | 0x3811e4 | 0x3811e4 | 2 | 2 |
| 2 | 0x3811e8 | 0x3811ec | 1 | 2 |
| 3 | 0x3811f0 | 0x381200 | 1 | 2 |
| 4 | 0x381204 | 0x381208 | 1 | 1 |
| 5 | 0x38120c | 0x381210 | 3 | 1 |
| 6 | 0x381214 | 0x381230 | 1 | 2 |
| 7 | 0x381234 | 0x381238 | 1 | 1 |
| 8 | 0x381238 | 0x381238 | 2 | 2 |
| 9 | 0x38123c | 0x381240 | 1 | 2 |
| 10 | 0x381244 | 0x381248 | 1 | 2 |
| 11 | 0x38124c | 0x381260 | 1 | 2 |
| 12 | 0x381264 | 0x381280 | 1 | 2 |
| 13 | 0x381284 | 0x38129c | 1 | 2 |
| 14 | 0x3812ac | 0x3812ac | 3 | 1 |
| 15 | 0x3812a0 | 0x3812a4 | 4 | 1 |
| 16 | 0x3812b0 | 0x3812c4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x3811bc\n0x3811e7"]
    BB1["Block 1\n0x3811e8\n0x3811ef"]
    BB2["Block 2\n0x3811f0\n0x381203"]
    BB3["Block 3\n0x381204\n0x38120b"]
    BB4["Block 4\n0x38120c\n0x381213"]
    BB5["Block 5\n0x381214\n0x381233"]
    BB6["Block 6\n0x381234\n0x38123b"]
    BB7["Block 7\n0x38123c\n0x381243"]
    BB8["Block 8\n0x381244\n0x38124b"]
    BB9["Block 9\n0x38124c\n0x381263"]
    BB10["Block 10\n0x381264\n0x381283"]
    BB11["Block 11\n0x381284\n0x38129f"]
    BB12["Block 12\n0x3812a0\n0x3812a7"]
    BB13["Block 13\n0x3812a8\n0x3812ab"]
    BB14["Block 14\n0x3812ac\n0x3812af"]
    BB15["Block 15\n0x3812b0\n0x3812c7"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB1
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB14
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB15
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB7
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB15
    BB14 -->|"FALL THROUGH"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3811bc | 0x3811e7 | 11 |
| 1 | 0x3811e8 | 0x3811ef | 2 |
| 2 | 0x3811f0 | 0x381203 | 5 |
| 3 | 0x381204 | 0x38120b | 2 |
| 4 | 0x38120c | 0x381213 | 2 |
| 5 | 0x381214 | 0x381233 | 8 |
| 6 | 0x381234 | 0x38123b | 2 |
| 7 | 0x38123c | 0x381243 | 2 |
| 8 | 0x381244 | 0x38124b | 2 |
| 9 | 0x38124c | 0x381263 | 6 |
| 10 | 0x381264 | 0x381283 | 8 |
| 11 | 0x381284 | 0x38129f | 7 |
| 12 | 0x3812a0 | 0x3812a7 | 2 |
| 13 | 0x3812a8 | 0x3812ab | 1 |
| 14 | 0x3812ac | 0x3812af | 1 |
| 15 | 0x3812b0 | 0x3812c7 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 1 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 6 | 14 |
| 9 | 15 |
| 6 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | reg | RwPluginRegistry * |
| parameter | stream | RwStream * |
| parameter | object | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x327010, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x327010, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwPluginRegistryWriteDataChunks["_rwPluginRegistryWriteDataChunks"]
    _rwPluginRegistryWriteDataChunks_caller["_rwPluginRegistryWriteDataChunks"]
    _rwPluginRegistryWriteDataChunks_caller --> _rwPluginRegistryWriteDataChunks
    None_callee[""]
    _rwPluginRegistryWriteDataChunks --->|"indirect"| None_callee
    _rwStreamWriteVersionedChunkHeader_callee["_rwStreamWriteVersionedChunkHeader"]
    _rwPluginRegistryWriteDataChunks -->|"call"| _rwStreamWriteVersionedChunkHeader_callee
    None_callee[""]
    _rwPluginRegistryWriteDataChunks --->|"indirect"| None_callee
    _rwStreamWriteVersionedChunkHeader_callee["_rwStreamWriteVersionedChunkHeader"]
    _rwPluginRegistryWriteDataChunks -->|"call"| _rwStreamWriteVersionedChunkHeader_callee
    None_callee[""]
    _rwPluginRegistryWriteDataChunks --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwPluginRegistryWriteDataChunks` | `—` | `0x32dfa0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3811f8` | Yes | No |  |
| `_rwStreamWriteVersionedChunkHeader` | `—` | `0x327010` | `0x38122c` | No | Yes | _rwStreamWriteVersionedChunkHeader |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x381254` | Yes | No |  |
| `_rwStreamWriteVersionedChunkHeader` | `—` | `0x327010` | `0x38127c` | No | Yes | _rwStreamWriteVersionedChunkHeader |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x381298` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948080` | — | — | DATA | No | Yes |
| `0x32dfac` | _rwPluginRegistryWriteDataChunks | — | COMPUTED_CALL | Yes | Yes |
| `0x8695f8` | — | — | INDIRECTION | No | Yes |
| `0x892120` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | _rwPluginRegistryWriteDataChunks | — | WRITE | Yes | Yes |
