# Function: `CreateCustomObjPipe`

> **Qualified Name:** `CCustomBuildingDNPipeline::CreateCustomObjPipe`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48b7dc` |
| **Signature** | `RxPipeline * CreateCustomObjPipe(void)` |
| **Return Type** | `RxPipeline *` |
| **Namespace** | `CCustomBuildingDNPipeline` |
| **Class** | `CCustomBuildingDNPipeline` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 49 |
| **Body Range** | `0x48b7dc` .. `0x48b89f` |

## Function Metadata

**Comment:**

CustomBuildingDNPipeline.cpp:350
DWARF DIE: 4501bf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48b7dc
 * Qualified namespace: CCustomBuildingDNPipeline
 * Class / struct (namespace): CCustomBuildingDNPipeline
 * Signature: RxPipeline * CreateCustomObjPipe(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RxPipelineCreate @ 0x31d2f0 | (global)
 * CALLEE: RxNodeDefinitionGetOpenGLAtomicAllInOne @ 0x323220 | (global)
 * CALLEE: RxPipelineLock @ 0x3240d0 | (global)
 * CALLEE: RxLockedPipeAddFragment @ 0x323440 | (global)
 * CALLEE: RxLockedPipeUnlock @ 0x32ada0 | (global)
 * CALLEE: RxPipelineFindNodeByName @ 0x327870 | (global)
 * CALLEE: RxOpenGLAllInOneSetInstanceCallBack @ 0x31e570 | (global)
 * CALLEE: RxOpenGLAllInOneSetRenderCallBack @ 0x32e680 | (global)
 * CALLEE: _rxPipelineDestroy @ 0x3251a0 | (global)
 * TYPE: RxPipeline * | RxPipeline
 * TYPE: RxNodeDefinition * | RxNodeDefinition
 * TYPE: RxPipelineNode * | RxPipelineNode
 */

/* CustomBuildingDNPipeline.cpp:350
   DWARF DIE: 4501bf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RxPipeline * CCustomBuildingDNPipeline::CreateCustomObjPipe(void)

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
      RxOpenGLAllInOneSetInstanceCallBack(node,CustomPipeInstanceCB);
      RxOpenGLAllInOneSetRenderCallBack(node,CustomPipeRenderCB);
      pipeline->pluginId = 0x53f20098;
      pipeline->pluginData = 0x53f20098;
    }
  }
  return pipeline;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x48b7ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d2f0, 8)` | Direct function call |
| 1 | `0x48b7f4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323220, 8)` | Direct function call |
| 2 | `0x48b7fc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x48b7fc` | **CBRANCH** | `` | `(ram, 0x48b88c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x48b804` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3240d0, 8), (register, 0x4000, 8)` | Direct function call |
| 5 | `0x48b80c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 6 | `0x48b80c` | **CBRANCH** | `` | `(ram, 0x48b880, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x48b820` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323440, 8), (register, 0x4000, 8), (const, 0x0, 8), (register...` | Direct function call |
| 8 | `0x48b824` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 9 | `0x48b824` | **CBRANCH** | `` | `(ram, 0x48b880, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x48b82c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32ada0, 8), (register, 0x4000, 8)` | Direct function call |
| 11 | `0x48b830` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 12 | `0x48b830` | **CBRANCH** | `` | `(ram, 0x48b880, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 13 | `0x48b834` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000062, 8)` | Load value from memory address |
| 14 | `0x48b834` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x48b844` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327870, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 16 | `0x48b854` | **CALL** | `` | `(ram, 0x31e570, 8), (register, 0x4000, 8), (unique, 0x10000052, 8)` | Direct function call |
| 17 | `0x48b854` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(const, 0x0, 8), (const, 0x48bacc, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x48b864` | **CALL** | `` | `(ram, 0x32e680, 8), (register, 0x4000, 8), (unique, 0x1000005a, 8)` | Direct function call |
| 19 | `0x48b864` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(const, 0x0, 8), (const, 0x48bcf8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x48b878` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000072, 8), (const, 0x53f20098, 4)` | Store value to memory address |
| 21 | `0x48b878` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x48b878` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x48b878` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000007a, 8), (const, 0x53f20098, 4)` | Store value to memory address |
| 24 | `0x48b87c` | **BRANCH** | `` | `(ram, 0x48b88c, 1)` | Unconditional jump to target address |
| 25 | `0x48b884` | **CALL** | `` | `(ram, 0x3251a0, 8), (register, 0x4000, 8)` | Direct function call |
| 26 | `0x48b888` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 27 | `0x48b88c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 28 | `0x48b88c` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x48b89c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| pipeline | (register, 0x4000, 8) | ? | — | 23 | 292 | 269 |
| pipeline | (register, 0x4098, 8) | ? | — | 78 | 226 | 148 |
| pipeline | (register, 0x4098, 8) | ? | — | 99 | 226 | 127 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 32 | 46 | 14 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 46 | 47 | 1 |
| nodeDef0 | (register, 0x4000, 8) | ? | — | 26 | 289 | 263 |
| node | (register, 0x4000, 8) | ? | — | 55 | 67 | 12 |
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
| pipeline | (register, 0x4098, 8) | 0x48b88c | COPY@0x48b88c |

### SSA Def-Use Graph

Nodes: 8 | Edges: 27

## Decompiler AST

Nodes: 68 | Edges: 67

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x48b7dc | — |
| block_1 | BlockNode | B1 | 0x48b800 | — |
| block_2 | BlockNode | B2 | 0x48b810 | — |
| block_3 | BlockNode | B3 | 0x48b828 | — |
| block_4 | BlockNode | B4 | 0x48b880 | — |
| block_5 | BlockNode | B5 | 0x48b834 | — |
| block_6 | BlockNode | B6 | 0x48b88c | — |
| stmt_0 | StmtNode | call | 0x48b7ec | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x31d2f0, 8) | — | — |
| stmt_2 | StmtNode | call | 0x48b7f4 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (ram, 0x323220, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x48b7fc | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x48b7fc | 3 |
| expr_7 | ExprNode | None (ram, 0x48b88c, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | call | 0x48b804 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x3240d0, 8), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x48b80c | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x48b80c | 6 |
| expr_13 | ExprNode | None (ram, 0x48b880, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | call | 0x48b820 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (ram, 0x323440, 8), (register, 0x4000, 8), (const, 0x0,... | — | — |
| stmt_16 | StmtNode | assignment | 0x48b824 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x48b824 | 9 |
| expr_19 | ExprNode | None (ram, 0x48b880, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | call | 0x48b82c | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (ram, 0x32ada0, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x48b830 | 11 |
| expr_23 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x48b830 | 12 |
| expr_25 | ExprNode | None (ram, 0x48b880, 1), (unique, 0x31600, 1) | — | — |
| stmt_26 | StmtNode | load | 0x48b834 | 13 |
| expr_27 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x10000062, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x48b834 | 14 |
| expr_29 | ExprNode | (unique, 0x10000062, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | call | 0x48b844 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (ram, 0x327870, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_32 | StmtNode | call | 0x48b854 | 16 |
| expr_33 | ExprNode | None (ram, 0x31e570, 8), (register, 0x4000, 8), (unique, 0x10000052, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x48b854 | 17 |
| expr_35 | ExprNode | (unique, 0x10000052, 8) (const, 0x0, 8), (const, 0x48bacc, 8) | — | — |
| stmt_36 | StmtNode | call | 0x48b864 | 18 |
| expr_37 | ExprNode | None (ram, 0x32e680, 8), (register, 0x4000, 8), (unique, 0x1000005a, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x48b864 | 19 |
| expr_39 | ExprNode | (unique, 0x1000005a, 8) (const, 0x0, 8), (const, 0x48bcf8, 8) | — | — |
| stmt_40 | StmtNode | store | 0x48b878 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000072, 8), (const, 0x53f20098, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x48b878 | 21 |
| expr_43 | ExprNode | (unique, 0x10000072, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x48b878 | 22 |
| expr_45 | ExprNode | (unique, 0x1000007a, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_46 | StmtNode | store | 0x48b878 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000007a, 8), (const, 0x53f20098, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x48b87c | 24 |
| expr_49 | ExprNode | None (ram, 0x48b88c, 1) | — | — |
| stmt_50 | StmtNode | call | 0x48b884 | 25 |
| expr_51 | ExprNode | None (ram, 0x3251a0, 8), (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x48b888 | 26 |
| expr_53 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x48b88c | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x48b88c | 28 |
| expr_57 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_58 | StmtNode | return | 0x48b89c | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48b7ec | (register, 0x4000, 8) = (ram, 0x31d2f0, 8)() | (register, 0x4000, 8) | (ram, 0x31d2f0, 8) | inferred |
| 1 | 0x48b7f4 | (register, 0x4000, 8) = (ram, 0x323220, 8)() | (register, 0x4000, 8) | (ram, 0x323220, 8) | inferred |
| 2 | 0x48b7fc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x48b7fc | if ((unique, 0x31600, 1)) goto (ram, 0x48b88c, 1) |  | (ram, 0x48b88c, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x48b804 | (register, 0x4000, 8) = (ram, 0x3240d0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x3240d0, 8), (register, 0x4000, 8) | inferred |
| 5 | 0x48b80c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x48b80c | if ((unique, 0x31600, 1)) goto (ram, 0x48b880, 1) |  | (ram, 0x48b880, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x48b820 | (register, 0x4000, 8) = (ram, 0x323440, 8)((register, 0x4000, 8), (const, 0x0, 8), (register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x4000, 8) | (ram, 0x323440, 8), (register, 0x4000, 8), (const, 0x0, 8), (regist... | inferred |
| 8 | 0x48b824 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x48b824 | if ((unique, 0x31600, 1)) goto (ram, 0x48b880, 1) |  | (ram, 0x48b880, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x48b82c | (register, 0x4000, 8) = (ram, 0x32ada0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x32ada0, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x48b830 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x48b830 | if ((unique, 0x31600, 1)) goto (ram, 0x48b880, 1) |  | (ram, 0x48b880, 1), (unique, 0x31600, 1) | inferred |
| 13 | 0x48b834 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x10000062, 8) | exact |
| 14 | 0x48b834 | (unique, 0x10000062, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000062, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x48b844 | (register, 0x4000, 8) = (ram, 0x327870, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 8), (const, 0x0, 8)) | (register, 0x4000, 8) | (ram, 0x327870, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 16 | 0x48b854 | (ram, 0x31e570, 8)((register, 0x4000, 8), (unique, 0x10000052, 8)) |  | (ram, 0x31e570, 8), (register, 0x4000, 8), (unique, 0x10000052, 8) | inferred |
| 17 | 0x48b854 | (unique, 0x10000052, 8) = ptrsub((const, 0x0, 8), (const, 0x48bacc, 8)) | (unique, 0x10000052, 8) | (const, 0x0, 8), (const, 0x48bacc, 8) | inferred |
| 18 | 0x48b864 | (ram, 0x32e680, 8)((register, 0x4000, 8), (unique, 0x1000005a, 8)) |  | (ram, 0x32e680, 8), (register, 0x4000, 8), (unique, 0x1000005a, 8) | inferred |
| 19 | 0x48b864 | (unique, 0x1000005a, 8) = ptrsub((const, 0x0, 8), (const, 0x48bcf8, 8)) | (unique, 0x1000005a, 8) | (const, 0x0, 8), (const, 0x48bcf8, 8) | inferred |
| 20 | 0x48b878 | *((unique, 0x10000072, 8)) = (const, 0x53f20098, 4) |  | (const, 0x1b1, 4), (unique, 0x10000072, 8), (const, 0x53f20098, 4) | exact |
| 21 | 0x48b878 | (unique, 0x10000072, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000072, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 22 | 0x48b878 | (unique, 0x1000007a, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0x1000007a, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 23 | 0x48b878 | *((unique, 0x1000007a, 8)) = (const, 0x53f20098, 4) |  | (const, 0x1b1, 4), (unique, 0x1000007a, 8), (const, 0x53f20098, 4) | exact |
| 24 | 0x48b87c | branch((ram, 0x48b88c, 1)) |  | (ram, 0x48b88c, 1) | inferred |
| 25 | 0x48b884 | (ram, 0x3251a0, 8)((register, 0x4000, 8)) |  | (ram, 0x3251a0, 8), (register, 0x4000, 8) | inferred |
| 26 | 0x48b888 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 27 | 0x48b88c | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 28 | 0x48b88c | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 29 | 0x48b89c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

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
    BB0["Block 0\n0x48b7dc\n0x48b7fc"]
    BB1["Block 1\n0x48b800\n0x48b80c"]
    BB2["Block 2\n0x48b810\n0x48b824"]
    BB3["Block 3\n0x48b828\n0x48b830"]
    BB4["Block 4\n0x48b880\n0x48b888"]
    BB5["Block 5\n0x48b834\n0x48b87c"]
    BB6["Block 6\n0x48b88c\n0x48b89c"]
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
| 0 | 0x48b7dc | 0x48b7fc | 0 | 2 |
| 1 | 0x48b800 | 0x48b80c | 1 | 2 |
| 2 | 0x48b810 | 0x48b824 | 1 | 2 |
| 3 | 0x48b828 | 0x48b830 | 1 | 2 |
| 4 | 0x48b880 | 0x48b888 | 3 | 1 |
| 5 | 0x48b834 | 0x48b87c | 1 | 1 |
| 6 | 0x48b88c | 0x48b89c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x48b7dc\n0x48b7ff"]
    BB1["Block 1\n0x48b800\n0x48b80f"]
    BB2["Block 2\n0x48b810\n0x48b827"]
    BB3["Block 3\n0x48b828\n0x48b833"]
    BB4["Block 4\n0x48b834\n0x48b87f"]
    BB5["Block 5\n0x48b880\n0x48b88b"]
    BB6["Block 6\n0x48b88c\n0x48b89f"]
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
| 0 | 0x48b7dc | 0x48b7ff | 9 |
| 1 | 0x48b800 | 0x48b80f | 4 |
| 2 | 0x48b810 | 0x48b827 | 6 |
| 3 | 0x48b828 | 0x48b833 | 3 |
| 4 | 0x48b834 | 0x48b87f | 19 |
| 5 | 0x48b880 | 0x48b88b | 3 |
| 6 | 0x48b88c | 0x48b89f | 5 |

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
| call_arg | callee: (ram, 0x31e570, 8) |
| call_arg | callee: (ram, 0x32e680, 8) |
| global_write | addr: (unique, 0x10000072, 8) |
| global_write | addr: (unique, 0x1000007a, 8) |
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
    RxOpenGLAllInOneSetInstanceCallBack_callee["RxOpenGLAllInOneSetInstanceCallBack"]
    CreateCustomObjPipe -->|"call"| RxOpenGLAllInOneSetInstanceCallBack_callee
    RxOpenGLAllInOneSetRenderCallBack_callee["RxOpenGLAllInOneSetRenderCallBack"]
    CreateCustomObjPipe -->|"call"| RxOpenGLAllInOneSetRenderCallBack_callee
    _rxPipelineDestroy_callee["_rxPipelineDestroy"]
    CreateCustomObjPipe -->|"call"| _rxPipelineDestroy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreatePipe` | `CCustomBuildingDNPipeline` | `0x48b7b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RxPipelineCreate` | `—` | `0x31d2f0` | `0x48b7ec` | No | Yes | RxPipelineCreate |
| `RxNodeDefinitionGetOpenGLAtomicAllInOne` | `—` | `0x323220` | `0x48b7f4` | No | Yes | RxNodeDefinitionGetOpenGLAtomicAllInOne |
| `RxPipelineLock` | `—` | `0x3240d0` | `0x48b804` | No | Yes | RxPipelineLock |
| `RxLockedPipeAddFragment` | `—` | `0x323440` | `0x48b820` | No | Yes | RxLockedPipeAddFragment |
| `RxLockedPipeUnlock` | `—` | `0x32ada0` | `0x48b82c` | No | Yes | RxLockedPipeUnlock |
| `RxPipelineFindNodeByName` | `—` | `0x327870` | `0x48b844` | No | Yes | RxPipelineFindNodeByName |
| `RxOpenGLAllInOneSetInstanceCallBack` | `—` | `0x31e570` | `0x48b854` | No | Yes | RxOpenGLAllInOneSetInstanceCallBack |
| `RxOpenGLAllInOneSetRenderCallBack` | `—` | `0x32e680` | `0x48b864` | No | Yes | RxOpenGLAllInOneSetRenderCallBack |
| `_rxPipelineDestroy` | `—` | `0x3251a0` | `0x48b884` | No | Yes | _rxPipelineDestroy |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870430` | — | — | INDIRECTION | No | Yes |
| `0x8ae7e8` | — | — | DATA | No | Yes |
| `0x48b7b8` | CCustomBuildingDNPipeline::CreatePipe | CCustomBuildingDNPipeline | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CCustomBuildingDNPipeline::CreateCustomObjPipe | CCustomBuildingDNPipeline | WRITE | Yes | Yes |

## Class Context: `CCustomBuildingDNPipeline`

```mermaid
classDiagram
    class CCustomBuildingDNPipeline {
        undefined ?
        ExtraVertColourPluginAttach()
        DestroyPipe()
        CustomPipeAtomicSetup()
        GetExtraVertColourPtr()
        CreatePipe()
    }
    note "No inheritance relations found"
```

