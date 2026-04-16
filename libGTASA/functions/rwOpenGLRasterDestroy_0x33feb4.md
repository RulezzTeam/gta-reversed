# Function: `_rwOpenGLRasterDestroy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x33feb4` |
| **Signature** | `RwBool _rwOpenGLRasterDestroy(void * inOut, void * ras, RwInt32 flags)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 51 |
| **Body Range** | `0x33feb4` .. `0x33ff7f` |

## Function Metadata

**Comment:**

baintogl.cpp:1347
DWARF DIE: 16ad9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x33feb4
 * Signature: RwBool _rwOpenGLRasterDestroy(void * inOut, void * ras, RwInt32 flags)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwOpenGLGetRenderState @ 0x3302e0 | (global)
 * CALLEE: _rwOpenGLSetRenderState @ 0x327dd0 | (global)
 * CALLEE: Delete @ 0x32ae60 | RQRenderTarget
 * CALLEE: Delete @ 0x31d790 | RQTexture
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: void * | void
 * TYPE: undefined8 * | undefined8
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

/* baintogl.cpp:1347
   DWARF DIE: 16ad9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool _rwOpenGLRasterDestroy(void *inOut,void *ras,RwInt32 flags)

{
  undefined8 *puVar1;
  void *local_28;
  
                    /* Unresolved local var: RwRaster * raster@[???]
                       Unresolved local var: _rwGlRasterExt * rasExt@[???]
                       Unresolved local var: RwRaster * boundRaster@[???] */
  puVar1 = (undefined8 *)((long)ras + (long)RasterExtOffset);
  _rwOpenGLGetRenderState(rwRENDERSTATETEXTURERASTER,&local_28);
  if (local_28 == ras) {
    _rwOpenGLSetRenderState(rwRENDERSTATETEXTURERASTER,(void *)0x0);
  }
  if ((*(char *)((long)ras + 0x2c) == '\x05') &&
     ((RQRenderTarget *)puVar1[4] != (RQRenderTarget *)0x0)) {
    RQRenderTarget::Delete((RQRenderTarget *)puVar1[4]);
  }
  else if ((RQTexture *)*puVar1 != (RQTexture *)0x0) {
    RQTexture::Delete((RQTexture *)*puVar1);
    *puVar1 = 0;
  }
  if (*(void **)ras == ras) {
    if (*(void **)((long)ras + 8) != (void *)0x0) {
      (*(dgGGlobals.memFuncs)->rwfree)(*(void **)((long)ras + 8));
    }
    if (*(void **)((long)ras + 0x10) != (void *)0x0) {
      (*(dgGGlobals.memFuncs)->rwfree)(*(void **)((long)ras + 0x10));
    }
  }
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33fed4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x33fed8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x990108, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x33fedc` | **INT_ADD** | `(unique, 0x1000007f, 8)` | `(unique, 0x10000077, 8), (register, 0x4040, 8)` | Integer addition |
| 3 | `0x33fedc` | **CAST** | `(unique, 0x10000077, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 4 | `0x33fedc` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000007f, 8)` | Type cast without changing bit representation |
| 5 | `0x33fee0` | **CALL** | `` | `(ram, 0x3302e0, 8), (const, 0x1, 4), (unique, 0x23700, 8)` | Direct function call |
| 6 | `0x33fee0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x33fee0` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x33fee0` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x33fee8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffd8, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 10 | `0x33feec` | **CBRANCH** | `` | `(ram, 0x33fefc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x33fef8` | **CALL** | `` | `(ram, 0x327dd0, 8), (const, 0x1, 4), (const, 0x0, 8)` | Direct function call |
| 12 | `0x33fef8` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x33fef8` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x33fefc` | **INT_ADD** | `(unique, 0x1000008f, 8)` | `(unique, 0x10000087, 8), (const, 0x2c, 8)` | Integer addition |
| 15 | `0x33fefc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 16 | `0x33fefc` | **MULTIEQUAL** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (ram, 0x990100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x33fefc` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x33fefc` | **CAST** | `(unique, 0x10000087, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 19 | `0x33fefc` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000008f, 8)` | Type cast without changing bit representation |
| 20 | `0x33ff00` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 1)` | Integer equality comparison (==) |
| 21 | `0x33ff04` | **CBRANCH** | `` | `(ram, 0x33ff18, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x33ff08` | **LOAD** | `(unique, 0x10000097, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x33ff08` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x33ff08` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000097, 8)` | Type cast without changing bit representation |
| 25 | `0x33ff0c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 26 | `0x33ff0c` | **CBRANCH** | `` | `(ram, 0x33ff18, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 27 | `0x33ff10` | **CALL** | `` | `(ram, 0x32ae60, 8), (register, 0x4000, 8)` | Direct function call |
| 28 | `0x33ff10` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x33ff10` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x33ff14` | **BRANCH** | `` | `(ram, 0x33ff28, 1)` | Unconditional jump to target address |
| 31 | `0x33ff18` | **LOAD** | `(unique, 0x1000009f, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 32 | `0x33ff18` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000009f, 8)` | Type cast without changing bit representation |
| 33 | `0x33ff1c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 34 | `0x33ff1c` | **CBRANCH** | `` | `(ram, 0x33ff28, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 35 | `0x33ff20` | **CALL** | `` | `(ram, 0x31d790, 8), (register, 0x4000, 8)` | Direct function call |
| 36 | `0x33ff20` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x33ff20` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x33ff24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8)` | Store value to memory address |
| 39 | `0x33ff24` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x33ff24` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x33ff28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a7, 8)` | Load value from memory address |
| 42 | `0x33ff28` | **MULTIEQUAL** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (ram, 0x990100, 8), (ram, 0x990100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x33ff28` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x33ff28` | **CAST** | `(unique, 0x100000a7, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 45 | `0x33ff2c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 46 | `0x33ff30` | **CBRANCH** | `` | `(ram, 0x33ff6c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 47 | `0x33ff34` | **INT_ADD** | `(unique, 0x100000b7, 8)` | `(unique, 0x100000af, 8), (const, 0x8, 8)` | Integer addition |
| 48 | `0x33ff34` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 49 | `0x33ff34` | **CAST** | `(unique, 0x100000af, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 50 | `0x33ff34` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000b7, 8)` | Type cast without changing bit representation |
| 51 | `0x33ff38` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 52 | `0x33ff38` | **CBRANCH** | `` | `(ram, 0x33ff50, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 53 | `0x33ff48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x33ff48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x990100, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x33ff4c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 56 | `0x33ff4c` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x33ff4c` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x33ff50` | **INT_ADD** | `(unique, 0x100000c7, 8)` | `(unique, 0x100000bf, 8), (const, 0x10, 8)` | Integer addition |
| 59 | `0x33ff50` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 60 | `0x33ff50` | **MULTIEQUAL** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (ram, 0x990100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x33ff50` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x33ff50` | **CAST** | `(unique, 0x100000bf, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 63 | `0x33ff50` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000c7, 8)` | Type cast without changing bit representation |
| 64 | `0x33ff54` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 65 | `0x33ff54` | **CBRANCH** | `` | `(ram, 0x33ff6c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 66 | `0x33ff64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 67 | `0x33ff64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x990100, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x33ff68` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 69 | `0x33ff68` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x33ff68` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x33ff6c` | **MULTIEQUAL** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (ram, 0x990100, 8), (ram, 0x990100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x33ff6c` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x33ff7c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 74 | `0x33ff7c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 75 | `0x33ff7c` | **COPY** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8)` | Direct copy/assignment of a value |
| 76 | `0x33ff7c` | **COPY** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 331 | 331 | 0 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 50 | 331 | 281 |
| puVar1 | (unique, 0x24100, 8) | ? | — | 147 | 415 | 268 |
| inOut | (register, 0x4000, 8) | ? | — | — | — | — |
| ras | (register, 0x4008, 8) | ? | — | 50 | 423 | 373 |
| flags | (register, 0x4010, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| inOut | void * | 1 |
| ras | void * | 1 |
| flags | typedef RwInt32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 14

## Decompiler AST

Nodes: 168 | Edges: 167

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x33feb4 | — |
| block_1 | BlockNode | B1 | 0x33fef0 | — |
| block_2 | BlockNode | B2 | 0x33fefc | — |
| block_3 | BlockNode | B3 | 0x33ff08 | — |
| block_4 | BlockNode | B4 | 0x33ff18 | — |
| block_5 | BlockNode | B5 | 0x33ff20 | — |
| block_6 | BlockNode | B6 | 0x33ff10 | — |
| block_7 | BlockNode | B7 | 0x33ff28 | — |
| block_8 | BlockNode | B8 | 0x33ff34 | — |
| block_9 | BlockNode | B9 | 0x33ff3c | — |
| block_10 | BlockNode | B10 | 0x33ff50 | — |
| block_11 | BlockNode | B11 | 0x33ff58 | — |
| block_12 | BlockNode | B12 | 0x33ff6c | — |
| stmt_0 | StmtNode | assignment | 0x33fed4 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x33fed8 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (ram, 0x990108, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x33fedc | 2 |
| expr_5 | ExprNode | (unique, 0x1000007f, 8) (unique, 0x10000077, 8), (register, 0x4040, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x33fedc | 3 |
| expr_7 | ExprNode | (unique, 0x10000077, 8) (register, 0x4008, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x33fedc | 4 |
| expr_9 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000007f, 8) | — | — |
| stmt_10 | StmtNode | call | 0x33fee0 | 5 |
| expr_11 | ExprNode | None (ram, 0x3302e0, 8), (const, 0x1, 4), (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x33fee0 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x2b, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x33fee0 | 7 |
| expr_15 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8), (const, 0x2b, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x33fee0 | 8 |
| expr_17 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x2b, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x33fee8 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffd8, 8), (register, 0x4008, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x33feec | 10 |
| expr_21 | ExprNode | None (ram, 0x33fefc, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | call | 0x33fef8 | 11 |
| expr_23 | ExprNode | None (ram, 0x327dd0, 8), (const, 0x1, 4), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x33fef8 | 12 |
| expr_25 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8), (const, 0x3c, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x33fef8 | 13 |
| expr_27 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x3c, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x33fefc | 14 |
| expr_29 | ExprNode | (unique, 0x1000008f, 8) (unique, 0x10000087, 8), (const, 0x2c, 8) | — | — |
| stmt_30 | StmtNode | load | 0x33fefc | 15 |
| expr_31 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x33fefc | 16 |
| expr_33 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8), (ram, 0x990100, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x33fefc | 17 |
| expr_35 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (ram, 0x990108, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x33fefc | 18 |
| expr_37 | ExprNode | (unique, 0x10000087, 8) (register, 0x4008, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x33fefc | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000008f, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x33ff00 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x5, 1) | — | — |
| stmt_42 | StmtNode | branch | 0x33ff04 | 21 |
| expr_43 | ExprNode | None (ram, 0x33ff18, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | load | 0x33ff08 | 22 |
| expr_45 | ExprNode | (unique, 0x10000097, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x33ff08 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x33ff08 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (unique, 0x10000097, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x33ff0c | 25 |
| expr_51 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x33ff0c | 26 |
| expr_53 | ExprNode | None (ram, 0x33ff18, 1), (unique, 0x31600, 1) | — | — |
| stmt_54 | StmtNode | call | 0x33ff10 | 27 |
| expr_55 | ExprNode | None (ram, 0x32ae60, 8), (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x33ff10 | 28 |
| expr_57 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8), (const, 0x51, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x33ff10 | 29 |
| expr_59 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x51, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x33ff14 | 30 |
| expr_61 | ExprNode | None (ram, 0x33ff28, 1) | — | — |
| stmt_62 | StmtNode | load | 0x33ff18 | 31 |
| expr_63 | ExprNode | (unique, 0x1000009f, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x33ff18 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (unique, 0x1000009f, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x33ff1c | 33 |
| expr_67 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x33ff1c | 34 |
| expr_69 | ExprNode | None (ram, 0x33ff28, 1), (unique, 0x31600, 1) | — | — |
| stmt_70 | StmtNode | call | 0x33ff20 | 35 |
| expr_71 | ExprNode | None (ram, 0x31d790, 8), (register, 0x4000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x33ff20 | 36 |
| expr_73 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8), (const, 0x97, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x33ff20 | 37 |
| expr_75 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x97, 4) | — | — |
| stmt_76 | StmtNode | store | 0x33ff24 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x33ff24 | 39 |
| expr_79 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8), (const, 0x9a, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x33ff24 | 40 |
| expr_81 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x9a, 4) | — | — |
| stmt_82 | StmtNode | load | 0x33ff28 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000a7, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x33ff28 | 42 |
| expr_85 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8), (ram, 0x990100, 8), (ram, 0x990100, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x33ff28 | 43 |
| expr_87 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x990108, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x33ff28 | 44 |
| expr_89 | ExprNode | (unique, 0x100000a7, 8) (register, 0x4008, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x33ff2c | 45 |
| expr_91 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x33ff30 | 46 |
| expr_93 | ExprNode | None (ram, 0x33ff6c, 1), (register, 0x108, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x33ff34 | 47 |
| expr_95 | ExprNode | (unique, 0x100000b7, 8) (unique, 0x100000af, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | load | 0x33ff34 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x33ff34 | 49 |
| expr_99 | ExprNode | (unique, 0x100000af, 8) (register, 0x4008, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x33ff34 | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b7, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x33ff38 | 51 |
| expr_103 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x33ff38 | 52 |
| expr_105 | ExprNode | None (ram, 0x33ff50, 1), (unique, 0x31600, 1) | — | — |
| stmt_106 | StmtNode | load | 0x33ff48 | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x33ff48 | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (ram, 0x990100, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | call | 0x33ff4c | 55 |
| expr_111 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x33ff4c | 56 |
| expr_113 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8), (const, 0x6d, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x33ff4c | 57 |
| expr_115 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x6d, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x33ff50 | 58 |
| expr_117 | ExprNode | (unique, 0x100000c7, 8) (unique, 0x100000bf, 8), (const, 0x10, 8) | — | — |
| stmt_118 | StmtNode | load | 0x33ff50 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x33ff50 | 60 |
| expr_121 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8), (ram, 0x990100, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x33ff50 | 61 |
| expr_123 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (ram, 0x990108, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x33ff50 | 62 |
| expr_125 | ExprNode | (unique, 0x100000bf, 8) (register, 0x4008, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x33ff50 | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c7, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x33ff54 | 64 |
| expr_129 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | branch | 0x33ff54 | 65 |
| expr_131 | ExprNode | None (ram, 0x33ff6c, 1), (unique, 0x31600, 1) | — | — |
| stmt_132 | StmtNode | load | 0x33ff64 | 66 |
| expr_133 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x33ff64 | 67 |
| expr_135 | ExprNode | (unique, 0xc200, 8) (ram, 0x990100, 8), (const, 0x8, 8) | — | — |
| stmt_136 | StmtNode | call | 0x33ff68 | 68 |
| expr_137 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x33ff68 | 69 |
| expr_139 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8), (const, 0x7b, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x33ff68 | 70 |
| expr_141 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x7b, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x33ff6c | 71 |
| expr_143 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8), (ram, 0x990100, 8), (ram, 0x990100, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x33ff6c | 72 |
| expr_145 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x990108, 4) | — | — |
| stmt_146 | StmtNode | return | 0x33ff7c | 73 |
| expr_147 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x33ff7c | 74 |
| expr_149 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x33ff7c | 75 |
| expr_151 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x33ff7c | 76 |
| expr_153 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33fed4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 1 | 0x33fed8 | (register, 0x4040, 8) = int_sext((ram, 0x990108, 4)) | (register, 0x4040, 8) | (ram, 0x990108, 4) | inferred |
| 2 | 0x33fedc | (unique, 0x1000007f, 8) = (unique, 0x10000077, 8) + (register, 0x4040, 8) | (unique, 0x1000007f, 8) | (unique, 0x10000077, 8), (register, 0x4040, 8) | exact |
| 3 | 0x33fedc | (unique, 0x10000077, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000077, 8) | (register, 0x4008, 8) | inferred |
| 4 | 0x33fedc | (unique, 0x24100, 8) = cast((unique, 0x1000007f, 8)) | (unique, 0x24100, 8) | (unique, 0x1000007f, 8) | inferred |
| 5 | 0x33fee0 | (ram, 0x3302e0, 8)((const, 0x1, 4), (unique, 0x23700, 8)) |  | (ram, 0x3302e0, 8), (const, 0x1, 4), (unique, 0x23700, 8) | inferred |
| 6 | 0x33fee0 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x2b, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x2b, 4) | inferred |
| 7 | 0x33fee0 | (ram, 0x990100, 8) = indirect((ram, 0x990100, 8), (const, 0x2b, 4)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (const, 0x2b, 4) | inferred |
| 8 | 0x33fee0 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x2b, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x2b, 4) | inferred |
| 9 | 0x33fee8 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffd8, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (stack, 0xffffffffffffffd8, 8), (register, 0x4008, 8) | inferred |
| 10 | 0x33feec | if ((register, 0x108, 1)) goto (ram, 0x33fefc, 1) |  | (ram, 0x33fefc, 1), (register, 0x108, 1) | inferred |
| 11 | 0x33fef8 | (ram, 0x327dd0, 8)((const, 0x1, 4), (const, 0x0, 8)) |  | (ram, 0x327dd0, 8), (const, 0x1, 4), (const, 0x0, 8) | inferred |
| 12 | 0x33fef8 | (ram, 0x990100, 8) = indirect((ram, 0x990100, 8), (const, 0x3c, 4)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (const, 0x3c, 4) | inferred |
| 13 | 0x33fef8 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x3c, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x3c, 4) | inferred |
| 14 | 0x33fefc | (unique, 0x1000008f, 8) = (unique, 0x10000087, 8) + (const, 0x2c, 8) | (unique, 0x1000008f, 8) | (unique, 0x10000087, 8), (const, 0x2c, 8) | exact |
| 15 | 0x33fefc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 16 | 0x33fefc | (ram, 0x990100, 8) = phi((ram, 0x990100, 8), (ram, 0x990100, 8)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (ram, 0x990100, 8) | inferred |
| 17 | 0x33fefc | (ram, 0x990108, 4) = phi((ram, 0x990108, 4), (ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (ram, 0x990108, 4) | inferred |
| 18 | 0x33fefc | (unique, 0x10000087, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000087, 8) | (register, 0x4008, 8) | inferred |
| 19 | 0x33fefc | (unique, 0xbc00, 8) = cast((unique, 0x1000008f, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000008f, 8) | inferred |
| 20 | 0x33ff00 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x5, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x5, 1) | inferred |
| 21 | 0x33ff04 | if ((register, 0x108, 1)) goto (ram, 0x33ff18, 1) |  | (ram, 0x33ff18, 1), (register, 0x108, 1) | inferred |
| 22 | 0x33ff08 | (unique, 0x10000097, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000097, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x33ff08 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 24 | 0x33ff08 | (register, 0x4000, 8) = cast((unique, 0x10000097, 8)) | (register, 0x4000, 8) | (unique, 0x10000097, 8) | inferred |
| 25 | 0x33ff0c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x33ff0c | if ((unique, 0x31600, 1)) goto (ram, 0x33ff18, 1) |  | (ram, 0x33ff18, 1), (unique, 0x31600, 1) | inferred |
| 27 | 0x33ff10 | (ram, 0x32ae60, 8)((register, 0x4000, 8)) |  | (ram, 0x32ae60, 8), (register, 0x4000, 8) | inferred |
| 28 | 0x33ff10 | (ram, 0x990100, 8) = indirect((ram, 0x990100, 8), (const, 0x51, 4)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (const, 0x51, 4) | inferred |
| 29 | 0x33ff10 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x51, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x51, 4) | inferred |
| 30 | 0x33ff14 | branch((ram, 0x33ff28, 1)) |  | (ram, 0x33ff28, 1) | inferred |
| 31 | 0x33ff18 | (unique, 0x1000009f, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000009f, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 32 | 0x33ff18 | (register, 0x4000, 8) = cast((unique, 0x1000009f, 8)) | (register, 0x4000, 8) | (unique, 0x1000009f, 8) | inferred |
| 33 | 0x33ff1c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x33ff1c | if ((unique, 0x31600, 1)) goto (ram, 0x33ff28, 1) |  | (ram, 0x33ff28, 1), (unique, 0x31600, 1) | inferred |
| 35 | 0x33ff20 | (ram, 0x31d790, 8)((register, 0x4000, 8)) |  | (ram, 0x31d790, 8), (register, 0x4000, 8) | inferred |
| 36 | 0x33ff20 | (ram, 0x990100, 8) = indirect((ram, 0x990100, 8), (const, 0x97, 4)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (const, 0x97, 4) | inferred |
| 37 | 0x33ff20 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x97, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x97, 4) | inferred |
| 38 | 0x33ff24 | *((unique, 0x24100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | exact |
| 39 | 0x33ff24 | (ram, 0x990100, 8) = indirect((ram, 0x990100, 8), (const, 0x9a, 4)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (const, 0x9a, 4) | inferred |
| 40 | 0x33ff24 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x9a, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x9a, 4) | inferred |
| 41 | 0x33ff28 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000a7, 8) | exact |
| 42 | 0x33ff28 | (ram, 0x990100, 8) = phi((ram, 0x990100, 8), (ram, 0x990100, 8), (ram, 0x990100, 8)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (ram, 0x990100, 8), (ram, 0x990100, 8) | inferred |
| 43 | 0x33ff28 | (ram, 0x990108, 4) = phi((ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x990108, 4) | inferred |
| 44 | 0x33ff28 | (unique, 0x100000a7, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000a7, 8) | (register, 0x4008, 8) | inferred |
| 45 | 0x33ff2c | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 46 | 0x33ff30 | if ((register, 0x108, 1)) goto (ram, 0x33ff6c, 1) |  | (ram, 0x33ff6c, 1), (register, 0x108, 1) | inferred |
| 47 | 0x33ff34 | (unique, 0x100000b7, 8) = (unique, 0x100000af, 8) + (const, 0x8, 8) | (unique, 0x100000b7, 8) | (unique, 0x100000af, 8), (const, 0x8, 8) | exact |
| 48 | 0x33ff34 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 49 | 0x33ff34 | (unique, 0x100000af, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000af, 8) | (register, 0x4008, 8) | inferred |
| 50 | 0x33ff34 | (unique, 0xc200, 8) = cast((unique, 0x100000b7, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b7, 8) | inferred |
| 51 | 0x33ff38 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x33ff38 | if ((unique, 0x31600, 1)) goto (ram, 0x33ff50, 1) |  | (ram, 0x33ff50, 1), (unique, 0x31600, 1) | inferred |
| 53 | 0x33ff48 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x33ff48 | (unique, 0xc200, 8) = ptrsub((ram, 0x990100, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0x990100, 8), (const, 0x8, 8) | inferred |
| 55 | 0x33ff4c | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 56 | 0x33ff4c | (ram, 0x990100, 8) = indirect((ram, 0x990100, 8), (const, 0x6d, 4)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (const, 0x6d, 4) | inferred |
| 57 | 0x33ff4c | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x6d, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x6d, 4) | inferred |
| 58 | 0x33ff50 | (unique, 0x100000c7, 8) = (unique, 0x100000bf, 8) + (const, 0x10, 8) | (unique, 0x100000c7, 8) | (unique, 0x100000bf, 8), (const, 0x10, 8) | exact |
| 59 | 0x33ff50 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 60 | 0x33ff50 | (ram, 0x990100, 8) = phi((ram, 0x990100, 8), (ram, 0x990100, 8)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (ram, 0x990100, 8) | inferred |
| 61 | 0x33ff50 | (ram, 0x990108, 4) = phi((ram, 0x990108, 4), (ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (ram, 0x990108, 4) | inferred |
| 62 | 0x33ff50 | (unique, 0x100000bf, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000bf, 8) | (register, 0x4008, 8) | inferred |
| 63 | 0x33ff50 | (unique, 0xc200, 8) = cast((unique, 0x100000c7, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c7, 8) | inferred |
| 64 | 0x33ff54 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 65 | 0x33ff54 | if ((unique, 0x31600, 1)) goto (ram, 0x33ff6c, 1) |  | (ram, 0x33ff6c, 1), (unique, 0x31600, 1) | inferred |
| 66 | 0x33ff64 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 67 | 0x33ff64 | (unique, 0xc200, 8) = ptrsub((ram, 0x990100, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0x990100, 8), (const, 0x8, 8) | inferred |
| 68 | 0x33ff68 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 69 | 0x33ff68 | (ram, 0x990100, 8) = indirect((ram, 0x990100, 8), (const, 0x7b, 4)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (const, 0x7b, 4) | inferred |
| 70 | 0x33ff68 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x7b, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x7b, 4) | inferred |
| 71 | 0x33ff6c | (ram, 0x990100, 8) = phi((ram, 0x990100, 8), (ram, 0x990100, 8), (ram, 0x990100, 8)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (ram, 0x990100, 8), (ram, 0x990100, 8) | inferred |
| 72 | 0x33ff6c | (ram, 0x990108, 4) = phi((ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x990108, 4) | inferred |
| 73 | 0x33ff7c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 74 | 0x33ff7c | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 75 | 0x33ff7c | (ram, 0x990100, 8) = copy((ram, 0x990100, 8)) | (ram, 0x990100, 8) | (ram, 0x990100, 8) | inferred |
| 76 | 0x33ff7c | (ram, 0x990108, 4) = copy((ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x33feb4\n0x33feec"]
    BB1["Block 1\n0x33fef0\n0x33fef8"]
    BB2["Block 2\n0x33fefc\n0x33ff04"]
    BB3["Block 3\n0x33ff08\n0x33ff0c"]
    BB4["Block 4\n0x33ff18\n0x33ff1c"]
    BB5["Block 5\n0x33ff20\n0x33ff24"]
    BB6["Block 6\n0x33ff10\n0x33ff14"]
    BB7["Block 7\n0x33ff28\n0x33ff30"]
    BB8["Block 8\n0x33ff34\n0x33ff38"]
    BB9["Block 9\n0x33ff3c\n0x33ff4c"]
    BB10["Block 10\n0x33ff50\n0x33ff54"]
    BB11["Block 11\n0x33ff58\n0x33ff68"]
    BB12["Block 12\n0x33ff6c\n0x33ff7c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x33feb4 | 0x33feec | 0 | 2 |
| 1 | 0x33fef0 | 0x33fef8 | 1 | 1 |
| 2 | 0x33fefc | 0x33ff04 | 2 | 2 |
| 3 | 0x33ff08 | 0x33ff0c | 1 | 2 |
| 4 | 0x33ff18 | 0x33ff1c | 2 | 2 |
| 5 | 0x33ff20 | 0x33ff24 | 1 | 1 |
| 6 | 0x33ff10 | 0x33ff14 | 1 | 1 |
| 7 | 0x33ff28 | 0x33ff30 | 3 | 2 |
| 8 | 0x33ff34 | 0x33ff38 | 1 | 2 |
| 9 | 0x33ff3c | 0x33ff4c | 1 | 1 |
| 10 | 0x33ff50 | 0x33ff54 | 2 | 2 |
| 11 | 0x33ff58 | 0x33ff68 | 1 | 1 |
| 12 | 0x33ff6c | 0x33ff7c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x33feb4\n0x33feef"]
    BB1["Block 1\n0x33fef0\n0x33fefb"]
    BB2["Block 2\n0x33fefc\n0x33ff07"]
    BB3["Block 3\n0x33ff08\n0x33ff0f"]
    BB4["Block 4\n0x33ff10\n0x33ff17"]
    BB5["Block 5\n0x33ff18\n0x33ff1f"]
    BB6["Block 6\n0x33ff20\n0x33ff27"]
    BB7["Block 7\n0x33ff28\n0x33ff33"]
    BB8["Block 8\n0x33ff34\n0x33ff3b"]
    BB9["Block 9\n0x33ff3c\n0x33ff4f"]
    BB10["Block 10\n0x33ff50\n0x33ff57"]
    BB11["Block 11\n0x33ff58\n0x33ff6b"]
    BB12["Block 12\n0x33ff6c\n0x33ff7f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB7
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x33feb4 | 0x33feef | 15 |
| 1 | 0x33fef0 | 0x33fefb | 3 |
| 2 | 0x33fefc | 0x33ff07 | 3 |
| 3 | 0x33ff08 | 0x33ff0f | 2 |
| 4 | 0x33ff10 | 0x33ff17 | 2 |
| 5 | 0x33ff18 | 0x33ff1f | 2 |
| 6 | 0x33ff20 | 0x33ff27 | 2 |
| 7 | 0x33ff28 | 0x33ff33 | 3 |
| 8 | 0x33ff34 | 0x33ff3b | 2 |
| 9 | 0x33ff3c | 0x33ff4f | 5 |
| 10 | 0x33ff50 | 0x33ff57 | 2 |
| 11 | 0x33ff58 | 0x33ff6b | 5 |
| 12 | 0x33ff6c | 0x33ff7f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 3 | 6 |
| 2 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 7 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | inOut | void * |
| parameter | ras | void * |
| parameter | flags | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3302e0, 8) |
| call_arg | callee: (ram, 0x327dd0, 8) |
| call_arg | callee: (ram, 0x32ae60, 8) |
| call_arg | callee: (ram, 0x31d790, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwOpenGLRasterDestroy["_rwOpenGLRasterDestroy"]
    _rwOpenGLGetRenderState_callee["_rwOpenGLGetRenderState"]
    _rwOpenGLRasterDestroy -->|"call"| _rwOpenGLGetRenderState_callee
    _rwOpenGLSetRenderState_callee["_rwOpenGLSetRenderState"]
    _rwOpenGLRasterDestroy -->|"call"| _rwOpenGLSetRenderState_callee
    Delete_callee["Delete"]
    _rwOpenGLRasterDestroy -->|"call"| Delete_callee
    Delete_callee["Delete"]
    _rwOpenGLRasterDestroy -->|"call"| Delete_callee
    None_callee[""]
    _rwOpenGLRasterDestroy --->|"indirect"| None_callee
    None_callee[""]
    _rwOpenGLRasterDestroy --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwOpenGLGetRenderState` | `—` | `0x3302e0` | `0x33fee0` | No | Yes | _rwOpenGLGetRenderState |
| `_rwOpenGLSetRenderState` | `—` | `0x327dd0` | `0x33fef8` | No | Yes | _rwOpenGLSetRenderState |
| `Delete` | `RQRenderTarget` | `0x32ae60` | `0x33ff10` | No | Yes | Delete |
| `Delete` | `RQTexture` | `0x31d790` | `0x33ff20` | No | Yes | Delete |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x33ff4c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x33ff68` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x921fa8` | — | — | DATA | No | Yes |
| `0x866f40` | — | — | INDIRECTION | No | Yes |
| `0x8886d8` | — | — | DATA | No | Yes |
