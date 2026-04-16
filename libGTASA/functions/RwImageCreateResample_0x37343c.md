# Function: `RwImageCreateResample`

| Property | Value |
| -------- | ----- |
| **Address** | `0x37343c` |
| **Signature** | `RwImage * RwImageCreateResample(RwImage * srcImage, RwInt32 width, RwInt32 height)` |
| **Return Type** | `RwImage *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 59 |
| **Body Range** | `0x37343c` .. `0x373527` |

## Function Metadata

**Comment:**

baresamp.cpp:305
DWARF DIE: ebe40
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x37343c
 * Signature: RwImage * RwImageCreateResample(RwImage * srcImage, RwInt32 width, RwInt32 height)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwImageCreate @ 0x3193a0 | (global)
 * CALLEE: RwImageAllocatePixels @ 0x330c20 | (global)
 * CALLEE: RwImageResample @ 0x373110 | (global)
 * CALLEE: RwImageCopy @ 0x3271a0 | (global)
 * CALLEE: RwImageFreePixels @ 0x31d150 | (global)
 * CALLEE: RwImageDestroy @ 0x32edd0 | (global)
 * TYPE: RwImage * | RwImage
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

/* baresamp.cpp:305
   DWARF DIE: ebe40
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwImage * RwImageCreateResample(RwImage *srcImage,RwInt32 width,RwInt32 height)

{
  RwImage *image;
  RwImage *pRVar1;
  RwImage *pRVar2;
  
                    /* Unresolved local var: RwImage * dstImage@[???] */
  image = RwImageCreate(width,height,0x20);
  if (image == (RwImage *)0x0) {
    return (RwImage *)0x0;
  }
  pRVar1 = RwImageAllocatePixels(image);
  if (pRVar1 != (RwImage *)0x0) {
    if (srcImage->depth == 0x20) {
      RwImageResample(image,srcImage);
joined_r0x00373490:
      if (image != (RwImage *)0x0) {
        return image;
      }
      RwImageFreePixels((RwImage *)0x0);
      RwImageDestroy((RwImage *)0x0);
      return (RwImage *)0x0;
    }
                    /* Begin: lexical_block_0
                       Unresolved local var: RwImage * ipUse@[???] */
    pRVar1 = RwImageCreate(srcImage->width,srcImage->height,0x20);
    if (pRVar1 != (RwImage *)0x0) {
      pRVar2 = RwImageAllocatePixels(pRVar1);
      if (pRVar2 != (RwImage *)0x0) {
        RwImageCopy(pRVar1,srcImage);
        RwImageResample(image,pRVar1);
        RwImageFreePixels(pRVar1);
        RwImageDestroy(pRVar1);
        goto joined_r0x00373490;
      }
      RwImageDestroy(pRVar1);
    }
    RwImageFreePixels(image);
  }
  RwImageDestroy(image);
  return (RwImage *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x373460` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3193a0, 8), (register, 0x4008, 4), (register, 0x4010, 4), (co...` | Direct function call |
| 1 | `0x373468` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2 | `0x373468` | **CBRANCH** | `` | `(ram, 0x373514, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x373470` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x330c20, 8), (register, 0x4000, 8)` | Direct function call |
| 4 | `0x373474` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x373474` | **CBRANCH** | `` | `(ram, 0x373508, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x373478` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x373478` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x37347c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x20, 4)` | Integer equality comparison (==) |
| 9 | `0x373480` | **CBRANCH** | `` | `(ram, 0x373498, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x37348c` | **CALL** | `` | `(ram, 0x373110, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 11 | `0x373490` | **INT_NOTEQUAL** | `(unique, 0x1000009e, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 12 | `0x373490` | **CBRANCH** | `` | `(ram, 0x373514, 1), (unique, 0x1000009e, 1)` | Conditional branch based on boolean condition |
| 13 | `0x373498` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 14 | `0x373498` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 15 | `0x373498` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x373498` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x3734a0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3193a0, 8), (unique, 0x47c00, 4), (unique, 0x48000, 4), (cons...` | Direct function call |
| 18 | `0x3734a8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 19 | `0x3734a8` | **CBRANCH** | `` | `(ram, 0x373500, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 20 | `0x3734b0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x330c20, 8), (register, 0x4000, 8)` | Direct function call |
| 21 | `0x3734b4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 22 | `0x3734b4` | **CBRANCH** | `` | `(ram, 0x3734f8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 23 | `0x3734c0` | **CALL** | `` | `(ram, 0x3271a0, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 24 | `0x3734cc` | **CALL** | `` | `(ram, 0x373110, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 25 | `0x3734d4` | **CALL** | `` | `(ram, 0x31d150, 8), (register, 0x4000, 8)` | Direct function call |
| 26 | `0x3734dc` | **CALL** | `` | `(ram, 0x32edd0, 8), (register, 0x4000, 8)` | Direct function call |
| 27 | `0x3734e8` | **CALL** | `` | `(ram, 0x31d150, 8), (const, 0x0, 8)` | Direct function call |
| 28 | `0x3734f0` | **CALL** | `` | `(ram, 0x32edd0, 8), (const, 0x0, 8)` | Direct function call |
| 29 | `0x3734fc` | **CALL** | `` | `(ram, 0x32edd0, 8), (register, 0x4000, 8)` | Direct function call |
| 30 | `0x373504` | **CALL** | `` | `(ram, 0x31d150, 8), (register, 0x4000, 8)` | Direct function call |
| 31 | `0x37350c` | **CALL** | `` | `(ram, 0x32edd0, 8), (register, 0x4000, 8)` | Direct function call |
| 32 | `0x373514` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 33 | `0x373514` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 34 | `0x373514` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 35 | `0x373514` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 36 | `0x373524` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 37 | `0x373524` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 38 | `0x373524` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 39 | `0x373524` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| srcImage | (register, 0x4000, 8) | ? | — | 55 | 559 | 504 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 100 | 101 | 1 |
| width | (register, 0x4008, 4) | ? | — | 28 | 28 | 0 |
| height | (register, 0x4010, 4) | ? | — | 28 | 28 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 34 | 35 | 1 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 94 | 121 | 27 |
| image | (register, 0x4000, 8) | ? | — | 28 | 566 | 538 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| srcImage | RwImage * | 1 |
| width | typedef RwInt32 sdword | 1 |
| height | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| srcImage | RwImage * | (register, 0x4000, 8) |
| pRVar2 | RwImage * | (register, 0x4000, 8) |
| pRVar1 | RwImage * | (register, 0x4000, 8) |
| pRVar1 | RwImage * | (register, 0x4000, 8) |
| image | RwImage * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 7 | Edges: 28

## Decompiler AST

Nodes: 95 | Edges: 94

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x37343c | — |
| block_1 | BlockNode | B1 | 0x373514 | — |
| block_2 | BlockNode | B2 | 0x37346c | — |
| block_3 | BlockNode | B3 | 0x373478 | — |
| block_4 | BlockNode | B4 | 0x373484 | — |
| block_5 | BlockNode | B5 | 0x373498 | — |
| block_6 | BlockNode | B6 | 0x3734ac | — |
| block_7 | BlockNode | B7 | 0x3734b8 | — |
| block_8 | BlockNode | B8 | 0x373490 | — |
| block_9 | BlockNode | B9 | 0x3734e4 | — |
| block_10 | BlockNode | B10 | 0x373514 | — |
| block_11 | BlockNode | B11 | 0x3734f8 | — |
| block_12 | BlockNode | B12 | 0x373500 | — |
| block_13 | BlockNode | B13 | 0x373508 | — |
| stmt_0 | StmtNode | call | 0x373460 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3193a0, 8), (register, 0x4008, 4), (register, 0... | — | — |
| stmt_2 | StmtNode | assignment | 0x373468 | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x373468 | 2 |
| expr_5 | ExprNode | None (ram, 0x373514, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | call | 0x373470 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (ram, 0x330c20, 8), (register, 0x4000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x373474 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x373474 | 5 |
| expr_11 | ExprNode | None (ram, 0x373508, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | load | 0x373478 | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x373478 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x37347c | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x20, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x373480 | 9 |
| expr_19 | ExprNode | None (ram, 0x373498, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | call | 0x37348c | 10 |
| expr_21 | ExprNode | None (ram, 0x373110, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x373490 | 11 |
| expr_23 | ExprNode | (unique, 0x1000009e, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x373490 | 12 |
| expr_25 | ExprNode | None (ram, 0x373514, 1), (unique, 0x1000009e, 1) | — | — |
| stmt_26 | StmtNode | load | 0x373498 | 13 |
| expr_27 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_28 | StmtNode | load | 0x373498 | 14 |
| expr_29 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x373498 | 15 |
| expr_31 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x373498 | 16 |
| expr_33 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | call | 0x3734a0 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (ram, 0x3193a0, 8), (unique, 0x47c00, 4), (unique, 0x48... | — | — |
| stmt_36 | StmtNode | assignment | 0x3734a8 | 18 |
| expr_37 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x3734a8 | 19 |
| expr_39 | ExprNode | None (ram, 0x373500, 1), (unique, 0x31600, 1) | — | — |
| stmt_40 | StmtNode | call | 0x3734b0 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (ram, 0x330c20, 8), (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3734b4 | 21 |
| expr_43 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x3734b4 | 22 |
| expr_45 | ExprNode | None (ram, 0x3734f8, 1), (unique, 0x31600, 1) | — | — |
| stmt_46 | StmtNode | call | 0x3734c0 | 23 |
| expr_47 | ExprNode | None (ram, 0x3271a0, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | call | 0x3734cc | 24 |
| expr_49 | ExprNode | None (ram, 0x373110, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_50 | StmtNode | call | 0x3734d4 | 25 |
| expr_51 | ExprNode | None (ram, 0x31d150, 8), (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | call | 0x3734dc | 26 |
| expr_53 | ExprNode | None (ram, 0x32edd0, 8), (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | call | 0x3734e8 | 27 |
| expr_55 | ExprNode | None (ram, 0x31d150, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | call | 0x3734f0 | 28 |
| expr_57 | ExprNode | None (ram, 0x32edd0, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | call | 0x3734fc | 29 |
| expr_59 | ExprNode | None (ram, 0x32edd0, 8), (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | call | 0x373504 | 30 |
| expr_61 | ExprNode | None (ram, 0x31d150, 8), (register, 0x4000, 8) | — | — |
| stmt_62 | StmtNode | call | 0x37350c | 31 |
| expr_63 | ExprNode | None (ram, 0x32edd0, 8), (register, 0x4000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x373514 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x373514 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x373514 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x373514 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | return | 0x373524 | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | return | 0x373524 | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_76 | StmtNode | return | 0x373524 | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_78 | StmtNode | return | 0x373524 | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x373460 | (register, 0x4000, 8) = (ram, 0x3193a0, 8)((register, 0x4008, 4), (register, 0x4010, 4), (const, 0x20, 4)) | (register, 0x4000, 8) | (ram, 0x3193a0, 8), (register, 0x4008, 4), (register, 0x4010, 4), (... | inferred |
| 1 | 0x373468 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x373468 | if ((unique, 0x31600, 1)) goto (ram, 0x373514, 1) |  | (ram, 0x373514, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x373470 | (register, 0x4000, 8) = (ram, 0x330c20, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x330c20, 8), (register, 0x4000, 8) | inferred |
| 4 | 0x373474 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x373474 | if ((unique, 0x31600, 1)) goto (ram, 0x373508, 1) |  | (ram, 0x373508, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x373478 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x373478 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 8 | 0x37347c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x20, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x20, 4) | inferred |
| 9 | 0x373480 | if ((register, 0x108, 1)) goto (ram, 0x373498, 1) |  | (ram, 0x373498, 1), (register, 0x108, 1) | inferred |
| 10 | 0x37348c | (ram, 0x373110, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (ram, 0x373110, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x373490 | (unique, 0x1000009e, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009e, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x373490 | if ((unique, 0x1000009e, 1)) goto (ram, 0x373514, 1) |  | (ram, 0x373514, 1), (unique, 0x1000009e, 1) | inferred |
| 13 | 0x373498 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 14 | 0x373498 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 15 | 0x373498 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 16 | 0x373498 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 17 | 0x3734a0 | (register, 0x4000, 8) = (ram, 0x3193a0, 8)((unique, 0x47c00, 4), (unique, 0x48000, 4), (const, 0x20, 4)) | (register, 0x4000, 8) | (ram, 0x3193a0, 8), (unique, 0x47c00, 4), (unique, 0x48000, 4), (co... | inferred |
| 18 | 0x3734a8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x3734a8 | if ((unique, 0x31600, 1)) goto (ram, 0x373500, 1) |  | (ram, 0x373500, 1), (unique, 0x31600, 1) | inferred |
| 20 | 0x3734b0 | (register, 0x4000, 8) = (ram, 0x330c20, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x330c20, 8), (register, 0x4000, 8) | inferred |
| 21 | 0x3734b4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x3734b4 | if ((unique, 0x31600, 1)) goto (ram, 0x3734f8, 1) |  | (ram, 0x3734f8, 1), (unique, 0x31600, 1) | inferred |
| 23 | 0x3734c0 | (ram, 0x3271a0, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (ram, 0x3271a0, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 24 | 0x3734cc | (ram, 0x373110, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (ram, 0x373110, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 25 | 0x3734d4 | (ram, 0x31d150, 8)((register, 0x4000, 8)) |  | (ram, 0x31d150, 8), (register, 0x4000, 8) | inferred |
| 26 | 0x3734dc | (ram, 0x32edd0, 8)((register, 0x4000, 8)) |  | (ram, 0x32edd0, 8), (register, 0x4000, 8) | inferred |
| 27 | 0x3734e8 | (ram, 0x31d150, 8)((const, 0x0, 8)) |  | (ram, 0x31d150, 8), (const, 0x0, 8) | inferred |
| 28 | 0x3734f0 | (ram, 0x32edd0, 8)((const, 0x0, 8)) |  | (ram, 0x32edd0, 8), (const, 0x0, 8) | inferred |
| 29 | 0x3734fc | (ram, 0x32edd0, 8)((register, 0x4000, 8)) |  | (ram, 0x32edd0, 8), (register, 0x4000, 8) | inferred |
| 30 | 0x373504 | (ram, 0x31d150, 8)((register, 0x4000, 8)) |  | (ram, 0x31d150, 8), (register, 0x4000, 8) | inferred |
| 31 | 0x37350c | (ram, 0x32edd0, 8)((register, 0x4000, 8)) |  | (ram, 0x32edd0, 8), (register, 0x4000, 8) | inferred |
| 32 | 0x373514 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 33 | 0x373514 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 34 | 0x373514 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 35 | 0x373514 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 36 | 0x373524 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 37 | 0x373524 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 38 | 0x373524 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 39 | 0x373524 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x37343c\n0x373468"]
    BB1["Block 1\n0x373514\n0x373524"]
    BB2["Block 2\n0x37346c\n0x373474"]
    BB3["Block 3\n0x373478\n0x373480"]
    BB4["Block 4\n0x373484\n0x373490"]
    BB5["Block 5\n0x373498\n0x3734a8"]
    BB6["Block 6\n0x3734ac\n0x3734b4"]
    BB7["Block 7\n0x3734b8\n0x3734e0"]
    BB8["Block 8\n0x373490\n0x373490"]
    BB9["Block 9\n0x3734e4\n0x373524"]
    BB10["Block 10\n0x373514\n0x373524"]
    BB11["Block 11\n0x3734f8\n0x3734fc"]
    BB12["Block 12\n0x373500\n0x373504"]
    BB13["Block 13\n0x373508\n0x373524"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB10
    BB2 -->|"branch false"| BB13
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB8
    BB5 -->|"branch false"| BB12
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x37343c | 0x373468 | 0 | 2 |
| 1 | 0x373514 | 0x373524 | 1 | 0 |
| 2 | 0x37346c | 0x373474 | 1 | 2 |
| 3 | 0x373478 | 0x373480 | 1 | 2 |
| 4 | 0x373484 | 0x373490 | 1 | 1 |
| 5 | 0x373498 | 0x3734a8 | 1 | 2 |
| 6 | 0x3734ac | 0x3734b4 | 1 | 2 |
| 7 | 0x3734b8 | 0x3734e0 | 1 | 1 |
| 8 | 0x373490 | 0x373490 | 2 | 2 |
| 9 | 0x3734e4 | 0x373524 | 1 | 0 |
| 10 | 0x373514 | 0x373524 | 1 | 0 |
| 11 | 0x3734f8 | 0x3734fc | 1 | 1 |
| 12 | 0x373500 | 0x373504 | 2 | 1 |
| 13 | 0x373508 | 0x373524 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x37343c\n0x37346b"]
    BB1["Block 1\n0x37346c\n0x373477"]
    BB2["Block 2\n0x373478\n0x373483"]
    BB3["Block 3\n0x373484\n0x373493"]
    BB4["Block 4\n0x373494\n0x373497"]
    BB5["Block 5\n0x373498\n0x3734ab"]
    BB6["Block 6\n0x3734ac\n0x3734b7"]
    BB7["Block 7\n0x3734b8\n0x3734e3"]
    BB8["Block 8\n0x3734e4\n0x3734f7"]
    BB9["Block 9\n0x3734f8\n0x3734ff"]
    BB10["Block 10\n0x373500\n0x373507"]
    BB11["Block 11\n0x373508\n0x373513"]
    BB12["Block 12\n0x373514\n0x373527"]
    BB0 -->|"CONDITIONAL JUMP"| BB12
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB11
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB12
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB8
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x37343c | 0x37346b | 12 |
| 1 | 0x37346c | 0x373477 | 3 |
| 2 | 0x373478 | 0x373483 | 3 |
| 3 | 0x373484 | 0x373493 | 4 |
| 4 | 0x373494 | 0x373497 | 1 |
| 5 | 0x373498 | 0x3734ab | 5 |
| 6 | 0x3734ac | 0x3734b7 | 3 |
| 7 | 0x3734b8 | 0x3734e3 | 11 |
| 8 | 0x3734e4 | 0x3734f7 | 5 |
| 9 | 0x3734f8 | 0x3734ff | 2 |
| 10 | 0x373500 | 0x373507 | 2 |
| 11 | 0x373508 | 0x373513 | 3 |
| 12 | 0x373514 | 0x373527 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 3 | 8 |
| 8 | 9 |
| 0 | 10 |
| 6 | 11 |
| 5 | 12 |
| 2 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | srcImage | RwImage * |
| parameter | width | typedef RwInt32 sdword |
| parameter | height | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3193a0, 8) |
| call_arg | callee: (ram, 0x330c20, 8) |
| call_arg | callee: (ram, 0x373110, 8) |
| call_arg | callee: (ram, 0x3193a0, 8) |
| call_arg | callee: (ram, 0x330c20, 8) |
| call_arg | callee: (ram, 0x3271a0, 8) |
| call_arg | callee: (ram, 0x373110, 8) |
| call_arg | callee: (ram, 0x31d150, 8) |
| call_arg | callee: (ram, 0x32edd0, 8) |
| call_arg | callee: (ram, 0x31d150, 8) |
| call_arg | callee: (ram, 0x32edd0, 8) |
| call_arg | callee: (ram, 0x32edd0, 8) |
| call_arg | callee: (ram, 0x31d150, 8) |
| call_arg | callee: (ram, 0x32edd0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwImageCreateResample["RwImageCreateResample"]
    RwImageCreateResample_caller["RwImageCreateResample"]
    RwImageCreateResample_caller --> RwImageCreateResample
    RwImageCreate_callee["RwImageCreate"]
    RwImageCreateResample -->|"call"| RwImageCreate_callee
    RwImageAllocatePixels_callee["RwImageAllocatePixels"]
    RwImageCreateResample -->|"call"| RwImageAllocatePixels_callee
    RwImageResample_callee["RwImageResample"]
    RwImageCreateResample -->|"call"| RwImageResample_callee
    RwImageCreate_callee["RwImageCreate"]
    RwImageCreateResample -->|"call"| RwImageCreate_callee
    RwImageAllocatePixels_callee["RwImageAllocatePixels"]
    RwImageCreateResample -->|"call"| RwImageAllocatePixels_callee
    RwImageCopy_callee["RwImageCopy"]
    RwImageCreateResample -->|"call"| RwImageCopy_callee
    RwImageResample_callee["RwImageResample"]
    RwImageCreateResample -->|"call"| RwImageResample_callee
    RwImageFreePixels_callee["RwImageFreePixels"]
    RwImageCreateResample -->|"call"| RwImageFreePixels_callee
    RwImageDestroy_callee["RwImageDestroy"]
    RwImageCreateResample -->|"call"| RwImageDestroy_callee
    RwImageFreePixels_callee["RwImageFreePixels"]
    RwImageCreateResample -->|"call"| RwImageFreePixels_callee
    RwImageDestroy_callee["RwImageDestroy"]
    RwImageCreateResample -->|"call"| RwImageDestroy_callee
    RwImageDestroy_callee["RwImageDestroy"]
    RwImageCreateResample -->|"call"| RwImageDestroy_callee
    RwImageFreePixels_callee["RwImageFreePixels"]
    RwImageCreateResample -->|"call"| RwImageFreePixels_callee
    RwImageDestroy_callee["RwImageDestroy"]
    RwImageCreateResample -->|"call"| RwImageDestroy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwImageCreateResample` | `—` | `0x328120` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwImageCreate` | `—` | `0x3193a0` | `0x373460` | No | Yes | RwImageCreate |
| `RwImageAllocatePixels` | `—` | `0x330c20` | `0x373470` | No | Yes | RwImageAllocatePixels |
| `RwImageResample` | `—` | `0x373110` | `0x37348c` | No | No |  |
| `RwImageCreate` | `—` | `0x3193a0` | `0x3734a0` | No | Yes | RwImageCreate |
| `RwImageAllocatePixels` | `—` | `0x330c20` | `0x3734b0` | No | Yes | RwImageAllocatePixels |
| `RwImageCopy` | `—` | `0x3271a0` | `0x3734c0` | No | Yes | RwImageCopy |
| `RwImageResample` | `—` | `0x373110` | `0x3734cc` | No | No |  |
| `RwImageFreePixels` | `—` | `0x31d150` | `0x3734d4` | No | Yes | RwImageFreePixels |
| `RwImageDestroy` | `—` | `0x32edd0` | `0x3734dc` | No | Yes | RwImageDestroy |
| `RwImageFreePixels` | `—` | `0x31d150` | `0x3734e8` | No | Yes | RwImageFreePixels |
| `RwImageDestroy` | `—` | `0x32edd0` | `0x3734f0` | No | Yes | RwImageDestroy |
| `RwImageDestroy` | `—` | `0x32edd0` | `0x3734fc` | No | Yes | RwImageDestroy |
| `RwImageFreePixels` | `—` | `0x31d150` | `0x373504` | No | Yes | RwImageFreePixels |
| `RwImageDestroy` | `—` | `0x32edd0` | `0x37350c` | No | Yes | RwImageDestroy |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945140` | — | — | DATA | No | Yes |
| `0x32812c` | RwImageCreateResample | — | COMPUTED_CALL | Yes | Yes |
| `0x868cf0` | — | — | INDIRECTION | No | Yes |
| `0x88fe38` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | RwImageCreateResample | — | WRITE | Yes | Yes |
