# Function: `RxPipelineNodeRequestCluster`

| Property | Value |
| -------- | ----- |
| **Address** | `0x378524` |
| **Signature** | `RxPipeline * RxPipelineNodeRequestCluster(RxPipeline * pipeline, RxPipelineNode * node, RxClusterDefinition * clusterDef)` |
| **Return Type** | `RxPipeline *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 39 |
| **Body Range** | `0x378524` .. `0x3785bf` |

## Function Metadata

**Comment:**

p2define.cpp:1324
DWARF DIE: 10819f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x378524
 * Signature: RxPipeline * RxPipelineNodeRequestCluster(RxPipeline * pipeline, RxPipelineNode * node, RxClusterDefinition * clusterDef)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _NodeClone @ 0x3780d8 | (global)
 * TYPE: uint | uint
 * TYPE: RxClusterRef * | RxClusterRef
 * TYPE: RxNodeDefinition * | RxNodeDefinition
 * TYPE: RxPipeline * | RxPipeline
 * TYPE: RxPipelineNode * | RxPipelineNode
 * TYPE: RxClusterDefinition * | RxClusterDefinition
 */

/* p2define.cpp:1324
   DWARF DIE: 10819f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RxPipeline *
RxPipelineNodeRequestCluster
          (RxPipeline *pipeline,RxPipelineNode *node,RxClusterDefinition *clusterDef)

{
  uint uVar1;
  RxPipeline *pRVar2;
  RxNodeDefinition *pRVar3;
  RxClusterRef *pRVar4;
  uint uVar5;
  
  pRVar2 = pipeline;
  if ((((pipeline != (RxPipeline *)0x0) &&
       (pRVar2 = (RxPipeline *)0x0, node != (RxPipelineNode *)0x0)) && (pipeline->locked != 0)) &&
     ((pRVar2 = (RxPipeline *)0x0, clusterDef != (RxClusterDefinition *)0x0 &&
      (pRVar3 = node->nodeDef, pRVar3 != (RxNodeDefinition *)0x0)))) {
                    /* Begin: lexical_block_0
                       Unresolved local var: RwUInt32 i@[???]
                       Unresolved local var: RxNodeDefinition * nodespec@[???]
                       Unresolved local var: RxIoSpec * iospec@[???] */
    uVar1 = (pRVar3->io).numClustersOfInterest;
    if (uVar1 != 0) {
      pRVar4 = (pRVar3->io).clustersOfInterest;
      uVar5 = 0;
      do {
        if (pRVar4->clusterDef == clusterDef) {
          return (RxPipeline *)0x0;
        }
        uVar5 = uVar5 + 1;
        pRVar4 = pRVar4 + 1;
      } while (uVar5 < uVar1);
    }
    pRVar3 = _NodeClone(node,clusterDef);
    pRVar2 = (RxPipeline *)0x0;
    if (pRVar3 != (RxNodeDefinition *)0x0) {
      (pRVar3->io).inputRequirements[(pRVar3->io).numClustersOfInterest - 1] = rxCLREQ_OPTIONAL;
      pRVar2 = pipeline;
    }
  }
  return pRVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x378534` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x378534` | **CBRANCH** | `` | `(ram, 0x3785b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x378534` | **COPY** | `(unique, 0x100000a4, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 3 | `0x378538` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4 | `0x37853c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x37853c` | **CBRANCH** | `` | `(ram, 0x3785b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x37853c` | **COPY** | `(unique, 0x100000ac, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 7 | `0x378540` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000024, 8)` | Load value from memory address |
| 8 | `0x378540` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x378544` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 10 | `0x378544` | **CBRANCH** | `` | `(ram, 0x3785b4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x378548` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 12 | `0x37854c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x37854c` | **CBRANCH** | `` | `(ram, 0x3785b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x37854c` | **COPY** | `(unique, 0x100000bc, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 15 | `0x378550` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000002c, 8)` | Load value from memory address |
| 16 | `0x378550` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x378554` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 18 | `0x378554` | **CBRANCH** | `` | `(ram, 0x3785b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 19 | `0x378558` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000006c, 8)` | Load value from memory address |
| 20 | `0x378558` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x378558` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x37855c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 23 | `0x37855c` | **CBRANCH** | `` | `(ram, 0x378584, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 24 | `0x378560` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x378560` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(register, 0x4048, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x378560` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000074, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x378564` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 28 | `0x378568` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x10000084, 8)` | Load value from memory address |
| 29 | `0x378568` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x378568` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x378568` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x37856c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4010, 8)` | Integer equality comparison (==) |
| 33 | `0x378570` | **CBRANCH** | `` | `(ram, 0x3785b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 34 | `0x378574` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 35 | `0x378578` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 36 | `0x37857c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x378580` | **CBRANCH** | `` | `(ram, 0x378568, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 38 | `0x37858c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3780d8, 8), (register, 0x4008, 8), (register, 0x4010, 8)` | Direct function call |
| 39 | `0x378590` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 40 | `0x378590` | **CBRANCH** | `` | `(ram, 0x3785b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 41 | `0x378590` | **COPY** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 42 | `0x378590` | **COPY** | `(unique, 0x100000cc, 8)` | `(unique, 0x1000001c, 8)` | Direct copy/assignment of a value |
| 43 | `0x378594` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000044, 8)` | Load value from memory address |
| 44 | `0x378594` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x378594` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x378598` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 47 | `0x378598` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x378598` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000004c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x3785a4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 50 | `0x3785a8` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 51 | `0x3785a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x2, 4)` | Store value to memory address |
| 52 | `0x3785a8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x3785ac` | **BRANCH** | `` | `(ram, 0x3785b4, 1)` | Unconditional jump to target address |
| 54 | `0x3785ac` | **COPY** | `(unique, 0x100000d4, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 55 | `0x3785b4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x100000a4, 8), (unique, 0x100000ac, 8), (unique, 0x100000ac...` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x3785b4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 57 | `0x3785bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 58 | `0x3785bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar5 | (unique, 0x22f00, 4) | ? | — | 58 | 225 | 167 |
| uVar5 | (register, 0x4050, 4) | ? | — | 58 | 225 | 167 |
| uVar5 | (register, 0x4050, 4) | ? | — | 224 | 225 | 1 |
| pRVar4 | (unique, 0x23700, 8) | ? | — | 204 | 260 | 56 |
| pRVar4 | (register, 0x4048, 8) | ? | — | 204 | 260 | 56 |
| pRVar4 | (register, 0x4048, 8) | ? | — | 40 | 204 | 164 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 83 | 252 | 169 |
| pRVar3 | (register, 0x4048, 8) | ? | — | 31 | 257 | 226 |
| pRVar2 | (unique, 0x100000a4, 8) | ? | — | 188 | 263 | 75 |
| pRVar2 | (unique, 0x100000ac, 8) | ? | — | 188 | 264 | 76 |
| pRVar2 | (unique, 0x100000bc, 8) | ? | — | 188 | 266 | 78 |
| pRVar2 | (unique, 0x100000cc, 8) | ? | — | 188 | 268 | 80 |
| pRVar2 | (unique, 0x100000d4, 8) | ? | — | 188 | 269 | 81 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 112 | 188 | 76 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 35 | 62 | 27 |
| pipeline | (register, 0x4000, 8) | ? | — | 17 | 269 | 252 |
| node | (register, 0x4008, 8) | ? | — | 20 | 248 | 228 |
| clusterDef | (register, 0x4010, 8) | ? | — | 28 | 83 | 55 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pipeline | RxPipeline * | 1 |
| node | RxPipelineNode * | 1 |
| clusterDef | RxClusterDefinition * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar3 | RxNodeDefinition * | (register, 0x4000, 8) |
| pRVar2 | RxPipeline * | (register, 0x4000, 8) |
| pipeline | RxPipeline * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar5 | (register, 0x4050, 4) | 0x378568 | INT_ADD@0x378574 |
| pRVar4 | (register, 0x4048, 8) | 0x378568 | PTRSUB@0x378568, PTRADD@0x37857c |
| pRVar2 | (register, 0x4000, 8) | 0x3785b4 | RETURN@0x3785bc |

### SSA Def-Use Graph

Nodes: 18 | Edges: 49

## Decompiler AST

Nodes: 132 | Edges: 131

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x378524 | — |
| block_1 | BlockNode | B1 | 0x378538 | — |
| block_2 | BlockNode | B2 | 0x378540 | — |
| block_3 | BlockNode | B3 | 0x378548 | — |
| block_4 | BlockNode | B4 | 0x378550 | — |
| block_5 | BlockNode | B5 | 0x378558 | — |
| block_6 | BlockNode | B6 | 0x378560 | — |
| block_7 | BlockNode | B7 | 0x378568 | — |
| block_8 | BlockNode | B8 | 0x3785b0 | — |
| block_9 | BlockNode | B9 | 0x378574 | — |
| block_10 | BlockNode | B10 | 0x378584 | — |
| block_11 | BlockNode | B11 | 0x378594 | — |
| block_12 | BlockNode | B12 | 0x3785b4 | — |
| stmt_0 | StmtNode | assignment | 0x378534 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x378534 | 1 |
| expr_3 | ExprNode | None (ram, 0x3785b4, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x378534 | 2 |
| expr_5 | ExprNode | (unique, 0x100000a4, 8) (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x378538 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x37853c | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x37853c | 5 |
| expr_11 | ExprNode | None (ram, 0x3785b4, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x37853c | 6 |
| expr_13 | ExprNode | (unique, 0x100000ac, 8) (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | load | 0x378540 | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000024, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x378540 | 8 |
| expr_17 | ExprNode | (unique, 0x10000024, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x378544 | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x378544 | 10 |
| expr_21 | ExprNode | None (ram, 0x3785b4, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x378548 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x37854c | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x37854c | 13 |
| expr_27 | ExprNode | None (ram, 0x3785b4, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x37854c | 14 |
| expr_29 | ExprNode | (unique, 0x100000bc, 8) (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | load | 0x378550 | 15 |
| expr_31 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000002c, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x378550 | 16 |
| expr_33 | ExprNode | (unique, 0x1000002c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x378554 | 17 |
| expr_35 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x378554 | 18 |
| expr_37 | ExprNode | None (ram, 0x3785b4, 1), (unique, 0x31600, 1) | — | — |
| stmt_38 | StmtNode | load | 0x378558 | 19 |
| expr_39 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000006c, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x378558 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x40, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x378558 | 21 |
| expr_43 | ExprNode | (unique, 0x1000006c, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x37855c | 22 |
| expr_45 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x37855c | 23 |
| expr_47 | ExprNode | None (ram, 0x378584, 1), (unique, 0x31500, 1) | — | — |
| stmt_48 | StmtNode | load | 0x378560 | 24 |
| expr_49 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x378560 | 25 |
| expr_51 | ExprNode | (unique, 0x10000074, 8) (register, 0x4048, 8), (const, 0x40, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x378560 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000074, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x378564 | 27 |
| expr_55 | ExprNode | (register, 0x4050, 4) (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | load | 0x378568 | 28 |
| expr_57 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x10000084, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x378568 | 29 |
| expr_59 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x378568 | 30 |
| expr_61 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (unique, 0x22f00, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x378568 | 31 |
| expr_63 | ExprNode | (unique, 0x10000084, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x37856c | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (register, 0x4010, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x378570 | 33 |
| expr_67 | ExprNode | None (ram, 0x3785b0, 1), (register, 0x108, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x378574 | 34 |
| expr_69 | ExprNode | (unique, 0x22f00, 4) (register, 0x4050, 4), (const, 0x1, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x378578 | 35 |
| expr_71 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x37857c | 36 |
| expr_73 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x378580 | 37 |
| expr_75 | ExprNode | None (ram, 0x378568, 1), (register, 0x105, 1) | — | — |
| stmt_76 | StmtNode | call | 0x37858c | 38 |
| expr_77 | ExprNode | (register, 0x4000, 8) (ram, 0x3780d8, 8), (register, 0x4008, 8), (register, 0... | — | — |
| stmt_78 | StmtNode | assignment | 0x378590 | 39 |
| expr_79 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x378590 | 40 |
| expr_81 | ExprNode | None (ram, 0x3785b4, 1), (unique, 0x31600, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x378590 | 41 |
| expr_83 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x378590 | 42 |
| expr_85 | ExprNode | (unique, 0x100000cc, 8) (unique, 0x1000001c, 8) | — | — |
| stmt_86 | StmtNode | load | 0x378594 | 43 |
| expr_87 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000044, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x378594 | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x378594 | 45 |
| expr_91 | ExprNode | (unique, 0x10000044, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | load | 0x378598 | 46 |
| expr_93 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x378598 | 47 |
| expr_95 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x378598 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000004c, 8), (const, 0x10, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3785a4 | 49 |
| expr_99 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3785a8 | 50 |
| expr_101 | ExprNode | (unique, 0xab00, 8) (unique, 0x78c00, 4) | — | — |
| stmt_102 | StmtNode | store | 0x3785a8 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x2, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3785a8 | 52 |
| expr_105 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x3785ac | 53 |
| expr_107 | ExprNode | None (ram, 0x3785b4, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x3785ac | 54 |
| expr_109 | ExprNode | (unique, 0x100000d4, 8) (register, 0x4000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3785b4 | 55 |
| expr_111 | ExprNode | (register, 0x4000, 8) (unique, 0x100000a4, 8), (unique, 0x100000ac, 8), (uniq... | — | — |
| stmt_112 | StmtNode | assignment | 0x3785b4 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | return | 0x3785bc | 57 |
| expr_115 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_116 | StmtNode | return | 0x3785bc | 58 |
| expr_117 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x378534 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x378534 | if ((unique, 0x31600, 1)) goto (ram, 0x3785b4, 1) |  | (ram, 0x3785b4, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x378534 | (unique, 0x100000a4, 8) = copy((register, 0x4000, 8)) | (unique, 0x100000a4, 8) | (register, 0x4000, 8) | inferred |
| 3 | 0x378538 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 4 | 0x37853c | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 5 | 0x37853c | if ((unique, 0x31600, 1)) goto (ram, 0x3785b4, 1) |  | (ram, 0x3785b4, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x37853c | (unique, 0x100000ac, 8) = copy((register, 0x4000, 8)) | (unique, 0x100000ac, 8) | (register, 0x4000, 8) | inferred |
| 7 | 0x378540 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000024, 8) | exact |
| 8 | 0x378540 | (unique, 0x10000024, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000024, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x378544 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 10 | 0x378544 | if ((unique, 0x31500, 1)) goto (ram, 0x3785b4, 1) |  | (ram, 0x3785b4, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x378548 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 12 | 0x37854c | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 13 | 0x37854c | if ((unique, 0x31600, 1)) goto (ram, 0x3785b4, 1) |  | (ram, 0x3785b4, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x37854c | (unique, 0x100000bc, 8) = copy((register, 0x4000, 8)) | (unique, 0x100000bc, 8) | (register, 0x4000, 8) | inferred |
| 15 | 0x378550 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000002c, 8) | exact |
| 16 | 0x378550 | (unique, 0x1000002c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000002c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 17 | 0x378554 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 18 | 0x378554 | if ((unique, 0x31600, 1)) goto (ram, 0x3785b4, 1) |  | (ram, 0x3785b4, 1), (unique, 0x31600, 1) | inferred |
| 19 | 0x378558 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000006c, 8) | exact |
| 20 | 0x378558 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 21 | 0x378558 | (unique, 0x1000006c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000006c, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x37855c | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 23 | 0x37855c | if ((unique, 0x31500, 1)) goto (ram, 0x378584, 1) |  | (ram, 0x378584, 1), (unique, 0x31500, 1) | inferred |
| 24 | 0x378560 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x378560 | (unique, 0x10000074, 8) = ptrsub((register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x10000074, 8) | (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 26 | 0x378560 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000074, 8), (const, 0x8, 8) | inferred |
| 27 | 0x378564 | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 28 | 0x378568 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x10000084, 8) | exact |
| 29 | 0x378568 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 30 | 0x378568 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (unique, 0x22f00, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (unique, 0x22f00, 4) | inferred |
| 31 | 0x378568 | (unique, 0x10000084, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000084, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 32 | 0x37856c | (register, 0x108, 1) = int_equal((register, 0x4058, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4010, 8) | inferred |
| 33 | 0x378570 | if ((register, 0x108, 1)) goto (ram, 0x3785b0, 1) |  | (ram, 0x3785b0, 1), (register, 0x108, 1) | inferred |
| 34 | 0x378574 | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 35 | 0x378578 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 36 | 0x37857c | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 37 | 0x378580 | if ((register, 0x105, 1)) goto (ram, 0x378568, 1) |  | (ram, 0x378568, 1), (register, 0x105, 1) | inferred |
| 38 | 0x37858c | (register, 0x4000, 8) = (ram, 0x3780d8, 8)((register, 0x4008, 8), (register, 0x4010, 8)) | (register, 0x4000, 8) | (ram, 0x3780d8, 8), (register, 0x4008, 8), (register, 0x4010, 8) | inferred |
| 39 | 0x378590 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x378590 | if ((unique, 0x31600, 1)) goto (ram, 0x3785b4, 1) |  | (ram, 0x3785b4, 1), (unique, 0x31600, 1) | inferred |
| 41 | 0x378590 | (unique, 0x1000001c, 8) = copy((const, 0x0, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8) | inferred |
| 42 | 0x378590 | (unique, 0x100000cc, 8) = copy((unique, 0x1000001c, 8)) | (unique, 0x100000cc, 8) | (unique, 0x1000001c, 8) | inferred |
| 43 | 0x378594 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000044, 8) | exact |
| 44 | 0x378594 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 45 | 0x378594 | (unique, 0x10000044, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000044, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x378598 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 47 | 0x378598 | (unique, 0x1000004c, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x1000004c, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 48 | 0x378598 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000004c, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000004c, 8), (const, 0x10, 8) | inferred |
| 49 | 0x3785a4 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 50 | 0x3785a8 | (unique, 0xab00, 8) = int_zext((unique, 0x78c00, 4)) | (unique, 0xab00, 8) | (unique, 0x78c00, 4) | inferred |
| 51 | 0x3785a8 | *((unique, 0xe300, 8)) = (const, 0x2, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x2, 4) | exact |
| 52 | 0x3785a8 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 53 | 0x3785ac | branch((ram, 0x3785b4, 1)) |  | (ram, 0x3785b4, 1) | inferred |
| 54 | 0x3785ac | (unique, 0x100000d4, 8) = copy((register, 0x4000, 8)) | (unique, 0x100000d4, 8) | (register, 0x4000, 8) | inferred |
| 55 | 0x3785b4 | (register, 0x4000, 8) = phi((unique, 0x100000a4, 8), (unique, 0x100000ac, 8), (unique, 0x100000ac, 8), (unique, 0x100000bc, 8), (unique, 0x100000bc, 8), (unique, 0x100000cc, 8), (unique, 0x100000d4, 8)) | (register, 0x4000, 8) | (unique, 0x100000a4, 8), (unique, 0x100000ac, 8), (unique, 0x100000... | inferred |
| 56 | 0x3785b4 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 57 | 0x3785bc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 58 | 0x3785bc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x378524\n0x378534"]
    BB1["Block 1\n0x378538\n0x37853c"]
    BB2["Block 2\n0x378540\n0x378544"]
    BB3["Block 3\n0x378548\n0x37854c"]
    BB4["Block 4\n0x378550\n0x378554"]
    BB5["Block 5\n0x378558\n0x37855c"]
    BB6["Block 6\n0x378560\n0x378564"]
    BB7["Block 7\n0x378568\n0x378570"]
    BB8["Block 8\n0x3785b0\n0x3785bc"]
    BB9["Block 9\n0x378574\n0x378580"]
    BB10["Block 10\n0x378584\n0x378590"]
    BB11["Block 11\n0x378594\n0x3785ac"]
    BB12["Block 12\n0x3785b4\n0x3785bc"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB12
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB12
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB12
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB12
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB7
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x378524 | 0x378534 | 0 | 2 |
| 1 | 0x378538 | 0x37853c | 1 | 2 |
| 2 | 0x378540 | 0x378544 | 1 | 2 |
| 3 | 0x378548 | 0x37854c | 1 | 2 |
| 4 | 0x378550 | 0x378554 | 1 | 2 |
| 5 | 0x378558 | 0x37855c | 1 | 2 |
| 6 | 0x378560 | 0x378564 | 1 | 1 |
| 7 | 0x378568 | 0x378570 | 2 | 2 |
| 8 | 0x3785b0 | 0x3785bc | 1 | 0 |
| 9 | 0x378574 | 0x378580 | 1 | 2 |
| 10 | 0x378584 | 0x378590 | 2 | 2 |
| 11 | 0x378594 | 0x3785ac | 1 | 1 |
| 12 | 0x3785b4 | 0x3785bc | 7 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x378524\n0x378537"]
    BB1["Block 1\n0x378538\n0x37853f"]
    BB2["Block 2\n0x378540\n0x378547"]
    BB3["Block 3\n0x378548\n0x37854f"]
    BB4["Block 4\n0x378550\n0x378557"]
    BB5["Block 5\n0x378558\n0x37855f"]
    BB6["Block 6\n0x378560\n0x378567"]
    BB7["Block 7\n0x378568\n0x378573"]
    BB8["Block 8\n0x378574\n0x378583"]
    BB9["Block 9\n0x378584\n0x378593"]
    BB10["Block 10\n0x378594\n0x3785af"]
    BB11["Block 11\n0x3785b0\n0x3785b3"]
    BB12["Block 12\n0x3785b4\n0x3785bf"]
    BB0 -->|"CONDITIONAL JUMP"| BB12
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB12
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB12
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB12
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB12
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB7
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x378524 | 0x378537 | 5 |
| 1 | 0x378538 | 0x37853f | 2 |
| 2 | 0x378540 | 0x378547 | 2 |
| 3 | 0x378548 | 0x37854f | 2 |
| 4 | 0x378550 | 0x378557 | 2 |
| 5 | 0x378558 | 0x37855f | 2 |
| 6 | 0x378560 | 0x378567 | 2 |
| 7 | 0x378568 | 0x378573 | 3 |
| 8 | 0x378574 | 0x378583 | 4 |
| 9 | 0x378584 | 0x378593 | 4 |
| 10 | 0x378594 | 0x3785af | 7 |
| 11 | 0x3785b0 | 0x3785b3 | 1 |
| 12 | 0x3785b4 | 0x3785bf | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 5 | 10 |
| 10 | 11 |
| 0 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pipeline | RxPipeline * |
| parameter | node | RxPipelineNode * |
| parameter | clusterDef | RxClusterDefinition * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3780d8, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RxPipelineNodeRequestCluster["RxPipelineNodeRequestCluster"]
    _NodeClone_callee["_NodeClone"]
    RxPipelineNodeRequestCluster -->|"call"| _NodeClone_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_NodeClone` | `—` | `0x3780d8` | `0x37858c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8690c0` | — | — | INDIRECTION | No | Yes |
| `0x890cd8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RxPipelineNodeRequestCluster | — | WRITE | Yes | Yes |
