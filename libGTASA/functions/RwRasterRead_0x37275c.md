# Function: `RwRasterRead`

| Property | Value |
| -------- | ----- |
| **Address** | `0x37275c` |
| **Signature** | `RwRaster * RwRasterRead(RwChar * filename)` |
| **Return Type** | `RwRaster *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 64 |
| **Body Range** | `0x37275c` .. `0x37285b` |

## Function Metadata

**Comment:**

baimras.cpp:401
DWARF DIE: e6a77
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x37275c
 * Signature: RwRaster * RwRasterRead(RwChar * filename)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwImageRead @ 0x322a20 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: RwImageCreateResample @ 0x328120 | (global)
 * CALLEE: RwImageDestroy @ 0x32edd0 | (global)
 * CALLEE: RwRasterCreate @ 0x31a980 | (global)
 * TYPE: RwChar * | RwChar
 * TYPE: int | int
 * TYPE: undefined1 | undefined1
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: RwImage * | RwImage
 * TYPE: RwRaster * | RwRaster
 * TYPE: uint | uint
 */

/* baimras.cpp:401
   DWARF DIE: e6a77
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwRaster * RwRasterRead(RwChar *filename)

{
  int iVar1;
  RwImage *srcImage;
  RwImage *image;
  RwRaster *pRVar2;
  uint unaff_w20;
  int unaff_w21;
  RwInt32 unaff_w22;
  int unaff_w23;
  undefined1[24] auStack_98 [24];
  int local_80;
  int iStack_7c;
  RwInt32 local_78;
  byte local_6c;
  byte local_6a;
  
                    /* Unresolved local var: RwImage * ipImage@[???]
                       Unresolved local var: RwInt32 width@[???]
                       Unresolved local var: RwInt32 height@[???]
                       Unresolved local var: RwInt32 depth@[???]
                       Unresolved local var: RwInt32 format@[???]
                       Unresolved local var: RwRaster * raster@[???] */
  srcImage = RwImageRead(filename);
  if (srcImage == (RwImage *)0x0) {
    pRVar2 = (RwRaster *)0x0;
  }
  else {
                    /* Begin: inline RwImage * RwImageFindRasterFormat(RwImage * ipImage, RwInt32
                       nRasterType, RwInt32 * npWidth, RwInt32 * npHeight, RwInt32 * npDepth,
                       RwInt32 * npFormat) */
    iVar1 = (**(code **)((long)RwEngineInstance + 200))(auStack_98,srcImage,0);
    image = srcImage;
    if (iVar1 != 0) {
      unaff_w20 = (uint)CONCAT11(local_6a,local_6c);
      unaff_w21 = local_80;
      unaff_w23 = iStack_7c;
      unaff_w22 = local_78;
      if ((local_80 != srcImage->width) || (iStack_7c != srcImage->height)) {
                    /* Begin: lexical_block_1
                       Unresolved local var: RwImage * imageResampled@[???] */
        image = RwImageCreateResample(srcImage,local_80,iStack_7c);
        RwImageDestroy(srcImage);
      }
    }
    pRVar2 = RwRasterCreate(unaff_w21,unaff_w23,unaff_w22,unaff_w20);
    if (pRVar2 != (RwRaster *)0x0) {
                    /* Begin: inline RwRaster * RwRasterSetFromImage(RwRaster * raster, RwImage *
                       image) */
      (**(code **)((long)RwEngineInstance + 0xb8))(pRVar2,image,0);
    }
    RwImageDestroy(image);
  }
  return pRVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x372778` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322a20, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x372778` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x372778` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x372778` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x372778` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x372778` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x372778` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x372780` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 8 | `0x372780` | **CBRANCH** | `` | `(ram, 0x3727f8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x37278c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x37279c` | **INT_ADD** | `(unique, 0x100000f4, 8)` | `(unique, 0x100000ec, 8), (const, 0xc8, 8)` | Integer addition |
| 11 | `0x37279c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x37279c` | **CAST** | `(unique, 0x100000ec, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 13 | `0x37279c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000f4, 8)` | Type cast without changing bit representation |
| 14 | `0x3727a0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (...` | Indirect (virtual/computed) function call |
| 15 | `0x3727a0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x3727a0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x3727a0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x3727a0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x3727a0` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x3727a0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x3727a4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 22 | `0x3727a4` | **CBRANCH** | `` | `(ram, 0x372800, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 23 | `0x3727a4` | **COPY** | `(unique, 0x100000b8, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 24 | `0x3727b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x3727b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x3727bc` | **INT_ZEXT** | `(register, 0x40a0, 4)` | `(unique, 0x1000007b, 2)` | Zero-extend integer to a larger bit-width |
| 27 | `0x3727bc` | **PIECE** | `(unique, 0x1000007b, 2)` | `(stack, 0xffffffffffffff96, 1), (stack, 0xffffffffffffff94, 1)` | Concatenate two values into a larger one |
| 28 | `0x3727c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff80, 4), (unique, 0x48f00, 4)` | Integer inequality comparison (!=) |
| 29 | `0x3727c4` | **CBRANCH** | `` | `(ram, 0x3727d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x3727c4` | **COPY** | `(unique, 0x100000e0, 4)` | `(stack, 0xffffffffffffff80, 4)` | Direct copy/assignment of a value |
| 31 | `0x3727c4` | **COPY** | `(unique, 0x100000e4, 4)` | `(stack, 0xffffffffffffff84, 4)` | Direct copy/assignment of a value |
| 32 | `0x3727c4` | **COPY** | `(unique, 0x100000e8, 4)` | `(stack, 0xffffffffffffff88, 4)` | Direct copy/assignment of a value |
| 33 | `0x3727c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 34 | `0x3727c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x3727cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff84, 4), (unique, 0x48f00, 4)` | Integer inequality comparison (!=) |
| 36 | `0x3727d0` | **CBRANCH** | `` | `(ram, 0x372800, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 37 | `0x3727e0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328120, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff80...` | Direct function call |
| 38 | `0x3727e0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x3727ec` | **CALL** | `` | `(ram, 0x32edd0, 8), (register, 0x4000, 8)` | Direct function call |
| 40 | `0x3727ec` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x3727f4` | **BRANCH** | `` | `(ram, 0x372800, 1)` | Unconditional jump to target address |
| 42 | `0x3727f8` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 43 | `0x3727fc` | **BRANCH** | `` | `(ram, 0x37283c, 1)` | Unconditional jump to target address |
| 44 | `0x372800` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x100000b8, 8), (unique, 0x100000b8, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x372800` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (unique, 0x100000e0, 4), (unique, 0x100000e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x372800` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (unique, 0x100000e4, 4), (unique, 0x100000e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x372800` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x100000e8, 4), (unique, 0x100000e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x372800` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x372800` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x372810` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a980, 8), (register, 0x40a8, 4), (register, 0x40b8, 4), (re...` | Direct function call |
| 51 | `0x372810` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x372818` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 53 | `0x372818` | **CBRANCH** | `` | `(ram, 0x372834, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 54 | `0x37282c` | **INT_ADD** | `(unique, 0x10000104, 8)` | `(unique, 0x100000fc, 8), (const, 0xb8, 8)` | Integer addition |
| 55 | `0x37282c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 56 | `0x37282c` | **CAST** | `(unique, 0x100000fc, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 57 | `0x37282c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000104, 8)` | Type cast without changing bit representation |
| 58 | `0x372830` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4098, 8), ...` | Indirect (virtual/computed) function call |
| 59 | `0x372830` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x372834` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x372838` | **CALL** | `` | `(ram, 0x32edd0, 8), (register, 0x4098, 8)` | Direct function call |
| 62 | `0x372838` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x37283c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 64 | `0x37283c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x37283c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x372858` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 67 | `0x372858` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PIECE | Concatenate two values into a larger one |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| filename | (register, 0x4000, 8) | ? | — | 35 | 35 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 504 | 504 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 504 | 505 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 102 | 680 | 578 |
| local_6a | (stack, 0xffffffffffffff96, 1) | ? | — | 544 | 544 | 0 |
| local_6a | (stack, 0xffffffffffffff96, 1) | ? | — | 544 | 545 | 1 |
| local_6a | (stack, 0xffffffffffffff96, 1) | ? | — | 503 | 545 | 42 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 524 | 524 | 0 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 524 | 525 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 525 | 682 | 157 |
| iStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 514 | 514 | 0 |
| iStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 514 | 515 | 1 |
| iStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 116 | 681 | 565 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 534 | 534 | 0 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 534 | 535 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 503 | 535 | 32 |
| iVar1 | (register, 0x4000, 4) | ? | — | 58 | 59 | 1 |
| srcImage | (register, 0x4000, 8) | ? | — | 35 | 672 | 637 |
| image | (unique, 0x100000b8, 8) | ? | — | 455 | 672 | 217 |
| image | (register, 0x4000, 8) | ? | — | 126 | 455 | 329 |
| image | (register, 0x4098, 8) | ? | — | 152 | 455 | 303 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 138 | 459 | 321 |
| pRVar2 | (register, 0x40a0, 8) | ? | — | 156 | 459 | 303 |
| pRVar2 | (register, 0x40a0, 8) | ? | — | 192 | 459 | 267 |
| unaff_w20 | (register, 0x40a0, 4) | ? | — | 138 | 654 | 516 |
| unaff_w20 | (register, 0x40a0, 4) | ? | — | 654 | 654 | 0 |
| unaff_w20 | (register, 0x40a0, 4) | ? | — | 97 | 654 | 557 |
| unaff_w21 | (unique, 0x100000e0, 4) | ? | — | 646 | 680 | 34 |
| unaff_w21 | (register, 0x40a8, 4) | ? | — | 138 | 646 | 508 |
| unaff_w21 | (register, 0x40a8, 4) | ? | — | 646 | 646 | 0 |
| unaff_w22 | (unique, 0x100000e8, 4) | ? | — | 650 | 682 | 32 |
| unaff_w22 | (register, 0x40b0, 4) | ? | — | 138 | 650 | 512 |
| unaff_w22 | (register, 0x40b0, 4) | ? | — | 650 | 650 | 0 |
| unaff_w23 | (unique, 0x100000e4, 4) | ? | — | 648 | 681 | 33 |
| unaff_w23 | (register, 0x40b8, 4) | ? | — | 138 | 648 | 510 |
| unaff_w23 | (register, 0x40b8, 4) | ? | — | 648 | 648 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| filename | RwChar * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| filename | RwChar * | (register, 0x4000, 8) |
| srcImage | RwImage * | (register, 0x4000, 8) |
| image | RwImage * | (register, 0x4000, 8) |
| pRVar2 | RwRaster * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| image | (register, 0x4098, 8) | 0x372800 | CALLIND@0x372830, CALL@0x372838 |
| pRVar2 | (register, 0x40a0, 8) | 0x37283c | COPY@0x37283c |
| unaff_w20 | (register, 0x40a0, 4) | 0x372800 | CALL@0x372810 |
| unaff_w21 | (register, 0x40a8, 4) | 0x372800 | CALL@0x372810 |
| unaff_w22 | (register, 0x40b0, 4) | 0x372800 | CALL@0x372810 |
| unaff_w23 | (register, 0x40b8, 4) | 0x372800 | CALL@0x372810 |

### SSA Def-Use Graph

Nodes: 36 | Edges: 80

## Decompiler AST

Nodes: 147 | Edges: 146

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x37275c | — |
| block_1 | BlockNode | B1 | 0x3727f8 | — |
| block_2 | BlockNode | B2 | 0x372784 | — |
| block_3 | BlockNode | B3 | 0x3727a8 | — |
| block_4 | BlockNode | B4 | 0x3727c8 | — |
| block_5 | BlockNode | B5 | 0x3727d4 | — |
| block_6 | BlockNode | B6 | 0x372800 | — |
| block_7 | BlockNode | B7 | 0x37281c | — |
| block_8 | BlockNode | B8 | 0x372834 | — |
| block_9 | BlockNode | B9 | 0x37283c | — |
| stmt_0 | StmtNode | call | 0x372778 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x322a20, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x372778 | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x23, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x372778 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x23, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x372778 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x23, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x372778 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffff94, 1) (stack, 0xffffffffffffff94, 1), (const, 0x23, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x372778 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff96, 1) (stack, 0xffffffffffffff96, 1), (const, 0x23, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x372778 | 6 |
| expr_13 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x23, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x372780 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x372780 | 8 |
| expr_17 | ExprNode | None (ram, 0x3727f8, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x37278c | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x37279c | 10 |
| expr_21 | ExprNode | (unique, 0x100000f4, 8) (unique, 0x100000ec, 8), (const, 0xc8, 8) | — | — |
| stmt_22 | StmtNode | load | 0x37279c | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x37279c | 12 |
| expr_25 | ExprNode | (unique, 0x100000ec, 8) (ram, 0x99a358, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x37279c | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f4, 8) | — | — |
| stmt_28 | StmtNode | call | 0x3727a0 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (unique, 0x23700, 8), (register,... | — | — |
| stmt_30 | StmtNode | assignment | 0x3727a0 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x3a, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3727a0 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x3a, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3727a0 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x3a, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3727a0 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff94, 1) (stack, 0xffffffffffffff94, 1), (const, 0x3a, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3727a0 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff96, 1) (stack, 0xffffffffffffff96, 1), (const, 0x3a, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3727a0 | 20 |
| expr_41 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3a, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3727a4 | 21 |
| expr_43 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x3727a4 | 22 |
| expr_45 | ExprNode | None (ram, 0x372800, 1), (unique, 0x31500, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x3727a4 | 23 |
| expr_47 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | load | 0x3727b4 | 24 |
| expr_49 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3727b4 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3727bc | 26 |
| expr_53 | ExprNode | (register, 0x40a0, 4) (unique, 0x1000007b, 2) | — | — |
| stmt_54 | StmtNode | assignment | 0x3727bc | 27 |
| expr_55 | ExprNode | (unique, 0x1000007b, 2) (stack, 0xffffffffffffff96, 1), (stack, 0xfffffffffff... | — | — |
| stmt_56 | StmtNode | assignment | 0x3727c0 | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffff80, 4), (unique, 0x48f00, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x3727c4 | 29 |
| expr_59 | ExprNode | None (ram, 0x3727d4, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x3727c4 | 30 |
| expr_61 | ExprNode | (unique, 0x100000e0, 4) (stack, 0xffffffffffffff80, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3727c4 | 31 |
| expr_63 | ExprNode | (unique, 0x100000e4, 4) (stack, 0xffffffffffffff84, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3727c4 | 32 |
| expr_65 | ExprNode | (unique, 0x100000e8, 4) (stack, 0xffffffffffffff88, 4) | — | — |
| stmt_66 | StmtNode | load | 0x3727c8 | 33 |
| expr_67 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3727c8 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3727cc | 35 |
| expr_71 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffff84, 4), (unique, 0x48f00, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x3727d0 | 36 |
| expr_73 | ExprNode | None (ram, 0x372800, 1), (register, 0x108, 1) | — | — |
| stmt_74 | StmtNode | call | 0x3727e0 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (ram, 0x328120, 8), (register, 0x4000, 8), (stack, 0xff... | — | — |
| stmt_76 | StmtNode | assignment | 0x3727e0 | 38 |
| expr_77 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x7e, 4) | — | — |
| stmt_78 | StmtNode | call | 0x3727ec | 39 |
| expr_79 | ExprNode | None (ram, 0x32edd0, 8), (register, 0x4000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3727ec | 40 |
| expr_81 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x82, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x3727f4 | 41 |
| expr_83 | ExprNode | None (ram, 0x372800, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x3727f8 | 42 |
| expr_85 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x3727fc | 43 |
| expr_87 | ExprNode | None (ram, 0x37283c, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x372800 | 44 |
| expr_89 | ExprNode | (register, 0x4098, 8) (unique, 0x100000b8, 8), (unique, 0x100000b8, 8), (regi... | — | — |
| stmt_90 | StmtNode | assignment | 0x372800 | 45 |
| expr_91 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (unique, 0x100000e0, 4), (unique... | — | — |
| stmt_92 | StmtNode | assignment | 0x372800 | 46 |
| expr_93 | ExprNode | (register, 0x40b8, 4) (register, 0x40b8, 4), (unique, 0x100000e4, 4), (unique... | — | — |
| stmt_94 | StmtNode | assignment | 0x372800 | 47 |
| expr_95 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 4), (unique, 0x100000e8, 4), (unique... | — | — |
| stmt_96 | StmtNode | assignment | 0x372800 | 48 |
| expr_97 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (register, 0x40a0, 4), (register... | — | — |
| stmt_98 | StmtNode | assignment | 0x372800 | 49 |
| expr_99 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_100 | StmtNode | call | 0x372810 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 8) (ram, 0x31a980, 8), (register, 0x40a8, 4), (register, 0... | — | — |
| stmt_102 | StmtNode | assignment | 0x372810 | 51 |
| expr_103 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x8a, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x372818 | 52 |
| expr_105 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x372818 | 53 |
| expr_107 | ExprNode | None (ram, 0x372834, 1), (unique, 0x31600, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x37282c | 54 |
| expr_109 | ExprNode | (unique, 0x10000104, 8) (unique, 0x100000fc, 8), (const, 0xb8, 8) | — | — |
| stmt_110 | StmtNode | load | 0x37282c | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x37282c | 56 |
| expr_113 | ExprNode | (unique, 0x100000fc, 8) (ram, 0x99a358, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x37282c | 57 |
| expr_115 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000104, 8) | — | — |
| stmt_116 | StmtNode | call | 0x372830 | 58 |
| expr_117 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4098, 8), (co... | — | — |
| stmt_118 | StmtNode | assignment | 0x372830 | 59 |
| expr_119 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x98, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x372834 | 60 |
| expr_121 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_122 | StmtNode | call | 0x372838 | 61 |
| expr_123 | ExprNode | None (ram, 0x32edd0, 8), (register, 0x4098, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x372838 | 62 |
| expr_125 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x9b, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x37283c | 63 |
| expr_127 | ExprNode | (register, 0x4000, 8) (register, 0x40a0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x37283c | 64 |
| expr_129 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (register, 0x40a0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x37283c | 65 |
| expr_131 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_132 | StmtNode | return | 0x372858 | 66 |
| expr_133 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x372858 | 67 |
| expr_135 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x372778 | (register, 0x4000, 8) = (ram, 0x322a20, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x322a20, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x372778 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x23, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x23, 4) | inferred |
| 2 | 0x372778 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x23, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x23, 4) | inferred |
| 3 | 0x372778 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x23, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x23, 4) | inferred |
| 4 | 0x372778 | (stack, 0xffffffffffffff94, 1) = indirect((stack, 0xffffffffffffff94, 1), (const, 0x23, 4)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (const, 0x23, 4) | inferred |
| 5 | 0x372778 | (stack, 0xffffffffffffff96, 1) = indirect((stack, 0xffffffffffffff96, 1), (const, 0x23, 4)) | (stack, 0xffffffffffffff96, 1) | (stack, 0xffffffffffffff96, 1), (const, 0x23, 4) | inferred |
| 6 | 0x372778 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x23, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x23, 4) | inferred |
| 7 | 0x372780 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x372780 | if ((unique, 0x31600, 1)) goto (ram, 0x3727f8, 1) |  | (ram, 0x3727f8, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x37278c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 10 | 0x37279c | (unique, 0x100000f4, 8) = (unique, 0x100000ec, 8) + (const, 0xc8, 8) | (unique, 0x100000f4, 8) | (unique, 0x100000ec, 8), (const, 0xc8, 8) | exact |
| 11 | 0x37279c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x37279c | (unique, 0x100000ec, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100000ec, 8) | (ram, 0x99a358, 8) | inferred |
| 13 | 0x37279c | (unique, 0xc200, 8) = cast((unique, 0x100000f4, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f4, 8) | inferred |
| 14 | 0x3727a0 | (register, 0x4000, 4) = (register, 0x4040, 8)((unique, 0x23700, 8), (register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (unique, 0x23700, 8), (register, 0x4000, 8),... | inferred |
| 15 | 0x3727a0 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x3a, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x3a, 4) | inferred |
| 16 | 0x3727a0 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x3a, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x3a, 4) | inferred |
| 17 | 0x3727a0 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x3a, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x3a, 4) | inferred |
| 18 | 0x3727a0 | (stack, 0xffffffffffffff94, 1) = indirect((stack, 0xffffffffffffff94, 1), (const, 0x3a, 4)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (const, 0x3a, 4) | inferred |
| 19 | 0x3727a0 | (stack, 0xffffffffffffff96, 1) = indirect((stack, 0xffffffffffffff96, 1), (const, 0x3a, 4)) | (stack, 0xffffffffffffff96, 1) | (stack, 0xffffffffffffff96, 1), (const, 0x3a, 4) | inferred |
| 20 | 0x3727a0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3a, 4) | inferred |
| 21 | 0x3727a4 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 22 | 0x3727a4 | if ((unique, 0x31500, 1)) goto (ram, 0x372800, 1) |  | (ram, 0x372800, 1), (unique, 0x31500, 1) | inferred |
| 23 | 0x3727a4 | (unique, 0x100000b8, 8) = copy((register, 0x4000, 8)) | (unique, 0x100000b8, 8) | (register, 0x4000, 8) | inferred |
| 24 | 0x3727b4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x3727b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 26 | 0x3727bc | (register, 0x40a0, 4) = int_zext((unique, 0x1000007b, 2)) | (register, 0x40a0, 4) | (unique, 0x1000007b, 2) | inferred |
| 27 | 0x3727bc | (unique, 0x1000007b, 2) = piece((stack, 0xffffffffffffff96, 1), (stack, 0xffffffffffffff94, 1)) | (unique, 0x1000007b, 2) | (stack, 0xffffffffffffff96, 1), (stack, 0xffffffffffffff94, 1) | inferred |
| 28 | 0x3727c0 | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffff80, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffff80, 4), (unique, 0x48f00, 4) | inferred |
| 29 | 0x3727c4 | if ((register, 0x108, 1)) goto (ram, 0x3727d4, 1) |  | (ram, 0x3727d4, 1), (register, 0x108, 1) | inferred |
| 30 | 0x3727c4 | (unique, 0x100000e0, 4) = copy((stack, 0xffffffffffffff80, 4)) | (unique, 0x100000e0, 4) | (stack, 0xffffffffffffff80, 4) | inferred |
| 31 | 0x3727c4 | (unique, 0x100000e4, 4) = copy((stack, 0xffffffffffffff84, 4)) | (unique, 0x100000e4, 4) | (stack, 0xffffffffffffff84, 4) | inferred |
| 32 | 0x3727c4 | (unique, 0x100000e8, 4) = copy((stack, 0xffffffffffffff88, 4)) | (unique, 0x100000e8, 4) | (stack, 0xffffffffffffff88, 4) | inferred |
| 33 | 0x3727c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 34 | 0x3727c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 35 | 0x3727cc | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffff84, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffff84, 4), (unique, 0x48f00, 4) | inferred |
| 36 | 0x3727d0 | if ((register, 0x108, 1)) goto (ram, 0x372800, 1) |  | (ram, 0x372800, 1), (register, 0x108, 1) | inferred |
| 37 | 0x3727e0 | (register, 0x4000, 8) = (ram, 0x328120, 8)((register, 0x4000, 8), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff84, 4)) | (register, 0x4000, 8) | (ram, 0x328120, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff... | inferred |
| 38 | 0x3727e0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x7e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x7e, 4) | inferred |
| 39 | 0x3727ec | (ram, 0x32edd0, 8)((register, 0x4000, 8)) |  | (ram, 0x32edd0, 8), (register, 0x4000, 8) | inferred |
| 40 | 0x3727ec | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x82, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x82, 4) | inferred |
| 41 | 0x3727f4 | branch((ram, 0x372800, 1)) |  | (ram, 0x372800, 1) | inferred |
| 42 | 0x3727f8 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 43 | 0x3727fc | branch((ram, 0x37283c, 1)) |  | (ram, 0x37283c, 1) | inferred |
| 44 | 0x372800 | (register, 0x4098, 8) = phi((unique, 0x100000b8, 8), (unique, 0x100000b8, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (unique, 0x100000b8, 8), (unique, 0x100000b8, 8), (register, 0x4000... | inferred |
| 45 | 0x372800 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (unique, 0x100000e0, 4), (unique, 0x100000e0, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (unique, 0x100000e0, 4), (unique, 0x100000e0... | inferred |
| 46 | 0x372800 | (register, 0x40b8, 4) = phi((register, 0x40b8, 4), (unique, 0x100000e4, 4), (unique, 0x100000e4, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 4), (unique, 0x100000e4, 4), (unique, 0x100000e4... | inferred |
| 47 | 0x372800 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (unique, 0x100000e8, 4), (unique, 0x100000e8, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (unique, 0x100000e8, 4), (unique, 0x100000e8... | inferred |
| 48 | 0x372800 | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4) | inferred |
| 49 | 0x372800 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 50 | 0x372810 | (register, 0x4000, 8) = (ram, 0x31a980, 8)((register, 0x40a8, 4), (register, 0x40b8, 4), (register, 0x40b0, 4), (register, 0x40a0, 4)) | (register, 0x4000, 8) | (ram, 0x31a980, 8), (register, 0x40a8, 4), (register, 0x40b8, 4), (... | inferred |
| 51 | 0x372810 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x8a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x8a, 4) | inferred |
| 52 | 0x372818 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 53 | 0x372818 | if ((unique, 0x31600, 1)) goto (ram, 0x372834, 1) |  | (ram, 0x372834, 1), (unique, 0x31600, 1) | inferred |
| 54 | 0x37282c | (unique, 0x10000104, 8) = (unique, 0x100000fc, 8) + (const, 0xb8, 8) | (unique, 0x10000104, 8) | (unique, 0x100000fc, 8), (const, 0xb8, 8) | exact |
| 55 | 0x37282c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 56 | 0x37282c | (unique, 0x100000fc, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100000fc, 8) | (ram, 0x99a358, 8) | inferred |
| 57 | 0x37282c | (unique, 0xc200, 8) = cast((unique, 0x10000104, 8)) | (unique, 0xc200, 8) | (unique, 0x10000104, 8) | inferred |
| 58 | 0x372830 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4098, 8), (const, 0x0, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4098, 8)... | inferred |
| 59 | 0x372830 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x98, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x98, 4) | inferred |
| 60 | 0x372834 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 61 | 0x372838 | (ram, 0x32edd0, 8)((register, 0x4098, 8)) |  | (ram, 0x32edd0, 8), (register, 0x4098, 8) | inferred |
| 62 | 0x372838 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x9b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x9b, 4) | inferred |
| 63 | 0x37283c | (register, 0x4000, 8) = copy((register, 0x40a0, 8)) | (register, 0x4000, 8) | (register, 0x40a0, 8) | inferred |
| 64 | 0x37283c | (register, 0x40a0, 8) = phi((register, 0x4000, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (register, 0x40a0, 8) | inferred |
| 65 | 0x37283c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 66 | 0x372858 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 67 | 0x372858 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -108 | local_6c | undefined1 | local | 0 | 0 | 0 |
| -106 | local_6a | undefined1 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x37275c\n0x372780"]
    BB1["Block 1\n0x3727f8\n0x3727fc"]
    BB2["Block 2\n0x372784\n0x3727a4"]
    BB3["Block 3\n0x3727a8\n0x3727c4"]
    BB4["Block 4\n0x3727c8\n0x3727d0"]
    BB5["Block 5\n0x3727d4\n0x3727f4"]
    BB6["Block 6\n0x372800\n0x372818"]
    BB7["Block 7\n0x37281c\n0x372830"]
    BB8["Block 8\n0x372834\n0x372838"]
    BB9["Block 9\n0x37283c\n0x372858"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB9
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x37275c | 0x372780 | 0 | 2 |
| 1 | 0x3727f8 | 0x3727fc | 1 | 1 |
| 2 | 0x372784 | 0x3727a4 | 1 | 2 |
| 3 | 0x3727a8 | 0x3727c4 | 1 | 2 |
| 4 | 0x3727c8 | 0x3727d0 | 1 | 2 |
| 5 | 0x3727d4 | 0x3727f4 | 2 | 1 |
| 6 | 0x372800 | 0x372818 | 3 | 2 |
| 7 | 0x37281c | 0x372830 | 1 | 1 |
| 8 | 0x372834 | 0x372838 | 2 | 1 |
| 9 | 0x37283c | 0x372858 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x37275c\n0x372783"]
    BB1["Block 1\n0x372784\n0x3727a7"]
    BB2["Block 2\n0x3727a8\n0x3727c7"]
    BB3["Block 3\n0x3727c8\n0x3727d3"]
    BB4["Block 4\n0x3727d4\n0x3727f7"]
    BB5["Block 5\n0x3727f8\n0x3727ff"]
    BB6["Block 6\n0x372800\n0x37281b"]
    BB7["Block 7\n0x37281c\n0x372833"]
    BB8["Block 8\n0x372834\n0x37283b"]
    BB9["Block 9\n0x37283c\n0x37285b"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"UNCONDITIONAL JUMP"| BB9
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x37275c | 0x372783 | 10 |
| 1 | 0x372784 | 0x3727a7 | 9 |
| 2 | 0x3727a8 | 0x3727c7 | 8 |
| 3 | 0x3727c8 | 0x3727d3 | 3 |
| 4 | 0x3727d4 | 0x3727f7 | 9 |
| 5 | 0x3727f8 | 0x3727ff | 2 |
| 6 | 0x372800 | 0x37281b | 7 |
| 7 | 0x37281c | 0x372833 | 6 |
| 8 | 0x372834 | 0x37283b | 2 |
| 9 | 0x37283c | 0x37285b | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 2 | 6 |
| 6 | 7 |
| 6 | 8 |
| 0 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | filename | RwChar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322a20, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x328120, 8) |
| call_arg | callee: (ram, 0x32edd0, 8) |
| call_arg | callee: (ram, 0x31a980, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32edd0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwRasterRead["RwRasterRead"]
    RwImageRead_callee["RwImageRead"]
    RwRasterRead -->|"call"| RwImageRead_callee
    None_callee[""]
    RwRasterRead --->|"indirect"| None_callee
    RwImageCreateResample_callee["RwImageCreateResample"]
    RwRasterRead -->|"call"| RwImageCreateResample_callee
    RwImageDestroy_callee["RwImageDestroy"]
    RwRasterRead -->|"call"| RwImageDestroy_callee
    RwRasterCreate_callee["RwRasterCreate"]
    RwRasterRead -->|"call"| RwRasterCreate_callee
    None_callee[""]
    RwRasterRead --->|"indirect"| None_callee
    RwImageDestroy_callee["RwImageDestroy"]
    RwRasterRead -->|"call"| RwImageDestroy_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwImageRead` | `—` | `0x322a20` | `0x372778` | No | Yes | RwImageRead |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3727a0` | Yes | No |  |
| `RwImageCreateResample` | `—` | `0x328120` | `0x3727e0` | No | Yes | RwImageCreateResample |
| `RwImageDestroy` | `—` | `0x32edd0` | `0x3727ec` | No | Yes | RwImageDestroy |
| `RwRasterCreate` | `—` | `0x31a980` | `0x372810` | No | Yes | RwRasterCreate |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x372830` | Yes | No |  |
| `RwImageDestroy` | `—` | `0x32edd0` | `0x372838` | No | Yes | RwImageDestroy |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x868c18` | — | — | INDIRECTION | No | Yes |
| `0x88fac0` | — | — | DATA | No | Yes |
