# Function: `RxPipelineFindNodeByName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x379410` |
| **Signature** | `RxPipelineNode * RxPipelineFindNodeByName(RxPipeline * pipeline, RwChar * name, RxPipelineNode * start, RwInt32 * nodeIndex)` |
| **Return Type** | `RxPipelineNode *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 54 |
| **Body Range** | `0x379410` .. `0x3794e7` |

## Function Metadata

**Comment:**

p2define.cpp:2268
DWARF DIE: 108a91
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x379410
 * Signature: RxPipelineNode * RxPipelineFindNodeByName(RxPipeline * pipeline, RwChar * name, RxPipelineNode * start, RwInt32 * nodeIndex)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * TYPE: int | int
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: RxPipelineNode * | RxPipelineNode
 * TYPE: RxPipeline * | RxPipeline
 * TYPE: bool | bool
 * TYPE: RwChar * | RwChar
 * TYPE: RwInt32 * | RwInt32
 */

/* p2define.cpp:2268
   DWARF DIE: 108a91
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RxPipelineNode *
RxPipelineFindNodeByName(RxPipeline *pipeline,RwChar *name,RxPipelineNode *start,RwInt32 *nodeIndex)

{
  bool bVar1;
  int iVar2;
  RwUInt32 RVar3;
  RxPipelineNode *pRVar4;
  RwUInt32 RVar5;
  
                    /* Unresolved local var: RwBool check@[???] */
  if (((pipeline != (RxPipeline *)0x0) && (name != (RwChar *)0x0)) &&
     (RVar5 = pipeline->numNodes, RVar5 != 0)) {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: RwInt32 n@[???]
                       Unresolved local var: RxPipelineNode * node@[???] */
    pRVar4 = pipeline->nodes;
    RVar3 = RVar5;
    if (start != (RxPipelineNode *)0x0) {
      do {
        bVar1 = start == pRVar4;
        pRVar4 = pRVar4 + 1;
        RVar5 = RVar3 - 1;
        if (bVar1) break;
        bVar1 = 0 < (int)RVar3;
        RVar3 = RVar5;
      } while (bVar1);
    }
    if (0 < (int)RVar5) {
      do {
        if ((pRVar4->nodeDef != (RxNodeDefinition *)0x0) &&
           (iVar2 = (**(code **)((long)RwEngineInstance + 0x210))(pRVar4->nodeDef->name,name),
           iVar2 == 0)) {
          if (nodeIndex != (RwInt32 *)0x0) {
            *nodeIndex = RVar5;
            return pRVar4;
          }
          return pRVar4;
        }
        RVar3 = RVar5 - 1;
        pRVar4 = pRVar4 + 1;
        bVar1 = 0 < (int)RVar5;
        RVar5 = RVar3;
      } while (RVar3 != 0 && bVar1);
    }
  }
  if (nodeIndex != (RwInt32 *)0x0) {
    *nodeIndex = -1;
  }
  return (RxPipelineNode *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x37942c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x37942c` | **CBRANCH** | `` | `(ram, 0x3794ac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x379430` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x379430` | **CBRANCH** | `` | `(ram, 0x3794ac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x379434` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x379434` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x379438` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 7 | `0x379438` | **CBRANCH** | `` | `(ram, 0x3794ac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x37943c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x37943c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x379440` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x379440` | **CBRANCH** | `` | `(ram, 0x37946c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x379440` | **COPY** | `(unique, 0x10000071, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 13 | `0x379444` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 8), (register, 0x40a0, 8)` | Integer equality comparison (==) |
| 14 | `0x379444` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x379444` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x10000071, 4), (unique, 0x10000075, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x379448` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x37944c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 18 | `0x379450` | **CBRANCH** | `` | `(ram, 0x379460, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x37945c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x0, 4), (unique, 0x1000007d, 4)` | Signed integer less-than (<) |
| 20 | `0x37945c` | **CBRANCH** | `` | `(ram, 0x379444, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 21 | `0x37945c` | **COPY** | `(unique, 0x10000075, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 22 | `0x37945c` | **CAST** | `(unique, 0x1000007d, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 23 | `0x379474` | **INT_SLESS** | `(unique, 0x10000063, 1)` | `(const, 0x0, 4), (unique, 0x10000081, 4)` | Signed integer less-than (<) |
| 24 | `0x379474` | **CBRANCH** | `` | `(ram, 0x3794ac, 1), (unique, 0x10000063, 1)` | Conditional branch based on boolean condition |
| 25 | `0x379474` | **MULTIEQUAL** | `(unique, 0x10000057, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x379474` | **MULTIEQUAL** | `(unique, 0x1000005b, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x379474` | **CAST** | `(unique, 0x10000081, 4)` | `(unique, 0x10000057, 4)` | Type cast without changing bit representation |
| 28 | `0x379480` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000047, 8)` | Load value from memory address |
| 29 | `0x379480` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x23700, 8), (unique, 0x1000005b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x379480` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x10000079, 4), (unique, 0x10000057, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x379480` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x379480` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x379484` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 34 | `0x379484` | **CBRANCH** | `` | `(ram, 0x3794a0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 35 | `0x37948c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000064, 8)` | Load value from memory address |
| 36 | `0x37948c` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x379494` | **INT_ADD** | `(unique, 0x1000008d, 8)` | `(unique, 0x10000085, 8), (const, 0x210, 8)` | Integer addition |
| 38 | `0x379494` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 39 | `0x379494` | **CAST** | `(unique, 0x10000085, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 40 | `0x379494` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000008d, 8)` | Type cast without changing bit representation |
| 41 | `0x379498` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4048, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 42 | `0x379498` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x37949c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 44 | `0x37949c` | **CBRANCH** | `` | `(ram, 0x3794dc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 45 | `0x3794a0` | **INT_SUB** | `(unique, 0x7a800, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer subtraction |
| 46 | `0x3794a0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7a800, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 47 | `0x3794a0` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x3794a4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x3794a8` | **INT_SLESS** | `(unique, 0x2600, 1)` | `(const, 0x0, 4), (unique, 0x10000095, 4)` | Signed integer less-than (<) |
| 50 | `0x3794a8` | **BOOL_AND** | `(unique, 0x2800, 1)` | `(register, 0x108, 1), (unique, 0x2600, 1)` | Boolean AND |
| 51 | `0x3794a8` | **CBRANCH** | `` | `(ram, 0x379480, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 52 | `0x3794a8` | **COPY** | `(unique, 0x10000079, 4)` | `(unique, 0x7a800, 4)` | Direct copy/assignment of a value |
| 53 | `0x3794a8` | **CAST** | `(unique, 0x10000095, 4)` | `(register, 0x40b0, 4)` | Type cast without changing bit representation |
| 54 | `0x3794ac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 55 | `0x3794ac` | **CBRANCH** | `` | `(ram, 0x3794c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 56 | `0x3794ac` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x3794b8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 58 | `0x3794b8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x3794bc` | **BRANCH** | `` | `(ram, 0x3794c4, 1)` | Unconditional jump to target address |
| 60 | `0x3794c4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 61 | `0x3794c4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x3794c4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 63 | `0x3794c4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 64 | `0x3794d8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 65 | `0x3794d8` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 66 | `0x3794d8` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 67 | `0x3794d8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 68 | `0x3794d8` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 69 | `0x3794d8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 70 | `0x3794dc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 71 | `0x3794dc` | **CBRANCH** | `` | `(ram, 0x3794c4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 72 | `0x3794e0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x40b0, 4)` | Store value to memory address |
| 73 | `0x3794e0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SUB | Integer subtraction |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BOOL_AND | Boolean AND |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar2 | (register, 0x4000, 4) | ? | — | 138 | 139 | 1 |
| RVar3 | (unique, 0x7a800, 4) | ? | — | 144 | 489 | 345 |
| RVar3 | (unique, 0x10000071, 4) | ? | — | 399 | 487 | 88 |
| RVar3 | (unique, 0x10000075, 4) | ? | — | 399 | 488 | 89 |
| RVar3 | (register, 0x4040, 4) | ? | — | 59 | 490 | 431 |
| pRVar4 | (unique, 0x23700, 8) | ? | — | 372 | 467 | 95 |
| pRVar4 | (unique, 0x23700, 8) | ? | — | 374 | 469 | 95 |
| pRVar4 | (unique, 0x1000005b, 8) | ? | — | 372 | 469 | 97 |
| pRVar4 | (register, 0x40a0, 8) | ? | — | 372 | 481 | 109 |
| pRVar4 | (register, 0x40a0, 8) | ? | — | 47 | 465 | 418 |
| pRVar4 | (register, 0x40a0, 8) | ? | — | 40 | 469 | 429 |
| RVar5 | (unique, 0x48f00, 4) | ? | — | 35 | 487 | 452 |
| RVar5 | (unique, 0x78c00, 4) | ? | — | 59 | 488 | 429 |
| RVar5 | (unique, 0x10000057, 4) | ? | — | 405 | 491 | 86 |
| RVar5 | (unique, 0x10000079, 4) | ? | — | 405 | 489 | 84 |
| RVar5 | (register, 0x40b0, 4) | ? | — | 144 | 494 | 350 |
| pipeline | (register, 0x4000, 8) | ? | — | 30 | 464 | 434 |
| bVar1 | (unique, 0x2600, 1) | ? | — | 160 | 161 | 1 |
| bVar1 | (unique, 0x2800, 1) | ? | — | 75 | 76 | 1 |
| bVar1 | (register, 0x108, 1) | ? | — | 47 | 61 | 14 |
| name | (register, 0x4008, 8) | ? | — | 32 | 138 | 106 |
| start | (register, 0x4010, 8) | ? | — | 41 | 47 | 6 |
| nodeIndex | (register, 0x4018, 8) | ? | — | 90 | 166 | 76 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pipeline | RxPipeline * | 1 |
| name | RwChar * | 1 |
| start | RxPipelineNode * | 1 |
| nodeIndex | RwInt32 * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pipeline | RxPipeline * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| RVar3 | (register, 0x4040, 4) | 0x379444 | INT_SUB@0x37944c, CAST@0x37945c |
| pRVar4 | (unique, 0x1000005b, 8) | 0x379474 | MULTIEQUAL@0x379480 |
| pRVar4 | (register, 0x40a0, 8) | 0x379480 | PTRSUB@0x379480, COPY@0x3794c4, COPY@0x3794c4, PTRADD@0x3794a4 |
| pRVar4 | (register, 0x40a0, 8) | 0x379444 | INT_EQUAL@0x379444, PTRADD@0x379448 |
| RVar5 | (unique, 0x10000057, 4) | 0x379474 | CAST@0x379474, MULTIEQUAL@0x379480 |
| RVar5 | (register, 0x40b0, 4) | 0x379480 | STORE@0x3794e0, INT_SUB@0x3794a0, CAST@0x3794a8 |

### SSA Def-Use Graph

Nodes: 23 | Edges: 65

## Decompiler AST

Nodes: 165 | Edges: 164

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x379410 | — |
| block_1 | BlockNode | B1 | 0x379430 | — |
| block_2 | BlockNode | B2 | 0x379434 | — |
| block_3 | BlockNode | B3 | 0x37943c | — |
| block_4 | BlockNode | B4 | 0x379444 | — |
| block_5 | BlockNode | B5 | 0x379454 | — |
| block_6 | BlockNode | B6 | 0x379474 | — |
| block_7 | BlockNode | B7 | 0x379480 | — |
| block_8 | BlockNode | B8 | 0x379488 | — |
| block_9 | BlockNode | B9 | 0x3794dc | — |
| block_10 | BlockNode | B10 | 0x3794c4 | — |
| block_11 | BlockNode | B11 | 0x3794c4 | — |
| block_12 | BlockNode | B12 | 0x3794a0 | — |
| block_13 | BlockNode | B13 | 0x3794ac | — |
| block_14 | BlockNode | B14 | 0x3794b0 | — |
| block_15 | BlockNode | B15 | 0x3794c4 | — |
| stmt_0 | StmtNode | assignment | 0x37942c | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x37942c | 1 |
| expr_3 | ExprNode | None (ram, 0x3794ac, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x379430 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x379430 | 3 |
| expr_7 | ExprNode | None (ram, 0x3794ac, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x379434 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x379434 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x379438 | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x379438 | 7 |
| expr_15 | ExprNode | None (ram, 0x3794ac, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | load | 0x37943c | 8 |
| expr_17 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x37943c | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x379440 | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x379440 | 11 |
| expr_23 | ExprNode | None (ram, 0x37946c, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x379440 | 12 |
| expr_25 | ExprNode | (unique, 0x10000071, 4) (unique, 0x48f00, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x379444 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (register, 0x4010, 8), (register, 0x40a0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x379444 | 14 |
| expr_29 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x379444 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 4) (unique, 0x10000071, 4), (unique, 0x10000075, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x379448 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x50, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x37944c | 17 |
| expr_35 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x379450 | 18 |
| expr_37 | ExprNode | None (ram, 0x379460, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x37945c | 19 |
| expr_39 | ExprNode | (unique, 0x2800, 1) (const, 0x0, 4), (unique, 0x1000007d, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x37945c | 20 |
| expr_41 | ExprNode | None (ram, 0x379444, 1), (unique, 0x2800, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x37945c | 21 |
| expr_43 | ExprNode | (unique, 0x10000075, 4) (unique, 0x78c00, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x37945c | 22 |
| expr_45 | ExprNode | (unique, 0x1000007d, 4) (register, 0x4040, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x379474 | 23 |
| expr_47 | ExprNode | (unique, 0x10000063, 1) (const, 0x0, 4), (unique, 0x10000081, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x379474 | 24 |
| expr_49 | ExprNode | None (ram, 0x3794ac, 1), (unique, 0x10000063, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x379474 | 25 |
| expr_51 | ExprNode | (unique, 0x10000057, 4) (unique, 0x48f00, 4), (unique, 0x78c00, 4), (unique, ... | — | — |
| stmt_52 | StmtNode | assignment | 0x379474 | 26 |
| expr_53 | ExprNode | (unique, 0x1000005b, 8) (register, 0x40a0, 8), (unique, 0x23700, 8), (unique,... | — | — |
| stmt_54 | StmtNode | assignment | 0x379474 | 27 |
| expr_55 | ExprNode | (unique, 0x10000081, 4) (unique, 0x10000057, 4) | — | — |
| stmt_56 | StmtNode | load | 0x379480 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000047, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x379480 | 29 |
| expr_59 | ExprNode | (register, 0x40a0, 8) (unique, 0x23700, 8), (unique, 0x1000005b, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x379480 | 30 |
| expr_61 | ExprNode | (register, 0x40b0, 4) (unique, 0x10000079, 4), (unique, 0x10000057, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x379480 | 31 |
| expr_63 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x379480 | 32 |
| expr_65 | ExprNode | (unique, 0x10000047, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x379484 | 33 |
| expr_67 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x379484 | 34 |
| expr_69 | ExprNode | None (ram, 0x3794a0, 1), (unique, 0x31600, 1) | — | — |
| stmt_70 | StmtNode | load | 0x37948c | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000064, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x37948c | 36 |
| expr_73 | ExprNode | (unique, 0x10000064, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x379494 | 37 |
| expr_75 | ExprNode | (unique, 0x1000008d, 8) (unique, 0x10000085, 8), (const, 0x210, 8) | — | — |
| stmt_76 | StmtNode | load | 0x379494 | 38 |
| expr_77 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x379494 | 39 |
| expr_79 | ExprNode | (unique, 0x10000085, 8) (ram, 0x99a358, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x379494 | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000008d, 8) | — | — |
| stmt_82 | StmtNode | call | 0x379498 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 4) (register, 0x4048, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_84 | StmtNode | assignment | 0x379498 | 42 |
| expr_85 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x8a, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x37949c | 43 |
| expr_87 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x37949c | 44 |
| expr_89 | ExprNode | None (ram, 0x3794dc, 1), (unique, 0x31500, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x3794a0 | 45 |
| expr_91 | ExprNode | (unique, 0x7a800, 4) (register, 0x40b0, 4), (const, 0x1, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3794a0 | 46 |
| expr_93 | ExprNode | (register, 0x108, 1) (unique, 0x7a800, 4), (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3794a0 | 47 |
| expr_95 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3794a4 | 48 |
| expr_97 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x50, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3794a8 | 49 |
| expr_99 | ExprNode | (unique, 0x2600, 1) (const, 0x0, 4), (unique, 0x10000095, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3794a8 | 50 |
| expr_101 | ExprNode | (unique, 0x2800, 1) (register, 0x108, 1), (unique, 0x2600, 1) | — | — |
| stmt_102 | StmtNode | branch | 0x3794a8 | 51 |
| expr_103 | ExprNode | None (ram, 0x379480, 1), (unique, 0x2800, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x3794a8 | 52 |
| expr_105 | ExprNode | (unique, 0x10000079, 4) (unique, 0x7a800, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3794a8 | 53 |
| expr_107 | ExprNode | (unique, 0x10000095, 4) (register, 0x40b0, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3794ac | 54 |
| expr_109 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | branch | 0x3794ac | 55 |
| expr_111 | ExprNode | None (ram, 0x3794c0, 1), (unique, 0x31600, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x3794ac | 56 |
| expr_113 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)... | — | — |
| stmt_114 | StmtNode | store | 0x3794b8 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (const, 0xffffffff, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3794b8 | 58 |
| expr_117 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x5f, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x3794bc | 59 |
| expr_119 | ExprNode | None (ram, 0x3794c4, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x3794c4 | 60 |
| expr_121 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3794c4 | 61 |
| expr_123 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3794c4 | 62 |
| expr_125 | ExprNode | (register, 0x4000, 8) (register, 0x40a0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3794c4 | 63 |
| expr_127 | ExprNode | (register, 0x4000, 8) (register, 0x40a0, 8) | — | — |
| stmt_128 | StmtNode | return | 0x3794d8 | 64 |
| expr_129 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3794d8 | 65 |
| expr_131 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3794d8 | 66 |
| expr_133 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_134 | StmtNode | return | 0x3794d8 | 67 |
| expr_135 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3794d8 | 68 |
| expr_137 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_138 | StmtNode | return | 0x3794d8 | 69 |
| expr_139 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3794dc | 70 |
| expr_141 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | branch | 0x3794dc | 71 |
| expr_143 | ExprNode | None (ram, 0x3794c4, 1), (unique, 0x31600, 1) | — | — |
| stmt_144 | StmtNode | store | 0x3794e0 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x40b0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x3794e0 | 73 |
| expr_147 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xa6, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x37942c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x37942c | if ((unique, 0x31600, 1)) goto (ram, 0x3794ac, 1) |  | (ram, 0x3794ac, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x379430 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x379430 | if ((unique, 0x31600, 1)) goto (ram, 0x3794ac, 1) |  | (ram, 0x3794ac, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x379434 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x379434 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 6 | 0x379438 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 7 | 0x379438 | if ((unique, 0x31500, 1)) goto (ram, 0x3794ac, 1) |  | (ram, 0x3794ac, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x37943c | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x37943c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 10 | 0x379440 | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 11 | 0x379440 | if ((unique, 0x31600, 1)) goto (ram, 0x37946c, 1) |  | (ram, 0x37946c, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x379440 | (unique, 0x10000071, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x10000071, 4) | (unique, 0x48f00, 4) | inferred |
| 13 | 0x379444 | (register, 0x108, 1) = int_equal((register, 0x4010, 8), (register, 0x40a0, 8)) | (register, 0x108, 1) | (register, 0x4010, 8), (register, 0x40a0, 8) | inferred |
| 14 | 0x379444 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 15 | 0x379444 | (register, 0x4040, 4) = phi((unique, 0x10000071, 4), (unique, 0x10000075, 4)) | (register, 0x4040, 4) | (unique, 0x10000071, 4), (unique, 0x10000075, 4) | inferred |
| 16 | 0x379448 | (unique, 0x23700, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x50, 8)) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x50, 8) | inferred |
| 17 | 0x37944c | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 18 | 0x379450 | if ((register, 0x108, 1)) goto (ram, 0x379460, 1) |  | (ram, 0x379460, 1), (register, 0x108, 1) | inferred |
| 19 | 0x37945c | (unique, 0x2800, 1) = int_sless((const, 0x0, 4), (unique, 0x1000007d, 4)) | (unique, 0x2800, 1) | (const, 0x0, 4), (unique, 0x1000007d, 4) | inferred |
| 20 | 0x37945c | if ((unique, 0x2800, 1)) goto (ram, 0x379444, 1) |  | (ram, 0x379444, 1), (unique, 0x2800, 1) | inferred |
| 21 | 0x37945c | (unique, 0x10000075, 4) = copy((unique, 0x78c00, 4)) | (unique, 0x10000075, 4) | (unique, 0x78c00, 4) | inferred |
| 22 | 0x37945c | (unique, 0x1000007d, 4) = cast((register, 0x4040, 4)) | (unique, 0x1000007d, 4) | (register, 0x4040, 4) | inferred |
| 23 | 0x379474 | (unique, 0x10000063, 1) = int_sless((const, 0x0, 4), (unique, 0x10000081, 4)) | (unique, 0x10000063, 1) | (const, 0x0, 4), (unique, 0x10000081, 4) | inferred |
| 24 | 0x379474 | if ((unique, 0x10000063, 1)) goto (ram, 0x3794ac, 1) |  | (ram, 0x3794ac, 1), (unique, 0x10000063, 1) | inferred |
| 25 | 0x379474 | (unique, 0x10000057, 4) = phi((unique, 0x48f00, 4), (unique, 0x78c00, 4), (unique, 0x78c00, 4)) | (unique, 0x10000057, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4), (unique, 0x78c00, 4) | inferred |
| 26 | 0x379474 | (unique, 0x1000005b, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (unique, 0x1000005b, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 27 | 0x379474 | (unique, 0x10000081, 4) = cast((unique, 0x10000057, 4)) | (unique, 0x10000081, 4) | (unique, 0x10000057, 4) | inferred |
| 28 | 0x379480 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000047, 8) | exact |
| 29 | 0x379480 | (register, 0x40a0, 8) = phi((unique, 0x23700, 8), (unique, 0x1000005b, 8)) | (register, 0x40a0, 8) | (unique, 0x23700, 8), (unique, 0x1000005b, 8) | inferred |
| 30 | 0x379480 | (register, 0x40b0, 4) = phi((unique, 0x10000079, 4), (unique, 0x10000057, 4)) | (register, 0x40b0, 4) | (unique, 0x10000079, 4), (unique, 0x10000057, 4) | inferred |
| 31 | 0x379480 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 32 | 0x379480 | (unique, 0x10000047, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000047, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 33 | 0x379484 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 34 | 0x379484 | if ((unique, 0x31600, 1)) goto (ram, 0x3794a0, 1) |  | (ram, 0x3794a0, 1), (unique, 0x31600, 1) | inferred |
| 35 | 0x37948c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000064, 8) | exact |
| 36 | 0x37948c | (unique, 0x10000064, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000064, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 37 | 0x379494 | (unique, 0x1000008d, 8) = (unique, 0x10000085, 8) + (const, 0x210, 8) | (unique, 0x1000008d, 8) | (unique, 0x10000085, 8), (const, 0x210, 8) | exact |
| 38 | 0x379494 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 39 | 0x379494 | (unique, 0x10000085, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000085, 8) | (ram, 0x99a358, 8) | inferred |
| 40 | 0x379494 | (unique, 0xc200, 8) = cast((unique, 0x1000008d, 8)) | (unique, 0xc200, 8) | (unique, 0x1000008d, 8) | inferred |
| 41 | 0x379498 | (register, 0x4000, 4) = (register, 0x4048, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4048, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 42 | 0x379498 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x8a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x8a, 4) | inferred |
| 43 | 0x37949c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 44 | 0x37949c | if ((unique, 0x31500, 1)) goto (ram, 0x3794dc, 1) |  | (ram, 0x3794dc, 1), (unique, 0x31500, 1) | inferred |
| 45 | 0x3794a0 | (unique, 0x7a800, 4) = (register, 0x40b0, 4) - (const, 0x1, 4) | (unique, 0x7a800, 4) | (register, 0x40b0, 4), (const, 0x1, 4) | exact |
| 46 | 0x3794a0 | (register, 0x108, 1) = int_notequal((unique, 0x7a800, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7a800, 4), (const, 0x0, 4) | inferred |
| 47 | 0x3794a0 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 48 | 0x3794a4 | (unique, 0x23700, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x50, 8)) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x50, 8) | inferred |
| 49 | 0x3794a8 | (unique, 0x2600, 1) = int_sless((const, 0x0, 4), (unique, 0x10000095, 4)) | (unique, 0x2600, 1) | (const, 0x0, 4), (unique, 0x10000095, 4) | inferred |
| 50 | 0x3794a8 | (unique, 0x2800, 1) = bool_and((register, 0x108, 1), (unique, 0x2600, 1)) | (unique, 0x2800, 1) | (register, 0x108, 1), (unique, 0x2600, 1) | inferred |
| 51 | 0x3794a8 | if ((unique, 0x2800, 1)) goto (ram, 0x379480, 1) |  | (ram, 0x379480, 1), (unique, 0x2800, 1) | inferred |
| 52 | 0x3794a8 | (unique, 0x10000079, 4) = copy((unique, 0x7a800, 4)) | (unique, 0x10000079, 4) | (unique, 0x7a800, 4) | inferred |
| 53 | 0x3794a8 | (unique, 0x10000095, 4) = cast((register, 0x40b0, 4)) | (unique, 0x10000095, 4) | (register, 0x40b0, 4) | inferred |
| 54 | 0x3794ac | (unique, 0x31600, 1) = int_notequal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 55 | 0x3794ac | if ((unique, 0x31600, 1)) goto (ram, 0x3794c0, 1) |  | (ram, 0x3794c0, 1), (unique, 0x31600, 1) | inferred |
| 56 | 0x3794ac | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0... | inferred |
| 57 | 0x3794b8 | *((register, 0x4018, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (const, 0xffffffff, 4) | exact |
| 58 | 0x3794b8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x5f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x5f, 4) | inferred |
| 59 | 0x3794bc | branch((ram, 0x3794c4, 1)) |  | (ram, 0x3794c4, 1) | inferred |
| 60 | 0x3794c4 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 61 | 0x3794c4 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 62 | 0x3794c4 | (register, 0x4000, 8) = copy((register, 0x40a0, 8)) | (register, 0x4000, 8) | (register, 0x40a0, 8) | inferred |
| 63 | 0x3794c4 | (register, 0x4000, 8) = copy((register, 0x40a0, 8)) | (register, 0x4000, 8) | (register, 0x40a0, 8) | inferred |
| 64 | 0x3794d8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 65 | 0x3794d8 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 66 | 0x3794d8 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 67 | 0x3794d8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 68 | 0x3794d8 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 69 | 0x3794d8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 70 | 0x3794dc | (unique, 0x31600, 1) = int_notequal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 71 | 0x3794dc | if ((unique, 0x31600, 1)) goto (ram, 0x3794c4, 1) |  | (ram, 0x3794c4, 1), (unique, 0x31600, 1) | inferred |
| 72 | 0x3794e0 | *((register, 0x4018, 8)) = (register, 0x40b0, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x40b0, 4) | exact |
| 73 | 0x3794e0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xa6, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xa6, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x379410\n0x37942c"]
    BB1["Block 1\n0x379430\n0x379430"]
    BB2["Block 2\n0x379434\n0x379438"]
    BB3["Block 3\n0x37943c\n0x379440"]
    BB4["Block 4\n0x379444\n0x379450"]
    BB5["Block 5\n0x379454\n0x37945c"]
    BB6["Block 6\n0x379474\n0x379474"]
    BB7["Block 7\n0x379480\n0x379484"]
    BB8["Block 8\n0x379488\n0x37949c"]
    BB9["Block 9\n0x3794dc\n0x3794dc"]
    BB10["Block 10\n0x3794c4\n0x3794d8"]
    BB11["Block 11\n0x3794c4\n0x3794e4"]
    BB12["Block 12\n0x3794a0\n0x3794a8"]
    BB13["Block 13\n0x3794ac\n0x3794ac"]
    BB14["Block 14\n0x3794b0\n0x3794bc"]
    BB15["Block 15\n0x3794c4\n0x3794d8"]
    BB0 -->|"branch false"| BB13
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB13
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB13
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB4
    BB6 -->|"branch false"| BB13
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB15
    BB9 -->|"branch true"| BB15
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB7
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x379410 | 0x37942c | 0 | 2 |
| 1 | 0x379430 | 0x379430 | 1 | 2 |
| 2 | 0x379434 | 0x379438 | 1 | 2 |
| 3 | 0x37943c | 0x379440 | 1 | 2 |
| 4 | 0x379444 | 0x379450 | 2 | 2 |
| 5 | 0x379454 | 0x37945c | 1 | 2 |
| 6 | 0x379474 | 0x379474 | 3 | 2 |
| 7 | 0x379480 | 0x379484 | 2 | 2 |
| 8 | 0x379488 | 0x37949c | 1 | 2 |
| 9 | 0x3794dc | 0x3794dc | 1 | 2 |
| 10 | 0x3794c4 | 0x3794d8 | 1 | 0 |
| 11 | 0x3794c4 | 0x3794e4 | 1 | 0 |
| 12 | 0x3794a0 | 0x3794a8 | 2 | 2 |
| 13 | 0x3794ac | 0x3794ac | 5 | 2 |
| 14 | 0x3794b0 | 0x3794bc | 1 | 1 |
| 15 | 0x3794c4 | 0x3794d8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x379410\n0x37942f"]
    BB1["Block 1\n0x379430\n0x379433"]
    BB2["Block 2\n0x379434\n0x37943b"]
    BB3["Block 3\n0x37943c\n0x379443"]
    BB4["Block 4\n0x379444\n0x379453"]
    BB5["Block 5\n0x379454\n0x37945f"]
    BB6["Block 6\n0x379460\n0x379467"]
    BB7["Block 7\n0x379468\n0x37946b"]
    BB8["Block 8\n0x37946c\n0x379477"]
    BB9["Block 9\n0x379478\n0x37947f"]
    BB10["Block 10\n0x379480\n0x379487"]
    BB11["Block 11\n0x379488\n0x37949f"]
    BB12["Block 12\n0x3794a0\n0x3794ab"]
    BB13["Block 13\n0x3794ac\n0x3794af"]
    BB14["Block 14\n0x3794b0\n0x3794bf"]
    BB15["Block 15\n0x3794c0\n0x3794c3"]
    BB16["Block 16\n0x3794c4\n0x3794db"]
    BB17["Block 17\n0x3794dc\n0x3794df"]
    BB18["Block 18\n0x3794e0\n0x3794e7"]
    BB0 -->|"CONDITIONAL JUMP"| BB13
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB13
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB13
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB4
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB13
    BB8 -->|"CONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB17
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB10
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB16
    BB15 -->|"FALL THROUGH"| BB16
    BB17 -->|"CONDITIONAL JUMP"| BB16
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x379410 | 0x37942f | 8 |
| 1 | 0x379430 | 0x379433 | 1 |
| 2 | 0x379434 | 0x37943b | 2 |
| 3 | 0x37943c | 0x379443 | 2 |
| 4 | 0x379444 | 0x379453 | 4 |
| 5 | 0x379454 | 0x37945f | 3 |
| 6 | 0x379460 | 0x379467 | 2 |
| 7 | 0x379468 | 0x37946b | 1 |
| 8 | 0x37946c | 0x379477 | 3 |
| 9 | 0x379478 | 0x37947f | 2 |
| 10 | 0x379480 | 0x379487 | 2 |
| 11 | 0x379488 | 0x37949f | 6 |
| 12 | 0x3794a0 | 0x3794ab | 3 |
| 13 | 0x3794ac | 0x3794af | 1 |
| 14 | 0x3794b0 | 0x3794bf | 4 |
| 15 | 0x3794c0 | 0x3794c3 | 1 |
| 16 | 0x3794c4 | 0x3794db | 6 |
| 17 | 0x3794dc | 0x3794df | 1 |
| 18 | 0x3794e0 | 0x3794e7 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 7 | 12 |
| 0 | 13 |
| 13 | 14 |
| 0 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pipeline | RxPipeline * |
| parameter | name | RwChar * |
| parameter | start | RxPipelineNode * |
| parameter | nodeIndex | RwInt32 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4048, 8) |
| global_write | addr: (register, 0x4018, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (register, 0x4018, 8) |

## Call Graph

```mermaid
flowchart LR
    RxPipelineFindNodeByName["RxPipelineFindNodeByName"]
    RxPipelineFindNodeByName_caller["RxPipelineFindNodeByName"]
    RxPipelineFindNodeByName_caller --> RxPipelineFindNodeByName
    None_callee[""]
    RxPipelineFindNodeByName --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RxPipelineFindNodeByName` | `—` | `0x327870` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x379498` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944ce8` | — | — | DATA | No | Yes |
| `0x32787c` | RxPipelineFindNodeByName | — | COMPUTED_CALL | Yes | Yes |
| `0x869100` | — | — | INDIRECTION | No | Yes |
| `0x890df8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | RxPipelineFindNodeByName | — | WRITE | Yes | Yes |
