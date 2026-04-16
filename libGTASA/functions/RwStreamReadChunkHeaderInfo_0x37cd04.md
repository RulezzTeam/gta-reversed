# Function: `RwStreamReadChunkHeaderInfo`

| Property | Value |
| -------- | ----- |
| **Address** | `0x37cd04` |
| **Signature** | `RwStream * RwStreamReadChunkHeaderInfo(RwStream * stream, RwChunkHeaderInfo * chunkHeaderInfo)` |
| **Return Type** | `RwStream *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 49 |
| **Body Range** | `0x37cd04` .. `0x37cdc7` |

## Function Metadata

**Comment:**

babinary.cpp:1083
DWARF DIE: 11c6d5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x37cd04
 * Signature: RwStream * RwStreamReadChunkHeaderInfo(RwStream * stream, RwChunkHeaderInfo * chunkHeaderInfo)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwStreamRead @ 0x3291a0 | (global)
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
 * TYPE: uint | uint
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: RwStream * | RwStream
 * TYPE: RwChunkHeaderInfo * | RwChunkHeaderInfo
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: /DWARF/baerr.h/RwError
pack()
Structure RwError {
   0   RwInt32   4   pluginID   ""
   4   RwInt32  | /DWARF/baerr.h/RwError
pack()
Structure RwError {
   0   RwInt32   4   pluginID   ""
   4   RwInt32   4   errorCode   ""
}
Length: 8 Alignment: 4
 */

/* babinary.cpp:1083
   DWARF DIE: 11c6d5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwStream * RwStreamReadChunkHeaderInfo(RwStream *stream,RwChunkHeaderInfo *chunkHeaderInfo)

{
  RwUInt32 RVar1;
  RwBool RVar2;
  uint uVar3;
  uint uVar4;
  RwError local_38;
  RwUInt32 local_30;
  RwUInt32 local_2c;
  uint uStack_28;
  
                    /* Unresolved local var: RwUInt32 readType@[???]
                       Unresolved local var: RwUInt32 readLength@[???]
                       Unresolved local var: RwUInt32 readVersion@[???]
                       Unresolved local var: RwUInt32 readBuildNum@[???] */
                    /* Begin: inline RwBool _rwStreamReadChunkHeader(RwStream * stream, RwUInt32 *
                       type, RwUInt32 * length, RwUInt32 * version, RwUInt32 * buildNum) */
  RVar1 = RwStreamRead(stream,&local_30,0xc);
  if (RVar1 == 0xc) {
    if (uStack_28 >> 0x10 == 0) {
      uVar4 = 0;
      uVar3 = uStack_28 << 8;
    }
    else {
      uVar3 = (uStack_28 >> 0xe & 0x3ff00) + 0x30000 | uStack_28 >> 0x10 & 0x3f;
      uVar4 = uStack_28 & 0xffff;
    }
    chunkHeaderInfo->type = local_30;
    chunkHeaderInfo->length = local_2c;
                    /* Begin: inline RwBool ChunkIsComplex(RwChunkHeaderInfo * chunkHeaderInfo)
                       Unresolved local var: RwBool result@[???] */
    chunkHeaderInfo->version = uVar3;
    chunkHeaderInfo->buildNum = uVar4;
    if (local_30 - 5 < 0x16) {
      RVar2 = *(RwBool *)(&DAT_00813630 + (long)(int)(local_30 - 5) * 4);
    }
    else {
      RVar2 = 0;
    }
    chunkHeaderInfo->isComplex = RVar2;
  }
  else {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: RwError _rwErrorCode@[???] */
    local_38.pluginID = 1;
    local_38.errorCode = _rwerror(-0x7fffffe6);
    RwErrorSet(&local_38);
    stream = (RwStream *)0x0;
  }
  return stream;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x37cd18` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x37cd24` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 2 | `0x37cd24` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x37cd24` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x37cd24` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x37cd28` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xc, 4)` | Integer equality comparison (==) |
| 6 | `0x37cd2c` | **CBRANCH** | `` | `(ram, 0x37cd58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x37cd38` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 8 | `0x37cd3c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 9 | `0x37cd3c` | **CBRANCH** | `` | `(ram, 0x37cd80, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x37cd40` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| 11 | `0x37cd44` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x50c00, 4), (const, 0x3ff00, 4)` | Bitwise AND |
| 12 | `0x37cd48` | **INT_ADD** | `(unique, 0x23300, 4)` | `(unique, 0x24300, 4), (const, 0x30000, 4)` | Integer addition |
| 13 | `0x37cd4c` | **INT_RIGHT** | `(unique, 0x2a200, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 14 | `0x37cd4c` | **INT_AND** | `(unique, 0x2a400, 4)` | `(unique, 0x2a200, 4), (const, 0x3f, 4)` | Bitwise AND |
| 15 | `0x37cd4c` | **INT_OR** | `(unique, 0x2a700, 4)` | `(unique, 0x23300, 4), (unique, 0x2a400, 4)` | Bitwise OR |
| 16 | `0x37cd50` | **INT_AND** | `(unique, 0x24300, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xffff, 4)` | Bitwise AND |
| 17 | `0x37cd54` | **BRANCH** | `` | `(ram, 0x37cd88, 1)` | Unconditional jump to target address |
| 18 | `0x37cd64` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 19 | `0x37cd68` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x8000001a, 4)` | Direct function call |
| 20 | `0x37cd68` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x37cd70` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x37cd74` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 23 | `0x37cd74` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x37cd74` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x4000, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x37cd78` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 26 | `0x37cd7c` | **BRANCH** | `` | `(ram, 0x37cdb4, 1)` | Unconditional jump to target address |
| 27 | `0x37cd80` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 28 | `0x37cd84` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x8, 4)` | Left bit shift |
| 29 | `0x37cd88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000004b, 8), (stack, 0xffffffffffffffd...` | Store value to memory address |
| 30 | `0x37cd88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffffd4, 4)` | Store value to memory address |
| 31 | `0x37cd88` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x2a700, 4), (unique, 0x4fd00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x37cd88` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x24300, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x37cd88` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x37cd88` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x37cd8c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x5, 4)` | Integer subtraction |
| 36 | `0x37cd94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4050, 4)` | Store value to memory address |
| 37 | `0x37cd94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4058, 4)` | Store value to memory address |
| 38 | `0x37cd94` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x37cd94` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x37cd98` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x16, 4)` | Unsigned integer less-than (<) |
| 41 | `0x37cd98` | **CBRANCH** | `` | `(ram, 0x37cdac, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 42 | `0x37cda4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000073, 4)` | Sign-extend integer to a larger bit-width |
| 43 | `0x37cda4` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 44 | `0x37cda4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000033, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x37cda4` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000077, 8)` | Load value from memory address |
| 46 | `0x37cda4` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(const, 0x0, 8), (const, 0x813630, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x37cda4` | **CAST** | `(unique, 0x10000073, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 48 | `0x37cda4` | **CAST** | `(unique, 0x10000077, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 49 | `0x37cda8` | **BRANCH** | `` | `(ram, 0x37cdb0, 1)` | Unconditional jump to target address |
| 50 | `0x37cdac` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 51 | `0x37cdb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 52 | `0x37cdb0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x49a00, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x37cdb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x37cdb4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 55 | `0x37cdb4` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x37cdc4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_ADD | Integer addition |
| INT_OR | Bitwise OR |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| INT_LEFT | Left bit shift |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar4 | (unique, 0x24300, 4) | ? | — | 81 | 381 | 300 |
| uVar4 | (register, 0x4058, 4) | ? | — | 107 | 381 | 274 |
| uVar4 | (register, 0x4058, 4) | ? | — | 381 | 382 | 1 |
| local_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 404 | 404 | 0 |
| local_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 89 | 404 | 315 |
| stream | (register, 0x4000, 8) | ? | — | 33 | 360 | 327 |
| stream | (register, 0x4098, 8) | ? | — | 128 | 360 | 232 |
| stream | (register, 0x4098, 8) | ? | — | 176 | 360 | 184 |
| uStack_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 408 | 408 | 0 |
| uStack_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 57 | 408 | 351 |
| RVar1 | (register, 0x4000, 4) | ? | — | 33 | 39 | 6 |
| chunkHeaderInfo | (register, 0x4008, 8) | ? | — | 431 | 435 | 4 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 400 | 400 | 0 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 87 | 400 | 313 |
| RVar2 | (unique, 0x49a00, 4) | ? | — | 123 | 390 | 267 |
| RVar2 | (register, 0x4040, 4) | ? | — | 127 | 390 | 263 |
| RVar2 | (register, 0x4040, 4) | ? | — | 390 | 391 | 1 |
| local_38 | (register, 0x4000, 4) | ? | — | 164 | 398 | 234 |
| local_38 | (stack, 0xffffffffffffffcc, 4) | ? | — | 398 | 398 | 0 |
| uVar3 | (unique, 0x2a700, 4) | ? | — | 79 | 378 | 299 |
| uVar3 | (unique, 0x4fd00, 4) | ? | — | 154 | 378 | 224 |
| uVar3 | (register, 0x4050, 4) | ? | — | 105 | 378 | 273 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| stream | RwStream * | 3 |
| chunkHeaderInfo | RwChunkHeaderInfo * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| stream | RwStream * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar4 | (register, 0x4058, 4) | 0x37cd88 | STORE@0x37cd94 |
| stream | (register, 0x4098, 8) | 0x37cdb4 | COPY@0x37cdb4 |
| RVar2 | (register, 0x4040, 4) | 0x37cdb0 | STORE@0x37cdb0 |
| uVar3 | (register, 0x4050, 4) | 0x37cd88 | STORE@0x37cd94 |

### SSA Def-Use Graph

Nodes: 22 | Edges: 48

## Decompiler AST

Nodes: 125 | Edges: 124

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x37cd04 | — |
| block_1 | BlockNode | B1 | 0x37cd58 | — |
| block_2 | BlockNode | B2 | 0x37cd30 | — |
| block_3 | BlockNode | B3 | 0x37cd80 | — |
| block_4 | BlockNode | B4 | 0x37cd40 | — |
| block_5 | BlockNode | B5 | 0x37cd88 | — |
| block_6 | BlockNode | B6 | 0x37cdac | — |
| block_7 | BlockNode | B7 | 0x37cd9c | — |
| block_8 | BlockNode | B8 | 0x37cdb0 | — |
| block_9 | BlockNode | B9 | 0x37cdb4 | — |
| stmt_0 | StmtNode | assignment | 0x37cd18 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_2 | StmtNode | call | 0x37cd24 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_4 | StmtNode | assignment | 0x37cd24 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x21, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x37cd24 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x21, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x37cd24 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x21, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x37cd28 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xc, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x37cd2c | 6 |
| expr_13 | ExprNode | None (ram, 0x37cd58, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x37cd38 | 7 |
| expr_15 | ExprNode | (unique, 0x50c00, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x10, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x37cd3c | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (unique, 0x50c00, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x37cd3c | 9 |
| expr_19 | ExprNode | None (ram, 0x37cd80, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x37cd40 | 10 |
| expr_21 | ExprNode | (unique, 0x50c00, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xe, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x37cd44 | 11 |
| expr_23 | ExprNode | (unique, 0x24300, 4) (unique, 0x50c00, 4), (const, 0x3ff00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x37cd48 | 12 |
| expr_25 | ExprNode | (unique, 0x23300, 4) (unique, 0x24300, 4), (const, 0x30000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x37cd4c | 13 |
| expr_27 | ExprNode | (unique, 0x2a200, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x10, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x37cd4c | 14 |
| expr_29 | ExprNode | (unique, 0x2a400, 4) (unique, 0x2a200, 4), (const, 0x3f, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x37cd4c | 15 |
| expr_31 | ExprNode | (unique, 0x2a700, 4) (unique, 0x23300, 4), (unique, 0x2a400, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x37cd50 | 16 |
| expr_33 | ExprNode | (unique, 0x24300, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xffff, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x37cd54 | 17 |
| expr_35 | ExprNode | None (ram, 0x37cd88, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x37cd64 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffc8, 4) (const, 0x1, 4) | — | — |
| stmt_38 | StmtNode | call | 0x37cd68 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (const, 0x8000001a, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x37cd68 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xa4, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x37cd70 | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_44 | StmtNode | call | 0x37cd74 | 22 |
| expr_45 | ExprNode | None (ram, 0x31c910, 8), (unique, 0x23700, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x37cd74 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xaf, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x37cd74 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffcc, 4) (register, 0x4000, 4), (const, 0xaf, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x37cd78 | 25 |
| expr_51 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x37cd7c | 26 |
| expr_53 | ExprNode | None (ram, 0x37cdb4, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x37cd80 | 27 |
| expr_55 | ExprNode | (register, 0x4058, 4) (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x37cd84 | 28 |
| expr_57 | ExprNode | (unique, 0x4fd00, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x8, 4) | — | — |
| stmt_58 | StmtNode | store | 0x37cd88 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000004b, 8), (stack, 0xffffffffffffffd0, 4) | — | — |
| stmt_60 | StmtNode | store | 0x37cd88 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffffd4, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x37cd88 | 31 |
| expr_63 | ExprNode | (register, 0x4050, 4) (unique, 0x2a700, 4), (unique, 0x4fd00, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x37cd88 | 32 |
| expr_65 | ExprNode | (register, 0x4058, 4) (unique, 0x24300, 4), (register, 0x4058, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x37cd88 | 33 |
| expr_67 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x37cd88 | 34 |
| expr_69 | ExprNode | (unique, 0x73e00, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x37cd8c | 35 |
| expr_71 | ExprNode | (unique, 0x78c00, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x5, 4) | — | — |
| stmt_72 | StmtNode | store | 0x37cd94 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4050, 4) | — | — |
| stmt_74 | StmtNode | store | 0x37cd94 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4058, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x37cd94 | 38 |
| expr_77 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x37cd94 | 39 |
| expr_79 | ExprNode | (unique, 0x73e00, 8) (register, 0x4008, 8), (const, 0xc, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x37cd98 | 40 |
| expr_81 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x16, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x37cd98 | 41 |
| expr_83 | ExprNode | None (ram, 0x37cdac, 1), (unique, 0x1d00, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x37cda4 | 42 |
| expr_85 | ExprNode | (unique, 0xb700, 8) (unique, 0x10000073, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x37cda4 | 43 |
| expr_87 | ExprNode | (unique, 0xdc00, 8) (unique, 0xb700, 8), (const, 0x4, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x37cda4 | 44 |
| expr_89 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000033, 8), (unique, 0xdc00, 8), (const, 0x1... | — | — |
| stmt_90 | StmtNode | load | 0x37cda4 | 45 |
| expr_91 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10000077, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x37cda4 | 46 |
| expr_93 | ExprNode | (unique, 0x10000033, 8) (const, 0x0, 8), (const, 0x813630, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x37cda4 | 47 |
| expr_95 | ExprNode | (unique, 0x10000073, 4) (unique, 0x78c00, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x37cda4 | 48 |
| expr_97 | ExprNode | (unique, 0x10000077, 8) (unique, 0xe300, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x37cda8 | 49 |
| expr_99 | ExprNode | None (ram, 0x37cdb0, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x37cdac | 50 |
| expr_101 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | store | 0x37cdb0 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x37cdb0 | 52 |
| expr_105 | ExprNode | (register, 0x4040, 4) (unique, 0x49a00, 4), (register, 0x4040, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x37cdb0 | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x37cdb4 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x37cdb4 | 55 |
| expr_111 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4098, 8) | — | — |
| stmt_112 | StmtNode | return | 0x37cdc4 | 56 |
| expr_113 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x37cd18 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 1 | 0x37cd24 | (register, 0x4000, 4) = (ram, 0x3291a0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0xc, 4)) | (register, 0x4000, 4) | (ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 2 | 0x37cd24 | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x21, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x21, 4) | inferred |
| 3 | 0x37cd24 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x21, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x21, 4) | inferred |
| 4 | 0x37cd24 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x21, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x21, 4) | inferred |
| 5 | 0x37cd28 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xc, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xc, 4) | inferred |
| 6 | 0x37cd2c | if ((register, 0x108, 1)) goto (ram, 0x37cd58, 1) |  | (ram, 0x37cd58, 1), (register, 0x108, 1) | inferred |
| 7 | 0x37cd38 | (unique, 0x50c00, 4) = int_right((stack, 0xffffffffffffffd8, 4), (const, 0x10, 4)) | (unique, 0x50c00, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x10, 4) | inferred |
| 8 | 0x37cd3c | (unique, 0x31500, 1) = int_equal((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 9 | 0x37cd3c | if ((unique, 0x31500, 1)) goto (ram, 0x37cd80, 1) |  | (ram, 0x37cd80, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x37cd40 | (unique, 0x50c00, 4) = int_right((stack, 0xffffffffffffffd8, 4), (const, 0xe, 4)) | (unique, 0x50c00, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xe, 4) | inferred |
| 11 | 0x37cd44 | (unique, 0x24300, 4) = int_and((unique, 0x50c00, 4), (const, 0x3ff00, 4)) | (unique, 0x24300, 4) | (unique, 0x50c00, 4), (const, 0x3ff00, 4) | inferred |
| 12 | 0x37cd48 | (unique, 0x23300, 4) = (unique, 0x24300, 4) + (const, 0x30000, 4) | (unique, 0x23300, 4) | (unique, 0x24300, 4), (const, 0x30000, 4) | exact |
| 13 | 0x37cd4c | (unique, 0x2a200, 4) = int_right((stack, 0xffffffffffffffd8, 4), (const, 0x10, 4)) | (unique, 0x2a200, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x10, 4) | inferred |
| 14 | 0x37cd4c | (unique, 0x2a400, 4) = int_and((unique, 0x2a200, 4), (const, 0x3f, 4)) | (unique, 0x2a400, 4) | (unique, 0x2a200, 4), (const, 0x3f, 4) | inferred |
| 15 | 0x37cd4c | (unique, 0x2a700, 4) = int_or((unique, 0x23300, 4), (unique, 0x2a400, 4)) | (unique, 0x2a700, 4) | (unique, 0x23300, 4), (unique, 0x2a400, 4) | inferred |
| 16 | 0x37cd50 | (unique, 0x24300, 4) = int_and((stack, 0xffffffffffffffd8, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xffff, 4) | inferred |
| 17 | 0x37cd54 | branch((ram, 0x37cd88, 1)) |  | (ram, 0x37cd88, 1) | inferred |
| 18 | 0x37cd64 | (stack, 0xffffffffffffffc8, 4) = copy((const, 0x1, 4)) | (stack, 0xffffffffffffffc8, 4) | (const, 0x1, 4) | inferred |
| 19 | 0x37cd68 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x8000001a, 4)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x8000001a, 4) | inferred |
| 20 | 0x37cd68 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xa4, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xa4, 4) | inferred |
| 21 | 0x37cd70 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 22 | 0x37cd74 | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 23 | 0x37cd74 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xaf, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xaf, 4) | inferred |
| 24 | 0x37cd74 | (stack, 0xffffffffffffffcc, 4) = indirect((register, 0x4000, 4), (const, 0xaf, 4)) | (stack, 0xffffffffffffffcc, 4) | (register, 0x4000, 4), (const, 0xaf, 4) | inferred |
| 25 | 0x37cd78 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 26 | 0x37cd7c | branch((ram, 0x37cdb4, 1)) |  | (ram, 0x37cdb4, 1) | inferred |
| 27 | 0x37cd80 | (register, 0x4058, 4) = copy((const, 0x0, 4)) | (register, 0x4058, 4) | (const, 0x0, 4) | inferred |
| 28 | 0x37cd84 | (unique, 0x4fd00, 4) = int_left((stack, 0xffffffffffffffd8, 4), (const, 0x8, 4)) | (unique, 0x4fd00, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x8, 4) | inferred |
| 29 | 0x37cd88 | *((unique, 0x1000004b, 8)) = (stack, 0xffffffffffffffd0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000004b, 8), (stack, 0xfffffffffffff... | exact |
| 30 | 0x37cd88 | *((unique, 0x73e00, 8)) = (stack, 0xffffffffffffffd4, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffffd4... | exact |
| 31 | 0x37cd88 | (register, 0x4050, 4) = phi((unique, 0x2a700, 4), (unique, 0x4fd00, 4)) | (register, 0x4050, 4) | (unique, 0x2a700, 4), (unique, 0x4fd00, 4) | inferred |
| 32 | 0x37cd88 | (register, 0x4058, 4) = phi((unique, 0x24300, 4), (register, 0x4058, 4)) | (register, 0x4058, 4) | (unique, 0x24300, 4), (register, 0x4058, 4) | inferred |
| 33 | 0x37cd88 | (unique, 0x1000004b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000004b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 34 | 0x37cd88 | (unique, 0x73e00, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 35 | 0x37cd8c | (unique, 0x78c00, 4) = (stack, 0xffffffffffffffd0, 4) - (const, 0x5, 4) | (unique, 0x78c00, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x5, 4) | exact |
| 36 | 0x37cd94 | *((unique, 0xef00, 8)) = (register, 0x4050, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4050, 4) | exact |
| 37 | 0x37cd94 | *((unique, 0x73e00, 8)) = (register, 0x4058, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4058, 4) | exact |
| 38 | 0x37cd94 | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 39 | 0x37cd94 | (unique, 0x73e00, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0x73e00, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 40 | 0x37cd98 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x16, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x16, 4) | inferred |
| 41 | 0x37cd98 | if ((unique, 0x1d00, 1)) goto (ram, 0x37cdac, 1) |  | (ram, 0x37cdac, 1), (unique, 0x1d00, 1) | inferred |
| 42 | 0x37cda4 | (unique, 0xb700, 8) = int_sext((unique, 0x10000073, 4)) | (unique, 0xb700, 8) | (unique, 0x10000073, 4) | inferred |
| 43 | 0x37cda4 | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 44 | 0x37cda4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000033, 8), (unique, 0xdc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000033, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | inferred |
| 45 | 0x37cda4 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000077, 8) | exact |
| 46 | 0x37cda4 | (unique, 0x10000033, 8) = ptrsub((const, 0x0, 8), (const, 0x813630, 8)) | (unique, 0x10000033, 8) | (const, 0x0, 8), (const, 0x813630, 8) | inferred |
| 47 | 0x37cda4 | (unique, 0x10000073, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x10000073, 4) | (unique, 0x78c00, 4) | inferred |
| 48 | 0x37cda4 | (unique, 0x10000077, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000077, 8) | (unique, 0xe300, 8) | inferred |
| 49 | 0x37cda8 | branch((ram, 0x37cdb0, 1)) |  | (ram, 0x37cdb0, 1) | inferred |
| 50 | 0x37cdac | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 51 | 0x37cdb0 | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 52 | 0x37cdb0 | (register, 0x4040, 4) = phi((unique, 0x49a00, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x49a00, 4), (register, 0x4040, 4) | inferred |
| 53 | 0x37cdb0 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 54 | 0x37cdb4 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 55 | 0x37cdb4 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 56 | 0x37cdc4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -52 | local_34 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined4 | local | 0 | 0 | 0 |
| -44 | local_2c | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x37cd04\n0x37cd2c"]
    BB1["Block 1\n0x37cd58\n0x37cd7c"]
    BB2["Block 2\n0x37cd30\n0x37cd3c"]
    BB3["Block 3\n0x37cd80\n0x37cd84"]
    BB4["Block 4\n0x37cd40\n0x37cd54"]
    BB5["Block 5\n0x37cd88\n0x37cd98"]
    BB6["Block 6\n0x37cdac\n0x37cdac"]
    BB7["Block 7\n0x37cd9c\n0x37cda8"]
    BB8["Block 8\n0x37cdb0\n0x37cdb0"]
    BB9["Block 9\n0x37cdb4\n0x37cdc4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB9
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x37cd04 | 0x37cd2c | 0 | 2 |
| 1 | 0x37cd58 | 0x37cd7c | 1 | 1 |
| 2 | 0x37cd30 | 0x37cd3c | 1 | 2 |
| 3 | 0x37cd80 | 0x37cd84 | 1 | 1 |
| 4 | 0x37cd40 | 0x37cd54 | 1 | 1 |
| 5 | 0x37cd88 | 0x37cd98 | 2 | 2 |
| 6 | 0x37cdac | 0x37cdac | 1 | 1 |
| 7 | 0x37cd9c | 0x37cda8 | 1 | 1 |
| 8 | 0x37cdb0 | 0x37cdb0 | 2 | 1 |
| 9 | 0x37cdb4 | 0x37cdc4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x37cd04\n0x37cd2f"]
    BB1["Block 1\n0x37cd30\n0x37cd3f"]
    BB2["Block 2\n0x37cd40\n0x37cd57"]
    BB3["Block 3\n0x37cd58\n0x37cd7f"]
    BB4["Block 4\n0x37cd80\n0x37cd87"]
    BB5["Block 5\n0x37cd88\n0x37cd9b"]
    BB6["Block 6\n0x37cd9c\n0x37cdab"]
    BB7["Block 7\n0x37cdac\n0x37cdaf"]
    BB8["Block 8\n0x37cdb0\n0x37cdb3"]
    BB9["Block 9\n0x37cdb4\n0x37cdc7"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB5
    BB3 -->|"UNCONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x37cd04 | 0x37cd2f | 11 |
| 1 | 0x37cd30 | 0x37cd3f | 4 |
| 2 | 0x37cd40 | 0x37cd57 | 6 |
| 3 | 0x37cd58 | 0x37cd7f | 10 |
| 4 | 0x37cd80 | 0x37cd87 | 2 |
| 5 | 0x37cd88 | 0x37cd9b | 5 |
| 6 | 0x37cd9c | 0x37cdab | 4 |
| 7 | 0x37cdac | 0x37cdaf | 1 |
| 8 | 0x37cdb0 | 0x37cdb3 | 1 |
| 9 | 0x37cdb4 | 0x37cdc7 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 5 | 6 |
| 5 | 7 |
| 5 | 8 |
| 0 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | stream | RwStream * |
| parameter | chunkHeaderInfo | RwChunkHeaderInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3291a0, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| global_write | addr: (unique, 0x1000004b, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwStreamReadChunkHeaderInfo["RwStreamReadChunkHeaderInfo"]
    RwStreamReadChunkHeaderInfo_caller["RwStreamReadChunkHeaderInfo"]
    RwStreamReadChunkHeaderInfo_caller --> RwStreamReadChunkHeaderInfo
    RwStreamRead_callee["RwStreamRead"]
    RwStreamReadChunkHeaderInfo -->|"call"| RwStreamRead_callee
    _rwerror_callee["_rwerror"]
    RwStreamReadChunkHeaderInfo -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    RwStreamReadChunkHeaderInfo -->|"call"| RwErrorSet_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwStreamReadChunkHeaderInfo` | `—` | `0x31d920` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwStreamRead` | `—` | `0x3291a0` | `0x37cd24` | No | Yes | RwStreamRead |
| `_rwerror` | `—` | `0x32c620` | `0x37cd68` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x37cd74` | No | Yes | RwErrorSet |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fd40` | — | — | DATA | No | Yes |
| `0x31d92c` | RwStreamReadChunkHeaderInfo | — | COMPUTED_CALL | Yes | Yes |
| `0x869260` | — | — | INDIRECTION | No | Yes |
| `0x8913b8` | — | — | DATA | No | Yes |
