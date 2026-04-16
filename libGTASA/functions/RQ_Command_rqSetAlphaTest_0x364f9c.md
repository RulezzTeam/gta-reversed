# Function: `RQ_Command_rqSetAlphaTest`

| Property | Value |
| -------- | ----- |
| **Address** | `0x364f9c` |
| **Signature** | `void RQ_Command_rqSetAlphaTest(char * * qData)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 54 |
| **Body Range** | `0x364f9c` .. `0x365073` |

## Function Metadata

**Comment:**

RQES2State.cpp:160
DWARF DIE: b16ad
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x364f9c
 * Signature: void RQ_Command_rqSetAlphaTest(char * * qData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: eglGetProcAddress @ 0x3271c0 | <EXTERNAL>
 * CALLEE: glDisable @ 0x31b8c0 | <EXTERNAL>
 * CALLEE: glEnable @ 0x324300 | <EXTERNAL>
 * CALLEE: ? @ (ram, 0x99a1b0, 8) | (global)
 * TYPE: typedef GLenum uint | typedef GLenum uint
 * TYPE: uint | uint
 * TYPE: char * * | char
 * TYPE: float | float
 */

/* RQES2State.cpp:160
   DWARF DIE: b16ad
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void RQ_Command_rqSetAlphaTest(char **qData)

{
  GLenum GVar1;
  uint uVar2;
  uint *puVar3;
  float fVar4;
  
                    /* Unresolved local var: RQDepthFunc func@[???]
                       Unresolved local var: float val@[???]
                       Unresolved local var: GLenum glFunc@[???] */
                    /* Begin: inline uint RQ_PopFromQueue<unsigned_int>(char * * data)
                       Unresolved local var: uint ret@[???] */
  puVar3 = (uint *)*qData;
  uVar2 = *puVar3;
  *qData = (char *)(puVar3 + 1);
                    /* Begin: inline float RQ_PopFromQueue<float>(char * * data)
                       Unresolved local var: float ret@[???] */
  fVar4 = (float)puVar3[1];
  *qData = (char *)(puVar3 + 2);
  if (RQ_Command_rqSetAlphaTest::glAlphaFuncQCOM == (PFNGLALPHAFUNCQCOMPROC)0x0) {
    RQ_Command_rqSetAlphaTest::glAlphaFuncQCOM =
         (PFNGLALPHAFUNCQCOMPROC)eglGetProcAddress("glAlphaFuncQCOM");
  }
                    /* Begin: inline GLenum GLDepthFuncFromRQ(RQDepthFunc func) */
  GVar1 = uVar2 + 0x200;
  if (7 < uVar2) {
    GVar1 = 0x207;
  }
  if (GVar1 == RQ_Command_rqSetAlphaTest::curFunc) {
    if (GVar1 == 0x200) {
      return;
    }
    if (RQ_Command_rqSetAlphaTest::curVal == fVar4) {
      return;
    }
  }
  else if (GVar1 == 0x200) {
    glDisable(0xbc0);
    RQ_Command_rqSetAlphaTest::curFunc = GVar1;
    RQ_Command_rqSetAlphaTest::curVal = -1.0;
    return;
  }
  glEnable(0xbc0);
  (*RQ_Command_rqSetAlphaTest::glAlphaFuncQCOM)(GVar1,fVar4);
  RQ_Command_rqSetAlphaTest::curVal = fVar4;
  RQ_Command_rqSetAlphaTest::curFunc = GVar1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x364fb0` | **LOAD** | `(unique, 0x1000005e, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 1 | `0x364fb0` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x1000005e, 8)` | Type cast without changing bit representation |
| 2 | `0x364fbc` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 3 | `0x364fbc` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x364fc0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x364fc4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x10000066, 8)` | Store value to memory address |
| 6 | `0x364fc4` | **INDIRECT** | `(ram, 0x952330, 4)` | `(ram, 0x952330, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x364fc4` | **INDIRECT** | `(ram, 0x952334, 4)` | `(ram, 0x952334, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x364fc4` | **INDIRECT** | `(ram, 0x99a1b0, 8)` | `(ram, 0x99a1b0, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x364fc4` | **CAST** | `(unique, 0x10000066, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 10 | `0x364fc8` | **LOAD** | `(unique, 0x1000006e, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x364fc8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x364fc8` | **CAST** | `(register, 0x5100, 4)` | `(unique, 0x1000006e, 4)` | Type cast without changing bit representation |
| 13 | `0x364fcc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x10000072, 8)` | Store value to memory address |
| 14 | `0x364fcc` | **INDIRECT** | `(ram, 0x952330, 4)` | `(ram, 0x952330, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x364fcc` | **INDIRECT** | `(ram, 0x952334, 4)` | `(ram, 0x952334, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x364fcc` | **INDIRECT** | `(ram, 0x99a1b0, 8)` | `(ram, 0x99a1b0, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x364fcc` | **CAST** | `(unique, 0x10000072, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 18 | `0x364fd4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0x99a1b0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 19 | `0x364fd4` | **CBRANCH** | `` | `(ram, 0x364fe8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 20 | `0x364fe0` | **CALL** | `(unique, 0x1000007a, 8)` | `(ram, 0x3271c0, 8), (unique, 0x1000003d, 8)` | Direct function call |
| 21 | `0x364fe0` | **INDIRECT** | `(ram, 0x952330, 4)` | `(ram, 0x952330, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x364fe0` | **INDIRECT** | `(ram, 0x952334, 4)` | `(ram, 0x952334, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x364fe0` | **INDIRECT** | `(ram, 0x99a1b0, 8)` | `(ram, 0x99a1b0, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x364fe0` | **COPY** | `(unique, 0x1000003d, 8)` | `(const, 0x812ee8, 8)` | Direct copy/assignment of a value |
| 25 | `0x364fe0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000007a, 8)` | Type cast without changing bit representation |
| 26 | `0x364fe8` | **MULTIEQUAL** | `(ram, 0x952330, 4)` | `(ram, 0x952330, 4), (ram, 0x952330, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x364fe8` | **MULTIEQUAL** | `(ram, 0x952334, 4)` | `(ram, 0x952334, 4), (ram, 0x952334, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x364fe8` | **MULTIEQUAL** | `(ram, 0x99a1b0, 8)` | `(ram, 0x99a1b0, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x364ff0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x49300, 4), (const, 0x200, 4)` | Integer addition |
| 30 | `0x364ff4` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x7, 4), (unique, 0x49300, 4)` | Unsigned integer less-than (<) |
| 31 | `0x364ffc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 32 | `0x364ffc` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x207, 4)` | Direct copy/assignment of a value |
| 33 | `0x364ffc` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x22f00, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x365000` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x3b200, 4), (ram, 0x952330, 4)` | Integer equality comparison (==) |
| 35 | `0x365004` | **CBRANCH** | `` | `(ram, 0x365024, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x365008` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x3b200, 4), (const, 0x200, 4)` | Integer equality comparison (==) |
| 37 | `0x36500c` | **CBRANCH** | `` | `(ram, 0x365060, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 38 | `0x365018` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(ram, 0x952334, 4), (register, 0x5100, 4)` | Floating-point equality comparison |
| 39 | `0x36501c` | **CBRANCH** | `` | `(ram, 0x36503c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 40 | `0x365024` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x3b200, 4), (const, 0x200, 4)` | Integer equality comparison (==) |
| 41 | `0x365028` | **CBRANCH** | `` | `(ram, 0x36503c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 42 | `0x365030` | **CALL** | `` | `(ram, 0x31b8c0, 8), (const, 0xbc0, 8)` | Direct function call |
| 43 | `0x365030` | **INDIRECT** | `(ram, 0x952330, 4)` | `(ram, 0x952330, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x365030` | **INDIRECT** | `(ram, 0x952334, 4)` | `(ram, 0x952334, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x365030` | **INDIRECT** | `(ram, 0x99a1b0, 8)` | `(ram, 0x99a1b0, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x365040` | **CALL** | `` | `(ram, 0x324300, 8), (const, 0xbc0, 8)` | Direct function call |
| 47 | `0x365040` | **INDIRECT** | `(ram, 0x952330, 4)` | `(ram, 0x952330, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x365040` | **INDIRECT** | `(ram, 0x952334, 4)` | `(ram, 0x952334, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x365040` | **INDIRECT** | `(ram, 0x99a1b0, 8)` | `(ram, 0x99a1b0, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x365050` | **CALLIND** | `` | `(ram, 0x99a1b0, 8), (unique, 0x3b200, 4), (register, 0x5100, 4)` | Indirect (virtual/computed) function call |
| 51 | `0x365050` | **INDIRECT** | `(ram, 0x952330, 4)` | `(ram, 0x952330, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x365050` | **INDIRECT** | `(ram, 0x952334, 4)` | `(ram, 0x952334, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x365050` | **INDIRECT** | `(ram, 0x99a1b0, 8)` | `(ram, 0x99a1b0, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x365060` | **COPY** | `(ram, 0x952330, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 55 | `0x365060` | **COPY** | `(ram, 0x952334, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 56 | `0x365060` | **COPY** | `(ram, 0x99a1b0, 8)` | `(ram, 0x99a1b0, 8)` | Direct copy/assignment of a value |
| 57 | `0x365070` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 58 | `0x365070` | **COPY** | `(ram, 0x952330, 4)` | `(ram, 0x952330, 4)` | Direct copy/assignment of a value |
| 59 | `0x365070` | **COPY** | `(ram, 0x952334, 4)` | `(ram, 0x952334, 4)` | Direct copy/assignment of a value |
| 60 | `0x365070` | **COPY** | `(ram, 0x99a1b0, 8)` | `(ram, 0x99a1b0, 8)` | Direct copy/assignment of a value |
| 61 | `0x365070` | **COPY** | `(ram, 0x952330, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 62 | `0x365070` | **COPY** | `(ram, 0x952334, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 63 | `0x365070` | **COPY** | `(ram, 0x99a1b0, 8)` | `(ram, 0x99a1b0, 8)` | Direct copy/assignment of a value |
| 64 | `0x365070` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 65 | `0x365070` | **COPY** | `(ram, 0x952330, 4)` | `(ram, 0x952330, 4)` | Direct copy/assignment of a value |
| 66 | `0x365070` | **COPY** | `(ram, 0x952334, 4)` | `(ram, 0x952334, 4)` | Direct copy/assignment of a value |
| 67 | `0x365070` | **COPY** | `(ram, 0x99a1b0, 8)` | `(ram, 0x99a1b0, 8)` | Direct copy/assignment of a value |
| 68 | `0x365070` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 69 | `0x365070` | **COPY** | `(ram, 0x952330, 4)` | `(ram, 0x952330, 4)` | Direct copy/assignment of a value |
| 70 | `0x365070` | **COPY** | `(ram, 0x952334, 4)` | `(ram, 0x952334, 4)` | Direct copy/assignment of a value |
| 71 | `0x365070` | **COPY** | `(ram, 0x99a1b0, 8)` | `(ram, 0x99a1b0, 8)` | Direct copy/assignment of a value |
| 72 | `0x365070` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| FLOAT_EQUAL | Floating-point equality comparison |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| GVar1 | (unique, 0x22f00, 4) | ? | — | 71 | 231 | 160 |
| GVar1 | (unique, 0x3b200, 4) | ? | — | 95 | 545 | 450 |
| GVar1 | (unique, 0x3b200, 4) | ? | — | 89 | 231 | 142 |
| uVar2 | (unique, 0x49300, 4) | ? | — | 29 | 76 | 47 |
| puVar3 | (register, 0x4040, 8) | ? | — | 29 | 563 | 534 |
| qData | (register, 0x4000, 8) | ? | — | 24 | 47 | 23 |
| fVar4 | (register, 0x5100, 4) | ? | — | 168 | 565 | 397 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| qData | char * * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| GVar1 | (unique, 0x3b200, 4) | 0x364ffc | INT_EQUAL@0x365000, INT_EQUAL@0x365024, COPY@0x365070, INT_EQUAL@0x365008, CALLIND@0x36... |

### SSA Def-Use Graph

Nodes: 7 | Edges: 26

## Decompiler AST

Nodes: 159 | Edges: 158

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x364f9c | — |
| block_1 | BlockNode | B1 | 0x364fd8 | — |
| block_2 | BlockNode | B2 | 0x364fe8 | — |
| block_3 | BlockNode | B3 | 0x364ffc | — |
| block_4 | BlockNode | B4 | 0x364ffc | — |
| block_5 | BlockNode | B5 | 0x365024 | — |
| block_6 | BlockNode | B6 | 0x36502c | — |
| block_7 | BlockNode | B7 | 0x365008 | — |
| block_8 | BlockNode | B8 | 0x365060 | — |
| block_9 | BlockNode | B9 | 0x365010 | — |
| block_10 | BlockNode | B10 | 0x365060 | — |
| block_11 | BlockNode | B11 | 0x36503c | — |
| stmt_0 | StmtNode | load | 0x364fb0 | 0 |
| expr_1 | ExprNode | (unique, 0x1000005e, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x364fb0 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x1000005e, 8) | — | — |
| stmt_4 | StmtNode | load | 0x364fbc | 2 |
| expr_5 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x364fbc | 3 |
| expr_7 | ExprNode | (register, 0x4048, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x364fc0 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_10 | StmtNode | store | 0x364fc4 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x10000066, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x364fc4 | 6 |
| expr_13 | ExprNode | (ram, 0x952330, 4) (ram, 0x952330, 4), (const, 0x27, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x364fc4 | 7 |
| expr_15 | ExprNode | (ram, 0x952334, 4) (ram, 0x952334, 4), (const, 0x27, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x364fc4 | 8 |
| expr_17 | ExprNode | (ram, 0x99a1b0, 8) (ram, 0x99a1b0, 8), (const, 0x27, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x364fc4 | 9 |
| expr_19 | ExprNode | (unique, 0x10000066, 8) (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | load | 0x364fc8 | 10 |
| expr_21 | ExprNode | (unique, 0x1000006e, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x364fc8 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x364fc8 | 12 |
| expr_25 | ExprNode | (register, 0x5100, 4) (unique, 0x1000006e, 4) | — | — |
| stmt_26 | StmtNode | store | 0x364fcc | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x10000072, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x364fcc | 14 |
| expr_29 | ExprNode | (ram, 0x952330, 4) (ram, 0x952330, 4), (const, 0x2f, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x364fcc | 15 |
| expr_31 | ExprNode | (ram, 0x952334, 4) (ram, 0x952334, 4), (const, 0x2f, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x364fcc | 16 |
| expr_33 | ExprNode | (ram, 0x99a1b0, 8) (ram, 0x99a1b0, 8), (const, 0x2f, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x364fcc | 17 |
| expr_35 | ExprNode | (unique, 0x10000072, 8) (register, 0x4048, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x364fd4 | 18 |
| expr_37 | ExprNode | (unique, 0x31400, 1) (ram, 0x99a1b0, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x364fd4 | 19 |
| expr_39 | ExprNode | None (ram, 0x364fe8, 1), (unique, 0x31400, 1) | — | — |
| stmt_40 | StmtNode | call | 0x364fe0 | 20 |
| expr_41 | ExprNode | (unique, 0x1000007a, 8) (ram, 0x3271c0, 8), (unique, 0x1000003d, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x364fe0 | 21 |
| expr_43 | ExprNode | (ram, 0x952330, 4) (ram, 0x952330, 4), (const, 0x3d, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x364fe0 | 22 |
| expr_45 | ExprNode | (ram, 0x952334, 4) (ram, 0x952334, 4), (const, 0x3d, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x364fe0 | 23 |
| expr_47 | ExprNode | (ram, 0x99a1b0, 8) (ram, 0x99a1b0, 8), (const, 0x3d, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x364fe0 | 24 |
| expr_49 | ExprNode | (unique, 0x1000003d, 8) (const, 0x812ee8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x364fe0 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (unique, 0x1000007a, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x364fe8 | 26 |
| expr_53 | ExprNode | (ram, 0x952330, 4) (ram, 0x952330, 4), (ram, 0x952330, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x364fe8 | 27 |
| expr_55 | ExprNode | (ram, 0x952334, 4) (ram, 0x952334, 4), (ram, 0x952334, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x364fe8 | 28 |
| expr_57 | ExprNode | (ram, 0x99a1b0, 8) (ram, 0x99a1b0, 8), (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x364ff0 | 29 |
| expr_59 | ExprNode | (unique, 0x22f00, 4) (unique, 0x49300, 4), (const, 0x200, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x364ff4 | 30 |
| expr_61 | ExprNode | (register, 0x105, 1) (const, 0x7, 4), (unique, 0x49300, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x364ffc | 31 |
| expr_63 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x364ffc | 32 |
| expr_65 | ExprNode | (unique, 0x3b200, 4) (const, 0x207, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x364ffc | 33 |
| expr_67 | ExprNode | (unique, 0x3b200, 4) (unique, 0x22f00, 4), (unique, 0x3b200, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x365000 | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (unique, 0x3b200, 4), (ram, 0x952330, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x365004 | 35 |
| expr_71 | ExprNode | None (ram, 0x365024, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x365008 | 36 |
| expr_73 | ExprNode | (register, 0x108, 1) (unique, 0x3b200, 4), (const, 0x200, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x36500c | 37 |
| expr_75 | ExprNode | None (ram, 0x365060, 1), (register, 0x108, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x365018 | 38 |
| expr_77 | ExprNode | (register, 0x101, 1) (ram, 0x952334, 4), (register, 0x5100, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x36501c | 39 |
| expr_79 | ExprNode | None (ram, 0x36503c, 1), (register, 0x101, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x365024 | 40 |
| expr_81 | ExprNode | (register, 0x108, 1) (unique, 0x3b200, 4), (const, 0x200, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x365028 | 41 |
| expr_83 | ExprNode | None (ram, 0x36503c, 1), (register, 0x108, 1) | — | — |
| stmt_84 | StmtNode | call | 0x365030 | 42 |
| expr_85 | ExprNode | None (ram, 0x31b8c0, 8), (const, 0xbc0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x365030 | 43 |
| expr_87 | ExprNode | (ram, 0x952330, 4) (ram, 0x952330, 4), (const, 0xbc, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x365030 | 44 |
| expr_89 | ExprNode | (ram, 0x952334, 4) (ram, 0x952334, 4), (const, 0xbc, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x365030 | 45 |
| expr_91 | ExprNode | (ram, 0x99a1b0, 8) (ram, 0x99a1b0, 8), (const, 0xbc, 4) | — | — |
| stmt_92 | StmtNode | call | 0x365040 | 46 |
| expr_93 | ExprNode | None (ram, 0x324300, 8), (const, 0xbc0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x365040 | 47 |
| expr_95 | ExprNode | (ram, 0x952330, 4) (ram, 0x952330, 4), (const, 0x9f, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x365040 | 48 |
| expr_97 | ExprNode | (ram, 0x952334, 4) (ram, 0x952334, 4), (const, 0x9f, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x365040 | 49 |
| expr_99 | ExprNode | (ram, 0x99a1b0, 8) (ram, 0x99a1b0, 8), (const, 0x9f, 4) | — | — |
| stmt_100 | StmtNode | call | 0x365050 | 50 |
| expr_101 | ExprNode | None (ram, 0x99a1b0, 8), (unique, 0x3b200, 4), (register, 0x5100, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x365050 | 51 |
| expr_103 | ExprNode | (ram, 0x952330, 4) (ram, 0x952330, 4), (const, 0xa8, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x365050 | 52 |
| expr_105 | ExprNode | (ram, 0x952334, 4) (ram, 0x952334, 4), (const, 0xa8, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x365050 | 53 |
| expr_107 | ExprNode | (ram, 0x99a1b0, 8) (ram, 0x99a1b0, 8), (const, 0xa8, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x365060 | 54 |
| expr_109 | ExprNode | (ram, 0x952330, 4) (unique, 0x3b200, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x365060 | 55 |
| expr_111 | ExprNode | (ram, 0x952334, 4) (register, 0x5100, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x365060 | 56 |
| expr_113 | ExprNode | (ram, 0x99a1b0, 8) (ram, 0x99a1b0, 8) | — | — |
| stmt_114 | StmtNode | return | 0x365070 | 57 |
| expr_115 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x365070 | 58 |
| expr_117 | ExprNode | (ram, 0x952330, 4) (ram, 0x952330, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x365070 | 59 |
| expr_119 | ExprNode | (ram, 0x952334, 4) (ram, 0x952334, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x365070 | 60 |
| expr_121 | ExprNode | (ram, 0x99a1b0, 8) (ram, 0x99a1b0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x365070 | 61 |
| expr_123 | ExprNode | (ram, 0x952330, 4) (unique, 0x3b200, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x365070 | 62 |
| expr_125 | ExprNode | (ram, 0x952334, 4) (const, 0xbf800000, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x365070 | 63 |
| expr_127 | ExprNode | (ram, 0x99a1b0, 8) (ram, 0x99a1b0, 8) | — | — |
| stmt_128 | StmtNode | return | 0x365070 | 64 |
| expr_129 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x365070 | 65 |
| expr_131 | ExprNode | (ram, 0x952330, 4) (ram, 0x952330, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x365070 | 66 |
| expr_133 | ExprNode | (ram, 0x952334, 4) (ram, 0x952334, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x365070 | 67 |
| expr_135 | ExprNode | (ram, 0x99a1b0, 8) (ram, 0x99a1b0, 8) | — | — |
| stmt_136 | StmtNode | return | 0x365070 | 68 |
| expr_137 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x365070 | 69 |
| expr_139 | ExprNode | (ram, 0x952330, 4) (ram, 0x952330, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x365070 | 70 |
| expr_141 | ExprNode | (ram, 0x952334, 4) (ram, 0x952334, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x365070 | 71 |
| expr_143 | ExprNode | (ram, 0x99a1b0, 8) (ram, 0x99a1b0, 8) | — | — |
| stmt_144 | StmtNode | return | 0x365070 | 72 |
| expr_145 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x364fb0 | (unique, 0x1000005e, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000005e, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 1 | 0x364fb0 | (register, 0x4040, 8) = cast((unique, 0x1000005e, 8)) | (register, 0x4040, 8) | (unique, 0x1000005e, 8) | inferred |
| 2 | 0x364fbc | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 3 | 0x364fbc | (register, 0x4048, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8)) | (register, 0x4048, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 4 | 0x364fc0 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 5 | 0x364fc4 | *((register, 0x4000, 8)) = (unique, 0x10000066, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x10000066, 8) | exact |
| 6 | 0x364fc4 | (ram, 0x952330, 4) = indirect((ram, 0x952330, 4), (const, 0x27, 4)) | (ram, 0x952330, 4) | (ram, 0x952330, 4), (const, 0x27, 4) | inferred |
| 7 | 0x364fc4 | (ram, 0x952334, 4) = indirect((ram, 0x952334, 4), (const, 0x27, 4)) | (ram, 0x952334, 4) | (ram, 0x952334, 4), (const, 0x27, 4) | inferred |
| 8 | 0x364fc4 | (ram, 0x99a1b0, 8) = indirect((ram, 0x99a1b0, 8), (const, 0x27, 4)) | (ram, 0x99a1b0, 8) | (ram, 0x99a1b0, 8), (const, 0x27, 4) | inferred |
| 9 | 0x364fc4 | (unique, 0x10000066, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000066, 8) | (unique, 0x23700, 8) | inferred |
| 10 | 0x364fc8 | (unique, 0x1000006e, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000006e, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x364fc8 | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 12 | 0x364fc8 | (register, 0x5100, 4) = cast((unique, 0x1000006e, 4)) | (register, 0x5100, 4) | (unique, 0x1000006e, 4) | inferred |
| 13 | 0x364fcc | *((register, 0x4000, 8)) = (unique, 0x10000072, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x10000072, 8) | exact |
| 14 | 0x364fcc | (ram, 0x952330, 4) = indirect((ram, 0x952330, 4), (const, 0x2f, 4)) | (ram, 0x952330, 4) | (ram, 0x952330, 4), (const, 0x2f, 4) | inferred |
| 15 | 0x364fcc | (ram, 0x952334, 4) = indirect((ram, 0x952334, 4), (const, 0x2f, 4)) | (ram, 0x952334, 4) | (ram, 0x952334, 4), (const, 0x2f, 4) | inferred |
| 16 | 0x364fcc | (ram, 0x99a1b0, 8) = indirect((ram, 0x99a1b0, 8), (const, 0x2f, 4)) | (ram, 0x99a1b0, 8) | (ram, 0x99a1b0, 8), (const, 0x2f, 4) | inferred |
| 17 | 0x364fcc | (unique, 0x10000072, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000072, 8) | (register, 0x4048, 8) | inferred |
| 18 | 0x364fd4 | (unique, 0x31400, 1) = int_equal((ram, 0x99a1b0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0x99a1b0, 8), (const, 0x0, 8) | inferred |
| 19 | 0x364fd4 | if ((unique, 0x31400, 1)) goto (ram, 0x364fe8, 1) |  | (ram, 0x364fe8, 1), (unique, 0x31400, 1) | inferred |
| 20 | 0x364fe0 | (unique, 0x1000007a, 8) = (ram, 0x3271c0, 8)((unique, 0x1000003d, 8)) | (unique, 0x1000007a, 8) | (ram, 0x3271c0, 8), (unique, 0x1000003d, 8) | inferred |
| 21 | 0x364fe0 | (ram, 0x952330, 4) = indirect((ram, 0x952330, 4), (const, 0x3d, 4)) | (ram, 0x952330, 4) | (ram, 0x952330, 4), (const, 0x3d, 4) | inferred |
| 22 | 0x364fe0 | (ram, 0x952334, 4) = indirect((ram, 0x952334, 4), (const, 0x3d, 4)) | (ram, 0x952334, 4) | (ram, 0x952334, 4), (const, 0x3d, 4) | inferred |
| 23 | 0x364fe0 | (ram, 0x99a1b0, 8) = indirect((ram, 0x99a1b0, 8), (const, 0x3d, 4)) | (ram, 0x99a1b0, 8) | (ram, 0x99a1b0, 8), (const, 0x3d, 4) | inferred |
| 24 | 0x364fe0 | (unique, 0x1000003d, 8) = copy((const, 0x812ee8, 8)) | (unique, 0x1000003d, 8) | (const, 0x812ee8, 8) | inferred |
| 25 | 0x364fe0 | (register, 0x4000, 8) = cast((unique, 0x1000007a, 8)) | (register, 0x4000, 8) | (unique, 0x1000007a, 8) | inferred |
| 26 | 0x364fe8 | (ram, 0x952330, 4) = phi((ram, 0x952330, 4), (ram, 0x952330, 4)) | (ram, 0x952330, 4) | (ram, 0x952330, 4), (ram, 0x952330, 4) | inferred |
| 27 | 0x364fe8 | (ram, 0x952334, 4) = phi((ram, 0x952334, 4), (ram, 0x952334, 4)) | (ram, 0x952334, 4) | (ram, 0x952334, 4), (ram, 0x952334, 4) | inferred |
| 28 | 0x364fe8 | (ram, 0x99a1b0, 8) = phi((ram, 0x99a1b0, 8), (register, 0x4000, 8)) | (ram, 0x99a1b0, 8) | (ram, 0x99a1b0, 8), (register, 0x4000, 8) | inferred |
| 29 | 0x364ff0 | (unique, 0x22f00, 4) = (unique, 0x49300, 4) + (const, 0x200, 4) | (unique, 0x22f00, 4) | (unique, 0x49300, 4), (const, 0x200, 4) | exact |
| 30 | 0x364ff4 | (register, 0x105, 1) = int_less((const, 0x7, 4), (unique, 0x49300, 4)) | (register, 0x105, 1) | (const, 0x7, 4), (unique, 0x49300, 4) | inferred |
| 31 | 0x364ffc | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 32 | 0x364ffc | (unique, 0x3b200, 4) = copy((const, 0x207, 4)) | (unique, 0x3b200, 4) | (const, 0x207, 4) | inferred |
| 33 | 0x364ffc | (unique, 0x3b200, 4) = phi((unique, 0x22f00, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x22f00, 4), (unique, 0x3b200, 4) | inferred |
| 34 | 0x365000 | (register, 0x108, 1) = int_equal((unique, 0x3b200, 4), (ram, 0x952330, 4)) | (register, 0x108, 1) | (unique, 0x3b200, 4), (ram, 0x952330, 4) | inferred |
| 35 | 0x365004 | if ((register, 0x108, 1)) goto (ram, 0x365024, 1) |  | (ram, 0x365024, 1), (register, 0x108, 1) | inferred |
| 36 | 0x365008 | (register, 0x108, 1) = int_equal((unique, 0x3b200, 4), (const, 0x200, 4)) | (register, 0x108, 1) | (unique, 0x3b200, 4), (const, 0x200, 4) | inferred |
| 37 | 0x36500c | if ((register, 0x108, 1)) goto (ram, 0x365060, 1) |  | (ram, 0x365060, 1), (register, 0x108, 1) | inferred |
| 38 | 0x365018 | (register, 0x101, 1) = float_equal((ram, 0x952334, 4), (register, 0x5100, 4)) | (register, 0x101, 1) | (ram, 0x952334, 4), (register, 0x5100, 4) | inferred |
| 39 | 0x36501c | if ((register, 0x101, 1)) goto (ram, 0x36503c, 1) |  | (ram, 0x36503c, 1), (register, 0x101, 1) | inferred |
| 40 | 0x365024 | (register, 0x108, 1) = int_equal((unique, 0x3b200, 4), (const, 0x200, 4)) | (register, 0x108, 1) | (unique, 0x3b200, 4), (const, 0x200, 4) | inferred |
| 41 | 0x365028 | if ((register, 0x108, 1)) goto (ram, 0x36503c, 1) |  | (ram, 0x36503c, 1), (register, 0x108, 1) | inferred |
| 42 | 0x365030 | (ram, 0x31b8c0, 8)((const, 0xbc0, 8)) |  | (ram, 0x31b8c0, 8), (const, 0xbc0, 8) | inferred |
| 43 | 0x365030 | (ram, 0x952330, 4) = indirect((ram, 0x952330, 4), (const, 0xbc, 4)) | (ram, 0x952330, 4) | (ram, 0x952330, 4), (const, 0xbc, 4) | inferred |
| 44 | 0x365030 | (ram, 0x952334, 4) = indirect((ram, 0x952334, 4), (const, 0xbc, 4)) | (ram, 0x952334, 4) | (ram, 0x952334, 4), (const, 0xbc, 4) | inferred |
| 45 | 0x365030 | (ram, 0x99a1b0, 8) = indirect((ram, 0x99a1b0, 8), (const, 0xbc, 4)) | (ram, 0x99a1b0, 8) | (ram, 0x99a1b0, 8), (const, 0xbc, 4) | inferred |
| 46 | 0x365040 | (ram, 0x324300, 8)((const, 0xbc0, 8)) |  | (ram, 0x324300, 8), (const, 0xbc0, 8) | inferred |
| 47 | 0x365040 | (ram, 0x952330, 4) = indirect((ram, 0x952330, 4), (const, 0x9f, 4)) | (ram, 0x952330, 4) | (ram, 0x952330, 4), (const, 0x9f, 4) | inferred |
| 48 | 0x365040 | (ram, 0x952334, 4) = indirect((ram, 0x952334, 4), (const, 0x9f, 4)) | (ram, 0x952334, 4) | (ram, 0x952334, 4), (const, 0x9f, 4) | inferred |
| 49 | 0x365040 | (ram, 0x99a1b0, 8) = indirect((ram, 0x99a1b0, 8), (const, 0x9f, 4)) | (ram, 0x99a1b0, 8) | (ram, 0x99a1b0, 8), (const, 0x9f, 4) | inferred |
| 50 | 0x365050 | (ram, 0x99a1b0, 8)((unique, 0x3b200, 4), (register, 0x5100, 4)) |  | (ram, 0x99a1b0, 8), (unique, 0x3b200, 4), (register, 0x5100, 4) | inferred |
| 51 | 0x365050 | (ram, 0x952330, 4) = indirect((ram, 0x952330, 4), (const, 0xa8, 4)) | (ram, 0x952330, 4) | (ram, 0x952330, 4), (const, 0xa8, 4) | inferred |
| 52 | 0x365050 | (ram, 0x952334, 4) = indirect((ram, 0x952334, 4), (const, 0xa8, 4)) | (ram, 0x952334, 4) | (ram, 0x952334, 4), (const, 0xa8, 4) | inferred |
| 53 | 0x365050 | (ram, 0x99a1b0, 8) = indirect((ram, 0x99a1b0, 8), (const, 0xa8, 4)) | (ram, 0x99a1b0, 8) | (ram, 0x99a1b0, 8), (const, 0xa8, 4) | inferred |
| 54 | 0x365060 | (ram, 0x952330, 4) = copy((unique, 0x3b200, 4)) | (ram, 0x952330, 4) | (unique, 0x3b200, 4) | inferred |
| 55 | 0x365060 | (ram, 0x952334, 4) = copy((register, 0x5100, 4)) | (ram, 0x952334, 4) | (register, 0x5100, 4) | inferred |
| 56 | 0x365060 | (ram, 0x99a1b0, 8) = copy((ram, 0x99a1b0, 8)) | (ram, 0x99a1b0, 8) | (ram, 0x99a1b0, 8) | inferred |
| 57 | 0x365070 | return  |  | (const, 0x0, 8) | inferred |
| 58 | 0x365070 | (ram, 0x952330, 4) = copy((ram, 0x952330, 4)) | (ram, 0x952330, 4) | (ram, 0x952330, 4) | inferred |
| 59 | 0x365070 | (ram, 0x952334, 4) = copy((ram, 0x952334, 4)) | (ram, 0x952334, 4) | (ram, 0x952334, 4) | inferred |
| 60 | 0x365070 | (ram, 0x99a1b0, 8) = copy((ram, 0x99a1b0, 8)) | (ram, 0x99a1b0, 8) | (ram, 0x99a1b0, 8) | inferred |
| 61 | 0x365070 | (ram, 0x952330, 4) = copy((unique, 0x3b200, 4)) | (ram, 0x952330, 4) | (unique, 0x3b200, 4) | inferred |
| 62 | 0x365070 | (ram, 0x952334, 4) = copy((const, 0xbf800000, 4)) | (ram, 0x952334, 4) | (const, 0xbf800000, 4) | inferred |
| 63 | 0x365070 | (ram, 0x99a1b0, 8) = copy((ram, 0x99a1b0, 8)) | (ram, 0x99a1b0, 8) | (ram, 0x99a1b0, 8) | inferred |
| 64 | 0x365070 | return  |  | (const, 0x0, 8) | inferred |
| 65 | 0x365070 | (ram, 0x952330, 4) = copy((ram, 0x952330, 4)) | (ram, 0x952330, 4) | (ram, 0x952330, 4) | inferred |
| 66 | 0x365070 | (ram, 0x952334, 4) = copy((ram, 0x952334, 4)) | (ram, 0x952334, 4) | (ram, 0x952334, 4) | inferred |
| 67 | 0x365070 | (ram, 0x99a1b0, 8) = copy((ram, 0x99a1b0, 8)) | (ram, 0x99a1b0, 8) | (ram, 0x99a1b0, 8) | inferred |
| 68 | 0x365070 | return  |  | (const, 0x0, 8) | inferred |
| 69 | 0x365070 | (ram, 0x952330, 4) = copy((ram, 0x952330, 4)) | (ram, 0x952330, 4) | (ram, 0x952330, 4) | inferred |
| 70 | 0x365070 | (ram, 0x952334, 4) = copy((ram, 0x952334, 4)) | (ram, 0x952334, 4) | (ram, 0x952334, 4) | inferred |
| 71 | 0x365070 | (ram, 0x99a1b0, 8) = copy((ram, 0x99a1b0, 8)) | (ram, 0x99a1b0, 8) | (ram, 0x99a1b0, 8) | inferred |
| 72 | 0x365070 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x364f9c\n0x364fd4"]
    BB1["Block 1\n0x364fd8\n0x364fe4"]
    BB2["Block 2\n0x364fe8\n0x364ffc"]
    BB3["Block 3\n0x364ffc\n0x364ffc"]
    BB4["Block 4\n0x364ffc\n0x365004"]
    BB5["Block 5\n0x365024\n0x365028"]
    BB6["Block 6\n0x36502c\n0x365070"]
    BB7["Block 7\n0x365008\n0x36500c"]
    BB8["Block 8\n0x365060\n0x365070"]
    BB9["Block 9\n0x365010\n0x36501c"]
    BB10["Block 10\n0x365060\n0x365070"]
    BB11["Block 11\n0x36503c\n0x365070"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x364f9c | 0x364fd4 | 0 | 2 |
| 1 | 0x364fd8 | 0x364fe4 | 1 | 1 |
| 2 | 0x364fe8 | 0x364ffc | 2 | 2 |
| 3 | 0x364ffc | 0x364ffc | 1 | 1 |
| 4 | 0x364ffc | 0x365004 | 2 | 2 |
| 5 | 0x365024 | 0x365028 | 1 | 2 |
| 6 | 0x36502c | 0x365070 | 1 | 0 |
| 7 | 0x365008 | 0x36500c | 1 | 2 |
| 8 | 0x365060 | 0x365070 | 1 | 0 |
| 9 | 0x365010 | 0x36501c | 1 | 2 |
| 10 | 0x365060 | 0x365070 | 1 | 0 |
| 11 | 0x36503c | 0x365070 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x364f9c\n0x364fd7"]
    BB1["Block 1\n0x364fd8\n0x364fe7"]
    BB2["Block 2\n0x364fe8\n0x365007"]
    BB3["Block 3\n0x365008\n0x36500f"]
    BB4["Block 4\n0x365010\n0x36501f"]
    BB5["Block 5\n0x365020\n0x365023"]
    BB6["Block 6\n0x365024\n0x36502b"]
    BB7["Block 7\n0x36502c\n0x36503b"]
    BB8["Block 8\n0x36503c\n0x365053"]
    BB9["Block 9\n0x365054\n0x36505f"]
    BB10["Block 10\n0x365060\n0x365073"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB10
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB10
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x364f9c | 0x364fd7 | 15 |
| 1 | 0x364fd8 | 0x364fe7 | 4 |
| 2 | 0x364fe8 | 0x365007 | 8 |
| 3 | 0x365008 | 0x36500f | 2 |
| 4 | 0x365010 | 0x36501f | 4 |
| 5 | 0x365020 | 0x365023 | 1 |
| 6 | 0x365024 | 0x36502b | 2 |
| 7 | 0x36502c | 0x36503b | 4 |
| 8 | 0x36503c | 0x365053 | 6 |
| 9 | 0x365054 | 0x36505f | 3 |
| 10 | 0x365060 | 0x365073 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |
| 7 | 9 |
| 7 | 10 |
| 4 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | qData | char * * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x3271c0, 8) |
| call_arg | callee: (ram, 0x31b8c0, 8) |
| call_arg | callee: (ram, 0x324300, 8) |
| call_arg | callee: (ram, 0x99a1b0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RQ_Command_rqSetAlphaTest["RQ_Command_rqSetAlphaTest"]
    eglGetProcAddress_callee["eglGetProcAddress"]
    RQ_Command_rqSetAlphaTest -->|"call"| eglGetProcAddress_callee
    glDisable_callee["glDisable"]
    RQ_Command_rqSetAlphaTest -->|"call"| glDisable_callee
    glEnable_callee["glEnable"]
    RQ_Command_rqSetAlphaTest -->|"call"| glEnable_callee
    None_callee[""]
    RQ_Command_rqSetAlphaTest --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `eglGetProcAddress` | `<EXTERNAL>` | `0x3271c0` | `0x364fe0` | No | Yes | eglGetProcAddress |
| `glDisable` | `<EXTERNAL>` | `0x31b8c0` | `0x365030` | No | Yes | glDisable |
| `glEnable` | `<EXTERNAL>` | `0x324300` | `0x365040` | No | Yes | glEnable |
| `(ram, 0x99a1b0, 8)` | `—` | `(ram, 0x99a1b0, 8)` | `0x365050` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94d6f8` | — | — | DATA | No | Yes |
| `0x868490` | — | — | INDIRECTION | No | Yes |
| `0x88dc90` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | RQ_Command_rqSetAlphaTest | — | WRITE | Yes | Yes |
