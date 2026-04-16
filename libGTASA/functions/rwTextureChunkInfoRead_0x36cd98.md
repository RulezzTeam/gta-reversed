# Function: `_rwTextureChunkInfoRead`

| Property | Value |
| -------- | ----- |
| **Address** | `0x36cd98` |
| **Signature** | `RwTextureChunkInfo * _rwTextureChunkInfoRead(RwStream * stream, RwTextureChunkInfo * textureChunkInfo, RwInt32 * bytesRead)` |
| **Return Type** | `RwTextureChunkInfo *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 41 |
| **Body Range** | `0x36cd98` .. `0x36ce3b` |

## Function Metadata

**Comment:**

babintex.cpp:1275
DWARF DIE: d0764
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x36cd98
 * Signature: RwTextureChunkInfo * _rwTextureChunkInfoRead(RwStream * stream, RwTextureChunkInfo * textureChunkInfo, RwInt32 * bytesRead)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwStreamFindChunk @ 0x31d5a0 | (global)
 * CALLEE: RwStreamRead @ 0x3291a0 | (global)
 * CALLEE: RwStreamSkip @ 0x325310 | (global)
 * CALLEE: RwMemNative32 @ 0x324250 | (global)
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: RwStream * | RwStream
 * TYPE: RwTextureChunkInfo * | RwTextureChunkInfo
 * TYPE: RwInt32 * | RwInt32
 * TYPE: RwTextureFilterMode | RwTextureFilterMode
 */

/* babintex.cpp:1275
   DWARF DIE: d0764
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwTextureChunkInfo *
_rwTextureChunkInfoRead(RwStream *stream,RwTextureChunkInfo *textureChunkInfo,RwInt32 *bytesRead)

{
  RwBool RVar1;
  RwUInt32 RVar2;
  RwTextureFilterMode local_28;
  RwUInt32 local_24;
  
                    /* Unresolved local var: RwUInt32 size@[???]
                       Unresolved local var: RwUInt32 readSize@[???]
                       Unresolved local var: rwStreamTexture texFiltAddr@[???] */
  RVar1 = RwStreamFindChunk(stream,1,&local_24,(RwUInt32 *)0x0);
  if (RVar1 != 0) {
    local_28 = rwFILTERNAFILTERMODE;
    RVar2 = RwStreamRead(stream,&local_28,4);
    if (RVar2 == 4) {
      *bytesRead = local_24 + 0xc;
      RwStreamSkip(stream,local_24 - 4);
      RwMemNative32(&local_28,4);
      textureChunkInfo->filtering = local_28 & 0xff;
      textureChunkInfo->addressingU = local_28 >> 8 & 0xf;
      textureChunkInfo->addressingV = local_28 >> 0xc & 0xf;
      return textureChunkInfo;
    }
  }
  return (RwTextureChunkInfo *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x36cdb4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x36cdc0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x1, 4), (unique, ...` | Direct function call |
| 2 | `0x36cdc0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x36cdc4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x36cdc4` | **CBRANCH** | `` | `(ram, 0x36ce24, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x36cdc8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x36cdd4` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 7 | `0x36cdd8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 8 | `0x36cdd8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x36cdd8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x36cddc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 11 | `0x36cde0` | **CBRANCH** | `` | `(ram, 0x36ce24, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x36cdec` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xc, 4)` | Integer addition |
| 13 | `0x36cdf0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x4, 4)` | Integer subtraction |
| 14 | `0x36cdf4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 15 | `0x36cdf8` | **CALL** | `` | `(ram, 0x325310, 8), (register, 0x4000, 8), (unique, 0x78c00, 4)` | Direct function call |
| 16 | `0x36cdf8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x36cdfc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x36ce04` | **CALL** | `` | `(ram, 0x324250, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 19 | `0x36ce04` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x36ce0c` | **INT_AND** | `(unique, 0x24300, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xff, 4)` | Bitwise AND |
| 21 | `0x36ce10` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 22 | `0x36ce10` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xf, 4)` | Bitwise AND |
| 23 | `0x36ce14` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| 24 | `0x36ce14` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xf, 4)` | Bitwise AND |
| 25 | `0x36ce18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000004e, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 26 | `0x36ce18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x81f00, 4)` | Store value to memory address |
| 27 | `0x36ce18` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x36ce18` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x36ce1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x81f00, 4)` | Store value to memory address |
| 30 | `0x36ce1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x36ce28` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 32 | `0x36ce28` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 33 | `0x36ce38` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 34 | `0x36ce38` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| INT_SUB | Integer subtraction |
| STORE | Store value to memory address |
| INT_AND | Bitwise AND |
| INT_RIGHT | Unsigned (logical) right bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (register, 0x4000, 4) | ? | — | 35 | 36 | 1 |
| RVar2 | (register, 0x4000, 4) | ? | — | 51 | 57 | 6 |
| stream | (register, 0x4000, 8) | ? | — | 35 | 80 | 45 |
| textureChunkInfo | (register, 0x4008, 8) | ? | — | 363 | 370 | 7 |
| bytesRead | (register, 0x4010, 8) | ? | — | 78 | 78 | 0 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 330 | 330 | 0 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 330 | 331 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 71 | 331 | 260 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 49 | 325 | 276 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 325 | 326 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 326 | 327 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 94 | 327 | 233 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| stream | RwStream * | 1 |
| textureChunkInfo | RwTextureChunkInfo * | 1 |
| bytesRead | RwInt32 * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| stream | RwStream * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 12 | Edges: 28

## Decompiler AST

Nodes: 75 | Edges: 74

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x36cd98 | — |
| block_1 | BlockNode | B1 | 0x36cdc8 | — |
| block_2 | BlockNode | B2 | 0x36cde4 | — |
| block_3 | BlockNode | B3 | 0x36ce24 | — |
| stmt_0 | StmtNode | assignment | 0x36cdb4 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_2 | StmtNode | call | 0x36cdc0 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x1,... | — | — |
| stmt_4 | StmtNode | assignment | 0x36cdc0 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x23, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x36cdc4 | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x36cdc4 | 4 |
| expr_9 | ExprNode | None (ram, 0x36ce24, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x36cdc8 | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x36cdd4 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffd8, 4) (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | call | 0x36cdd8 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_16 | StmtNode | assignment | 0x36cdd8 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x33, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x36cdd8 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x33, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x36cddc | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x4, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x36cde0 | 11 |
| expr_23 | ExprNode | None (ram, 0x36ce24, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x36cdec | 12 |
| expr_25 | ExprNode | (unique, 0x22f00, 4) (stack, 0xffffffffffffffdc, 4), (const, 0xc, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x36cdf0 | 13 |
| expr_27 | ExprNode | (unique, 0x78c00, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x4, 4) | — | — |
| stmt_28 | StmtNode | store | 0x36cdf4 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x22f00, 4) | — | — |
| stmt_30 | StmtNode | call | 0x36cdf8 | 15 |
| expr_31 | ExprNode | None (ram, 0x325310, 8), (register, 0x4000, 8), (unique, 0x78c00, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x36cdf8 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x50, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x36cdfc | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_36 | StmtNode | call | 0x36ce04 | 18 |
| expr_37 | ExprNode | None (ram, 0x324250, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x36ce04 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x5a, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x36ce0c | 20 |
| expr_41 | ExprNode | (unique, 0x24300, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xff, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x36ce10 | 21 |
| expr_43 | ExprNode | (unique, 0x81900, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x8, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x36ce10 | 22 |
| expr_45 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0xf, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x36ce14 | 23 |
| expr_47 | ExprNode | (unique, 0x81900, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xc, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x36ce14 | 24 |
| expr_49 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0xf, 4) | — | — |
| stmt_50 | StmtNode | store | 0x36ce18 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000004e, 8), (unique, 0x24300, 4) | — | — |
| stmt_52 | StmtNode | store | 0x36ce18 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x81f00, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x36ce18 | 27 |
| expr_55 | ExprNode | (unique, 0x1000004e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x36ce18 | 28 |
| expr_57 | ExprNode | (unique, 0x73e00, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_58 | StmtNode | store | 0x36ce1c | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x81f00, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x36ce1c | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x36ce28 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x36ce28 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (register, 0x4008, 8) | — | — |
| stmt_66 | StmtNode | return | 0x36ce38 | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_68 | StmtNode | return | 0x36ce38 | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x36cdb4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 1 | 0x36cdc0 | (register, 0x4000, 4) = (ram, 0x31d5a0, 8)((register, 0x4000, 8), (const, 0x1, 4), (unique, 0x23700, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x1, 4), (unique... | inferred |
| 2 | 0x36cdc0 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x23, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x23, 4) | inferred |
| 3 | 0x36cdc4 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 4 | 0x36cdc4 | if ((unique, 0x31500, 1)) goto (ram, 0x36ce24, 1) |  | (ram, 0x36ce24, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x36cdc8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 6 | 0x36cdd4 | (stack, 0xffffffffffffffd8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd8, 4) | (const, 0x0, 4) | inferred |
| 7 | 0x36cdd8 | (register, 0x4000, 4) = (ram, 0x3291a0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x4, 4)) | (register, 0x4000, 4) | (ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 8 | 0x36cdd8 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x33, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x33, 4) | inferred |
| 9 | 0x36cdd8 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x33, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x33, 4) | inferred |
| 10 | 0x36cddc | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x4, 4) | inferred |
| 11 | 0x36cde0 | if ((register, 0x108, 1)) goto (ram, 0x36ce24, 1) |  | (ram, 0x36ce24, 1), (register, 0x108, 1) | inferred |
| 12 | 0x36cdec | (unique, 0x22f00, 4) = (stack, 0xffffffffffffffdc, 4) + (const, 0xc, 4) | (unique, 0x22f00, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0xc, 4) | exact |
| 13 | 0x36cdf0 | (unique, 0x78c00, 4) = (stack, 0xffffffffffffffdc, 4) - (const, 0x4, 4) | (unique, 0x78c00, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x4, 4) | exact |
| 14 | 0x36cdf4 | *((register, 0x4010, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x22f00, 4) | exact |
| 15 | 0x36cdf8 | (ram, 0x325310, 8)((register, 0x4000, 8), (unique, 0x78c00, 4)) |  | (ram, 0x325310, 8), (register, 0x4000, 8), (unique, 0x78c00, 4) | inferred |
| 16 | 0x36cdf8 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x50, 4) | inferred |
| 17 | 0x36cdfc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 18 | 0x36ce04 | (ram, 0x324250, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x324250, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 19 | 0x36ce04 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x5a, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x5a, 4) | inferred |
| 20 | 0x36ce0c | (unique, 0x24300, 4) = int_and((stack, 0xffffffffffffffd8, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xff, 4) | inferred |
| 21 | 0x36ce10 | (unique, 0x81900, 4) = int_right((stack, 0xffffffffffffffd8, 4), (const, 0x8, 4)) | (unique, 0x81900, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x8, 4) | inferred |
| 22 | 0x36ce10 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0xf, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0xf, 4) | inferred |
| 23 | 0x36ce14 | (unique, 0x81900, 4) = int_right((stack, 0xffffffffffffffd8, 4), (const, 0xc, 4)) | (unique, 0x81900, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xc, 4) | inferred |
| 24 | 0x36ce14 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0xf, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0xf, 4) | inferred |
| 25 | 0x36ce18 | *((unique, 0x1000004e, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (unique, 0x1000004e, 8), (unique, 0x24300, 4) | exact |
| 26 | 0x36ce18 | *((unique, 0x73e00, 8)) = (unique, 0x81f00, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x81f00, 4) | exact |
| 27 | 0x36ce18 | (unique, 0x1000004e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000004e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 28 | 0x36ce18 | (unique, 0x73e00, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 29 | 0x36ce1c | *((unique, 0xc000, 8)) = (unique, 0x81f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x81f00, 4) | exact |
| 30 | 0x36ce1c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 31 | 0x36ce28 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 32 | 0x36ce28 | (register, 0x4000, 8) = copy((register, 0x4008, 8)) | (register, 0x4000, 8) | (register, 0x4008, 8) | inferred |
| 33 | 0x36ce38 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 34 | 0x36ce38 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x36cd98\n0x36cdc4"]
    BB1["Block 1\n0x36cdc8\n0x36cde0"]
    BB2["Block 2\n0x36cde4\n0x36ce38"]
    BB3["Block 3\n0x36ce24\n0x36ce38"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x36cd98 | 0x36cdc4 | 0 | 2 |
| 1 | 0x36cdc8 | 0x36cde0 | 1 | 2 |
| 2 | 0x36cde4 | 0x36ce38 | 1 | 0 |
| 3 | 0x36ce24 | 0x36ce38 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x36cd98\n0x36cdc7"]
    BB1["Block 1\n0x36cdc8\n0x36cde3"]
    BB2["Block 2\n0x36cde4\n0x36ce23"]
    BB3["Block 3\n0x36ce24\n0x36ce27"]
    BB4["Block 4\n0x36ce28\n0x36ce3b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x36cd98 | 0x36cdc7 | 12 |
| 1 | 0x36cdc8 | 0x36cde3 | 7 |
| 2 | 0x36cde4 | 0x36ce23 | 16 |
| 3 | 0x36ce24 | 0x36ce27 | 1 |
| 4 | 0x36ce28 | 0x36ce3b | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | stream | RwStream * |
| parameter | textureChunkInfo | RwTextureChunkInfo * |
| parameter | bytesRead | RwInt32 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d5a0, 8) |
| call_arg | callee: (ram, 0x3291a0, 8) |
| global_write | addr: (register, 0x4010, 8) |
| call_arg | callee: (ram, 0x325310, 8) |
| call_arg | callee: (ram, 0x324250, 8) |
| global_write | addr: (unique, 0x1000004e, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwTextureChunkInfoRead["_rwTextureChunkInfoRead"]
    RwStreamFindChunk_callee["RwStreamFindChunk"]
    _rwTextureChunkInfoRead -->|"call"| RwStreamFindChunk_callee
    RwStreamRead_callee["RwStreamRead"]
    _rwTextureChunkInfoRead -->|"call"| RwStreamRead_callee
    RwStreamSkip_callee["RwStreamSkip"]
    _rwTextureChunkInfoRead -->|"call"| RwStreamSkip_callee
    RwMemNative32_callee["RwMemNative32"]
    _rwTextureChunkInfoRead -->|"call"| RwMemNative32_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwStreamFindChunk` | `—` | `0x31d5a0` | `0x36cdc0` | No | Yes | RwStreamFindChunk |
| `RwStreamRead` | `—` | `0x3291a0` | `0x36cdd8` | No | Yes | RwStreamRead |
| `RwStreamSkip` | `—` | `0x325310` | `0x36cdf8` | No | Yes | RwStreamSkip |
| `RwMemNative32` | `—` | `0x324250` | `0x36ce04` | No | Yes | RwMemNative32 |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x868820` | — | — | INDIRECTION | No | Yes |
| `0x88eb08` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | _rwTextureChunkInfoRead | — | WRITE | Yes | Yes |
