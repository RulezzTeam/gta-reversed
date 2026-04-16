# Function: `RxPipelineExecute`

| Property | Value |
| -------- | ----- |
| **Address** | `0x377d74` |
| **Signature** | `RxPipeline * RxPipelineExecute(RxPipeline * pipeline, void * data, RwBool heapReset)` |
| **Return Type** | `RxPipeline *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 47 |
| **Body Range** | `0x377d74` .. `0x377e2f` |

## Function Metadata

**Comment:**

p2core.cpp:2151
DWARF DIE: 1046ec
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x377d74
 * Signature: RxPipeline * RxPipelineExecute(RxPipeline * pipeline, void * data, RwBool heapReset)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rxHeapReset @ 0x32eba0 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: _rxPacketDestroy @ 0x3268c0 | (global)
 * TYPE: RxPipeline * | RxPipeline
 * TYPE: void * | void
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 */

/* p2core.cpp:2151
   DWARF DIE: 1046ec
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RxPipeline * RxPipelineExecute(RxPipeline *pipeline,void *data,RwBool heapReset)

{
  RxPipeline *pRVar1;
  RwBool RVar2;
  
                    /* Unresolved local var: RxPipelineNode * node@[???] */
  if ((heapReset != 0) && (_rxHeapGlobal->dirty != 0)) {
    _rxHeapReset(_rxHeapGlobal);
  }
                    /* Begin: inline RxHeap * RxHeapGetGlobalHeap(void) */
  _rxExecCtxGlobal.exitCode = 1;
  _rxExecCtxGlobal.params.heap = _rxHeapGlobal;
  _rxExecCtxGlobal.pipeline = pipeline;
  _rxExecCtxGlobal.params.dataParam = data;
  pipeline->embeddedPacketState = rxPKST_PACKETLESS;
                    /* Begin: lexical_block_1
                       Unresolved local var: RxNodeDefinition * nodeDef@[???]
                       Unresolved local var: RwUInt32 exitCode@[???] */
  RVar2 = (*(pipeline->nodes->nodeDef->nodeMethods).nodeBody)
                    (pipeline->nodes,&_rxExecCtxGlobal.params);
  if (RVar2 == 0) {
    _rxExecCtxGlobal.exitCode = 0;
  }
  if (1 < (int)pipeline->embeddedPacketState) {
    pipeline->embeddedPacketState = rxPKST_INUSE;
    _rxPacketDestroy(pipeline->embeddedPacket);
  }
  _rxExecCtxGlobal.pipeline = (RxPipeline *)0x0;
  _rxExecCtxGlobal.params.dataParam = (void *)0x0;
  _rxExecCtxGlobal.params.heap = (RxHeap *)0x0;
  pRVar1 = (RxPipeline *)0x0;
  if (_rxExecCtxGlobal.exitCode != 0) {
    pRVar1 = pipeline;
  }
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x377d8c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1 | `0x377d8c` | **CBRANCH** | `` | `(ram, 0x377da8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2 | `0x377d9c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x377d9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x99a7d8, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x377da0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5 | `0x377da0` | **CBRANCH** | `` | `(ram, 0x377da8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x377da4` | **CALL** | `` | `(ram, 0x32eba0, 8), (ram, 0x99a7d8, 8)` | Direct function call |
| 7 | `0x377da4` | **INDIRECT** | `(ram, 0x99a7a8, 8)` | `(ram, 0x99a7a8, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x377da4` | **INDIRECT** | `(ram, 0x99a7b8, 4)` | `(ram, 0x99a7b8, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x377da4` | **INDIRECT** | `(ram, 0x99a7c0, 8)` | `(ram, 0x99a7c0, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x377da4` | **INDIRECT** | `(ram, 0x99a7c8, 8)` | `(ram, 0x99a7c8, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x377da4` | **INDIRECT** | `(ram, 0x99a7d8, 8)` | `(ram, 0x99a7d8, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x377da8` | **MULTIEQUAL** | `(ram, 0x99a7d8, 8)` | `(ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x377dc4` | **COPY** | `(ram, 0x99a7b8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 14 | `0x377dd0` | **COPY** | `(ram, 0x99a7c8, 8)` | `(ram, 0x99a7d8, 8)` | Direct copy/assignment of a value |
| 15 | `0x377dd4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x377dd4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x377dd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 18 | `0x377dd8` | **INDIRECT** | `(ram, 0x99a7a8, 8)` | `(unique, 0x10000098, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x377dd8` | **INDIRECT** | `(ram, 0x99a7b8, 4)` | `(ram, 0x99a7b8, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x377dd8` | **INDIRECT** | `(ram, 0x99a7c0, 8)` | `(unique, 0x100000a0, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x377dd8` | **INDIRECT** | `(ram, 0x99a7c8, 8)` | `(ram, 0x99a7c8, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x377dd8` | **INDIRECT** | `(ram, 0x99a7d8, 8)` | `(ram, 0x99a7d8, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x377dd8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x377dd8` | **COPY** | `(unique, 0x10000098, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 25 | `0x377dd8` | **COPY** | `(unique, 0x100000a0, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 26 | `0x377ddc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000050, 8)` | Load value from memory address |
| 27 | `0x377ddc` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x377de0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000080, 8)` | Load value from memory address |
| 29 | `0x377de0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x377de0` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x377de4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x10000030, 8)` | Indirect (virtual/computed) function call |
| 32 | `0x377de4` | **INDIRECT** | `(ram, 0x99a7a8, 8)` | `(ram, 0x99a7a8, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x377de4` | **INDIRECT** | `(ram, 0x99a7b8, 4)` | `(ram, 0x99a7b8, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x377de4` | **INDIRECT** | `(ram, 0x99a7c0, 8)` | `(ram, 0x99a7c0, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x377de4` | **INDIRECT** | `(ram, 0x99a7c8, 8)` | `(ram, 0x99a7c8, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x377de4` | **INDIRECT** | `(ram, 0x99a7d8, 8)` | `(ram, 0x99a7d8, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x377de4` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(const, 0x0, 8), (const, 0x99a7a8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x377de4` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(unique, 0x10000028, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x377de8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 40 | `0x377de8` | **CBRANCH** | `` | `(ram, 0x377df0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 41 | `0x377dec` | **COPY** | `(ram, 0x99a7b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 42 | `0x377df0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 43 | `0x377df0` | **MULTIEQUAL** | `(ram, 0x99a7b8, 4)` | `(ram, 0x99a7b8, 4), (ram, 0x99a7b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x377df0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x377df8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1, 4), (unique, 0x100000a8, 4)` | Signed integer less-than (<) |
| 46 | `0x377df8` | **CBRANCH** | `` | `(ram, 0x377e0c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 47 | `0x377df8` | **CAST** | `(unique, 0x100000a8, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 48 | `0x377dfc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 49 | `0x377dfc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x377e04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4)` | Store value to memory address |
| 51 | `0x377e04` | **INDIRECT** | `(ram, 0x99a7a8, 8)` | `(ram, 0x99a7a8, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x377e04` | **INDIRECT** | `(ram, 0x99a7b8, 4)` | `(ram, 0x99a7b8, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x377e04` | **INDIRECT** | `(ram, 0x99a7c0, 8)` | `(ram, 0x99a7c0, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x377e04` | **INDIRECT** | `(ram, 0x99a7c8, 8)` | `(ram, 0x99a7c8, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x377e04` | **INDIRECT** | `(ram, 0x99a7d8, 8)` | `(ram, 0x99a7d8, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x377e04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x377e08` | **CALL** | `` | `(ram, 0x3268c0, 8), (register, 0x4000, 8)` | Direct function call |
| 58 | `0x377e08` | **INDIRECT** | `(ram, 0x99a7a8, 8)` | `(ram, 0x99a7a8, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x377e08` | **INDIRECT** | `(ram, 0x99a7b8, 4)` | `(ram, 0x99a7b8, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x377e08` | **INDIRECT** | `(ram, 0x99a7c0, 8)` | `(ram, 0x99a7c0, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x377e08` | **INDIRECT** | `(ram, 0x99a7c8, 8)` | `(ram, 0x99a7c8, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x377e08` | **INDIRECT** | `(ram, 0x99a7d8, 8)` | `(ram, 0x99a7d8, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x377e0c` | **MULTIEQUAL** | `(ram, 0x99a7b8, 4)` | `(ram, 0x99a7b8, 4), (ram, 0x99a7b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x377e0c` | **MULTIEQUAL** | `(ram, 0x99a7d8, 8)` | `(ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x377e14` | **COPY** | `(ram, 0x99a7a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 66 | `0x377e18` | **COPY** | `(ram, 0x99a7c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 67 | `0x377e18` | **COPY** | `(ram, 0x99a7c8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 68 | `0x377e1c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x99a7b8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 69 | `0x377e20` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 70 | `0x377e20` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 71 | `0x377e20` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 72 | `0x377e20` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000088, 8), (unique, 0x10000090, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x377e20` | **COPY** | `(unique, 0x10000088, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 74 | `0x377e20` | **COPY** | `(unique, 0x10000090, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 75 | `0x377e2c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 76 | `0x377e2c` | **COPY** | `(ram, 0x99a7a8, 8)` | `(ram, 0x99a7a8, 8)` | Direct copy/assignment of a value |
| 77 | `0x377e2c` | **COPY** | `(ram, 0x99a7b8, 4)` | `(ram, 0x99a7b8, 4)` | Direct copy/assignment of a value |
| 78 | `0x377e2c` | **COPY** | `(ram, 0x99a7c0, 8)` | `(ram, 0x99a7c0, 8)` | Direct copy/assignment of a value |
| 79 | `0x377e2c` | **COPY** | `(ram, 0x99a7c8, 8)` | `(ram, 0x99a7c8, 8)` | Direct copy/assignment of a value |
| 80 | `0x377e2c` | **COPY** | `(ram, 0x99a7d8, 8)` | `(ram, 0x99a7d8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pipeline | (register, 0x4000, 8) | ? | — | 333 | 344 | 11 |
| data | (register, 0x4008, 8) | ? | — | 345 | 345 | 0 |
| heapReset | (register, 0x4010, 4) | ? | — | 24 | 24 | 0 |
| RVar2 | (register, 0x4000, 4) | ? | — | 68 | 69 | 1 |
| pRVar1 | (unique, 0x3b500, 8) | ? | — | 130 | 159 | 29 |
| pRVar1 | (unique, 0x10000088, 8) | ? | — | 159 | 342 | 183 |
| pRVar1 | (unique, 0x10000090, 8) | ? | — | 159 | 343 | 184 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pipeline | RxPipeline * | 1 |
| data | void * | 1 |
| heapReset | typedef RwBool RwInt32 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pipeline | RxPipeline * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar1 | (unique, 0x3b500, 8) | 0x377e20 | COPY@0x377e20 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 17

## Decompiler AST

Nodes: 173 | Edges: 172

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x377d74 | — |
| block_1 | BlockNode | B1 | 0x377d90 | — |
| block_2 | BlockNode | B2 | 0x377da4 | — |
| block_3 | BlockNode | B3 | 0x377da8 | — |
| block_4 | BlockNode | B4 | 0x377dec | — |
| block_5 | BlockNode | B5 | 0x377df0 | — |
| block_6 | BlockNode | B6 | 0x377dfc | — |
| block_7 | BlockNode | B7 | 0x377e0c | — |
| block_8 | BlockNode | B8 | 0x377e20 | — |
| block_9 | BlockNode | B9 | 0x377e20 | — |
| stmt_0 | StmtNode | assignment | 0x377d8c | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x377d8c | 1 |
| expr_3 | ExprNode | None (ram, 0x377da8, 1), (unique, 0x31500, 1) | — | — |
| stmt_4 | StmtNode | load | 0x377d9c | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x377d9c | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (ram, 0x99a7d8, 8), (const, 0x28, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x377da0 | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x377da0 | 5 |
| expr_11 | ExprNode | None (ram, 0x377da8, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | call | 0x377da4 | 6 |
| expr_13 | ExprNode | None (ram, 0x32eba0, 8), (ram, 0x99a7d8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x377da4 | 7 |
| expr_15 | ExprNode | (ram, 0x99a7a8, 8) (ram, 0x99a7a8, 8), (const, 0x25, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x377da4 | 8 |
| expr_17 | ExprNode | (ram, 0x99a7b8, 4) (ram, 0x99a7b8, 4), (const, 0x25, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x377da4 | 9 |
| expr_19 | ExprNode | (ram, 0x99a7c0, 8) (ram, 0x99a7c0, 8), (const, 0x25, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x377da4 | 10 |
| expr_21 | ExprNode | (ram, 0x99a7c8, 8) (ram, 0x99a7c8, 8), (const, 0x25, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x377da4 | 11 |
| expr_23 | ExprNode | (ram, 0x99a7d8, 8) (ram, 0x99a7d8, 8), (const, 0x25, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x377da8 | 12 |
| expr_25 | ExprNode | (ram, 0x99a7d8, 8) (ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x377dc4 | 13 |
| expr_27 | ExprNode | (ram, 0x99a7b8, 4) (const, 0x1, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x377dd0 | 14 |
| expr_29 | ExprNode | (ram, 0x99a7c8, 8) (ram, 0x99a7d8, 8) | — | — |
| stmt_30 | StmtNode | load | 0x377dd4 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x377dd4 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | store | 0x377dd8 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x377dd8 | 18 |
| expr_37 | ExprNode | (ram, 0x99a7a8, 8) (unique, 0x10000098, 8), (const, 0x3d, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x377dd8 | 19 |
| expr_39 | ExprNode | (ram, 0x99a7b8, 4) (ram, 0x99a7b8, 4), (const, 0x3d, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x377dd8 | 20 |
| expr_41 | ExprNode | (ram, 0x99a7c0, 8) (unique, 0x100000a0, 8), (const, 0x3d, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x377dd8 | 21 |
| expr_43 | ExprNode | (ram, 0x99a7c8, 8) (ram, 0x99a7c8, 8), (const, 0x3d, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x377dd8 | 22 |
| expr_45 | ExprNode | (ram, 0x99a7d8, 8) (ram, 0x99a7d8, 8), (const, 0x3d, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x377dd8 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x377dd8 | 24 |
| expr_49 | ExprNode | (unique, 0x10000098, 8) (register, 0x4000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x377dd8 | 25 |
| expr_51 | ExprNode | (unique, 0x100000a0, 8) (register, 0x4008, 8) | — | — |
| stmt_52 | StmtNode | load | 0x377ddc | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000050, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x377ddc | 27 |
| expr_55 | ExprNode | (unique, 0x10000050, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | load | 0x377de0 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000080, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x377de0 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x377de0 | 30 |
| expr_61 | ExprNode | (unique, 0x10000080, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | call | 0x377de4 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (unique, ... | — | — |
| stmt_64 | StmtNode | assignment | 0x377de4 | 32 |
| expr_65 | ExprNode | (ram, 0x99a7a8, 8) (ram, 0x99a7a8, 8), (const, 0x44, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x377de4 | 33 |
| expr_67 | ExprNode | (ram, 0x99a7b8, 4) (ram, 0x99a7b8, 4), (const, 0x44, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x377de4 | 34 |
| expr_69 | ExprNode | (ram, 0x99a7c0, 8) (ram, 0x99a7c0, 8), (const, 0x44, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x377de4 | 35 |
| expr_71 | ExprNode | (ram, 0x99a7c8, 8) (ram, 0x99a7c8, 8), (const, 0x44, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x377de4 | 36 |
| expr_73 | ExprNode | (ram, 0x99a7d8, 8) (ram, 0x99a7d8, 8), (const, 0x44, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x377de4 | 37 |
| expr_75 | ExprNode | (unique, 0x10000028, 8) (const, 0x0, 8), (const, 0x99a7a8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x377de4 | 38 |
| expr_77 | ExprNode | (unique, 0x10000030, 8) (unique, 0x10000028, 8), (const, 0x18, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x377de8 | 39 |
| expr_79 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x377de8 | 40 |
| expr_81 | ExprNode | None (ram, 0x377df0, 1), (unique, 0x31300, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x377dec | 41 |
| expr_83 | ExprNode | (ram, 0x99a7b8, 4) (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | load | 0x377df0 | 42 |
| expr_85 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x377df0 | 43 |
| expr_87 | ExprNode | (ram, 0x99a7b8, 4) (ram, 0x99a7b8, 4), (ram, 0x99a7b8, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x377df0 | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x377df8 | 45 |
| expr_91 | ExprNode | (unique, 0x2400, 1) (const, 0x1, 4), (unique, 0x100000a8, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x377df8 | 46 |
| expr_93 | ExprNode | None (ram, 0x377e0c, 1), (unique, 0x2400, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x377df8 | 47 |
| expr_95 | ExprNode | (unique, 0x100000a8, 4) (unique, 0x48f00, 4) | — | — |
| stmt_96 | StmtNode | load | 0x377dfc | 48 |
| expr_97 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x377dfc | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_100 | StmtNode | store | 0x377e04 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x377e04 | 51 |
| expr_103 | ExprNode | (ram, 0x99a7a8, 8) (ram, 0x99a7a8, 8), (const, 0x5d, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x377e04 | 52 |
| expr_105 | ExprNode | (ram, 0x99a7b8, 4) (ram, 0x99a7b8, 4), (const, 0x5d, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x377e04 | 53 |
| expr_107 | ExprNode | (ram, 0x99a7c0, 8) (ram, 0x99a7c0, 8), (const, 0x5d, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x377e04 | 54 |
| expr_109 | ExprNode | (ram, 0x99a7c8, 8) (ram, 0x99a7c8, 8), (const, 0x5d, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x377e04 | 55 |
| expr_111 | ExprNode | (ram, 0x99a7d8, 8) (ram, 0x99a7d8, 8), (const, 0x5d, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x377e04 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_114 | StmtNode | call | 0x377e08 | 57 |
| expr_115 | ExprNode | None (ram, 0x3268c0, 8), (register, 0x4000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x377e08 | 58 |
| expr_117 | ExprNode | (ram, 0x99a7a8, 8) (ram, 0x99a7a8, 8), (const, 0x5f, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x377e08 | 59 |
| expr_119 | ExprNode | (ram, 0x99a7b8, 4) (ram, 0x99a7b8, 4), (const, 0x5f, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x377e08 | 60 |
| expr_121 | ExprNode | (ram, 0x99a7c0, 8) (ram, 0x99a7c0, 8), (const, 0x5f, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x377e08 | 61 |
| expr_123 | ExprNode | (ram, 0x99a7c8, 8) (ram, 0x99a7c8, 8), (const, 0x5f, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x377e08 | 62 |
| expr_125 | ExprNode | (ram, 0x99a7d8, 8) (ram, 0x99a7d8, 8), (const, 0x5f, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x377e0c | 63 |
| expr_127 | ExprNode | (ram, 0x99a7b8, 4) (ram, 0x99a7b8, 4), (ram, 0x99a7b8, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x377e0c | 64 |
| expr_129 | ExprNode | (ram, 0x99a7d8, 8) (ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x377e14 | 65 |
| expr_131 | ExprNode | (ram, 0x99a7a8, 8) (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x377e18 | 66 |
| expr_133 | ExprNode | (ram, 0x99a7c0, 8) (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x377e18 | 67 |
| expr_135 | ExprNode | (ram, 0x99a7c8, 8) (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x377e1c | 68 |
| expr_137 | ExprNode | (register, 0x108, 1) (ram, 0x99a7b8, 4), (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x377e20 | 69 |
| expr_139 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | branch | 0x377e20 | 70 |
| expr_141 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x377e20 | 71 |
| expr_143 | ExprNode | (register, 0x4000, 8) (unique, 0x3b500, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x377e20 | 72 |
| expr_145 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000088, 8), (unique, 0x10000090, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x377e20 | 73 |
| expr_147 | ExprNode | (unique, 0x10000088, 8) (unique, 0x3b500, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x377e20 | 74 |
| expr_149 | ExprNode | (unique, 0x10000090, 8) (register, 0x4000, 8) | — | — |
| stmt_150 | StmtNode | return | 0x377e2c | 75 |
| expr_151 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x377e2c | 76 |
| expr_153 | ExprNode | (ram, 0x99a7a8, 8) (ram, 0x99a7a8, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x377e2c | 77 |
| expr_155 | ExprNode | (ram, 0x99a7b8, 4) (ram, 0x99a7b8, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x377e2c | 78 |
| expr_157 | ExprNode | (ram, 0x99a7c0, 8) (ram, 0x99a7c0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x377e2c | 79 |
| expr_159 | ExprNode | (ram, 0x99a7c8, 8) (ram, 0x99a7c8, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x377e2c | 80 |
| expr_161 | ExprNode | (ram, 0x99a7d8, 8) (ram, 0x99a7d8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x377d8c | (unique, 0x31500, 1) = int_notequal((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 1 | 0x377d8c | if ((unique, 0x31500, 1)) goto (ram, 0x377da8, 1) |  | (ram, 0x377da8, 1), (unique, 0x31500, 1) | inferred |
| 2 | 0x377d9c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x377d9c | (unique, 0xc000, 8) = ptrsub((ram, 0x99a7d8, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (ram, 0x99a7d8, 8), (const, 0x28, 8) | inferred |
| 4 | 0x377da0 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 5 | 0x377da0 | if ((unique, 0x31500, 1)) goto (ram, 0x377da8, 1) |  | (ram, 0x377da8, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x377da4 | (ram, 0x32eba0, 8)((ram, 0x99a7d8, 8)) |  | (ram, 0x32eba0, 8), (ram, 0x99a7d8, 8) | inferred |
| 7 | 0x377da4 | (ram, 0x99a7a8, 8) = indirect((ram, 0x99a7a8, 8), (const, 0x25, 4)) | (ram, 0x99a7a8, 8) | (ram, 0x99a7a8, 8), (const, 0x25, 4) | inferred |
| 8 | 0x377da4 | (ram, 0x99a7b8, 4) = indirect((ram, 0x99a7b8, 4), (const, 0x25, 4)) | (ram, 0x99a7b8, 4) | (ram, 0x99a7b8, 4), (const, 0x25, 4) | inferred |
| 9 | 0x377da4 | (ram, 0x99a7c0, 8) = indirect((ram, 0x99a7c0, 8), (const, 0x25, 4)) | (ram, 0x99a7c0, 8) | (ram, 0x99a7c0, 8), (const, 0x25, 4) | inferred |
| 10 | 0x377da4 | (ram, 0x99a7c8, 8) = indirect((ram, 0x99a7c8, 8), (const, 0x25, 4)) | (ram, 0x99a7c8, 8) | (ram, 0x99a7c8, 8), (const, 0x25, 4) | inferred |
| 11 | 0x377da4 | (ram, 0x99a7d8, 8) = indirect((ram, 0x99a7d8, 8), (const, 0x25, 4)) | (ram, 0x99a7d8, 8) | (ram, 0x99a7d8, 8), (const, 0x25, 4) | inferred |
| 12 | 0x377da8 | (ram, 0x99a7d8, 8) = phi((ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8)) | (ram, 0x99a7d8, 8) | (ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8) | inferred |
| 13 | 0x377dc4 | (ram, 0x99a7b8, 4) = copy((const, 0x1, 4)) | (ram, 0x99a7b8, 4) | (const, 0x1, 4) | inferred |
| 14 | 0x377dd0 | (ram, 0x99a7c8, 8) = copy((ram, 0x99a7d8, 8)) | (ram, 0x99a7c8, 8) | (ram, 0x99a7d8, 8) | inferred |
| 15 | 0x377dd4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x377dd4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 17 | 0x377dd8 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 18 | 0x377dd8 | (ram, 0x99a7a8, 8) = indirect((unique, 0x10000098, 8), (const, 0x3d, 4)) | (ram, 0x99a7a8, 8) | (unique, 0x10000098, 8), (const, 0x3d, 4) | inferred |
| 19 | 0x377dd8 | (ram, 0x99a7b8, 4) = indirect((ram, 0x99a7b8, 4), (const, 0x3d, 4)) | (ram, 0x99a7b8, 4) | (ram, 0x99a7b8, 4), (const, 0x3d, 4) | inferred |
| 20 | 0x377dd8 | (ram, 0x99a7c0, 8) = indirect((unique, 0x100000a0, 8), (const, 0x3d, 4)) | (ram, 0x99a7c0, 8) | (unique, 0x100000a0, 8), (const, 0x3d, 4) | inferred |
| 21 | 0x377dd8 | (ram, 0x99a7c8, 8) = indirect((ram, 0x99a7c8, 8), (const, 0x3d, 4)) | (ram, 0x99a7c8, 8) | (ram, 0x99a7c8, 8), (const, 0x3d, 4) | inferred |
| 22 | 0x377dd8 | (ram, 0x99a7d8, 8) = indirect((ram, 0x99a7d8, 8), (const, 0x3d, 4)) | (ram, 0x99a7d8, 8) | (ram, 0x99a7d8, 8), (const, 0x3d, 4) | inferred |
| 23 | 0x377dd8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 24 | 0x377dd8 | (unique, 0x10000098, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000098, 8) | (register, 0x4000, 8) | inferred |
| 25 | 0x377dd8 | (unique, 0x100000a0, 8) = copy((register, 0x4008, 8)) | (unique, 0x100000a0, 8) | (register, 0x4008, 8) | inferred |
| 26 | 0x377ddc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000050, 8) | exact |
| 27 | 0x377ddc | (unique, 0x10000050, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000050, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x377de0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000080, 8) | exact |
| 29 | 0x377de0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 30 | 0x377de0 | (unique, 0x10000080, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000080, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 31 | 0x377de4 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x10000030, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x10000030, 8) | inferred |
| 32 | 0x377de4 | (ram, 0x99a7a8, 8) = indirect((ram, 0x99a7a8, 8), (const, 0x44, 4)) | (ram, 0x99a7a8, 8) | (ram, 0x99a7a8, 8), (const, 0x44, 4) | inferred |
| 33 | 0x377de4 | (ram, 0x99a7b8, 4) = indirect((ram, 0x99a7b8, 4), (const, 0x44, 4)) | (ram, 0x99a7b8, 4) | (ram, 0x99a7b8, 4), (const, 0x44, 4) | inferred |
| 34 | 0x377de4 | (ram, 0x99a7c0, 8) = indirect((ram, 0x99a7c0, 8), (const, 0x44, 4)) | (ram, 0x99a7c0, 8) | (ram, 0x99a7c0, 8), (const, 0x44, 4) | inferred |
| 35 | 0x377de4 | (ram, 0x99a7c8, 8) = indirect((ram, 0x99a7c8, 8), (const, 0x44, 4)) | (ram, 0x99a7c8, 8) | (ram, 0x99a7c8, 8), (const, 0x44, 4) | inferred |
| 36 | 0x377de4 | (ram, 0x99a7d8, 8) = indirect((ram, 0x99a7d8, 8), (const, 0x44, 4)) | (ram, 0x99a7d8, 8) | (ram, 0x99a7d8, 8), (const, 0x44, 4) | inferred |
| 37 | 0x377de4 | (unique, 0x10000028, 8) = ptrsub((const, 0x0, 8), (const, 0x99a7a8, 8)) | (unique, 0x10000028, 8) | (const, 0x0, 8), (const, 0x99a7a8, 8) | inferred |
| 38 | 0x377de4 | (unique, 0x10000030, 8) = ptrsub((unique, 0x10000028, 8), (const, 0x18, 8)) | (unique, 0x10000030, 8) | (unique, 0x10000028, 8), (const, 0x18, 8) | inferred |
| 39 | 0x377de8 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 40 | 0x377de8 | if ((unique, 0x31300, 1)) goto (ram, 0x377df0, 1) |  | (ram, 0x377df0, 1), (unique, 0x31300, 1) | inferred |
| 41 | 0x377dec | (ram, 0x99a7b8, 4) = copy((const, 0x0, 4)) | (ram, 0x99a7b8, 4) | (const, 0x0, 4) | inferred |
| 42 | 0x377df0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 43 | 0x377df0 | (ram, 0x99a7b8, 4) = phi((ram, 0x99a7b8, 4), (ram, 0x99a7b8, 4)) | (ram, 0x99a7b8, 4) | (ram, 0x99a7b8, 4), (ram, 0x99a7b8, 4) | inferred |
| 44 | 0x377df0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 45 | 0x377df8 | (unique, 0x2400, 1) = int_sless((const, 0x1, 4), (unique, 0x100000a8, 4)) | (unique, 0x2400, 1) | (const, 0x1, 4), (unique, 0x100000a8, 4) | inferred |
| 46 | 0x377df8 | if ((unique, 0x2400, 1)) goto (ram, 0x377e0c, 1) |  | (ram, 0x377e0c, 1), (unique, 0x2400, 1) | inferred |
| 47 | 0x377df8 | (unique, 0x100000a8, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100000a8, 4) | (unique, 0x48f00, 4) | inferred |
| 48 | 0x377dfc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 49 | 0x377dfc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 50 | 0x377e04 | *((unique, 0xc000, 8)) = (const, 0x2, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4) | exact |
| 51 | 0x377e04 | (ram, 0x99a7a8, 8) = indirect((ram, 0x99a7a8, 8), (const, 0x5d, 4)) | (ram, 0x99a7a8, 8) | (ram, 0x99a7a8, 8), (const, 0x5d, 4) | inferred |
| 52 | 0x377e04 | (ram, 0x99a7b8, 4) = indirect((ram, 0x99a7b8, 4), (const, 0x5d, 4)) | (ram, 0x99a7b8, 4) | (ram, 0x99a7b8, 4), (const, 0x5d, 4) | inferred |
| 53 | 0x377e04 | (ram, 0x99a7c0, 8) = indirect((ram, 0x99a7c0, 8), (const, 0x5d, 4)) | (ram, 0x99a7c0, 8) | (ram, 0x99a7c0, 8), (const, 0x5d, 4) | inferred |
| 54 | 0x377e04 | (ram, 0x99a7c8, 8) = indirect((ram, 0x99a7c8, 8), (const, 0x5d, 4)) | (ram, 0x99a7c8, 8) | (ram, 0x99a7c8, 8), (const, 0x5d, 4) | inferred |
| 55 | 0x377e04 | (ram, 0x99a7d8, 8) = indirect((ram, 0x99a7d8, 8), (const, 0x5d, 4)) | (ram, 0x99a7d8, 8) | (ram, 0x99a7d8, 8), (const, 0x5d, 4) | inferred |
| 56 | 0x377e04 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 57 | 0x377e08 | (ram, 0x3268c0, 8)((register, 0x4000, 8)) |  | (ram, 0x3268c0, 8), (register, 0x4000, 8) | inferred |
| 58 | 0x377e08 | (ram, 0x99a7a8, 8) = indirect((ram, 0x99a7a8, 8), (const, 0x5f, 4)) | (ram, 0x99a7a8, 8) | (ram, 0x99a7a8, 8), (const, 0x5f, 4) | inferred |
| 59 | 0x377e08 | (ram, 0x99a7b8, 4) = indirect((ram, 0x99a7b8, 4), (const, 0x5f, 4)) | (ram, 0x99a7b8, 4) | (ram, 0x99a7b8, 4), (const, 0x5f, 4) | inferred |
| 60 | 0x377e08 | (ram, 0x99a7c0, 8) = indirect((ram, 0x99a7c0, 8), (const, 0x5f, 4)) | (ram, 0x99a7c0, 8) | (ram, 0x99a7c0, 8), (const, 0x5f, 4) | inferred |
| 61 | 0x377e08 | (ram, 0x99a7c8, 8) = indirect((ram, 0x99a7c8, 8), (const, 0x5f, 4)) | (ram, 0x99a7c8, 8) | (ram, 0x99a7c8, 8), (const, 0x5f, 4) | inferred |
| 62 | 0x377e08 | (ram, 0x99a7d8, 8) = indirect((ram, 0x99a7d8, 8), (const, 0x5f, 4)) | (ram, 0x99a7d8, 8) | (ram, 0x99a7d8, 8), (const, 0x5f, 4) | inferred |
| 63 | 0x377e0c | (ram, 0x99a7b8, 4) = phi((ram, 0x99a7b8, 4), (ram, 0x99a7b8, 4)) | (ram, 0x99a7b8, 4) | (ram, 0x99a7b8, 4), (ram, 0x99a7b8, 4) | inferred |
| 64 | 0x377e0c | (ram, 0x99a7d8, 8) = phi((ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8)) | (ram, 0x99a7d8, 8) | (ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8) | inferred |
| 65 | 0x377e14 | (ram, 0x99a7a8, 8) = copy((const, 0x0, 8)) | (ram, 0x99a7a8, 8) | (const, 0x0, 8) | inferred |
| 66 | 0x377e18 | (ram, 0x99a7c0, 8) = copy((const, 0x0, 8)) | (ram, 0x99a7c0, 8) | (const, 0x0, 8) | inferred |
| 67 | 0x377e18 | (ram, 0x99a7c8, 8) = copy((const, 0x0, 8)) | (ram, 0x99a7c8, 8) | (const, 0x0, 8) | inferred |
| 68 | 0x377e1c | (register, 0x108, 1) = int_notequal((ram, 0x99a7b8, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (ram, 0x99a7b8, 4), (const, 0x0, 4) | inferred |
| 69 | 0x377e20 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 70 | 0x377e20 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 71 | 0x377e20 | (register, 0x4000, 8) = copy((unique, 0x3b500, 8)) | (register, 0x4000, 8) | (unique, 0x3b500, 8) | inferred |
| 72 | 0x377e20 | (unique, 0x3b500, 8) = phi((unique, 0x10000088, 8), (unique, 0x10000090, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000088, 8), (unique, 0x10000090, 8) | inferred |
| 73 | 0x377e20 | (unique, 0x10000088, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000088, 8) | (unique, 0x3b500, 8) | inferred |
| 74 | 0x377e20 | (unique, 0x10000090, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000090, 8) | (register, 0x4000, 8) | inferred |
| 75 | 0x377e2c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 76 | 0x377e2c | (ram, 0x99a7a8, 8) = copy((ram, 0x99a7a8, 8)) | (ram, 0x99a7a8, 8) | (ram, 0x99a7a8, 8) | inferred |
| 77 | 0x377e2c | (ram, 0x99a7b8, 4) = copy((ram, 0x99a7b8, 4)) | (ram, 0x99a7b8, 4) | (ram, 0x99a7b8, 4) | inferred |
| 78 | 0x377e2c | (ram, 0x99a7c0, 8) = copy((ram, 0x99a7c0, 8)) | (ram, 0x99a7c0, 8) | (ram, 0x99a7c0, 8) | inferred |
| 79 | 0x377e2c | (ram, 0x99a7c8, 8) = copy((ram, 0x99a7c8, 8)) | (ram, 0x99a7c8, 8) | (ram, 0x99a7c8, 8) | inferred |
| 80 | 0x377e2c | (ram, 0x99a7d8, 8) = copy((ram, 0x99a7d8, 8)) | (ram, 0x99a7d8, 8) | (ram, 0x99a7d8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x377d74\n0x377d8c"]
    BB1["Block 1\n0x377d90\n0x377da0"]
    BB2["Block 2\n0x377da4\n0x377da4"]
    BB3["Block 3\n0x377da8\n0x377de8"]
    BB4["Block 4\n0x377dec\n0x377dec"]
    BB5["Block 5\n0x377df0\n0x377df8"]
    BB6["Block 6\n0x377dfc\n0x377e08"]
    BB7["Block 7\n0x377e0c\n0x377e20"]
    BB8["Block 8\n0x377e20\n0x377e20"]
    BB9["Block 9\n0x377e20\n0x377e2c"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x377d74 | 0x377d8c | 0 | 2 |
| 1 | 0x377d90 | 0x377da0 | 1 | 2 |
| 2 | 0x377da4 | 0x377da4 | 1 | 1 |
| 3 | 0x377da8 | 0x377de8 | 3 | 2 |
| 4 | 0x377dec | 0x377dec | 1 | 1 |
| 5 | 0x377df0 | 0x377df8 | 2 | 2 |
| 6 | 0x377dfc | 0x377e08 | 1 | 1 |
| 7 | 0x377e0c | 0x377e20 | 2 | 2 |
| 8 | 0x377e20 | 0x377e20 | 1 | 1 |
| 9 | 0x377e20 | 0x377e2c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x377d74\n0x377d8f"]
    BB1["Block 1\n0x377d90\n0x377da3"]
    BB2["Block 2\n0x377da4\n0x377da7"]
    BB3["Block 3\n0x377da8\n0x377deb"]
    BB4["Block 4\n0x377dec\n0x377def"]
    BB5["Block 5\n0x377df0\n0x377dfb"]
    BB6["Block 6\n0x377dfc\n0x377e0b"]
    BB7["Block 7\n0x377e0c\n0x377e2f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x377d74 | 0x377d8f | 7 |
| 1 | 0x377d90 | 0x377da3 | 5 |
| 2 | 0x377da4 | 0x377da7 | 1 |
| 3 | 0x377da8 | 0x377deb | 17 |
| 4 | 0x377dec | 0x377def | 1 |
| 5 | 0x377df0 | 0x377dfb | 3 |
| 6 | 0x377dfc | 0x377e0b | 4 |
| 7 | 0x377e0c | 0x377e2f | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pipeline | RxPipeline * |
| parameter | data | void * |
| parameter | heapReset | typedef RwBool RwInt32 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32eba0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3268c0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RxPipelineExecute["RxPipelineExecute"]
    RxPipelineExecute_caller["RxPipelineExecute"]
    RxPipelineExecute_caller --> RxPipelineExecute
    _rxHeapReset_callee["_rxHeapReset"]
    RxPipelineExecute -->|"call"| _rxHeapReset_callee
    None_callee[""]
    RxPipelineExecute --->|"indirect"| None_callee
    _rxPacketDestroy_callee["_rxPacketDestroy"]
    RxPipelineExecute -->|"call"| _rxPacketDestroy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RxPipelineExecute` | `—` | `0x330f40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rxHeapReset` | `—` | `0x32eba0` | `0x377da4` | No | Yes | _rxHeapReset |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x377de4` | Yes | No |  |
| `_rxPacketDestroy` | `—` | `0x3268c0` | `0x377e08` | No | Yes | _rxPacketDestroy |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949850` | — | — | DATA | No | Yes |
| `0x330f4c` | RxPipelineExecute | — | COMPUTED_CALL | Yes | Yes |
| `0x869068` | — | — | INDIRECTION | No | Yes |
| `0x890b80` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | RxPipelineExecute | — | WRITE | Yes | Yes |
