# Function: `CreateCustomObjPipe`

> **Qualified Name:** `CCustomBuildingPipeline::CreateCustomObjPipe`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48c6d0` |
| **Signature** | `RxPipeline * CreateCustomObjPipe(void)` |
| **Return Type** | `RxPipeline *` |
| **Namespace** | `CCustomBuildingPipeline` |
| **Class** | `CCustomBuildingPipeline` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 44 |
| **Body Range** | `0x48c6d0` .. `0x48c77f` |

## Function Metadata

**Comment:**

CustomBuildingPipeline.cpp:317
DWARF DIE: 454484
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48c6d0
 * Qualified namespace: CCustomBuildingPipeline
 * Class / struct (namespace): CCustomBuildingPipeline
 * Signature: RxPipeline * CreateCustomObjPipe(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RxPipelineCreate @ 0x31d2f0 | (global)
 * CALLEE: RxNodeDefinitionGetOpenGLAtomicAllInOne @ 0x323220 | (global)
 * CALLEE: RxPipelineLock @ 0x3240d0 | (global)
 * CALLEE: RxLockedPipeAddFragment @ 0x323440 | (global)
 * CALLEE: RxLockedPipeUnlock @ 0x32ada0 | (global)
 * CALLEE: RxPipelineFindNodeByName @ 0x327870 | (global)
 * CALLEE: RxOpenGLAllInOneSetRenderCallBack @ 0x32e680 | (global)
 * CALLEE: _rxPipelineDestroy @ 0x3251a0 | (global)
 * TYPE: RxPipeline * | RxPipeline
 * TYPE: RxNodeDefinition * | RxNodeDefinition
 * TYPE: RxPipelineNode * | RxPipelineNode
 */

/* CustomBuildingPipeline.cpp:317
   DWARF DIE: 454484
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RxPipeline * CCustomBuildingPipeline::CreateCustomObjPipe(void)

{
  RxPipeline *pipeline;
  RxNodeDefinition *nodeDef0;
  RxPipeline *pRVar1;
  RxPipeline *pRVar2;
  RxPipelineNode *node;
  
                    /* Unresolved local var: RxPipeline * pipe@[???]
                       Unresolved local var: RxNodeDefinition * nodedef@[???] */
  pipeline = RxPipelineCreate();
  nodeDef0 = RxNodeDefinitionGetOpenGLAtomicAllInOne();
  if (pipeline != (RxPipeline *)0x0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: RxLockedPipe * lpipe@[???] */
    pRVar1 = RxPipelineLock(pipeline);
    if (((pRVar1 == (RxPipeline *)0x0) ||
        (pRVar2 = RxLockedPipeAddFragment(pRVar1,(RwUInt32 *)0x0,nodeDef0,0),
        pRVar2 == (RxPipeline *)0x0)) ||
       (pRVar1 = RxLockedPipeUnlock(pRVar1), pRVar1 == (RxPipeline *)0x0)) {
      _rxPipelineDestroy(pipeline);
      pipeline = (RxPipeline *)0x0;
    }
    else {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: RxPipelineNode * allinone@[???] */
      node = RxPipelineFindNodeByName(pipeline,nodeDef0->name,(RxPipelineNode *)0x0,(RwInt32 *)0x0);
      RxOpenGLAllInOneSetRenderCallBack(node,CustomPipeRenderCB);
      pipeline->pluginId = 0x53f2009c;
      pipeline->pluginData = 0x53f2009c;
    }
  }
  return pipeline;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x48c6e0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d2f0, 8)` | Direct function call |
| 1 | `0x48c6e8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323220, 8)` | Direct function call |
| 2 | `0x48c6f0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x48c6f0` | **CBRANCH** | `` | `(ram, 0x48c76c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x48c6f8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3240d0, 8), (register, 0x4000, 8)` | Direct function call |
| 5 | `0x48c700` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 6 | `0x48c700` | **CBRANCH** | `` | `(ram, 0x48c760, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x48c714` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323440, 8), (register, 0x4000, 8), (const, 0x0, 8), (register...` | Direct function call |
| 8 | `0x48c718` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 9 | `0x48c718` | **CBRANCH** | `` | `(ram, 0x48c760, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x48c720` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32ada0, 8), (register, 0x4000, 8)` | Direct function call |
| 11 | `0x48c724` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 12 | `0x48c724` | **CBRANCH** | `` | `(ram, 0x48c760, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 13 | `0x48c728` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000051, 8)` | Load value from memory address |
| 14 | `0x48c728` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x48c738` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327870, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 16 | `0x48c744` | **CALL** | `` | `(ram, 0x32e680, 8), (register, 0x4000, 8), (unique, 0x10000049, 8)` | Direct function call |
| 17 | `0x48c744` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(const, 0x0, 8), (const, 0x48c990, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x48c758` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000061, 8), (const, 0x53f2009c, 4)` | Store value to memory address |
| 19 | `0x48c758` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x48c758` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x48c758` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000069, 8), (const, 0x53f2009c, 4)` | Store value to memory address |
| 22 | `0x48c75c` | **BRANCH** | `` | `(ram, 0x48c76c, 1)` | Unconditional jump to target address |
| 23 | `0x48c764` | **CALL** | `` | `(ram, 0x3251a0, 8), (register, 0x4000, 8)` | Direct function call |
| 24 | `0x48c768` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 25 | `0x48c76c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 26 | `0x48c76c` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x48c77c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pipeline | (register, 0x4000, 8) | ? | — | 23 | 266 | 243 |
| pipeline | (register, 0x4098, 8) | ? | — | 71 | 207 | 136 |
| pipeline | (register, 0x4098, 8) | ? | — | 92 | 207 | 115 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 32 | 46 | 14 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 46 | 47 | 1 |
| nodeDef0 | (register, 0x4000, 8) | ? | — | 26 | 263 | 237 |
| node | (register, 0x4000, 8) | ? | — | 55 | 60 | 5 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 41 | 42 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pipeline | RxPipeline * | (register, 0x4000, 8) |
| pRVar1 | RxPipeline * | (register, 0x4000, 8) |
| pRVar1 | RxPipeline * | (register, 0x4000, 8) |
| nodeDef0 | RxNodeDefinition * | (register, 0x4000, 8) |
| node | RxPipelineNode * | (register, 0x4000, 8) |
| pRVar2 | RxPipeline * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pipeline | (register, 0x4098, 8) | 0x48c76c | COPY@0x48c76c |

### SSA Def-Use Graph

Nodes: 8 | Edges: 26

## Decompiler AST

Nodes: 64 | Edges: 63

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x48c6d0 | — |
| block_1 | BlockNode | B1 | 0x48c6f4 | — |
| block_2 | BlockNode | B2 | 0x48c704 | — |
| block_3 | BlockNode | B3 | 0x48c71c | — |
| block_4 | BlockNode | B4 | 0x48c760 | — |
| block_5 | BlockNode | B5 | 0x48c728 | — |
| block_6 | BlockNode | B6 | 0x48c76c | — |
| stmt_0 | StmtNode | call | 0x48c6e0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x31d2f0, 8) | — | — |
| stmt_2 | StmtNode | call | 0x48c6e8 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (ram, 0x323220, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x48c6f0 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x48c6f0 | 3 |
| expr_7 | ExprNode | None (ram, 0x48c76c, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | call | 0x48c6f8 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x3240d0, 8), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x48c700 | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x48c700 | 6 |
| expr_13 | ExprNode | None (ram, 0x48c760, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | call | 0x48c714 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (ram, 0x323440, 8), (register, 0x4000, 8), (const, 0x0,... | — | — |
| stmt_16 | StmtNode | assignment | 0x48c718 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x48c718 | 9 |
| expr_19 | ExprNode | None (ram, 0x48c760, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | call | 0x48c720 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (ram, 0x32ada0, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x48c724 | 11 |
| expr_23 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x48c724 | 12 |
| expr_25 | ExprNode | None (ram, 0x48c760, 1), (unique, 0x31600, 1) | — | — |
| stmt_26 | StmtNode | load | 0x48c728 | 13 |
| expr_27 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x10000051, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x48c728 | 14 |
| expr_29 | ExprNode | (unique, 0x10000051, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | call | 0x48c738 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (ram, 0x327870, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_32 | StmtNode | call | 0x48c744 | 16 |
| expr_33 | ExprNode | None (ram, 0x32e680, 8), (register, 0x4000, 8), (unique, 0x10000049, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x48c744 | 17 |
| expr_35 | ExprNode | (unique, 0x10000049, 8) (const, 0x0, 8), (const, 0x48c990, 8) | — | — |
| stmt_36 | StmtNode | store | 0x48c758 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000061, 8), (const, 0x53f2009c, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x48c758 | 19 |
| expr_39 | ExprNode | (unique, 0x10000061, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x48c758 | 20 |
| expr_41 | ExprNode | (unique, 0x10000069, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_42 | StmtNode | store | 0x48c758 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000069, 8), (const, 0x53f2009c, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x48c75c | 22 |
| expr_45 | ExprNode | None (ram, 0x48c76c, 1) | — | — |
| stmt_46 | StmtNode | call | 0x48c764 | 23 |
| expr_47 | ExprNode | None (ram, 0x3251a0, 8), (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x48c768 | 24 |
| expr_49 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x48c76c | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x48c76c | 26 |
| expr_53 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_54 | StmtNode | return | 0x48c77c | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48c6e0 | (register, 0x4000, 8) = (ram, 0x31d2f0, 8)() | (register, 0x4000, 8) | (ram, 0x31d2f0, 8) | inferred |
| 1 | 0x48c6e8 | (register, 0x4000, 8) = (ram, 0x323220, 8)() | (register, 0x4000, 8) | (ram, 0x323220, 8) | inferred |
| 2 | 0x48c6f0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x48c6f0 | if ((unique, 0x31600, 1)) goto (ram, 0x48c76c, 1) |  | (ram, 0x48c76c, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x48c6f8 | (register, 0x4000, 8) = (ram, 0x3240d0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x3240d0, 8), (register, 0x4000, 8) | inferred |
| 5 | 0x48c700 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x48c700 | if ((unique, 0x31600, 1)) goto (ram, 0x48c760, 1) |  | (ram, 0x48c760, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x48c714 | (register, 0x4000, 8) = (ram, 0x323440, 8)((register, 0x4000, 8), (const, 0x0, 8), (register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x4000, 8) | (ram, 0x323440, 8), (register, 0x4000, 8), (const, 0x0, 8), (regist... | inferred |
| 8 | 0x48c718 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x48c718 | if ((unique, 0x31600, 1)) goto (ram, 0x48c760, 1) |  | (ram, 0x48c760, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x48c720 | (register, 0x4000, 8) = (ram, 0x32ada0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x32ada0, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x48c724 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x48c724 | if ((unique, 0x31600, 1)) goto (ram, 0x48c760, 1) |  | (ram, 0x48c760, 1), (unique, 0x31600, 1) | inferred |
| 13 | 0x48c728 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x10000051, 8) | exact |
| 14 | 0x48c728 | (unique, 0x10000051, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000051, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x48c738 | (register, 0x4000, 8) = (ram, 0x327870, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 8), (const, 0x0, 8)) | (register, 0x4000, 8) | (ram, 0x327870, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 16 | 0x48c744 | (ram, 0x32e680, 8)((register, 0x4000, 8), (unique, 0x10000049, 8)) |  | (ram, 0x32e680, 8), (register, 0x4000, 8), (unique, 0x10000049, 8) | inferred |
| 17 | 0x48c744 | (unique, 0x10000049, 8) = ptrsub((const, 0x0, 8), (const, 0x48c990, 8)) | (unique, 0x10000049, 8) | (const, 0x0, 8), (const, 0x48c990, 8) | inferred |
| 18 | 0x48c758 | *((unique, 0x10000061, 8)) = (const, 0x53f2009c, 4) |  | (const, 0x1b1, 4), (unique, 0x10000061, 8), (const, 0x53f2009c, 4) | exact |
| 19 | 0x48c758 | (unique, 0x10000061, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000061, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 20 | 0x48c758 | (unique, 0x10000069, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0x10000069, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 21 | 0x48c758 | *((unique, 0x10000069, 8)) = (const, 0x53f2009c, 4) |  | (const, 0x1b1, 4), (unique, 0x10000069, 8), (const, 0x53f2009c, 4) | exact |
| 22 | 0x48c75c | branch((ram, 0x48c76c, 1)) |  | (ram, 0x48c76c, 1) | inferred |
| 23 | 0x48c764 | (ram, 0x3251a0, 8)((register, 0x4000, 8)) |  | (ram, 0x3251a0, 8), (register, 0x4000, 8) | inferred |
| 24 | 0x48c768 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 25 | 0x48c76c | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 26 | 0x48c76c | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 27 | 0x48c77c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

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
    BB0["Block 0\n0x48c6d0\n0x48c6f0"]
    BB1["Block 1\n0x48c6f4\n0x48c700"]
    BB2["Block 2\n0x48c704\n0x48c718"]
    BB3["Block 3\n0x48c71c\n0x48c724"]
    BB4["Block 4\n0x48c760\n0x48c768"]
    BB5["Block 5\n0x48c728\n0x48c75c"]
    BB6["Block 6\n0x48c76c\n0x48c77c"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48c6d0 | 0x48c6f0 | 0 | 2 |
| 1 | 0x48c6f4 | 0x48c700 | 1 | 2 |
| 2 | 0x48c704 | 0x48c718 | 1 | 2 |
| 3 | 0x48c71c | 0x48c724 | 1 | 2 |
| 4 | 0x48c760 | 0x48c768 | 3 | 1 |
| 5 | 0x48c728 | 0x48c75c | 1 | 1 |
| 6 | 0x48c76c | 0x48c77c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x48c6d0\n0x48c6f3"]
    BB1["Block 1\n0x48c6f4\n0x48c703"]
    BB2["Block 2\n0x48c704\n0x48c71b"]
    BB3["Block 3\n0x48c71c\n0x48c727"]
    BB4["Block 4\n0x48c728\n0x48c75f"]
    BB5["Block 5\n0x48c760\n0x48c76b"]
    BB6["Block 6\n0x48c76c\n0x48c77f"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x48c6d0 | 0x48c6f3 | 9 |
| 1 | 0x48c6f4 | 0x48c703 | 4 |
| 2 | 0x48c704 | 0x48c71b | 6 |
| 3 | 0x48c71c | 0x48c727 | 3 |
| 4 | 0x48c728 | 0x48c75f | 14 |
| 5 | 0x48c760 | 0x48c76b | 3 |
| 6 | 0x48c76c | 0x48c77f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 3 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d2f0, 8) |
| call_arg | callee: (ram, 0x323220, 8) |
| call_arg | callee: (ram, 0x3240d0, 8) |
| call_arg | callee: (ram, 0x323440, 8) |
| call_arg | callee: (ram, 0x32ada0, 8) |
| call_arg | callee: (ram, 0x327870, 8) |
| call_arg | callee: (ram, 0x32e680, 8) |
| global_write | addr: (unique, 0x10000061, 8) |
| global_write | addr: (unique, 0x10000069, 8) |
| call_arg | callee: (ram, 0x3251a0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateCustomObjPipe["CreateCustomObjPipe"]
    CreatePipe_caller["CreatePipe"]
    CreatePipe_caller --> CreateCustomObjPipe
    RxPipelineCreate_callee["RxPipelineCreate"]
    CreateCustomObjPipe -->|"call"| RxPipelineCreate_callee
    RxNodeDefinitionGetOpenGLAtomicAllInOne_callee["RxNodeDefinitionGetOpenGLAtomicAllInOne"]
    CreateCustomObjPipe -->|"call"| RxNodeDefinitionGetOpenGLAtomicAllInOne_callee
    RxPipelineLock_callee["RxPipelineLock"]
    CreateCustomObjPipe -->|"call"| RxPipelineLock_callee
    RxLockedPipeAddFragment_callee["RxLockedPipeAddFragment"]
    CreateCustomObjPipe -->|"call"| RxLockedPipeAddFragment_callee
    RxLockedPipeUnlock_callee["RxLockedPipeUnlock"]
    CreateCustomObjPipe -->|"call"| RxLockedPipeUnlock_callee
    RxPipelineFindNodeByName_callee["RxPipelineFindNodeByName"]
    CreateCustomObjPipe -->|"call"| RxPipelineFindNodeByName_callee
    RxOpenGLAllInOneSetRenderCallBack_callee["RxOpenGLAllInOneSetRenderCallBack"]
    CreateCustomObjPipe -->|"call"| RxOpenGLAllInOneSetRenderCallBack_callee
    _rxPipelineDestroy_callee["_rxPipelineDestroy"]
    CreateCustomObjPipe -->|"call"| _rxPipelineDestroy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreatePipe` | `CCustomBuildingPipeline` | `0x48c6a4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RxPipelineCreate` | `—` | `0x31d2f0` | `0x48c6e0` | No | Yes | RxPipelineCreate |
| `RxNodeDefinitionGetOpenGLAtomicAllInOne` | `—` | `0x323220` | `0x48c6e8` | No | Yes | RxNodeDefinitionGetOpenGLAtomicAllInOne |
| `RxPipelineLock` | `—` | `0x3240d0` | `0x48c6f8` | No | Yes | RxPipelineLock |
| `RxLockedPipeAddFragment` | `—` | `0x323440` | `0x48c714` | No | Yes | RxLockedPipeAddFragment |
| `RxLockedPipeUnlock` | `—` | `0x32ada0` | `0x48c720` | No | Yes | RxLockedPipeUnlock |
| `RxPipelineFindNodeByName` | `—` | `0x327870` | `0x48c738` | No | Yes | RxPipelineFindNodeByName |
| `RxOpenGLAllInOneSetRenderCallBack` | `—` | `0x32e680` | `0x48c744` | No | Yes | RxOpenGLAllInOneSetRenderCallBack |
| `_rxPipelineDestroy` | `—` | `0x3251a0` | `0x48c764` | No | Yes | _rxPipelineDestroy |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870538` | — | — | INDIRECTION | No | Yes |
| `0x8aec00` | — | — | DATA | No | Yes |
| `0x48c6ac` | CCustomBuildingPipeline::CreatePipe | CCustomBuildingPipeline | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CCustomBuildingPipeline::CreateCustomObjPipe | CCustomBuildingPipeline | WRITE | Yes | Yes |

## Class Context: `CCustomBuildingPipeline`

```mermaid
classDiagram
    class CCustomBuildingPipeline {
        undefined ?
        CustomPipeAtomicSetup()
        DestroyPipe()
        CreatePipe()
        CCustomBuildingPipeline()
        ~CCustomBuildingPipeline()
    }
    note "No inheritance relations found"
```

