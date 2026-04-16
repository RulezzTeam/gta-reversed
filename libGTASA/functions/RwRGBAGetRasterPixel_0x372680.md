# Function: `RwRGBAGetRasterPixel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x372680` |
| **Signature** | `RwRGBA * RwRGBAGetRasterPixel(RwRGBA * rgbOut, RwRaster * raster, RwInt32 x, RwInt32 y)` |
| **Return Type** | `RwRGBA *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 55 |
| **Body Range** | `0x372680` .. `0x37275b` |

## Function Metadata

**Comment:**

baimras.cpp:310
DWARF DIE: e691b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x372680
 * Signature: RwRGBA * RwRGBAGetRasterPixel(RwRGBA * rgbOut, RwRaster * raster, RwInt32 x, RwInt32 y)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwRasterCreate @ 0x31a980 | (global)
 * CALLEE: RwRasterSubRaster @ 0x331850 | (global)
 * CALLEE: RwImageCreate @ 0x3193a0 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: RwImageDestroy @ 0x32edd0 | (global)
 * CALLEE: RwRasterDestroy @ 0x31a780 | (global)
 * TYPE: RwRGBA * | RwRGBA
 * TYPE: RwRaster * | RwRaster
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: RwImage * | RwImage
 * TYPE: /DWARF/batypes.h/RwRect
pack()
Structure RwRect {
   0   RwInt32   4   x   ""
   4   RwInt32   4   y | /DWARF/batypes.h/RwRect
pack()
Structure RwRect {
   0   RwInt32   4   x   ""
   4   RwInt32   4   y   ""
   8   RwInt32   4   w   ""
   12   RwInt32   4   h   ""
}
Length: 16 Alignment: 4
 */

/* baimras.cpp:310
   DWARF DIE: e691b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwRGBA * RwRGBAGetRasterPixel(RwRGBA *rgbOut,RwRaster *raster,RwInt32 x,RwInt32 y)

{
  RwRaster *subRaster;
  RwRaster *pRVar1;
  RwImage *image;
  RwRect local_50;
  
                    /* Unresolved local var: RwRaster * subRaster@[???] */
  subRaster = RwRasterCreate(0,0,0,0);
  if (subRaster != (RwRaster *)0x0) {
    local_50.w = 1;
    local_50.h = 1;
                    /* Begin: lexical_block_0
                       Unresolved local var: RwRect rRect@[???] */
    local_50.x = x;
    local_50.y = y;
    pRVar1 = RwRasterSubRaster(subRaster,raster,&local_50);
                    /* Begin: lexical_block_0_0
                       Unresolved local var: RwImage * ipImage@[???] */
    if ((pRVar1 != (RwRaster *)0x0) && (image = RwImageCreate(1,1,0x20), image != (RwImage *)0x0)) {
      image->cpPixels = (RwUInt8 *)rgbOut;
                    /* Begin: inline RwImage * RwImageSetFromRaster(RwImage * image, RwRaster *
                       raster) */
      (**(code **)((long)RwEngineInstance + 0xb0))(image,subRaster,0);
      RwImageDestroy(image);
      RwRasterDestroy(subRaster);
      return rgbOut;
    }
    RwRasterDestroy(subRaster);
  }
  return (RwRGBA *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x372680` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x3726b8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a980, 8), (const, 0x0, 4), (const, 0x0, 4), (const, 0x0, 4)...` | Direct function call |
| 2 | `0x3726b8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x3726c0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x3726c0` | **CBRANCH** | `` | `(ram, 0x37273c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x3726d8` | **PIECE** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb8, 4)` | Concatenate two values into a larger one |
| 6 | `0x3726d8` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 7 | `0x3726d8` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 8 | `0x3726dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x331850, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 9 | `0x3726dc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x1000005a, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x3726dc` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x1000005e, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x3726dc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x3726dc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x3726dc` | **COPY** | `(unique, 0x1000005a, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 14 | `0x3726dc` | **COPY** | `(unique, 0x1000005e, 4)` | `(register, 0x4018, 4)` | Direct copy/assignment of a value |
| 15 | `0x3726e0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16 | `0x3726e0` | **CBRANCH** | `` | `(ram, 0x372734, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x3726f0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3193a0, 8), (const, 0x1, 4), (const, 0x1, 4), (const, 0x20, 4)` | Direct function call |
| 18 | `0x3726f0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x3726f0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x3726f0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x3726f0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x3726f8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 23 | `0x3726f8` | **CBRANCH** | `` | `(ram, 0x372734, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 24 | `0x3726fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000062, 8)` | Store value to memory address |
| 25 | `0x3726fc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x3726fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x3726fc` | **CAST** | `(unique, 0x10000062, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 28 | `0x372718` | **INT_ADD** | `(unique, 0x10000072, 8)` | `(unique, 0x1000006a, 8), (const, 0xb0, 8)` | Integer addition |
| 29 | `0x372718` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x372718` | **CAST** | `(unique, 0x1000006a, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 31 | `0x372718` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000072, 8)` | Type cast without changing bit representation |
| 32 | `0x37271c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 33 | `0x37271c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x37271c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x37271c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x37271c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x372724` | **CALL** | `` | `(ram, 0x32edd0, 8), (register, 0x4000, 8)` | Direct function call |
| 38 | `0x372724` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x372724` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x372724` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x372724` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x37272c` | **CALL** | `` | `(ram, 0x31a780, 8), (register, 0x4000, 8)` | Direct function call |
| 43 | `0x37272c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x37272c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x37272c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x37272c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x372734` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x372734` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x372734` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x372734` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x372738` | **CALL** | `` | `(ram, 0x31a780, 8), (register, 0x4000, 8)` | Direct function call |
| 52 | `0x372738` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x372738` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x372738` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x372738` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x37273c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x372740` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 58 | `0x372740` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 59 | `0x372740` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 60 | `0x372758` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 61 | `0x372758` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 62 | `0x372758` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 63 | `0x372758` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CALLIND | Indirect (virtual/computed) function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| rgbOut | (register, 0x4000, 8) | ? | — | 410 | 420 | 10 |
| raster | (register, 0x4008, 8) | ? | — | 58 | 58 | 0 |
| x | (register, 0x4010, 4) | ? | — | 418 | 418 | 0 |
| image | (register, 0x4000, 8) | ? | — | 65 | 414 | 349 |
| y | (register, 0x4018, 4) | ? | — | 419 | 419 | 0 |
| subRaster | (register, 0x4000, 8) | ? | — | 41 | 124 | 83 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 58 | 59 | 1 |
| local_50 | (stack, 0xffffffffffffffb8, 8) | ? | — | 314 | 415 | 101 |
| local_50 | (stack, 0xffffffffffffffb8, 8) | ? | — | 314 | 322 | 8 |
| local_50 | (stack, 0xffffffffffffffb8, 8) | ? | — | 315 | 322 | 7 |
| local_50 | (stack, 0xffffffffffffffb8, 8) | ? | — | 317 | 318 | 1 |
| local_50 | (stack, 0xffffffffffffffb8, 8) | ? | — | 318 | 319 | 1 |
| local_50 | (stack, 0xffffffffffffffb8, 8) | ? | — | 319 | 319 | 0 |
| local_50 | (stack, 0xffffffffffffffb8, 8) | ? | — | 316 | 322 | 6 |
| local_50 | (stack, 0xffffffffffffffb8, 8) | ? | — | 316 | 316 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| rgbOut | RwRGBA * | 1 |
| raster | RwRaster * | 1 |
| x | typedef RwInt32 sdword | 1 |
| y | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| rgbOut | RwRGBA * | (register, 0x4000, 8) |
| image | RwImage * | (register, 0x4000, 8) |
| subRaster | RwRaster * | (register, 0x4000, 8) |
| pRVar1 | RwRaster * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_50 | (stack, 0xffffffffffffffb8, 8) | 0x372734 | INDIRECT@0x372738 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 34

## Decompiler AST

Nodes: 135 | Edges: 134

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x372680 | — |
| block_1 | BlockNode | B1 | 0x3726c4 | — |
| block_2 | BlockNode | B2 | 0x3726e4 | — |
| block_3 | BlockNode | B3 | 0x3726fc | — |
| block_4 | BlockNode | B4 | 0x372734 | — |
| block_5 | BlockNode | B5 | 0x37273c | — |
| stmt_0 | StmtNode | assignment | 0x372680 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_2 | StmtNode | call | 0x3726b8 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (ram, 0x31a980, 8), (const, 0x0, 4), (const, 0x0, 4), (... | — | — |
| stmt_4 | StmtNode | assignment | 0x3726b8 | 2 |
| expr_5 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x29, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3726c0 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x3726c0 | 4 |
| expr_9 | ExprNode | None (ram, 0x37273c, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x3726d8 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_12 | StmtNode | assignment | 0x3726d8 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffb8, 4) (const, 0x1, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3726d8 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffbc, 4) (const, 0x1, 4) | — | — |
| stmt_16 | StmtNode | call | 0x3726dc | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (ram, 0x331850, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_18 | StmtNode | assignment | 0x3726dc | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffb0, 4) (unique, 0x1000005a, 4), (const, 0x3a, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3726dc | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffb4, 4) (unique, 0x1000005e, 4), (const, 0x3a, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3726dc | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x3a, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3726dc | 12 |
| expr_25 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3a, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3726dc | 13 |
| expr_27 | ExprNode | (unique, 0x1000005a, 4) (register, 0x4010, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3726dc | 14 |
| expr_29 | ExprNode | (unique, 0x1000005e, 4) (register, 0x4018, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3726e0 | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x3726e0 | 16 |
| expr_33 | ExprNode | None (ram, 0x372734, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | call | 0x3726f0 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (ram, 0x3193a0, 8), (const, 0x1, 4), (const, 0x1, 4), (... | — | — |
| stmt_36 | StmtNode | assignment | 0x3726f0 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x41, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3726f0 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x41, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3726f0 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x41, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3726f0 | 21 |
| expr_43 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x41, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3726f8 | 22 |
| expr_45 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x3726f8 | 23 |
| expr_47 | ExprNode | None (ram, 0x372734, 1), (unique, 0x31600, 1) | — | — |
| stmt_48 | StmtNode | store | 0x3726fc | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000062, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3726fc | 25 |
| expr_51 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x46, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3726fc | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3726fc | 27 |
| expr_55 | ExprNode | (unique, 0x10000062, 8) (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x372718 | 28 |
| expr_57 | ExprNode | (unique, 0x10000072, 8) (unique, 0x1000006a, 8), (const, 0xb0, 8) | — | — |
| stmt_58 | StmtNode | load | 0x372718 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x372718 | 30 |
| expr_61 | ExprNode | (unique, 0x1000006a, 8) (ram, 0x99a358, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x372718 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000072, 8) | — | — |
| stmt_64 | StmtNode | call | 0x37271c | 32 |
| expr_65 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), (co... | — | — |
| stmt_66 | StmtNode | assignment | 0x37271c | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x54, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x37271c | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x54, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x37271c | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x54, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x37271c | 36 |
| expr_73 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x54, 4) | — | — |
| stmt_74 | StmtNode | call | 0x372724 | 37 |
| expr_75 | ExprNode | None (ram, 0x32edd0, 8), (register, 0x4000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x372724 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x57, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x372724 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x57, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x372724 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x57, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x372724 | 41 |
| expr_83 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x57, 4) | — | — |
| stmt_84 | StmtNode | call | 0x37272c | 42 |
| expr_85 | ExprNode | None (ram, 0x31a780, 8), (register, 0x4000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x37272c | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x5a, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x37272c | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x5a, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x37272c | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x5a, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x37272c | 46 |
| expr_93 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x5a, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x372734 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (stack, 0xffff... | — | — |
| stmt_96 | StmtNode | assignment | 0x372734 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_98 | StmtNode | assignment | 0x372734 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_100 | StmtNode | assignment | 0x372734 | 50 |
| expr_101 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_102 | StmtNode | call | 0x372738 | 51 |
| expr_103 | ExprNode | None (ram, 0x31a780, 8), (register, 0x4000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x372738 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x7c, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x372738 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x7c, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x372738 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x7c, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x372738 | 55 |
| expr_111 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x7c, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x37273c | 56 |
| expr_113 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x372740 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x372740 | 58 |
| expr_117 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x372740 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_120 | StmtNode | return | 0x372758 | 60 |
| expr_121 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x372758 | 61 |
| expr_123 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x372758 | 62 |
| expr_125 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_126 | StmtNode | return | 0x372758 | 63 |
| expr_127 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x372680 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 1 | 0x3726b8 | (register, 0x4000, 8) = (ram, 0x31a980, 8)((const, 0x0, 4), (const, 0x0, 4), (const, 0x0, 4), (const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x31a980, 8), (const, 0x0, 4), (const, 0x0, 4), (const, 0x0, ... | inferred |
| 2 | 0x3726b8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x29, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x29, 4) | inferred |
| 3 | 0x3726c0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x3726c0 | if ((unique, 0x31600, 1)) goto (ram, 0x37273c, 1) |  | (ram, 0x37273c, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x3726d8 | (stack, 0xffffffffffffffb8, 8) = piece((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 6 | 0x3726d8 | (stack, 0xffffffffffffffb8, 4) = copy((const, 0x1, 4)) | (stack, 0xffffffffffffffb8, 4) | (const, 0x1, 4) | inferred |
| 7 | 0x3726d8 | (stack, 0xffffffffffffffbc, 4) = copy((const, 0x1, 4)) | (stack, 0xffffffffffffffbc, 4) | (const, 0x1, 4) | inferred |
| 8 | 0x3726dc | (register, 0x4000, 8) = (ram, 0x331850, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x8, 8)) | (register, 0x4000, 8) | (ram, 0x331850, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 9 | 0x3726dc | (stack, 0xffffffffffffffb0, 4) = indirect((unique, 0x1000005a, 4), (const, 0x3a, 4)) | (stack, 0xffffffffffffffb0, 4) | (unique, 0x1000005a, 4), (const, 0x3a, 4) | inferred |
| 10 | 0x3726dc | (stack, 0xffffffffffffffb4, 4) = indirect((unique, 0x1000005e, 4), (const, 0x3a, 4)) | (stack, 0xffffffffffffffb4, 4) | (unique, 0x1000005e, 4), (const, 0x3a, 4) | inferred |
| 11 | 0x3726dc | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x3a, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x3a, 4) | inferred |
| 12 | 0x3726dc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3a, 4) | inferred |
| 13 | 0x3726dc | (unique, 0x1000005a, 4) = copy((register, 0x4010, 4)) | (unique, 0x1000005a, 4) | (register, 0x4010, 4) | inferred |
| 14 | 0x3726dc | (unique, 0x1000005e, 4) = copy((register, 0x4018, 4)) | (unique, 0x1000005e, 4) | (register, 0x4018, 4) | inferred |
| 15 | 0x3726e0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x3726e0 | if ((unique, 0x31600, 1)) goto (ram, 0x372734, 1) |  | (ram, 0x372734, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x3726f0 | (register, 0x4000, 8) = (ram, 0x3193a0, 8)((const, 0x1, 4), (const, 0x1, 4), (const, 0x20, 4)) | (register, 0x4000, 8) | (ram, 0x3193a0, 8), (const, 0x1, 4), (const, 0x1, 4), (const, 0x20, 4) | inferred |
| 18 | 0x3726f0 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x41, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x41, 4) | inferred |
| 19 | 0x3726f0 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x41, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x41, 4) | inferred |
| 20 | 0x3726f0 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x41, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x41, 4) | inferred |
| 21 | 0x3726f0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x41, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x41, 4) | inferred |
| 22 | 0x3726f8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x3726f8 | if ((unique, 0x31600, 1)) goto (ram, 0x372734, 1) |  | (ram, 0x372734, 1), (unique, 0x31600, 1) | inferred |
| 24 | 0x3726fc | *((unique, 0xc200, 8)) = (unique, 0x10000062, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000062, 8) | exact |
| 25 | 0x3726fc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x46, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x46, 4) | inferred |
| 26 | 0x3726fc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 27 | 0x3726fc | (unique, 0x10000062, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000062, 8) | (register, 0x4000, 8) | inferred |
| 28 | 0x372718 | (unique, 0x10000072, 8) = (unique, 0x1000006a, 8) + (const, 0xb0, 8) | (unique, 0x10000072, 8) | (unique, 0x1000006a, 8), (const, 0xb0, 8) | exact |
| 29 | 0x372718 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x372718 | (unique, 0x1000006a, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000006a, 8) | (ram, 0x99a358, 8) | inferred |
| 31 | 0x372718 | (unique, 0xc200, 8) = cast((unique, 0x10000072, 8)) | (unique, 0xc200, 8) | (unique, 0x10000072, 8) | inferred |
| 32 | 0x37271c | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4000, 8), (const, 0x0, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 33 | 0x37271c | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x54, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x54, 4) | inferred |
| 34 | 0x37271c | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x54, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x54, 4) | inferred |
| 35 | 0x37271c | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x54, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x54, 4) | inferred |
| 36 | 0x37271c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x54, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x54, 4) | inferred |
| 37 | 0x372724 | (ram, 0x32edd0, 8)((register, 0x4000, 8)) |  | (ram, 0x32edd0, 8), (register, 0x4000, 8) | inferred |
| 38 | 0x372724 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x57, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x57, 4) | inferred |
| 39 | 0x372724 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x57, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x57, 4) | inferred |
| 40 | 0x372724 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x57, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x57, 4) | inferred |
| 41 | 0x372724 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x57, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x57, 4) | inferred |
| 42 | 0x37272c | (ram, 0x31a780, 8)((register, 0x4000, 8)) |  | (ram, 0x31a780, 8), (register, 0x4000, 8) | inferred |
| 43 | 0x37272c | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x5a, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x5a, 4) | inferred |
| 44 | 0x37272c | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x5a, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x5a, 4) | inferred |
| 45 | 0x37272c | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x5a, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x5a, 4) | inferred |
| 46 | 0x37272c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x5a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x5a, 4) | inferred |
| 47 | 0x372734 | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 48 | 0x372734 | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 49 | 0x372734 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 50 | 0x372734 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 51 | 0x372738 | (ram, 0x31a780, 8)((register, 0x4000, 8)) |  | (ram, 0x31a780, 8), (register, 0x4000, 8) | inferred |
| 52 | 0x372738 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x7c, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x7c, 4) | inferred |
| 53 | 0x372738 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x7c, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x7c, 4) | inferred |
| 54 | 0x372738 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x7c, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x7c, 4) | inferred |
| 55 | 0x372738 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x7c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x7c, 4) | inferred |
| 56 | 0x37273c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 57 | 0x372740 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 58 | 0x372740 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 59 | 0x372740 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 60 | 0x372758 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 61 | 0x372758 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 62 | 0x372758 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 63 | 0x372758 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x372680\n0x3726c0"]
    BB1["Block 1\n0x3726c4\n0x3726e0"]
    BB2["Block 2\n0x3726e4\n0x3726f8"]
    BB3["Block 3\n0x3726fc\n0x372758"]
    BB4["Block 4\n0x372734\n0x372738"]
    BB5["Block 5\n0x37273c\n0x372758"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x372680 | 0x3726c0 | 0 | 2 |
| 1 | 0x3726c4 | 0x3726e0 | 1 | 2 |
| 2 | 0x3726e4 | 0x3726f8 | 1 | 2 |
| 3 | 0x3726fc | 0x372758 | 1 | 0 |
| 4 | 0x372734 | 0x372738 | 2 | 1 |
| 5 | 0x37273c | 0x372758 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x372680\n0x3726c3"]
    BB1["Block 1\n0x3726c4\n0x3726e3"]
    BB2["Block 2\n0x3726e4\n0x3726fb"]
    BB3["Block 3\n0x3726fc\n0x372733"]
    BB4["Block 4\n0x372734\n0x37273b"]
    BB5["Block 5\n0x37273c\n0x37273f"]
    BB6["Block 6\n0x372740\n0x37275b"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x372680 | 0x3726c3 | 17 |
| 1 | 0x3726c4 | 0x3726e3 | 8 |
| 2 | 0x3726e4 | 0x3726fb | 6 |
| 3 | 0x3726fc | 0x372733 | 14 |
| 4 | 0x372734 | 0x37273b | 2 |
| 5 | 0x37273c | 0x37273f | 1 |
| 6 | 0x372740 | 0x37275b | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | rgbOut | RwRGBA * |
| parameter | raster | RwRaster * |
| parameter | x | typedef RwInt32 sdword |
| parameter | y | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a980, 8) |
| call_arg | callee: (ram, 0x331850, 8) |
| call_arg | callee: (ram, 0x3193a0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32edd0, 8) |
| call_arg | callee: (ram, 0x31a780, 8) |
| call_arg | callee: (ram, 0x31a780, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwRGBAGetRasterPixel["RwRGBAGetRasterPixel"]
    RwRasterCreate_callee["RwRasterCreate"]
    RwRGBAGetRasterPixel -->|"call"| RwRasterCreate_callee
    RwRasterSubRaster_callee["RwRasterSubRaster"]
    RwRGBAGetRasterPixel -->|"call"| RwRasterSubRaster_callee
    RwImageCreate_callee["RwImageCreate"]
    RwRGBAGetRasterPixel -->|"call"| RwImageCreate_callee
    None_callee[""]
    RwRGBAGetRasterPixel --->|"indirect"| None_callee
    RwImageDestroy_callee["RwImageDestroy"]
    RwRGBAGetRasterPixel -->|"call"| RwImageDestroy_callee
    RwRasterDestroy_callee["RwRasterDestroy"]
    RwRGBAGetRasterPixel -->|"call"| RwRasterDestroy_callee
    RwRasterDestroy_callee["RwRasterDestroy"]
    RwRGBAGetRasterPixel -->|"call"| RwRasterDestroy_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwRasterCreate` | `—` | `0x31a980` | `0x3726b8` | No | Yes | RwRasterCreate |
| `RwRasterSubRaster` | `—` | `0x331850` | `0x3726dc` | No | Yes | RwRasterSubRaster |
| `RwImageCreate` | `—` | `0x3193a0` | `0x3726f0` | No | Yes | RwImageCreate |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x37271c` | Yes | No |  |
| `RwImageDestroy` | `—` | `0x32edd0` | `0x372724` | No | Yes | RwImageDestroy |
| `RwRasterDestroy` | `—` | `0x31a780` | `0x37272c` | No | Yes | RwRasterDestroy |
| `RwRasterDestroy` | `—` | `0x31a780` | `0x372738` | No | Yes | RwRasterDestroy |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x868c10` | — | — | INDIRECTION | No | Yes |
| `0x88fa98` | — | — | DATA | No | Yes |
