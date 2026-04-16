# Function: `_rpMatFXOpenGLAtomicPipelineCreate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3571b8` |
| **Signature** | `RxPipeline * _rpMatFXOpenGLAtomicPipelineCreate(void)` |
| **Return Type** | `RxPipeline *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 42 |
| **Body Range** | `0x3571b8` .. `0x35725f` |

## Function Metadata

**Comment:**

effectPipesMBR.cpp:572
DWARF DIE: 752e0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3571b8
 * Signature: RxPipeline * _rpMatFXOpenGLAtomicPipelineCreate(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RxPipelineCreate @ 0x31d2f0 | (global)
 * CALLEE: RxPipelineLock @ 0x3240d0 | (global)
 * CALLEE: RxNodeDefinitionGetOpenGLAtomicAllInOne @ 0x323220 | (global)
 * CALLEE: RxLockedPipeAddFragment @ 0x323440 | (global)
 * CALLEE: RxLockedPipeUnlock @ 0x32ada0 | (global)
 * CALLEE: RxPipelineFindNodeByName @ 0x327870 | (global)
 * CALLEE: RxOpenGLAllInOneSetRenderCallBack @ 0x32e680 | (global)
 * CALLEE: RxOpenGLAllInOneSetInstanceDLandVA @ 0x320950 | (global)
 * CALLEE: _rxPipelineDestroy @ 0x3251a0 | (global)
 * TYPE: RxPipelineNode * | RxPipelineNode
 * TYPE: RxPipeline * | RxPipeline
 * TYPE: RxNodeDefinition * | RxNodeDefinition
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* effectPipesMBR.cpp:572
   DWARF DIE: 752e0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RxPipeline * _rpMatFXOpenGLAtomicPipelineCreate(void)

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
    pipeline->pluginId = 0x120;
    pRVar1 = RxPipelineLock(pipeline);
    if (pRVar1 == (RxPipeline *)0x0) {
      _rxPipelineDestroy(pipeline);
      pipeline = (RxPipeline *)0x0;
    }
    else {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: RxNodeDefinition * allinoneNodeDef@[???]
                       Unresolved local var: RxPipelineNode * allinonePipeNode@[???] */
      nodeDef0 = RxNodeDefinitionGetOpenGLAtomicAllInOne();
      pRVar1 = RxLockedPipeAddFragment(pRVar1,(RwUInt32 *)0x0,nodeDef0,0);
      RxLockedPipeUnlock(pRVar1);
      node = RxPipelineFindNodeByName(pipeline,nodeDef0->name,(RxPipelineNode *)0x0,(RwInt32 *)0x0);
      RxOpenGLAllInOneSetRenderCallBack(node,_rpMatFXOpenGLAllInOneRenderCB);
      RxOpenGLAllInOneSetInstanceDLandVA(node,1);
    }
  }
  return pipeline;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3571c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d2f0, 8)` | Direct function call |
| 1 | `0x3571d0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2 | `0x3571d0` | **CBRANCH** | `` | `(ram, 0x35724c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x3571dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x120, 4)` | Store value to memory address |
| 4 | `0x3571dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3571e0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3240d0, 8), (register, 0x4000, 8)` | Direct function call |
| 6 | `0x3571e8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 7 | `0x3571e8` | **CBRANCH** | `` | `(ram, 0x357240, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x3571ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323220, 8)` | Direct function call |
| 9 | `0x357204` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323440, 8), (register, 0x4000, 8), (const, 0x0, 8), (register...` | Direct function call |
| 10 | `0x357208` | **CALL** | `` | `(ram, 0x32ada0, 8), (register, 0x4000, 8)` | Direct function call |
| 11 | `0x35720c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000062, 8)` | Load value from memory address |
| 12 | `0x35720c` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x35721c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327870, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 14 | `0x35722c` | **CALL** | `` | `(ram, 0x32e680, 8), (register, 0x4000, 8), (unique, 0x10000052, 8)` | Direct function call |
| 15 | `0x35722c` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(const, 0x0, 8), (const, 0x3578d0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x357238` | **CALL** | `` | `(ram, 0x320950, 8), (register, 0x4000, 8), (const, 0x1, 4)` | Direct function call |
| 17 | `0x35723c` | **BRANCH** | `` | `(ram, 0x35724c, 1)` | Unconditional jump to target address |
| 18 | `0x357244` | **CALL** | `` | `(ram, 0x3251a0, 8), (register, 0x4000, 8)` | Direct function call |
| 19 | `0x357248` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 20 | `0x35724c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 21 | `0x35724c` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x35725c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| LOAD | Load value from memory address |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| node | (register, 0x4000, 8) | ? | — | 53 | 63 | 10 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 32 | 44 | 12 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 44 | 46 | 2 |
| nodeDef0 | (register, 0x4000, 8) | ? | — | 37 | 262 | 225 |
| pipeline | (register, 0x4000, 8) | ? | — | 23 | 261 | 238 |
| pipeline | (register, 0x4098, 8) | ? | — | 65 | 205 | 140 |
| pipeline | (register, 0x4098, 8) | ? | — | 86 | 205 | 119 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| node | RxPipelineNode * | (register, 0x4000, 8) |
| pRVar1 | RxPipeline * | (register, 0x4000, 8) |
| pRVar1 | RxPipeline * | (register, 0x4000, 8) |
| nodeDef0 | RxNodeDefinition * | (register, 0x4000, 8) |
| pipeline | RxPipeline * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pipeline | (register, 0x4098, 8) | 0x35724c | COPY@0x35724c |

### SSA Def-Use Graph

Nodes: 7 | Edges: 23

## Decompiler AST

Nodes: 52 | Edges: 51

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3571b8 | — |
| block_1 | BlockNode | B1 | 0x3571d4 | — |
| block_2 | BlockNode | B2 | 0x357240 | — |
| block_3 | BlockNode | B3 | 0x3571ec | — |
| block_4 | BlockNode | B4 | 0x35724c | — |
| stmt_0 | StmtNode | call | 0x3571c8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x31d2f0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3571d0 | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x3571d0 | 2 |
| expr_5 | ExprNode | None (ram, 0x35724c, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | store | 0x3571dc | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x120, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3571dc | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_10 | StmtNode | call | 0x3571e0 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x3240d0, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3571e8 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x3571e8 | 7 |
| expr_15 | ExprNode | None (ram, 0x357240, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | call | 0x3571ec | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (ram, 0x323220, 8) | — | — |
| stmt_18 | StmtNode | call | 0x357204 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (ram, 0x323440, 8), (register, 0x4000, 8), (const, 0x0,... | — | — |
| stmt_20 | StmtNode | call | 0x357208 | 10 |
| expr_21 | ExprNode | None (ram, 0x32ada0, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | load | 0x35720c | 11 |
| expr_23 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x10000062, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x35720c | 12 |
| expr_25 | ExprNode | (unique, 0x10000062, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | call | 0x35721c | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (ram, 0x327870, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_28 | StmtNode | call | 0x35722c | 14 |
| expr_29 | ExprNode | None (ram, 0x32e680, 8), (register, 0x4000, 8), (unique, 0x10000052, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x35722c | 15 |
| expr_31 | ExprNode | (unique, 0x10000052, 8) (const, 0x0, 8), (const, 0x3578d0, 8) | — | — |
| stmt_32 | StmtNode | call | 0x357238 | 16 |
| expr_33 | ExprNode | None (ram, 0x320950, 8), (register, 0x4000, 8), (const, 0x1, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x35723c | 17 |
| expr_35 | ExprNode | None (ram, 0x35724c, 1) | — | — |
| stmt_36 | StmtNode | call | 0x357244 | 18 |
| expr_37 | ExprNode | None (ram, 0x3251a0, 8), (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x357248 | 19 |
| expr_39 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x35724c | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x35724c | 21 |
| expr_43 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_44 | StmtNode | return | 0x35725c | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3571c8 | (register, 0x4000, 8) = (ram, 0x31d2f0, 8)() | (register, 0x4000, 8) | (ram, 0x31d2f0, 8) | inferred |
| 1 | 0x3571d0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x3571d0 | if ((unique, 0x31600, 1)) goto (ram, 0x35724c, 1) |  | (ram, 0x35724c, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x3571dc | *((unique, 0xc000, 8)) = (const, 0x120, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x120, 4) | exact |
| 4 | 0x3571dc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 5 | 0x3571e0 | (register, 0x4000, 8) = (ram, 0x3240d0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x3240d0, 8), (register, 0x4000, 8) | inferred |
| 6 | 0x3571e8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x3571e8 | if ((unique, 0x31600, 1)) goto (ram, 0x357240, 1) |  | (ram, 0x357240, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x3571ec | (register, 0x4000, 8) = (ram, 0x323220, 8)() | (register, 0x4000, 8) | (ram, 0x323220, 8) | inferred |
| 9 | 0x357204 | (register, 0x4000, 8) = (ram, 0x323440, 8)((register, 0x4000, 8), (const, 0x0, 8), (register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x4000, 8) | (ram, 0x323440, 8), (register, 0x4000, 8), (const, 0x0, 8), (regist... | inferred |
| 10 | 0x357208 | (ram, 0x32ada0, 8)((register, 0x4000, 8)) |  | (ram, 0x32ada0, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x35720c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x10000062, 8) | exact |
| 12 | 0x35720c | (unique, 0x10000062, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000062, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x35721c | (register, 0x4000, 8) = (ram, 0x327870, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 8), (const, 0x0, 8)) | (register, 0x4000, 8) | (ram, 0x327870, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 14 | 0x35722c | (ram, 0x32e680, 8)((register, 0x4000, 8), (unique, 0x10000052, 8)) |  | (ram, 0x32e680, 8), (register, 0x4000, 8), (unique, 0x10000052, 8) | inferred |
| 15 | 0x35722c | (unique, 0x10000052, 8) = ptrsub((const, 0x0, 8), (const, 0x3578d0, 8)) | (unique, 0x10000052, 8) | (const, 0x0, 8), (const, 0x3578d0, 8) | inferred |
| 16 | 0x357238 | (ram, 0x320950, 8)((register, 0x4000, 8), (const, 0x1, 4)) |  | (ram, 0x320950, 8), (register, 0x4000, 8), (const, 0x1, 4) | inferred |
| 17 | 0x35723c | branch((ram, 0x35724c, 1)) |  | (ram, 0x35724c, 1) | inferred |
| 18 | 0x357244 | (ram, 0x3251a0, 8)((register, 0x4000, 8)) |  | (ram, 0x3251a0, 8), (register, 0x4000, 8) | inferred |
| 19 | 0x357248 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 20 | 0x35724c | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 21 | 0x35724c | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 22 | 0x35725c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x3571b8\n0x3571d0"]
    BB1["Block 1\n0x3571d4\n0x3571e8"]
    BB2["Block 2\n0x357240\n0x357248"]
    BB3["Block 3\n0x3571ec\n0x35723c"]
    BB4["Block 4\n0x35724c\n0x35725c"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3571b8 | 0x3571d0 | 0 | 2 |
| 1 | 0x3571d4 | 0x3571e8 | 1 | 2 |
| 2 | 0x357240 | 0x357248 | 1 | 1 |
| 3 | 0x3571ec | 0x35723c | 1 | 1 |
| 4 | 0x35724c | 0x35725c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x3571b8\n0x3571d3"]
    BB1["Block 1\n0x3571d4\n0x3571eb"]
    BB2["Block 2\n0x3571ec\n0x35723f"]
    BB3["Block 3\n0x357240\n0x35724b"]
    BB4["Block 4\n0x35724c\n0x35725f"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3571b8 | 0x3571d3 | 7 |
| 1 | 0x3571d4 | 0x3571eb | 6 |
| 2 | 0x3571ec | 0x35723f | 21 |
| 3 | 0x357240 | 0x35724b | 3 |
| 4 | 0x35724c | 0x35725f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d2f0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3240d0, 8) |
| call_arg | callee: (ram, 0x323220, 8) |
| call_arg | callee: (ram, 0x323440, 8) |
| call_arg | callee: (ram, 0x32ada0, 8) |
| call_arg | callee: (ram, 0x327870, 8) |
| call_arg | callee: (ram, 0x32e680, 8) |
| call_arg | callee: (ram, 0x320950, 8) |
| call_arg | callee: (ram, 0x3251a0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rpMatFXOpenGLAtomicPipelineCreate["_rpMatFXOpenGLAtomicPipelineCreate"]
    _rpMatFXPipelinesCreate_caller["_rpMatFXPipelinesCreate"]
    _rpMatFXPipelinesCreate_caller --> _rpMatFXOpenGLAtomicPipelineCreate
    RxPipelineCreate_callee["RxPipelineCreate"]
    _rpMatFXOpenGLAtomicPipelineCreate -->|"call"| RxPipelineCreate_callee
    RxPipelineLock_callee["RxPipelineLock"]
    _rpMatFXOpenGLAtomicPipelineCreate -->|"call"| RxPipelineLock_callee
    RxNodeDefinitionGetOpenGLAtomicAllInOne_callee["RxNodeDefinitionGetOpenGLAtomicAllInOne"]
    _rpMatFXOpenGLAtomicPipelineCreate -->|"call"| RxNodeDefinitionGetOpenGLAtomicAllInOne_callee
    RxLockedPipeAddFragment_callee["RxLockedPipeAddFragment"]
    _rpMatFXOpenGLAtomicPipelineCreate -->|"call"| RxLockedPipeAddFragment_callee
    RxLockedPipeUnlock_callee["RxLockedPipeUnlock"]
    _rpMatFXOpenGLAtomicPipelineCreate -->|"call"| RxLockedPipeUnlock_callee
    RxPipelineFindNodeByName_callee["RxPipelineFindNodeByName"]
    _rpMatFXOpenGLAtomicPipelineCreate -->|"call"| RxPipelineFindNodeByName_callee
    RxOpenGLAllInOneSetRenderCallBack_callee["RxOpenGLAllInOneSetRenderCallBack"]
    _rpMatFXOpenGLAtomicPipelineCreate -->|"call"| RxOpenGLAllInOneSetRenderCallBack_callee
    RxOpenGLAllInOneSetInstanceDLandVA_callee["RxOpenGLAllInOneSetInstanceDLandVA"]
    _rpMatFXOpenGLAtomicPipelineCreate -->|"call"| RxOpenGLAllInOneSetInstanceDLandVA_callee
    _rxPipelineDestroy_callee["_rxPipelineDestroy"]
    _rpMatFXOpenGLAtomicPipelineCreate -->|"call"| _rxPipelineDestroy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rpMatFXPipelinesCreate` | `—` | `0x3570b4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RxPipelineCreate` | `—` | `0x31d2f0` | `0x3571c8` | No | Yes | RxPipelineCreate |
| `RxPipelineLock` | `—` | `0x3240d0` | `0x3571e0` | No | Yes | RxPipelineLock |
| `RxNodeDefinitionGetOpenGLAtomicAllInOne` | `—` | `0x323220` | `0x3571ec` | No | Yes | RxNodeDefinitionGetOpenGLAtomicAllInOne |
| `RxLockedPipeAddFragment` | `—` | `0x323440` | `0x357204` | No | Yes | RxLockedPipeAddFragment |
| `RxLockedPipeUnlock` | `—` | `0x32ada0` | `0x357208` | No | Yes | RxLockedPipeUnlock |
| `RxPipelineFindNodeByName` | `—` | `0x327870` | `0x35721c` | No | Yes | RxPipelineFindNodeByName |
| `RxOpenGLAllInOneSetRenderCallBack` | `—` | `0x32e680` | `0x35722c` | No | Yes | RxOpenGLAllInOneSetRenderCallBack |
| `RxOpenGLAllInOneSetInstanceDLandVA` | `—` | `0x320950` | `0x357238` | No | Yes | RxOpenGLAllInOneSetInstanceDLandVA |
| `_rxPipelineDestroy` | `—` | `0x3251a0` | `0x357244` | No | Yes | _rxPipelineDestroy |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x867b18` | — | — | INDIRECTION | No | Yes |
| `0x88b800` | — | — | DATA | No | Yes |
| `0x3570c0` | _rpMatFXPipelinesCreate | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | _rpMatFXOpenGLAtomicPipelineCreate | — | WRITE | Yes | Yes |
