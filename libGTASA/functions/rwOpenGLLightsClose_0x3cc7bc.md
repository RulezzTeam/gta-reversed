# Function: `_rwOpenGLLightsClose`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3cc7bc` |
| **Signature** | `RwBool _rwOpenGLLightsClose(void)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 37 |
| **Body Range** | `0x3cc7bc` .. `0x3cc84f` |

## Function Metadata

**Comment:**

opengllights.cpp:272
DWARF DIE: 1e50ef
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3cc7bc
 * Signature: RwBool _rwOpenGLLightsClose(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: emu_glDisable @ 0x3286d0 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: uint | uint
 * TYPE: byte | byte
 * TYPE: RwBool * | RwBool
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* opengllights.cpp:272
   DWARF DIE: 1e50ef
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool _rwOpenGLLightsClose(void)

{
  RwBool *pRVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  
  if (openglLightStatus != (RwBool *)0x0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: RwUInt32 idx@[???] */
    if (openglLightsMaxLights == 1) {
      uVar3 = 0;
      bVar2 = 1;
      pRVar1 = openglLightStatus;
      do {
        if (pRVar1[uVar3] != 0) {
          emu_glDisable(uVar3 + 0x4000);
          pRVar1 = openglLightStatus;
          openglLightStatus[uVar3] = 0;
          bVar2 = openglLightsMaxLights;
        }
        uVar3 = uVar3 + 1;
        uVar4 = 8;
        if ((bVar2 & 1) == 0) {
          uVar4 = 0;
        }
      } while (uVar3 < uVar4);
    }
    (**(code **)((long)RwEngineInstance + 0x250))();
    openglLightStatus = (RwBool *)0x0;
  }
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3cc7d4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x99b310, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x3cc7d4` | **CBRANCH** | `` | `(ram, 0x3cc83c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3cc7e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x99b2f0, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 3 | `0x3cc7e4` | **CBRANCH** | `` | `(ram, 0x3cc824, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3cc7e8` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 5 | `0x3cc7e8` | **COPY** | `(unique, 0x10000022, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 6 | `0x3cc7ec` | **COPY** | `(unique, 0x10000042, 8)` | `(ram, 0x99b310, 8)` | Direct copy/assignment of a value |
| 7 | `0x3cc7f0` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 8 | `0x3cc7f0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 9 | `0x3cc7f0` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10000042, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x3cc7f0` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x3cc7f0` | **MULTIEQUAL** | `(ram, 0x99b2f0, 1)` | `(ram, 0x99b2f0, 1), (ram, 0x99b2f0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x3cc7f0` | **MULTIEQUAL** | `(ram, 0x99b310, 8)` | `(ram, 0x99b310, 8), (ram, 0x99b310, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x3cc7f0` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x3cc7f0` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x10000022, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x3cc7f0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x3cc7f4` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 17 | `0x3cc7f8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 18 | `0x3cc7f8` | **CBRANCH** | `` | `(ram, 0x3cc810, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 19 | `0x3cc7f8` | **COPY** | `(unique, 0x1000004a, 1)` | `(register, 0x4040, 1)` | Direct copy/assignment of a value |
| 20 | `0x3cc7fc` | **INT_ADD** | `(unique, 0x23300, 4)` | `(register, 0x4048, 4), (const, 0x4000, 4)` | Integer addition |
| 21 | `0x3cc800` | **CALL** | `` | `(ram, 0x3286d0, 8), (unique, 0x23300, 4)` | Direct function call |
| 22 | `0x3cc800` | **INDIRECT** | `(ram, 0x99b2f0, 1)` | `(ram, 0x99b2f0, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x3cc800` | **INDIRECT** | `(ram, 0x99b310, 8)` | `(ram, 0x99b310, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x3cc800` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x3cc800` | **COPY** | `(unique, 0x1000003a, 8)` | `(ram, 0x99b310, 8)` | Direct copy/assignment of a value |
| 26 | `0x3cc808` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4)` | Store value to memory address |
| 27 | `0x3cc808` | **INDIRECT** | `(ram, 0x99b2f0, 1)` | `(ram, 0x99b2f0, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x3cc808` | **INDIRECT** | `(ram, 0x99b310, 8)` | `(ram, 0x99b310, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x3cc808` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x3cc808` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0x99b310, 8), (register, 0x40b0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x3cc80c` | **COPY** | `(unique, 0x1000004b, 1)` | `(ram, 0x99b2f0, 1)` | Direct copy/assignment of a value |
| 32 | `0x3cc810` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000016, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 33 | `0x3cc810` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x1000003a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x3cc810` | **MULTIEQUAL** | `(ram, 0x99b2f0, 1)` | `(ram, 0x99b2f0, 1), (ram, 0x99b2f0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x3cc810` | **MULTIEQUAL** | `(ram, 0x99b310, 8)` | `(ram, 0x99b310, 8), (ram, 0x99b310, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x3cc810` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x3cc810` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x1000004a, 1), (unique, 0x1000004b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x3cc810` | **INT_AND** | `(unique, 0x10000016, 1)` | `(register, 0x4040, 1), (const, 0x1, 1)` | Bitwise AND |
| 39 | `0x3cc814` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 40 | `0x3cc818` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 41 | `0x3cc818` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 42 | `0x3cc818` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x40a8, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x3cc818` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 44 | `0x3cc81c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x3b200, 4)` | Unsigned integer less-than (<) |
| 45 | `0x3cc820` | **CBRANCH** | `` | `(ram, 0x3cc7f0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 46 | `0x3cc824` | **MULTIEQUAL** | `(ram, 0x99b2f0, 1)` | `(ram, 0x99b2f0, 1), (ram, 0x99b2f0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x3cc824` | **MULTIEQUAL** | `(ram, 0x99b310, 8)` | `(ram, 0x99b310, 8), (ram, 0x99b310, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x3cc824` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x3cc830` | **INT_ADD** | `(unique, 0x10000054, 8)` | `(unique, 0x1000004c, 8), (const, 0x250, 8)` | Integer addition |
| 50 | `0x3cc830` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 51 | `0x3cc830` | **CAST** | `(unique, 0x1000004c, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 52 | `0x3cc830` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000054, 8)` | Type cast without changing bit representation |
| 53 | `0x3cc834` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 54 | `0x3cc834` | **INDIRECT** | `(ram, 0x99b2f0, 1)` | `(ram, 0x99b2f0, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x3cc834` | **INDIRECT** | `(ram, 0x99b310, 8)` | `(ram, 0x99b310, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x3cc834` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x3cc838` | **COPY** | `(ram, 0x99b310, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 58 | `0x3cc83c` | **MULTIEQUAL** | `(ram, 0x99b2f0, 1)` | `(ram, 0x99b2f0, 1), (ram, 0x99b2f0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x3cc83c` | **MULTIEQUAL** | `(ram, 0x99b310, 8)` | `(ram, 0x99b310, 8), (ram, 0x99b310, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x3cc83c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x3cc84c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 62 | `0x3cc84c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 63 | `0x3cc84c` | **COPY** | `(ram, 0x99b2f0, 1)` | `(ram, 0x99b2f0, 1)` | Direct copy/assignment of a value |
| 64 | `0x3cc84c` | **COPY** | `(ram, 0x99b310, 8)` | `(ram, 0x99b310, 8)` | Direct copy/assignment of a value |
| 65 | `0x3cc84c` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| INT_AND | Bitwise AND |
| INT_LESS | Unsigned integer less-than (<) |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar4 | (unique, 0x3b200, 4) | ? | — | 100 | 218 | 118 |
| uVar4 | (unique, 0x3b200, 4) | ? | — | 98 | 218 | 120 |
| uVar4 | (register, 0x40a8, 4) | ? | — | 218 | 330 | 112 |
| uVar3 | (unique, 0x22f00, 4) | ? | — | 90 | 348 | 258 |
| uVar3 | (register, 0x4048, 4) | ? | — | 49 | 348 | 299 |
| uVar3 | (register, 0x4048, 4) | ? | — | 347 | 348 | 1 |
| bVar2 | (unique, 0x10000022, 1) | ? | — | 423 | 424 | 1 |
| bVar2 | (unique, 0x1000004a, 1) | ? | — | 421 | 429 | 8 |
| bVar2 | (unique, 0x1000004b, 1) | ? | — | 421 | 430 | 9 |
| bVar2 | (register, 0x4040, 1) | ? | — | 423 | 429 | 6 |
| bVar2 | (register, 0x4040, 1) | ? | — | 421 | 423 | 2 |
| pRVar1 | (unique, 0x1000003a, 8) | ? | — | 294 | 427 | 133 |
| pRVar1 | (unique, 0x10000042, 8) | ? | — | 296 | 428 | 132 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 294 | 296 | 2 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 294 | 425 | 131 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar4 | (unique, 0x3b200, 4) | 0x3cc818 | INT_LESS@0x3cc81c |
| uVar3 | (register, 0x4048, 4) | 0x3cc7f0 | INT_ZEXT@0x3cc7f0, INT_ZEXT@0x3cc7f4, INT_ADD@0x3cc7fc, INT_ADD@0x3cc814 |
| bVar2 | (register, 0x4040, 1) | 0x3cc7f0 | COPY@0x3cc7f8 |
| bVar2 | (register, 0x4040, 1) | 0x3cc810 | MULTIEQUAL@0x3cc7f0, INT_AND@0x3cc810 |
| pRVar1 | (register, 0x4000, 8) | 0x3cc810 | MULTIEQUAL@0x3cc7f0 |
| pRVar1 | (register, 0x4000, 8) | 0x3cc7f0 | PTRADD@0x3cc7f0, MULTIEQUAL@0x3cc810 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 36

## Decompiler AST

Nodes: 143 | Edges: 142

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3cc7bc | — |
| block_1 | BlockNode | B1 | 0x3cc7d8 | — |
| block_2 | BlockNode | B2 | 0x3cc7e8 | — |
| block_3 | BlockNode | B3 | 0x3cc7f0 | — |
| block_4 | BlockNode | B4 | 0x3cc7fc | — |
| block_5 | BlockNode | B5 | 0x3cc810 | — |
| block_6 | BlockNode | B6 | 0x3cc818 | — |
| block_7 | BlockNode | B7 | 0x3cc818 | — |
| block_8 | BlockNode | B8 | 0x3cc824 | — |
| block_9 | BlockNode | B9 | 0x3cc83c | — |
| stmt_0 | StmtNode | assignment | 0x3cc7d4 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (ram, 0x99b310, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3cc7d4 | 1 |
| expr_3 | ExprNode | None (ram, 0x3cc83c, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3cc7e0 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (ram, 0x99b2f0, 1), (const, 0x1, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x3cc7e4 | 3 |
| expr_7 | ExprNode | None (ram, 0x3cc824, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x3cc7e8 | 4 |
| expr_9 | ExprNode | (register, 0x4048, 4) (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x3cc7e8 | 5 |
| expr_11 | ExprNode | (unique, 0x10000022, 1) (const, 0x1, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x3cc7ec | 6 |
| expr_13 | ExprNode | (unique, 0x10000042, 8) (ram, 0x99b310, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3cc7f0 | 7 |
| expr_15 | ExprNode | (unique, 0xab00, 8) (register, 0x4048, 4) | — | — |
| stmt_16 | StmtNode | load | 0x3cc7f0 | 8 |
| expr_17 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3cc7f0 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (unique, 0x10000042, 8), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3cc7f0 | 10 |
| expr_21 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x22f00, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3cc7f0 | 11 |
| expr_23 | ExprNode | (ram, 0x99b2f0, 1) (ram, 0x99b2f0, 1), (ram, 0x99b2f0, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x3cc7f0 | 12 |
| expr_25 | ExprNode | (ram, 0x99b310, 8) (ram, 0x99b310, 8), (ram, 0x99b310, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3cc7f0 | 13 |
| expr_27 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3cc7f0 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 1) (unique, 0x10000022, 1), (register, 0x4040, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x3cc7f0 | 15 |
| expr_31 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3cc7f4 | 16 |
| expr_33 | ExprNode | (register, 0x40b0, 8) (register, 0x4048, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3cc7f8 | 17 |
| expr_35 | ExprNode | (unique, 0x31500, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x3cc7f8 | 18 |
| expr_37 | ExprNode | None (ram, 0x3cc810, 1), (unique, 0x31500, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x3cc7f8 | 19 |
| expr_39 | ExprNode | (unique, 0x1000004a, 1) (register, 0x4040, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x3cc7fc | 20 |
| expr_41 | ExprNode | (unique, 0x23300, 4) (register, 0x4048, 4), (const, 0x4000, 4) | — | — |
| stmt_42 | StmtNode | call | 0x3cc800 | 21 |
| expr_43 | ExprNode | None (ram, 0x3286d0, 8), (unique, 0x23300, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3cc800 | 22 |
| expr_45 | ExprNode | (ram, 0x99b2f0, 1) (ram, 0x99b2f0, 1), (const, 0x43, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3cc800 | 23 |
| expr_47 | ExprNode | (ram, 0x99b310, 8) (ram, 0x99b310, 8), (const, 0x43, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3cc800 | 24 |
| expr_49 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x43, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3cc800 | 25 |
| expr_51 | ExprNode | (unique, 0x1000003a, 8) (ram, 0x99b310, 8) | — | — |
| stmt_52 | StmtNode | store | 0x3cc808 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3cc808 | 27 |
| expr_55 | ExprNode | (ram, 0x99b2f0, 1) (ram, 0x99b2f0, 1), (const, 0x4c, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3cc808 | 28 |
| expr_57 | ExprNode | (ram, 0x99b310, 8) (ram, 0x99b310, 8), (const, 0x4c, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3cc808 | 29 |
| expr_59 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x4c, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3cc808 | 30 |
| expr_61 | ExprNode | (unique, 0xe300, 8) (ram, 0x99b310, 8), (register, 0x40b0, 8), (const, 0x4, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3cc80c | 31 |
| expr_63 | ExprNode | (unique, 0x1000004b, 1) (ram, 0x99b2f0, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x3cc810 | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (unique, 0x10000016, 1), (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x3cc810 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (unique, 0x1000003a, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3cc810 | 34 |
| expr_69 | ExprNode | (ram, 0x99b2f0, 1) (ram, 0x99b2f0, 1), (ram, 0x99b2f0, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x3cc810 | 35 |
| expr_71 | ExprNode | (ram, 0x99b310, 8) (ram, 0x99b310, 8), (ram, 0x99b310, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3cc810 | 36 |
| expr_73 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3cc810 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 1) (unique, 0x1000004a, 1), (unique, 0x1000004b, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x3cc810 | 38 |
| expr_77 | ExprNode | (unique, 0x10000016, 1) (register, 0x4040, 1), (const, 0x1, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x3cc814 | 39 |
| expr_79 | ExprNode | (unique, 0x22f00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x3cc818 | 40 |
| expr_81 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x3cc818 | 41 |
| expr_83 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3cc818 | 42 |
| expr_85 | ExprNode | (unique, 0x3b200, 4) (register, 0x40a8, 4), (unique, 0x3b200, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3cc818 | 43 |
| expr_87 | ExprNode | (register, 0x40a8, 4) (const, 0x8, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3cc81c | 44 |
| expr_89 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (unique, 0x3b200, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x3cc820 | 45 |
| expr_91 | ExprNode | None (ram, 0x3cc7f0, 1), (register, 0x105, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x3cc824 | 46 |
| expr_93 | ExprNode | (ram, 0x99b2f0, 1) (ram, 0x99b2f0, 1), (ram, 0x99b2f0, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x3cc824 | 47 |
| expr_95 | ExprNode | (ram, 0x99b310, 8) (ram, 0x99b310, 8), (ram, 0x99b310, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3cc824 | 48 |
| expr_97 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3cc830 | 49 |
| expr_99 | ExprNode | (unique, 0x10000054, 8) (unique, 0x1000004c, 8), (const, 0x250, 8) | — | — |
| stmt_100 | StmtNode | load | 0x3cc830 | 50 |
| expr_101 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3cc830 | 51 |
| expr_103 | ExprNode | (unique, 0x1000004c, 8) (ram, 0x99a358, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3cc830 | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000054, 8) | — | — |
| stmt_106 | StmtNode | call | 0x3cc834 | 53 |
| expr_107 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3cc834 | 54 |
| expr_109 | ExprNode | (ram, 0x99b2f0, 1) (ram, 0x99b2f0, 1), (const, 0x78, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3cc834 | 55 |
| expr_111 | ExprNode | (ram, 0x99b310, 8) (ram, 0x99b310, 8), (const, 0x78, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x3cc834 | 56 |
| expr_113 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x78, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x3cc838 | 57 |
| expr_115 | ExprNode | (ram, 0x99b310, 8) (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3cc83c | 58 |
| expr_117 | ExprNode | (ram, 0x99b2f0, 1) (ram, 0x99b2f0, 1), (ram, 0x99b2f0, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x3cc83c | 59 |
| expr_119 | ExprNode | (ram, 0x99b310, 8) (ram, 0x99b310, 8), (ram, 0x99b310, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3cc83c | 60 |
| expr_121 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_122 | StmtNode | return | 0x3cc84c | 61 |
| expr_123 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x3cc84c | 62 |
| expr_125 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x3cc84c | 63 |
| expr_127 | ExprNode | (ram, 0x99b2f0, 1) (ram, 0x99b2f0, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x3cc84c | 64 |
| expr_129 | ExprNode | (ram, 0x99b310, 8) (ram, 0x99b310, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3cc84c | 65 |
| expr_131 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3cc7d4 | (unique, 0x31600, 1) = int_notequal((ram, 0x99b310, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x99b310, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3cc7d4 | if ((unique, 0x31600, 1)) goto (ram, 0x3cc83c, 1) |  | (ram, 0x3cc83c, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3cc7e0 | (register, 0x108, 1) = int_equal((ram, 0x99b2f0, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (ram, 0x99b2f0, 1), (const, 0x1, 1) | inferred |
| 3 | 0x3cc7e4 | if ((register, 0x108, 1)) goto (ram, 0x3cc824, 1) |  | (ram, 0x3cc824, 1), (register, 0x108, 1) | inferred |
| 4 | 0x3cc7e8 | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 5 | 0x3cc7e8 | (unique, 0x10000022, 1) = copy((const, 0x1, 1)) | (unique, 0x10000022, 1) | (const, 0x1, 1) | inferred |
| 6 | 0x3cc7ec | (unique, 0x10000042, 8) = copy((ram, 0x99b310, 8)) | (unique, 0x10000042, 8) | (ram, 0x99b310, 8) | inferred |
| 7 | 0x3cc7f0 | (unique, 0xab00, 8) = int_zext((register, 0x4048, 4)) | (unique, 0xab00, 8) | (register, 0x4048, 4) | inferred |
| 8 | 0x3cc7f0 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 9 | 0x3cc7f0 | (register, 0x4000, 8) = phi((unique, 0x10000042, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (unique, 0x10000042, 8), (register, 0x4000, 8) | inferred |
| 10 | 0x3cc7f0 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x22f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x22f00, 4) | inferred |
| 11 | 0x3cc7f0 | (ram, 0x99b2f0, 1) = phi((ram, 0x99b2f0, 1), (ram, 0x99b2f0, 1)) | (ram, 0x99b2f0, 1) | (ram, 0x99b2f0, 1), (ram, 0x99b2f0, 1) | inferred |
| 12 | 0x3cc7f0 | (ram, 0x99b310, 8) = phi((ram, 0x99b310, 8), (ram, 0x99b310, 8)) | (ram, 0x99b310, 8) | (ram, 0x99b310, 8), (ram, 0x99b310, 8) | inferred |
| 13 | 0x3cc7f0 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 14 | 0x3cc7f0 | (register, 0x4040, 1) = phi((unique, 0x10000022, 1), (register, 0x4040, 1)) | (register, 0x4040, 1) | (unique, 0x10000022, 1), (register, 0x4040, 1) | inferred |
| 15 | 0x3cc7f0 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 16 | 0x3cc7f4 | (register, 0x40b0, 8) = int_zext((register, 0x4048, 4)) | (register, 0x40b0, 8) | (register, 0x4048, 4) | inferred |
| 17 | 0x3cc7f8 | (unique, 0x31500, 1) = int_notequal((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 18 | 0x3cc7f8 | if ((unique, 0x31500, 1)) goto (ram, 0x3cc810, 1) |  | (ram, 0x3cc810, 1), (unique, 0x31500, 1) | inferred |
| 19 | 0x3cc7f8 | (unique, 0x1000004a, 1) = copy((register, 0x4040, 1)) | (unique, 0x1000004a, 1) | (register, 0x4040, 1) | inferred |
| 20 | 0x3cc7fc | (unique, 0x23300, 4) = (register, 0x4048, 4) + (const, 0x4000, 4) | (unique, 0x23300, 4) | (register, 0x4048, 4), (const, 0x4000, 4) | exact |
| 21 | 0x3cc800 | (ram, 0x3286d0, 8)((unique, 0x23300, 4)) |  | (ram, 0x3286d0, 8), (unique, 0x23300, 4) | inferred |
| 22 | 0x3cc800 | (ram, 0x99b2f0, 1) = indirect((ram, 0x99b2f0, 1), (const, 0x43, 4)) | (ram, 0x99b2f0, 1) | (ram, 0x99b2f0, 1), (const, 0x43, 4) | inferred |
| 23 | 0x3cc800 | (ram, 0x99b310, 8) = indirect((ram, 0x99b310, 8), (const, 0x43, 4)) | (ram, 0x99b310, 8) | (ram, 0x99b310, 8), (const, 0x43, 4) | inferred |
| 24 | 0x3cc800 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x43, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x43, 4) | inferred |
| 25 | 0x3cc800 | (unique, 0x1000003a, 8) = copy((ram, 0x99b310, 8)) | (unique, 0x1000003a, 8) | (ram, 0x99b310, 8) | inferred |
| 26 | 0x3cc808 | *((unique, 0xe300, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | exact |
| 27 | 0x3cc808 | (ram, 0x99b2f0, 1) = indirect((ram, 0x99b2f0, 1), (const, 0x4c, 4)) | (ram, 0x99b2f0, 1) | (ram, 0x99b2f0, 1), (const, 0x4c, 4) | inferred |
| 28 | 0x3cc808 | (ram, 0x99b310, 8) = indirect((ram, 0x99b310, 8), (const, 0x4c, 4)) | (ram, 0x99b310, 8) | (ram, 0x99b310, 8), (const, 0x4c, 4) | inferred |
| 29 | 0x3cc808 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x4c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x4c, 4) | inferred |
| 30 | 0x3cc808 | (unique, 0xe300, 8) = ptradd((ram, 0x99b310, 8), (register, 0x40b0, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (ram, 0x99b310, 8), (register, 0x40b0, 8), (const, 0x4, 8) | inferred |
| 31 | 0x3cc80c | (unique, 0x1000004b, 1) = copy((ram, 0x99b2f0, 1)) | (unique, 0x1000004b, 1) | (ram, 0x99b2f0, 1) | inferred |
| 32 | 0x3cc810 | (register, 0x108, 1) = int_equal((unique, 0x10000016, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x10000016, 1), (const, 0x0, 1) | inferred |
| 33 | 0x3cc810 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (unique, 0x1000003a, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (unique, 0x1000003a, 8) | inferred |
| 34 | 0x3cc810 | (ram, 0x99b2f0, 1) = phi((ram, 0x99b2f0, 1), (ram, 0x99b2f0, 1)) | (ram, 0x99b2f0, 1) | (ram, 0x99b2f0, 1), (ram, 0x99b2f0, 1) | inferred |
| 35 | 0x3cc810 | (ram, 0x99b310, 8) = phi((ram, 0x99b310, 8), (ram, 0x99b310, 8)) | (ram, 0x99b310, 8) | (ram, 0x99b310, 8), (ram, 0x99b310, 8) | inferred |
| 36 | 0x3cc810 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 37 | 0x3cc810 | (register, 0x4040, 1) = phi((unique, 0x1000004a, 1), (unique, 0x1000004b, 1)) | (register, 0x4040, 1) | (unique, 0x1000004a, 1), (unique, 0x1000004b, 1) | inferred |
| 38 | 0x3cc810 | (unique, 0x10000016, 1) = int_and((register, 0x4040, 1), (const, 0x1, 1)) | (unique, 0x10000016, 1) | (register, 0x4040, 1), (const, 0x1, 1) | inferred |
| 39 | 0x3cc814 | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 40 | 0x3cc818 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 41 | 0x3cc818 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 42 | 0x3cc818 | (unique, 0x3b200, 4) = phi((register, 0x40a8, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x40a8, 4), (unique, 0x3b200, 4) | inferred |
| 43 | 0x3cc818 | (register, 0x40a8, 4) = copy((const, 0x8, 4)) | (register, 0x40a8, 4) | (const, 0x8, 4) | inferred |
| 44 | 0x3cc81c | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x3b200, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x3b200, 4) | inferred |
| 45 | 0x3cc820 | if ((register, 0x105, 1)) goto (ram, 0x3cc7f0, 1) |  | (ram, 0x3cc7f0, 1), (register, 0x105, 1) | inferred |
| 46 | 0x3cc824 | (ram, 0x99b2f0, 1) = phi((ram, 0x99b2f0, 1), (ram, 0x99b2f0, 1)) | (ram, 0x99b2f0, 1) | (ram, 0x99b2f0, 1), (ram, 0x99b2f0, 1) | inferred |
| 47 | 0x3cc824 | (ram, 0x99b310, 8) = phi((ram, 0x99b310, 8), (ram, 0x99b310, 8)) | (ram, 0x99b310, 8) | (ram, 0x99b310, 8), (ram, 0x99b310, 8) | inferred |
| 48 | 0x3cc824 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 49 | 0x3cc830 | (unique, 0x10000054, 8) = (unique, 0x1000004c, 8) + (const, 0x250, 8) | (unique, 0x10000054, 8) | (unique, 0x1000004c, 8), (const, 0x250, 8) | exact |
| 50 | 0x3cc830 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 51 | 0x3cc830 | (unique, 0x1000004c, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000004c, 8) | (ram, 0x99a358, 8) | inferred |
| 52 | 0x3cc830 | (unique, 0xc200, 8) = cast((unique, 0x10000054, 8)) | (unique, 0xc200, 8) | (unique, 0x10000054, 8) | inferred |
| 53 | 0x3cc834 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 54 | 0x3cc834 | (ram, 0x99b2f0, 1) = indirect((ram, 0x99b2f0, 1), (const, 0x78, 4)) | (ram, 0x99b2f0, 1) | (ram, 0x99b2f0, 1), (const, 0x78, 4) | inferred |
| 55 | 0x3cc834 | (ram, 0x99b310, 8) = indirect((ram, 0x99b310, 8), (const, 0x78, 4)) | (ram, 0x99b310, 8) | (ram, 0x99b310, 8), (const, 0x78, 4) | inferred |
| 56 | 0x3cc834 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x78, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x78, 4) | inferred |
| 57 | 0x3cc838 | (ram, 0x99b310, 8) = copy((const, 0x0, 8)) | (ram, 0x99b310, 8) | (const, 0x0, 8) | inferred |
| 58 | 0x3cc83c | (ram, 0x99b2f0, 1) = phi((ram, 0x99b2f0, 1), (ram, 0x99b2f0, 1)) | (ram, 0x99b2f0, 1) | (ram, 0x99b2f0, 1), (ram, 0x99b2f0, 1) | inferred |
| 59 | 0x3cc83c | (ram, 0x99b310, 8) = phi((ram, 0x99b310, 8), (ram, 0x99b310, 8)) | (ram, 0x99b310, 8) | (ram, 0x99b310, 8), (ram, 0x99b310, 8) | inferred |
| 60 | 0x3cc83c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 61 | 0x3cc84c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 62 | 0x3cc84c | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 63 | 0x3cc84c | (ram, 0x99b2f0, 1) = copy((ram, 0x99b2f0, 1)) | (ram, 0x99b2f0, 1) | (ram, 0x99b2f0, 1) | inferred |
| 64 | 0x3cc84c | (ram, 0x99b310, 8) = copy((ram, 0x99b310, 8)) | (ram, 0x99b310, 8) | (ram, 0x99b310, 8) | inferred |
| 65 | 0x3cc84c | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x3cc7bc\n0x3cc7d4"]
    BB1["Block 1\n0x3cc7d8\n0x3cc7e4"]
    BB2["Block 2\n0x3cc7e8\n0x3cc7ec"]
    BB3["Block 3\n0x3cc7f0\n0x3cc7f8"]
    BB4["Block 4\n0x3cc7fc\n0x3cc80c"]
    BB5["Block 5\n0x3cc810\n0x3cc818"]
    BB6["Block 6\n0x3cc818\n0x3cc818"]
    BB7["Block 7\n0x3cc818\n0x3cc820"]
    BB8["Block 8\n0x3cc824\n0x3cc838"]
    BB9["Block 9\n0x3cc83c\n0x3cc84c"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB3
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3cc7bc | 0x3cc7d4 | 0 | 2 |
| 1 | 0x3cc7d8 | 0x3cc7e4 | 1 | 2 |
| 2 | 0x3cc7e8 | 0x3cc7ec | 1 | 1 |
| 3 | 0x3cc7f0 | 0x3cc7f8 | 2 | 2 |
| 4 | 0x3cc7fc | 0x3cc80c | 1 | 1 |
| 5 | 0x3cc810 | 0x3cc818 | 2 | 2 |
| 6 | 0x3cc818 | 0x3cc818 | 1 | 1 |
| 7 | 0x3cc818 | 0x3cc820 | 2 | 2 |
| 8 | 0x3cc824 | 0x3cc838 | 2 | 1 |
| 9 | 0x3cc83c | 0x3cc84c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x3cc7bc\n0x3cc7d7"]
    BB1["Block 1\n0x3cc7d8\n0x3cc7e7"]
    BB2["Block 2\n0x3cc7e8\n0x3cc7ef"]
    BB3["Block 3\n0x3cc7f0\n0x3cc7fb"]
    BB4["Block 4\n0x3cc7fc\n0x3cc80f"]
    BB5["Block 5\n0x3cc810\n0x3cc823"]
    BB6["Block 6\n0x3cc824\n0x3cc83b"]
    BB7["Block 7\n0x3cc83c\n0x3cc84f"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB3
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3cc7bc | 0x3cc7d7 | 7 |
| 1 | 0x3cc7d8 | 0x3cc7e7 | 4 |
| 2 | 0x3cc7e8 | 0x3cc7ef | 2 |
| 3 | 0x3cc7f0 | 0x3cc7fb | 3 |
| 4 | 0x3cc7fc | 0x3cc80f | 5 |
| 5 | 0x3cc810 | 0x3cc823 | 5 |
| 6 | 0x3cc824 | 0x3cc83b | 6 |
| 7 | 0x3cc83c | 0x3cc84f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 3 | 4 |
| 3 | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3286d0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwOpenGLLightsClose["_rwOpenGLLightsClose"]
    _rwOpenGLLightsClose_caller["_rwOpenGLLightsClose"]
    _rwOpenGLLightsClose_caller --> _rwOpenGLLightsClose
    emu_glDisable_callee["emu_glDisable"]
    _rwOpenGLLightsClose -->|"call"| emu_glDisable_callee
    None_callee[""]
    _rwOpenGLLightsClose --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwOpenGLLightsClose` | `—` | `0x32c510` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `emu_glDisable` | `—` | `0x3286d0` | `0x3cc800` | No | Yes | emu_glDisable |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3cc834` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947338` | — | — | DATA | No | Yes |
| `0x32c51c` | _rwOpenGLLightsClose | — | COMPUTED_CALL | Yes | Yes |
| `0x86b748` | — | — | INDIRECTION | No | Yes |
| `0x89a7a0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | _rwOpenGLLightsClose | — | WRITE | Yes | Yes |
