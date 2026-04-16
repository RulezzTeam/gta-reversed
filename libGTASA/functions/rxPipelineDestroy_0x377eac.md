# Function: `_rxPipelineDestroy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x377eac` |
| **Signature** | `void _rxPipelineDestroy(RxPipeline * Pipeline)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 38 |
| **Body Range** | `0x377eac` .. `0x377f43` |

## Function Metadata

**Comment:**

p2core.cpp:2294
DWARF DIE: 1047d2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x377eac
 * Signature: void _rxPipelineDestroy(RxPipeline * Pipeline)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PipelineNodeDestroy @ 0x37755c | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ? @ (register, 0x4010, 8) | (global)
 * TYPE: RxPipelineNode * | RxPipelineNode
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: RxPipeline * | RxPipeline
 */

/* p2core.cpp:2294
   DWARF DIE: 1047d2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void _rxPipelineDestroy(RxPipeline *Pipeline)

{
  RxPipelineNode *pRVar1;
  RwUInt32 RVar2;
  
  if (Pipeline != (RxPipeline *)0x0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: RwUInt32 i@[???]
                       Unresolved local var: RwUInt32 numNodes@[???]
                       Unresolved local var: RxPipelineNode * Node@[???] */
    RVar2 = Pipeline->numNodes;
    if (RVar2 != 0) {
      pRVar1 = Pipeline->nodes;
      do {
        pRVar1 = PipelineNodeDestroy(pRVar1,Pipeline);
        RVar2 = RVar2 - 1;
        pRVar1 = pRVar1 + 1;
      } while (RVar2 != 0);
    }
    Pipeline->nodes = (RxPipelineNode *)0x0;
    if (Pipeline->superBlock != (void *)0x0) {
      (**(code **)((long)RwEngineInstance + 0x250))();
      Pipeline->superBlock = (void *)0x0;
      Pipeline->superBlockSize = 0;
    }
                    /* WARNING: Could not recover jumptable at 0x00377f34. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)((long)RwEngineInstance + 0x270))
              (*(undefined8 *)((long)RwEngineInstance + (long)_rxPipelineGlobalsOffset),Pipeline);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x377ebc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x377ebc` | **CBRANCH** | `` | `(ram, 0x377f38, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x377ec0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x377ec0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x377ec4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5 | `0x377ec4` | **CBRANCH** | `` | `(ram, 0x377ee0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x377ec8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x377ec8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x377ecc` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x377ecc` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x377ecc` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x377ecc` | **MULTIEQUAL** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (ram, 0x99a778, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x377ed0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x37755c, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 13 | `0x377ed0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x377ed0` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x377ed4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer subtraction |
| 16 | `0x377ed8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x377edc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 18 | `0x377edc` | **CBRANCH** | `` | `(ram, 0x377ecc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 19 | `0x377ee0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x377ee0` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x377ee0` | **MULTIEQUAL** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (ram, 0x99a778, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x377ee0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x377ee4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 24 | `0x377ee4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x377ee4` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x377ee4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x377ee8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 28 | `0x377ee8` | **CBRANCH** | `` | `(ram, 0x377f08, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 29 | `0x377ef8` | **INT_ADD** | `(unique, 0x10000062, 8)` | `(unique, 0x1000005a, 8), (const, 0x250, 8)` | Integer addition |
| 30 | `0x377ef8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x377ef8` | **CAST** | `(unique, 0x1000005a, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 32 | `0x377ef8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000062, 8)` | Type cast without changing bit representation |
| 33 | `0x377efc` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 34 | `0x377efc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x377efc` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x377f00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 37 | `0x377f00` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x377f00` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x377f00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x377f04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 41 | `0x377f04` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x377f04` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x377f04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x377f08` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x377f08` | **MULTIEQUAL** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (ram, 0x99a778, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x377f24` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a778, 4)` | Sign-extend integer to a larger bit-width |
| 47 | `0x377f28` | **INT_ADD** | `(unique, 0x10000072, 8)` | `(unique, 0x1000006a, 8), (const, 0x270, 8)` | Integer addition |
| 48 | `0x377f28` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 49 | `0x377f28` | **CAST** | `(unique, 0x1000006a, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 50 | `0x377f28` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000072, 8)` | Type cast without changing bit representation |
| 51 | `0x377f2c` | **INT_ADD** | `(unique, 0x10000082, 8)` | `(unique, 0x1000007a, 8), (register, 0x4048, 8)` | Integer addition |
| 52 | `0x377f2c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 53 | `0x377f2c` | **CAST** | `(unique, 0x1000007a, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 54 | `0x377f2c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000082, 8)` | Type cast without changing bit representation |
| 55 | `0x377f34` | **CALLIND** | `` | `(register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 56 | `0x377f34` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 57 | `0x377f34` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x377f34` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 59 | `0x377f34` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x377f34` | **COPY** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4)` | Direct copy/assignment of a value |
| 61 | `0x377f40` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 62 | `0x377f40` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 63 | `0x377f40` | **COPY** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SUB | Integer subtraction |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (unique, 0x23700, 8) | ? | — | 170 | 258 | 88 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 31 | 170 | 139 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 28 | 170 | 142 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 31 | 258 | 227 |
| RVar2 | (unique, 0x48f00, 4) | ? | — | 23 | 204 | 181 |
| RVar2 | (unique, 0x78c00, 4) | ? | — | 32 | 204 | 172 |
| RVar2 | (register, 0x40a0, 4) | ? | — | 32 | 204 | 172 |
| Pipeline | (register, 0x4000, 8) | ? | — | 20 | 262 | 242 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Pipeline | RxPipeline * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | 0x377ecc | CALL@0x377ed0 |
| RVar2 | (register, 0x40a0, 4) | 0x377ecc | INT_SUB@0x377ed4 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 25

## Decompiler AST

Nodes: 137 | Edges: 136

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x377eac | — |
| block_1 | BlockNode | B1 | 0x377f38 | — |
| block_2 | BlockNode | B2 | 0x377ec0 | — |
| block_3 | BlockNode | B3 | 0x377ec8 | — |
| block_4 | BlockNode | B4 | 0x377ecc | — |
| block_5 | BlockNode | B5 | 0x377ee0 | — |
| block_6 | BlockNode | B6 | 0x377eec | — |
| block_7 | BlockNode | B7 | 0x377f08 | — |
| stmt_0 | StmtNode | assignment | 0x377ebc | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x377ebc | 1 |
| expr_3 | ExprNode | None (ram, 0x377f38, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x377ec0 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x377ec0 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x377ec4 | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x377ec4 | 5 |
| expr_11 | ExprNode | None (ram, 0x377ee0, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | load | 0x377ec8 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x377ec8 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x377ecc | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x377ecc | 9 |
| expr_19 | ExprNode | (register, 0x40a0, 4) (unique, 0x48f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x377ecc | 10 |
| expr_21 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x377ecc | 11 |
| expr_23 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (ram, 0x99a778, 4) | — | — |
| stmt_24 | StmtNode | call | 0x377ed0 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (ram, 0x37755c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_26 | StmtNode | assignment | 0x377ed0 | 13 |
| expr_27 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x1f, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x377ed0 | 14 |
| expr_29 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0x1f, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x377ed4 | 15 |
| expr_31 | ExprNode | (unique, 0x78c00, 4) (register, 0x40a0, 4), (const, 0x1, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x377ed8 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x50, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x377edc | 17 |
| expr_35 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x377edc | 18 |
| expr_37 | ExprNode | None (ram, 0x377ecc, 1), (unique, 0x31300, 1) | — | — |
| stmt_38 | StmtNode | load | 0x377ee0 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x377ee0 | 20 |
| expr_41 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x377ee0 | 21 |
| expr_43 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (ram, 0x99a778, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x377ee0 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_46 | StmtNode | store | 0x377ee4 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x377ee4 | 24 |
| expr_49 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x2f, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x377ee4 | 25 |
| expr_51 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0x2f, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x377ee4 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x377ee8 | 27 |
| expr_55 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x377ee8 | 28 |
| expr_57 | ExprNode | None (ram, 0x377f08, 1), (unique, 0x31600, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x377ef8 | 29 |
| expr_59 | ExprNode | (unique, 0x10000062, 8) (unique, 0x1000005a, 8), (const, 0x250, 8) | — | — |
| stmt_60 | StmtNode | load | 0x377ef8 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x377ef8 | 31 |
| expr_63 | ExprNode | (unique, 0x1000005a, 8) (ram, 0x99a358, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x377ef8 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000062, 8) | — | — |
| stmt_66 | StmtNode | call | 0x377efc | 33 |
| expr_67 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x377efc | 34 |
| expr_69 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3b, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x377efc | 35 |
| expr_71 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0x3b, 4) | — | — |
| stmt_72 | StmtNode | store | 0x377f00 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x377f00 | 37 |
| expr_75 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3e, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x377f00 | 38 |
| expr_77 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0x3e, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x377f00 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_80 | StmtNode | store | 0x377f04 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x377f04 | 41 |
| expr_83 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x41, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x377f04 | 42 |
| expr_85 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0x41, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x377f04 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x377f08 | 44 |
| expr_89 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x377f08 | 45 |
| expr_91 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (ram, 0x99a778, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x377f24 | 46 |
| expr_93 | ExprNode | (register, 0x4048, 8) (ram, 0x99a778, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x377f28 | 47 |
| expr_95 | ExprNode | (unique, 0x10000072, 8) (unique, 0x1000006a, 8), (const, 0x270, 8) | — | — |
| stmt_96 | StmtNode | load | 0x377f28 | 48 |
| expr_97 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x377f28 | 49 |
| expr_99 | ExprNode | (unique, 0x1000006a, 8) (ram, 0x99a358, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x377f28 | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000072, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x377f2c | 51 |
| expr_103 | ExprNode | (unique, 0x10000082, 8) (unique, 0x1000007a, 8), (register, 0x4048, 8) | — | — |
| stmt_104 | StmtNode | load | 0x377f2c | 52 |
| expr_105 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x377f2c | 53 |
| expr_107 | ExprNode | (unique, 0x1000007a, 8) (ram, 0x99a358, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x377f2c | 54 |
| expr_109 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000082, 8) | — | — |
| stmt_110 | StmtNode | call | 0x377f34 | 55 |
| expr_111 | ExprNode | None (register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_112 | StmtNode | return | 0x377f34 | 56 |
| expr_113 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x377f34 | 57 |
| expr_115 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x63, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x377f34 | 58 |
| expr_117 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x377f34 | 59 |
| expr_119 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0x63, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x377f34 | 60 |
| expr_121 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4) | — | — |
| stmt_122 | StmtNode | return | 0x377f40 | 61 |
| expr_123 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x377f40 | 62 |
| expr_125 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x377f40 | 63 |
| expr_127 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x377ebc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x377ebc | if ((unique, 0x31600, 1)) goto (ram, 0x377f38, 1) |  | (ram, 0x377f38, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x377ec0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x377ec0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 4 | 0x377ec4 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 5 | 0x377ec4 | if ((unique, 0x31500, 1)) goto (ram, 0x377ee0, 1) |  | (ram, 0x377ee0, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x377ec8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x377ec8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 8 | 0x377ecc | (register, 0x4000, 8) = phi((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 9 | 0x377ecc | (register, 0x40a0, 4) = phi((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (register, 0x40a0, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 10 | 0x377ecc | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 11 | 0x377ecc | (ram, 0x99a778, 4) = phi((ram, 0x99a778, 4), (ram, 0x99a778, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (ram, 0x99a778, 4) | inferred |
| 12 | 0x377ed0 | (register, 0x4000, 8) = (ram, 0x37755c, 8)((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x37755c, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 13 | 0x377ed0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1f, 4) | inferred |
| 14 | 0x377ed0 | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0x1f, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0x1f, 4) | inferred |
| 15 | 0x377ed4 | (unique, 0x78c00, 4) = (register, 0x40a0, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x40a0, 4), (const, 0x1, 4) | exact |
| 16 | 0x377ed8 | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x50, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x50, 8) | inferred |
| 17 | 0x377edc | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 18 | 0x377edc | if ((unique, 0x31300, 1)) goto (ram, 0x377ecc, 1) |  | (ram, 0x377ecc, 1), (unique, 0x31300, 1) | inferred |
| 19 | 0x377ee0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x377ee0 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 21 | 0x377ee0 | (ram, 0x99a778, 4) = phi((ram, 0x99a778, 4), (ram, 0x99a778, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (ram, 0x99a778, 4) | inferred |
| 22 | 0x377ee0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 23 | 0x377ee4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 24 | 0x377ee4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2f, 4) | inferred |
| 25 | 0x377ee4 | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0x2f, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0x2f, 4) | inferred |
| 26 | 0x377ee4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 27 | 0x377ee8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x377ee8 | if ((unique, 0x31600, 1)) goto (ram, 0x377f08, 1) |  | (ram, 0x377f08, 1), (unique, 0x31600, 1) | inferred |
| 29 | 0x377ef8 | (unique, 0x10000062, 8) = (unique, 0x1000005a, 8) + (const, 0x250, 8) | (unique, 0x10000062, 8) | (unique, 0x1000005a, 8), (const, 0x250, 8) | exact |
| 30 | 0x377ef8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x377ef8 | (unique, 0x1000005a, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000005a, 8) | (ram, 0x99a358, 8) | inferred |
| 32 | 0x377ef8 | (unique, 0xc200, 8) = cast((unique, 0x10000062, 8)) | (unique, 0xc200, 8) | (unique, 0x10000062, 8) | inferred |
| 33 | 0x377efc | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 34 | 0x377efc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3b, 4) | inferred |
| 35 | 0x377efc | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0x3b, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0x3b, 4) | inferred |
| 36 | 0x377f00 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 37 | 0x377f00 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3e, 4) | inferred |
| 38 | 0x377f00 | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0x3e, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0x3e, 4) | inferred |
| 39 | 0x377f00 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 40 | 0x377f04 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 41 | 0x377f04 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x41, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x41, 4) | inferred |
| 42 | 0x377f04 | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0x41, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0x41, 4) | inferred |
| 43 | 0x377f04 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 44 | 0x377f08 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 45 | 0x377f08 | (ram, 0x99a778, 4) = phi((ram, 0x99a778, 4), (ram, 0x99a778, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (ram, 0x99a778, 4) | inferred |
| 46 | 0x377f24 | (register, 0x4048, 8) = int_sext((ram, 0x99a778, 4)) | (register, 0x4048, 8) | (ram, 0x99a778, 4) | inferred |
| 47 | 0x377f28 | (unique, 0x10000072, 8) = (unique, 0x1000006a, 8) + (const, 0x270, 8) | (unique, 0x10000072, 8) | (unique, 0x1000006a, 8), (const, 0x270, 8) | exact |
| 48 | 0x377f28 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 49 | 0x377f28 | (unique, 0x1000006a, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000006a, 8) | (ram, 0x99a358, 8) | inferred |
| 50 | 0x377f28 | (unique, 0xc200, 8) = cast((unique, 0x10000072, 8)) | (unique, 0xc200, 8) | (unique, 0x10000072, 8) | inferred |
| 51 | 0x377f2c | (unique, 0x10000082, 8) = (unique, 0x1000007a, 8) + (register, 0x4048, 8) | (unique, 0x10000082, 8) | (unique, 0x1000007a, 8), (register, 0x4048, 8) | exact |
| 52 | 0x377f2c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 53 | 0x377f2c | (unique, 0x1000007a, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000007a, 8) | (ram, 0x99a358, 8) | inferred |
| 54 | 0x377f2c | (unique, 0xe300, 8) = cast((unique, 0x10000082, 8)) | (unique, 0xe300, 8) | (unique, 0x10000082, 8) | inferred |
| 55 | 0x377f34 | (register, 0x4010, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 56 | 0x377f34 | return  |  | (const, 0x1, 4) | inferred |
| 57 | 0x377f34 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x63, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x63, 4) | inferred |
| 58 | 0x377f34 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 59 | 0x377f34 | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0x63, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0x63, 4) | inferred |
| 60 | 0x377f34 | (ram, 0x99a778, 4) = copy((ram, 0x99a778, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4) | inferred |
| 61 | 0x377f40 | return  |  | (const, 0x0, 8) | inferred |
| 62 | 0x377f40 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 63 | 0x377f40 | (ram, 0x99a778, 4) = copy((ram, 0x99a778, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x377eac\n0x377ebc"]
    BB1["Block 1\n0x377f38\n0x377f40"]
    BB2["Block 2\n0x377ec0\n0x377ec4"]
    BB3["Block 3\n0x377ec8\n0x377ec8"]
    BB4["Block 4\n0x377ecc\n0x377edc"]
    BB5["Block 5\n0x377ee0\n0x377ee8"]
    BB6["Block 6\n0x377eec\n0x377f04"]
    BB7["Block 7\n0x377f08\n0x377f34"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x377eac | 0x377ebc | 0 | 2 |
| 1 | 0x377f38 | 0x377f40 | 1 | 0 |
| 2 | 0x377ec0 | 0x377ec4 | 1 | 2 |
| 3 | 0x377ec8 | 0x377ec8 | 1 | 1 |
| 4 | 0x377ecc | 0x377edc | 2 | 2 |
| 5 | 0x377ee0 | 0x377ee8 | 2 | 2 |
| 6 | 0x377eec | 0x377f04 | 1 | 1 |
| 7 | 0x377f08 | 0x377f34 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x377eac\n0x377ebf"]
    BB1["Block 1\n0x377ec0\n0x377ec7"]
    BB2["Block 2\n0x377ec8\n0x377ecb"]
    BB3["Block 3\n0x377ecc\n0x377edf"]
    BB4["Block 4\n0x377ee0\n0x377eeb"]
    BB5["Block 5\n0x377eec\n0x377f07"]
    BB6["Block 6\n0x377f08\n0x377f37"]
    BB7["Block 7\n0x377f38\n0x377f43"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x377eac | 0x377ebf | 5 |
| 1 | 0x377ec0 | 0x377ec7 | 2 |
| 2 | 0x377ec8 | 0x377ecb | 1 |
| 3 | 0x377ecc | 0x377edf | 5 |
| 4 | 0x377ee0 | 0x377eeb | 3 |
| 5 | 0x377eec | 0x377f07 | 7 |
| 6 | 0x377f08 | 0x377f37 | 12 |
| 7 | 0x377f38 | 0x377f43 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 5 | 6 |
| 5 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Pipeline | RxPipeline * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x37755c, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4010, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _rxPipelineDestroy["_rxPipelineDestroy"]
    _rxPipelineDestroy_caller["_rxPipelineDestroy"]
    _rxPipelineDestroy_caller --> _rxPipelineDestroy
    PipelineNodeDestroy_callee["PipelineNodeDestroy"]
    _rxPipelineDestroy -->|"call"| PipelineNodeDestroy_callee
    None_callee[""]
    _rxPipelineDestroy --->|"indirect"| None_callee
    None_callee[""]
    _rxPipelineDestroy --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rxPipelineDestroy` | `—` | `0x3251a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PipelineNodeDestroy` | `—` | `0x37755c` | `0x377ed0` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x377efc` | Yes | No |  |
| `(register, 0x4010, 8)` | `—` | `(register, 0x4010, 8)` | `0x377f34` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943980` | — | — | DATA | No | Yes |
| `0x3251ac` | _rxPipelineDestroy | — | COMPUTED_CALL | Yes | Yes |
| `0x869078` | — | — | INDIRECTION | No | Yes |
| `0x890bc0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | _rxPipelineDestroy | — | WRITE | Yes | Yes |
