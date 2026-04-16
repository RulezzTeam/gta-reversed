# Function: `RwImageWrite`

| Property | Value |
| -------- | ----- |
| **Address** | `0x371cdc` |
| **Signature** | `RwImage * RwImageWrite(RwImage * image, RwChar * imageName)` |
| **Return Type** | `RwImage *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 52 |
| **Body Range** | `0x371cdc` .. `0x371dab` |

## Function Metadata

**Comment:**

baimage.cpp:1973
DWARF DIE: e37fb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x371cdc
 * Signature: RwImage * RwImageWrite(RwImage * image, RwChar * imageName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ? @ (register, 0x4010, 8) | (global)
 * TYPE: RwImage * | RwImage
 * TYPE: RwChar * | RwChar
 * TYPE: int | int
 * TYPE: long | long
 */

/* baimage.cpp:1973
   DWARF DIE: e37fb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwImage * RwImageWrite(RwImage *image,RwChar *imageName)

{
  int iVar1;
  long lVar2;
  RwImage *pRVar3;
  long lVar4;
  
                    /* Unresolved local var: RwChar * extender@[???] */
  lVar2 = (**(code **)((long)RwEngineInstance + 0x200))(imageName,0x2e);
  if (lVar2 != 0) {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: rwImageFormat * imageFormat@[???] */
    for (lVar4 = *(long *)((long)RwEngineInstance + (long)_ZL11imageModule_0 + 0x230); lVar4 != 0;
        lVar4 = *(long *)(lVar4 + 0x38)) {
      iVar1 = (**(code **)((long)RwEngineInstance + 0x210))(lVar4,lVar2);
      if (((iVar1 == 0) ||
          (iVar1 = (**(code **)((long)RwEngineInstance + 0x210))(lVar4 + 0x14,lVar2), iVar1 == 0))
         && (*(code **)(lVar4 + 0x30) != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x00371da8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        pRVar3 = (RwImage *)(**(code **)(lVar4 + 0x30))(image,imageName);
        return pRVar3;
      }
    }
  }
  return (RwImage *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x371d0c` | **INT_ADD** | `(unique, 0x1000004d, 8)` | `(unique, 0x10000045, 8), (const, 0x200, 8)` | Integer addition |
| 1 | `0x371d0c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x371d0c` | **CAST** | `(unique, 0x10000045, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 3 | `0x371d0c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000004d, 8)` | Type cast without changing bit representation |
| 4 | `0x371d10` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4008, 8), (const, 0x2e, 8)` | Indirect (virtual/computed) function call |
| 5 | `0x371d10` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x371d10` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x371d18` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x371d18` | **CBRANCH** | `` | `(ram, 0x371d78, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x371d24` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a6a0, 4)` | Sign-extend integer to a larger bit-width |
| 10 | `0x371d2c` | **INT_ADD** | `(unique, 0x1000005d, 8)` | `(unique, 0x10000055, 8), (unique, 0x10000027, 8)` | Integer addition |
| 11 | `0x371d2c` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x371d2c` | **INT_ADD** | `(unique, 0x10000027, 8)` | `(register, 0x4048, 8), (const, 0x230, 8)` | Integer addition |
| 13 | `0x371d2c` | **CAST** | `(unique, 0x10000055, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 14 | `0x371d2c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000005d, 8)` | Type cast without changing bit representation |
| 15 | `0x371d30` | **INT_NOTEQUAL** | `(unique, 0x10000038, 1)` | `(unique, 0x10000030, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16 | `0x371d30` | **CBRANCH** | `` | `(ram, 0x371d3c, 1), (unique, 0x10000038, 1)` | Conditional branch based on boolean condition |
| 17 | `0x371d30` | **MULTIEQUAL** | `(unique, 0x10000030, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x371d30` | **MULTIEQUAL** | `(unique, 0x10000039, 4)` | `(ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x371d30` | **MULTIEQUAL** | `(unique, 0x1000003d, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x371d3c` | **INT_ADD** | `(unique, 0x1000006d, 8)` | `(unique, 0x10000065, 8), (const, 0x210, 8)` | Integer addition |
| 21 | `0x371d3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x371d3c` | **CAST** | `(unique, 0x10000065, 8)` | `(unique, 0x1000003d, 8)` | Type cast without changing bit representation |
| 23 | `0x371d3c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000006d, 8)` | Type cast without changing bit representation |
| 24 | `0x371d48` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (unique, 0x10000030, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 25 | `0x371d48` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(unique, 0x10000039, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x371d48` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(unique, 0x1000003d, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x371d4c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 28 | `0x371d4c` | **CBRANCH** | `` | `(ram, 0x371d68, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 29 | `0x371d54` | **INT_ADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000030, 8), (const, 0x14, 8)` | Integer addition |
| 30 | `0x371d5c` | **INT_ADD** | `(unique, 0x1000007d, 8)` | `(unique, 0x10000075, 8), (const, 0x210, 8)` | Integer addition |
| 31 | `0x371d5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x371d5c` | **CAST** | `(unique, 0x10000075, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 33 | `0x371d5c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000007d, 8)` | Type cast without changing bit representation |
| 34 | `0x371d60` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (unique, 0x23700, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 35 | `0x371d60` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x371d60` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x371d64` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 38 | `0x371d64` | **CBRANCH** | `` | `(ram, 0x371d70, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 39 | `0x371d68` | **INT_ADD** | `(unique, 0x10000085, 8)` | `(unique, 0x10000030, 8), (const, 0x30, 8)` | Integer addition |
| 40 | `0x371d68` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x371d68` | **MULTIEQUAL** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x371d68` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x371d68` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000085, 8)` | Type cast without changing bit representation |
| 44 | `0x371d6c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 45 | `0x371d6c` | **CBRANCH** | `` | `(ram, 0x371d90, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 46 | `0x371d70` | **INT_ADD** | `(unique, 0x10000095, 8)` | `(unique, 0x10000030, 8), (const, 0x38, 8)` | Integer addition |
| 47 | `0x371d70` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x371d70` | **MULTIEQUAL** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x371d70` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x371d70` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000095, 8)` | Type cast without changing bit representation |
| 51 | `0x371d78` | **MULTIEQUAL** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (unique, 0x10000039, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x371d78` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (unique, 0x1000003d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x371d84` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 54 | `0x371d8c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 55 | `0x371d8c` | **COPY** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4)` | Direct copy/assignment of a value |
| 56 | `0x371d8c` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 57 | `0x371da8` | **CALLIND** | `(unique, 0x1000008d, 8)` | `(register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 58 | `0x371da8` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 8)` | Return from current function |
| 59 | `0x371da8` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x371da8` | **COPY** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4)` | Direct copy/assignment of a value |
| 61 | `0x371da8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x371da8` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 63 | `0x371da8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000008d, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| image | (register, 0x4000, 8) | ? | — | 147 | 147 | 0 |
| imageName | (register, 0x4008, 8) | ? | — | 41 | 147 | 106 |
| iVar1 | (register, 0x4000, 4) | ? | — | 93 | 94 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 110 | 111 | 1 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 148 | 370 | 222 |
| lVar2 | (register, 0x4000, 8) | ? | — | 41 | 110 | 69 |
| lVar4 | (unique, 0x10000030, 8) | ? | — | 60 | 357 | 297 |
| lVar4 | (register, 0x40b0, 8) | ? | — | 59 | 357 | 298 |
| lVar4 | (register, 0x40b0, 8) | ? | — | 118 | 357 | 239 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| image | RwImage * | 1 |
| imageName | RwChar * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| image | RwImage * | (register, 0x4000, 8) |
| pRVar3 | RwImage * | (register, 0x4000, 8) |
| lVar2 | long | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar4 | (unique, 0x10000030, 8) | 0x371d30 | INT_NOTEQUAL@0x371d30, CALLIND@0x371d48, INT_ADD@0x371d54, INT_ADD@0x371d68, INT_ADD@0x... |

### SSA Def-Use Graph

Nodes: 9 | Edges: 23

## Decompiler AST

Nodes: 138 | Edges: 137

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x371cdc | — |
| block_1 | BlockNode | B1 | 0x371d1c | — |
| block_2 | BlockNode | B2 | 0x371d30 | — |
| block_3 | BlockNode | B3 | 0x371d3c | — |
| block_4 | BlockNode | B4 | 0x371d50 | — |
| block_5 | BlockNode | B5 | 0x371d68 | — |
| block_6 | BlockNode | B6 | 0x371d90 | — |
| block_7 | BlockNode | B7 | 0x371d70 | — |
| block_8 | BlockNode | B8 | 0x371d78 | — |
| stmt_0 | StmtNode | assignment | 0x371d0c | 0 |
| expr_1 | ExprNode | (unique, 0x1000004d, 8) (unique, 0x10000045, 8), (const, 0x200, 8) | — | — |
| stmt_2 | StmtNode | load | 0x371d0c | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x371d0c | 2 |
| expr_5 | ExprNode | (unique, 0x10000045, 8) (ram, 0x99a358, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x371d0c | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000004d, 8) | — | — |
| stmt_8 | StmtNode | call | 0x371d10 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4008, 8), (const, 0... | — | — |
| stmt_10 | StmtNode | assignment | 0x371d10 | 5 |
| expr_11 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x29, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x371d10 | 6 |
| expr_13 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x29, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x371d18 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x371d18 | 8 |
| expr_17 | ExprNode | None (ram, 0x371d78, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x371d24 | 9 |
| expr_19 | ExprNode | (register, 0x4048, 8) (ram, 0x99a6a0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x371d2c | 10 |
| expr_21 | ExprNode | (unique, 0x1000005d, 8) (unique, 0x10000055, 8), (unique, 0x10000027, 8) | — | — |
| stmt_22 | StmtNode | load | 0x371d2c | 11 |
| expr_23 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x371d2c | 12 |
| expr_25 | ExprNode | (unique, 0x10000027, 8) (register, 0x4048, 8), (const, 0x230, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x371d2c | 13 |
| expr_27 | ExprNode | (unique, 0x10000055, 8) (ram, 0x99a358, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x371d2c | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000005d, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x371d30 | 15 |
| expr_31 | ExprNode | (unique, 0x10000038, 1) (unique, 0x10000030, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x371d30 | 16 |
| expr_33 | ExprNode | None (ram, 0x371d3c, 1), (unique, 0x10000038, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x371d30 | 17 |
| expr_35 | ExprNode | (unique, 0x10000030, 8) (register, 0x40b0, 8), (register, 0x40b0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x371d30 | 18 |
| expr_37 | ExprNode | (unique, 0x10000039, 4) (ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x371d30 | 19 |
| expr_39 | ExprNode | (unique, 0x1000003d, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x371d3c | 20 |
| expr_41 | ExprNode | (unique, 0x1000006d, 8) (unique, 0x10000065, 8), (const, 0x210, 8) | — | — |
| stmt_42 | StmtNode | load | 0x371d3c | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x371d3c | 22 |
| expr_45 | ExprNode | (unique, 0x10000065, 8) (unique, 0x1000003d, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x371d3c | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000006d, 8) | — | — |
| stmt_48 | StmtNode | call | 0x371d48 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (unique, 0x10000030, 8), (regist... | — | — |
| stmt_50 | StmtNode | assignment | 0x371d48 | 25 |
| expr_51 | ExprNode | (ram, 0x99a6a0, 4) (unique, 0x10000039, 4), (const, 0x5d, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x371d48 | 26 |
| expr_53 | ExprNode | (ram, 0x99a358, 8) (unique, 0x1000003d, 8), (const, 0x5d, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x371d4c | 27 |
| expr_55 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x371d4c | 28 |
| expr_57 | ExprNode | None (ram, 0x371d68, 1), (unique, 0x31500, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x371d54 | 29 |
| expr_59 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000030, 8), (const, 0x14, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x371d5c | 30 |
| expr_61 | ExprNode | (unique, 0x1000007d, 8) (unique, 0x10000075, 8), (const, 0x210, 8) | — | — |
| stmt_62 | StmtNode | load | 0x371d5c | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x371d5c | 32 |
| expr_65 | ExprNode | (unique, 0x10000075, 8) (ram, 0x99a358, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x371d5c | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000007d, 8) | — | — |
| stmt_68 | StmtNode | call | 0x371d60 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (unique, 0x23700, 8), (register,... | — | — |
| stmt_70 | StmtNode | assignment | 0x371d60 | 35 |
| expr_71 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x6e, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x371d60 | 36 |
| expr_73 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x6e, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x371d64 | 37 |
| expr_75 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x371d64 | 38 |
| expr_77 | ExprNode | None (ram, 0x371d70, 1), (unique, 0x31300, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x371d68 | 39 |
| expr_79 | ExprNode | (unique, 0x10000085, 8) (unique, 0x10000030, 8), (const, 0x30, 8) | — | — |
| stmt_80 | StmtNode | load | 0x371d68 | 40 |
| expr_81 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x371d68 | 41 |
| expr_83 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x371d68 | 42 |
| expr_85 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x371d68 | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000085, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x371d6c | 44 |
| expr_89 | ExprNode | (unique, 0x31400, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x371d6c | 45 |
| expr_91 | ExprNode | None (ram, 0x371d90, 1), (unique, 0x31400, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x371d70 | 46 |
| expr_93 | ExprNode | (unique, 0x10000095, 8) (unique, 0x10000030, 8), (const, 0x38, 8) | — | — |
| stmt_94 | StmtNode | load | 0x371d70 | 47 |
| expr_95 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x371d70 | 48 |
| expr_97 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x371d70 | 49 |
| expr_99 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x371d70 | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000095, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x371d78 | 51 |
| expr_103 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (unique, 0x10000039, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x371d78 | 52 |
| expr_105 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (unique, 0x1000003d, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x371d84 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | return | 0x371d8c | 54 |
| expr_109 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x371d8c | 55 |
| expr_111 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x371d8c | 56 |
| expr_113 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_114 | StmtNode | call | 0x371da8 | 57 |
| expr_115 | ExprNode | (unique, 0x1000008d, 8) (register, 0x4010, 8), (register, 0x4000, 8), (regist... | — | — |
| stmt_116 | StmtNode | return | 0x371da8 | 58 |
| expr_117 | ExprNode | None (const, 0x1, 4), (register, 0x4000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x371da8 | 59 |
| expr_119 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x93, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x371da8 | 60 |
| expr_121 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x371da8 | 61 |
| expr_123 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x93, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x371da8 | 62 |
| expr_125 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x371da8 | 63 |
| expr_127 | ExprNode | (register, 0x4000, 8) (unique, 0x1000008d, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x371d0c | (unique, 0x1000004d, 8) = (unique, 0x10000045, 8) + (const, 0x200, 8) | (unique, 0x1000004d, 8) | (unique, 0x10000045, 8), (const, 0x200, 8) | exact |
| 1 | 0x371d0c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x371d0c | (unique, 0x10000045, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000045, 8) | (ram, 0x99a358, 8) | inferred |
| 3 | 0x371d0c | (unique, 0xc200, 8) = cast((unique, 0x1000004d, 8)) | (unique, 0xc200, 8) | (unique, 0x1000004d, 8) | inferred |
| 4 | 0x371d10 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4008, 8), (const, 0x2e, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4008, 8), (const, 0x2e, 8) | inferred |
| 5 | 0x371d10 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x29, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x29, 4) | inferred |
| 6 | 0x371d10 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x29, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x29, 4) | inferred |
| 7 | 0x371d18 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x371d18 | if ((unique, 0x31600, 1)) goto (ram, 0x371d78, 1) |  | (ram, 0x371d78, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x371d24 | (register, 0x4048, 8) = int_sext((ram, 0x99a6a0, 4)) | (register, 0x4048, 8) | (ram, 0x99a6a0, 4) | inferred |
| 10 | 0x371d2c | (unique, 0x1000005d, 8) = (unique, 0x10000055, 8) + (unique, 0x10000027, 8) | (unique, 0x1000005d, 8) | (unique, 0x10000055, 8), (unique, 0x10000027, 8) | exact |
| 11 | 0x371d2c | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x371d2c | (unique, 0x10000027, 8) = (register, 0x4048, 8) + (const, 0x230, 8) | (unique, 0x10000027, 8) | (register, 0x4048, 8), (const, 0x230, 8) | exact |
| 13 | 0x371d2c | (unique, 0x10000055, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000055, 8) | (ram, 0x99a358, 8) | inferred |
| 14 | 0x371d2c | (unique, 0xc200, 8) = cast((unique, 0x1000005d, 8)) | (unique, 0xc200, 8) | (unique, 0x1000005d, 8) | inferred |
| 15 | 0x371d30 | (unique, 0x10000038, 1) = int_notequal((unique, 0x10000030, 8), (const, 0x0, 8)) | (unique, 0x10000038, 1) | (unique, 0x10000030, 8), (const, 0x0, 8) | inferred |
| 16 | 0x371d30 | if ((unique, 0x10000038, 1)) goto (ram, 0x371d3c, 1) |  | (ram, 0x371d3c, 1), (unique, 0x10000038, 1) | inferred |
| 17 | 0x371d30 | (unique, 0x10000030, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8)) | (unique, 0x10000030, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8) | inferred |
| 18 | 0x371d30 | (unique, 0x10000039, 4) = phi((ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4)) | (unique, 0x10000039, 4) | (ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4) | inferred |
| 19 | 0x371d30 | (unique, 0x1000003d, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (unique, 0x1000003d, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 20 | 0x371d3c | (unique, 0x1000006d, 8) = (unique, 0x10000065, 8) + (const, 0x210, 8) | (unique, 0x1000006d, 8) | (unique, 0x10000065, 8), (const, 0x210, 8) | exact |
| 21 | 0x371d3c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x371d3c | (unique, 0x10000065, 8) = cast((unique, 0x1000003d, 8)) | (unique, 0x10000065, 8) | (unique, 0x1000003d, 8) | inferred |
| 23 | 0x371d3c | (unique, 0xc200, 8) = cast((unique, 0x1000006d, 8)) | (unique, 0xc200, 8) | (unique, 0x1000006d, 8) | inferred |
| 24 | 0x371d48 | (register, 0x4000, 4) = (register, 0x4040, 8)((unique, 0x10000030, 8), (register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (unique, 0x10000030, 8), (register, 0x4000, 8) | inferred |
| 25 | 0x371d48 | (ram, 0x99a6a0, 4) = indirect((unique, 0x10000039, 4), (const, 0x5d, 4)) | (ram, 0x99a6a0, 4) | (unique, 0x10000039, 4), (const, 0x5d, 4) | inferred |
| 26 | 0x371d48 | (ram, 0x99a358, 8) = indirect((unique, 0x1000003d, 8), (const, 0x5d, 4)) | (ram, 0x99a358, 8) | (unique, 0x1000003d, 8), (const, 0x5d, 4) | inferred |
| 27 | 0x371d4c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 28 | 0x371d4c | if ((unique, 0x31500, 1)) goto (ram, 0x371d68, 1) |  | (ram, 0x371d68, 1), (unique, 0x31500, 1) | inferred |
| 29 | 0x371d54 | (unique, 0x23700, 8) = (unique, 0x10000030, 8) + (const, 0x14, 8) | (unique, 0x23700, 8) | (unique, 0x10000030, 8), (const, 0x14, 8) | exact |
| 30 | 0x371d5c | (unique, 0x1000007d, 8) = (unique, 0x10000075, 8) + (const, 0x210, 8) | (unique, 0x1000007d, 8) | (unique, 0x10000075, 8), (const, 0x210, 8) | exact |
| 31 | 0x371d5c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x371d5c | (unique, 0x10000075, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000075, 8) | (ram, 0x99a358, 8) | inferred |
| 33 | 0x371d5c | (unique, 0xc200, 8) = cast((unique, 0x1000007d, 8)) | (unique, 0xc200, 8) | (unique, 0x1000007d, 8) | inferred |
| 34 | 0x371d60 | (register, 0x4000, 4) = (register, 0x4040, 8)((unique, 0x23700, 8), (register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (unique, 0x23700, 8), (register, 0x4000, 8) | inferred |
| 35 | 0x371d60 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x6e, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x6e, 4) | inferred |
| 36 | 0x371d60 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x6e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x6e, 4) | inferred |
| 37 | 0x371d64 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 38 | 0x371d64 | if ((unique, 0x31300, 1)) goto (ram, 0x371d70, 1) |  | (ram, 0x371d70, 1), (unique, 0x31300, 1) | inferred |
| 39 | 0x371d68 | (unique, 0x10000085, 8) = (unique, 0x10000030, 8) + (const, 0x30, 8) | (unique, 0x10000085, 8) | (unique, 0x10000030, 8), (const, 0x30, 8) | exact |
| 40 | 0x371d68 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x371d68 | (ram, 0x99a6a0, 4) = phi((ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4) | inferred |
| 42 | 0x371d68 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 43 | 0x371d68 | (unique, 0xc200, 8) = cast((unique, 0x10000085, 8)) | (unique, 0xc200, 8) | (unique, 0x10000085, 8) | inferred |
| 44 | 0x371d6c | (unique, 0x31400, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 45 | 0x371d6c | if ((unique, 0x31400, 1)) goto (ram, 0x371d90, 1) |  | (ram, 0x371d90, 1), (unique, 0x31400, 1) | inferred |
| 46 | 0x371d70 | (unique, 0x10000095, 8) = (unique, 0x10000030, 8) + (const, 0x38, 8) | (unique, 0x10000095, 8) | (unique, 0x10000030, 8), (const, 0x38, 8) | exact |
| 47 | 0x371d70 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x371d70 | (ram, 0x99a6a0, 4) = phi((ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4) | inferred |
| 49 | 0x371d70 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 50 | 0x371d70 | (unique, 0xc200, 8) = cast((unique, 0x10000095, 8)) | (unique, 0xc200, 8) | (unique, 0x10000095, 8) | inferred |
| 51 | 0x371d78 | (ram, 0x99a6a0, 4) = phi((ram, 0x99a6a0, 4), (unique, 0x10000039, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (unique, 0x10000039, 4) | inferred |
| 52 | 0x371d78 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (unique, 0x1000003d, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (unique, 0x1000003d, 8) | inferred |
| 53 | 0x371d84 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 54 | 0x371d8c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 55 | 0x371d8c | (ram, 0x99a6a0, 4) = copy((ram, 0x99a6a0, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4) | inferred |
| 56 | 0x371d8c | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 57 | 0x371da8 | (unique, 0x1000008d, 8) = (register, 0x4010, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (unique, 0x1000008d, 8) | (register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 58 | 0x371da8 | return (register, 0x4000, 8) |  | (const, 0x1, 4), (register, 0x4000, 8) | inferred |
| 59 | 0x371da8 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x93, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x93, 4) | inferred |
| 60 | 0x371da8 | (ram, 0x99a6a0, 4) = copy((ram, 0x99a6a0, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4) | inferred |
| 61 | 0x371da8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x93, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x93, 4) | inferred |
| 62 | 0x371da8 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 63 | 0x371da8 | (register, 0x4000, 8) = cast((unique, 0x1000008d, 8)) | (register, 0x4000, 8) | (unique, 0x1000008d, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x371cdc\n0x371d18"]
    BB1["Block 1\n0x371d1c\n0x371d30"]
    BB2["Block 2\n0x371d30\n0x371d30"]
    BB3["Block 3\n0x371d3c\n0x371d4c"]
    BB4["Block 4\n0x371d50\n0x371d64"]
    BB5["Block 5\n0x371d68\n0x371d6c"]
    BB6["Block 6\n0x371d90\n0x371da8"]
    BB7["Block 7\n0x371d70\n0x371d74"]
    BB8["Block 8\n0x371d78\n0x371d8c"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x371cdc | 0x371d18 | 0 | 2 |
| 1 | 0x371d1c | 0x371d30 | 1 | 1 |
| 2 | 0x371d30 | 0x371d30 | 2 | 2 |
| 3 | 0x371d3c | 0x371d4c | 1 | 2 |
| 4 | 0x371d50 | 0x371d64 | 1 | 2 |
| 5 | 0x371d68 | 0x371d6c | 2 | 2 |
| 6 | 0x371d90 | 0x371da8 | 1 | 0 |
| 7 | 0x371d70 | 0x371d74 | 2 | 1 |
| 8 | 0x371d78 | 0x371d8c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x371cdc\n0x371d1b"]
    BB1["Block 1\n0x371d1c\n0x371d33"]
    BB2["Block 2\n0x371d34\n0x371d37"]
    BB3["Block 3\n0x371d38\n0x371d3b"]
    BB4["Block 4\n0x371d3c\n0x371d4f"]
    BB5["Block 5\n0x371d50\n0x371d67"]
    BB6["Block 6\n0x371d68\n0x371d6f"]
    BB7["Block 7\n0x371d70\n0x371d77"]
    BB8["Block 8\n0x371d78\n0x371d8f"]
    BB9["Block 9\n0x371d90\n0x371dab"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB3
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x371cdc | 0x371d1b | 16 |
| 1 | 0x371d1c | 0x371d33 | 6 |
| 2 | 0x371d34 | 0x371d37 | 1 |
| 3 | 0x371d38 | 0x371d3b | 1 |
| 4 | 0x371d3c | 0x371d4f | 5 |
| 5 | 0x371d50 | 0x371d67 | 6 |
| 6 | 0x371d68 | 0x371d6f | 2 |
| 7 | 0x371d70 | 0x371d77 | 2 |
| 8 | 0x371d78 | 0x371d8f | 6 |
| 9 | 0x371d90 | 0x371dab | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 3 | 7 |
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | image | RwImage * |
| parameter | imageName | RwChar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (register, 0x4010, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwImageWrite["RwImageWrite"]
    None_callee[""]
    RwImageWrite --->|"indirect"| None_callee
    None_callee[""]
    RwImageWrite --->|"indirect"| None_callee
    None_callee[""]
    RwImageWrite --->|"indirect"| None_callee
    None_callee[""]
    RwImageWrite --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x371d10` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x371d48` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x371d60` | Yes | No |  |
| `(register, 0x4010, 8)` | `—` | `(register, 0x4010, 8)` | `0x371da8` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x868b90` | — | — | INDIRECTION | No | Yes |
| `0x88f8a8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | RwImageWrite | — | WRITE | Yes | Yes |
