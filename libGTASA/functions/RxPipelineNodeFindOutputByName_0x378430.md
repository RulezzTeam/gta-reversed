# Function: `RxPipelineNodeFindOutputByName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x378430` |
| **Signature** | `RwUInt32 * RxPipelineNodeFindOutputByName(RxPipelineNode * node, RwChar * outputname)` |
| **Return Type** | `RwUInt32 *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 42 |
| **Body Range** | `0x378430` .. `0x3784d7` |

## Function Metadata

**Comment:**

p2define.cpp:1137
DWARF DIE: 1080e1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x378430
 * Signature: RwUInt32 * RxPipelineNodeFindOutputByName(RxPipelineNode * node, RwChar * outputname)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: int | int
 * TYPE: RxPipelineNode * | RxPipelineNode
 * TYPE: RwChar * | RwChar
 * TYPE: RxNodeDefinition * | RxNodeDefinition
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: RxOutputSpec * | RxOutputSpec
 * TYPE: long | long
 */

/* p2define.cpp:1137
   DWARF DIE: 1080e1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwUInt32 * RxPipelineNodeFindOutputByName(RxPipelineNode *node,RwChar *outputname)

{
  RwUInt32 RVar1;
  int iVar2;
  RxNodeDefinition *pRVar3;
  long lVar4;
  int iVar5;
  RxOutputSpec *pRVar6;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: int n@[???]
                       Unresolved local var: int numouts@[???]
                       Unresolved local var: RxOutputSpec * out@[???] */
  if ((((node != (RxPipelineNode *)0x0) && (outputname != (RwChar *)0x0)) &&
      (pRVar3 = node->nodeDef, pRVar3 != (RxNodeDefinition *)0x0)) &&
     (RVar1 = (pRVar3->io).numOutputs, 0 < (int)RVar1)) {
    pRVar6 = (pRVar3->io).outputs;
    lVar4 = 0;
    iVar5 = 0;
    do {
      iVar2 = (**(code **)((long)RwEngineInstance + 0x210))(pRVar6->name,outputname);
      if (iVar2 == 0) {
        return (RwUInt32 *)((long)node->outputs + lVar4);
      }
      iVar5 = iVar5 + 1;
      pRVar6 = pRVar6 + 1;
      lVar4 = lVar4 + 4;
    } while (iVar5 < (int)RVar1);
  }
  return (RwUInt32 *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x378450` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x378450` | **CBRANCH** | `` | `(ram, 0x3784c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x378458` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x378458` | **CBRANCH** | `` | `(ram, 0x3784c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x37845c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000001d, 8)` | Load value from memory address |
| 5 | `0x37845c` | **PTRSUB** | `(unique, 0x1000001d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x378460` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x378460` | **CBRANCH** | `` | `(ram, 0x3784c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x378464` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x378464` | **PTRSUB** | `(unique, 0x10000035, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x378464` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000035, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x37846c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000075, 4)` | Signed integer less-than (<) |
| 12 | `0x37846c` | **CBRANCH** | `` | `(ram, 0x3784b0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 13 | `0x37846c` | **CAST** | `(unique, 0x10000075, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 14 | `0x378474` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x378474` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x378474` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000045, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x37847c` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 18 | `0x378480` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19 | `0x378484` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x378484` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x378484` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x378484` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x378488` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000055, 8)` | Load value from memory address |
| 24 | `0x378488` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x378490` | **INT_ADD** | `(unique, 0x10000081, 8)` | `(unique, 0x10000079, 8), (const, 0x210, 8)` | Integer addition |
| 26 | `0x378490` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x378490` | **CAST** | `(unique, 0x10000079, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 28 | `0x378490` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000081, 8)` | Type cast without changing bit representation |
| 29 | `0x378494` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 30 | `0x378494` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x378498` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 32 | `0x378498` | **CBRANCH** | `` | `(ram, 0x3784b8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 33 | `0x37849c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b8, 4), (const, 0x1, 4)` | Integer addition |
| 34 | `0x3784a0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x3784a8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x4, 8)` | Integer addition |
| 36 | `0x3784ac` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (unique, 0x10000099, 4)` | Signed integer less-than (<) |
| 37 | `0x3784ac` | **CBRANCH** | `` | `(ram, 0x378484, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 38 | `0x3784ac` | **CAST** | `(unique, 0x10000099, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 39 | `0x3784b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 40 | `0x3784b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x3784bc` | **INT_ADD** | `(unique, 0x10000091, 8)` | `(unique, 0x10000089, 8), (register, 0x40b0, 8)` | Integer addition |
| 42 | `0x3784bc` | **CAST** | `(unique, 0x10000089, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 43 | `0x3784bc` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000091, 8)` | Type cast without changing bit representation |
| 44 | `0x3784c0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 45 | `0x3784c0` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x3784c0` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 47 | `0x3784d4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 48 | `0x3784d4` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 49 | `0x3784d4` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 50 | `0x3784d4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar2 | (register, 0x4000, 4) | ? | — | 77 | 78 | 1 |
| node | (register, 0x4000, 8) | ? | — | 36 | 325 | 289 |
| outputname | (register, 0x4008, 8) | ? | — | 39 | 77 | 38 |
| pRVar3 | (register, 0x4040, 8) | ? | — | 42 | 328 | 286 |
| RVar1 | (unique, 0x48f00, 4) | ? | — | 46 | 339 | 293 |
| pRVar6 | (unique, 0x23700, 8) | ? | — | 259 | 331 | 72 |
| pRVar6 | (register, 0x40c0, 8) | ? | — | 259 | 331 | 72 |
| pRVar6 | (register, 0x40c0, 8) | ? | — | 62 | 259 | 197 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 106 | 247 | 141 |
| lVar4 | (register, 0x40b0, 8) | ? | — | 106 | 247 | 141 |
| lVar4 | (register, 0x40b0, 8) | ? | — | 65 | 247 | 182 |
| iVar5 | (unique, 0x22f00, 4) | ? | — | 83 | 269 | 186 |
| iVar5 | (register, 0x40b8, 4) | ? | — | 83 | 269 | 186 |
| iVar5 | (register, 0x40b8, 4) | ? | — | 268 | 269 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| node | RxPipelineNode * | 1 |
| outputname | RwChar * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| node | RxPipelineNode * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar6 | (register, 0x40c0, 8) | 0x378484 | PTRSUB@0x378488, PTRADD@0x3784a0 |
| lVar4 | (register, 0x40b0, 8) | 0x378484 | INT_ADD@0x3784bc, INT_ADD@0x3784a8 |
| iVar5 | (register, 0x40b8, 4) | 0x378484 | INT_ADD@0x37849c |

### SSA Def-Use Graph

Nodes: 14 | Edges: 35

## Decompiler AST

Nodes: 112 | Edges: 111

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x378430 | — |
| block_1 | BlockNode | B1 | 0x378454 | — |
| block_2 | BlockNode | B2 | 0x37845c | — |
| block_3 | BlockNode | B3 | 0x378464 | — |
| block_4 | BlockNode | B4 | 0x378470 | — |
| block_5 | BlockNode | B5 | 0x378484 | — |
| block_6 | BlockNode | B6 | 0x3784b8 | — |
| block_7 | BlockNode | B7 | 0x37849c | — |
| block_8 | BlockNode | B8 | 0x3784c0 | — |
| stmt_0 | StmtNode | assignment | 0x378450 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x378450 | 1 |
| expr_3 | ExprNode | None (ram, 0x3784c0, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x378458 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x378458 | 3 |
| expr_7 | ExprNode | None (ram, 0x3784c0, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x37845c | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000001d, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x37845c | 5 |
| expr_11 | ExprNode | (unique, 0x1000001d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x378460 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x378460 | 7 |
| expr_15 | ExprNode | None (ram, 0x3784c0, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | load | 0x378464 | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x378464 | 9 |
| expr_19 | ExprNode | (unique, 0x10000035, 8) (register, 0x4040, 8), (const, 0x40, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x378464 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000035, 8), (const, 0x18, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x37846c | 11 |
| expr_23 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x10000075, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x37846c | 12 |
| expr_25 | ExprNode | None (ram, 0x3784b0, 1), (unique, 0x2400, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x37846c | 13 |
| expr_27 | ExprNode | (unique, 0x10000075, 4) (unique, 0x48f00, 4) | — | — |
| stmt_28 | StmtNode | load | 0x378474 | 14 |
| expr_29 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x378474 | 15 |
| expr_31 | ExprNode | (unique, 0x10000045, 8) (register, 0x4040, 8), (const, 0x40, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x378474 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000045, 8), (const, 0x20, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x37847c | 17 |
| expr_35 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x378480 | 18 |
| expr_37 | ExprNode | (register, 0x40b8, 4) (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x378484 | 19 |
| expr_39 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x378484 | 20 |
| expr_41 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x378484 | 21 |
| expr_43 | ExprNode | (register, 0x40b8, 4) (register, 0x40b8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x378484 | 22 |
| expr_45 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_46 | StmtNode | load | 0x378488 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000055, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x378488 | 24 |
| expr_49 | ExprNode | (unique, 0x10000055, 8) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x378490 | 25 |
| expr_51 | ExprNode | (unique, 0x10000081, 8) (unique, 0x10000079, 8), (const, 0x210, 8) | — | — |
| stmt_52 | StmtNode | load | 0x378490 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x378490 | 27 |
| expr_55 | ExprNode | (unique, 0x10000079, 8) (ram, 0x99a358, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x378490 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000081, 8) | — | — |
| stmt_58 | StmtNode | call | 0x378494 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_60 | StmtNode | assignment | 0x378494 | 30 |
| expr_61 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x4d, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x378498 | 31 |
| expr_63 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x378498 | 32 |
| expr_65 | ExprNode | None (ram, 0x3784b8, 1), (unique, 0x31500, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x37849c | 33 |
| expr_67 | ExprNode | (unique, 0x22f00, 4) (register, 0x40b8, 4), (const, 0x1, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3784a0 | 34 |
| expr_69 | ExprNode | (unique, 0x23700, 8) (register, 0x40c0, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3784a8 | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x4, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3784ac | 36 |
| expr_73 | ExprNode | (unique, 0x2400, 1) (unique, 0x22f00, 4), (unique, 0x10000099, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x3784ac | 37 |
| expr_75 | ExprNode | None (ram, 0x378484, 1), (unique, 0x2400, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x3784ac | 38 |
| expr_77 | ExprNode | (unique, 0x10000099, 4) (unique, 0x48f00, 4) | — | — |
| stmt_78 | StmtNode | load | 0x3784b8 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3784b8 | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3784bc | 41 |
| expr_83 | ExprNode | (unique, 0x10000091, 8) (unique, 0x10000089, 8), (register, 0x40b0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3784bc | 42 |
| expr_85 | ExprNode | (unique, 0x10000089, 8) (register, 0x4040, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3784bc | 43 |
| expr_87 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000091, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3784c0 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3784c0 | 45 |
| expr_91 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)... | — | — |
| stmt_92 | StmtNode | assignment | 0x3784c0 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 8) (unique, 0x24100, 8) | — | — |
| stmt_94 | StmtNode | return | 0x3784d4 | 47 |
| expr_95 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3784d4 | 48 |
| expr_97 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3784d4 | 49 |
| expr_99 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_100 | StmtNode | return | 0x3784d4 | 50 |
| expr_101 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x378450 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x378450 | if ((unique, 0x31600, 1)) goto (ram, 0x3784c0, 1) |  | (ram, 0x3784c0, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x378458 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x378458 | if ((unique, 0x31600, 1)) goto (ram, 0x3784c0, 1) |  | (ram, 0x3784c0, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x37845c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000001d, 8) | exact |
| 5 | 0x37845c | (unique, 0x1000001d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x378460 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 7 | 0x378460 | if ((unique, 0x31600, 1)) goto (ram, 0x3784c0, 1) |  | (ram, 0x3784c0, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x378464 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x378464 | (unique, 0x10000035, 8) = ptrsub((register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0x10000035, 8) | (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 10 | 0x378464 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000035, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x10000035, 8), (const, 0x18, 8) | inferred |
| 11 | 0x37846c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x10000075, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x10000075, 4) | inferred |
| 12 | 0x37846c | if ((unique, 0x2400, 1)) goto (ram, 0x3784b0, 1) |  | (ram, 0x3784b0, 1), (unique, 0x2400, 1) | inferred |
| 13 | 0x37846c | (unique, 0x10000075, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000075, 4) | (unique, 0x48f00, 4) | inferred |
| 14 | 0x378474 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x378474 | (unique, 0x10000045, 8) = ptrsub((register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0x10000045, 8) | (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 16 | 0x378474 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000045, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000045, 8), (const, 0x20, 8) | inferred |
| 17 | 0x37847c | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 18 | 0x378480 | (register, 0x40b8, 4) = copy((const, 0x0, 4)) | (register, 0x40b8, 4) | (const, 0x0, 4) | inferred |
| 19 | 0x378484 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 20 | 0x378484 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x23700, 8) | inferred |
| 21 | 0x378484 | (register, 0x40b8, 4) = phi((register, 0x40b8, 4), (unique, 0x22f00, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 4), (unique, 0x22f00, 4) | inferred |
| 22 | 0x378484 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 23 | 0x378488 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000055, 8) | exact |
| 24 | 0x378488 | (unique, 0x10000055, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x10000055, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 25 | 0x378490 | (unique, 0x10000081, 8) = (unique, 0x10000079, 8) + (const, 0x210, 8) | (unique, 0x10000081, 8) | (unique, 0x10000079, 8), (const, 0x210, 8) | exact |
| 26 | 0x378490 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x378490 | (unique, 0x10000079, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000079, 8) | (ram, 0x99a358, 8) | inferred |
| 28 | 0x378490 | (unique, 0xc200, 8) = cast((unique, 0x10000081, 8)) | (unique, 0xc200, 8) | (unique, 0x10000081, 8) | inferred |
| 29 | 0x378494 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 30 | 0x378494 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x4d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x4d, 4) | inferred |
| 31 | 0x378498 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 32 | 0x378498 | if ((unique, 0x31500, 1)) goto (ram, 0x3784b8, 1) |  | (ram, 0x3784b8, 1), (unique, 0x31500, 1) | inferred |
| 33 | 0x37849c | (unique, 0x22f00, 4) = (register, 0x40b8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b8, 4), (const, 0x1, 4) | exact |
| 34 | 0x3784a0 | (unique, 0x23700, 8) = ptradd((register, 0x40c0, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 35 | 0x3784a8 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x4, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x4, 8) | exact |
| 36 | 0x3784ac | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (unique, 0x10000099, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (unique, 0x10000099, 4) | inferred |
| 37 | 0x3784ac | if ((unique, 0x2400, 1)) goto (ram, 0x378484, 1) |  | (ram, 0x378484, 1), (unique, 0x2400, 1) | inferred |
| 38 | 0x3784ac | (unique, 0x10000099, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000099, 4) | (unique, 0x48f00, 4) | inferred |
| 39 | 0x3784b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 40 | 0x3784b8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 41 | 0x3784bc | (unique, 0x10000091, 8) = (unique, 0x10000089, 8) + (register, 0x40b0, 8) | (unique, 0x10000091, 8) | (unique, 0x10000089, 8), (register, 0x40b0, 8) | exact |
| 42 | 0x3784bc | (unique, 0x10000089, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000089, 8) | (register, 0x4040, 8) | inferred |
| 43 | 0x3784bc | (unique, 0x24100, 8) = cast((unique, 0x10000091, 8)) | (unique, 0x24100, 8) | (unique, 0x10000091, 8) | inferred |
| 44 | 0x3784c0 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 45 | 0x3784c0 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0... | inferred |
| 46 | 0x3784c0 | (register, 0x4000, 8) = copy((unique, 0x24100, 8)) | (register, 0x4000, 8) | (unique, 0x24100, 8) | inferred |
| 47 | 0x3784d4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 48 | 0x3784d4 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 49 | 0x3784d4 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 50 | 0x3784d4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x378430\n0x378450"]
    BB1["Block 1\n0x378454\n0x378458"]
    BB2["Block 2\n0x37845c\n0x378460"]
    BB3["Block 3\n0x378464\n0x37846c"]
    BB4["Block 4\n0x378470\n0x378480"]
    BB5["Block 5\n0x378484\n0x378498"]
    BB6["Block 6\n0x3784b8\n0x3784d4"]
    BB7["Block 7\n0x37849c\n0x3784ac"]
    BB8["Block 8\n0x3784c0\n0x3784d4"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x378430 | 0x378450 | 0 | 2 |
| 1 | 0x378454 | 0x378458 | 1 | 2 |
| 2 | 0x37845c | 0x378460 | 1 | 2 |
| 3 | 0x378464 | 0x37846c | 1 | 2 |
| 4 | 0x378470 | 0x378480 | 1 | 1 |
| 5 | 0x378484 | 0x378498 | 2 | 2 |
| 6 | 0x3784b8 | 0x3784d4 | 1 | 0 |
| 7 | 0x37849c | 0x3784ac | 1 | 2 |
| 8 | 0x3784c0 | 0x3784d4 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x378430\n0x378453"]
    BB1["Block 1\n0x378454\n0x37845b"]
    BB2["Block 2\n0x37845c\n0x378463"]
    BB3["Block 3\n0x378464\n0x37846f"]
    BB4["Block 4\n0x378470\n0x378483"]
    BB5["Block 5\n0x378484\n0x37849b"]
    BB6["Block 6\n0x37849c\n0x3784af"]
    BB7["Block 7\n0x3784b0\n0x3784b7"]
    BB8["Block 8\n0x3784b8\n0x3784bf"]
    BB9["Block 9\n0x3784c0\n0x3784d7"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB5
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x378430 | 0x378453 | 9 |
| 1 | 0x378454 | 0x37845b | 2 |
| 2 | 0x37845c | 0x378463 | 2 |
| 3 | 0x378464 | 0x37846f | 3 |
| 4 | 0x378470 | 0x378483 | 5 |
| 5 | 0x378484 | 0x37849b | 6 |
| 6 | 0x37849c | 0x3784af | 5 |
| 7 | 0x3784b0 | 0x3784b7 | 2 |
| 8 | 0x3784b8 | 0x3784bf | 2 |
| 9 | 0x3784c0 | 0x3784d7 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | node | RxPipelineNode * |
| parameter | outputname | RwChar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RxPipelineNodeFindOutputByName["RxPipelineNodeFindOutputByName"]
    None_callee[""]
    RxPipelineNodeFindOutputByName --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x378494` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8690a8` | — | — | INDIRECTION | No | Yes |
| `0x890c80` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | RxPipelineNodeFindOutputByName | — | WRITE | Yes | Yes |
