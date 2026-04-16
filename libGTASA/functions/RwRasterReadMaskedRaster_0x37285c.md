# Function: `RwRasterReadMaskedRaster`

| Property | Value |
| -------- | ----- |
| **Address** | `0x37285c` |
| **Signature** | `RwRaster * RwRasterReadMaskedRaster(RwChar * filename, RwChar * maskname)` |
| **Return Type** | `RwRaster *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x37285c` .. `0x3728cb` |

## Function Metadata

**Comment:**

baimras.cpp:481
DWARF DIE: e6b5e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x37285c
 * Signature: RwRaster * RwRasterReadMaskedRaster(RwChar * filename, RwChar * maskname)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwImageReadMaskedImage @ 0x329d50 | (global)
 * CALLEE: RwRasterCreate @ 0x31a980 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: RwImageDestroy @ 0x32edd0 | (global)
 * TYPE: RwRaster * | RwRaster
 * TYPE: RwImage * | RwImage
 * TYPE: RwChar * | RwChar
 */

/* baimras.cpp:481
   DWARF DIE: e6b5e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwRaster * RwRasterReadMaskedRaster(RwChar *filename,RwChar *maskname)

{
  RwImage *image;
  RwRaster *pRVar1;
  
                    /* Unresolved local var: RwImage * ipImage@[???]
                       Unresolved local var: RwInt32 width@[???]
                       Unresolved local var: RwInt32 height@[???]
                       Unresolved local var: RwRaster * raster@[???]
                       Unresolved local var: RwInt32 depth@[???] */
  image = RwImageReadMaskedImage(filename,maskname);
  if (image == (RwImage *)0x0) {
    pRVar1 = (RwRaster *)0x0;
  }
  else {
    pRVar1 = RwRasterCreate(image->width,image->height,0,0);
    if (pRVar1 != (RwRaster *)0x0) {
                    /* Begin: inline RwRaster * RwRasterSetFromImage(RwRaster * raster, RwImage *
                       image) */
      (**(code **)((long)RwEngineInstance + 0xb8))(pRVar1,image,0);
    }
    RwImageDestroy(image);
  }
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x372868` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329d50, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x372868` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x372870` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x372870` | **CBRANCH** | `` | `(ram, 0x3728b8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x372874` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 5 | `0x372874` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 6 | `0x372874` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x372874` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x372880` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a980, 8), (unique, 0x47c00, 4), (unique, 0x48000, 4), (cons...` | Direct function call |
| 9 | `0x372880` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x372888` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x372888` | **CBRANCH** | `` | `(ram, 0x3728ac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x3728a4` | **INT_ADD** | `(unique, 0x1000003d, 8)` | `(unique, 0x10000035, 8), (const, 0xb8, 8)` | Integer addition |
| 13 | `0x3728a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x3728a4` | **CAST** | `(unique, 0x10000035, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 15 | `0x3728a4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000003d, 8)` | Type cast without changing bit representation |
| 16 | `0x3728a8` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 17 | `0x3728a8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x3728ac` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x3728b0` | **CALL** | `` | `(ram, 0x32edd0, 8), (register, 0x4000, 8)` | Direct function call |
| 20 | `0x3728b0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x3728b4` | **BRANCH** | `` | `(ram, 0x3728bc, 1)` | Unconditional jump to target address |
| 22 | `0x3728b8` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 23 | `0x3728bc` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x3728bc` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x3728c0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 26 | `0x3728c8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 27 | `0x3728c8` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 37 | 163 | 126 |
| pRVar1 | (register, 0x40a0, 8) | ? | — | 65 | 163 | 98 |
| pRVar1 | (register, 0x40a0, 8) | ? | — | 75 | 163 | 88 |
| image | (register, 0x4000, 8) | ? | — | 20 | 205 | 185 |
| filename | (register, 0x4000, 8) | ? | — | 20 | 20 | 0 |
| maskname | (register, 0x4008, 8) | ? | — | 20 | 20 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| filename | RwChar * | 1 |
| maskname | RwChar * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RwRaster * | (register, 0x4000, 8) |
| image | RwImage * | (register, 0x4000, 8) |
| filename | RwChar * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar1 | (register, 0x40a0, 8) | 0x3728bc | COPY@0x3728c0 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 16

## Decompiler AST

Nodes: 63 | Edges: 62

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x37285c | — |
| block_1 | BlockNode | B1 | 0x3728b8 | — |
| block_2 | BlockNode | B2 | 0x372874 | — |
| block_3 | BlockNode | B3 | 0x37288c | — |
| block_4 | BlockNode | B4 | 0x3728ac | — |
| block_5 | BlockNode | B5 | 0x3728bc | — |
| stmt_0 | StmtNode | call | 0x372868 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x329d50, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | assignment | 0x372868 | 1 |
| expr_3 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x14, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x372870 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x372870 | 3 |
| expr_7 | ExprNode | None (ram, 0x3728b8, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x372874 | 4 |
| expr_9 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_10 | StmtNode | load | 0x372874 | 5 |
| expr_11 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x372874 | 6 |
| expr_13 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x372874 | 7 |
| expr_15 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | call | 0x372880 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (ram, 0x31a980, 8), (unique, 0x47c00, 4), (unique, 0x48... | — | — |
| stmt_18 | StmtNode | assignment | 0x372880 | 9 |
| expr_19 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x25, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x372888 | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x372888 | 11 |
| expr_23 | ExprNode | None (ram, 0x3728ac, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x3728a4 | 12 |
| expr_25 | ExprNode | (unique, 0x1000003d, 8) (unique, 0x10000035, 8), (const, 0xb8, 8) | — | — |
| stmt_26 | StmtNode | load | 0x3728a4 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3728a4 | 14 |
| expr_29 | ExprNode | (unique, 0x10000035, 8) (ram, 0x99a358, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3728a4 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000003d, 8) | — | — |
| stmt_32 | StmtNode | call | 0x3728a8 | 16 |
| expr_33 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), (co... | — | — |
| stmt_34 | StmtNode | assignment | 0x3728a8 | 17 |
| expr_35 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x36, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3728ac | 18 |
| expr_37 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_38 | StmtNode | call | 0x3728b0 | 19 |
| expr_39 | ExprNode | None (ram, 0x32edd0, 8), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3728b0 | 20 |
| expr_41 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x39, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x3728b4 | 21 |
| expr_43 | ExprNode | None (ram, 0x3728bc, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x3728b8 | 22 |
| expr_45 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3728bc | 23 |
| expr_47 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (register, 0x40a0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3728bc | 24 |
| expr_49 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3728c0 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (register, 0x40a0, 8) | — | — |
| stmt_52 | StmtNode | return | 0x3728c8 | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3728c8 | 27 |
| expr_55 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x372868 | (register, 0x4000, 8) = (ram, 0x329d50, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x329d50, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x372868 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x14, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x14, 4) | inferred |
| 2 | 0x372870 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x372870 | if ((unique, 0x31600, 1)) goto (ram, 0x3728b8, 1) |  | (ram, 0x3728b8, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x372874 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 5 | 0x372874 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 6 | 0x372874 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 7 | 0x372874 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 8 | 0x372880 | (register, 0x4000, 8) = (ram, 0x31a980, 8)((unique, 0x47c00, 4), (unique, 0x48000, 4), (const, 0x0, 4), (const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x31a980, 8), (unique, 0x47c00, 4), (unique, 0x48000, 4), (co... | inferred |
| 9 | 0x372880 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x25, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x25, 4) | inferred |
| 10 | 0x372888 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x372888 | if ((unique, 0x31600, 1)) goto (ram, 0x3728ac, 1) |  | (ram, 0x3728ac, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x3728a4 | (unique, 0x1000003d, 8) = (unique, 0x10000035, 8) + (const, 0xb8, 8) | (unique, 0x1000003d, 8) | (unique, 0x10000035, 8), (const, 0xb8, 8) | exact |
| 13 | 0x3728a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x3728a4 | (unique, 0x10000035, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000035, 8) | (ram, 0x99a358, 8) | inferred |
| 15 | 0x3728a4 | (unique, 0xc200, 8) = cast((unique, 0x1000003d, 8)) | (unique, 0xc200, 8) | (unique, 0x1000003d, 8) | inferred |
| 16 | 0x3728a8 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4000, 8), (const, 0x0, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 17 | 0x3728a8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x36, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x36, 4) | inferred |
| 18 | 0x3728ac | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 19 | 0x3728b0 | (ram, 0x32edd0, 8)((register, 0x4000, 8)) |  | (ram, 0x32edd0, 8), (register, 0x4000, 8) | inferred |
| 20 | 0x3728b0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x39, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x39, 4) | inferred |
| 21 | 0x3728b4 | branch((ram, 0x3728bc, 1)) |  | (ram, 0x3728bc, 1) | inferred |
| 22 | 0x3728b8 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 23 | 0x3728bc | (register, 0x40a0, 8) = phi((register, 0x4000, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (register, 0x40a0, 8) | inferred |
| 24 | 0x3728bc | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 25 | 0x3728c0 | (register, 0x4000, 8) = copy((register, 0x40a0, 8)) | (register, 0x4000, 8) | (register, 0x40a0, 8) | inferred |
| 26 | 0x3728c8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 27 | 0x3728c8 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x37285c\n0x372870"]
    BB1["Block 1\n0x3728b8\n0x3728b8"]
    BB2["Block 2\n0x372874\n0x372888"]
    BB3["Block 3\n0x37288c\n0x3728a8"]
    BB4["Block 4\n0x3728ac\n0x3728b4"]
    BB5["Block 5\n0x3728bc\n0x3728c8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x37285c | 0x372870 | 0 | 2 |
| 1 | 0x3728b8 | 0x3728b8 | 1 | 1 |
| 2 | 0x372874 | 0x372888 | 1 | 2 |
| 3 | 0x37288c | 0x3728a8 | 1 | 1 |
| 4 | 0x3728ac | 0x3728b4 | 2 | 1 |
| 5 | 0x3728bc | 0x3728c8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x37285c\n0x372873"]
    BB1["Block 1\n0x372874\n0x37288b"]
    BB2["Block 2\n0x37288c\n0x3728ab"]
    BB3["Block 3\n0x3728ac\n0x3728b7"]
    BB4["Block 4\n0x3728b8\n0x3728bb"]
    BB5["Block 5\n0x3728bc\n0x3728cb"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x37285c | 0x372873 | 6 |
| 1 | 0x372874 | 0x37288b | 6 |
| 2 | 0x37288c | 0x3728ab | 8 |
| 3 | 0x3728ac | 0x3728b7 | 3 |
| 4 | 0x3728b8 | 0x3728bb | 1 |
| 5 | 0x3728bc | 0x3728cb | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | filename | RwChar * |
| parameter | maskname | RwChar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329d50, 8) |
| call_arg | callee: (ram, 0x31a980, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32edd0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwRasterReadMaskedRaster["RwRasterReadMaskedRaster"]
    RwImageReadMaskedImage_callee["RwImageReadMaskedImage"]
    RwRasterReadMaskedRaster -->|"call"| RwImageReadMaskedImage_callee
    RwRasterCreate_callee["RwRasterCreate"]
    RwRasterReadMaskedRaster -->|"call"| RwRasterCreate_callee
    None_callee[""]
    RwRasterReadMaskedRaster --->|"indirect"| None_callee
    RwImageDestroy_callee["RwImageDestroy"]
    RwRasterReadMaskedRaster -->|"call"| RwImageDestroy_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwImageReadMaskedImage` | `—` | `0x329d50` | `0x372868` | No | Yes | RwImageReadMaskedImage |
| `RwRasterCreate` | `—` | `0x31a980` | `0x372880` | No | Yes | RwRasterCreate |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3728a8` | Yes | No |  |
| `RwImageDestroy` | `—` | `0x32edd0` | `0x3728b0` | No | Yes | RwImageDestroy |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x868c20` | — | — | INDIRECTION | No | Yes |
| `0x88fae8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RwRasterReadMaskedRaster | — | WRITE | Yes | Yes |
