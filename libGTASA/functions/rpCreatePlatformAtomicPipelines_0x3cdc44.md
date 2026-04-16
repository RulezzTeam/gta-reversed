# Function: `_rpCreatePlatformAtomicPipelines`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3cdc44` |
| **Signature** | `RwBool _rpCreatePlatformAtomicPipelines(void)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 40 |
| **Body Range** | `0x3cdc44` .. `0x3cdce3` |

## Function Metadata

**Comment:**

wrldpipe.cpp:202
DWARF DIE: 1eb090
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3cdc44
 * Signature: RwBool _rpCreatePlatformAtomicPipelines(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RxPipelineCreate @ 0x31d2f0 | (global)
 * CALLEE: RxPipelineLock @ 0x3240d0 | (global)
 * CALLEE: RxNodeDefinitionGetOpenGLAtomicAllInOne @ 0x323220 | (global)
 * CALLEE: RxLockedPipeAddFragment @ 0x323440 | (global)
 * CALLEE: RxLockedPipeUnlock @ 0x32ada0 | (global)
 * CALLEE: RpAtomicSetDefaultPipeline @ 0x320e30 | (global)
 * CALLEE: _rwOpenGLLightsOpen @ 0x31e090 | (global)
 * CALLEE: _rxPipelineDestroy @ 0x3251a0 | (global)
 * TYPE: RxPipeline * | RxPipeline
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: RxNodeDefinition * | RxNodeDefinition
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* wrldpipe.cpp:202
   DWARF DIE: 1eb090
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool _rpCreatePlatformAtomicPipelines(void)

{
  RwBool RVar1;
  RxPipeline *pipeline;
  RxPipeline *pRVar2;
  RxNodeDefinition *nodeDef0;
  
                    /* Unresolved local var: RxPipeline * pipe@[???] */
  pipeline = RxPipelineCreate();
  if (pipeline != (RxPipeline *)0x0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: RxLockedPipe * lockedPipe@[???] */
    pipeline->pluginId = 2;
    pRVar2 = RxPipelineLock(pipeline);
    if (pRVar2 != (RxPipeline *)0x0) {
      nodeDef0 = RxNodeDefinitionGetOpenGLAtomicAllInOne();
      pRVar2 = RxLockedPipeAddFragment(pRVar2,(RwUInt32 *)0x0,nodeDef0,0);
      pRVar2 = RxLockedPipeUnlock(pRVar2);
      if (pRVar2 != (RxPipeline *)0x0) {
        *(RxPipeline **)((long)RwEngineInstance + (long)_rxPipelineGlobalsOffset + 0x80) = pipeline;
        RpAtomicSetDefaultPipeline(pipeline);
        RVar1 = _rwOpenGLLightsOpen();
        if (RVar1 != 0) {
          return 1;
        }
      }
    }
    _rxPipelineDestroy(pipeline);
  }
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3cdc50` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d2f0, 8)` | Direct function call |
| 1 | `0x3cdc50` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x3cdc50` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x3cdc58` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x3cdc58` | **CBRANCH** | `` | `(ram, 0x3cdcd8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x3cdc64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4)` | Store value to memory address |
| 6 | `0x3cdc64` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x3cdc64` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x3cdc64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x3cdc68` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3240d0, 8), (register, 0x4000, 8)` | Direct function call |
| 10 | `0x3cdc68` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x3cdc68` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x3cdc70` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x3cdc70` | **CBRANCH** | `` | `(ram, 0x3cdccc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x3cdc74` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323220, 8)` | Direct function call |
| 15 | `0x3cdc74` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x3cdc74` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x3cdc88` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323440, 8), (register, 0x4000, 8), (const, 0x0, 8), (register...` | Direct function call |
| 18 | `0x3cdc88` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x3cdc88` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x3cdc8c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32ada0, 8), (register, 0x4000, 8)` | Direct function call |
| 21 | `0x3cdc8c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x3cdc8c` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x3cdc90` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 24 | `0x3cdc90` | **CBRANCH** | `` | `(ram, 0x3cdccc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 25 | `0x3cdcac` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a778, 4)` | Sign-extend integer to a larger bit-width |
| 26 | `0x3cdcb4` | **INT_ADD** | `(unique, 0x1000006c, 8)` | `(unique, 0x10000064, 8), (unique, 0x1000005c, 8)` | Integer addition |
| 27 | `0x3cdcb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 28 | `0x3cdcb4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x3cdcb4` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x3cdcb4` | **INT_ADD** | `(unique, 0x1000005c, 8)` | `(register, 0x4048, 8), (const, 0x80, 8)` | Integer addition |
| 31 | `0x3cdcb4` | **CAST** | `(unique, 0x10000064, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 32 | `0x3cdcb4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000006c, 8)` | Type cast without changing bit representation |
| 33 | `0x3cdcb8` | **CALL** | `` | `(ram, 0x320e30, 8), (register, 0x4000, 8)` | Direct function call |
| 34 | `0x3cdcb8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x3cdcb8` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x3cdcbc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e090, 8)` | Direct function call |
| 37 | `0x3cdcbc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x3cdcbc` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x3cdcc0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 40 | `0x3cdcc0` | **CBRANCH** | `` | `(ram, 0x3cdccc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 41 | `0x3cdccc` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x3cdccc` | **MULTIEQUAL** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (ram, 0x99a778, 4), (ram, 0x99a778, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x3cdcd0` | **CALL** | `` | `(ram, 0x3251a0, 8), (register, 0x4000, 8)` | Direct function call |
| 44 | `0x3cdcd0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x3cdcd0` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x3cdcd8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x3cdcd8` | **MULTIEQUAL** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (ram, 0x99a778, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x3cdce0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 49 | `0x3cdce0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 50 | `0x3cdce0` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 51 | `0x3cdce0` | **COPY** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4)` | Direct copy/assignment of a value |
| 52 | `0x3cdce0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 53 | `0x3cdce0` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 54 | `0x3cdce0` | **COPY** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4)` | Direct copy/assignment of a value |
| 55 | `0x3cdce0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pipeline | (register, 0x4000, 8) | ? | — | 20 | 326 | 306 |
| RVar1 | (register, 0x4000, 4) | ? | — | 69 | 70 | 1 |
| nodeDef0 | (register, 0x4000, 8) | ? | — | 34 | 40 | 6 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 29 | 40 | 11 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 40 | 42 | 2 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 42 | 43 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwBool RwInt32 | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 6 | Edges: 18

## Decompiler AST

Nodes: 120 | Edges: 119

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3cdc44 | — |
| block_1 | BlockNode | B1 | 0x3cdc5c | — |
| block_2 | BlockNode | B2 | 0x3cdc74 | — |
| block_3 | BlockNode | B3 | 0x3cdc94 | — |
| block_4 | BlockNode | B4 | 0x3cdcc4 | — |
| block_5 | BlockNode | B5 | 0x3cdccc | — |
| block_6 | BlockNode | B6 | 0x3cdcd8 | — |
| stmt_0 | StmtNode | call | 0x3cdc50 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x31d2f0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3cdc50 | 1 |
| expr_3 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x14, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3cdc50 | 2 |
| expr_5 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0x14, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3cdc58 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x3cdc58 | 4 |
| expr_9 | ExprNode | None (ram, 0x3cdcd8, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | store | 0x3cdc64 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3cdc64 | 6 |
| expr_13 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x1b, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3cdc64 | 7 |
| expr_15 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0x1b, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3cdc64 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_18 | StmtNode | call | 0x3cdc68 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (ram, 0x3240d0, 8), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3cdc68 | 10 |
| expr_21 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x1d, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3cdc68 | 11 |
| expr_23 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0x1d, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3cdc70 | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x3cdc70 | 13 |
| expr_27 | ExprNode | None (ram, 0x3cdccc, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | call | 0x3cdc74 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (ram, 0x323220, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3cdc74 | 15 |
| expr_31 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x22, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3cdc74 | 16 |
| expr_33 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0x22, 4) | — | — |
| stmt_34 | StmtNode | call | 0x3cdc88 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (ram, 0x323440, 8), (register, 0x4000, 8), (const, 0x0,... | — | — |
| stmt_36 | StmtNode | assignment | 0x3cdc88 | 18 |
| expr_37 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x28, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3cdc88 | 19 |
| expr_39 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0x28, 4) | — | — |
| stmt_40 | StmtNode | call | 0x3cdc8c | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (ram, 0x32ada0, 8), (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3cdc8c | 21 |
| expr_43 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x2a, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3cdc8c | 22 |
| expr_45 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0x2a, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3cdc90 | 23 |
| expr_47 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x3cdc90 | 24 |
| expr_49 | ExprNode | None (ram, 0x3cdccc, 1), (unique, 0x31600, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x3cdcac | 25 |
| expr_51 | ExprNode | (register, 0x4048, 8) (ram, 0x99a778, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3cdcb4 | 26 |
| expr_53 | ExprNode | (unique, 0x1000006c, 8) (unique, 0x10000064, 8), (unique, 0x1000005c, 8) | — | — |
| stmt_54 | StmtNode | store | 0x3cdcb4 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3cdcb4 | 28 |
| expr_57 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x41, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3cdcb4 | 29 |
| expr_59 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0x41, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3cdcb4 | 30 |
| expr_61 | ExprNode | (unique, 0x1000005c, 8) (register, 0x4048, 8), (const, 0x80, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3cdcb4 | 31 |
| expr_63 | ExprNode | (unique, 0x10000064, 8) (ram, 0x99a358, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3cdcb4 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000006c, 8) | — | — |
| stmt_66 | StmtNode | call | 0x3cdcb8 | 33 |
| expr_67 | ExprNode | None (ram, 0x320e30, 8), (register, 0x4000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3cdcb8 | 34 |
| expr_69 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x43, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3cdcb8 | 35 |
| expr_71 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0x43, 4) | — | — |
| stmt_72 | StmtNode | call | 0x3cdcbc | 36 |
| expr_73 | ExprNode | (register, 0x4000, 4) (ram, 0x31e090, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3cdcbc | 37 |
| expr_75 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x45, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3cdcbc | 38 |
| expr_77 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0x45, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3cdcc0 | 39 |
| expr_79 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x3cdcc0 | 40 |
| expr_81 | ExprNode | None (ram, 0x3cdccc, 1), (unique, 0x31500, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x3cdccc | 41 |
| expr_83 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3cdccc | 42 |
| expr_85 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (ram, 0x99a778, 4), (ram, 0x99a778, 4) | — | — |
| stmt_86 | StmtNode | call | 0x3cdcd0 | 43 |
| expr_87 | ExprNode | None (ram, 0x3251a0, 8), (register, 0x4000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3cdcd0 | 44 |
| expr_89 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x5b, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3cdcd0 | 45 |
| expr_91 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0x5b, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3cdcd8 | 46 |
| expr_93 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3cdcd8 | 47 |
| expr_95 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (ram, 0x99a778, 4) | — | — |
| stmt_96 | StmtNode | return | 0x3cdce0 | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3cdce0 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3cdce0 | 50 |
| expr_101 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3cdce0 | 51 |
| expr_103 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3cdce0 | 52 |
| expr_105 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3cdce0 | 53 |
| expr_107 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3cdce0 | 54 |
| expr_109 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4) | — | — |
| stmt_110 | StmtNode | return | 0x3cdce0 | 55 |
| expr_111 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3cdc50 | (register, 0x4000, 8) = (ram, 0x31d2f0, 8)() | (register, 0x4000, 8) | (ram, 0x31d2f0, 8) | inferred |
| 1 | 0x3cdc50 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x14, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x14, 4) | inferred |
| 2 | 0x3cdc50 | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0x14, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0x14, 4) | inferred |
| 3 | 0x3cdc58 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x3cdc58 | if ((unique, 0x31600, 1)) goto (ram, 0x3cdcd8, 1) |  | (ram, 0x3cdcd8, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x3cdc64 | *((unique, 0xc000, 8)) = (const, 0x2, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4) | exact |
| 6 | 0x3cdc64 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1b, 4) | inferred |
| 7 | 0x3cdc64 | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0x1b, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0x1b, 4) | inferred |
| 8 | 0x3cdc64 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 9 | 0x3cdc68 | (register, 0x4000, 8) = (ram, 0x3240d0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x3240d0, 8), (register, 0x4000, 8) | inferred |
| 10 | 0x3cdc68 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1d, 4) | inferred |
| 11 | 0x3cdc68 | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0x1d, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0x1d, 4) | inferred |
| 12 | 0x3cdc70 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x3cdc70 | if ((unique, 0x31600, 1)) goto (ram, 0x3cdccc, 1) |  | (ram, 0x3cdccc, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x3cdc74 | (register, 0x4000, 8) = (ram, 0x323220, 8)() | (register, 0x4000, 8) | (ram, 0x323220, 8) | inferred |
| 15 | 0x3cdc74 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x22, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x22, 4) | inferred |
| 16 | 0x3cdc74 | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0x22, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0x22, 4) | inferred |
| 17 | 0x3cdc88 | (register, 0x4000, 8) = (ram, 0x323440, 8)((register, 0x4000, 8), (const, 0x0, 8), (register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x4000, 8) | (ram, 0x323440, 8), (register, 0x4000, 8), (const, 0x0, 8), (regist... | inferred |
| 18 | 0x3cdc88 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x28, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x28, 4) | inferred |
| 19 | 0x3cdc88 | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0x28, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0x28, 4) | inferred |
| 20 | 0x3cdc8c | (register, 0x4000, 8) = (ram, 0x32ada0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x32ada0, 8), (register, 0x4000, 8) | inferred |
| 21 | 0x3cdc8c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2a, 4) | inferred |
| 22 | 0x3cdc8c | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0x2a, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0x2a, 4) | inferred |
| 23 | 0x3cdc90 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x3cdc90 | if ((unique, 0x31600, 1)) goto (ram, 0x3cdccc, 1) |  | (ram, 0x3cdccc, 1), (unique, 0x31600, 1) | inferred |
| 25 | 0x3cdcac | (register, 0x4048, 8) = int_sext((ram, 0x99a778, 4)) | (register, 0x4048, 8) | (ram, 0x99a778, 4) | inferred |
| 26 | 0x3cdcb4 | (unique, 0x1000006c, 8) = (unique, 0x10000064, 8) + (unique, 0x1000005c, 8) | (unique, 0x1000006c, 8) | (unique, 0x10000064, 8), (unique, 0x1000005c, 8) | exact |
| 27 | 0x3cdcb4 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 28 | 0x3cdcb4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x41, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x41, 4) | inferred |
| 29 | 0x3cdcb4 | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0x41, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0x41, 4) | inferred |
| 30 | 0x3cdcb4 | (unique, 0x1000005c, 8) = (register, 0x4048, 8) + (const, 0x80, 8) | (unique, 0x1000005c, 8) | (register, 0x4048, 8), (const, 0x80, 8) | exact |
| 31 | 0x3cdcb4 | (unique, 0x10000064, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000064, 8) | (ram, 0x99a358, 8) | inferred |
| 32 | 0x3cdcb4 | (unique, 0xc200, 8) = cast((unique, 0x1000006c, 8)) | (unique, 0xc200, 8) | (unique, 0x1000006c, 8) | inferred |
| 33 | 0x3cdcb8 | (ram, 0x320e30, 8)((register, 0x4000, 8)) |  | (ram, 0x320e30, 8), (register, 0x4000, 8) | inferred |
| 34 | 0x3cdcb8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x43, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x43, 4) | inferred |
| 35 | 0x3cdcb8 | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0x43, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0x43, 4) | inferred |
| 36 | 0x3cdcbc | (register, 0x4000, 4) = (ram, 0x31e090, 8)() | (register, 0x4000, 4) | (ram, 0x31e090, 8) | inferred |
| 37 | 0x3cdcbc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x45, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x45, 4) | inferred |
| 38 | 0x3cdcbc | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0x45, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0x45, 4) | inferred |
| 39 | 0x3cdcc0 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 40 | 0x3cdcc0 | if ((unique, 0x31500, 1)) goto (ram, 0x3cdccc, 1) |  | (ram, 0x3cdccc, 1), (unique, 0x31500, 1) | inferred |
| 41 | 0x3cdccc | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 42 | 0x3cdccc | (ram, 0x99a778, 4) = phi((ram, 0x99a778, 4), (ram, 0x99a778, 4), (ram, 0x99a778, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (ram, 0x99a778, 4), (ram, 0x99a778, 4) | inferred |
| 43 | 0x3cdcd0 | (ram, 0x3251a0, 8)((register, 0x4000, 8)) |  | (ram, 0x3251a0, 8), (register, 0x4000, 8) | inferred |
| 44 | 0x3cdcd0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x5b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x5b, 4) | inferred |
| 45 | 0x3cdcd0 | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0x5b, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0x5b, 4) | inferred |
| 46 | 0x3cdcd8 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 47 | 0x3cdcd8 | (ram, 0x99a778, 4) = phi((ram, 0x99a778, 4), (ram, 0x99a778, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (ram, 0x99a778, 4) | inferred |
| 48 | 0x3cdce0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 49 | 0x3cdce0 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 50 | 0x3cdce0 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 51 | 0x3cdce0 | (ram, 0x99a778, 4) = copy((ram, 0x99a778, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4) | inferred |
| 52 | 0x3cdce0 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 53 | 0x3cdce0 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 54 | 0x3cdce0 | (ram, 0x99a778, 4) = copy((ram, 0x99a778, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4) | inferred |
| 55 | 0x3cdce0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x3cdc44\n0x3cdc58"]
    BB1["Block 1\n0x3cdc5c\n0x3cdc70"]
    BB2["Block 2\n0x3cdc74\n0x3cdc90"]
    BB3["Block 3\n0x3cdc94\n0x3cdcc0"]
    BB4["Block 4\n0x3cdcc4\n0x3cdce0"]
    BB5["Block 5\n0x3cdccc\n0x3cdcd4"]
    BB6["Block 6\n0x3cdcd8\n0x3cdce0"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3cdc44 | 0x3cdc58 | 0 | 2 |
| 1 | 0x3cdc5c | 0x3cdc70 | 1 | 2 |
| 2 | 0x3cdc74 | 0x3cdc90 | 1 | 2 |
| 3 | 0x3cdc94 | 0x3cdcc0 | 1 | 2 |
| 4 | 0x3cdcc4 | 0x3cdce0 | 1 | 0 |
| 5 | 0x3cdccc | 0x3cdcd4 | 3 | 1 |
| 6 | 0x3cdcd8 | 0x3cdce0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x3cdc44\n0x3cdc5b"]
    BB1["Block 1\n0x3cdc5c\n0x3cdc73"]
    BB2["Block 2\n0x3cdc74\n0x3cdc93"]
    BB3["Block 3\n0x3cdc94\n0x3cdcc3"]
    BB4["Block 4\n0x3cdcc4\n0x3cdccb"]
    BB5["Block 5\n0x3cdccc\n0x3cdcd7"]
    BB6["Block 6\n0x3cdcd8\n0x3cdce3"]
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
| 0 | 0x3cdc44 | 0x3cdc5b | 6 |
| 1 | 0x3cdc5c | 0x3cdc73 | 6 |
| 2 | 0x3cdc74 | 0x3cdc93 | 8 |
| 3 | 0x3cdc94 | 0x3cdcc3 | 12 |
| 4 | 0x3cdcc4 | 0x3cdccb | 2 |
| 5 | 0x3cdccc | 0x3cdcd7 | 3 |
| 6 | 0x3cdcd8 | 0x3cdce3 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 1 | 5 |
| 0 | 6 |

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
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x320e30, 8) |
| call_arg | callee: (ram, 0x31e090, 8) |
| call_arg | callee: (ram, 0x3251a0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rpCreatePlatformAtomicPipelines["_rpCreatePlatformAtomicPipelines"]
    _rpCreatePlatformAtomicPipelines_caller["_rpCreatePlatformAtomicPipelines"]
    _rpCreatePlatformAtomicPipelines_caller --> _rpCreatePlatformAtomicPipelines
    RxPipelineCreate_callee["RxPipelineCreate"]
    _rpCreatePlatformAtomicPipelines -->|"call"| RxPipelineCreate_callee
    RxPipelineLock_callee["RxPipelineLock"]
    _rpCreatePlatformAtomicPipelines -->|"call"| RxPipelineLock_callee
    RxNodeDefinitionGetOpenGLAtomicAllInOne_callee["RxNodeDefinitionGetOpenGLAtomicAllInOne"]
    _rpCreatePlatformAtomicPipelines -->|"call"| RxNodeDefinitionGetOpenGLAtomicAllInOne_callee
    RxLockedPipeAddFragment_callee["RxLockedPipeAddFragment"]
    _rpCreatePlatformAtomicPipelines -->|"call"| RxLockedPipeAddFragment_callee
    RxLockedPipeUnlock_callee["RxLockedPipeUnlock"]
    _rpCreatePlatformAtomicPipelines -->|"call"| RxLockedPipeUnlock_callee
    RpAtomicSetDefaultPipeline_callee["RpAtomicSetDefaultPipeline"]
    _rpCreatePlatformAtomicPipelines -->|"call"| RpAtomicSetDefaultPipeline_callee
    _rwOpenGLLightsOpen_callee["_rwOpenGLLightsOpen"]
    _rpCreatePlatformAtomicPipelines -->|"call"| _rwOpenGLLightsOpen_callee
    _rxPipelineDestroy_callee["_rxPipelineDestroy"]
    _rpCreatePlatformAtomicPipelines -->|"call"| _rxPipelineDestroy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rpCreatePlatformAtomicPipelines` | `—` | `0x31db50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RxPipelineCreate` | `—` | `0x31d2f0` | `0x3cdc50` | No | Yes | RxPipelineCreate |
| `RxPipelineLock` | `—` | `0x3240d0` | `0x3cdc68` | No | Yes | RxPipelineLock |
| `RxNodeDefinitionGetOpenGLAtomicAllInOne` | `—` | `0x323220` | `0x3cdc74` | No | Yes | RxNodeDefinitionGetOpenGLAtomicAllInOne |
| `RxLockedPipeAddFragment` | `—` | `0x323440` | `0x3cdc88` | No | Yes | RxLockedPipeAddFragment |
| `RxLockedPipeUnlock` | `—` | `0x32ada0` | `0x3cdc8c` | No | Yes | RxLockedPipeUnlock |
| `RpAtomicSetDefaultPipeline` | `—` | `0x320e30` | `0x3cdcb8` | No | Yes | RpAtomicSetDefaultPipeline |
| `_rwOpenGLLightsOpen` | `—` | `0x31e090` | `0x3cdcbc` | No | Yes | _rwOpenGLLightsOpen |
| `_rxPipelineDestroy` | `—` | `0x3251a0` | `0x3cdcd0` | No | Yes | _rxPipelineDestroy |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fe58` | — | — | DATA | No | Yes |
| `0x31db5c` | _rpCreatePlatformAtomicPipelines | — | COMPUTED_CALL | Yes | Yes |
| `0x86b858` | — | — | INDIRECTION | No | Yes |
| `0x89ab88` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | _rpCreatePlatformAtomicPipelines | — | WRITE | Yes | Yes |
