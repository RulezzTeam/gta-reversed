# Function: `RQ_Command_rqTextureWrap`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3659e8` |
| **Signature** | `void RQ_Command_rqTextureWrap(char * * qData)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 59 |
| **Body Range** | `0x3659e8` .. `0x365ad3` |

## Function Metadata

**Comment:**

RQES2Texture.cpp:396
DWARF DIE: b72f5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3659e8
 * Signature: void RQ_Command_rqTextureWrap(char * * qData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: glActiveTexture @ 0x31f6c0 | <EXTERNAL>
 * CALLEE: glBindTexture @ 0x327be0 | <EXTERNAL>
 * CALLEE: glTexParameteri @ 0x329430 | <EXTERNAL>
 * TYPE: typedef GLuint uint | typedef GLuint uint
 * TYPE: int | int
 * TYPE: char * * | char
 * TYPE: long | long
 * TYPE: undefined8 | undefined8
 */

/* RQES2Texture.cpp:396
   DWARF DIE: b72f5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void RQ_Command_rqTextureWrap(char **qData)

{
  int iVar1;
  GLuint GVar2;
  long lVar3;
  undefined8 uVar4;
  long *plVar5;
  long lVar6;
  
                    /* Unresolved local var: ES2Texture * tex@[???]
                       Unresolved local var: RQWrapMode wrapX@[???]
                       Unresolved local var: RQWrapMode wrapY@[???] */
                    /* Begin: inline ES2Texture * RQ_PopFromQueue<ES2Texture_*>(char * * data)
                       Unresolved local var: ES2Texture * ret@[???] */
  plVar5 = (long *)*qData;
                    /* Begin: inline void BindTexture(GLuint id, GLuint slotID, bool force)
                       Begin: inline void SetActiveTextureSlot(GLuint slotID) */
  lVar6 = *plVar5;
                    /* Begin: inline uint RQ_PopFromQueue<unsigned_int>(char * * data)
                       Unresolved local var: uint ret@[???] */
  *qData = (char *)(plVar5 + 1);
  lVar3 = plVar5[1];
  *qData = (char *)((long)plVar5 + 0xc);
                    /* Begin: inline uint RQ_PopFromQueue<unsigned_int>(char * * data)
                       Unresolved local var: uint ret@[???] */
  iVar1 = *(int *)((long)plVar5 + 0xc);
  *qData = (char *)(plVar5 + 2);
  GVar2 = *(GLuint *)(lVar6 + 0x30);
  if (ES2Texture::curActiveTexture != 5) {
    glActiveTexture(0x84c5);
    ES2Texture::curActiveTexture = 5;
  }
  glBindTexture(0xde1,GVar2);
  ES2Texture::boundTextures[5] = GVar2;
  if ((int)lVar3 == 0) {
    uVar4 = 0x2901;
  }
  else {
    if ((int)lVar3 != 1) goto LAB_00365a8c;
    uVar4 = 0x812f;
  }
  glTexParameteri(0xde1,0x2802,uVar4);
LAB_00365a8c:
  if (iVar1 == 0) {
    uVar4 = 0x2901;
  }
  else {
    if (iVar1 != 1) {
      return;
    }
    uVar4 = 0x812f;
  }
  glTexParameteri(0xde1,0x2803,uVar4);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3659f8` | **LOAD** | `(unique, 0x1000005d, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 1 | `0x3659f8` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x1000005d, 8)` | Type cast without changing bit representation |
| 2 | `0x365a04` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 3 | `0x365a04` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x365a08` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x365a0c` | **INT_ADD** | `(unique, 0x1000006d, 8)` | `(unique, 0x10000065, 8), (const, 0xc, 8)` | Integer addition |
| 6 | `0x365a0c` | **CAST** | `(unique, 0x10000065, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 7 | `0x365a0c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000006d, 8)` | Type cast without changing bit representation |
| 8 | `0x365a10` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x10000075, 8)` | Store value to memory address |
| 9 | `0x365a10` | **INDIRECT** | `(ram, 0x952338, 4)` | `(ram, 0x952338, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x365a10` | **INDIRECT** | `(ram, 0x952350, 4)` | `(ram, 0x952350, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x365a10` | **CAST** | `(unique, 0x10000075, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 12 | `0x365a14` | **LOAD** | `(unique, 0x10000049, 8)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x365a14` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x365a14` | **SUBPIECE** | `(unique, 0x48f00, 4)` | `(unique, 0x10000049, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 15 | `0x365a18` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 16 | `0x365a18` | **INDIRECT** | `(ram, 0x952338, 4)` | `(ram, 0x952338, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x365a18` | **INDIRECT** | `(ram, 0x952350, 4)` | `(ram, 0x952350, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x365a1c` | **INT_ADD** | `(unique, 0x10000085, 8)` | `(unique, 0x1000007d, 8), (const, 0xc, 8)` | Integer addition |
| 19 | `0x365a1c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 20 | `0x365a1c` | **CAST** | `(unique, 0x1000007d, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 21 | `0x365a1c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000085, 8)` | Type cast without changing bit representation |
| 22 | `0x365a20` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x1000008d, 8)` | Store value to memory address |
| 23 | `0x365a20` | **INDIRECT** | `(ram, 0x952338, 4)` | `(ram, 0x952338, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x365a20` | **INDIRECT** | `(ram, 0x952350, 4)` | `(ram, 0x952350, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x365a20` | **CAST** | `(unique, 0x1000008d, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 26 | `0x365a28` | **INT_ADD** | `(unique, 0x10000095, 8)` | `(register, 0x4060, 8), (const, 0x30, 8)` | Integer addition |
| 27 | `0x365a28` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 28 | `0x365a28` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000095, 8)` | Type cast without changing bit representation |
| 29 | `0x365a30` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x952338, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 30 | `0x365a34` | **CBRANCH** | `` | `(ram, 0x365a48, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x365a3c` | **CALL** | `` | `(ram, 0x31f6c0, 8), (const, 0x84c5, 8)` | Direct function call |
| 32 | `0x365a3c` | **INDIRECT** | `(ram, 0x952338, 4)` | `(ram, 0x952338, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x365a3c` | **INDIRECT** | `(ram, 0x952350, 4)` | `(ram, 0x952350, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x365a44` | **COPY** | `(ram, 0x952338, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 35 | `0x365a48` | **MULTIEQUAL** | `(ram, 0x952338, 4)` | `(ram, 0x952338, 4), (ram, 0x952338, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x365a48` | **MULTIEQUAL** | `(ram, 0x952350, 4)` | `(ram, 0x952350, 4), (ram, 0x952350, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x365a50` | **CALL** | `` | `(ram, 0x327be0, 8), (const, 0xde1, 8), (unique, 0x48f00, 4)` | Direct function call |
| 38 | `0x365a50` | **INDIRECT** | `(ram, 0x952338, 4)` | `(ram, 0x952338, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x365a50` | **INDIRECT** | `(ram, 0x952350, 4)` | `(ram, 0x952350, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x365a60` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 41 | `0x365a60` | **CBRANCH** | `` | `(ram, 0x365a7c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 42 | `0x365a60` | **COPY** | `(unique, 0x10000059, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 43 | `0x365a64` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 44 | `0x365a68` | **CBRANCH** | `` | `(ram, 0x365a8c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 45 | `0x365a74` | **COPY** | `(register, 0x4010, 8)` | `(const, 0x812f, 8)` | Direct copy/assignment of a value |
| 46 | `0x365a78` | **BRANCH** | `` | `(ram, 0x365a88, 1)` | Unconditional jump to target address |
| 47 | `0x365a84` | **COPY** | `(register, 0x4010, 8)` | `(const, 0x2901, 8)` | Direct copy/assignment of a value |
| 48 | `0x365a88` | **CALL** | `` | `(ram, 0x329430, 8), (const, 0xde1, 8), (const, 0x2802, 8), (register,...` | Direct function call |
| 49 | `0x365a88` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x365a88` | **INDIRECT** | `(ram, 0x952338, 4)` | `(ram, 0x952338, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x365a88` | **INDIRECT** | `(ram, 0x952350, 4)` | `(unique, 0x10000059, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x365a8c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 53 | `0x365a8c` | **CBRANCH** | `` | `(ram, 0x365aa8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 54 | `0x365a8c` | **MULTIEQUAL** | `(ram, 0x952338, 4)` | `(ram, 0x952338, 4), (ram, 0x952338, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x365a8c` | **MULTIEQUAL** | `(ram, 0x952350, 4)` | `(unique, 0x10000059, 4), (ram, 0x952350, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x365a90` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 57 | `0x365a94` | **CBRANCH** | `` | `(ram, 0x365ac4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 58 | `0x365aa0` | **COPY** | `(register, 0x4010, 8)` | `(const, 0x812f, 8)` | Direct copy/assignment of a value |
| 59 | `0x365aa4` | **BRANCH** | `` | `(ram, 0x365ab4, 1)` | Unconditional jump to target address |
| 60 | `0x365ab0` | **COPY** | `(register, 0x4010, 8)` | `(const, 0x2901, 8)` | Direct copy/assignment of a value |
| 61 | `0x365ab4` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x365ac0` | **CALL** | `` | `(ram, 0x329430, 8), (const, 0xde1, 8), (const, 0x2803, 8), (register,...` | Direct function call |
| 63 | `0x365ac0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 64 | `0x365ac0` | **INDIRECT** | `(ram, 0x952338, 4)` | `(ram, 0x952338, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x365ac0` | **COPY** | `(ram, 0x952338, 4)` | `(ram, 0x952338, 4)` | Direct copy/assignment of a value |
| 66 | `0x365ac0` | **INDIRECT** | `(ram, 0x952350, 4)` | `(ram, 0x952350, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x365ac0` | **COPY** | `(ram, 0x952350, 4)` | `(ram, 0x952350, 4)` | Direct copy/assignment of a value |
| 68 | `0x365ad0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 69 | `0x365ad0` | **COPY** | `(ram, 0x952338, 4)` | `(ram, 0x952338, 4)` | Direct copy/assignment of a value |
| 70 | `0x365ad0` | **COPY** | `(ram, 0x952350, 4)` | `(ram, 0x952350, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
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
| GVar2 | (unique, 0x48f00, 4) | ? | — | 61 | 408 | 347 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 54 | 119 | 65 |
| qData | (register, 0x4000, 8) | ? | — | 26 | 57 | 31 |
| lVar6 | (register, 0x4060, 8) | ? | — | 31 | 60 | 29 |
| plVar5 | (register, 0x4040, 8) | ? | — | 31 | 413 | 382 |
| uVar4 | (register, 0x4010, 8) | ? | — | 111 | 287 | 176 |
| uVar4 | (register, 0x4010, 8) | ? | — | 108 | 287 | 179 |
| uVar4 | (register, 0x4010, 8) | ? | — | 177 | 287 | 110 |
| uVar4 | (register, 0x4010, 8) | ? | — | 149 | 286 | 137 |
| uVar4 | (register, 0x4010, 8) | ? | — | 128 | 286 | 158 |
| uVar4 | (register, 0x4010, 8) | ? | — | 174 | 286 | 112 |
| lVar3 | (unique, 0x10000049, 8) | ? | — | 49 | 405 | 356 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| qData | char * * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar4 | (register, 0x4010, 8) | 0x365a88 | CALL@0x365a88 |
| uVar4 | (register, 0x4010, 8) | 0x365ab4 | CALL@0x365ac0 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 33

## Decompiler AST

Nodes: 156 | Edges: 155

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3659e8 | — |
| block_1 | BlockNode | B1 | 0x365a38 | — |
| block_2 | BlockNode | B2 | 0x365a48 | — |
| block_3 | BlockNode | B3 | 0x365a7c | — |
| block_4 | BlockNode | B4 | 0x365a64 | — |
| block_5 | BlockNode | B5 | 0x365a6c | — |
| block_6 | BlockNode | B6 | 0x365a88 | — |
| block_7 | BlockNode | B7 | 0x365a8c | — |
| block_8 | BlockNode | B8 | 0x365aa8 | — |
| block_9 | BlockNode | B9 | 0x365a90 | — |
| block_10 | BlockNode | B10 | 0x365ac4 | — |
| block_11 | BlockNode | B11 | 0x365a98 | — |
| block_12 | BlockNode | B12 | 0x365ab4 | — |
| stmt_0 | StmtNode | load | 0x3659f8 | 0 |
| expr_1 | ExprNode | (unique, 0x1000005d, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3659f8 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x1000005d, 8) | — | — |
| stmt_4 | StmtNode | load | 0x365a04 | 2 |
| expr_5 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x365a04 | 3 |
| expr_7 | ExprNode | (register, 0x4048, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x365a08 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x365a0c | 5 |
| expr_11 | ExprNode | (unique, 0x1000006d, 8) (unique, 0x10000065, 8), (const, 0xc, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x365a0c | 6 |
| expr_13 | ExprNode | (unique, 0x10000065, 8) (register, 0x4040, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x365a0c | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000006d, 8) | — | — |
| stmt_16 | StmtNode | store | 0x365a10 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x10000075, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x365a10 | 9 |
| expr_19 | ExprNode | (ram, 0x952338, 4) (ram, 0x952338, 4), (const, 0x2f, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x365a10 | 10 |
| expr_21 | ExprNode | (ram, 0x952350, 4) (ram, 0x952350, 4), (const, 0x2f, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x365a10 | 11 |
| expr_23 | ExprNode | (unique, 0x10000075, 8) (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | load | 0x365a14 | 12 |
| expr_25 | ExprNode | (unique, 0x10000049, 8) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x365a14 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x365a14 | 14 |
| expr_29 | ExprNode | (unique, 0x48f00, 4) (unique, 0x10000049, 8), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | store | 0x365a18 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x365a18 | 16 |
| expr_33 | ExprNode | (ram, 0x952338, 4) (ram, 0x952338, 4), (const, 0x34, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x365a18 | 17 |
| expr_35 | ExprNode | (ram, 0x952350, 4) (ram, 0x952350, 4), (const, 0x34, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x365a1c | 18 |
| expr_37 | ExprNode | (unique, 0x10000085, 8) (unique, 0x1000007d, 8), (const, 0xc, 8) | — | — |
| stmt_38 | StmtNode | load | 0x365a1c | 19 |
| expr_39 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x365a1c | 20 |
| expr_41 | ExprNode | (unique, 0x1000007d, 8) (register, 0x4040, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x365a1c | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000085, 8) | — | — |
| stmt_44 | StmtNode | store | 0x365a20 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x1000008d, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x365a20 | 23 |
| expr_47 | ExprNode | (ram, 0x952338, 4) (ram, 0x952338, 4), (const, 0x39, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x365a20 | 24 |
| expr_49 | ExprNode | (ram, 0x952350, 4) (ram, 0x952350, 4), (const, 0x39, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x365a20 | 25 |
| expr_51 | ExprNode | (unique, 0x1000008d, 8) (register, 0x4048, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x365a28 | 26 |
| expr_53 | ExprNode | (unique, 0x10000095, 8) (register, 0x4060, 8), (const, 0x30, 8) | — | — |
| stmt_54 | StmtNode | load | 0x365a28 | 27 |
| expr_55 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x365a28 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000095, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x365a30 | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (ram, 0x952338, 4), (const, 0x5, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x365a34 | 30 |
| expr_61 | ExprNode | None (ram, 0x365a48, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | call | 0x365a3c | 31 |
| expr_63 | ExprNode | None (ram, 0x31f6c0, 8), (const, 0x84c5, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x365a3c | 32 |
| expr_65 | ExprNode | (ram, 0x952338, 4) (ram, 0x952338, 4), (const, 0x4f, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x365a3c | 33 |
| expr_67 | ExprNode | (ram, 0x952350, 4) (ram, 0x952350, 4), (const, 0x4f, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x365a44 | 34 |
| expr_69 | ExprNode | (ram, 0x952338, 4) (const, 0x5, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x365a48 | 35 |
| expr_71 | ExprNode | (ram, 0x952338, 4) (ram, 0x952338, 4), (ram, 0x952338, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x365a48 | 36 |
| expr_73 | ExprNode | (ram, 0x952350, 4) (ram, 0x952350, 4), (ram, 0x952350, 4) | — | — |
| stmt_74 | StmtNode | call | 0x365a50 | 37 |
| expr_75 | ExprNode | None (ram, 0x327be0, 8), (const, 0xde1, 8), (unique, 0x48f00, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x365a50 | 38 |
| expr_77 | ExprNode | (ram, 0x952338, 4) (ram, 0x952338, 4), (const, 0x56, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x365a50 | 39 |
| expr_79 | ExprNode | (ram, 0x952350, 4) (ram, 0x952350, 4), (const, 0x56, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x365a60 | 40 |
| expr_81 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x365a60 | 41 |
| expr_83 | ExprNode | None (ram, 0x365a7c, 1), (unique, 0x31500, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x365a60 | 42 |
| expr_85 | ExprNode | (unique, 0x10000059, 4) (unique, 0x48f00, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x365a64 | 43 |
| expr_87 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x365a68 | 44 |
| expr_89 | ExprNode | None (ram, 0x365a8c, 1), (register, 0x108, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x365a74 | 45 |
| expr_91 | ExprNode | (register, 0x4010, 8) (const, 0x812f, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x365a78 | 46 |
| expr_93 | ExprNode | None (ram, 0x365a88, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x365a84 | 47 |
| expr_95 | ExprNode | (register, 0x4010, 8) (const, 0x2901, 8) | — | — |
| stmt_96 | StmtNode | call | 0x365a88 | 48 |
| expr_97 | ExprNode | None (ram, 0x329430, 8), (const, 0xde1, 8), (const, 0x2802, 8), (register, 0x... | — | — |
| stmt_98 | StmtNode | assignment | 0x365a88 | 49 |
| expr_99 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (register, 0x4010, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x365a88 | 50 |
| expr_101 | ExprNode | (ram, 0x952338, 4) (ram, 0x952338, 4), (const, 0x6f, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x365a88 | 51 |
| expr_103 | ExprNode | (ram, 0x952350, 4) (unique, 0x10000059, 4), (const, 0x6f, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x365a8c | 52 |
| expr_105 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x365a8c | 53 |
| expr_107 | ExprNode | None (ram, 0x365aa8, 1), (unique, 0x31500, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x365a8c | 54 |
| expr_109 | ExprNode | (ram, 0x952338, 4) (ram, 0x952338, 4), (ram, 0x952338, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x365a8c | 55 |
| expr_111 | ExprNode | (ram, 0x952350, 4) (unique, 0x10000059, 4), (ram, 0x952350, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x365a90 | 56 |
| expr_113 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x365a94 | 57 |
| expr_115 | ExprNode | None (ram, 0x365ac4, 1), (register, 0x108, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x365aa0 | 58 |
| expr_117 | ExprNode | (register, 0x4010, 8) (const, 0x812f, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x365aa4 | 59 |
| expr_119 | ExprNode | None (ram, 0x365ab4, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x365ab0 | 60 |
| expr_121 | ExprNode | (register, 0x4010, 8) (const, 0x2901, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x365ab4 | 61 |
| expr_123 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (register, 0x4010, 8) | — | — |
| stmt_124 | StmtNode | call | 0x365ac0 | 62 |
| expr_125 | ExprNode | None (ram, 0x329430, 8), (const, 0xde1, 8), (const, 0x2803, 8), (register, 0x... | — | — |
| stmt_126 | StmtNode | return | 0x365ac0 | 63 |
| expr_127 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x365ac0 | 64 |
| expr_129 | ExprNode | (ram, 0x952338, 4) (ram, 0x952338, 4), (const, 0x95, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x365ac0 | 65 |
| expr_131 | ExprNode | (ram, 0x952338, 4) (ram, 0x952338, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x365ac0 | 66 |
| expr_133 | ExprNode | (ram, 0x952350, 4) (ram, 0x952350, 4), (const, 0x95, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x365ac0 | 67 |
| expr_135 | ExprNode | (ram, 0x952350, 4) (ram, 0x952350, 4) | — | — |
| stmt_136 | StmtNode | return | 0x365ad0 | 68 |
| expr_137 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x365ad0 | 69 |
| expr_139 | ExprNode | (ram, 0x952338, 4) (ram, 0x952338, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x365ad0 | 70 |
| expr_141 | ExprNode | (ram, 0x952350, 4) (ram, 0x952350, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3659f8 | (unique, 0x1000005d, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000005d, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 1 | 0x3659f8 | (register, 0x4040, 8) = cast((unique, 0x1000005d, 8)) | (register, 0x4040, 8) | (unique, 0x1000005d, 8) | inferred |
| 2 | 0x365a04 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 3 | 0x365a04 | (register, 0x4048, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (register, 0x4048, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 4 | 0x365a08 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 5 | 0x365a0c | (unique, 0x1000006d, 8) = (unique, 0x10000065, 8) + (const, 0xc, 8) | (unique, 0x1000006d, 8) | (unique, 0x10000065, 8), (const, 0xc, 8) | exact |
| 6 | 0x365a0c | (unique, 0x10000065, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000065, 8) | (register, 0x4040, 8) | inferred |
| 7 | 0x365a0c | (unique, 0x23700, 8) = cast((unique, 0x1000006d, 8)) | (unique, 0x23700, 8) | (unique, 0x1000006d, 8) | inferred |
| 8 | 0x365a10 | *((register, 0x4000, 8)) = (unique, 0x10000075, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x10000075, 8) | exact |
| 9 | 0x365a10 | (ram, 0x952338, 4) = indirect((ram, 0x952338, 4), (const, 0x2f, 4)) | (ram, 0x952338, 4) | (ram, 0x952338, 4), (const, 0x2f, 4) | inferred |
| 10 | 0x365a10 | (ram, 0x952350, 4) = indirect((ram, 0x952350, 4), (const, 0x2f, 4)) | (ram, 0x952350, 4) | (ram, 0x952350, 4), (const, 0x2f, 4) | inferred |
| 11 | 0x365a10 | (unique, 0x10000075, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000075, 8) | (unique, 0x23700, 8) | inferred |
| 12 | 0x365a14 | (unique, 0x10000049, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000049, 8) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x365a14 | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 14 | 0x365a14 | (unique, 0x48f00, 4) = subpiece((unique, 0x10000049, 8), (const, 0x0, 4)) | (unique, 0x48f00, 4) | (unique, 0x10000049, 8), (const, 0x0, 4) | inferred |
| 15 | 0x365a18 | *((register, 0x4000, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x23700, 8) | exact |
| 16 | 0x365a18 | (ram, 0x952338, 4) = indirect((ram, 0x952338, 4), (const, 0x34, 4)) | (ram, 0x952338, 4) | (ram, 0x952338, 4), (const, 0x34, 4) | inferred |
| 17 | 0x365a18 | (ram, 0x952350, 4) = indirect((ram, 0x952350, 4), (const, 0x34, 4)) | (ram, 0x952350, 4) | (ram, 0x952350, 4), (const, 0x34, 4) | inferred |
| 18 | 0x365a1c | (unique, 0x10000085, 8) = (unique, 0x1000007d, 8) + (const, 0xc, 8) | (unique, 0x10000085, 8) | (unique, 0x1000007d, 8), (const, 0xc, 8) | exact |
| 19 | 0x365a1c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 20 | 0x365a1c | (unique, 0x1000007d, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000007d, 8) | (register, 0x4040, 8) | inferred |
| 21 | 0x365a1c | (unique, 0xc000, 8) = cast((unique, 0x10000085, 8)) | (unique, 0xc000, 8) | (unique, 0x10000085, 8) | inferred |
| 22 | 0x365a20 | *((register, 0x4000, 8)) = (unique, 0x1000008d, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x1000008d, 8) | exact |
| 23 | 0x365a20 | (ram, 0x952338, 4) = indirect((ram, 0x952338, 4), (const, 0x39, 4)) | (ram, 0x952338, 4) | (ram, 0x952338, 4), (const, 0x39, 4) | inferred |
| 24 | 0x365a20 | (ram, 0x952350, 4) = indirect((ram, 0x952350, 4), (const, 0x39, 4)) | (ram, 0x952350, 4) | (ram, 0x952350, 4), (const, 0x39, 4) | inferred |
| 25 | 0x365a20 | (unique, 0x1000008d, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000008d, 8) | (register, 0x4048, 8) | inferred |
| 26 | 0x365a28 | (unique, 0x10000095, 8) = (register, 0x4060, 8) + (const, 0x30, 8) | (unique, 0x10000095, 8) | (register, 0x4060, 8), (const, 0x30, 8) | exact |
| 27 | 0x365a28 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 28 | 0x365a28 | (unique, 0xc000, 8) = cast((unique, 0x10000095, 8)) | (unique, 0xc000, 8) | (unique, 0x10000095, 8) | inferred |
| 29 | 0x365a30 | (register, 0x108, 1) = int_notequal((ram, 0x952338, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (ram, 0x952338, 4), (const, 0x5, 4) | inferred |
| 30 | 0x365a34 | if ((register, 0x108, 1)) goto (ram, 0x365a48, 1) |  | (ram, 0x365a48, 1), (register, 0x108, 1) | inferred |
| 31 | 0x365a3c | (ram, 0x31f6c0, 8)((const, 0x84c5, 8)) |  | (ram, 0x31f6c0, 8), (const, 0x84c5, 8) | inferred |
| 32 | 0x365a3c | (ram, 0x952338, 4) = indirect((ram, 0x952338, 4), (const, 0x4f, 4)) | (ram, 0x952338, 4) | (ram, 0x952338, 4), (const, 0x4f, 4) | inferred |
| 33 | 0x365a3c | (ram, 0x952350, 4) = indirect((ram, 0x952350, 4), (const, 0x4f, 4)) | (ram, 0x952350, 4) | (ram, 0x952350, 4), (const, 0x4f, 4) | inferred |
| 34 | 0x365a44 | (ram, 0x952338, 4) = copy((const, 0x5, 4)) | (ram, 0x952338, 4) | (const, 0x5, 4) | inferred |
| 35 | 0x365a48 | (ram, 0x952338, 4) = phi((ram, 0x952338, 4), (ram, 0x952338, 4)) | (ram, 0x952338, 4) | (ram, 0x952338, 4), (ram, 0x952338, 4) | inferred |
| 36 | 0x365a48 | (ram, 0x952350, 4) = phi((ram, 0x952350, 4), (ram, 0x952350, 4)) | (ram, 0x952350, 4) | (ram, 0x952350, 4), (ram, 0x952350, 4) | inferred |
| 37 | 0x365a50 | (ram, 0x327be0, 8)((const, 0xde1, 8), (unique, 0x48f00, 4)) |  | (ram, 0x327be0, 8), (const, 0xde1, 8), (unique, 0x48f00, 4) | inferred |
| 38 | 0x365a50 | (ram, 0x952338, 4) = indirect((ram, 0x952338, 4), (const, 0x56, 4)) | (ram, 0x952338, 4) | (ram, 0x952338, 4), (const, 0x56, 4) | inferred |
| 39 | 0x365a50 | (ram, 0x952350, 4) = indirect((ram, 0x952350, 4), (const, 0x56, 4)) | (ram, 0x952350, 4) | (ram, 0x952350, 4), (const, 0x56, 4) | inferred |
| 40 | 0x365a60 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 41 | 0x365a60 | if ((unique, 0x31500, 1)) goto (ram, 0x365a7c, 1) |  | (ram, 0x365a7c, 1), (unique, 0x31500, 1) | inferred |
| 42 | 0x365a60 | (unique, 0x10000059, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x10000059, 4) | (unique, 0x48f00, 4) | inferred |
| 43 | 0x365a64 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 44 | 0x365a68 | if ((register, 0x108, 1)) goto (ram, 0x365a8c, 1) |  | (ram, 0x365a8c, 1), (register, 0x108, 1) | inferred |
| 45 | 0x365a74 | (register, 0x4010, 8) = copy((const, 0x812f, 8)) | (register, 0x4010, 8) | (const, 0x812f, 8) | inferred |
| 46 | 0x365a78 | branch((ram, 0x365a88, 1)) |  | (ram, 0x365a88, 1) | inferred |
| 47 | 0x365a84 | (register, 0x4010, 8) = copy((const, 0x2901, 8)) | (register, 0x4010, 8) | (const, 0x2901, 8) | inferred |
| 48 | 0x365a88 | (ram, 0x329430, 8)((const, 0xde1, 8), (const, 0x2802, 8), (register, 0x4010, 8)) |  | (ram, 0x329430, 8), (const, 0xde1, 8), (const, 0x2802, 8), (registe... | inferred |
| 49 | 0x365a88 | (register, 0x4010, 8) = phi((register, 0x4010, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (register, 0x4010, 8) | inferred |
| 50 | 0x365a88 | (ram, 0x952338, 4) = indirect((ram, 0x952338, 4), (const, 0x6f, 4)) | (ram, 0x952338, 4) | (ram, 0x952338, 4), (const, 0x6f, 4) | inferred |
| 51 | 0x365a88 | (ram, 0x952350, 4) = indirect((unique, 0x10000059, 4), (const, 0x6f, 4)) | (ram, 0x952350, 4) | (unique, 0x10000059, 4), (const, 0x6f, 4) | inferred |
| 52 | 0x365a8c | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 53 | 0x365a8c | if ((unique, 0x31500, 1)) goto (ram, 0x365aa8, 1) |  | (ram, 0x365aa8, 1), (unique, 0x31500, 1) | inferred |
| 54 | 0x365a8c | (ram, 0x952338, 4) = phi((ram, 0x952338, 4), (ram, 0x952338, 4)) | (ram, 0x952338, 4) | (ram, 0x952338, 4), (ram, 0x952338, 4) | inferred |
| 55 | 0x365a8c | (ram, 0x952350, 4) = phi((unique, 0x10000059, 4), (ram, 0x952350, 4)) | (ram, 0x952350, 4) | (unique, 0x10000059, 4), (ram, 0x952350, 4) | inferred |
| 56 | 0x365a90 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 57 | 0x365a94 | if ((register, 0x108, 1)) goto (ram, 0x365ac4, 1) |  | (ram, 0x365ac4, 1), (register, 0x108, 1) | inferred |
| 58 | 0x365aa0 | (register, 0x4010, 8) = copy((const, 0x812f, 8)) | (register, 0x4010, 8) | (const, 0x812f, 8) | inferred |
| 59 | 0x365aa4 | branch((ram, 0x365ab4, 1)) |  | (ram, 0x365ab4, 1) | inferred |
| 60 | 0x365ab0 | (register, 0x4010, 8) = copy((const, 0x2901, 8)) | (register, 0x4010, 8) | (const, 0x2901, 8) | inferred |
| 61 | 0x365ab4 | (register, 0x4010, 8) = phi((register, 0x4010, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (register, 0x4010, 8) | inferred |
| 62 | 0x365ac0 | (ram, 0x329430, 8)((const, 0xde1, 8), (const, 0x2803, 8), (register, 0x4010, 8)) |  | (ram, 0x329430, 8), (const, 0xde1, 8), (const, 0x2803, 8), (registe... | inferred |
| 63 | 0x365ac0 | return  |  | (const, 0x0, 8) | inferred |
| 64 | 0x365ac0 | (ram, 0x952338, 4) = indirect((ram, 0x952338, 4), (const, 0x95, 4)) | (ram, 0x952338, 4) | (ram, 0x952338, 4), (const, 0x95, 4) | inferred |
| 65 | 0x365ac0 | (ram, 0x952338, 4) = copy((ram, 0x952338, 4)) | (ram, 0x952338, 4) | (ram, 0x952338, 4) | inferred |
| 66 | 0x365ac0 | (ram, 0x952350, 4) = indirect((ram, 0x952350, 4), (const, 0x95, 4)) | (ram, 0x952350, 4) | (ram, 0x952350, 4), (const, 0x95, 4) | inferred |
| 67 | 0x365ac0 | (ram, 0x952350, 4) = copy((ram, 0x952350, 4)) | (ram, 0x952350, 4) | (ram, 0x952350, 4) | inferred |
| 68 | 0x365ad0 | return  |  | (const, 0x0, 8) | inferred |
| 69 | 0x365ad0 | (ram, 0x952338, 4) = copy((ram, 0x952338, 4)) | (ram, 0x952338, 4) | (ram, 0x952338, 4) | inferred |
| 70 | 0x365ad0 | (ram, 0x952350, 4) = copy((ram, 0x952350, 4)) | (ram, 0x952350, 4) | (ram, 0x952350, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x3659e8\n0x365a34"]
    BB1["Block 1\n0x365a38\n0x365a44"]
    BB2["Block 2\n0x365a48\n0x365a60"]
    BB3["Block 3\n0x365a7c\n0x365a84"]
    BB4["Block 4\n0x365a64\n0x365a68"]
    BB5["Block 5\n0x365a6c\n0x365a78"]
    BB6["Block 6\n0x365a88\n0x365a88"]
    BB7["Block 7\n0x365a8c\n0x365a8c"]
    BB8["Block 8\n0x365aa8\n0x365ab0"]
    BB9["Block 9\n0x365a90\n0x365a94"]
    BB10["Block 10\n0x365ac4\n0x365ad0"]
    BB11["Block 11\n0x365a98\n0x365aa4"]
    BB12["Block 12\n0x365ab4\n0x365ac0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB6
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB12
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3659e8 | 0x365a34 | 0 | 2 |
| 1 | 0x365a38 | 0x365a44 | 1 | 1 |
| 2 | 0x365a48 | 0x365a60 | 2 | 2 |
| 3 | 0x365a7c | 0x365a84 | 1 | 1 |
| 4 | 0x365a64 | 0x365a68 | 1 | 2 |
| 5 | 0x365a6c | 0x365a78 | 1 | 1 |
| 6 | 0x365a88 | 0x365a88 | 2 | 1 |
| 7 | 0x365a8c | 0x365a8c | 2 | 2 |
| 8 | 0x365aa8 | 0x365ab0 | 1 | 1 |
| 9 | 0x365a90 | 0x365a94 | 1 | 2 |
| 10 | 0x365ac4 | 0x365ad0 | 1 | 0 |
| 11 | 0x365a98 | 0x365aa4 | 1 | 1 |
| 12 | 0x365ab4 | 0x365ac0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x3659e8\n0x365a37"]
    BB1["Block 1\n0x365a38\n0x365a47"]
    BB2["Block 2\n0x365a48\n0x365a63"]
    BB3["Block 3\n0x365a64\n0x365a6b"]
    BB4["Block 4\n0x365a6c\n0x365a7b"]
    BB5["Block 5\n0x365a7c\n0x365a87"]
    BB6["Block 6\n0x365a88\n0x365a8b"]
    BB7["Block 7\n0x365a8c\n0x365a8f"]
    BB8["Block 8\n0x365a90\n0x365a97"]
    BB9["Block 9\n0x365a98\n0x365aa7"]
    BB10["Block 10\n0x365aa8\n0x365ab3"]
    BB11["Block 11\n0x365ab4\n0x365ac3"]
    BB12["Block 12\n0x365ac4\n0x365ad3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3659e8 | 0x365a37 | 20 |
| 1 | 0x365a38 | 0x365a47 | 4 |
| 2 | 0x365a48 | 0x365a63 | 7 |
| 3 | 0x365a64 | 0x365a6b | 2 |
| 4 | 0x365a6c | 0x365a7b | 4 |
| 5 | 0x365a7c | 0x365a87 | 3 |
| 6 | 0x365a88 | 0x365a8b | 1 |
| 7 | 0x365a8c | 0x365a8f | 1 |
| 8 | 0x365a90 | 0x365a97 | 2 |
| 9 | 0x365a98 | 0x365aa7 | 4 |
| 10 | 0x365aa8 | 0x365ab3 | 3 |
| 11 | 0x365ab4 | 0x365ac3 | 4 |
| 12 | 0x365ac4 | 0x365ad3 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 2 | 6 |
| 2 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 7 | 12 |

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
| call_arg | callee: (ram, 0x31f6c0, 8) |
| call_arg | callee: (ram, 0x327be0, 8) |
| call_arg | callee: (ram, 0x329430, 8) |
| call_arg | callee: (ram, 0x329430, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RQ_Command_rqTextureWrap["RQ_Command_rqTextureWrap"]
    glActiveTexture_callee["glActiveTexture"]
    RQ_Command_rqTextureWrap -->|"call"| glActiveTexture_callee
    glBindTexture_callee["glBindTexture"]
    RQ_Command_rqTextureWrap -->|"call"| glBindTexture_callee
    glTexParameteri_callee["glTexParameteri"]
    RQ_Command_rqTextureWrap -->|"call"| glTexParameteri_callee
    glTexParameteri_callee["glTexParameteri"]
    RQ_Command_rqTextureWrap -->|"call"| glTexParameteri_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `glActiveTexture` | `<EXTERNAL>` | `0x31f6c0` | `0x365a3c` | No | Yes | glActiveTexture |
| `glBindTexture` | `<EXTERNAL>` | `0x327be0` | `0x365a50` | No | Yes | glBindTexture |
| `glTexParameteri` | `<EXTERNAL>` | `0x329430` | `0x365a88` | No | Yes | glTexParameteri |
| `glTexParameteri` | `<EXTERNAL>` | `0x329430` | `0x365ac0` | No | Yes | glTexParameteri |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94be20` | — | — | DATA | No | Yes |
| `0x868510` | — | — | INDIRECTION | No | Yes |
| `0x88dec0` | — | — | DATA | No | Yes |
| `0x3672d4` | RenderQueue::RenderQueue | RenderQueue | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | RQ_Command_rqTextureWrap | — | WRITE | Yes | Yes |
