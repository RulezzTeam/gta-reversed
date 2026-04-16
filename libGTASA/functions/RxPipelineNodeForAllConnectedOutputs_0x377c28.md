# Function: `RxPipelineNodeForAllConnectedOutputs`

| Property | Value |
| -------- | ----- |
| **Address** | `0x377c28` |
| **Signature** | `RxPipelineNode * RxPipelineNodeForAllConnectedOutputs(RxPipelineNode * node, RxPipeline * pipeline, RxPipelineNodeOutputCallBack callbackfn, void * callbackdata)` |
| **Return Type** | `RxPipelineNode *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 50 |
| **Body Range** | `0x377c28` .. `0x377cef` |

## Function Metadata

**Comment:**

p2core.cpp:1667
DWARF DIE: 104498
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x377c28
 * Signature: RxPipelineNode * RxPipelineNodeForAllConnectedOutputs(RxPipelineNode * node, RxPipeline * pipeline, RxPipelineNodeOutputCallBack callbackfn, void * callbackdata)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4010, 8) | (global)
 * TYPE: RxPipelineNode * | RxPipelineNode
 * TYPE: RxPipeline * | RxPipeline
 * TYPE: typedef RxPipelineNodeOutputCallBack _func_RxPipelineNode_ptr_RxPipelineNode_ptr_RxPipelineNode_ptr_ | typedef RxPipelineNodeOutputCallBack _func_RxPipelineNode_ptr_RxPipelineNode_ptr_RxPipelineNode_ptr_void_ptr
 * TYPE: uint | uint
 * TYPE: void * | void
 * TYPE: ulong | ulong
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 */

/* p2core.cpp:1667
   DWARF DIE: 104498
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RxPipelineNode *
RxPipelineNodeForAllConnectedOutputs
          (RxPipelineNode *node,RxPipeline *pipeline,RxPipelineNodeOutputCallBack callbackfn,
          void *callbackdata)

{
  RxPipelineNode *pRVar1;
  RwUInt32 RVar2;
  ulong uVar3;
  uint uVar4;
  
  pRVar1 = (RxPipelineNode *)0x0;
  if ((node != (RxPipelineNode *)0x0) && (pipeline != (RxPipeline *)0x0)) {
    if (node < pipeline->nodes) {
      pRVar1 = (RxPipelineNode *)0x0;
    }
    else {
      pRVar1 = (RxPipelineNode *)0x0;
                    /* Begin: lexical_block_0
                       Unresolved local var: RwUInt32 n@[???] */
      if (((callbackfn != (RxPipelineNodeOutputCallBack)0x0) &&
          (uVar3 = (ulong)pipeline->numNodes, node < pipeline->nodes + uVar3)) &&
         (RVar2 = node->numOutputs, pRVar1 = node, RVar2 != 0)) {
        uVar4 = 0;
        while( true ) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: RwUInt32 outputindex@[???] */
          if (node->outputs[uVar4] < (uint)uVar3) {
            pRVar1 = (*callbackfn)(node,pipeline->nodes + node->outputs[uVar4],callbackdata);
            if (pRVar1 == (RxPipelineNode *)0x0) {
              return node;
            }
            RVar2 = node->numOutputs;
          }
          uVar4 = uVar4 + 1;
          if (RVar2 <= uVar4) break;
          uVar3 = (ulong)pipeline->numNodes;
        }
        return node;
      }
    }
  }
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x377c4c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x377c50` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2 | `0x377c50` | **CBRANCH** | `` | `(ram, 0x377cdc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x377c50` | **COPY** | `(unique, 0x10000070, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 4 | `0x377c54` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x377c54` | **CBRANCH** | `` | `(ram, 0x377cdc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x377c58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x377c58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x377c60` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4000, 8), (register, 0x4040, 8)` | Unsigned integer less-than (<) |
| 9 | `0x377c60` | **CBRANCH** | `` | `(ram, 0x377c6c, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 10 | `0x377c64` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 11 | `0x377c68` | **BRANCH** | `` | `(ram, 0x377cdc, 1)` | Unconditional jump to target address |
| 12 | `0x377c68` | **COPY** | `(unique, 0x10000080, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 13 | `0x377c6c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 14 | `0x377c70` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x377c70` | **CBRANCH** | `` | `(ram, 0x377cdc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x377c70` | **COPY** | `(unique, 0x10000088, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 17 | `0x377c74` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 18 | `0x377c74` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 19 | `0x377c74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x377c7c` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x377c84` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4000, 8), (register, 0x4040, 8)` | Unsigned integer less-than (<) |
| 22 | `0x377c84` | **CBRANCH** | `` | `(ram, 0x377cdc, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 23 | `0x377c88` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 24 | `0x377c88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x377c8c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 26 | `0x377c8c` | **CBRANCH** | `` | `(ram, 0x377cd8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 27 | `0x377c8c` | **COPY** | `(unique, 0x10000098, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 28 | `0x377c90` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 29 | `0x377c98` | **BRANCH** | `` | `(ram, 0x377ca0, 1)` | Unconditional jump to target address |
| 30 | `0x377c9c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 31 | `0x377c9c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 32 | `0x377c9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x377ca0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x377ca0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x377ca0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x377ca0` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x377ca0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x377ca4` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x40b8, 4)` | Zero-extend integer to a larger bit-width |
| 39 | `0x377ca4` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 40 | `0x377ca4` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x49a00, 4)` | Zero-extend integer to a larger bit-width |
| 41 | `0x377ca4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x377ca8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x49a00, 4), (register, 0x4048, 4)` | Unsigned integer less-than (<) |
| 43 | `0x377ca8` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 44 | `0x377cac` | **CBRANCH** | `` | `(ram, 0x377ccc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 45 | `0x377cb0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 46 | `0x377cb0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x377cbc` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x377cc0` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 49 | `0x377cc4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 50 | `0x377cc4` | **CBRANCH** | `` | `(ram, 0x377cd8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 51 | `0x377cc8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 52 | `0x377cc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x377ccc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b8, 4), (const, 0x1, 4)` | Integer addition |
| 54 | `0x377ccc` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x377cd0` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 56 | `0x377cd4` | **CBRANCH** | `` | `(ram, 0x377c9c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 57 | `0x377cdc` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10000070, 8), (unique, 0x10000070, 8), (unique, 0x10000080...` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x377cdc` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 59 | `0x377cdc` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 60 | `0x377cec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 61 | `0x377cec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 62 | `0x377cec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_LESS | Unsigned integer less-than (<) |
| BRANCH | Unconditional jump to target address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| node | (register, 0x4000, 8) | ? | — | 36 | 400 | 364 |
| pipeline | (register, 0x4008, 8) | ? | — | 38 | 388 | 350 |
| callbackfn | (register, 0x4010, 8) | ? | — | 84 | 139 | 55 |
| uVar4 | (unique, 0x22f00, 4) | ? | — | 148 | 332 | 184 |
| uVar4 | (register, 0x40b8, 4) | ? | — | 115 | 332 | 217 |
| uVar4 | (register, 0x40b8, 4) | ? | — | 331 | 332 | 1 |
| callbackdata | (register, 0x4018, 8) | ? | — | 139 | 139 | 0 |
| uVar3 | (register, 0x4048, 8) | ? | — | 293 | 297 | 4 |
| uVar3 | (register, 0x4048, 8) | ? | — | 88 | 383 | 295 |
| uVar3 | (register, 0x4048, 8) | ? | — | 166 | 297 | 131 |
| RVar2 | (unique, 0x48f00, 4) | ? | — | 105 | 328 | 223 |
| RVar2 | (unique, 0x48f00, 4) | ? | — | 143 | 329 | 186 |
| RVar2 | (register, 0x4040, 4) | ? | — | 328 | 329 | 1 |
| RVar2 | (register, 0x4040, 4) | ? | — | 152 | 329 | 177 |
| pRVar1 | (unique, 0x10000070, 8) | ? | — | 268 | 395 | 127 |
| pRVar1 | (unique, 0x10000080, 8) | ? | — | 268 | 397 | 129 |
| pRVar1 | (unique, 0x10000088, 8) | ? | — | 268 | 398 | 130 |
| pRVar1 | (unique, 0x10000098, 8) | ? | — | 268 | 400 | 132 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 82 | 268 | 186 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 139 | 140 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| node | RxPipelineNode * | 1 |
| pipeline | RxPipeline * | 1 |
| callbackfn | typedef RxPipelineNodeOutputCallBack _func_RxPipelineNode_ptr_RxPipelineNode_ptr_RxPipelineNode_ptr_void_ptr * | 1 |
| callbackdata | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| node | RxPipelineNode * | (register, 0x4000, 8) |
| pRVar1 | RxPipelineNode * | (register, 0x4000, 8) |
| pRVar1 | RxPipelineNode * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar4 | (register, 0x40b8, 4) | 0x377ca0 | INT_ZEXT@0x377ca4, INT_ADD@0x377ccc |
| uVar3 | (register, 0x4048, 8) | 0x377ca0 | SUBPIECE@0x377ca8 |
| RVar2 | (register, 0x4040, 4) | 0x377ca0 | MULTIEQUAL@0x377ccc |
| RVar2 | (register, 0x4040, 4) | 0x377ccc | MULTIEQUAL@0x377ca0, INT_LESSEQUAL@0x377cd0 |
| pRVar1 | (register, 0x4000, 8) | 0x377cdc | RETURN@0x377cec |

### SSA Def-Use Graph

Nodes: 20 | Edges: 57

## Decompiler AST

Nodes: 143 | Edges: 142

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x377c28 | — |
| block_1 | BlockNode | B1 | 0x377c54 | — |
| block_2 | BlockNode | B2 | 0x377c58 | — |
| block_3 | BlockNode | B3 | 0x377c6c | — |
| block_4 | BlockNode | B4 | 0x377c74 | — |
| block_5 | BlockNode | B5 | 0x377c88 | — |
| block_6 | BlockNode | B6 | 0x377c90 | — |
| block_7 | BlockNode | B7 | 0x377ca0 | — |
| block_8 | BlockNode | B8 | 0x377cb0 | — |
| block_9 | BlockNode | B9 | 0x377cdc | — |
| block_10 | BlockNode | B10 | 0x377cc8 | — |
| block_11 | BlockNode | B11 | 0x377ccc | — |
| block_12 | BlockNode | B12 | 0x377cdc | — |
| block_13 | BlockNode | B13 | 0x377c9c | — |
| block_14 | BlockNode | B14 | 0x377c64 | — |
| block_15 | BlockNode | B15 | 0x377cdc | — |
| stmt_0 | StmtNode | assignment | 0x377c4c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x377c50 | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x377c50 | 2 |
| expr_5 | ExprNode | None (ram, 0x377cdc, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x377c50 | 3 |
| expr_7 | ExprNode | (unique, 0x10000070, 8) (register, 0x4000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x377c54 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x377c54 | 5 |
| expr_11 | ExprNode | None (ram, 0x377cdc, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | load | 0x377c58 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x377c58 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x377c60 | 8 |
| expr_17 | ExprNode | (unique, 0x2000, 1) (register, 0x4000, 8), (register, 0x4040, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x377c60 | 9 |
| expr_19 | ExprNode | None (ram, 0x377c6c, 1), (unique, 0x2000, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x377c64 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x377c68 | 11 |
| expr_23 | ExprNode | None (ram, 0x377cdc, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x377c68 | 12 |
| expr_25 | ExprNode | (unique, 0x10000080, 8) (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x377c6c | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x377c70 | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x377c70 | 15 |
| expr_31 | ExprNode | None (ram, 0x377cdc, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x377c70 | 16 |
| expr_33 | ExprNode | (unique, 0x10000088, 8) (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | load | 0x377c74 | 17 |
| expr_35 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x377c74 | 18 |
| expr_37 | ExprNode | (register, 0x4048, 8) (unique, 0x48f00, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x377c74 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x377c7c | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_42 | StmtNode | assignment | 0x377c84 | 21 |
| expr_43 | ExprNode | (unique, 0x2000, 1) (register, 0x4000, 8), (register, 0x4040, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x377c84 | 22 |
| expr_45 | ExprNode | None (ram, 0x377cdc, 1), (unique, 0x2000, 1) | — | — |
| stmt_46 | StmtNode | load | 0x377c88 | 23 |
| expr_47 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x377c88 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x377c8c | 25 |
| expr_51 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x377c8c | 26 |
| expr_53 | ExprNode | None (ram, 0x377cd8, 1), (unique, 0x31500, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x377c8c | 27 |
| expr_55 | ExprNode | (unique, 0x10000098, 8) (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x377c90 | 28 |
| expr_57 | ExprNode | (register, 0x40b8, 4) (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x377c98 | 29 |
| expr_59 | ExprNode | None (ram, 0x377ca0, 1) | — | — |
| stmt_60 | StmtNode | load | 0x377c9c | 30 |
| expr_61 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x377c9c | 31 |
| expr_63 | ExprNode | (register, 0x4048, 8) (unique, 0x48f00, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x377c9c | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_66 | StmtNode | load | 0x377ca0 | 33 |
| expr_67 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x377ca0 | 34 |
| expr_69 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x377ca0 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (register, 0x4040, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x377ca0 | 36 |
| expr_73 | ExprNode | (register, 0x40b8, 4) (register, 0x40b8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x377ca0 | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x377ca4 | 38 |
| expr_77 | ExprNode | (unique, 0xab00, 8) (register, 0x40b8, 4) | — | — |
| stmt_78 | StmtNode | load | 0x377ca4 | 39 |
| expr_79 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x377ca4 | 40 |
| expr_81 | ExprNode | (register, 0x4050, 8) (unique, 0x49a00, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x377ca4 | 41 |
| expr_83 | ExprNode | (unique, 0xe300, 8) (register, 0x4050, 8), (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x377ca8 | 42 |
| expr_85 | ExprNode | (register, 0x105, 1) (unique, 0x49a00, 4), (register, 0x4048, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x377ca8 | 43 |
| expr_87 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x377cac | 44 |
| expr_89 | ExprNode | None (ram, 0x377ccc, 1), (register, 0x105, 1) | — | — |
| stmt_90 | StmtNode | load | 0x377cb0 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x377cb0 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x377cbc | 47 |
| expr_95 | ExprNode | (register, 0x4008, 8) (register, 0x4040, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_96 | StmtNode | call | 0x377cc0 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 8) (register, 0x4010, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_98 | StmtNode | assignment | 0x377cc4 | 49 |
| expr_99 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x377cc4 | 50 |
| expr_101 | ExprNode | None (ram, 0x377cd8, 1), (unique, 0x31600, 1) | — | — |
| stmt_102 | StmtNode | load | 0x377cc8 | 51 |
| expr_103 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x377cc8 | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x377ccc | 53 |
| expr_107 | ExprNode | (unique, 0x22f00, 4) (register, 0x40b8, 4), (const, 0x1, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x377ccc | 54 |
| expr_109 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x48f00, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x377cd0 | 55 |
| expr_111 | ExprNode | (register, 0x105, 1) (register, 0x4040, 4), (unique, 0x22f00, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x377cd4 | 56 |
| expr_113 | ExprNode | None (ram, 0x377c9c, 1), (register, 0x105, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x377cdc | 57 |
| expr_115 | ExprNode | (register, 0x4000, 8) (unique, 0x10000070, 8), (unique, 0x10000070, 8), (uniq... | — | — |
| stmt_116 | StmtNode | assignment | 0x377cdc | 58 |
| expr_117 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x377cdc | 59 |
| expr_119 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_120 | StmtNode | return | 0x377cec | 60 |
| expr_121 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_122 | StmtNode | return | 0x377cec | 61 |
| expr_123 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_124 | StmtNode | return | 0x377cec | 62 |
| expr_125 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x377c4c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x377c50 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x377c50 | if ((unique, 0x31600, 1)) goto (ram, 0x377cdc, 1) |  | (ram, 0x377cdc, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x377c50 | (unique, 0x10000070, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000070, 8) | (register, 0x4000, 8) | inferred |
| 4 | 0x377c54 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 5 | 0x377c54 | if ((unique, 0x31600, 1)) goto (ram, 0x377cdc, 1) |  | (ram, 0x377cdc, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x377c58 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x377c58 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 8 | 0x377c60 | (unique, 0x2000, 1) = int_less((register, 0x4000, 8), (register, 0x4040, 8)) | (unique, 0x2000, 1) | (register, 0x4000, 8), (register, 0x4040, 8) | inferred |
| 9 | 0x377c60 | if ((unique, 0x2000, 1)) goto (ram, 0x377c6c, 1) |  | (ram, 0x377c6c, 1), (unique, 0x2000, 1) | inferred |
| 10 | 0x377c64 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 11 | 0x377c68 | branch((ram, 0x377cdc, 1)) |  | (ram, 0x377cdc, 1) | inferred |
| 12 | 0x377c68 | (unique, 0x10000080, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000080, 8) | (register, 0x4000, 8) | inferred |
| 13 | 0x377c6c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 14 | 0x377c70 | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 15 | 0x377c70 | if ((unique, 0x31600, 1)) goto (ram, 0x377cdc, 1) |  | (ram, 0x377cdc, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x377c70 | (unique, 0x10000088, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000088, 8) | (register, 0x4000, 8) | inferred |
| 17 | 0x377c74 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 18 | 0x377c74 | (register, 0x4048, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4048, 8) | (unique, 0x48f00, 4) | inferred |
| 19 | 0x377c74 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 20 | 0x377c7c | (register, 0x4040, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x50, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x50, 8) | inferred |
| 21 | 0x377c84 | (unique, 0x2000, 1) = int_less((register, 0x4000, 8), (register, 0x4040, 8)) | (unique, 0x2000, 1) | (register, 0x4000, 8), (register, 0x4040, 8) | inferred |
| 22 | 0x377c84 | if ((unique, 0x2000, 1)) goto (ram, 0x377cdc, 1) |  | (ram, 0x377cdc, 1), (unique, 0x2000, 1) | inferred |
| 23 | 0x377c88 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 24 | 0x377c88 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 25 | 0x377c8c | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 26 | 0x377c8c | if ((unique, 0x31500, 1)) goto (ram, 0x377cd8, 1) |  | (ram, 0x377cd8, 1), (unique, 0x31500, 1) | inferred |
| 27 | 0x377c8c | (unique, 0x10000098, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000098, 8) | (register, 0x4000, 8) | inferred |
| 28 | 0x377c90 | (register, 0x40b8, 4) = copy((const, 0x0, 4)) | (register, 0x40b8, 4) | (const, 0x0, 4) | inferred |
| 29 | 0x377c98 | branch((ram, 0x377ca0, 1)) |  | (ram, 0x377ca0, 1) | inferred |
| 30 | 0x377c9c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 31 | 0x377c9c | (register, 0x4048, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4048, 8) | (unique, 0x48f00, 4) | inferred |
| 32 | 0x377c9c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 33 | 0x377ca0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x377ca0 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 35 | 0x377ca0 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (register, 0x4040, 4) | inferred |
| 36 | 0x377ca0 | (register, 0x40b8, 4) = phi((register, 0x40b8, 4), (unique, 0x22f00, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 4), (unique, 0x22f00, 4) | inferred |
| 37 | 0x377ca0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 38 | 0x377ca4 | (unique, 0xab00, 8) = int_zext((register, 0x40b8, 4)) | (unique, 0xab00, 8) | (register, 0x40b8, 4) | inferred |
| 39 | 0x377ca4 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 40 | 0x377ca4 | (register, 0x4050, 8) = int_zext((unique, 0x49a00, 4)) | (register, 0x4050, 8) | (unique, 0x49a00, 4) | inferred |
| 41 | 0x377ca4 | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 42 | 0x377ca8 | (register, 0x105, 1) = int_less((unique, 0x49a00, 4), (register, 0x4048, 4)) | (register, 0x105, 1) | (unique, 0x49a00, 4), (register, 0x4048, 4) | inferred |
| 43 | 0x377ca8 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 44 | 0x377cac | if ((register, 0x105, 1)) goto (ram, 0x377ccc, 1) |  | (ram, 0x377ccc, 1), (register, 0x105, 1) | inferred |
| 45 | 0x377cb0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 46 | 0x377cb0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 47 | 0x377cbc | (register, 0x4008, 8) = ptradd((register, 0x4040, 8), (register, 0x4050, 8), (const, 0x50, 8)) | (register, 0x4008, 8) | (register, 0x4040, 8), (register, 0x4050, 8), (const, 0x50, 8) | inferred |
| 48 | 0x377cc0 | (register, 0x4000, 8) = (register, 0x4010, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4018, 8)) | (register, 0x4000, 8) | (register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 49 | 0x377cc4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 50 | 0x377cc4 | if ((unique, 0x31600, 1)) goto (ram, 0x377cd8, 1) |  | (ram, 0x377cd8, 1), (unique, 0x31600, 1) | inferred |
| 51 | 0x377cc8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 52 | 0x377cc8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 53 | 0x377ccc | (unique, 0x22f00, 4) = (register, 0x40b8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b8, 4), (const, 0x1, 4) | exact |
| 54 | 0x377ccc | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x48f00, 4) | inferred |
| 55 | 0x377cd0 | (register, 0x105, 1) = int_lessequal((register, 0x4040, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (register, 0x4040, 4), (unique, 0x22f00, 4) | inferred |
| 56 | 0x377cd4 | if ((register, 0x105, 1)) goto (ram, 0x377c9c, 1) |  | (ram, 0x377c9c, 1), (register, 0x105, 1) | inferred |
| 57 | 0x377cdc | (register, 0x4000, 8) = phi((unique, 0x10000070, 8), (unique, 0x10000070, 8), (unique, 0x10000080, 8), (unique, 0x10000088, 8), (unique, 0x10000088, 8), (unique, 0x10000098, 8)) | (register, 0x4000, 8) | (unique, 0x10000070, 8), (unique, 0x10000070, 8), (unique, 0x100000... | inferred |
| 58 | 0x377cdc | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 59 | 0x377cdc | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 60 | 0x377cec | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 61 | 0x377cec | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 62 | 0x377cec | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x377c28\n0x377c50"]
    BB1["Block 1\n0x377c54\n0x377c54"]
    BB2["Block 2\n0x377c58\n0x377c60"]
    BB3["Block 3\n0x377c6c\n0x377c70"]
    BB4["Block 4\n0x377c74\n0x377c84"]
    BB5["Block 5\n0x377c88\n0x377c8c"]
    BB6["Block 6\n0x377c90\n0x377c98"]
    BB7["Block 7\n0x377ca0\n0x377cac"]
    BB8["Block 8\n0x377cb0\n0x377cc4"]
    BB9["Block 9\n0x377cdc\n0x377cec"]
    BB10["Block 10\n0x377cc8\n0x377cc8"]
    BB11["Block 11\n0x377ccc\n0x377cd4"]
    BB12["Block 12\n0x377cdc\n0x377cec"]
    BB13["Block 13\n0x377c9c\n0x377c9c"]
    BB14["Block 14\n0x377c64\n0x377c68"]
    BB15["Block 15\n0x377cdc\n0x377cec"]
    BB0 -->|"branch false"| BB15
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB15
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB14
    BB3 -->|"branch false"| BB15
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB15
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB15
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB15
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB15
    BB13 -->|"fallthrough"| BB7
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x377c28 | 0x377c50 | 0 | 2 |
| 1 | 0x377c54 | 0x377c54 | 1 | 2 |
| 2 | 0x377c58 | 0x377c60 | 1 | 2 |
| 3 | 0x377c6c | 0x377c70 | 1 | 2 |
| 4 | 0x377c74 | 0x377c84 | 1 | 2 |
| 5 | 0x377c88 | 0x377c8c | 1 | 2 |
| 6 | 0x377c90 | 0x377c98 | 1 | 1 |
| 7 | 0x377ca0 | 0x377cac | 2 | 2 |
| 8 | 0x377cb0 | 0x377cc4 | 1 | 2 |
| 9 | 0x377cdc | 0x377cec | 1 | 0 |
| 10 | 0x377cc8 | 0x377cc8 | 1 | 1 |
| 11 | 0x377ccc | 0x377cd4 | 2 | 2 |
| 12 | 0x377cdc | 0x377cec | 1 | 0 |
| 13 | 0x377c9c | 0x377c9c | 1 | 1 |
| 14 | 0x377c64 | 0x377c68 | 1 | 1 |
| 15 | 0x377cdc | 0x377cec | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x377c28\n0x377c53"]
    BB1["Block 1\n0x377c54\n0x377c57"]
    BB2["Block 2\n0x377c58\n0x377c63"]
    BB3["Block 3\n0x377c64\n0x377c6b"]
    BB4["Block 4\n0x377c6c\n0x377c73"]
    BB5["Block 5\n0x377c74\n0x377c87"]
    BB6["Block 6\n0x377c88\n0x377c8f"]
    BB7["Block 7\n0x377c90\n0x377c9b"]
    BB8["Block 8\n0x377c9c\n0x377c9f"]
    BB9["Block 9\n0x377ca0\n0x377caf"]
    BB10["Block 10\n0x377cb0\n0x377cc7"]
    BB11["Block 11\n0x377cc8\n0x377ccb"]
    BB12["Block 12\n0x377ccc\n0x377cd7"]
    BB13["Block 13\n0x377cd8\n0x377cdb"]
    BB14["Block 14\n0x377cdc\n0x377cef"]
    BB0 -->|"CONDITIONAL JUMP"| BB14
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB14
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB14
    BB4 -->|"CONDITIONAL JUMP"| BB14
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB14
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB13
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB8
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x377c28 | 0x377c53 | 11 |
| 1 | 0x377c54 | 0x377c57 | 1 |
| 2 | 0x377c58 | 0x377c63 | 3 |
| 3 | 0x377c64 | 0x377c6b | 2 |
| 4 | 0x377c6c | 0x377c73 | 2 |
| 5 | 0x377c74 | 0x377c87 | 5 |
| 6 | 0x377c88 | 0x377c8f | 2 |
| 7 | 0x377c90 | 0x377c9b | 3 |
| 8 | 0x377c9c | 0x377c9f | 1 |
| 9 | 0x377ca0 | 0x377caf | 4 |
| 10 | 0x377cb0 | 0x377cc7 | 6 |
| 11 | 0x377cc8 | 0x377ccb | 1 |
| 12 | 0x377ccc | 0x377cd7 | 3 |
| 13 | 0x377cd8 | 0x377cdb | 1 |
| 14 | 0x377cdc | 0x377cef | 5 |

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
| 8 | 10 |
| 7 | 11 |
| 11 | 13 |
| 2 | 14 |
| 0 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | node | RxPipelineNode * |
| parameter | pipeline | RxPipeline * |
| parameter | callbackfn | typedef RxPipelineNodeOutputCallBack ... |
| parameter | callbackdata | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4010, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RxPipelineNodeForAllConnectedOutputs["RxPipelineNodeForAllConnectedOutputs"]
    None_callee[""]
    RxPipelineNodeForAllConnectedOutputs --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4010, 8)` | `—` | `(register, 0x4010, 8)` | `0x377cc0` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x869030` | — | — | INDIRECTION | No | Yes |
| `0x890ac8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | RxPipelineNodeForAllConnectedOutputs | — | WRITE | Yes | Yes |
