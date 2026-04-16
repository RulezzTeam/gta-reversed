# Function: `RQ_Command_rqTextureAniso`

| Property | Value |
| -------- | ----- |
| **Address** | `0x36593c` |
| **Signature** | `void RQ_Command_rqTextureAniso(char * * qData)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 43 |
| **Body Range** | `0x36593c` .. `0x3659e7` |

## Function Metadata

**Comment:**

RQES2Texture.cpp:380
DWARF DIE: b7220
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x36593c
 * Signature: void RQ_Command_rqTextureAniso(char * * qData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: glActiveTexture @ 0x31f6c0 | <EXTERNAL>
 * CALLEE: glBindTexture @ 0x327be0 | <EXTERNAL>
 * CALLEE: glTexParameterf @ 0x320020 | <EXTERNAL>
 * TYPE: long | long
 * TYPE: undefined4 | undefined4
 * TYPE: char * * | char
 * TYPE: typedef GLuint uint | typedef GLuint uint
 */

/* RQES2Texture.cpp:380
   DWARF DIE: b7220
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void RQ_Command_rqTextureAniso(char **qData)

{
  GLuint GVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  undefined4 uVar5;
  
                    /* Unresolved local var: ES2Texture * tex@[???]
                       Unresolved local var: RQAnisoMode anisoMode@[???] */
                    /* Begin: inline ES2Texture * RQ_PopFromQueue<ES2Texture_*>(char * * data)
                       Unresolved local var: ES2Texture * ret@[???] */
  plVar3 = (long *)*qData;
                    /* Begin: inline void BindTexture(GLuint id, GLuint slotID, bool force)
                       Begin: inline void SetActiveTextureSlot(GLuint slotID) */
  lVar4 = *plVar3;
  *qData = (char *)(plVar3 + 1);
                    /* Begin: inline uint RQ_PopFromQueue<unsigned_int>(char * * data)
                       Unresolved local var: uint ret@[???] */
  lVar2 = plVar3[1];
  *qData = (char *)((long)plVar3 + 0xc);
  GVar1 = *(GLuint *)(lVar4 + 0x30);
  if (ES2Texture::curActiveTexture != 5) {
    glActiveTexture(0x84c5);
    ES2Texture::curActiveTexture = 5;
  }
  glBindTexture(0xde1,GVar1);
  ES2Texture::boundTextures[5] = GVar1;
  if ((int)lVar2 == 1) {
    uVar5 = 0x40800000;
  }
  else {
    if ((int)lVar2 != 0) {
      return;
    }
    uVar5 = 0x40000000;
  }
  glTexParameterf(uVar5,0xde1,0x84fe);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x36594c` | **LOAD** | `(unique, 0x10000040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 1 | `0x36594c` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000040, 8)` | Type cast without changing bit representation |
| 2 | `0x365958` | **INT_ADD** | `(unique, 0x10000050, 8)` | `(unique, 0x10000048, 8), (const, 0xc, 8)` | Integer addition |
| 3 | `0x365958` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 4 | `0x365958` | **CAST** | `(unique, 0x10000048, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 5 | `0x365958` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x10000050, 8)` | Type cast without changing bit representation |
| 6 | `0x36595c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x365960` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x10000058, 8)` | Store value to memory address |
| 8 | `0x365960` | **INDIRECT** | `(ram, 0x952338, 4)` | `(ram, 0x952338, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x365960` | **INDIRECT** | `(ram, 0x952350, 4)` | `(ram, 0x952350, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x365960` | **CAST** | `(unique, 0x10000058, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 11 | `0x365964` | **LOAD** | `(unique, 0x10000034, 8)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x365964` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x365964` | **SUBPIECE** | `(unique, 0x48f00, 4)` | `(unique, 0x10000034, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 14 | `0x365968` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4048, 8)` | Store value to memory address |
| 15 | `0x365968` | **INDIRECT** | `(ram, 0x952338, 4)` | `(ram, 0x952338, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x365968` | **INDIRECT** | `(ram, 0x952350, 4)` | `(ram, 0x952350, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x365970` | **INT_ADD** | `(unique, 0x10000060, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Integer addition |
| 18 | `0x365970` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x365970` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000060, 8)` | Type cast without changing bit representation |
| 20 | `0x365978` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x952338, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 21 | `0x36597c` | **CBRANCH** | `` | `(ram, 0x365990, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x365984` | **CALL** | `` | `(ram, 0x31f6c0, 8), (const, 0x84c5, 8)` | Direct function call |
| 23 | `0x365984` | **INDIRECT** | `(ram, 0x952338, 4)` | `(ram, 0x952338, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x365984` | **INDIRECT** | `(ram, 0x952350, 4)` | `(ram, 0x952350, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x36598c` | **COPY** | `(ram, 0x952338, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 26 | `0x365990` | **MULTIEQUAL** | `(ram, 0x952338, 4)` | `(ram, 0x952338, 4), (ram, 0x952338, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x365990` | **MULTIEQUAL** | `(ram, 0x952350, 4)` | `(ram, 0x952350, 4), (ram, 0x952350, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x365998` | **CALL** | `` | `(ram, 0x327be0, 8), (const, 0xde1, 8), (unique, 0x48f00, 4)` | Direct function call |
| 29 | `0x365998` | **INDIRECT** | `(ram, 0x952338, 4)` | `(ram, 0x952338, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x365998` | **INDIRECT** | `(ram, 0x952350, 4)` | `(ram, 0x952350, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x3659a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 32 | `0x3659a8` | **COPY** | `(ram, 0x952350, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 33 | `0x3659ac` | **CBRANCH** | `` | `(ram, 0x3659bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 34 | `0x3659b0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 35 | `0x3659b0` | **CBRANCH** | `` | `(ram, 0x3659d8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 36 | `0x3659b4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| 37 | `0x3659b8` | **BRANCH** | `` | `(ram, 0x3659c0, 1)` | Unconditional jump to target address |
| 38 | `0x3659bc` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x40800000, 4)` | Direct copy/assignment of a value |
| 39 | `0x3659c0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x3659d4` | **CALL** | `` | `(ram, 0x320020, 8), (register, 0x5000, 4), (const, 0xde1, 8), (const,...` | Direct function call |
| 41 | `0x3659d4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 42 | `0x3659d4` | **INDIRECT** | `(ram, 0x952338, 4)` | `(ram, 0x952338, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x3659d4` | **COPY** | `(ram, 0x952338, 4)` | `(ram, 0x952338, 4)` | Direct copy/assignment of a value |
| 44 | `0x3659d4` | **INDIRECT** | `(ram, 0x952350, 4)` | `(unique, 0x1000003c, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x3659d4` | **COPY** | `(ram, 0x952350, 4)` | `(ram, 0x952350, 4)` | Direct copy/assignment of a value |
| 46 | `0x3659d4` | **COPY** | `(unique, 0x1000003c, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 47 | `0x3659e4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 48 | `0x3659e4` | **COPY** | `(ram, 0x952338, 4)` | `(ram, 0x952338, 4)` | Direct copy/assignment of a value |
| 49 | `0x3659e4` | **COPY** | `(ram, 0x952350, 4)` | `(ram, 0x952350, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar4 | (register, 0x4050, 8) | ? | — | 28 | 45 | 17 |
| uVar5 | (register, 0x5000, 4) | ? | — | 113 | 219 | 106 |
| uVar5 | (register, 0x5000, 4) | ? | — | 90 | 219 | 129 |
| uVar5 | (register, 0x5000, 4) | ? | — | 132 | 219 | 87 |
| qData | (register, 0x4000, 8) | ? | — | 23 | 42 | 19 |
| lVar2 | (unique, 0x10000034, 8) | ? | — | 39 | 285 | 246 |
| plVar3 | (register, 0x4040, 8) | ? | — | 28 | 288 | 260 |
| GVar1 | (unique, 0x48f00, 4) | ? | — | 46 | 286 | 240 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| qData | char * * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar5 | (register, 0x5000, 4) | 0x3659c0 | CALL@0x3659d4 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 22

## Decompiler AST

Nodes: 109 | Edges: 108

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x36593c | — |
| block_1 | BlockNode | B1 | 0x365980 | — |
| block_2 | BlockNode | B2 | 0x365990 | — |
| block_3 | BlockNode | B3 | 0x3659bc | — |
| block_4 | BlockNode | B4 | 0x3659b0 | — |
| block_5 | BlockNode | B5 | 0x3659d8 | — |
| block_6 | BlockNode | B6 | 0x3659b4 | — |
| block_7 | BlockNode | B7 | 0x3659c0 | — |
| stmt_0 | StmtNode | load | 0x36594c | 0 |
| expr_1 | ExprNode | (unique, 0x10000040, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x36594c | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x10000040, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x365958 | 2 |
| expr_5 | ExprNode | (unique, 0x10000050, 8) (unique, 0x10000048, 8), (const, 0xc, 8) | — | — |
| stmt_6 | StmtNode | load | 0x365958 | 3 |
| expr_7 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x365958 | 4 |
| expr_9 | ExprNode | (unique, 0x10000048, 8) (register, 0x4040, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x365958 | 5 |
| expr_11 | ExprNode | (register, 0x4048, 8) (unique, 0x10000050, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x36595c | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | store | 0x365960 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x10000058, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x365960 | 8 |
| expr_17 | ExprNode | (ram, 0x952338, 4) (ram, 0x952338, 4), (const, 0x25, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x365960 | 9 |
| expr_19 | ExprNode | (ram, 0x952350, 4) (ram, 0x952350, 4), (const, 0x25, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x365960 | 10 |
| expr_21 | ExprNode | (unique, 0x10000058, 8) (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | load | 0x365964 | 11 |
| expr_23 | ExprNode | (unique, 0x10000034, 8) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x365964 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x365964 | 13 |
| expr_27 | ExprNode | (unique, 0x48f00, 4) (unique, 0x10000034, 8), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | store | 0x365968 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4048, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x365968 | 15 |
| expr_31 | ExprNode | (ram, 0x952338, 4) (ram, 0x952338, 4), (const, 0x2a, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x365968 | 16 |
| expr_33 | ExprNode | (ram, 0x952350, 4) (ram, 0x952350, 4), (const, 0x2a, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x365970 | 17 |
| expr_35 | ExprNode | (unique, 0x10000060, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_36 | StmtNode | load | 0x365970 | 18 |
| expr_37 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x365970 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000060, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x365978 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (ram, 0x952338, 4), (const, 0x5, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x36597c | 21 |
| expr_43 | ExprNode | None (ram, 0x365990, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | call | 0x365984 | 22 |
| expr_45 | ExprNode | None (ram, 0x31f6c0, 8), (const, 0x84c5, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x365984 | 23 |
| expr_47 | ExprNode | (ram, 0x952338, 4) (ram, 0x952338, 4), (const, 0x40, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x365984 | 24 |
| expr_49 | ExprNode | (ram, 0x952350, 4) (ram, 0x952350, 4), (const, 0x40, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x36598c | 25 |
| expr_51 | ExprNode | (ram, 0x952338, 4) (const, 0x5, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x365990 | 26 |
| expr_53 | ExprNode | (ram, 0x952338, 4) (ram, 0x952338, 4), (ram, 0x952338, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x365990 | 27 |
| expr_55 | ExprNode | (ram, 0x952350, 4) (ram, 0x952350, 4), (ram, 0x952350, 4) | — | — |
| stmt_56 | StmtNode | call | 0x365998 | 28 |
| expr_57 | ExprNode | None (ram, 0x327be0, 8), (const, 0xde1, 8), (unique, 0x48f00, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x365998 | 29 |
| expr_59 | ExprNode | (ram, 0x952338, 4) (ram, 0x952338, 4), (const, 0x47, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x365998 | 30 |
| expr_61 | ExprNode | (ram, 0x952350, 4) (ram, 0x952350, 4), (const, 0x47, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3659a4 | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3659a8 | 32 |
| expr_65 | ExprNode | (ram, 0x952350, 4) (unique, 0x48f00, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x3659ac | 33 |
| expr_67 | ExprNode | None (ram, 0x3659bc, 1), (register, 0x108, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x3659b0 | 34 |
| expr_69 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x3659b0 | 35 |
| expr_71 | ExprNode | None (ram, 0x3659d8, 1), (unique, 0x31300, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x3659b4 | 36 |
| expr_73 | ExprNode | (register, 0x5000, 4) (const, 0x40000000, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x3659b8 | 37 |
| expr_75 | ExprNode | None (ram, 0x3659c0, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x3659bc | 38 |
| expr_77 | ExprNode | (register, 0x5000, 4) (const, 0x40800000, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3659c0 | 39 |
| expr_79 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_80 | StmtNode | call | 0x3659d4 | 40 |
| expr_81 | ExprNode | None (ram, 0x320020, 8), (register, 0x5000, 4), (const, 0xde1, 8), (const, 0x... | — | — |
| stmt_82 | StmtNode | return | 0x3659d4 | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3659d4 | 42 |
| expr_85 | ExprNode | (ram, 0x952338, 4) (ram, 0x952338, 4), (const, 0x71, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3659d4 | 43 |
| expr_87 | ExprNode | (ram, 0x952338, 4) (ram, 0x952338, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3659d4 | 44 |
| expr_89 | ExprNode | (ram, 0x952350, 4) (unique, 0x1000003c, 4), (const, 0x71, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3659d4 | 45 |
| expr_91 | ExprNode | (ram, 0x952350, 4) (ram, 0x952350, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3659d4 | 46 |
| expr_93 | ExprNode | (unique, 0x1000003c, 4) (unique, 0x48f00, 4) | — | — |
| stmt_94 | StmtNode | return | 0x3659e4 | 47 |
| expr_95 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3659e4 | 48 |
| expr_97 | ExprNode | (ram, 0x952338, 4) (ram, 0x952338, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3659e4 | 49 |
| expr_99 | ExprNode | (ram, 0x952350, 4) (ram, 0x952350, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x36594c | (unique, 0x10000040, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000040, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 1 | 0x36594c | (register, 0x4040, 8) = cast((unique, 0x10000040, 8)) | (register, 0x4040, 8) | (unique, 0x10000040, 8) | inferred |
| 2 | 0x365958 | (unique, 0x10000050, 8) = (unique, 0x10000048, 8) + (const, 0xc, 8) | (unique, 0x10000050, 8) | (unique, 0x10000048, 8), (const, 0xc, 8) | exact |
| 3 | 0x365958 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 4 | 0x365958 | (unique, 0x10000048, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000048, 8) | (register, 0x4040, 8) | inferred |
| 5 | 0x365958 | (register, 0x4048, 8) = cast((unique, 0x10000050, 8)) | (register, 0x4048, 8) | (unique, 0x10000050, 8) | inferred |
| 6 | 0x36595c | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 7 | 0x365960 | *((register, 0x4000, 8)) = (unique, 0x10000058, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x10000058, 8) | exact |
| 8 | 0x365960 | (ram, 0x952338, 4) = indirect((ram, 0x952338, 4), (const, 0x25, 4)) | (ram, 0x952338, 4) | (ram, 0x952338, 4), (const, 0x25, 4) | inferred |
| 9 | 0x365960 | (ram, 0x952350, 4) = indirect((ram, 0x952350, 4), (const, 0x25, 4)) | (ram, 0x952350, 4) | (ram, 0x952350, 4), (const, 0x25, 4) | inferred |
| 10 | 0x365960 | (unique, 0x10000058, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000058, 8) | (unique, 0x23700, 8) | inferred |
| 11 | 0x365964 | (unique, 0x10000034, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000034, 8) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x365964 | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 13 | 0x365964 | (unique, 0x48f00, 4) = subpiece((unique, 0x10000034, 8), (const, 0x0, 4)) | (unique, 0x48f00, 4) | (unique, 0x10000034, 8), (const, 0x0, 4) | inferred |
| 14 | 0x365968 | *((register, 0x4000, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4048, 8) | exact |
| 15 | 0x365968 | (ram, 0x952338, 4) = indirect((ram, 0x952338, 4), (const, 0x2a, 4)) | (ram, 0x952338, 4) | (ram, 0x952338, 4), (const, 0x2a, 4) | inferred |
| 16 | 0x365968 | (ram, 0x952350, 4) = indirect((ram, 0x952350, 4), (const, 0x2a, 4)) | (ram, 0x952350, 4) | (ram, 0x952350, 4), (const, 0x2a, 4) | inferred |
| 17 | 0x365970 | (unique, 0x10000060, 8) = (register, 0x4050, 8) + (const, 0x30, 8) | (unique, 0x10000060, 8) | (register, 0x4050, 8), (const, 0x30, 8) | exact |
| 18 | 0x365970 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x365970 | (unique, 0xc000, 8) = cast((unique, 0x10000060, 8)) | (unique, 0xc000, 8) | (unique, 0x10000060, 8) | inferred |
| 20 | 0x365978 | (register, 0x108, 1) = int_notequal((ram, 0x952338, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (ram, 0x952338, 4), (const, 0x5, 4) | inferred |
| 21 | 0x36597c | if ((register, 0x108, 1)) goto (ram, 0x365990, 1) |  | (ram, 0x365990, 1), (register, 0x108, 1) | inferred |
| 22 | 0x365984 | (ram, 0x31f6c0, 8)((const, 0x84c5, 8)) |  | (ram, 0x31f6c0, 8), (const, 0x84c5, 8) | inferred |
| 23 | 0x365984 | (ram, 0x952338, 4) = indirect((ram, 0x952338, 4), (const, 0x40, 4)) | (ram, 0x952338, 4) | (ram, 0x952338, 4), (const, 0x40, 4) | inferred |
| 24 | 0x365984 | (ram, 0x952350, 4) = indirect((ram, 0x952350, 4), (const, 0x40, 4)) | (ram, 0x952350, 4) | (ram, 0x952350, 4), (const, 0x40, 4) | inferred |
| 25 | 0x36598c | (ram, 0x952338, 4) = copy((const, 0x5, 4)) | (ram, 0x952338, 4) | (const, 0x5, 4) | inferred |
| 26 | 0x365990 | (ram, 0x952338, 4) = phi((ram, 0x952338, 4), (ram, 0x952338, 4)) | (ram, 0x952338, 4) | (ram, 0x952338, 4), (ram, 0x952338, 4) | inferred |
| 27 | 0x365990 | (ram, 0x952350, 4) = phi((ram, 0x952350, 4), (ram, 0x952350, 4)) | (ram, 0x952350, 4) | (ram, 0x952350, 4), (ram, 0x952350, 4) | inferred |
| 28 | 0x365998 | (ram, 0x327be0, 8)((const, 0xde1, 8), (unique, 0x48f00, 4)) |  | (ram, 0x327be0, 8), (const, 0xde1, 8), (unique, 0x48f00, 4) | inferred |
| 29 | 0x365998 | (ram, 0x952338, 4) = indirect((ram, 0x952338, 4), (const, 0x47, 4)) | (ram, 0x952338, 4) | (ram, 0x952338, 4), (const, 0x47, 4) | inferred |
| 30 | 0x365998 | (ram, 0x952350, 4) = indirect((ram, 0x952350, 4), (const, 0x47, 4)) | (ram, 0x952350, 4) | (ram, 0x952350, 4), (const, 0x47, 4) | inferred |
| 31 | 0x3659a4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 32 | 0x3659a8 | (ram, 0x952350, 4) = copy((unique, 0x48f00, 4)) | (ram, 0x952350, 4) | (unique, 0x48f00, 4) | inferred |
| 33 | 0x3659ac | if ((register, 0x108, 1)) goto (ram, 0x3659bc, 1) |  | (ram, 0x3659bc, 1), (register, 0x108, 1) | inferred |
| 34 | 0x3659b0 | (unique, 0x31300, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 35 | 0x3659b0 | if ((unique, 0x31300, 1)) goto (ram, 0x3659d8, 1) |  | (ram, 0x3659d8, 1), (unique, 0x31300, 1) | inferred |
| 36 | 0x3659b4 | (register, 0x5000, 4) = copy((const, 0x40000000, 4)) | (register, 0x5000, 4) | (const, 0x40000000, 4) | inferred |
| 37 | 0x3659b8 | branch((ram, 0x3659c0, 1)) |  | (ram, 0x3659c0, 1) | inferred |
| 38 | 0x3659bc | (register, 0x5000, 4) = copy((const, 0x40800000, 4)) | (register, 0x5000, 4) | (const, 0x40800000, 4) | inferred |
| 39 | 0x3659c0 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 40 | 0x3659d4 | (ram, 0x320020, 8)((register, 0x5000, 4), (const, 0xde1, 8), (const, 0x84fe, 8)) |  | (ram, 0x320020, 8), (register, 0x5000, 4), (const, 0xde1, 8), (cons... | inferred |
| 41 | 0x3659d4 | return  |  | (const, 0x0, 8) | inferred |
| 42 | 0x3659d4 | (ram, 0x952338, 4) = indirect((ram, 0x952338, 4), (const, 0x71, 4)) | (ram, 0x952338, 4) | (ram, 0x952338, 4), (const, 0x71, 4) | inferred |
| 43 | 0x3659d4 | (ram, 0x952338, 4) = copy((ram, 0x952338, 4)) | (ram, 0x952338, 4) | (ram, 0x952338, 4) | inferred |
| 44 | 0x3659d4 | (ram, 0x952350, 4) = indirect((unique, 0x1000003c, 4), (const, 0x71, 4)) | (ram, 0x952350, 4) | (unique, 0x1000003c, 4), (const, 0x71, 4) | inferred |
| 45 | 0x3659d4 | (ram, 0x952350, 4) = copy((ram, 0x952350, 4)) | (ram, 0x952350, 4) | (ram, 0x952350, 4) | inferred |
| 46 | 0x3659d4 | (unique, 0x1000003c, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x1000003c, 4) | (unique, 0x48f00, 4) | inferred |
| 47 | 0x3659e4 | return  |  | (const, 0x0, 8) | inferred |
| 48 | 0x3659e4 | (ram, 0x952338, 4) = copy((ram, 0x952338, 4)) | (ram, 0x952338, 4) | (ram, 0x952338, 4) | inferred |
| 49 | 0x3659e4 | (ram, 0x952350, 4) = copy((ram, 0x952350, 4)) | (ram, 0x952350, 4) | (ram, 0x952350, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x36593c\n0x36597c"]
    BB1["Block 1\n0x365980\n0x36598c"]
    BB2["Block 2\n0x365990\n0x3659ac"]
    BB3["Block 3\n0x3659bc\n0x3659bc"]
    BB4["Block 4\n0x3659b0\n0x3659b0"]
    BB5["Block 5\n0x3659d8\n0x3659e4"]
    BB6["Block 6\n0x3659b4\n0x3659b8"]
    BB7["Block 7\n0x3659c0\n0x3659d4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB7
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x36593c | 0x36597c | 0 | 2 |
| 1 | 0x365980 | 0x36598c | 1 | 1 |
| 2 | 0x365990 | 0x3659ac | 2 | 2 |
| 3 | 0x3659bc | 0x3659bc | 1 | 1 |
| 4 | 0x3659b0 | 0x3659b0 | 1 | 2 |
| 5 | 0x3659d8 | 0x3659e4 | 1 | 0 |
| 6 | 0x3659b4 | 0x3659b8 | 1 | 1 |
| 7 | 0x3659c0 | 0x3659d4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x36593c\n0x36597f"]
    BB1["Block 1\n0x365980\n0x36598f"]
    BB2["Block 2\n0x365990\n0x3659af"]
    BB3["Block 3\n0x3659b0\n0x3659b3"]
    BB4["Block 4\n0x3659b4\n0x3659bb"]
    BB5["Block 5\n0x3659bc\n0x3659bf"]
    BB6["Block 6\n0x3659c0\n0x3659d7"]
    BB7["Block 7\n0x3659d8\n0x3659e7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x36593c | 0x36597f | 17 |
| 1 | 0x365980 | 0x36598f | 4 |
| 2 | 0x365990 | 0x3659af | 8 |
| 3 | 0x3659b0 | 0x3659b3 | 1 |
| 4 | 0x3659b4 | 0x3659bb | 2 |
| 5 | 0x3659bc | 0x3659bf | 1 |
| 6 | 0x3659c0 | 0x3659d7 | 6 |
| 7 | 0x3659d8 | 0x3659e7 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 2 | 7 |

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
| call_arg | callee: (ram, 0x31f6c0, 8) |
| call_arg | callee: (ram, 0x327be0, 8) |
| call_arg | callee: (ram, 0x320020, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RQ_Command_rqTextureAniso["RQ_Command_rqTextureAniso"]
    glActiveTexture_callee["glActiveTexture"]
    RQ_Command_rqTextureAniso -->|"call"| glActiveTexture_callee
    glBindTexture_callee["glBindTexture"]
    RQ_Command_rqTextureAniso -->|"call"| glBindTexture_callee
    glTexParameterf_callee["glTexParameterf"]
    RQ_Command_rqTextureAniso -->|"call"| glTexParameterf_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `glActiveTexture` | `<EXTERNAL>` | `0x31f6c0` | `0x365984` | No | Yes | glActiveTexture |
| `glBindTexture` | `<EXTERNAL>` | `0x327be0` | `0x365998` | No | Yes | glBindTexture |
| `glTexParameterf` | `<EXTERNAL>` | `0x320020` | `0x3659d4` | No | Yes | glTexParameterf |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x951f00` | — | — | DATA | No | Yes |
| `0x868508` | — | — | INDIRECTION | No | Yes |
| `0x88dea0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | RQ_Command_rqTextureAniso | — | WRITE | Yes | Yes |
