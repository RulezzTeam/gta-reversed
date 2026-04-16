# Function: `RQ_Command_rqTextureMipMode`

| Property | Value |
| -------- | ----- |
| **Address** | `0x365860` |
| **Signature** | `void RQ_Command_rqTextureMipMode(char * * qData)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 55 |
| **Body Range** | `0x365860` .. `0x36593b` |

## Function Metadata

**Comment:**

RQES2Texture.cpp:356
DWARF DIE: b714b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x365860
 * Signature: void RQ_Command_rqTextureMipMode(char * * qData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: glActiveTexture @ 0x31f6c0 | <EXTERNAL>
 * CALLEE: glBindTexture @ 0x327be0 | <EXTERNAL>
 * CALLEE: glTexParameteri @ 0x329430 | <EXTERNAL>
 * TYPE: long | long
 * TYPE: char * * | char
 * TYPE: int | int
 * TYPE: undefined8 | undefined8
 * TYPE: typedef GLuint uint | typedef GLuint uint
 */

/* RQES2Texture.cpp:356
   DWARF DIE: b714b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void RQ_Command_rqTextureMipMode(char **qData)

{
  int iVar1;
  GLuint GVar2;
  undefined8 uVar3;
  long *plVar4;
  long lVar5;
  
                    /* Unresolved local var: ES2Texture * tex@[???]
                       Unresolved local var: RQMipMode mode@[???] */
                    /* Begin: inline ES2Texture * RQ_PopFromQueue<ES2Texture_*>(char * * data)
                       Unresolved local var: ES2Texture * ret@[???] */
  plVar4 = (long *)*qData;
                    /* Begin: inline void BindTexture(GLuint id, GLuint slotID, bool force)
                       Begin: inline void SetActiveTextureSlot(GLuint slotID) */
  lVar5 = *plVar4;
  *qData = (char *)(plVar4 + 1);
                    /* Begin: inline uint RQ_PopFromQueue<unsigned_int>(char * * data)
                       Unresolved local var: uint ret@[???] */
  iVar1 = (int)plVar4[1];
  *qData = (char *)((long)plVar4 + 0xc);
  GVar2 = *(GLuint *)(lVar5 + 0x30);
  if (ES2Texture::curActiveTexture != 5) {
    glActiveTexture(0x84c5);
    ES2Texture::curActiveTexture = 5;
  }
  glBindTexture(0xde1,GVar2);
  ES2Texture::boundTextures[5] = GVar2;
  if (iVar1 == 2) {
    uVar3 = 0x2703;
  }
  else if (iVar1 == 1) {
    uVar3 = 0x2701;
  }
  else {
    if (iVar1 != 0) {
      return;
    }
    uVar3 = 0x2601;
  }
  glTexParameteri(0xde1,0x2801,uVar3);
  glTexParameteri(0xde1,0x2800,0x2601);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x365870` | **LOAD** | `(unique, 0x1000004d, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 1 | `0x365870` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x1000004d, 8)` | Type cast without changing bit representation |
| 2 | `0x36587c` | **INT_ADD** | `(unique, 0x1000005d, 8)` | `(unique, 0x10000055, 8), (const, 0xc, 8)` | Integer addition |
| 3 | `0x36587c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 4 | `0x36587c` | **CAST** | `(unique, 0x10000055, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 5 | `0x36587c` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x1000005d, 8)` | Type cast without changing bit representation |
| 6 | `0x365880` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x365884` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x10000065, 8)` | Store value to memory address |
| 8 | `0x365884` | **INDIRECT** | `(ram, 0x952338, 4)` | `(ram, 0x952338, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x365884` | **INDIRECT** | `(ram, 0x952350, 4)` | `(ram, 0x952350, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x365884` | **CAST** | `(unique, 0x10000065, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 11 | `0x365888` | **LOAD** | `(unique, 0x10000041, 8)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x365888` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x365888` | **SUBPIECE** | `(unique, 0x48f00, 4)` | `(unique, 0x10000041, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 14 | `0x36588c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4048, 8)` | Store value to memory address |
| 15 | `0x36588c` | **INDIRECT** | `(ram, 0x952338, 4)` | `(ram, 0x952338, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x36588c` | **INDIRECT** | `(ram, 0x952350, 4)` | `(ram, 0x952350, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x365894` | **INT_ADD** | `(unique, 0x1000006d, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Integer addition |
| 18 | `0x365894` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x365894` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000006d, 8)` | Type cast without changing bit representation |
| 20 | `0x36589c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x952338, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 21 | `0x3658a0` | **CBRANCH** | `` | `(ram, 0x3658b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x3658a8` | **CALL** | `` | `(ram, 0x31f6c0, 8), (const, 0x84c5, 8)` | Direct function call |
| 23 | `0x3658a8` | **INDIRECT** | `(ram, 0x952338, 4)` | `(ram, 0x952338, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x3658a8` | **INDIRECT** | `(ram, 0x952350, 4)` | `(ram, 0x952350, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x3658b0` | **COPY** | `(ram, 0x952338, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 26 | `0x3658b4` | **MULTIEQUAL** | `(ram, 0x952338, 4)` | `(ram, 0x952338, 4), (ram, 0x952338, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x3658b4` | **MULTIEQUAL** | `(ram, 0x952350, 4)` | `(ram, 0x952350, 4), (ram, 0x952350, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x3658bc` | **CALL** | `` | `(ram, 0x327be0, 8), (const, 0xde1, 8), (unique, 0x48f00, 4)` | Direct function call |
| 29 | `0x3658bc` | **INDIRECT** | `(ram, 0x952338, 4)` | `(ram, 0x952338, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x3658bc` | **INDIRECT** | `(ram, 0x952350, 4)` | `(ram, 0x952350, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x3658c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 32 | `0x3658cc` | **COPY** | `(ram, 0x952350, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 33 | `0x3658d0` | **CBRANCH** | `` | `(ram, 0x3658f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 34 | `0x3658d4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 35 | `0x3658d8` | **CBRANCH** | `` | `(ram, 0x365900, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x3658dc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 37 | `0x3658dc` | **CBRANCH** | `` | `(ram, 0x36592c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 38 | `0x3658e8` | **COPY** | `(register, 0x4010, 8)` | `(const, 0x2601, 8)` | Direct copy/assignment of a value |
| 39 | `0x3658ec` | **BRANCH** | `` | `(ram, 0x36590c, 1)` | Unconditional jump to target address |
| 40 | `0x3658f8` | **COPY** | `(register, 0x4010, 8)` | `(const, 0x2703, 8)` | Direct copy/assignment of a value |
| 41 | `0x3658fc` | **BRANCH** | `` | `(ram, 0x36590c, 1)` | Unconditional jump to target address |
| 42 | `0x365908` | **COPY** | `(register, 0x4010, 8)` | `(const, 0x2701, 8)` | Direct copy/assignment of a value |
| 43 | `0x36590c` | **CALL** | `` | `(ram, 0x329430, 8), (const, 0xde1, 8), (const, 0x2801, 8), (register,...` | Direct function call |
| 44 | `0x36590c` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x36590c` | **INDIRECT** | `(ram, 0x952338, 4)` | `(ram, 0x952338, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x36590c` | **INDIRECT** | `(ram, 0x952350, 4)` | `(unique, 0x10000049, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x36590c` | **COPY** | `(unique, 0x10000049, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 48 | `0x365928` | **CALL** | `` | `(ram, 0x329430, 8), (const, 0xde1, 8), (const, 0x2800, 8), (const, 0x...` | Direct function call |
| 49 | `0x365928` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 50 | `0x365928` | **INDIRECT** | `(ram, 0x952338, 4)` | `(ram, 0x952338, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x365928` | **COPY** | `(ram, 0x952338, 4)` | `(ram, 0x952338, 4)` | Direct copy/assignment of a value |
| 52 | `0x365928` | **INDIRECT** | `(ram, 0x952350, 4)` | `(ram, 0x952350, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x365928` | **COPY** | `(ram, 0x952350, 4)` | `(ram, 0x952350, 4)` | Direct copy/assignment of a value |
| 54 | `0x365938` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 55 | `0x365938` | **COPY** | `(ram, 0x952338, 4)` | `(ram, 0x952338, 4)` | Direct copy/assignment of a value |
| 56 | `0x365938` | **COPY** | `(ram, 0x952350, 4)` | `(ram, 0x952350, 4)` | Direct copy/assignment of a value |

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
| lVar5 | (register, 0x4050, 8) | ? | — | 28 | 45 | 17 |
| plVar4 | (register, 0x4040, 8) | ? | — | 28 | 323 | 295 |
| qData | (register, 0x4000, 8) | ? | — | 23 | 42 | 19 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 80 | 320 | 240 |
| uVar3 | (register, 0x4010, 8) | ? | — | 106 | 232 | 126 |
| uVar3 | (register, 0x4010, 8) | ? | — | 103 | 232 | 129 |
| uVar3 | (register, 0x4010, 8) | ? | — | 146 | 232 | 86 |
| uVar3 | (register, 0x4010, 8) | ? | — | 149 | 232 | 83 |
| GVar2 | (unique, 0x48f00, 4) | ? | — | 46 | 321 | 275 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| qData | char * * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar3 | (register, 0x4010, 8) | 0x36590c | CALL@0x36590c |

### SSA Def-Use Graph

Nodes: 9 | Edges: 26

## Decompiler AST

Nodes: 125 | Edges: 124

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x365860 | — |
| block_1 | BlockNode | B1 | 0x3658a4 | — |
| block_2 | BlockNode | B2 | 0x3658b4 | — |
| block_3 | BlockNode | B3 | 0x3658f0 | — |
| block_4 | BlockNode | B4 | 0x3658d4 | — |
| block_5 | BlockNode | B5 | 0x365900 | — |
| block_6 | BlockNode | B6 | 0x3658dc | — |
| block_7 | BlockNode | B7 | 0x36592c | — |
| block_8 | BlockNode | B8 | 0x3658e0 | — |
| block_9 | BlockNode | B9 | 0x36590c | — |
| stmt_0 | StmtNode | load | 0x365870 | 0 |
| expr_1 | ExprNode | (unique, 0x1000004d, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x365870 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x1000004d, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x36587c | 2 |
| expr_5 | ExprNode | (unique, 0x1000005d, 8) (unique, 0x10000055, 8), (const, 0xc, 8) | — | — |
| stmt_6 | StmtNode | load | 0x36587c | 3 |
| expr_7 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x36587c | 4 |
| expr_9 | ExprNode | (unique, 0x10000055, 8) (register, 0x4040, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x36587c | 5 |
| expr_11 | ExprNode | (register, 0x4048, 8) (unique, 0x1000005d, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x365880 | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | store | 0x365884 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x10000065, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x365884 | 8 |
| expr_17 | ExprNode | (ram, 0x952338, 4) (ram, 0x952338, 4), (const, 0x25, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x365884 | 9 |
| expr_19 | ExprNode | (ram, 0x952350, 4) (ram, 0x952350, 4), (const, 0x25, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x365884 | 10 |
| expr_21 | ExprNode | (unique, 0x10000065, 8) (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | load | 0x365888 | 11 |
| expr_23 | ExprNode | (unique, 0x10000041, 8) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x365888 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x365888 | 13 |
| expr_27 | ExprNode | (unique, 0x48f00, 4) (unique, 0x10000041, 8), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | store | 0x36588c | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4048, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x36588c | 15 |
| expr_31 | ExprNode | (ram, 0x952338, 4) (ram, 0x952338, 4), (const, 0x2a, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x36588c | 16 |
| expr_33 | ExprNode | (ram, 0x952350, 4) (ram, 0x952350, 4), (const, 0x2a, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x365894 | 17 |
| expr_35 | ExprNode | (unique, 0x1000006d, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_36 | StmtNode | load | 0x365894 | 18 |
| expr_37 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x365894 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000006d, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x36589c | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (ram, 0x952338, 4), (const, 0x5, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x3658a0 | 21 |
| expr_43 | ExprNode | None (ram, 0x3658b4, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | call | 0x3658a8 | 22 |
| expr_45 | ExprNode | None (ram, 0x31f6c0, 8), (const, 0x84c5, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3658a8 | 23 |
| expr_47 | ExprNode | (ram, 0x952338, 4) (ram, 0x952338, 4), (const, 0x40, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3658a8 | 24 |
| expr_49 | ExprNode | (ram, 0x952350, 4) (ram, 0x952350, 4), (const, 0x40, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3658b0 | 25 |
| expr_51 | ExprNode | (ram, 0x952338, 4) (const, 0x5, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3658b4 | 26 |
| expr_53 | ExprNode | (ram, 0x952338, 4) (ram, 0x952338, 4), (ram, 0x952338, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3658b4 | 27 |
| expr_55 | ExprNode | (ram, 0x952350, 4) (ram, 0x952350, 4), (ram, 0x952350, 4) | — | — |
| stmt_56 | StmtNode | call | 0x3658bc | 28 |
| expr_57 | ExprNode | None (ram, 0x327be0, 8), (const, 0xde1, 8), (unique, 0x48f00, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3658bc | 29 |
| expr_59 | ExprNode | (ram, 0x952338, 4) (ram, 0x952338, 4), (const, 0x47, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3658bc | 30 |
| expr_61 | ExprNode | (ram, 0x952350, 4) (ram, 0x952350, 4), (const, 0x47, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3658c8 | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3658cc | 32 |
| expr_65 | ExprNode | (ram, 0x952350, 4) (unique, 0x48f00, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x3658d0 | 33 |
| expr_67 | ExprNode | None (ram, 0x3658f0, 1), (register, 0x108, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x3658d4 | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x3658d8 | 35 |
| expr_71 | ExprNode | None (ram, 0x365900, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x3658dc | 36 |
| expr_73 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x3658dc | 37 |
| expr_75 | ExprNode | None (ram, 0x36592c, 1), (unique, 0x31300, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x3658e8 | 38 |
| expr_77 | ExprNode | (register, 0x4010, 8) (const, 0x2601, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x3658ec | 39 |
| expr_79 | ExprNode | None (ram, 0x36590c, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x3658f8 | 40 |
| expr_81 | ExprNode | (register, 0x4010, 8) (const, 0x2703, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x3658fc | 41 |
| expr_83 | ExprNode | None (ram, 0x36590c, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x365908 | 42 |
| expr_85 | ExprNode | (register, 0x4010, 8) (const, 0x2701, 8) | — | — |
| stmt_86 | StmtNode | call | 0x36590c | 43 |
| expr_87 | ExprNode | None (ram, 0x329430, 8), (const, 0xde1, 8), (const, 0x2801, 8), (register, 0x... | — | — |
| stmt_88 | StmtNode | assignment | 0x36590c | 44 |
| expr_89 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (register, 0x4010, 8), (register... | — | — |
| stmt_90 | StmtNode | assignment | 0x36590c | 45 |
| expr_91 | ExprNode | (ram, 0x952338, 4) (ram, 0x952338, 4), (const, 0x6a, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x36590c | 46 |
| expr_93 | ExprNode | (ram, 0x952350, 4) (unique, 0x10000049, 4), (const, 0x6a, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x36590c | 47 |
| expr_95 | ExprNode | (unique, 0x10000049, 4) (unique, 0x48f00, 4) | — | — |
| stmt_96 | StmtNode | call | 0x365928 | 48 |
| expr_97 | ExprNode | None (ram, 0x329430, 8), (const, 0xde1, 8), (const, 0x2800, 8), (const, 0x260... | — | — |
| stmt_98 | StmtNode | return | 0x365928 | 49 |
| expr_99 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x365928 | 50 |
| expr_101 | ExprNode | (ram, 0x952338, 4) (ram, 0x952338, 4), (const, 0x7d, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x365928 | 51 |
| expr_103 | ExprNode | (ram, 0x952338, 4) (ram, 0x952338, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x365928 | 52 |
| expr_105 | ExprNode | (ram, 0x952350, 4) (ram, 0x952350, 4), (const, 0x7d, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x365928 | 53 |
| expr_107 | ExprNode | (ram, 0x952350, 4) (ram, 0x952350, 4) | — | — |
| stmt_108 | StmtNode | return | 0x365938 | 54 |
| expr_109 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x365938 | 55 |
| expr_111 | ExprNode | (ram, 0x952338, 4) (ram, 0x952338, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x365938 | 56 |
| expr_113 | ExprNode | (ram, 0x952350, 4) (ram, 0x952350, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x365870 | (unique, 0x1000004d, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000004d, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 1 | 0x365870 | (register, 0x4040, 8) = cast((unique, 0x1000004d, 8)) | (register, 0x4040, 8) | (unique, 0x1000004d, 8) | inferred |
| 2 | 0x36587c | (unique, 0x1000005d, 8) = (unique, 0x10000055, 8) + (const, 0xc, 8) | (unique, 0x1000005d, 8) | (unique, 0x10000055, 8), (const, 0xc, 8) | exact |
| 3 | 0x36587c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 4 | 0x36587c | (unique, 0x10000055, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000055, 8) | (register, 0x4040, 8) | inferred |
| 5 | 0x36587c | (register, 0x4048, 8) = cast((unique, 0x1000005d, 8)) | (register, 0x4048, 8) | (unique, 0x1000005d, 8) | inferred |
| 6 | 0x365880 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 7 | 0x365884 | *((register, 0x4000, 8)) = (unique, 0x10000065, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x10000065, 8) | exact |
| 8 | 0x365884 | (ram, 0x952338, 4) = indirect((ram, 0x952338, 4), (const, 0x25, 4)) | (ram, 0x952338, 4) | (ram, 0x952338, 4), (const, 0x25, 4) | inferred |
| 9 | 0x365884 | (ram, 0x952350, 4) = indirect((ram, 0x952350, 4), (const, 0x25, 4)) | (ram, 0x952350, 4) | (ram, 0x952350, 4), (const, 0x25, 4) | inferred |
| 10 | 0x365884 | (unique, 0x10000065, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000065, 8) | (unique, 0x23700, 8) | inferred |
| 11 | 0x365888 | (unique, 0x10000041, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000041, 8) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x365888 | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 13 | 0x365888 | (unique, 0x48f00, 4) = subpiece((unique, 0x10000041, 8), (const, 0x0, 4)) | (unique, 0x48f00, 4) | (unique, 0x10000041, 8), (const, 0x0, 4) | inferred |
| 14 | 0x36588c | *((register, 0x4000, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4048, 8) | exact |
| 15 | 0x36588c | (ram, 0x952338, 4) = indirect((ram, 0x952338, 4), (const, 0x2a, 4)) | (ram, 0x952338, 4) | (ram, 0x952338, 4), (const, 0x2a, 4) | inferred |
| 16 | 0x36588c | (ram, 0x952350, 4) = indirect((ram, 0x952350, 4), (const, 0x2a, 4)) | (ram, 0x952350, 4) | (ram, 0x952350, 4), (const, 0x2a, 4) | inferred |
| 17 | 0x365894 | (unique, 0x1000006d, 8) = (register, 0x4050, 8) + (const, 0x30, 8) | (unique, 0x1000006d, 8) | (register, 0x4050, 8), (const, 0x30, 8) | exact |
| 18 | 0x365894 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x365894 | (unique, 0xc000, 8) = cast((unique, 0x1000006d, 8)) | (unique, 0xc000, 8) | (unique, 0x1000006d, 8) | inferred |
| 20 | 0x36589c | (register, 0x108, 1) = int_notequal((ram, 0x952338, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (ram, 0x952338, 4), (const, 0x5, 4) | inferred |
| 21 | 0x3658a0 | if ((register, 0x108, 1)) goto (ram, 0x3658b4, 1) |  | (ram, 0x3658b4, 1), (register, 0x108, 1) | inferred |
| 22 | 0x3658a8 | (ram, 0x31f6c0, 8)((const, 0x84c5, 8)) |  | (ram, 0x31f6c0, 8), (const, 0x84c5, 8) | inferred |
| 23 | 0x3658a8 | (ram, 0x952338, 4) = indirect((ram, 0x952338, 4), (const, 0x40, 4)) | (ram, 0x952338, 4) | (ram, 0x952338, 4), (const, 0x40, 4) | inferred |
| 24 | 0x3658a8 | (ram, 0x952350, 4) = indirect((ram, 0x952350, 4), (const, 0x40, 4)) | (ram, 0x952350, 4) | (ram, 0x952350, 4), (const, 0x40, 4) | inferred |
| 25 | 0x3658b0 | (ram, 0x952338, 4) = copy((const, 0x5, 4)) | (ram, 0x952338, 4) | (const, 0x5, 4) | inferred |
| 26 | 0x3658b4 | (ram, 0x952338, 4) = phi((ram, 0x952338, 4), (ram, 0x952338, 4)) | (ram, 0x952338, 4) | (ram, 0x952338, 4), (ram, 0x952338, 4) | inferred |
| 27 | 0x3658b4 | (ram, 0x952350, 4) = phi((ram, 0x952350, 4), (ram, 0x952350, 4)) | (ram, 0x952350, 4) | (ram, 0x952350, 4), (ram, 0x952350, 4) | inferred |
| 28 | 0x3658bc | (ram, 0x327be0, 8)((const, 0xde1, 8), (unique, 0x48f00, 4)) |  | (ram, 0x327be0, 8), (const, 0xde1, 8), (unique, 0x48f00, 4) | inferred |
| 29 | 0x3658bc | (ram, 0x952338, 4) = indirect((ram, 0x952338, 4), (const, 0x47, 4)) | (ram, 0x952338, 4) | (ram, 0x952338, 4), (const, 0x47, 4) | inferred |
| 30 | 0x3658bc | (ram, 0x952350, 4) = indirect((ram, 0x952350, 4), (const, 0x47, 4)) | (ram, 0x952350, 4) | (ram, 0x952350, 4), (const, 0x47, 4) | inferred |
| 31 | 0x3658c8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 32 | 0x3658cc | (ram, 0x952350, 4) = copy((unique, 0x48f00, 4)) | (ram, 0x952350, 4) | (unique, 0x48f00, 4) | inferred |
| 33 | 0x3658d0 | if ((register, 0x108, 1)) goto (ram, 0x3658f0, 1) |  | (ram, 0x3658f0, 1), (register, 0x108, 1) | inferred |
| 34 | 0x3658d4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 35 | 0x3658d8 | if ((register, 0x108, 1)) goto (ram, 0x365900, 1) |  | (ram, 0x365900, 1), (register, 0x108, 1) | inferred |
| 36 | 0x3658dc | (unique, 0x31300, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 37 | 0x3658dc | if ((unique, 0x31300, 1)) goto (ram, 0x36592c, 1) |  | (ram, 0x36592c, 1), (unique, 0x31300, 1) | inferred |
| 38 | 0x3658e8 | (register, 0x4010, 8) = copy((const, 0x2601, 8)) | (register, 0x4010, 8) | (const, 0x2601, 8) | inferred |
| 39 | 0x3658ec | branch((ram, 0x36590c, 1)) |  | (ram, 0x36590c, 1) | inferred |
| 40 | 0x3658f8 | (register, 0x4010, 8) = copy((const, 0x2703, 8)) | (register, 0x4010, 8) | (const, 0x2703, 8) | inferred |
| 41 | 0x3658fc | branch((ram, 0x36590c, 1)) |  | (ram, 0x36590c, 1) | inferred |
| 42 | 0x365908 | (register, 0x4010, 8) = copy((const, 0x2701, 8)) | (register, 0x4010, 8) | (const, 0x2701, 8) | inferred |
| 43 | 0x36590c | (ram, 0x329430, 8)((const, 0xde1, 8), (const, 0x2801, 8), (register, 0x4010, 8)) |  | (ram, 0x329430, 8), (const, 0xde1, 8), (const, 0x2801, 8), (registe... | inferred |
| 44 | 0x36590c | (register, 0x4010, 8) = phi((register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4010, 8) | inferred |
| 45 | 0x36590c | (ram, 0x952338, 4) = indirect((ram, 0x952338, 4), (const, 0x6a, 4)) | (ram, 0x952338, 4) | (ram, 0x952338, 4), (const, 0x6a, 4) | inferred |
| 46 | 0x36590c | (ram, 0x952350, 4) = indirect((unique, 0x10000049, 4), (const, 0x6a, 4)) | (ram, 0x952350, 4) | (unique, 0x10000049, 4), (const, 0x6a, 4) | inferred |
| 47 | 0x36590c | (unique, 0x10000049, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x10000049, 4) | (unique, 0x48f00, 4) | inferred |
| 48 | 0x365928 | (ram, 0x329430, 8)((const, 0xde1, 8), (const, 0x2800, 8), (const, 0x2601, 8)) |  | (ram, 0x329430, 8), (const, 0xde1, 8), (const, 0x2800, 8), (const, ... | inferred |
| 49 | 0x365928 | return  |  | (const, 0x0, 8) | inferred |
| 50 | 0x365928 | (ram, 0x952338, 4) = indirect((ram, 0x952338, 4), (const, 0x7d, 4)) | (ram, 0x952338, 4) | (ram, 0x952338, 4), (const, 0x7d, 4) | inferred |
| 51 | 0x365928 | (ram, 0x952338, 4) = copy((ram, 0x952338, 4)) | (ram, 0x952338, 4) | (ram, 0x952338, 4) | inferred |
| 52 | 0x365928 | (ram, 0x952350, 4) = indirect((ram, 0x952350, 4), (const, 0x7d, 4)) | (ram, 0x952350, 4) | (ram, 0x952350, 4), (const, 0x7d, 4) | inferred |
| 53 | 0x365928 | (ram, 0x952350, 4) = copy((ram, 0x952350, 4)) | (ram, 0x952350, 4) | (ram, 0x952350, 4) | inferred |
| 54 | 0x365938 | return  |  | (const, 0x0, 8) | inferred |
| 55 | 0x365938 | (ram, 0x952338, 4) = copy((ram, 0x952338, 4)) | (ram, 0x952338, 4) | (ram, 0x952338, 4) | inferred |
| 56 | 0x365938 | (ram, 0x952350, 4) = copy((ram, 0x952350, 4)) | (ram, 0x952350, 4) | (ram, 0x952350, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x365860\n0x3658a0"]
    BB1["Block 1\n0x3658a4\n0x3658b0"]
    BB2["Block 2\n0x3658b4\n0x3658d0"]
    BB3["Block 3\n0x3658f0\n0x3658fc"]
    BB4["Block 4\n0x3658d4\n0x3658d8"]
    BB5["Block 5\n0x365900\n0x365908"]
    BB6["Block 6\n0x3658dc\n0x3658dc"]
    BB7["Block 7\n0x36592c\n0x365938"]
    BB8["Block 8\n0x3658e0\n0x3658ec"]
    BB9["Block 9\n0x36590c\n0x365928"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB9
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB9
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x365860 | 0x3658a0 | 0 | 2 |
| 1 | 0x3658a4 | 0x3658b0 | 1 | 1 |
| 2 | 0x3658b4 | 0x3658d0 | 2 | 2 |
| 3 | 0x3658f0 | 0x3658fc | 1 | 1 |
| 4 | 0x3658d4 | 0x3658d8 | 1 | 2 |
| 5 | 0x365900 | 0x365908 | 1 | 1 |
| 6 | 0x3658dc | 0x3658dc | 1 | 2 |
| 7 | 0x36592c | 0x365938 | 1 | 0 |
| 8 | 0x3658e0 | 0x3658ec | 1 | 1 |
| 9 | 0x36590c | 0x365928 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x365860\n0x3658a3"]
    BB1["Block 1\n0x3658a4\n0x3658b3"]
    BB2["Block 2\n0x3658b4\n0x3658d3"]
    BB3["Block 3\n0x3658d4\n0x3658db"]
    BB4["Block 4\n0x3658dc\n0x3658df"]
    BB5["Block 5\n0x3658e0\n0x3658ef"]
    BB6["Block 6\n0x3658f0\n0x3658ff"]
    BB7["Block 7\n0x365900\n0x36590b"]
    BB8["Block 8\n0x36590c\n0x36592b"]
    BB9["Block 9\n0x36592c\n0x36593b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB8
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x365860 | 0x3658a3 | 17 |
| 1 | 0x3658a4 | 0x3658b3 | 4 |
| 2 | 0x3658b4 | 0x3658d3 | 8 |
| 3 | 0x3658d4 | 0x3658db | 2 |
| 4 | 0x3658dc | 0x3658df | 1 |
| 5 | 0x3658e0 | 0x3658ef | 4 |
| 6 | 0x3658f0 | 0x3658ff | 4 |
| 7 | 0x365900 | 0x36590b | 3 |
| 8 | 0x36590c | 0x36592b | 8 |
| 9 | 0x36592c | 0x36593b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 2 | 9 |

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
| call_arg | callee: (ram, 0x329430, 8) |
| call_arg | callee: (ram, 0x329430, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RQ_Command_rqTextureMipMode["RQ_Command_rqTextureMipMode"]
    glActiveTexture_callee["glActiveTexture"]
    RQ_Command_rqTextureMipMode -->|"call"| glActiveTexture_callee
    glBindTexture_callee["glBindTexture"]
    RQ_Command_rqTextureMipMode -->|"call"| glBindTexture_callee
    glTexParameteri_callee["glTexParameteri"]
    RQ_Command_rqTextureMipMode -->|"call"| glTexParameteri_callee
    glTexParameteri_callee["glTexParameteri"]
    RQ_Command_rqTextureMipMode -->|"call"| glTexParameteri_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `glActiveTexture` | `<EXTERNAL>` | `0x31f6c0` | `0x3658a8` | No | Yes | glActiveTexture |
| `glBindTexture` | `<EXTERNAL>` | `0x327be0` | `0x3658bc` | No | Yes | glBindTexture |
| `glTexParameteri` | `<EXTERNAL>` | `0x329430` | `0x36590c` | No | Yes | glTexParameteri |
| `glTexParameteri` | `<EXTERNAL>` | `0x329430` | `0x365928` | No | Yes | glTexParameteri |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94e928` | — | — | DATA | No | Yes |
| `0x868500` | — | — | INDIRECTION | No | Yes |
| `0x88de80` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | RQ_Command_rqTextureMipMode | — | WRITE | Yes | Yes |
