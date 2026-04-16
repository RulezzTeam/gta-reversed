# Function: `PipelineCalcNumUniqueClusters`

| Property | Value |
| -------- | ----- |
| **Address** | `0x378010` |
| **Signature** | `RwUInt32 PipelineCalcNumUniqueClusters(RxPipeline * pipeline)` |
| **Return Type** | `typedef RwUInt32 dword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 32 |
| **Body Range** | `0x378010` .. `0x37808f` |

## Function Metadata

**Comment:**

p2define.cpp:185
DWARF DIE: 107eb7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x378010
 * Signature: RwUInt32 PipelineCalcNumUniqueClusters(RxPipeline * pipeline)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RxClusterRef * | RxClusterRef
 * TYPE: ulong | ulong
 * TYPE: RxPipeline * | RxPipeline
 * TYPE: RxClusterDefinition * | RxClusterDefinition
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: uint | uint
 * TYPE: RxNodeDefinition * | RxNodeDefinition
 */

/* p2define.cpp:185
   DWARF DIE: 107eb7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwUInt32 PipelineCalcNumUniqueClusters(RxPipeline *pipeline)

{
  uint uVar1;
  RwUInt32 RVar2;
  RxClusterDefinition *pRVar3;
  RwUInt32 RVar4;
  ulong uVar5;
  RxClusterDefinition *pRVar6;
  RxClusterDefinition *pRVar7;
  RxNodeDefinition *pRVar8;
  RxClusterRef *pRVar9;
  ulong uVar10;
  
                    /* Unresolved local var: RwUInt32 numUniqueClusters@[DW_OP_constu: 0;
                       DW_OP_stack_value]
                       Unresolved local var: RxClusterDefinition * newAddress@[???]
                       Unresolved local var: RwUInt32 i@[???]
                       Unresolved local var: RwUInt32 j@[???]
                       Unresolved local var: RxClusterDefinition * lastAddress@[???] */
  pRVar3 = (RxClusterDefinition *)0x0;
  RVar2 = 0;
  do {
    RVar4 = RVar2;
    if (pipeline->numNodes == 0) {
      return RVar4;
    }
    uVar5 = 0;
    pRVar6 = (RxClusterDefinition *)0xffffffff;
    do {
                    /* Begin: lexical_block_0
                       Unresolved local var: RxNodeDefinition * nodeDef@[???] */
      pRVar8 = pipeline->nodes[uVar5].nodeDef;
      uVar1 = (pRVar8->io).numClustersOfInterest;
      if (uVar1 != 0) {
        uVar10 = 0;
        pRVar7 = pRVar6;
        pRVar9 = (pRVar8->io).clustersOfInterest;
        do {
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: RxClusterDefinition * address@[???] */
          pRVar6 = pRVar9->clusterDef;
          uVar10 = uVar10 + 1;
          if (pRVar7 <= pRVar6 || pRVar6 <= pRVar3) {
            pRVar6 = pRVar7;
          }
          pRVar7 = pRVar6;
          pRVar9 = pRVar9 + 1;
        } while (uVar10 < uVar1);
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < pipeline->numNodes);
    pRVar3 = pRVar6;
    RVar2 = RVar4 + 1;
  } while (pRVar6 != (RxClusterDefinition *)0xffffffff);
  return RVar4;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x378010` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x378010` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x378010` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x378014` | **COPY** | `(register, 0x4068, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4 | `0x378018` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5 | `0x378020` | **COPY** | `(unique, 0x1000008e, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 6 | `0x378020` | **COPY** | `(unique, 0x100000be, 4)` | `(register, 0x4068, 4)` | Direct copy/assignment of a value |
| 7 | `0x378024` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x1000008e, 8), (unique, 0x10000096, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x378024` | **MULTIEQUAL** | `(unique, 0x100000c6, 4)` | `(unique, 0x100000be, 4), (unique, 0x100000c2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x378024` | **COPY** | `(register, 0x4068, 4)` | `(unique, 0x100000c6, 4)` | Direct copy/assignment of a value |
| 10 | `0x378028` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 11 | `0x378028` | **CBRANCH** | `` | `(ram, 0x378088, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 12 | `0x37802c` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x37802c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x378030` | **COPY** | `(register, 0x4068, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 15 | `0x378034` | **COPY** | `(register, 0x4070, 8)` | `(const, 0xffffffff, 8)` | Direct copy/assignment of a value |
| 16 | `0x378038` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x378038` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (register, 0x4070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x37803c` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0x10000036, 8)` | Load value from memory address |
| 19 | `0x37803c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4078, 8), (register, 0x4068, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x37803c` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x378040` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000004e, 8)` | Load value from memory address |
| 22 | `0x378040` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 23 | `0x378040` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4088, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x378040` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x378044` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 26 | `0x378044` | **CBRANCH** | `` | `(ram, 0x37806c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 27 | `0x378048` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x378048` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(register, 0x4088, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x378048` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000056, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x37804c` | **COPY** | `(register, 0x4090, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 31 | `0x37804c` | **COPY** | `(unique, 0x1000009e, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 32 | `0x37804c` | **COPY** | `(unique, 0x100000ae, 8)` | `(register, 0x4088, 8)` | Direct copy/assignment of a value |
| 33 | `0x378050` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000066, 8)` | Load value from memory address |
| 34 | `0x378050` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x1000009e, 8), (unique, 0x100000a6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x378050` | **MULTIEQUAL** | `(register, 0x4088, 8)` | `(unique, 0x100000ae, 8), (unique, 0x100000b6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x378050` | **MULTIEQUAL** | `(register, 0x4090, 8)` | `(register, 0x4090, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x378050` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(register, 0x4088, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x378050` | **PTRADD** | `(register, 0x4088, 8)` | `(register, 0x4088, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x378054` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4090, 8), (const, 0x1, 8)` | Integer addition |
| 40 | `0x378058` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4070, 8), (register, 0x4008, 8)` | Unsigned integer less-than-or-equal (<=) |
| 41 | `0x378060` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000016, 1)` | Conditional branch based on boolean condition |
| 42 | `0x378060` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000007e, 8), (unique, 0x10000086, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x378060` | **BOOL_OR** | `(unique, 0x10000016, 1)` | `(register, 0x105, 1), (unique, 0x1000001d, 1)` | Boolean OR |
| 44 | `0x378060` | **INT_LESSEQUAL** | `(unique, 0x1000001d, 1)` | `(register, 0x4008, 8), (register, 0x4050, 8)` | Unsigned integer less-than-or-equal (<=) |
| 45 | `0x378060` | **COPY** | `(unique, 0x1000007e, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 46 | `0x378060` | **COPY** | `(unique, 0x10000086, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 47 | `0x378064` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x4080, 8)` | Unsigned integer less-than (<) |
| 48 | `0x378068` | **CBRANCH** | `` | `(ram, 0x378050, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 49 | `0x378068` | **COPY** | `(unique, 0x100000a6, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 50 | `0x378068` | **COPY** | `(unique, 0x100000b6, 8)` | `(register, 0x4088, 8)` | Direct copy/assignment of a value |
| 51 | `0x37806c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x1, 8)` | Integer addition |
| 52 | `0x37806c` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x378070` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Unsigned integer less-than (<) |
| 54 | `0x378074` | **CBRANCH** | `` | `(ram, 0x378038, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 55 | `0x378078` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4070, 8), (const, 0xffffffff, 8)` | Integer inequality comparison (!=) |
| 56 | `0x37807c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4068, 4), (const, 0x1, 4)` | Integer addition |
| 57 | `0x378084` | **CBRANCH** | `` | `(ram, 0x378024, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 58 | `0x378084` | **COPY** | `(unique, 0x10000096, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 59 | `0x378084` | **COPY** | `(unique, 0x100000c2, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 60 | `0x37808c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 61 | `0x37808c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4068, 4)` | Direct copy/assignment of a value |
| 62 | `0x37808c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4068, 4)` | Direct copy/assignment of a value |
| 63 | `0x37808c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ADD | Integer addition |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| BOOL_OR | Boolean OR |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar9 | (unique, 0x100000ae, 8) | ? | — | 320 | 371 | 51 |
| pRVar9 | (unique, 0x100000b6, 8) | ? | — | 320 | 372 | 52 |
| pRVar9 | (register, 0x4088, 8) | ? | — | 320 | 361 | 41 |
| uVar10 | (unique, 0x23700, 8) | ? | — | 35 | 325 | 290 |
| uVar10 | (register, 0x4090, 8) | ? | — | 35 | 325 | 290 |
| uVar10 | (register, 0x4090, 8) | ? | — | 28 | 325 | 297 |
| pipeline | (register, 0x4000, 8) | ? | — | 351 | 352 | 1 |
| pRVar3 | (unique, 0x1000008e, 8) | ? | — | 302 | 367 | 65 |
| pRVar3 | (unique, 0x10000096, 8) | ? | — | 302 | 368 | 66 |
| pRVar3 | (register, 0x4050, 8) | ? | — | 302 | 350 | 48 |
| RVar4 | (register, 0x4068, 4) | ? | — | 117 | 375 | 258 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 22 | 24 | 2 |
| RVar2 | (unique, 0x100000be, 4) | ? | — | 330 | 373 | 43 |
| RVar2 | (unique, 0x100000c2, 4) | ? | — | 330 | 374 | 44 |
| RVar2 | (unique, 0x100000c6, 4) | ? | — | 330 | 375 | 45 |
| pRVar7 | (unique, 0x1000009e, 8) | ? | — | 309 | 369 | 60 |
| pRVar7 | (unique, 0x100000a6, 8) | ? | — | 309 | 370 | 61 |
| pRVar7 | (register, 0x4070, 8) | ? | — | 39 | 366 | 327 |
| pRVar8 | (register, 0x4088, 8) | ? | — | 20 | 358 | 338 |
| uVar5 | (unique, 0x23700, 8) | ? | — | 90 | 307 | 217 |
| uVar5 | (register, 0x4068, 8) | ? | — | 90 | 353 | 263 |
| uVar5 | (register, 0x4068, 8) | ? | — | 13 | 307 | 294 |
| pRVar6 | (unique, 0x3b500, 8) | ? | — | 233 | 370 | 137 |
| pRVar6 | (unique, 0x1000007e, 8) | ? | — | 233 | 365 | 132 |
| pRVar6 | (unique, 0x10000086, 8) | ? | — | 233 | 366 | 133 |
| pRVar6 | (register, 0x4008, 8) | ? | — | 31 | 365 | 334 |
| pRVar6 | (register, 0x4070, 8) | ? | — | 109 | 368 | 259 |
| pRVar6 | (register, 0x4070, 8) | ? | — | 308 | 369 | 61 |
| pRVar6 | (register, 0x4070, 8) | ? | — | 14 | 310 | 296 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pipeline | RxPipeline * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar9 | (register, 0x4088, 8) | 0x378050 | PTRADD@0x378050, PTRSUB@0x378050 |
| uVar10 | (register, 0x4090, 8) | 0x378050 | INT_ADD@0x378054 |
| pRVar3 | (register, 0x4050, 8) | 0x378024 | INT_LESSEQUAL@0x378060 |
| RVar2 | (unique, 0x100000c6, 4) | 0x378024 | COPY@0x378024 |
| pRVar7 | (register, 0x4070, 8) | 0x378050 | INT_LESSEQUAL@0x378058, COPY@0x378060 |
| uVar5 | (register, 0x4068, 8) | 0x378038 | PTRADD@0x37803c, INT_ADD@0x37806c |
| pRVar6 | (unique, 0x3b500, 8) | 0x378060 | COPY@0x378068, MULTIEQUAL@0x37806c |
| pRVar6 | (register, 0x4070, 8) | 0x37806c | MULTIEQUAL@0x378038, INT_NOTEQUAL@0x378078, COPY@0x378084 |
| pRVar6 | (register, 0x4070, 8) | 0x378038 | COPY@0x37804c, MULTIEQUAL@0x37806c |

### SSA Def-Use Graph

Nodes: 29 | Edges: 73

## Decompiler AST

Nodes: 141 | Edges: 140

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x378010 | — |
| block_1 | BlockNode | B1 | 0x378024 | — |
| block_2 | BlockNode | B2 | 0x378088 | — |
| block_3 | BlockNode | B3 | 0x37802c | — |
| block_4 | BlockNode | B4 | 0x378038 | — |
| block_5 | BlockNode | B5 | 0x378048 | — |
| block_6 | BlockNode | B6 | 0x378050 | — |
| block_7 | BlockNode | B7 | 0x378060 | — |
| block_8 | BlockNode | B8 | 0x378060 | — |
| block_9 | BlockNode | B9 | 0x37806c | — |
| block_10 | BlockNode | B10 | 0x378078 | — |
| block_11 | BlockNode | B11 | 0x378088 | — |
| stmt_0 | StmtNode | load | 0x378010 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x378010 | 1 |
| expr_3 | ExprNode | (register, 0x4048, 8) (unique, 0x48f00, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x378010 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x378014 | 3 |
| expr_7 | ExprNode | (register, 0x4068, 4) (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x378018 | 4 |
| expr_9 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x378020 | 5 |
| expr_11 | ExprNode | (unique, 0x1000008e, 8) (register, 0x4050, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x378020 | 6 |
| expr_13 | ExprNode | (unique, 0x100000be, 4) (register, 0x4068, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x378024 | 7 |
| expr_15 | ExprNode | (register, 0x4050, 8) (unique, 0x1000008e, 8), (unique, 0x10000096, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x378024 | 8 |
| expr_17 | ExprNode | (unique, 0x100000c6, 4) (unique, 0x100000be, 4), (unique, 0x100000c2, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x378024 | 9 |
| expr_19 | ExprNode | (register, 0x4068, 4) (unique, 0x100000c6, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x378028 | 10 |
| expr_21 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x378028 | 11 |
| expr_23 | ExprNode | None (ram, 0x378088, 1), (unique, 0x31500, 1) | — | — |
| stmt_24 | StmtNode | load | 0x37802c | 12 |
| expr_25 | ExprNode | (register, 0x4078, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x37802c | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x378030 | 14 |
| expr_29 | ExprNode | (register, 0x4068, 8) (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x378034 | 15 |
| expr_31 | ExprNode | (register, 0x4070, 8) (const, 0xffffffff, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x378038 | 16 |
| expr_33 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (unique, 0x23700, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x378038 | 17 |
| expr_35 | ExprNode | (register, 0x4070, 8) (register, 0x4070, 8), (register, 0x4070, 8) | — | — |
| stmt_36 | StmtNode | load | 0x37803c | 18 |
| expr_37 | ExprNode | (register, 0x4088, 8) (const, 0x1b1, 4), (unique, 0x10000036, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x37803c | 19 |
| expr_39 | ExprNode | (unique, 0xe300, 8) (register, 0x4078, 8), (register, 0x4068, 8), (const, 0x5... | — | — |
| stmt_40 | StmtNode | assignment | 0x37803c | 20 |
| expr_41 | ExprNode | (unique, 0x10000036, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | load | 0x378040 | 21 |
| expr_43 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000004e, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x378040 | 22 |
| expr_45 | ExprNode | (register, 0x4080, 8) (unique, 0x48f00, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x378040 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (register, 0x4088, 8), (const, 0x40, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x378040 | 24 |
| expr_49 | ExprNode | (unique, 0x1000004e, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x378044 | 25 |
| expr_51 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x378044 | 26 |
| expr_53 | ExprNode | None (ram, 0x37806c, 1), (unique, 0x31500, 1) | — | — |
| stmt_54 | StmtNode | load | 0x378048 | 27 |
| expr_55 | ExprNode | (register, 0x4088, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x378048 | 28 |
| expr_57 | ExprNode | (unique, 0x10000056, 8) (register, 0x4088, 8), (const, 0x40, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x378048 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000056, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x37804c | 30 |
| expr_61 | ExprNode | (register, 0x4090, 8) (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x37804c | 31 |
| expr_63 | ExprNode | (unique, 0x1000009e, 8) (register, 0x4070, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x37804c | 32 |
| expr_65 | ExprNode | (unique, 0x100000ae, 8) (register, 0x4088, 8) | — | — |
| stmt_66 | StmtNode | load | 0x378050 | 33 |
| expr_67 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x10000066, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x378050 | 34 |
| expr_69 | ExprNode | (register, 0x4070, 8) (unique, 0x1000009e, 8), (unique, 0x100000a6, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x378050 | 35 |
| expr_71 | ExprNode | (register, 0x4088, 8) (unique, 0x100000ae, 8), (unique, 0x100000b6, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x378050 | 36 |
| expr_73 | ExprNode | (register, 0x4090, 8) (register, 0x4090, 8), (unique, 0x23700, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x378050 | 37 |
| expr_75 | ExprNode | (unique, 0x10000066, 8) (register, 0x4088, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x378050 | 38 |
| expr_77 | ExprNode | (register, 0x4088, 8) (register, 0x4088, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x378054 | 39 |
| expr_79 | ExprNode | (unique, 0x23700, 8) (register, 0x4090, 8), (const, 0x1, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x378058 | 40 |
| expr_81 | ExprNode | (register, 0x105, 1) (register, 0x4070, 8), (register, 0x4008, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x378060 | 41 |
| expr_83 | ExprNode | None (const, 0x2, 1), (unique, 0x10000016, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x378060 | 42 |
| expr_85 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000007e, 8), (unique, 0x10000086, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x378060 | 43 |
| expr_87 | ExprNode | (unique, 0x10000016, 1) (register, 0x105, 1), (unique, 0x1000001d, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x378060 | 44 |
| expr_89 | ExprNode | (unique, 0x1000001d, 1) (register, 0x4008, 8), (register, 0x4050, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x378060 | 45 |
| expr_91 | ExprNode | (unique, 0x1000007e, 8) (register, 0x4008, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x378060 | 46 |
| expr_93 | ExprNode | (unique, 0x10000086, 8) (register, 0x4070, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x378064 | 47 |
| expr_95 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (register, 0x4080, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x378068 | 48 |
| expr_97 | ExprNode | None (ram, 0x378050, 1), (register, 0x105, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x378068 | 49 |
| expr_99 | ExprNode | (unique, 0x100000a6, 8) (unique, 0x3b500, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x378068 | 50 |
| expr_101 | ExprNode | (unique, 0x100000b6, 8) (register, 0x4088, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x37806c | 51 |
| expr_103 | ExprNode | (unique, 0x23700, 8) (register, 0x4068, 8), (const, 0x1, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x37806c | 52 |
| expr_105 | ExprNode | (register, 0x4070, 8) (register, 0x4070, 8), (unique, 0x3b500, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x378070 | 53 |
| expr_107 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (register, 0x4048, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x378074 | 54 |
| expr_109 | ExprNode | None (ram, 0x378038, 1), (register, 0x105, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x378078 | 55 |
| expr_111 | ExprNode | (register, 0x108, 1) (register, 0x4070, 8), (const, 0xffffffff, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x37807c | 56 |
| expr_113 | ExprNode | (unique, 0x22f00, 4) (register, 0x4068, 4), (const, 0x1, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x378084 | 57 |
| expr_115 | ExprNode | None (ram, 0x378024, 1), (register, 0x108, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x378084 | 58 |
| expr_117 | ExprNode | (unique, 0x10000096, 8) (register, 0x4070, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x378084 | 59 |
| expr_119 | ExprNode | (unique, 0x100000c2, 4) (unique, 0x22f00, 4) | — | — |
| stmt_120 | StmtNode | return | 0x37808c | 60 |
| expr_121 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x37808c | 61 |
| expr_123 | ExprNode | (register, 0x4000, 4) (register, 0x4068, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x37808c | 62 |
| expr_125 | ExprNode | (register, 0x4000, 4) (register, 0x4068, 4) | — | — |
| stmt_126 | StmtNode | return | 0x37808c | 63 |
| expr_127 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x378010 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x378010 | (register, 0x4048, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4048, 8) | (unique, 0x48f00, 4) | inferred |
| 2 | 0x378010 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 3 | 0x378014 | (register, 0x4068, 4) = copy((const, 0x0, 4)) | (register, 0x4068, 4) | (const, 0x0, 4) | inferred |
| 4 | 0x378018 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 5 | 0x378020 | (unique, 0x1000008e, 8) = copy((register, 0x4050, 8)) | (unique, 0x1000008e, 8) | (register, 0x4050, 8) | inferred |
| 6 | 0x378020 | (unique, 0x100000be, 4) = copy((register, 0x4068, 4)) | (unique, 0x100000be, 4) | (register, 0x4068, 4) | inferred |
| 7 | 0x378024 | (register, 0x4050, 8) = phi((unique, 0x1000008e, 8), (unique, 0x10000096, 8)) | (register, 0x4050, 8) | (unique, 0x1000008e, 8), (unique, 0x10000096, 8) | inferred |
| 8 | 0x378024 | (unique, 0x100000c6, 4) = phi((unique, 0x100000be, 4), (unique, 0x100000c2, 4)) | (unique, 0x100000c6, 4) | (unique, 0x100000be, 4), (unique, 0x100000c2, 4) | inferred |
| 9 | 0x378024 | (register, 0x4068, 4) = copy((unique, 0x100000c6, 4)) | (register, 0x4068, 4) | (unique, 0x100000c6, 4) | inferred |
| 10 | 0x378028 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 11 | 0x378028 | if ((unique, 0x31500, 1)) goto (ram, 0x378088, 1) |  | (ram, 0x378088, 1), (unique, 0x31500, 1) | inferred |
| 12 | 0x37802c | (register, 0x4078, 8) = *((const, 0x1b1, 4)) | (register, 0x4078, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x37802c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 14 | 0x378030 | (register, 0x4068, 8) = copy((const, 0x0, 8)) | (register, 0x4068, 8) | (const, 0x0, 8) | inferred |
| 15 | 0x378034 | (register, 0x4070, 8) = copy((const, 0xffffffff, 8)) | (register, 0x4070, 8) | (const, 0xffffffff, 8) | inferred |
| 16 | 0x378038 | (register, 0x4068, 8) = phi((register, 0x4068, 8), (unique, 0x23700, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (unique, 0x23700, 8) | inferred |
| 17 | 0x378038 | (register, 0x4070, 8) = phi((register, 0x4070, 8), (register, 0x4070, 8)) | (register, 0x4070, 8) | (register, 0x4070, 8), (register, 0x4070, 8) | inferred |
| 18 | 0x37803c | (register, 0x4088, 8) = *((const, 0x1b1, 4)) | (register, 0x4088, 8) | (const, 0x1b1, 4), (unique, 0x10000036, 8) | exact |
| 19 | 0x37803c | (unique, 0xe300, 8) = ptradd((register, 0x4078, 8), (register, 0x4068, 8), (const, 0x50, 8)) | (unique, 0xe300, 8) | (register, 0x4078, 8), (register, 0x4068, 8), (const, 0x50, 8) | inferred |
| 20 | 0x37803c | (unique, 0x10000036, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000036, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 21 | 0x378040 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000004e, 8) | exact |
| 22 | 0x378040 | (register, 0x4080, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4080, 8) | (unique, 0x48f00, 4) | inferred |
| 23 | 0x378040 | (unique, 0xc000, 8) = ptrsub((register, 0x4088, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4088, 8), (const, 0x40, 8) | inferred |
| 24 | 0x378040 | (unique, 0x1000004e, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000004e, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x378044 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 26 | 0x378044 | if ((unique, 0x31500, 1)) goto (ram, 0x37806c, 1) |  | (ram, 0x37806c, 1), (unique, 0x31500, 1) | inferred |
| 27 | 0x378048 | (register, 0x4088, 8) = *((const, 0x1b1, 4)) | (register, 0x4088, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x378048 | (unique, 0x10000056, 8) = ptrsub((register, 0x4088, 8), (const, 0x40, 8)) | (unique, 0x10000056, 8) | (register, 0x4088, 8), (const, 0x40, 8) | inferred |
| 29 | 0x378048 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000056, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000056, 8), (const, 0x8, 8) | inferred |
| 30 | 0x37804c | (register, 0x4090, 8) = copy((const, 0x0, 8)) | (register, 0x4090, 8) | (const, 0x0, 8) | inferred |
| 31 | 0x37804c | (unique, 0x1000009e, 8) = copy((register, 0x4070, 8)) | (unique, 0x1000009e, 8) | (register, 0x4070, 8) | inferred |
| 32 | 0x37804c | (unique, 0x100000ae, 8) = copy((register, 0x4088, 8)) | (unique, 0x100000ae, 8) | (register, 0x4088, 8) | inferred |
| 33 | 0x378050 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x10000066, 8) | exact |
| 34 | 0x378050 | (register, 0x4070, 8) = phi((unique, 0x1000009e, 8), (unique, 0x100000a6, 8)) | (register, 0x4070, 8) | (unique, 0x1000009e, 8), (unique, 0x100000a6, 8) | inferred |
| 35 | 0x378050 | (register, 0x4088, 8) = phi((unique, 0x100000ae, 8), (unique, 0x100000b6, 8)) | (register, 0x4088, 8) | (unique, 0x100000ae, 8), (unique, 0x100000b6, 8) | inferred |
| 36 | 0x378050 | (register, 0x4090, 8) = phi((register, 0x4090, 8), (unique, 0x23700, 8)) | (register, 0x4090, 8) | (register, 0x4090, 8), (unique, 0x23700, 8) | inferred |
| 37 | 0x378050 | (unique, 0x10000066, 8) = ptrsub((register, 0x4088, 8), (const, 0x0, 8)) | (unique, 0x10000066, 8) | (register, 0x4088, 8), (const, 0x0, 8) | inferred |
| 38 | 0x378050 | (register, 0x4088, 8) = ptradd((register, 0x4088, 8), (const, 0x1, 8), (const, 0x10, 8)) | (register, 0x4088, 8) | (register, 0x4088, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 39 | 0x378054 | (unique, 0x23700, 8) = (register, 0x4090, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4090, 8), (const, 0x1, 8) | exact |
| 40 | 0x378058 | (register, 0x105, 1) = int_lessequal((register, 0x4070, 8), (register, 0x4008, 8)) | (register, 0x105, 1) | (register, 0x4070, 8), (register, 0x4008, 8) | inferred |
| 41 | 0x378060 | if ((unique, 0x10000016, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000016, 1) | inferred |
| 42 | 0x378060 | (unique, 0x3b500, 8) = phi((unique, 0x1000007e, 8), (unique, 0x10000086, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000007e, 8), (unique, 0x10000086, 8) | inferred |
| 43 | 0x378060 | (unique, 0x10000016, 1) = bool_or((register, 0x105, 1), (unique, 0x1000001d, 1)) | (unique, 0x10000016, 1) | (register, 0x105, 1), (unique, 0x1000001d, 1) | inferred |
| 44 | 0x378060 | (unique, 0x1000001d, 1) = int_lessequal((register, 0x4008, 8), (register, 0x4050, 8)) | (unique, 0x1000001d, 1) | (register, 0x4008, 8), (register, 0x4050, 8) | inferred |
| 45 | 0x378060 | (unique, 0x1000007e, 8) = copy((register, 0x4008, 8)) | (unique, 0x1000007e, 8) | (register, 0x4008, 8) | inferred |
| 46 | 0x378060 | (unique, 0x10000086, 8) = copy((register, 0x4070, 8)) | (unique, 0x10000086, 8) | (register, 0x4070, 8) | inferred |
| 47 | 0x378064 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (register, 0x4080, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (register, 0x4080, 8) | inferred |
| 48 | 0x378068 | if ((register, 0x105, 1)) goto (ram, 0x378050, 1) |  | (ram, 0x378050, 1), (register, 0x105, 1) | inferred |
| 49 | 0x378068 | (unique, 0x100000a6, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x100000a6, 8) | (unique, 0x3b500, 8) | inferred |
| 50 | 0x378068 | (unique, 0x100000b6, 8) = copy((register, 0x4088, 8)) | (unique, 0x100000b6, 8) | (register, 0x4088, 8) | inferred |
| 51 | 0x37806c | (unique, 0x23700, 8) = (register, 0x4068, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4068, 8), (const, 0x1, 8) | exact |
| 52 | 0x37806c | (register, 0x4070, 8) = phi((register, 0x4070, 8), (unique, 0x3b500, 8)) | (register, 0x4070, 8) | (register, 0x4070, 8), (unique, 0x3b500, 8) | inferred |
| 53 | 0x378070 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (register, 0x4048, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 54 | 0x378074 | if ((register, 0x105, 1)) goto (ram, 0x378038, 1) |  | (ram, 0x378038, 1), (register, 0x105, 1) | inferred |
| 55 | 0x378078 | (register, 0x108, 1) = int_notequal((register, 0x4070, 8), (const, 0xffffffff, 8)) | (register, 0x108, 1) | (register, 0x4070, 8), (const, 0xffffffff, 8) | inferred |
| 56 | 0x37807c | (unique, 0x22f00, 4) = (register, 0x4068, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4068, 4), (const, 0x1, 4) | exact |
| 57 | 0x378084 | if ((register, 0x108, 1)) goto (ram, 0x378024, 1) |  | (ram, 0x378024, 1), (register, 0x108, 1) | inferred |
| 58 | 0x378084 | (unique, 0x10000096, 8) = copy((register, 0x4070, 8)) | (unique, 0x10000096, 8) | (register, 0x4070, 8) | inferred |
| 59 | 0x378084 | (unique, 0x100000c2, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100000c2, 4) | (unique, 0x22f00, 4) | inferred |
| 60 | 0x37808c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 61 | 0x37808c | (register, 0x4000, 4) = copy((register, 0x4068, 4)) | (register, 0x4000, 4) | (register, 0x4068, 4) | inferred |
| 62 | 0x37808c | (register, 0x4000, 4) = copy((register, 0x4068, 4)) | (register, 0x4000, 4) | (register, 0x4068, 4) | inferred |
| 63 | 0x37808c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x378010\n0x378020"]
    BB1["Block 1\n0x378024\n0x378028"]
    BB2["Block 2\n0x378088\n0x37808c"]
    BB3["Block 3\n0x37802c\n0x378034"]
    BB4["Block 4\n0x378038\n0x378044"]
    BB5["Block 5\n0x378048\n0x37804c"]
    BB6["Block 6\n0x378050\n0x378060"]
    BB7["Block 7\n0x378060\n0x378060"]
    BB8["Block 8\n0x378060\n0x378068"]
    BB9["Block 9\n0x37806c\n0x378074"]
    BB10["Block 10\n0x378078\n0x378084"]
    BB11["Block 11\n0x378088\n0x37808c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB11
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB6
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB4
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x378010 | 0x378020 | 0 | 1 |
| 1 | 0x378024 | 0x378028 | 2 | 2 |
| 2 | 0x378088 | 0x37808c | 1 | 0 |
| 3 | 0x37802c | 0x378034 | 1 | 1 |
| 4 | 0x378038 | 0x378044 | 2 | 2 |
| 5 | 0x378048 | 0x37804c | 1 | 1 |
| 6 | 0x378050 | 0x378060 | 2 | 2 |
| 7 | 0x378060 | 0x378060 | 1 | 1 |
| 8 | 0x378060 | 0x378068 | 2 | 2 |
| 9 | 0x37806c | 0x378074 | 2 | 2 |
| 10 | 0x378078 | 0x378084 | 1 | 2 |
| 11 | 0x378088 | 0x37808c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x378010\n0x378023"]
    BB1["Block 1\n0x378024\n0x37802b"]
    BB2["Block 2\n0x37802c\n0x378037"]
    BB3["Block 3\n0x378038\n0x378047"]
    BB4["Block 4\n0x378048\n0x37804f"]
    BB5["Block 5\n0x378050\n0x37806b"]
    BB6["Block 6\n0x37806c\n0x378077"]
    BB7["Block 7\n0x378078\n0x378087"]
    BB8["Block 8\n0x378088\n0x37808f"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB3
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB1
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x378010 | 0x378023 | 5 |
| 1 | 0x378024 | 0x37802b | 2 |
| 2 | 0x37802c | 0x378037 | 3 |
| 3 | 0x378038 | 0x378047 | 4 |
| 4 | 0x378048 | 0x37804f | 2 |
| 5 | 0x378050 | 0x37806b | 7 |
| 6 | 0x37806c | 0x378077 | 3 |
| 7 | 0x378078 | 0x378087 | 4 |
| 8 | 0x378088 | 0x37808f | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 1 | 3 |
| 4 | 5 |
| 9 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pipeline | RxPipeline * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    PipelineCalcNumUniqueClusters["PipelineCalcNumUniqueClusters"]
    PipelineCalcNumUniqueClusters_caller["PipelineCalcNumUniqueClusters"]
    PipelineCalcNumUniqueClusters_caller --> PipelineCalcNumUniqueClusters
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PipelineCalcNumUniqueClusters` | `—` | `0x31aaa0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e600` | — | — | DATA | No | Yes |
| `0x31aaac` | PipelineCalcNumUniqueClusters | — | COMPUTED_CALL | Yes | Yes |
| `0x869090` | — | — | INDIRECTION | No | Yes |
| `0x890c20` | — | — | DATA | No | Yes |
