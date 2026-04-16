# Function: `RQ_Command_rqTargetScissor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3667f0` |
| **Signature** | `void RQ_Command_rqTargetScissor(char * * qData)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 44 |
| **Body Range** | `0x3667f0` .. `0x36689f` |

## Function Metadata

**Comment:**

RQES2Texture.cpp:764
DWARF DIE: b851b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3667f0
 * Signature: void RQ_Command_rqTargetScissor(char * * qData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: glDisable @ 0x31b8c0 | <EXTERNAL>
 * CALLEE: OS_ScreenGetHeight @ 0x32bfe0 | (global)
 * CALLEE: glScissor @ 0x323b30 | <EXTERNAL>
 * CALLEE: glEnable @ 0x324300 | <EXTERNAL>
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: char * * | char
 */

/* RQES2Texture.cpp:764
   DWARF DIE: b851b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void RQ_Command_rqTargetScissor(char **qData)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  
                    /* Unresolved local var: int x@[???]
                       Unresolved local var: int y@[???]
                       Unresolved local var: uint width@[???]
                       Unresolved local var: uint height@[???] */
                    /* Begin: inline int RQ_PopFromQueue<int>(char * * data)
                       Unresolved local var: int ret@[???] */
  piVar6 = (int *)*qData;
                    /* Begin: inline int RQ_PopFromQueue<int>(char * * data)
                       Unresolved local var: int ret@[???] */
  iVar4 = *piVar6;
  *qData = (char *)(piVar6 + 1);
                    /* Begin: inline uint RQ_PopFromQueue<unsigned_int>(char * * data)
                       Unresolved local var: uint ret@[???] */
  iVar1 = piVar6[1];
  *qData = (char *)(piVar6 + 2);
  iVar2 = piVar6[2];
  *qData = (char *)(piVar6 + 3);
                    /* Begin: inline uint RQ_PopFromQueue<unsigned_int>(char * * data)
                       Unresolved local var: uint ret@[???] */
  iVar3 = piVar6[3];
  *qData = (char *)(piVar6 + 4);
  if (iVar1 + iVar4 + iVar2 + iVar3 == 0) {
    glDisable(0xc11);
    return;
  }
                    /* Begin: lexical_block_4
                       Unresolved local var: int targetHeight@[???] */
  if (currentTarget == (ES2RenderTarget *)0x0) {
    uVar5 = OS_ScreenGetHeight();
  }
  else {
                    /* Begin: inline uint GetHeight(RQRenderTarget * this) */
                    /* Begin: inline uint GetHeight(RQTexture * this) */
    uVar5 = ((currentTarget->super_RQRenderTarget).targetTexture)->height;
  }
  glScissor(iVar4,uVar5 - (iVar3 + iVar1),iVar2,iVar3);
  glEnable(0xc11);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x366800` | **LOAD** | `(unique, 0x10000079, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 1 | `0x366800` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000079, 8)` | Type cast without changing bit representation |
| 2 | `0x366808` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x36680c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x366810` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 5 | `0x366810` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x366814` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x10000081, 8)` | Store value to memory address |
| 7 | `0x366814` | **INDIRECT** | `(ram, 0x99a1f0, 8)` | `(ram, 0x99a1f0, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x366814` | **CAST** | `(unique, 0x10000081, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 9 | `0x366818` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x36681c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x36681c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x366820` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x10000089, 8)` | Store value to memory address |
| 13 | `0x366820` | **INDIRECT** | `(ram, 0x99a1f0, 8)` | `(ram, 0x99a1f0, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x366820` | **CAST** | `(unique, 0x10000089, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 15 | `0x366824` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 16 | `0x366824` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x366828` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x10000091, 8)` | Store value to memory address |
| 18 | `0x366828` | **INDIRECT** | `(ram, 0x99a1f0, 8)` | `(ram, 0x99a1f0, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x366828` | **CAST** | `(unique, 0x10000091, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 20 | `0x36682c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 21 | `0x36682c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x366830` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x49300, 4)` | Integer addition |
| 23 | `0x366834` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (unique, 0x48f00, 4)` | Integer addition |
| 24 | `0x366838` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x10000099, 8)` | Store value to memory address |
| 25 | `0x366838` | **INDIRECT** | `(ram, 0x99a1f0, 8)` | `(ram, 0x99a1f0, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x366838` | **CAST** | `(unique, 0x10000099, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 27 | `0x36683c` | **INT_ADD** | `(unique, 0x37e00, 4)` | `(unique, 0x23d00, 4), (unique, 0x48f00, 4)` | Integer addition |
| 28 | `0x36683c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x37e00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 29 | `0x366840` | **CBRANCH** | `` | `(ram, 0x366858, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x366854` | **CALL** | `` | `(ram, 0x31b8c0, 8), (const, 0xc11, 8)` | Direct function call |
| 31 | `0x366854` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 32 | `0x366854` | **INDIRECT** | `(ram, 0x99a1f0, 8)` | `(ram, 0x99a1f0, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x366854` | **COPY** | `(ram, 0x99a1f0, 8)` | `(ram, 0x99a1f0, 8)` | Direct copy/assignment of a value |
| 34 | `0x366860` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x99a1f0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 35 | `0x366860` | **CBRANCH** | `` | `(ram, 0x366870, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 36 | `0x366864` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000069, 8)` | Load value from memory address |
| 37 | `0x366864` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(ram, 0x99a1f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x366864` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(unique, 0x10000061, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x366868` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 40 | `0x366868` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x36686c` | **BRANCH** | `` | `(ram, 0x366874, 1)` | Unconditional jump to target address |
| 42 | `0x366870` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 43 | `0x366870` | **INDIRECT** | `(ram, 0x99a1f0, 8)` | `(ram, 0x99a1f0, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x366874` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer addition |
| 45 | `0x366874` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x48f00, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x366874` | **MULTIEQUAL** | `(ram, 0x99a1f0, 8)` | `(ram, 0x99a1f0, 8), (ram, 0x99a1f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x366878` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4000, 4), (unique, 0x23d00, 4)` | Integer subtraction |
| 48 | `0x366888` | **CALL** | `` | `(ram, 0x323b30, 8), (unique, 0x49300, 4), (unique, 0x79a00, 4), (uniq...` | Direct function call |
| 49 | `0x366888` | **INDIRECT** | `(ram, 0x99a1f0, 8)` | `(ram, 0x99a1f0, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x36689c` | **CALL** | `` | `(ram, 0x324300, 8), (const, 0xc11, 8)` | Direct function call |
| 51 | `0x36689c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 52 | `0x36689c` | **INDIRECT** | `(ram, 0x99a1f0, 8)` | `(ram, 0x99a1f0, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x36689c` | **COPY** | `(ram, 0x99a1f0, 8)` | `(ram, 0x99a1f0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ADD | Integer addition |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SUB | Integer subtraction |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar4 | (unique, 0x49300, 4) | ? | — | 44 | 142 | 98 |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 66 | 142 | 76 |
| piVar6 | (register, 0x4040, 8) | ? | — | 44 | 354 | 310 |
| uVar5 | (unique, 0x48f00, 4) | ? | — | 126 | 295 | 169 |
| uVar5 | (register, 0x4000, 4) | ? | — | 136 | 295 | 159 |
| uVar5 | (register, 0x4000, 4) | ? | — | 166 | 295 | 129 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 61 | 142 | 81 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 56 | 132 | 76 |
| qData | (register, 0x4000, 8) | ? | — | 26 | 83 | 57 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| qData | char * * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar5 | (register, 0x4000, 4) | 0x366874 | INT_SUB@0x366878 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 33

## Decompiler AST

Nodes: 115 | Edges: 114

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3667f0 | — |
| block_1 | BlockNode | B1 | 0x366858 | — |
| block_2 | BlockNode | B2 | 0x366870 | — |
| block_3 | BlockNode | B3 | 0x366864 | — |
| block_4 | BlockNode | B4 | 0x366874 | — |
| block_5 | BlockNode | B5 | 0x366844 | — |
| stmt_0 | StmtNode | load | 0x366800 | 0 |
| expr_1 | ExprNode | (unique, 0x10000079, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x366800 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x10000079, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x366808 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x36680c | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_8 | StmtNode | load | 0x366810 | 4 |
| expr_9 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x366810 | 5 |
| expr_11 | ExprNode | (register, 0x4048, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | store | 0x366814 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x10000081, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x366814 | 7 |
| expr_15 | ExprNode | (ram, 0x99a1f0, 8) (ram, 0x99a1f0, 8), (const, 0x2f, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x366814 | 8 |
| expr_17 | ExprNode | (unique, 0x10000081, 8) (unique, 0x23700, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x366818 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_20 | StmtNode | load | 0x36681c | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x36681c | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_24 | StmtNode | store | 0x366820 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x10000089, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x366820 | 13 |
| expr_27 | ExprNode | (ram, 0x99a1f0, 8) (ram, 0x99a1f0, 8), (const, 0x3b, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x366820 | 14 |
| expr_29 | ExprNode | (unique, 0x10000089, 8) (unique, 0x23700, 8) | — | — |
| stmt_30 | StmtNode | load | 0x366824 | 15 |
| expr_31 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x366824 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_34 | StmtNode | store | 0x366828 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x10000091, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x366828 | 18 |
| expr_37 | ExprNode | (ram, 0x99a1f0, 8) (ram, 0x99a1f0, 8), (const, 0x40, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x366828 | 19 |
| expr_39 | ExprNode | (unique, 0x10000091, 8) (unique, 0x23700, 8) | — | — |
| stmt_40 | StmtNode | load | 0x36682c | 20 |
| expr_41 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x36682c | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x366830 | 22 |
| expr_45 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x49300, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x366834 | 23 |
| expr_47 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_48 | StmtNode | store | 0x366838 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x10000099, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x366838 | 25 |
| expr_51 | ExprNode | (ram, 0x99a1f0, 8) (ram, 0x99a1f0, 8), (const, 0x53, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x366838 | 26 |
| expr_53 | ExprNode | (unique, 0x10000099, 8) (register, 0x4048, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x36683c | 27 |
| expr_55 | ExprNode | (unique, 0x37e00, 4) (unique, 0x23d00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x36683c | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (unique, 0x37e00, 4), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x366840 | 29 |
| expr_59 | ExprNode | None (ram, 0x366858, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | call | 0x366854 | 30 |
| expr_61 | ExprNode | None (ram, 0x31b8c0, 8), (const, 0xc11, 8) | — | — |
| stmt_62 | StmtNode | return | 0x366854 | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x366854 | 32 |
| expr_65 | ExprNode | (ram, 0x99a1f0, 8) (ram, 0x99a1f0, 8), (const, 0x74, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x366854 | 33 |
| expr_67 | ExprNode | (ram, 0x99a1f0, 8) (ram, 0x99a1f0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x366860 | 34 |
| expr_69 | ExprNode | (unique, 0x31600, 1) (ram, 0x99a1f0, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x366860 | 35 |
| expr_71 | ExprNode | None (ram, 0x366870, 1), (unique, 0x31600, 1) | — | — |
| stmt_72 | StmtNode | load | 0x366864 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000069, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x366864 | 37 |
| expr_75 | ExprNode | (unique, 0x10000061, 8) (ram, 0x99a1f0, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x366864 | 38 |
| expr_77 | ExprNode | (unique, 0x10000069, 8) (unique, 0x10000061, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | load | 0x366868 | 39 |
| expr_79 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x366868 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0xc, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x36686c | 41 |
| expr_83 | ExprNode | None (ram, 0x366874, 1) | — | — |
| stmt_84 | StmtNode | call | 0x366870 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 4) (ram, 0x32bfe0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x366870 | 43 |
| expr_87 | ExprNode | (ram, 0x99a1f0, 8) (ram, 0x99a1f0, 8), (const, 0xa6, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x366874 | 44 |
| expr_89 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x366874 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 4) (unique, 0x48f00, 4), (register, 0x4000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x366874 | 46 |
| expr_93 | ExprNode | (ram, 0x99a1f0, 8) (ram, 0x99a1f0, 8), (ram, 0x99a1f0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x366878 | 47 |
| expr_95 | ExprNode | (unique, 0x79a00, 4) (register, 0x4000, 4), (unique, 0x23d00, 4) | — | — |
| stmt_96 | StmtNode | call | 0x366888 | 48 |
| expr_97 | ExprNode | None (ram, 0x323b30, 8), (unique, 0x49300, 4), (unique, 0x79a00, 4), (unique,... | — | — |
| stmt_98 | StmtNode | assignment | 0x366888 | 49 |
| expr_99 | ExprNode | (ram, 0x99a1f0, 8) (ram, 0x99a1f0, 8), (const, 0x8e, 4) | — | — |
| stmt_100 | StmtNode | call | 0x36689c | 50 |
| expr_101 | ExprNode | None (ram, 0x324300, 8), (const, 0xc11, 8) | — | — |
| stmt_102 | StmtNode | return | 0x36689c | 51 |
| expr_103 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x36689c | 52 |
| expr_105 | ExprNode | (ram, 0x99a1f0, 8) (ram, 0x99a1f0, 8), (const, 0xa3, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x36689c | 53 |
| expr_107 | ExprNode | (ram, 0x99a1f0, 8) (ram, 0x99a1f0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x366800 | (unique, 0x10000079, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000079, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 1 | 0x366800 | (register, 0x4040, 8) = cast((unique, 0x10000079, 8)) | (register, 0x4040, 8) | (unique, 0x10000079, 8) | inferred |
| 2 | 0x366808 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 3 | 0x36680c | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 4 | 0x366810 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 5 | 0x366810 | (register, 0x4048, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x4, 8)) | (register, 0x4048, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 6 | 0x366814 | *((register, 0x4000, 8)) = (unique, 0x10000081, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x10000081, 8) | exact |
| 7 | 0x366814 | (ram, 0x99a1f0, 8) = indirect((ram, 0x99a1f0, 8), (const, 0x2f, 4)) | (ram, 0x99a1f0, 8) | (ram, 0x99a1f0, 8), (const, 0x2f, 4) | inferred |
| 8 | 0x366814 | (unique, 0x10000081, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000081, 8) | (unique, 0x23700, 8) | inferred |
| 9 | 0x366818 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 10 | 0x36681c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x36681c | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 12 | 0x366820 | *((register, 0x4000, 8)) = (unique, 0x10000089, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x10000089, 8) | exact |
| 13 | 0x366820 | (ram, 0x99a1f0, 8) = indirect((ram, 0x99a1f0, 8), (const, 0x3b, 4)) | (ram, 0x99a1f0, 8) | (ram, 0x99a1f0, 8), (const, 0x3b, 4) | inferred |
| 14 | 0x366820 | (unique, 0x10000089, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000089, 8) | (unique, 0x23700, 8) | inferred |
| 15 | 0x366824 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 16 | 0x366824 | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 17 | 0x366828 | *((register, 0x4000, 8)) = (unique, 0x10000091, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x10000091, 8) | exact |
| 18 | 0x366828 | (ram, 0x99a1f0, 8) = indirect((ram, 0x99a1f0, 8), (const, 0x40, 4)) | (ram, 0x99a1f0, 8) | (ram, 0x99a1f0, 8), (const, 0x40, 4) | inferred |
| 19 | 0x366828 | (unique, 0x10000091, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000091, 8) | (unique, 0x23700, 8) | inferred |
| 20 | 0x36682c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 21 | 0x36682c | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 22 | 0x366830 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x49300, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x49300, 4) | exact |
| 23 | 0x366834 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (unique, 0x48f00, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (unique, 0x48f00, 4) | exact |
| 24 | 0x366838 | *((register, 0x4000, 8)) = (unique, 0x10000099, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x10000099, 8) | exact |
| 25 | 0x366838 | (ram, 0x99a1f0, 8) = indirect((ram, 0x99a1f0, 8), (const, 0x53, 4)) | (ram, 0x99a1f0, 8) | (ram, 0x99a1f0, 8), (const, 0x53, 4) | inferred |
| 26 | 0x366838 | (unique, 0x10000099, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000099, 8) | (register, 0x4048, 8) | inferred |
| 27 | 0x36683c | (unique, 0x37e00, 4) = (unique, 0x23d00, 4) + (unique, 0x48f00, 4) | (unique, 0x37e00, 4) | (unique, 0x23d00, 4), (unique, 0x48f00, 4) | exact |
| 28 | 0x36683c | (register, 0x108, 1) = int_equal((unique, 0x37e00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x37e00, 4), (const, 0x0, 4) | inferred |
| 29 | 0x366840 | if ((register, 0x108, 1)) goto (ram, 0x366858, 1) |  | (ram, 0x366858, 1), (register, 0x108, 1) | inferred |
| 30 | 0x366854 | (ram, 0x31b8c0, 8)((const, 0xc11, 8)) |  | (ram, 0x31b8c0, 8), (const, 0xc11, 8) | inferred |
| 31 | 0x366854 | return  |  | (const, 0x0, 8) | inferred |
| 32 | 0x366854 | (ram, 0x99a1f0, 8) = indirect((ram, 0x99a1f0, 8), (const, 0x74, 4)) | (ram, 0x99a1f0, 8) | (ram, 0x99a1f0, 8), (const, 0x74, 4) | inferred |
| 33 | 0x366854 | (ram, 0x99a1f0, 8) = copy((ram, 0x99a1f0, 8)) | (ram, 0x99a1f0, 8) | (ram, 0x99a1f0, 8) | inferred |
| 34 | 0x366860 | (unique, 0x31600, 1) = int_equal((ram, 0x99a1f0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x99a1f0, 8), (const, 0x0, 8) | inferred |
| 35 | 0x366860 | if ((unique, 0x31600, 1)) goto (ram, 0x366870, 1) |  | (ram, 0x366870, 1), (unique, 0x31600, 1) | inferred |
| 36 | 0x366864 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000069, 8) | exact |
| 37 | 0x366864 | (unique, 0x10000061, 8) = ptrsub((ram, 0x99a1f0, 8), (const, 0x0, 8)) | (unique, 0x10000061, 8) | (ram, 0x99a1f0, 8), (const, 0x0, 8) | inferred |
| 38 | 0x366864 | (unique, 0x10000069, 8) = ptrsub((unique, 0x10000061, 8), (const, 0x0, 8)) | (unique, 0x10000069, 8) | (unique, 0x10000061, 8), (const, 0x0, 8) | inferred |
| 39 | 0x366868 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 40 | 0x366868 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 41 | 0x36686c | branch((ram, 0x366874, 1)) |  | (ram, 0x366874, 1) | inferred |
| 42 | 0x366870 | (register, 0x4000, 4) = (ram, 0x32bfe0, 8)() | (register, 0x4000, 4) | (ram, 0x32bfe0, 8) | inferred |
| 43 | 0x366870 | (ram, 0x99a1f0, 8) = indirect((ram, 0x99a1f0, 8), (const, 0xa6, 4)) | (ram, 0x99a1f0, 8) | (ram, 0x99a1f0, 8), (const, 0xa6, 4) | inferred |
| 44 | 0x366874 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x48f00, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | exact |
| 45 | 0x366874 | (register, 0x4000, 4) = phi((unique, 0x48f00, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (unique, 0x48f00, 4), (register, 0x4000, 4) | inferred |
| 46 | 0x366874 | (ram, 0x99a1f0, 8) = phi((ram, 0x99a1f0, 8), (ram, 0x99a1f0, 8)) | (ram, 0x99a1f0, 8) | (ram, 0x99a1f0, 8), (ram, 0x99a1f0, 8) | inferred |
| 47 | 0x366878 | (unique, 0x79a00, 4) = (register, 0x4000, 4) - (unique, 0x23d00, 4) | (unique, 0x79a00, 4) | (register, 0x4000, 4), (unique, 0x23d00, 4) | exact |
| 48 | 0x366888 | (ram, 0x323b30, 8)((unique, 0x49300, 4), (unique, 0x79a00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)) |  | (ram, 0x323b30, 8), (unique, 0x49300, 4), (unique, 0x79a00, 4), (un... | inferred |
| 49 | 0x366888 | (ram, 0x99a1f0, 8) = indirect((ram, 0x99a1f0, 8), (const, 0x8e, 4)) | (ram, 0x99a1f0, 8) | (ram, 0x99a1f0, 8), (const, 0x8e, 4) | inferred |
| 50 | 0x36689c | (ram, 0x324300, 8)((const, 0xc11, 8)) |  | (ram, 0x324300, 8), (const, 0xc11, 8) | inferred |
| 51 | 0x36689c | return  |  | (const, 0x0, 8) | inferred |
| 52 | 0x36689c | (ram, 0x99a1f0, 8) = indirect((ram, 0x99a1f0, 8), (const, 0xa3, 4)) | (ram, 0x99a1f0, 8) | (ram, 0x99a1f0, 8), (const, 0xa3, 4) | inferred |
| 53 | 0x36689c | (ram, 0x99a1f0, 8) = copy((ram, 0x99a1f0, 8)) | (ram, 0x99a1f0, 8) | (ram, 0x99a1f0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x3667f0\n0x366840"]
    BB1["Block 1\n0x366858\n0x366860"]
    BB2["Block 2\n0x366870\n0x366870"]
    BB3["Block 3\n0x366864\n0x36686c"]
    BB4["Block 4\n0x366874\n0x36689c"]
    BB5["Block 5\n0x366844\n0x366854"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3667f0 | 0x366840 | 0 | 2 |
| 1 | 0x366858 | 0x366860 | 1 | 2 |
| 2 | 0x366870 | 0x366870 | 1 | 1 |
| 3 | 0x366864 | 0x36686c | 1 | 1 |
| 4 | 0x366874 | 0x36689c | 2 | 0 |
| 5 | 0x366844 | 0x366854 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x3667f0\n0x366843"]
    BB1["Block 1\n0x366844\n0x366857"]
    BB2["Block 2\n0x366858\n0x366863"]
    BB3["Block 3\n0x366864\n0x36686f"]
    BB4["Block 4\n0x366870\n0x366873"]
    BB5["Block 5\n0x366874\n0x36689f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3667f0 | 0x366843 | 21 |
| 1 | 0x366844 | 0x366857 | 5 |
| 2 | 0x366858 | 0x366863 | 3 |
| 3 | 0x366864 | 0x36686f | 3 |
| 4 | 0x366870 | 0x366873 | 1 |
| 5 | 0x366874 | 0x36689f | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 1 | 4 |
| 0 | 5 |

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
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x31b8c0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x32bfe0, 8) |
| call_arg | callee: (ram, 0x323b30, 8) |
| call_arg | callee: (ram, 0x324300, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RQ_Command_rqTargetScissor["RQ_Command_rqTargetScissor"]
    glDisable_callee["glDisable"]
    RQ_Command_rqTargetScissor -->|"call"| glDisable_callee
    OS_ScreenGetHeight_callee["OS_ScreenGetHeight"]
    RQ_Command_rqTargetScissor -->|"call"| OS_ScreenGetHeight_callee
    glScissor_callee["glScissor"]
    RQ_Command_rqTargetScissor -->|"call"| glScissor_callee
    glEnable_callee["glEnable"]
    RQ_Command_rqTargetScissor -->|"call"| glEnable_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `glDisable` | `<EXTERNAL>` | `0x31b8c0` | `0x366854` | No | Yes | glDisable |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x366870` | No | Yes | OS_ScreenGetHeight |
| `glScissor` | `<EXTERNAL>` | `0x323b30` | `0x366888` | No | Yes | glScissor |
| `glEnable` | `<EXTERNAL>` | `0x324300` | `0x36689c` | No | Yes | glEnable |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94a868` | — | — | DATA | No | Yes |
| `0x868560` | — | — | INDIRECTION | No | Yes |
| `0x88e028` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | RQ_Command_rqTargetScissor | — | WRITE | Yes | Yes |
