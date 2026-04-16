# Function: `_rpSkinOpenGLPipelineCreate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x35bf10` |
| **Signature** | `RxPipeline * _rpSkinOpenGLPipelineCreate(RpSkinType type, RxOpenGLAllInOneRenderCallBack renderCB)` |
| **Return Type** | `RxPipeline *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 54 |
| **Body Range** | `0x35bf10` .. `0x35bfe7` |

## Function Metadata

**Comment:**

skinmbr.cpp:576
DWARF DIE: 89934
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x35bf10
 * Signature: RxPipeline * _rpSkinOpenGLPipelineCreate(RpSkinType type, RxOpenGLAllInOneRenderCallBack renderCB)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RxPipelineCreate @ 0x31d2f0 | (global)
 * CALLEE: RxPipelineLock @ 0x3240d0 | (global)
 * CALLEE: RxNodeDefinitionGetOpenGLAtomicAllInOne @ 0x323220 | (global)
 * CALLEE: RxLockedPipeAddFragment @ 0x323440 | (global)
 * CALLEE: RxLockedPipeUnlock @ 0x32ada0 | (global)
 * CALLEE: RxPipelineFindNodeByName @ 0x327870 | (global)
 * CALLEE: RxOpenGLAllInOneSetInstanceCallBack @ 0x31e570 | (global)
 * CALLEE: RxOpenGLAllInOneGetReinstanceCallBack @ 0x32b690 | (global)
 * CALLEE: RxOpenGLAllInOneSetReinstanceCallBack @ 0x31aef0 | (global)
 * CALLEE: RxOpenGLAllInOneSetRenderCallBack @ 0x32e680 | (global)
 * CALLEE: _rxPipelineDestroy @ 0x3251a0 | (global)
 * TYPE: RxNodeDefinition * | RxNodeDefinition
 * TYPE: RxPipelineNode * | RxPipelineNode
 * TYPE: RxPipeline * | RxPipeline
 * TYPE: RpSkinType | RpSkinType
 * TYPE: typedef RxOpenGLAllInOneRenderCallBack _func_void_RwResEntry_ptr_void_ptr_RwUInt8_RwUInt32 * | typedef RxOpenGLAllInOneRenderCallBack _func_void_RwResEntry_ptr_void_ptr_RwUInt8_RwUInt32
 */

/* skinmbr.cpp:576
   DWARF DIE: 89934
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RxPipeline * _rpSkinOpenGLPipelineCreate(RpSkinType type,RxOpenGLAllInOneRenderCallBack renderCB)

{
  RxPipeline *pipeline;
  RxPipeline *pRVar1;
  RxNodeDefinition *nodeDef0;
  RxPipelineNode *node;
  
                    /* Unresolved local var: RxPipeline * pipe@[???] */
  pipeline = RxPipelineCreate();
  if (pipeline != (RxPipeline *)0x0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: RxLockedPipe * lockedPipe@[???] */
    pipeline->pluginId = 0x116;
    pipeline->pluginData = type;
    pRVar1 = RxPipelineLock(pipeline);
    if (pRVar1 != (RxPipeline *)0x0) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: RxNodeDefinition * allinoneNodeDef@[???] */
      nodeDef0 = RxNodeDefinitionGetOpenGLAtomicAllInOne();
      pRVar1 = RxLockedPipeAddFragment(pRVar1,(RwUInt32 *)0x0,nodeDef0,0);
      pRVar1 = RxLockedPipeUnlock(pRVar1);
      if (pRVar1 != (RxPipeline *)0x0) {
                    /* Begin: lexical_block_0_0_0
                       Unresolved local var: RxPipelineNode * pipeNode@[???] */
        node = RxPipelineFindNodeByName
                         (pipeline,nodeDef0->name,(RxPipelineNode *)0x0,(RwInt32 *)0x0);
        RxOpenGLAllInOneSetInstanceCallBack(node,openglSkinAllInOneAtomicInstanceCB);
        openglDefaultReinstanceCB = RxOpenGLAllInOneGetReinstanceCallBack(node);
        RxOpenGLAllInOneSetReinstanceCallBack(node,openglSkinAllInOneAtomicReinstanceCB);
        if (renderCB == (RxOpenGLAllInOneRenderCallBack)0x0) {
          return pipeline;
        }
        RxOpenGLAllInOneSetRenderCallBack(node,renderCB);
        return pipeline;
      }
    }
    _rxPipelineDestroy(pipeline);
  }
  return (RxPipeline *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x35bf28` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d2f0, 8)` | Direct function call |
| 1 | `0x35bf28` | **INDIRECT** | `(ram, 0x994808, 8)` | `(ram, 0x994808, 8), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x35bf30` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x35bf30` | **CBRANCH** | `` | `(ram, 0x35bfd4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x35bf3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x116, 4)` | Store value to memory address |
| 5 | `0x35bf3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4000, 4)` | Store value to memory address |
| 6 | `0x35bf3c` | **INDIRECT** | `(ram, 0x994808, 8)` | `(ram, 0x994808, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x35bf3c` | **INDIRECT** | `(ram, 0x994808, 8)` | `(ram, 0x994808, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x35bf3c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x35bf3c` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x35bf40` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3240d0, 8), (register, 0x4000, 8)` | Direct function call |
| 11 | `0x35bf40` | **INDIRECT** | `(ram, 0x994808, 8)` | `(ram, 0x994808, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x35bf48` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x35bf48` | **CBRANCH** | `` | `(ram, 0x35bfc8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x35bf4c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323220, 8)` | Direct function call |
| 15 | `0x35bf4c` | **INDIRECT** | `(ram, 0x994808, 8)` | `(ram, 0x994808, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x35bf64` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323440, 8), (register, 0x4000, 8), (const, 0x0, 8), (register...` | Direct function call |
| 17 | `0x35bf64` | **INDIRECT** | `(ram, 0x994808, 8)` | `(ram, 0x994808, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x35bf68` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32ada0, 8), (register, 0x4000, 8)` | Direct function call |
| 19 | `0x35bf68` | **INDIRECT** | `(ram, 0x994808, 8)` | `(ram, 0x994808, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x35bf6c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 21 | `0x35bf6c` | **CBRANCH** | `` | `(ram, 0x35bfc8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 22 | `0x35bf70` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000087, 8)` | Load value from memory address |
| 23 | `0x35bf70` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x35bf80` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327870, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 25 | `0x35bf80` | **INDIRECT** | `(ram, 0x994808, 8)` | `(ram, 0x994808, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x35bf90` | **CALL** | `` | `(ram, 0x31e570, 8), (register, 0x4000, 8), (unique, 0x10000067, 8)` | Direct function call |
| 27 | `0x35bf90` | **INDIRECT** | `(ram, 0x994808, 8)` | `(ram, 0x994808, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x35bf90` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(const, 0x0, 8), (const, 0x35bfe8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x35bf98` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32b690, 8), (register, 0x4000, 8)` | Direct function call |
| 30 | `0x35bf98` | **INDIRECT** | `(ram, 0x994808, 8)` | `(ram, 0x994808, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x35bfb0` | **CALL** | `` | `(ram, 0x31aef0, 8), (register, 0x4000, 8), (unique, 0x1000006f, 8)` | Direct function call |
| 32 | `0x35bfb0` | **INDIRECT** | `(ram, 0x994808, 8)` | `(register, 0x4000, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x35bfb0` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(const, 0x0, 8), (const, 0x35c690, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x35bfb4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 35 | `0x35bfb4` | **CBRANCH** | `` | `(ram, 0x35bfd4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 36 | `0x35bfc0` | **CALL** | `` | `(ram, 0x32e680, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 37 | `0x35bfc0` | **INDIRECT** | `(ram, 0x994808, 8)` | `(ram, 0x994808, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x35bfc8` | **MULTIEQUAL** | `(ram, 0x994808, 8)` | `(ram, 0x994808, 8), (ram, 0x994808, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x35bfcc` | **CALL** | `` | `(ram, 0x3251a0, 8), (register, 0x4000, 8)` | Direct function call |
| 40 | `0x35bfcc` | **INDIRECT** | `(ram, 0x994808, 8)` | `(ram, 0x994808, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x35bfd4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 42 | `0x35bfd4` | **MULTIEQUAL** | `(ram, 0x994808, 8)` | `(ram, 0x994808, 8), (ram, 0x994808, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x35bfd4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 44 | `0x35bfd4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 45 | `0x35bfe4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 46 | `0x35bfe4` | **COPY** | `(ram, 0x994808, 8)` | `(ram, 0x994808, 8)` | Direct copy/assignment of a value |
| 47 | `0x35bfe4` | **COPY** | `(ram, 0x994808, 8)` | `(ram, 0x994808, 8)` | Direct copy/assignment of a value |
| 48 | `0x35bfe4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 49 | `0x35bfe4` | **COPY** | `(ram, 0x994808, 8)` | `(ram, 0x994808, 8)` | Direct copy/assignment of a value |
| 50 | `0x35bfe4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| nodeDef0 | (register, 0x4000, 8) | ? | — | 46 | 405 | 359 |
| node | (register, 0x4000, 8) | ? | — | 64 | 98 | 34 |
| pipeline | (register, 0x4000, 8) | ? | — | 28 | 404 | 376 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 41 | 53 | 12 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 53 | 55 | 2 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 55 | 56 | 1 |
| type | (register, 0x4000, 4) | ? | — | 39 | 39 | 0 |
| renderCB | (register, 0x4008, 8) | ? | — | 93 | 98 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| type | RpSkinType | 1 |
| renderCB | typedef RxOpenGLAllInOneRenderCallBack _func_void_RwResEntry_ptr_void_ptr_RwUInt8_RwUInt32 * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| nodeDef0 | RxNodeDefinition * | (register, 0x4000, 8) |
| node | RxPipelineNode * | (register, 0x4000, 8) |
| pipeline | RxPipeline * | (register, 0x4000, 8) |
| pRVar1 | RxPipeline * | (register, 0x4000, 8) |
| pRVar1 | RxPipeline * | (register, 0x4000, 8) |
| pRVar1 | RxPipeline * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 8 | Edges: 27

## Decompiler AST

Nodes: 111 | Edges: 110

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x35bf10 | — |
| block_1 | BlockNode | B1 | 0x35bf34 | — |
| block_2 | BlockNode | B2 | 0x35bf4c | — |
| block_3 | BlockNode | B3 | 0x35bf70 | — |
| block_4 | BlockNode | B4 | 0x35bfb8 | — |
| block_5 | BlockNode | B5 | 0x35bfd4 | — |
| block_6 | BlockNode | B6 | 0x35bfc8 | — |
| block_7 | BlockNode | B7 | 0x35bfd4 | — |
| stmt_0 | StmtNode | call | 0x35bf28 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x31d2f0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x35bf28 | 1 |
| expr_3 | ExprNode | (ram, 0x994808, 8) (ram, 0x994808, 8), (const, 0x1c, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x35bf30 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x35bf30 | 3 |
| expr_7 | ExprNode | None (ram, 0x35bfd4, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | store | 0x35bf3c | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x116, 4) | — | — |
| stmt_10 | StmtNode | store | 0x35bf3c | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x35bf3c | 6 |
| expr_13 | ExprNode | (ram, 0x994808, 8) (ram, 0x994808, 8), (const, 0x25, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x35bf3c | 7 |
| expr_15 | ExprNode | (ram, 0x994808, 8) (ram, 0x994808, 8), (const, 0x27, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x35bf3c | 8 |
| expr_17 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x35bf3c | 9 |
| expr_19 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_20 | StmtNode | call | 0x35bf40 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (ram, 0x3240d0, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x35bf40 | 11 |
| expr_23 | ExprNode | (ram, 0x994808, 8) (ram, 0x994808, 8), (const, 0x29, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x35bf48 | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x35bf48 | 13 |
| expr_27 | ExprNode | None (ram, 0x35bfc8, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | call | 0x35bf4c | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (ram, 0x323220, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x35bf4c | 15 |
| expr_31 | ExprNode | (ram, 0x994808, 8) (ram, 0x994808, 8), (const, 0x2e, 4) | — | — |
| stmt_32 | StmtNode | call | 0x35bf64 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (ram, 0x323440, 8), (register, 0x4000, 8), (const, 0x0,... | — | — |
| stmt_34 | StmtNode | assignment | 0x35bf64 | 17 |
| expr_35 | ExprNode | (ram, 0x994808, 8) (ram, 0x994808, 8), (const, 0x35, 4) | — | — |
| stmt_36 | StmtNode | call | 0x35bf68 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (ram, 0x32ada0, 8), (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x35bf68 | 19 |
| expr_39 | ExprNode | (ram, 0x994808, 8) (ram, 0x994808, 8), (const, 0x37, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x35bf6c | 20 |
| expr_41 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x35bf6c | 21 |
| expr_43 | ExprNode | None (ram, 0x35bfc8, 1), (unique, 0x31600, 1) | — | — |
| stmt_44 | StmtNode | load | 0x35bf70 | 22 |
| expr_45 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x10000087, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x35bf70 | 23 |
| expr_47 | ExprNode | (unique, 0x10000087, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | call | 0x35bf80 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (ram, 0x327870, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_50 | StmtNode | assignment | 0x35bf80 | 25 |
| expr_51 | ExprNode | (ram, 0x994808, 8) (ram, 0x994808, 8), (const, 0x40, 4) | — | — |
| stmt_52 | StmtNode | call | 0x35bf90 | 26 |
| expr_53 | ExprNode | None (ram, 0x31e570, 8), (register, 0x4000, 8), (unique, 0x10000067, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x35bf90 | 27 |
| expr_55 | ExprNode | (ram, 0x994808, 8) (ram, 0x994808, 8), (const, 0x4b, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x35bf90 | 28 |
| expr_57 | ExprNode | (unique, 0x10000067, 8) (const, 0x0, 8), (const, 0x35bfe8, 8) | — | — |
| stmt_58 | StmtNode | call | 0x35bf98 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (ram, 0x32b690, 8), (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x35bf98 | 30 |
| expr_61 | ExprNode | (ram, 0x994808, 8) (ram, 0x994808, 8), (const, 0x4e, 4) | — | — |
| stmt_62 | StmtNode | call | 0x35bfb0 | 31 |
| expr_63 | ExprNode | None (ram, 0x31aef0, 8), (register, 0x4000, 8), (unique, 0x1000006f, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x35bfb0 | 32 |
| expr_65 | ExprNode | (ram, 0x994808, 8) (register, 0x4000, 8), (const, 0x5c, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x35bfb0 | 33 |
| expr_67 | ExprNode | (unique, 0x1000006f, 8) (const, 0x0, 8), (const, 0x35c690, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x35bfb4 | 34 |
| expr_69 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x35bfb4 | 35 |
| expr_71 | ExprNode | None (ram, 0x35bfd4, 1), (unique, 0x31600, 1) | — | — |
| stmt_72 | StmtNode | call | 0x35bfc0 | 36 |
| expr_73 | ExprNode | None (ram, 0x32e680, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x35bfc0 | 37 |
| expr_75 | ExprNode | (ram, 0x994808, 8) (ram, 0x994808, 8), (const, 0x62, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x35bfc8 | 38 |
| expr_77 | ExprNode | (ram, 0x994808, 8) (ram, 0x994808, 8), (ram, 0x994808, 8) | — | — |
| stmt_78 | StmtNode | call | 0x35bfcc | 39 |
| expr_79 | ExprNode | None (ram, 0x3251a0, 8), (register, 0x4000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x35bfcc | 40 |
| expr_81 | ExprNode | (ram, 0x994808, 8) (ram, 0x994808, 8), (const, 0x7c, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x35bfd4 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x35bfd4 | 42 |
| expr_85 | ExprNode | (ram, 0x994808, 8) (ram, 0x994808, 8), (ram, 0x994808, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x35bfd4 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x35bfd4 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_90 | StmtNode | return | 0x35bfe4 | 45 |
| expr_91 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x35bfe4 | 46 |
| expr_93 | ExprNode | (ram, 0x994808, 8) (ram, 0x994808, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x35bfe4 | 47 |
| expr_95 | ExprNode | (ram, 0x994808, 8) (ram, 0x994808, 8) | — | — |
| stmt_96 | StmtNode | return | 0x35bfe4 | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x35bfe4 | 49 |
| expr_99 | ExprNode | (ram, 0x994808, 8) (ram, 0x994808, 8) | — | — |
| stmt_100 | StmtNode | return | 0x35bfe4 | 50 |
| expr_101 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x35bf28 | (register, 0x4000, 8) = (ram, 0x31d2f0, 8)() | (register, 0x4000, 8) | (ram, 0x31d2f0, 8) | inferred |
| 1 | 0x35bf28 | (ram, 0x994808, 8) = indirect((ram, 0x994808, 8), (const, 0x1c, 4)) | (ram, 0x994808, 8) | (ram, 0x994808, 8), (const, 0x1c, 4) | inferred |
| 2 | 0x35bf30 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x35bf30 | if ((unique, 0x31600, 1)) goto (ram, 0x35bfd4, 1) |  | (ram, 0x35bfd4, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x35bf3c | *((unique, 0xef00, 8)) = (const, 0x116, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x116, 4) | exact |
| 5 | 0x35bf3c | *((unique, 0x73e00, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4000, 4) | exact |
| 6 | 0x35bf3c | (ram, 0x994808, 8) = indirect((ram, 0x994808, 8), (const, 0x25, 4)) | (ram, 0x994808, 8) | (ram, 0x994808, 8), (const, 0x25, 4) | inferred |
| 7 | 0x35bf3c | (ram, 0x994808, 8) = indirect((ram, 0x994808, 8), (const, 0x27, 4)) | (ram, 0x994808, 8) | (ram, 0x994808, 8), (const, 0x27, 4) | inferred |
| 8 | 0x35bf3c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 9 | 0x35bf3c | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 10 | 0x35bf40 | (register, 0x4000, 8) = (ram, 0x3240d0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x3240d0, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x35bf40 | (ram, 0x994808, 8) = indirect((ram, 0x994808, 8), (const, 0x29, 4)) | (ram, 0x994808, 8) | (ram, 0x994808, 8), (const, 0x29, 4) | inferred |
| 12 | 0x35bf48 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x35bf48 | if ((unique, 0x31600, 1)) goto (ram, 0x35bfc8, 1) |  | (ram, 0x35bfc8, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x35bf4c | (register, 0x4000, 8) = (ram, 0x323220, 8)() | (register, 0x4000, 8) | (ram, 0x323220, 8) | inferred |
| 15 | 0x35bf4c | (ram, 0x994808, 8) = indirect((ram, 0x994808, 8), (const, 0x2e, 4)) | (ram, 0x994808, 8) | (ram, 0x994808, 8), (const, 0x2e, 4) | inferred |
| 16 | 0x35bf64 | (register, 0x4000, 8) = (ram, 0x323440, 8)((register, 0x4000, 8), (const, 0x0, 8), (register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x4000, 8) | (ram, 0x323440, 8), (register, 0x4000, 8), (const, 0x0, 8), (regist... | inferred |
| 17 | 0x35bf64 | (ram, 0x994808, 8) = indirect((ram, 0x994808, 8), (const, 0x35, 4)) | (ram, 0x994808, 8) | (ram, 0x994808, 8), (const, 0x35, 4) | inferred |
| 18 | 0x35bf68 | (register, 0x4000, 8) = (ram, 0x32ada0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x32ada0, 8), (register, 0x4000, 8) | inferred |
| 19 | 0x35bf68 | (ram, 0x994808, 8) = indirect((ram, 0x994808, 8), (const, 0x37, 4)) | (ram, 0x994808, 8) | (ram, 0x994808, 8), (const, 0x37, 4) | inferred |
| 20 | 0x35bf6c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x35bf6c | if ((unique, 0x31600, 1)) goto (ram, 0x35bfc8, 1) |  | (ram, 0x35bfc8, 1), (unique, 0x31600, 1) | inferred |
| 22 | 0x35bf70 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x10000087, 8) | exact |
| 23 | 0x35bf70 | (unique, 0x10000087, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000087, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x35bf80 | (register, 0x4000, 8) = (ram, 0x327870, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 8), (const, 0x0, 8)) | (register, 0x4000, 8) | (ram, 0x327870, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 25 | 0x35bf80 | (ram, 0x994808, 8) = indirect((ram, 0x994808, 8), (const, 0x40, 4)) | (ram, 0x994808, 8) | (ram, 0x994808, 8), (const, 0x40, 4) | inferred |
| 26 | 0x35bf90 | (ram, 0x31e570, 8)((register, 0x4000, 8), (unique, 0x10000067, 8)) |  | (ram, 0x31e570, 8), (register, 0x4000, 8), (unique, 0x10000067, 8) | inferred |
| 27 | 0x35bf90 | (ram, 0x994808, 8) = indirect((ram, 0x994808, 8), (const, 0x4b, 4)) | (ram, 0x994808, 8) | (ram, 0x994808, 8), (const, 0x4b, 4) | inferred |
| 28 | 0x35bf90 | (unique, 0x10000067, 8) = ptrsub((const, 0x0, 8), (const, 0x35bfe8, 8)) | (unique, 0x10000067, 8) | (const, 0x0, 8), (const, 0x35bfe8, 8) | inferred |
| 29 | 0x35bf98 | (register, 0x4000, 8) = (ram, 0x32b690, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x32b690, 8), (register, 0x4000, 8) | inferred |
| 30 | 0x35bf98 | (ram, 0x994808, 8) = indirect((ram, 0x994808, 8), (const, 0x4e, 4)) | (ram, 0x994808, 8) | (ram, 0x994808, 8), (const, 0x4e, 4) | inferred |
| 31 | 0x35bfb0 | (ram, 0x31aef0, 8)((register, 0x4000, 8), (unique, 0x1000006f, 8)) |  | (ram, 0x31aef0, 8), (register, 0x4000, 8), (unique, 0x1000006f, 8) | inferred |
| 32 | 0x35bfb0 | (ram, 0x994808, 8) = indirect((register, 0x4000, 8), (const, 0x5c, 4)) | (ram, 0x994808, 8) | (register, 0x4000, 8), (const, 0x5c, 4) | inferred |
| 33 | 0x35bfb0 | (unique, 0x1000006f, 8) = ptrsub((const, 0x0, 8), (const, 0x35c690, 8)) | (unique, 0x1000006f, 8) | (const, 0x0, 8), (const, 0x35c690, 8) | inferred |
| 34 | 0x35bfb4 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 35 | 0x35bfb4 | if ((unique, 0x31600, 1)) goto (ram, 0x35bfd4, 1) |  | (ram, 0x35bfd4, 1), (unique, 0x31600, 1) | inferred |
| 36 | 0x35bfc0 | (ram, 0x32e680, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x32e680, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 37 | 0x35bfc0 | (ram, 0x994808, 8) = indirect((ram, 0x994808, 8), (const, 0x62, 4)) | (ram, 0x994808, 8) | (ram, 0x994808, 8), (const, 0x62, 4) | inferred |
| 38 | 0x35bfc8 | (ram, 0x994808, 8) = phi((ram, 0x994808, 8), (ram, 0x994808, 8)) | (ram, 0x994808, 8) | (ram, 0x994808, 8), (ram, 0x994808, 8) | inferred |
| 39 | 0x35bfcc | (ram, 0x3251a0, 8)((register, 0x4000, 8)) |  | (ram, 0x3251a0, 8), (register, 0x4000, 8) | inferred |
| 40 | 0x35bfcc | (ram, 0x994808, 8) = indirect((ram, 0x994808, 8), (const, 0x7c, 4)) | (ram, 0x994808, 8) | (ram, 0x994808, 8), (const, 0x7c, 4) | inferred |
| 41 | 0x35bfd4 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 42 | 0x35bfd4 | (ram, 0x994808, 8) = phi((ram, 0x994808, 8), (ram, 0x994808, 8)) | (ram, 0x994808, 8) | (ram, 0x994808, 8), (ram, 0x994808, 8) | inferred |
| 43 | 0x35bfd4 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 44 | 0x35bfd4 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 45 | 0x35bfe4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 46 | 0x35bfe4 | (ram, 0x994808, 8) = copy((ram, 0x994808, 8)) | (ram, 0x994808, 8) | (ram, 0x994808, 8) | inferred |
| 47 | 0x35bfe4 | (ram, 0x994808, 8) = copy((ram, 0x994808, 8)) | (ram, 0x994808, 8) | (ram, 0x994808, 8) | inferred |
| 48 | 0x35bfe4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 49 | 0x35bfe4 | (ram, 0x994808, 8) = copy((ram, 0x994808, 8)) | (ram, 0x994808, 8) | (ram, 0x994808, 8) | inferred |
| 50 | 0x35bfe4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x35bf10\n0x35bf30"]
    BB1["Block 1\n0x35bf34\n0x35bf48"]
    BB2["Block 2\n0x35bf4c\n0x35bf6c"]
    BB3["Block 3\n0x35bf70\n0x35bfb4"]
    BB4["Block 4\n0x35bfb8\n0x35bfe4"]
    BB5["Block 5\n0x35bfd4\n0x35bfe4"]
    BB6["Block 6\n0x35bfc8\n0x35bfd0"]
    BB7["Block 7\n0x35bfd4\n0x35bfe4"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x35bf10 | 0x35bf30 | 0 | 2 |
| 1 | 0x35bf34 | 0x35bf48 | 1 | 2 |
| 2 | 0x35bf4c | 0x35bf6c | 1 | 2 |
| 3 | 0x35bf70 | 0x35bfb4 | 1 | 2 |
| 4 | 0x35bfb8 | 0x35bfe4 | 1 | 0 |
| 5 | 0x35bfd4 | 0x35bfe4 | 1 | 0 |
| 6 | 0x35bfc8 | 0x35bfd0 | 2 | 1 |
| 7 | 0x35bfd4 | 0x35bfe4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x35bf10\n0x35bf33"]
    BB1["Block 1\n0x35bf34\n0x35bf4b"]
    BB2["Block 2\n0x35bf4c\n0x35bf6f"]
    BB3["Block 3\n0x35bf70\n0x35bfb7"]
    BB4["Block 4\n0x35bfb8\n0x35bfc7"]
    BB5["Block 5\n0x35bfc8\n0x35bfd3"]
    BB6["Block 6\n0x35bfd4\n0x35bfe7"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x35bf10 | 0x35bf33 | 9 |
| 1 | 0x35bf34 | 0x35bf4b | 6 |
| 2 | 0x35bf4c | 0x35bf6f | 9 |
| 3 | 0x35bf70 | 0x35bfb7 | 18 |
| 4 | 0x35bfb8 | 0x35bfc7 | 4 |
| 5 | 0x35bfc8 | 0x35bfd3 | 3 |
| 6 | 0x35bfd4 | 0x35bfe7 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 1 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | type | RpSkinType |
| parameter | renderCB | typedef RxOpenGLAllInOneRenderCallBac... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d2f0, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| call_arg | callee: (ram, 0x3240d0, 8) |
| call_arg | callee: (ram, 0x323220, 8) |
| call_arg | callee: (ram, 0x323440, 8) |
| call_arg | callee: (ram, 0x32ada0, 8) |
| call_arg | callee: (ram, 0x327870, 8) |
| call_arg | callee: (ram, 0x31e570, 8) |
| call_arg | callee: (ram, 0x32b690, 8) |
| call_arg | callee: (ram, 0x31aef0, 8) |
| call_arg | callee: (ram, 0x32e680, 8) |
| call_arg | callee: (ram, 0x3251a0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rpSkinOpenGLPipelineCreate["_rpSkinOpenGLPipelineCreate"]
    _rpSkinOpenGLPipelineCreate_caller["_rpSkinOpenGLPipelineCreate"]
    _rpSkinOpenGLPipelineCreate_caller --> _rpSkinOpenGLPipelineCreate
    RxPipelineCreate_callee["RxPipelineCreate"]
    _rpSkinOpenGLPipelineCreate -->|"call"| RxPipelineCreate_callee
    RxPipelineLock_callee["RxPipelineLock"]
    _rpSkinOpenGLPipelineCreate -->|"call"| RxPipelineLock_callee
    RxNodeDefinitionGetOpenGLAtomicAllInOne_callee["RxNodeDefinitionGetOpenGLAtomicAllInOne"]
    _rpSkinOpenGLPipelineCreate -->|"call"| RxNodeDefinitionGetOpenGLAtomicAllInOne_callee
    RxLockedPipeAddFragment_callee["RxLockedPipeAddFragment"]
    _rpSkinOpenGLPipelineCreate -->|"call"| RxLockedPipeAddFragment_callee
    RxLockedPipeUnlock_callee["RxLockedPipeUnlock"]
    _rpSkinOpenGLPipelineCreate -->|"call"| RxLockedPipeUnlock_callee
    RxPipelineFindNodeByName_callee["RxPipelineFindNodeByName"]
    _rpSkinOpenGLPipelineCreate -->|"call"| RxPipelineFindNodeByName_callee
    RxOpenGLAllInOneSetInstanceCallBack_callee["RxOpenGLAllInOneSetInstanceCallBack"]
    _rpSkinOpenGLPipelineCreate -->|"call"| RxOpenGLAllInOneSetInstanceCallBack_callee
    RxOpenGLAllInOneGetReinstanceCallBack_callee["RxOpenGLAllInOneGetReinstanceCallBack"]
    _rpSkinOpenGLPipelineCreate -->|"call"| RxOpenGLAllInOneGetReinstanceCallBack_callee
    RxOpenGLAllInOneSetReinstanceCallBack_callee["RxOpenGLAllInOneSetReinstanceCallBack"]
    _rpSkinOpenGLPipelineCreate -->|"call"| RxOpenGLAllInOneSetReinstanceCallBack_callee
    RxOpenGLAllInOneSetRenderCallBack_callee["RxOpenGLAllInOneSetRenderCallBack"]
    _rpSkinOpenGLPipelineCreate -->|"call"| RxOpenGLAllInOneSetRenderCallBack_callee
    _rxPipelineDestroy_callee["_rxPipelineDestroy"]
    _rpSkinOpenGLPipelineCreate -->|"call"| _rxPipelineDestroy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rpSkinOpenGLPipelineCreate` | `—` | `0x32fa50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RxPipelineCreate` | `—` | `0x31d2f0` | `0x35bf28` | No | Yes | RxPipelineCreate |
| `RxPipelineLock` | `—` | `0x3240d0` | `0x35bf40` | No | Yes | RxPipelineLock |
| `RxNodeDefinitionGetOpenGLAtomicAllInOne` | `—` | `0x323220` | `0x35bf4c` | No | Yes | RxNodeDefinitionGetOpenGLAtomicAllInOne |
| `RxLockedPipeAddFragment` | `—` | `0x323440` | `0x35bf64` | No | Yes | RxLockedPipeAddFragment |
| `RxLockedPipeUnlock` | `—` | `0x32ada0` | `0x35bf68` | No | Yes | RxLockedPipeUnlock |
| `RxPipelineFindNodeByName` | `—` | `0x327870` | `0x35bf80` | No | Yes | RxPipelineFindNodeByName |
| `RxOpenGLAllInOneSetInstanceCallBack` | `—` | `0x31e570` | `0x35bf90` | No | Yes | RxOpenGLAllInOneSetInstanceCallBack |
| `RxOpenGLAllInOneGetReinstanceCallBack` | `—` | `0x32b690` | `0x35bf98` | No | Yes | RxOpenGLAllInOneGetReinstanceCallBack |
| `RxOpenGLAllInOneSetReinstanceCallBack` | `—` | `0x31aef0` | `0x35bfb0` | No | Yes | RxOpenGLAllInOneSetReinstanceCallBack |
| `RxOpenGLAllInOneSetRenderCallBack` | `—` | `0x32e680` | `0x35bfc0` | No | Yes | RxOpenGLAllInOneSetRenderCallBack |
| `_rxPipelineDestroy` | `—` | `0x3251a0` | `0x35bfcc` | No | Yes | _rxPipelineDestroy |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948dd8` | — | — | DATA | No | Yes |
| `0x32fa5c` | _rpSkinOpenGLPipelineCreate | — | COMPUTED_CALL | Yes | Yes |
| `0x867f50` | — | — | INDIRECTION | No | Yes |
| `0x88c868` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | _rpSkinOpenGLPipelineCreate | — | WRITE | Yes | Yes |
