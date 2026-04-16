# Function: `_rpCreatePlatformWorldSectorPipelines`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3cdb54` |
| **Signature** | `RwBool _rpCreatePlatformWorldSectorPipelines(void)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 38 |
| **Body Range** | `0x3cdb54` .. `0x3cdbeb` |

## Function Metadata

**Comment:**

wrldpipe.cpp:111
DWARF DIE: 1eb02d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3cdb54
 * Signature: RwBool _rpCreatePlatformWorldSectorPipelines(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RxPipelineCreate @ 0x31d2f0 | (global)
 * CALLEE: RxPipelineLock @ 0x3240d0 | (global)
 * CALLEE: RxNodeDefinitionGetOpenGLWorldSectorAllInOne @ 0x330fc0 | (global)
 * CALLEE: RxLockedPipeAddFragment @ 0x323440 | (global)
 * CALLEE: RxLockedPipeUnlock @ 0x32ada0 | (global)
 * CALLEE: RpWorldSetDefaultSectorPipeline @ 0x32fc80 | (global)
 * CALLEE: _rxPipelineDestroy @ 0x3251a0 | (global)
 * TYPE: RxPipeline * | RxPipeline
 * TYPE: RxNodeDefinition * | RxNodeDefinition
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* wrldpipe.cpp:111
   DWARF DIE: 1eb02d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool _rpCreatePlatformWorldSectorPipelines(void)

{
  RxPipeline *pipeline;
  RxPipeline *pRVar1;
  RxNodeDefinition *nodeDef0;
  
                    /* Unresolved local var: RxPipeline * pipe@[???] */
  pipeline = RxPipelineCreate();
  if (pipeline != (RxPipeline *)0x0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: RxLockedPipe * lockedPipe@[???] */
    pipeline->pluginId = 2;
    pRVar1 = RxPipelineLock(pipeline);
    if (pRVar1 != (RxPipeline *)0x0) {
      nodeDef0 = RxNodeDefinitionGetOpenGLWorldSectorAllInOne();
      pRVar1 = RxLockedPipeAddFragment(pRVar1,(RwUInt32 *)0x0,nodeDef0,0);
      pRVar1 = RxLockedPipeUnlock(pRVar1);
      if (pRVar1 != (RxPipeline *)0x0) {
        *(RxPipeline **)((long)RwEngineInstance + (long)_rxPipelineGlobalsOffset + 0x88) = pipeline;
        RpWorldSetDefaultSectorPipeline(pipeline);
        return 1;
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
| 0 | `0x3cdb60` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d2f0, 8)` | Direct function call |
| 1 | `0x3cdb60` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x3cdb60` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x3cdb68` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x3cdb68` | **CBRANCH** | `` | `(ram, 0x3cdbe0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x3cdb74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4)` | Store value to memory address |
| 6 | `0x3cdb74` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x3cdb74` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x3cdb74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x3cdb78` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3240d0, 8), (register, 0x4000, 8)` | Direct function call |
| 10 | `0x3cdb78` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x3cdb78` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x3cdb80` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x3cdb80` | **CBRANCH** | `` | `(ram, 0x3cdbd4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x3cdb84` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x330fc0, 8)` | Direct function call |
| 15 | `0x3cdb84` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x3cdb84` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x3cdb98` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323440, 8), (register, 0x4000, 8), (const, 0x0, 8), (register...` | Direct function call |
| 18 | `0x3cdb98` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x3cdb98` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x3cdb9c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32ada0, 8), (register, 0x4000, 8)` | Direct function call |
| 21 | `0x3cdb9c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x3cdb9c` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x3cdba0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 24 | `0x3cdba0` | **CBRANCH** | `` | `(ram, 0x3cdbd4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 25 | `0x3cdbbc` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a778, 4)` | Sign-extend integer to a larger bit-width |
| 26 | `0x3cdbc4` | **INT_ADD** | `(unique, 0x10000062, 8)` | `(unique, 0x1000005a, 8), (unique, 0x10000052, 8)` | Integer addition |
| 27 | `0x3cdbc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 28 | `0x3cdbc4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x3cdbc4` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x3cdbc4` | **INT_ADD** | `(unique, 0x10000052, 8)` | `(register, 0x4048, 8), (const, 0x88, 8)` | Integer addition |
| 31 | `0x3cdbc4` | **CAST** | `(unique, 0x1000005a, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 32 | `0x3cdbc4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000062, 8)` | Type cast without changing bit representation |
| 33 | `0x3cdbc8` | **CALL** | `` | `(ram, 0x32fc80, 8), (register, 0x4000, 8)` | Direct function call |
| 34 | `0x3cdbc8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x3cdbc8` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x3cdbd4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x3cdbd4` | **MULTIEQUAL** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (ram, 0x99a778, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x3cdbd8` | **CALL** | `` | `(ram, 0x3251a0, 8), (register, 0x4000, 8)` | Direct function call |
| 39 | `0x3cdbd8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x3cdbd8` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x3cdbe0` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x3cdbe0` | **MULTIEQUAL** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (ram, 0x99a778, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x3cdbe8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 44 | `0x3cdbe8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 45 | `0x3cdbe8` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 46 | `0x3cdbe8` | **COPY** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4)` | Direct copy/assignment of a value |
| 47 | `0x3cdbe8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 48 | `0x3cdbe8` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 49 | `0x3cdbe8` | **COPY** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4)` | Direct copy/assignment of a value |
| 50 | `0x3cdbe8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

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
| pipeline | (register, 0x4000, 8) | ? | — | 20 | 287 | 267 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 29 | 40 | 11 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 40 | 42 | 2 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 42 | 43 | 1 |
| nodeDef0 | (register, 0x4000, 8) | ? | — | 34 | 40 | 6 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 16

## Decompiler AST

Nodes: 109 | Edges: 108

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3cdb54 | — |
| block_1 | BlockNode | B1 | 0x3cdb6c | — |
| block_2 | BlockNode | B2 | 0x3cdb84 | — |
| block_3 | BlockNode | B3 | 0x3cdba4 | — |
| block_4 | BlockNode | B4 | 0x3cdbd4 | — |
| block_5 | BlockNode | B5 | 0x3cdbe0 | — |
| stmt_0 | StmtNode | call | 0x3cdb60 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x31d2f0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3cdb60 | 1 |
| expr_3 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x14, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3cdb60 | 2 |
| expr_5 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0x14, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3cdb68 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x3cdb68 | 4 |
| expr_9 | ExprNode | None (ram, 0x3cdbe0, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | store | 0x3cdb74 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3cdb74 | 6 |
| expr_13 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x1b, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3cdb74 | 7 |
| expr_15 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0x1b, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3cdb74 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_18 | StmtNode | call | 0x3cdb78 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (ram, 0x3240d0, 8), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3cdb78 | 10 |
| expr_21 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x1d, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3cdb78 | 11 |
| expr_23 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0x1d, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3cdb80 | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x3cdb80 | 13 |
| expr_27 | ExprNode | None (ram, 0x3cdbd4, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | call | 0x3cdb84 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (ram, 0x330fc0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3cdb84 | 15 |
| expr_31 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x22, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3cdb84 | 16 |
| expr_33 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0x22, 4) | — | — |
| stmt_34 | StmtNode | call | 0x3cdb98 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (ram, 0x323440, 8), (register, 0x4000, 8), (const, 0x0,... | — | — |
| stmt_36 | StmtNode | assignment | 0x3cdb98 | 18 |
| expr_37 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x28, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3cdb98 | 19 |
| expr_39 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0x28, 4) | — | — |
| stmt_40 | StmtNode | call | 0x3cdb9c | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (ram, 0x32ada0, 8), (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3cdb9c | 21 |
| expr_43 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x2a, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3cdb9c | 22 |
| expr_45 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0x2a, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3cdba0 | 23 |
| expr_47 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x3cdba0 | 24 |
| expr_49 | ExprNode | None (ram, 0x3cdbd4, 1), (unique, 0x31600, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x3cdbbc | 25 |
| expr_51 | ExprNode | (register, 0x4048, 8) (ram, 0x99a778, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3cdbc4 | 26 |
| expr_53 | ExprNode | (unique, 0x10000062, 8) (unique, 0x1000005a, 8), (unique, 0x10000052, 8) | — | — |
| stmt_54 | StmtNode | store | 0x3cdbc4 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3cdbc4 | 28 |
| expr_57 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x41, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3cdbc4 | 29 |
| expr_59 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0x41, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3cdbc4 | 30 |
| expr_61 | ExprNode | (unique, 0x10000052, 8) (register, 0x4048, 8), (const, 0x88, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3cdbc4 | 31 |
| expr_63 | ExprNode | (unique, 0x1000005a, 8) (ram, 0x99a358, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3cdbc4 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000062, 8) | — | — |
| stmt_66 | StmtNode | call | 0x3cdbc8 | 33 |
| expr_67 | ExprNode | None (ram, 0x32fc80, 8), (register, 0x4000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3cdbc8 | 34 |
| expr_69 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x43, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3cdbc8 | 35 |
| expr_71 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0x43, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3cdbd4 | 36 |
| expr_73 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3cdbd4 | 37 |
| expr_75 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (ram, 0x99a778, 4) | — | — |
| stmt_76 | StmtNode | call | 0x3cdbd8 | 38 |
| expr_77 | ExprNode | None (ram, 0x3251a0, 8), (register, 0x4000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3cdbd8 | 39 |
| expr_79 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x57, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3cdbd8 | 40 |
| expr_81 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0x57, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3cdbe0 | 41 |
| expr_83 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3cdbe0 | 42 |
| expr_85 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (ram, 0x99a778, 4) | — | — |
| stmt_86 | StmtNode | return | 0x3cdbe8 | 43 |
| expr_87 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3cdbe8 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3cdbe8 | 45 |
| expr_91 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3cdbe8 | 46 |
| expr_93 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3cdbe8 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3cdbe8 | 48 |
| expr_97 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3cdbe8 | 49 |
| expr_99 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4) | — | — |
| stmt_100 | StmtNode | return | 0x3cdbe8 | 50 |
| expr_101 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3cdb60 | (register, 0x4000, 8) = (ram, 0x31d2f0, 8)() | (register, 0x4000, 8) | (ram, 0x31d2f0, 8) | inferred |
| 1 | 0x3cdb60 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x14, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x14, 4) | inferred |
| 2 | 0x3cdb60 | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0x14, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0x14, 4) | inferred |
| 3 | 0x3cdb68 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x3cdb68 | if ((unique, 0x31600, 1)) goto (ram, 0x3cdbe0, 1) |  | (ram, 0x3cdbe0, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x3cdb74 | *((unique, 0xc000, 8)) = (const, 0x2, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4) | exact |
| 6 | 0x3cdb74 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1b, 4) | inferred |
| 7 | 0x3cdb74 | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0x1b, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0x1b, 4) | inferred |
| 8 | 0x3cdb74 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 9 | 0x3cdb78 | (register, 0x4000, 8) = (ram, 0x3240d0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x3240d0, 8), (register, 0x4000, 8) | inferred |
| 10 | 0x3cdb78 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1d, 4) | inferred |
| 11 | 0x3cdb78 | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0x1d, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0x1d, 4) | inferred |
| 12 | 0x3cdb80 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x3cdb80 | if ((unique, 0x31600, 1)) goto (ram, 0x3cdbd4, 1) |  | (ram, 0x3cdbd4, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x3cdb84 | (register, 0x4000, 8) = (ram, 0x330fc0, 8)() | (register, 0x4000, 8) | (ram, 0x330fc0, 8) | inferred |
| 15 | 0x3cdb84 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x22, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x22, 4) | inferred |
| 16 | 0x3cdb84 | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0x22, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0x22, 4) | inferred |
| 17 | 0x3cdb98 | (register, 0x4000, 8) = (ram, 0x323440, 8)((register, 0x4000, 8), (const, 0x0, 8), (register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x4000, 8) | (ram, 0x323440, 8), (register, 0x4000, 8), (const, 0x0, 8), (regist... | inferred |
| 18 | 0x3cdb98 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x28, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x28, 4) | inferred |
| 19 | 0x3cdb98 | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0x28, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0x28, 4) | inferred |
| 20 | 0x3cdb9c | (register, 0x4000, 8) = (ram, 0x32ada0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x32ada0, 8), (register, 0x4000, 8) | inferred |
| 21 | 0x3cdb9c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2a, 4) | inferred |
| 22 | 0x3cdb9c | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0x2a, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0x2a, 4) | inferred |
| 23 | 0x3cdba0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x3cdba0 | if ((unique, 0x31600, 1)) goto (ram, 0x3cdbd4, 1) |  | (ram, 0x3cdbd4, 1), (unique, 0x31600, 1) | inferred |
| 25 | 0x3cdbbc | (register, 0x4048, 8) = int_sext((ram, 0x99a778, 4)) | (register, 0x4048, 8) | (ram, 0x99a778, 4) | inferred |
| 26 | 0x3cdbc4 | (unique, 0x10000062, 8) = (unique, 0x1000005a, 8) + (unique, 0x10000052, 8) | (unique, 0x10000062, 8) | (unique, 0x1000005a, 8), (unique, 0x10000052, 8) | exact |
| 27 | 0x3cdbc4 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 28 | 0x3cdbc4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x41, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x41, 4) | inferred |
| 29 | 0x3cdbc4 | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0x41, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0x41, 4) | inferred |
| 30 | 0x3cdbc4 | (unique, 0x10000052, 8) = (register, 0x4048, 8) + (const, 0x88, 8) | (unique, 0x10000052, 8) | (register, 0x4048, 8), (const, 0x88, 8) | exact |
| 31 | 0x3cdbc4 | (unique, 0x1000005a, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000005a, 8) | (ram, 0x99a358, 8) | inferred |
| 32 | 0x3cdbc4 | (unique, 0xc200, 8) = cast((unique, 0x10000062, 8)) | (unique, 0xc200, 8) | (unique, 0x10000062, 8) | inferred |
| 33 | 0x3cdbc8 | (ram, 0x32fc80, 8)((register, 0x4000, 8)) |  | (ram, 0x32fc80, 8), (register, 0x4000, 8) | inferred |
| 34 | 0x3cdbc8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x43, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x43, 4) | inferred |
| 35 | 0x3cdbc8 | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0x43, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0x43, 4) | inferred |
| 36 | 0x3cdbd4 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 37 | 0x3cdbd4 | (ram, 0x99a778, 4) = phi((ram, 0x99a778, 4), (ram, 0x99a778, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (ram, 0x99a778, 4) | inferred |
| 38 | 0x3cdbd8 | (ram, 0x3251a0, 8)((register, 0x4000, 8)) |  | (ram, 0x3251a0, 8), (register, 0x4000, 8) | inferred |
| 39 | 0x3cdbd8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x57, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x57, 4) | inferred |
| 40 | 0x3cdbd8 | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0x57, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0x57, 4) | inferred |
| 41 | 0x3cdbe0 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 42 | 0x3cdbe0 | (ram, 0x99a778, 4) = phi((ram, 0x99a778, 4), (ram, 0x99a778, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (ram, 0x99a778, 4) | inferred |
| 43 | 0x3cdbe8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 44 | 0x3cdbe8 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 45 | 0x3cdbe8 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 46 | 0x3cdbe8 | (ram, 0x99a778, 4) = copy((ram, 0x99a778, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4) | inferred |
| 47 | 0x3cdbe8 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 48 | 0x3cdbe8 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 49 | 0x3cdbe8 | (ram, 0x99a778, 4) = copy((ram, 0x99a778, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4) | inferred |
| 50 | 0x3cdbe8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x3cdb54\n0x3cdb68"]
    BB1["Block 1\n0x3cdb6c\n0x3cdb80"]
    BB2["Block 2\n0x3cdb84\n0x3cdba0"]
    BB3["Block 3\n0x3cdba4\n0x3cdbe8"]
    BB4["Block 4\n0x3cdbd4\n0x3cdbdc"]
    BB5["Block 5\n0x3cdbe0\n0x3cdbe8"]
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
| 0 | 0x3cdb54 | 0x3cdb68 | 0 | 2 |
| 1 | 0x3cdb6c | 0x3cdb80 | 1 | 2 |
| 2 | 0x3cdb84 | 0x3cdba0 | 1 | 2 |
| 3 | 0x3cdba4 | 0x3cdbe8 | 1 | 0 |
| 4 | 0x3cdbd4 | 0x3cdbdc | 2 | 1 |
| 5 | 0x3cdbe0 | 0x3cdbe8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x3cdb54\n0x3cdb6b"]
    BB1["Block 1\n0x3cdb6c\n0x3cdb83"]
    BB2["Block 2\n0x3cdb84\n0x3cdba3"]
    BB3["Block 3\n0x3cdba4\n0x3cdbd3"]
    BB4["Block 4\n0x3cdbd4\n0x3cdbdf"]
    BB5["Block 5\n0x3cdbe0\n0x3cdbeb"]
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
| 0 | 0x3cdb54 | 0x3cdb6b | 6 |
| 1 | 0x3cdb6c | 0x3cdb83 | 6 |
| 2 | 0x3cdb84 | 0x3cdba3 | 8 |
| 3 | 0x3cdba4 | 0x3cdbd3 | 12 |
| 4 | 0x3cdbd4 | 0x3cdbdf | 3 |
| 5 | 0x3cdbe0 | 0x3cdbeb | 3 |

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
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3240d0, 8) |
| call_arg | callee: (ram, 0x330fc0, 8) |
| call_arg | callee: (ram, 0x323440, 8) |
| call_arg | callee: (ram, 0x32ada0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32fc80, 8) |
| call_arg | callee: (ram, 0x3251a0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rpCreatePlatformWorldSectorPipelines["_rpCreatePlatformWorldSectorPipelines"]
    _rpCreatePlatformWorldSectorPipelines_caller["_rpCreatePlatformWorldSectorPipelines"]
    _rpCreatePlatformWorldSectorPipelines_caller --> _rpCreatePlatformWorldSectorPipelines
    RxPipelineCreate_callee["RxPipelineCreate"]
    _rpCreatePlatformWorldSectorPipelines -->|"call"| RxPipelineCreate_callee
    RxPipelineLock_callee["RxPipelineLock"]
    _rpCreatePlatformWorldSectorPipelines -->|"call"| RxPipelineLock_callee
    RxNodeDefinitionGetOpenGLWorldSectorAllInOne_callee["RxNodeDefinitionGetOpenGLWorldSectorAllInOne"]
    _rpCreatePlatformWorldSectorPipelines -->|"call"| RxNodeDefinitionGetOpenGLWorldSectorAllInOne_callee
    RxLockedPipeAddFragment_callee["RxLockedPipeAddFragment"]
    _rpCreatePlatformWorldSectorPipelines -->|"call"| RxLockedPipeAddFragment_callee
    RxLockedPipeUnlock_callee["RxLockedPipeUnlock"]
    _rpCreatePlatformWorldSectorPipelines -->|"call"| RxLockedPipeUnlock_callee
    RpWorldSetDefaultSectorPipeline_callee["RpWorldSetDefaultSectorPipeline"]
    _rpCreatePlatformWorldSectorPipelines -->|"call"| RpWorldSetDefaultSectorPipeline_callee
    _rxPipelineDestroy_callee["_rxPipelineDestroy"]
    _rpCreatePlatformWorldSectorPipelines -->|"call"| _rxPipelineDestroy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rpCreatePlatformWorldSectorPipelines` | `—` | `0x328bd0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RxPipelineCreate` | `—` | `0x31d2f0` | `0x3cdb60` | No | Yes | RxPipelineCreate |
| `RxPipelineLock` | `—` | `0x3240d0` | `0x3cdb78` | No | Yes | RxPipelineLock |
| `RxNodeDefinitionGetOpenGLWorldSectorAllInOne` | `—` | `0x330fc0` | `0x3cdb84` | No | Yes | RxNodeDefinitionGetOpenGLWorldSectorAllInOne |
| `RxLockedPipeAddFragment` | `—` | `0x323440` | `0x3cdb98` | No | Yes | RxLockedPipeAddFragment |
| `RxLockedPipeUnlock` | `—` | `0x32ada0` | `0x3cdb9c` | No | Yes | RxLockedPipeUnlock |
| `RpWorldSetDefaultSectorPipeline` | `—` | `0x32fc80` | `0x3cdbc8` | No | Yes | RpWorldSetDefaultSectorPipeline |
| `_rxPipelineDestroy` | `—` | `0x3251a0` | `0x3cdbd8` | No | Yes | _rxPipelineDestroy |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945698` | — | — | DATA | No | Yes |
| `0x328bdc` | _rpCreatePlatformWorldSectorPipelines | — | COMPUTED_CALL | Yes | Yes |
| `0x86b848` | — | — | INDIRECTION | No | Yes |
| `0x89ab48` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | _rpCreatePlatformWorldSectorPipelines | — | WRITE | Yes | Yes |
