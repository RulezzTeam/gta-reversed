# Function: `openglUVAnimRender`

| Property | Value |
| -------- | ----- |
| **Address** | `0x357738` |
| **Signature** | `void openglUVAnimRender(RxOpenGLMeshInstanceData * instanceData, RwTexture * baseTexture, RwUInt32 flags, void * uvanimDataVoid)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 53 |
| **Body Range** | `0x357738` .. `0x35780b` |

## Function Metadata

**Comment:**

effectPipesMBR.cpp:1421
DWARF DIE: 7582a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x357738
 * Signature: void openglUVAnimRender(RxOpenGLMeshInstanceData * instanceData, RwTexture * baseTexture, RwUInt32 flags, void * uvanimDataVoid)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: emu_SetTextureMatrixEnabled @ 0x32e130 | (global)
 * CALLEE: _rwOpenGLSetRenderStateNoExtras @ 0x32e910 | (global)
 * CALLEE: _rwOpenGLSetRenderState @ 0x327dd0 | (global)
 * CALLEE: DrawStored @ 0x331a90 | RxOpenGLMeshInstanceData
 * TYPE: RxOpenGLMeshInstanceData * | RxOpenGLMeshInstanceData
 * TYPE: RwTexture * | RwTexture
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: void * | void
 * TYPE: RwRenderState | RwRenderState
 * TYPE: float * | float
 */

/* effectPipesMBR.cpp:1421
   DWARF DIE: 7582a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void openglUVAnimRender(RxOpenGLMeshInstanceData *instanceData,RwTexture *baseTexture,RwUInt32 flags
                       ,void *uvanimDataVoid)

{
  RwRenderState RVar1;
  void *pvVar2;
  float *values;
  
                    /* Unresolved local var: MatFXUVAnimData * uvanimData@[???] */
  values = *(float **)uvanimDataVoid;
  if ((values != (float *)0x0) && ((*(byte *)((long)values + 0xe) >> 1 & 1) == 0)) {
    emu_SetTextureMatrixEnabled(values,'\x01');
                    /* Begin: inline void _rpMatFXOpenGLDefaultRender(RxOpenGLMeshInstanceData *
                       instanceData, RwTexture * baseTexture, RwUInt32 flags) */
    if (((flags & 0x84) == 0) || (baseTexture == (RwTexture *)0x0)) {
      RVar1 = rwRENDERSTATETEXTURERASTER;
      pvVar2 = (void *)0x0;
    }
    else {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: RwRaster * baseRaster@[???] */
      _rwOpenGLSetRenderStateNoExtras(rwRENDERSTATETEXTURERASTER,baseTexture->raster);
      pvVar2 = (void *)(ulong)(byte)baseTexture->filterAddressing;
      RVar1 = rwRENDERSTATETEXTUREFILTER;
    }
    _rwOpenGLSetRenderState(RVar1,pvVar2);
    RxOpenGLMeshInstanceData::DrawStored(instanceData);
    emu_SetTextureMatrixEnabled((float *)0x0,'\0');
    return;
  }
                    /* Begin: inline void _rpMatFXOpenGLDefaultRender(RxOpenGLMeshInstanceData *
                       instanceData, RwTexture * baseTexture, RwUInt32 flags) */
  if (((flags & 0x84) == 0) || (baseTexture == (RwTexture *)0x0)) {
    RVar1 = rwRENDERSTATETEXTURERASTER;
    pvVar2 = (void *)0x0;
  }
  else {
                    /* Begin: lexical_block_1_0
                       Unresolved local var: RwRaster * baseRaster@[???] */
    _rwOpenGLSetRenderStateNoExtras(rwRENDERSTATETEXTURERASTER,baseTexture->raster);
    pvVar2 = (void *)(ulong)(byte)baseTexture->filterAddressing;
    RVar1 = rwRENDERSTATETEXTUREFILTER;
  }
  _rwOpenGLSetRenderState(RVar1,pvVar2);
  RxOpenGLMeshInstanceData::DrawStored(instanceData);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x357748` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000074, 8)` | Load value from memory address |
| 1 | `0x357748` | **CAST** | `(unique, 0x10000074, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 2 | `0x357758` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x357758` | **CBRANCH** | `` | `(ram, 0x357798, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x35775c` | **INT_ADD** | `(unique, 0x10000084, 8)` | `(unique, 0x1000007c, 8), (const, 0xe, 8)` | Integer addition |
| 5 | `0x35775c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6 | `0x35775c` | **CAST** | `(unique, 0x1000007c, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 7 | `0x35775c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000084, 8)` | Type cast without changing bit representation |
| 8 | `0x357760` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000049, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 9 | `0x357760` | **CBRANCH** | `` | `(ram, 0x357798, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 10 | `0x357760` | **INT_RIGHT** | `(unique, 0x10000048, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 11 | `0x357760` | **INT_AND** | `(unique, 0x10000049, 1)` | `(unique, 0x10000048, 1), (const, 0x1, 1)` | Bitwise AND |
| 12 | `0x35776c` | **CALL** | `` | `(ram, 0x32e130, 8), (register, 0x4040, 8), (const, 0x1, 1)` | Direct function call |
| 13 | `0x357774` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4010, 4), (const, 0x84, 4)` | Bitwise AND |
| 14 | `0x357778` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 15 | `0x357778` | **CBRANCH** | `` | `(ram, 0x3577e0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 16 | `0x35777c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 17 | `0x35777c` | **CBRANCH** | `` | `(ram, 0x3577e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 18 | `0x357780` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000004c, 8)` | Load value from memory address |
| 19 | `0x357780` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x357788` | **CALL** | `` | `(ram, 0x32e910, 8), (const, 0x1, 4), (register, 0x4008, 8)` | Direct function call |
| 21 | `0x35778c` | **LOAD** | `(unique, 0x1000006c, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 22 | `0x35778c` | **INT_ZEXT** | `(unique, 0x10000094, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 23 | `0x35778c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x35778c` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x1000006c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 25 | `0x35778c` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x10000094, 8)` | Type cast without changing bit representation |
| 26 | `0x357790` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 27 | `0x357794` | **BRANCH** | `` | `(ram, 0x3577e8, 1)` | Unconditional jump to target address |
| 28 | `0x35779c` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4010, 4), (const, 0x84, 4)` | Bitwise AND |
| 29 | `0x3577a0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 30 | `0x3577a0` | **CBRANCH** | `` | `(ram, 0x3577c0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 31 | `0x3577a4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 32 | `0x3577a4` | **CBRANCH** | `` | `(ram, 0x3577c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 33 | `0x3577a8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000005c, 8)` | Load value from memory address |
| 34 | `0x3577a8` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x3577b0` | **CALL** | `` | `(ram, 0x32e910, 8), (const, 0x1, 4), (register, 0x4008, 8)` | Direct function call |
| 36 | `0x3577b4` | **LOAD** | `(unique, 0x10000070, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 37 | `0x3577b4` | **INT_ZEXT** | `(unique, 0x1000008c, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 38 | `0x3577b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x3577b4` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000070, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 40 | `0x3577b4` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x1000008c, 8)` | Type cast without changing bit representation |
| 41 | `0x3577b8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 42 | `0x3577bc` | **BRANCH** | `` | `(ram, 0x3577c8, 1)` | Unconditional jump to target address |
| 43 | `0x3577c0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 44 | `0x3577c4` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 45 | `0x3577c8` | **CALL** | `` | `(ram, 0x327dd0, 8), (register, 0x4000, 4), (register, 0x4008, 8)` | Direct function call |
| 46 | `0x3577c8` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x3577c8` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x3577dc` | **CALL** | `` | `(ram, 0x331a90, 8), (register, 0x4000, 8)` | Direct function call |
| 49 | `0x3577dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 50 | `0x3577e0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 51 | `0x3577e4` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 52 | `0x3577e8` | **CALL** | `` | `(ram, 0x327dd0, 8), (register, 0x4000, 4), (register, 0x4008, 8)` | Direct function call |
| 53 | `0x3577e8` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x3577e8` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x3577f0` | **CALL** | `` | `(ram, 0x331a90, 8), (register, 0x4000, 8)` | Direct function call |
| 56 | `0x357808` | **CALL** | `` | `(ram, 0x32e130, 8), (const, 0x0, 8), (const, 0x0, 1)` | Direct function call |
| 57 | `0x357808` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| instanceData | (register, 0x4000, 8) | ? | — | 62 | 120 | 58 |
| baseTexture | (register, 0x4008, 8) | ? | — | 46 | 360 | 314 |
| flags | (register, 0x4010, 4) | ? | — | 42 | 86 | 44 |
| uvanimDataVoid | (register, 0x4018, 8) | ? | — | 363 | 363 | 0 |
| RVar1 | (register, 0x4000, 4) | ? | — | 103 | 297 | 194 |
| RVar1 | (register, 0x4000, 4) | ? | — | 295 | 297 | 2 |
| RVar1 | (register, 0x4000, 4) | ? | — | 296 | 297 | 1 |
| RVar1 | (register, 0x4000, 4) | ? | — | 59 | 300 | 241 |
| RVar1 | (register, 0x4000, 4) | ? | — | 298 | 300 | 2 |
| RVar1 | (register, 0x4000, 4) | ? | — | 299 | 300 | 1 |
| values | (register, 0x4040, 8) | ? | — | 23 | 364 | 341 |
| pvVar2 | (register, 0x4008, 8) | ? | — | 103 | 238 | 135 |
| pvVar2 | (register, 0x4008, 8) | ? | — | 238 | 366 | 128 |
| pvVar2 | (register, 0x4008, 8) | ? | — | 123 | 238 | 115 |
| pvVar2 | (register, 0x4008, 8) | ? | — | 59 | 237 | 178 |
| pvVar2 | (register, 0x4008, 8) | ? | — | 237 | 367 | 130 |
| pvVar2 | (register, 0x4008, 8) | ? | — | 84 | 237 | 153 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| instanceData | RxOpenGLMeshInstanceData * | 1 |
| baseTexture | RwTexture * | 1 |
| flags | typedef RwUInt32 dword | 1 |
| uvanimDataVoid | void * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| RVar1 | (register, 0x4000, 4) | 0x3577c8 | CALL@0x3577c8 |
| RVar1 | (register, 0x4000, 4) | 0x3577e8 | CALL@0x3577e8 |
| pvVar2 | (register, 0x4008, 8) | 0x3577c8 | CALL@0x3577c8 |
| pvVar2 | (register, 0x4008, 8) | 0x3577e8 | CALL@0x3577e8 |

### SSA Def-Use Graph

Nodes: 17 | Edges: 39

## Decompiler AST

Nodes: 129 | Edges: 128

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x357738 | — |
| block_1 | BlockNode | B1 | 0x35775c | — |
| block_2 | BlockNode | B2 | 0x357798 | — |
| block_3 | BlockNode | B3 | 0x3577a4 | — |
| block_4 | BlockNode | B4 | 0x3577c0 | — |
| block_5 | BlockNode | B5 | 0x3577a8 | — |
| block_6 | BlockNode | B6 | 0x3577c8 | — |
| block_7 | BlockNode | B7 | 0x357764 | — |
| block_8 | BlockNode | B8 | 0x35777c | — |
| block_9 | BlockNode | B9 | 0x3577e0 | — |
| block_10 | BlockNode | B10 | 0x357780 | — |
| block_11 | BlockNode | B11 | 0x3577e8 | — |
| stmt_0 | StmtNode | load | 0x357748 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000074, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x357748 | 1 |
| expr_3 | ExprNode | (unique, 0x10000074, 8) (register, 0x4018, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x357758 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x357758 | 3 |
| expr_7 | ExprNode | None (ram, 0x357798, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x35775c | 4 |
| expr_9 | ExprNode | (unique, 0x10000084, 8) (unique, 0x1000007c, 8), (const, 0xe, 8) | — | — |
| stmt_10 | StmtNode | load | 0x35775c | 5 |
| expr_11 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x35775c | 6 |
| expr_13 | ExprNode | (unique, 0x1000007c, 8) (register, 0x4040, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x35775c | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000084, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x357760 | 8 |
| expr_17 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000049, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x357760 | 9 |
| expr_19 | ExprNode | None (ram, 0x357798, 1), (unique, 0x30c00, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x357760 | 10 |
| expr_21 | ExprNode | (unique, 0x10000048, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x357760 | 11 |
| expr_23 | ExprNode | (unique, 0x10000049, 1) (unique, 0x10000048, 1), (const, 0x1, 1) | — | — |
| stmt_24 | StmtNode | call | 0x35776c | 12 |
| expr_25 | ExprNode | None (ram, 0x32e130, 8), (register, 0x4040, 8), (const, 0x1, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x357774 | 13 |
| expr_27 | ExprNode | (unique, 0x24900, 4) (register, 0x4010, 4), (const, 0x84, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x357778 | 14 |
| expr_29 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x357778 | 15 |
| expr_31 | ExprNode | None (ram, 0x3577e0, 1), (unique, 0x31500, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x35777c | 16 |
| expr_33 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x35777c | 17 |
| expr_35 | ExprNode | None (ram, 0x3577e0, 1), (unique, 0x31600, 1) | — | — |
| stmt_36 | StmtNode | load | 0x357780 | 18 |
| expr_37 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x1000004c, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x357780 | 19 |
| expr_39 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | call | 0x357788 | 20 |
| expr_41 | ExprNode | None (ram, 0x32e910, 8), (const, 0x1, 4), (register, 0x4008, 8) | — | — |
| stmt_42 | StmtNode | load | 0x35778c | 21 |
| expr_43 | ExprNode | (unique, 0x1000006c, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x35778c | 22 |
| expr_45 | ExprNode | (unique, 0x10000094, 8) (unique, 0x4a100, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x35778c | 23 |
| expr_47 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x35778c | 24 |
| expr_49 | ExprNode | (unique, 0x4a100, 1) (unique, 0x1000006c, 4), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x35778c | 25 |
| expr_51 | ExprNode | (register, 0x4008, 8) (unique, 0x10000094, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x357790 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 4) (const, 0x9, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x357794 | 27 |
| expr_55 | ExprNode | None (ram, 0x3577e8, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x35779c | 28 |
| expr_57 | ExprNode | (unique, 0x24900, 4) (register, 0x4010, 4), (const, 0x84, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3577a0 | 29 |
| expr_59 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x3577a0 | 30 |
| expr_61 | ExprNode | None (ram, 0x3577c0, 1), (unique, 0x31500, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x3577a4 | 31 |
| expr_63 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x3577a4 | 32 |
| expr_65 | ExprNode | None (ram, 0x3577c0, 1), (unique, 0x31600, 1) | — | — |
| stmt_66 | StmtNode | load | 0x3577a8 | 33 |
| expr_67 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x1000005c, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3577a8 | 34 |
| expr_69 | ExprNode | (unique, 0x1000005c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | call | 0x3577b0 | 35 |
| expr_71 | ExprNode | None (ram, 0x32e910, 8), (const, 0x1, 4), (register, 0x4008, 8) | — | — |
| stmt_72 | StmtNode | load | 0x3577b4 | 36 |
| expr_73 | ExprNode | (unique, 0x10000070, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3577b4 | 37 |
| expr_75 | ExprNode | (unique, 0x1000008c, 8) (unique, 0x4a100, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x3577b4 | 38 |
| expr_77 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3577b4 | 39 |
| expr_79 | ExprNode | (unique, 0x4a100, 1) (unique, 0x10000070, 4), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3577b4 | 40 |
| expr_81 | ExprNode | (register, 0x4008, 8) (unique, 0x1000008c, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3577b8 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 4) (const, 0x9, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x3577bc | 42 |
| expr_85 | ExprNode | None (ram, 0x3577c8, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x3577c0 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3577c4 | 44 |
| expr_89 | ExprNode | (register, 0x4008, 8) (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | call | 0x3577c8 | 45 |
| expr_91 | ExprNode | None (ram, 0x327dd0, 8), (register, 0x4000, 4), (register, 0x4008, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3577c8 | 46 |
| expr_93 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3577c8 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_96 | StmtNode | call | 0x3577dc | 48 |
| expr_97 | ExprNode | None (ram, 0x331a90, 8), (register, 0x4000, 8) | — | — |
| stmt_98 | StmtNode | return | 0x3577dc | 49 |
| expr_99 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3577e0 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3577e4 | 51 |
| expr_103 | ExprNode | (register, 0x4008, 8) (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | call | 0x3577e8 | 52 |
| expr_105 | ExprNode | None (ram, 0x327dd0, 8), (register, 0x4000, 4), (register, 0x4008, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3577e8 | 53 |
| expr_107 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3577e8 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_110 | StmtNode | call | 0x3577f0 | 55 |
| expr_111 | ExprNode | None (ram, 0x331a90, 8), (register, 0x4000, 8) | — | — |
| stmt_112 | StmtNode | call | 0x357808 | 56 |
| expr_113 | ExprNode | None (ram, 0x32e130, 8), (const, 0x0, 8), (const, 0x0, 1) | — | — |
| stmt_114 | StmtNode | return | 0x357808 | 57 |
| expr_115 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x357748 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000074, 8) | exact |
| 1 | 0x357748 | (unique, 0x10000074, 8) = cast((register, 0x4018, 8)) | (unique, 0x10000074, 8) | (register, 0x4018, 8) | inferred |
| 2 | 0x357758 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x357758 | if ((unique, 0x31600, 1)) goto (ram, 0x357798, 1) |  | (ram, 0x357798, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x35775c | (unique, 0x10000084, 8) = (unique, 0x1000007c, 8) + (const, 0xe, 8) | (unique, 0x10000084, 8) | (unique, 0x1000007c, 8), (const, 0xe, 8) | exact |
| 5 | 0x35775c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 6 | 0x35775c | (unique, 0x1000007c, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000007c, 8) | (register, 0x4040, 8) | inferred |
| 7 | 0x35775c | (unique, 0xbc00, 8) = cast((unique, 0x10000084, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000084, 8) | inferred |
| 8 | 0x357760 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000049, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000049, 1), (const, 0x0, 1) | inferred |
| 9 | 0x357760 | if ((unique, 0x30c00, 1)) goto (ram, 0x357798, 1) |  | (ram, 0x357798, 1), (unique, 0x30c00, 1) | inferred |
| 10 | 0x357760 | (unique, 0x10000048, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x10000048, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 11 | 0x357760 | (unique, 0x10000049, 1) = int_and((unique, 0x10000048, 1), (const, 0x1, 1)) | (unique, 0x10000049, 1) | (unique, 0x10000048, 1), (const, 0x1, 1) | inferred |
| 12 | 0x35776c | (ram, 0x32e130, 8)((register, 0x4040, 8), (const, 0x1, 1)) |  | (ram, 0x32e130, 8), (register, 0x4040, 8), (const, 0x1, 1) | inferred |
| 13 | 0x357774 | (unique, 0x24900, 4) = int_and((register, 0x4010, 4), (const, 0x84, 4)) | (unique, 0x24900, 4) | (register, 0x4010, 4), (const, 0x84, 4) | inferred |
| 14 | 0x357778 | (unique, 0x31500, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 15 | 0x357778 | if ((unique, 0x31500, 1)) goto (ram, 0x3577e0, 1) |  | (ram, 0x3577e0, 1), (unique, 0x31500, 1) | inferred |
| 16 | 0x35777c | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 17 | 0x35777c | if ((unique, 0x31600, 1)) goto (ram, 0x3577e0, 1) |  | (ram, 0x3577e0, 1), (unique, 0x31600, 1) | inferred |
| 18 | 0x357780 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x1000004c, 8) | exact |
| 19 | 0x357780 | (unique, 0x1000004c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000004c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 20 | 0x357788 | (ram, 0x32e910, 8)((const, 0x1, 4), (register, 0x4008, 8)) |  | (ram, 0x32e910, 8), (const, 0x1, 4), (register, 0x4008, 8) | inferred |
| 21 | 0x35778c | (unique, 0x1000006c, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000006c, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 22 | 0x35778c | (unique, 0x10000094, 8) = int_zext((unique, 0x4a100, 1)) | (unique, 0x10000094, 8) | (unique, 0x4a100, 1) | inferred |
| 23 | 0x35778c | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 24 | 0x35778c | (unique, 0x4a100, 1) = subpiece((unique, 0x1000006c, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x1000006c, 4), (const, 0x0, 4) | inferred |
| 25 | 0x35778c | (register, 0x4008, 8) = cast((unique, 0x10000094, 8)) | (register, 0x4008, 8) | (unique, 0x10000094, 8) | inferred |
| 26 | 0x357790 | (register, 0x4000, 4) = copy((const, 0x9, 4)) | (register, 0x4000, 4) | (const, 0x9, 4) | inferred |
| 27 | 0x357794 | branch((ram, 0x3577e8, 1)) |  | (ram, 0x3577e8, 1) | inferred |
| 28 | 0x35779c | (unique, 0x24900, 4) = int_and((register, 0x4010, 4), (const, 0x84, 4)) | (unique, 0x24900, 4) | (register, 0x4010, 4), (const, 0x84, 4) | inferred |
| 29 | 0x3577a0 | (unique, 0x31500, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 30 | 0x3577a0 | if ((unique, 0x31500, 1)) goto (ram, 0x3577c0, 1) |  | (ram, 0x3577c0, 1), (unique, 0x31500, 1) | inferred |
| 31 | 0x3577a4 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 32 | 0x3577a4 | if ((unique, 0x31600, 1)) goto (ram, 0x3577c0, 1) |  | (ram, 0x3577c0, 1), (unique, 0x31600, 1) | inferred |
| 33 | 0x3577a8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x1000005c, 8) | exact |
| 34 | 0x3577a8 | (unique, 0x1000005c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000005c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 35 | 0x3577b0 | (ram, 0x32e910, 8)((const, 0x1, 4), (register, 0x4008, 8)) |  | (ram, 0x32e910, 8), (const, 0x1, 4), (register, 0x4008, 8) | inferred |
| 36 | 0x3577b4 | (unique, 0x10000070, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000070, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 37 | 0x3577b4 | (unique, 0x1000008c, 8) = int_zext((unique, 0x4a100, 1)) | (unique, 0x1000008c, 8) | (unique, 0x4a100, 1) | inferred |
| 38 | 0x3577b4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 39 | 0x3577b4 | (unique, 0x4a100, 1) = subpiece((unique, 0x10000070, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000070, 4), (const, 0x0, 4) | inferred |
| 40 | 0x3577b4 | (register, 0x4008, 8) = cast((unique, 0x1000008c, 8)) | (register, 0x4008, 8) | (unique, 0x1000008c, 8) | inferred |
| 41 | 0x3577b8 | (register, 0x4000, 4) = copy((const, 0x9, 4)) | (register, 0x4000, 4) | (const, 0x9, 4) | inferred |
| 42 | 0x3577bc | branch((ram, 0x3577c8, 1)) |  | (ram, 0x3577c8, 1) | inferred |
| 43 | 0x3577c0 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 44 | 0x3577c4 | (register, 0x4008, 8) = copy((const, 0x0, 8)) | (register, 0x4008, 8) | (const, 0x0, 8) | inferred |
| 45 | 0x3577c8 | (ram, 0x327dd0, 8)((register, 0x4000, 4), (register, 0x4008, 8)) |  | (ram, 0x327dd0, 8), (register, 0x4000, 4), (register, 0x4008, 8) | inferred |
| 46 | 0x3577c8 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 47 | 0x3577c8 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 48 | 0x3577dc | (ram, 0x331a90, 8)((register, 0x4000, 8)) |  | (ram, 0x331a90, 8), (register, 0x4000, 8) | inferred |
| 49 | 0x3577dc | return  |  | (const, 0x0, 8) | inferred |
| 50 | 0x3577e0 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 51 | 0x3577e4 | (register, 0x4008, 8) = copy((const, 0x0, 8)) | (register, 0x4008, 8) | (const, 0x0, 8) | inferred |
| 52 | 0x3577e8 | (ram, 0x327dd0, 8)((register, 0x4000, 4), (register, 0x4008, 8)) |  | (ram, 0x327dd0, 8), (register, 0x4000, 4), (register, 0x4008, 8) | inferred |
| 53 | 0x3577e8 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 54 | 0x3577e8 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 55 | 0x3577f0 | (ram, 0x331a90, 8)((register, 0x4000, 8)) |  | (ram, 0x331a90, 8), (register, 0x4000, 8) | inferred |
| 56 | 0x357808 | (ram, 0x32e130, 8)((const, 0x0, 8), (const, 0x0, 1)) |  | (ram, 0x32e130, 8), (const, 0x0, 8), (const, 0x0, 1) | inferred |
| 57 | 0x357808 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x357738\n0x357758"]
    BB1["Block 1\n0x35775c\n0x357760"]
    BB2["Block 2\n0x357798\n0x3577a0"]
    BB3["Block 3\n0x3577a4\n0x3577a4"]
    BB4["Block 4\n0x3577c0\n0x3577c4"]
    BB5["Block 5\n0x3577a8\n0x3577bc"]
    BB6["Block 6\n0x3577c8\n0x3577dc"]
    BB7["Block 7\n0x357764\n0x357778"]
    BB8["Block 8\n0x35777c\n0x35777c"]
    BB9["Block 9\n0x3577e0\n0x3577e4"]
    BB10["Block 10\n0x357780\n0x357794"]
    BB11["Block 11\n0x3577e8\n0x357808"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB7
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x357738 | 0x357758 | 0 | 2 |
| 1 | 0x35775c | 0x357760 | 1 | 2 |
| 2 | 0x357798 | 0x3577a0 | 2 | 2 |
| 3 | 0x3577a4 | 0x3577a4 | 1 | 2 |
| 4 | 0x3577c0 | 0x3577c4 | 2 | 1 |
| 5 | 0x3577a8 | 0x3577bc | 1 | 1 |
| 6 | 0x3577c8 | 0x3577dc | 2 | 0 |
| 7 | 0x357764 | 0x357778 | 1 | 2 |
| 8 | 0x35777c | 0x35777c | 1 | 2 |
| 9 | 0x3577e0 | 0x3577e4 | 2 | 1 |
| 10 | 0x357780 | 0x357794 | 1 | 1 |
| 11 | 0x3577e8 | 0x357808 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x357738\n0x35775b"]
    BB1["Block 1\n0x35775c\n0x357763"]
    BB2["Block 2\n0x357764\n0x35777b"]
    BB3["Block 3\n0x35777c\n0x35777f"]
    BB4["Block 4\n0x357780\n0x357797"]
    BB5["Block 5\n0x357798\n0x3577a3"]
    BB6["Block 6\n0x3577a4\n0x3577a7"]
    BB7["Block 7\n0x3577a8\n0x3577bf"]
    BB8["Block 8\n0x3577c0\n0x3577c7"]
    BB9["Block 9\n0x3577c8\n0x3577df"]
    BB10["Block 10\n0x3577e0\n0x3577e7"]
    BB11["Block 11\n0x3577e8\n0x35780b"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB10
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB11
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x357738 | 0x35775b | 9 |
| 1 | 0x35775c | 0x357763 | 2 |
| 2 | 0x357764 | 0x35777b | 6 |
| 3 | 0x35777c | 0x35777f | 1 |
| 4 | 0x357780 | 0x357797 | 6 |
| 5 | 0x357798 | 0x3577a3 | 3 |
| 6 | 0x3577a4 | 0x3577a7 | 1 |
| 7 | 0x3577a8 | 0x3577bf | 6 |
| 8 | 0x3577c0 | 0x3577c7 | 2 |
| 9 | 0x3577c8 | 0x3577df | 6 |
| 10 | 0x3577e0 | 0x3577e7 | 2 |
| 11 | 0x3577e8 | 0x35780b | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 3 | 5 |
| 2 | 6 |
| 1 | 7 |
| 7 | 8 |
| 7 | 9 |
| 8 | 10 |
| 7 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | instanceData | RxOpenGLMeshInstanceData * |
| parameter | baseTexture | RwTexture * |
| parameter | flags | typedef RwUInt32 dword |
| parameter | uvanimDataVoid | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32e130, 8) |
| call_arg | callee: (ram, 0x32e910, 8) |
| call_arg | callee: (ram, 0x32e910, 8) |
| call_arg | callee: (ram, 0x327dd0, 8) |
| call_arg | callee: (ram, 0x331a90, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x327dd0, 8) |
| call_arg | callee: (ram, 0x331a90, 8) |
| call_arg | callee: (ram, 0x32e130, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    openglUVAnimRender["openglUVAnimRender"]
    emu_SetTextureMatrixEnabled_callee["emu_SetTextureMatrixEnabled"]
    openglUVAnimRender -->|"call"| emu_SetTextureMatrixEnabled_callee
    _rwOpenGLSetRenderStateNoExtras_callee["_rwOpenGLSetRenderStateNoExtras"]
    openglUVAnimRender -->|"call"| _rwOpenGLSetRenderStateNoExtras_callee
    _rwOpenGLSetRenderStateNoExtras_callee["_rwOpenGLSetRenderStateNoExtras"]
    openglUVAnimRender -->|"call"| _rwOpenGLSetRenderStateNoExtras_callee
    _rwOpenGLSetRenderState_callee["_rwOpenGLSetRenderState"]
    openglUVAnimRender -->|"call"| _rwOpenGLSetRenderState_callee
    DrawStored_callee["DrawStored"]
    openglUVAnimRender -->|"call"| DrawStored_callee
    _rwOpenGLSetRenderState_callee["_rwOpenGLSetRenderState"]
    openglUVAnimRender -->|"call"| _rwOpenGLSetRenderState_callee
    DrawStored_callee["DrawStored"]
    openglUVAnimRender -->|"call"| DrawStored_callee
    emu_SetTextureMatrixEnabled_callee["emu_SetTextureMatrixEnabled"]
    openglUVAnimRender -->|"call"| emu_SetTextureMatrixEnabled_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `emu_SetTextureMatrixEnabled` | `—` | `0x32e130` | `0x35776c` | No | Yes | emu_SetTextureMatrixEnabled |
| `_rwOpenGLSetRenderStateNoExtras` | `—` | `0x32e910` | `0x357788` | No | Yes | _rwOpenGLSetRenderStateNoExtras |
| `_rwOpenGLSetRenderStateNoExtras` | `—` | `0x32e910` | `0x3577b0` | No | Yes | _rwOpenGLSetRenderStateNoExtras |
| `_rwOpenGLSetRenderState` | `—` | `0x327dd0` | `0x3577c8` | No | Yes | _rwOpenGLSetRenderState |
| `DrawStored` | `RxOpenGLMeshInstanceData` | `0x331a90` | `0x3577dc` | No | Yes | DrawStored |
| `_rwOpenGLSetRenderState` | `—` | `0x327dd0` | `0x3577e8` | No | Yes | _rwOpenGLSetRenderState |
| `DrawStored` | `RxOpenGLMeshInstanceData` | `0x331a90` | `0x3577f0` | No | Yes | DrawStored |
| `emu_SetTextureMatrixEnabled` | `—` | `0x32e130` | `0x357808` | No | Yes | emu_SetTextureMatrixEnabled |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x867b38` | — | — | INDIRECTION | No | Yes |
| `0x88b898` | — | — | DATA | No | Yes |
| `0x3571ac` | _rpMatFXPipelinesCreate | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | openglUVAnimRender | — | WRITE | Yes | Yes |
