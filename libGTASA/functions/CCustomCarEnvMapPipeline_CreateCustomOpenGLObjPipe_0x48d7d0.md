# Function: `CreateCustomOpenGLObjPipe`

> **Qualified Name:** `CCustomCarEnvMapPipeline::CreateCustomOpenGLObjPipe`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48d7d0` |
| **Signature** | `RxPipeline * CreateCustomOpenGLObjPipe(void)` |
| **Return Type** | `RxPipeline *` |
| **Namespace** | `CCustomCarEnvMapPipeline` |
| **Class** | `CCustomCarEnvMapPipeline` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 47 |
| **Body Range** | `0x48d7d0` .. `0x48d88b` |

## Function Metadata

**Comment:**

CustomCarEnvMapPipeline.cpp:719
DWARF DIE: 45b7cb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48d7d0
 * Qualified namespace: CCustomCarEnvMapPipeline
 * Class / struct (namespace): CCustomCarEnvMapPipeline
 * Signature: RxPipeline * CreateCustomOpenGLObjPipe(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RxPipelineCreate @ 0x31d2f0 | (global)
 * CALLEE: RxPipelineLock @ 0x3240d0 | (global)
 * CALLEE: RxNodeDefinitionGetOpenGLAtomicAllInOne @ 0x323220 | (global)
 * CALLEE: RxLockedPipeAddFragment @ 0x323440 | (global)
 * CALLEE: RxLockedPipeUnlock @ 0x32ada0 | (global)
 * CALLEE: RxPipelineFindNodeByName @ 0x327870 | (global)
 * CALLEE: RxOpenGLAllInOneSetInstanceCallBack @ 0x31e570 | (global)
 * CALLEE: RxOpenGLAllInOneSetRenderCallBack @ 0x32e680 | (global)
 * CALLEE: _rxPipelineDestroy @ 0x3251a0 | (global)
 * TYPE: RxNodeDefinition * | RxNodeDefinition
 * TYPE: RxPipeline * | RxPipeline
 * TYPE: RxPipelineNode * | RxPipelineNode
 */

/* CustomCarEnvMapPipeline.cpp:719
   DWARF DIE: 45b7cb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RxPipeline * CCustomCarEnvMapPipeline::CreateCustomOpenGLObjPipe(void)

{
  RxPipeline *pipeline;
  RxPipeline *pRVar1;
  RxNodeDefinition *nodeDef0;
  RxPipelineNode *node;
  
                    /* Unresolved local var: RxPipeline * pipe@[???] */
  pipeline = RxPipelineCreate();
  if (pipeline != (RxPipeline *)0x0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: RxLockedPipe * lpipe@[???] */
    pRVar1 = RxPipelineLock(pipeline);
    if (pRVar1 != (RxPipeline *)0x0) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: RxNodeDefinition * instanceNode@[???] */
      nodeDef0 = RxNodeDefinitionGetOpenGLAtomicAllInOne();
      pRVar1 = RxLockedPipeAddFragment(pRVar1,(RwUInt32 *)0x0,nodeDef0,0);
      pRVar1 = RxLockedPipeUnlock(pRVar1);
      if (pRVar1 != (RxPipeline *)0x0) {
                    /* Begin: lexical_block_0_0_0
                       Unresolved local var: RxPipelineNode * allinone@[???] */
        node = RxPipelineFindNodeByName
                         (pipeline,nodeDef0->name,(RxPipelineNode *)0x0,(RwInt32 *)0x0);
        RxOpenGLAllInOneSetInstanceCallBack(node,CustomPipeInstanceCB);
        RxOpenGLAllInOneSetRenderCallBack(node,CustomPipeRenderCB);
        pipeline->pluginId = 0x53f2009a;
        pipeline->pluginData = 0x53f2009a;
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
| 0 | `0x48d7e0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d2f0, 8)` | Direct function call |
| 1 | `0x48d7e8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2 | `0x48d7e8` | **CBRANCH** | `` | `(ram, 0x48d878, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x48d7f0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3240d0, 8), (register, 0x4000, 8)` | Direct function call |
| 4 | `0x48d7f8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x48d7f8` | **CBRANCH** | `` | `(ram, 0x48d86c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x48d7fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323220, 8)` | Direct function call |
| 7 | `0x48d814` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323440, 8), (register, 0x4000, 8), (const, 0x0, 8), (register...` | Direct function call |
| 8 | `0x48d818` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32ada0, 8), (register, 0x4000, 8)` | Direct function call |
| 9 | `0x48d81c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 10 | `0x48d81c` | **CBRANCH** | `` | `(ram, 0x48d86c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x48d820` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000064, 8)` | Load value from memory address |
| 12 | `0x48d820` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x48d830` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327870, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 14 | `0x48d840` | **CALL** | `` | `(ram, 0x31e570, 8), (register, 0x4000, 8), (unique, 0x10000054, 8)` | Direct function call |
| 15 | `0x48d840` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(const, 0x0, 8), (const, 0x48cfd4, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x48d850` | **CALL** | `` | `(ram, 0x32e680, 8), (register, 0x4000, 8), (unique, 0x1000005c, 8)` | Direct function call |
| 17 | `0x48d850` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(const, 0x0, 8), (const, 0x48d1d0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x48d864` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000007c, 8), (const, 0x53f2009a, 4)` | Store value to memory address |
| 19 | `0x48d864` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x48d864` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x48d864` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000084, 8), (const, 0x53f2009a, 4)` | Store value to memory address |
| 22 | `0x48d870` | **CALL** | `` | `(ram, 0x3251a0, 8), (register, 0x4000, 8)` | Direct function call |
| 23 | `0x48d878` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 24 | `0x48d878` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 25 | `0x48d888` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 26 | `0x48d888` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| nodeDef0 | (register, 0x4000, 8) | ? | — | 34 | 292 | 258 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 29 | 41 | 12 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 41 | 43 | 2 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 43 | 44 | 1 |
| pipeline | (register, 0x4000, 8) | ? | — | 23 | 296 | 273 |
| node | (register, 0x4000, 8) | ? | — | 52 | 64 | 12 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| nodeDef0 | RxNodeDefinition * | (register, 0x4000, 8) |
| pRVar1 | RxPipeline * | (register, 0x4000, 8) |
| pRVar1 | RxPipeline * | (register, 0x4000, 8) |
| pRVar1 | RxPipeline * | (register, 0x4000, 8) |
| pipeline | RxPipeline * | (register, 0x4000, 8) |
| node | RxPipelineNode * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 6 | Edges: 21

## Decompiler AST

Nodes: 61 | Edges: 60

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x48d7d0 | — |
| block_1 | BlockNode | B1 | 0x48d7ec | — |
| block_2 | BlockNode | B2 | 0x48d7fc | — |
| block_3 | BlockNode | B3 | 0x48d820 | — |
| block_4 | BlockNode | B4 | 0x48d86c | — |
| block_5 | BlockNode | B5 | 0x48d878 | — |
| stmt_0 | StmtNode | call | 0x48d7e0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x31d2f0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x48d7e8 | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x48d7e8 | 2 |
| expr_5 | ExprNode | None (ram, 0x48d878, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | call | 0x48d7f0 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (ram, 0x3240d0, 8), (register, 0x4000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x48d7f8 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x48d7f8 | 5 |
| expr_11 | ExprNode | None (ram, 0x48d86c, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | call | 0x48d7fc | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (ram, 0x323220, 8) | — | — |
| stmt_14 | StmtNode | call | 0x48d814 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (ram, 0x323440, 8), (register, 0x4000, 8), (const, 0x0,... | — | — |
| stmt_16 | StmtNode | call | 0x48d818 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (ram, 0x32ada0, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x48d81c | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x48d81c | 10 |
| expr_21 | ExprNode | None (ram, 0x48d86c, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | load | 0x48d820 | 11 |
| expr_23 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x10000064, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x48d820 | 12 |
| expr_25 | ExprNode | (unique, 0x10000064, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | call | 0x48d830 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (ram, 0x327870, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_28 | StmtNode | call | 0x48d840 | 14 |
| expr_29 | ExprNode | None (ram, 0x31e570, 8), (register, 0x4000, 8), (unique, 0x10000054, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x48d840 | 15 |
| expr_31 | ExprNode | (unique, 0x10000054, 8) (const, 0x0, 8), (const, 0x48cfd4, 8) | — | — |
| stmt_32 | StmtNode | call | 0x48d850 | 16 |
| expr_33 | ExprNode | None (ram, 0x32e680, 8), (register, 0x4000, 8), (unique, 0x1000005c, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x48d850 | 17 |
| expr_35 | ExprNode | (unique, 0x1000005c, 8) (const, 0x0, 8), (const, 0x48d1d0, 8) | — | — |
| stmt_36 | StmtNode | store | 0x48d864 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000007c, 8), (const, 0x53f2009a, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x48d864 | 19 |
| expr_39 | ExprNode | (unique, 0x1000007c, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x48d864 | 20 |
| expr_41 | ExprNode | (unique, 0x10000084, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_42 | StmtNode | store | 0x48d864 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000084, 8), (const, 0x53f2009a, 4) | — | — |
| stmt_44 | StmtNode | call | 0x48d870 | 22 |
| expr_45 | ExprNode | None (ram, 0x3251a0, 8), (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x48d878 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x48d878 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_50 | StmtNode | return | 0x48d888 | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | return | 0x48d888 | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48d7e0 | (register, 0x4000, 8) = (ram, 0x31d2f0, 8)() | (register, 0x4000, 8) | (ram, 0x31d2f0, 8) | inferred |
| 1 | 0x48d7e8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x48d7e8 | if ((unique, 0x31600, 1)) goto (ram, 0x48d878, 1) |  | (ram, 0x48d878, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x48d7f0 | (register, 0x4000, 8) = (ram, 0x3240d0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x3240d0, 8), (register, 0x4000, 8) | inferred |
| 4 | 0x48d7f8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x48d7f8 | if ((unique, 0x31600, 1)) goto (ram, 0x48d86c, 1) |  | (ram, 0x48d86c, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x48d7fc | (register, 0x4000, 8) = (ram, 0x323220, 8)() | (register, 0x4000, 8) | (ram, 0x323220, 8) | inferred |
| 7 | 0x48d814 | (register, 0x4000, 8) = (ram, 0x323440, 8)((register, 0x4000, 8), (const, 0x0, 8), (register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x4000, 8) | (ram, 0x323440, 8), (register, 0x4000, 8), (const, 0x0, 8), (regist... | inferred |
| 8 | 0x48d818 | (register, 0x4000, 8) = (ram, 0x32ada0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x32ada0, 8), (register, 0x4000, 8) | inferred |
| 9 | 0x48d81c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x48d81c | if ((unique, 0x31600, 1)) goto (ram, 0x48d86c, 1) |  | (ram, 0x48d86c, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x48d820 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x10000064, 8) | exact |
| 12 | 0x48d820 | (unique, 0x10000064, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000064, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x48d830 | (register, 0x4000, 8) = (ram, 0x327870, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 8), (const, 0x0, 8)) | (register, 0x4000, 8) | (ram, 0x327870, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 14 | 0x48d840 | (ram, 0x31e570, 8)((register, 0x4000, 8), (unique, 0x10000054, 8)) |  | (ram, 0x31e570, 8), (register, 0x4000, 8), (unique, 0x10000054, 8) | inferred |
| 15 | 0x48d840 | (unique, 0x10000054, 8) = ptrsub((const, 0x0, 8), (const, 0x48cfd4, 8)) | (unique, 0x10000054, 8) | (const, 0x0, 8), (const, 0x48cfd4, 8) | inferred |
| 16 | 0x48d850 | (ram, 0x32e680, 8)((register, 0x4000, 8), (unique, 0x1000005c, 8)) |  | (ram, 0x32e680, 8), (register, 0x4000, 8), (unique, 0x1000005c, 8) | inferred |
| 17 | 0x48d850 | (unique, 0x1000005c, 8) = ptrsub((const, 0x0, 8), (const, 0x48d1d0, 8)) | (unique, 0x1000005c, 8) | (const, 0x0, 8), (const, 0x48d1d0, 8) | inferred |
| 18 | 0x48d864 | *((unique, 0x1000007c, 8)) = (const, 0x53f2009a, 4) |  | (const, 0x1b1, 4), (unique, 0x1000007c, 8), (const, 0x53f2009a, 4) | exact |
| 19 | 0x48d864 | (unique, 0x1000007c, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x1000007c, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 20 | 0x48d864 | (unique, 0x10000084, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0x10000084, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 21 | 0x48d864 | *((unique, 0x10000084, 8)) = (const, 0x53f2009a, 4) |  | (const, 0x1b1, 4), (unique, 0x10000084, 8), (const, 0x53f2009a, 4) | exact |
| 22 | 0x48d870 | (ram, 0x3251a0, 8)((register, 0x4000, 8)) |  | (ram, 0x3251a0, 8), (register, 0x4000, 8) | inferred |
| 23 | 0x48d878 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 24 | 0x48d878 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 25 | 0x48d888 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 26 | 0x48d888 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x48d7d0\n0x48d7e8"]
    BB1["Block 1\n0x48d7ec\n0x48d7f8"]
    BB2["Block 2\n0x48d7fc\n0x48d81c"]
    BB3["Block 3\n0x48d820\n0x48d888"]
    BB4["Block 4\n0x48d86c\n0x48d874"]
    BB5["Block 5\n0x48d878\n0x48d888"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48d7d0 | 0x48d7e8 | 0 | 2 |
| 1 | 0x48d7ec | 0x48d7f8 | 1 | 2 |
| 2 | 0x48d7fc | 0x48d81c | 1 | 2 |
| 3 | 0x48d820 | 0x48d888 | 1 | 0 |
| 4 | 0x48d86c | 0x48d874 | 2 | 1 |
| 5 | 0x48d878 | 0x48d888 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x48d7d0\n0x48d7eb"]
    BB1["Block 1\n0x48d7ec\n0x48d7fb"]
    BB2["Block 2\n0x48d7fc\n0x48d81f"]
    BB3["Block 3\n0x48d820\n0x48d86b"]
    BB4["Block 4\n0x48d86c\n0x48d877"]
    BB5["Block 5\n0x48d878\n0x48d88b"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x48d7d0 | 0x48d7eb | 7 |
| 1 | 0x48d7ec | 0x48d7fb | 4 |
| 2 | 0x48d7fc | 0x48d81f | 9 |
| 3 | 0x48d820 | 0x48d86b | 19 |
| 4 | 0x48d86c | 0x48d877 | 3 |
| 5 | 0x48d878 | 0x48d88b | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d2f0, 8) |
| call_arg | callee: (ram, 0x3240d0, 8) |
| call_arg | callee: (ram, 0x323220, 8) |
| call_arg | callee: (ram, 0x323440, 8) |
| call_arg | callee: (ram, 0x32ada0, 8) |
| call_arg | callee: (ram, 0x327870, 8) |
| call_arg | callee: (ram, 0x31e570, 8) |
| call_arg | callee: (ram, 0x32e680, 8) |
| global_write | addr: (unique, 0x1000007c, 8) |
| global_write | addr: (unique, 0x10000084, 8) |
| call_arg | callee: (ram, 0x3251a0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateCustomOpenGLObjPipe["CreateCustomOpenGLObjPipe"]
    CreatePipe_caller["CreatePipe"]
    CreatePipe_caller --> CreateCustomOpenGLObjPipe
    RxPipelineCreate_callee["RxPipelineCreate"]
    CreateCustomOpenGLObjPipe -->|"call"| RxPipelineCreate_callee
    RxPipelineLock_callee["RxPipelineLock"]
    CreateCustomOpenGLObjPipe -->|"call"| RxPipelineLock_callee
    RxNodeDefinitionGetOpenGLAtomicAllInOne_callee["RxNodeDefinitionGetOpenGLAtomicAllInOne"]
    CreateCustomOpenGLObjPipe -->|"call"| RxNodeDefinitionGetOpenGLAtomicAllInOne_callee
    RxLockedPipeAddFragment_callee["RxLockedPipeAddFragment"]
    CreateCustomOpenGLObjPipe -->|"call"| RxLockedPipeAddFragment_callee
    RxLockedPipeUnlock_callee["RxLockedPipeUnlock"]
    CreateCustomOpenGLObjPipe -->|"call"| RxLockedPipeUnlock_callee
    RxPipelineFindNodeByName_callee["RxPipelineFindNodeByName"]
    CreateCustomOpenGLObjPipe -->|"call"| RxPipelineFindNodeByName_callee
    RxOpenGLAllInOneSetInstanceCallBack_callee["RxOpenGLAllInOneSetInstanceCallBack"]
    CreateCustomOpenGLObjPipe -->|"call"| RxOpenGLAllInOneSetInstanceCallBack_callee
    RxOpenGLAllInOneSetRenderCallBack_callee["RxOpenGLAllInOneSetRenderCallBack"]
    CreateCustomOpenGLObjPipe -->|"call"| RxOpenGLAllInOneSetRenderCallBack_callee
    _rxPipelineDestroy_callee["_rxPipelineDestroy"]
    CreateCustomOpenGLObjPipe -->|"call"| _rxPipelineDestroy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreatePipe` | `CCustomCarEnvMapPipeline` | `0x48d88c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RxPipelineCreate` | `—` | `0x31d2f0` | `0x48d7e0` | No | Yes | RxPipelineCreate |
| `RxPipelineLock` | `—` | `0x3240d0` | `0x48d7f0` | No | Yes | RxPipelineLock |
| `RxNodeDefinitionGetOpenGLAtomicAllInOne` | `—` | `0x323220` | `0x48d7fc` | No | Yes | RxNodeDefinitionGetOpenGLAtomicAllInOne |
| `RxLockedPipeAddFragment` | `—` | `0x323440` | `0x48d814` | No | Yes | RxLockedPipeAddFragment |
| `RxLockedPipeUnlock` | `—` | `0x32ada0` | `0x48d818` | No | Yes | RxLockedPipeUnlock |
| `RxPipelineFindNodeByName` | `—` | `0x327870` | `0x48d830` | No | Yes | RxPipelineFindNodeByName |
| `RxOpenGLAllInOneSetInstanceCallBack` | `—` | `0x31e570` | `0x48d840` | No | Yes | RxOpenGLAllInOneSetInstanceCallBack |
| `RxOpenGLAllInOneSetRenderCallBack` | `—` | `0x32e680` | `0x48d850` | No | Yes | RxOpenGLAllInOneSetRenderCallBack |
| `_rxPipelineDestroy` | `—` | `0x3251a0` | `0x48d870` | No | Yes | _rxPipelineDestroy |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870610` | — | — | INDIRECTION | No | Yes |
| `0x8aef30` | — | — | DATA | No | Yes |
| `0x48d898` | CCustomCarEnvMapPipeline::CreatePipe | CCustomCarEnvMapPipeline | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CCustomCarEnvMapPipeline::CreateCustomOpenGLObjPipe | CCustomCarEnvMapPipeline | WRITE | Yes | Yes |

## Class Context: `CCustomCarEnvMapPipeline`

```mermaid
classDiagram
    class CCustomCarEnvMapPipeline {
        undefined ?
        DuplicateCustomEnvMapPipeMaterialData()
        PreRenderUpdate()
        CustomPipeAtomicSetup()
        DestroyPipe()
        CreatePipe()
    }
    note "No inheritance relations found"
```

