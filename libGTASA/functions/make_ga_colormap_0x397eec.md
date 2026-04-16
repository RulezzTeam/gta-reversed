# Function: `make_ga_colormap`

| Property | Value |
| -------- | ----- |
| **Address** | `0x397eec` |
| **Signature** | `int make_ga_colormap(png_image_read_control * display)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 91 |
| **Body Range** | `0x397eec` .. `0x398057` |

## Function Metadata

**Comment:**

pngread.c:2000
DWARF DIE: 177b5d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x397eec
 * Signature: int make_ga_colormap(png_image_read_control * display)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_create_colormap_entry @ 0x397988 | (global)
 * TYPE: png_image_read_control * | png_image_read_control
 * TYPE: uint | uint
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 * TYPE: ulong | ulong
 * TYPE: int | int
 */

/* pngread.c:2000
   DWARF DIE: 177b5d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int make_ga_colormap(png_image_read_control *display)

{
  uint red;
  png_uint_32 pVar1;
  int iVar2;
  png_uint_32 pVar3;
  ulong uVar4;
  
                    /* Unresolved local var: uint i@[???]
                       Unresolved local var: uint a@[???] */
  uVar4 = 0x73;
  pVar1 = 0;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: uint gray@[???] */
    iVar2 = (int)(uVar4 * 0x1bb4a405 >> 0x20);
    red = iVar2 + ((uint)((int)uVar4 - iVar2) >> 1) >> 7;
    pVar3 = pVar1 + 1;
    png_create_colormap_entry(display,pVar1,red,red,red,0xff,1);
    uVar4 = (ulong)((int)uVar4 + 0x100);
    pVar1 = pVar3;
  } while (pVar3 != 0xe7);
  png_create_colormap_entry(display,0xe7,0xff,0xff,0xff,0,1);
  pVar3 = 0xe8;
  pVar1 = 0x33;
  do {
                    /* Begin: lexical_block_1
                       Unresolved local var: uint g@[???] */
    png_create_colormap_entry(display,pVar3,0,0,0,pVar1,1);
    png_create_colormap_entry(display,pVar3 + 1,0x33,0x33,0x33,pVar1,1);
    png_create_colormap_entry(display,pVar3 + 2,0x66,0x66,0x66,pVar1,1);
    png_create_colormap_entry(display,pVar3 + 3,0x99,0x99,0x99,pVar1,1);
    png_create_colormap_entry(display,pVar3 + 4,0xcc,0xcc,0xcc,pVar1,1);
    png_create_colormap_entry(display,pVar3 + 5,0xff,0xff,0xff,pVar1,1);
    pVar1 = pVar1 + 0x33;
    pVar3 = pVar3 + 6;
  } while (pVar1 != 0xff);
  return 0x100;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x397f04` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x397f08` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x73, 8)` | Direct copy/assignment of a value |
| 2 | `0x397f0c` | **COPY** | `(unique, 0x1000005c, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 3 | `0x397f10` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x40a0, 8), (const, 0x1bb4a405, 8)` | Integer multiplication |
| 4 | `0x397f10` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x397f10` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(unique, 0x1000005c, 4), (unique, 0x10000060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x397f18` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x40a0, 4), (register, 0x4040, 4)` | Integer subtraction |
| 7 | `0x397f18` | **SUBPIECE** | `(register, 0x4040, 4)` | `(unique, 0x10000054, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 8 | `0x397f18` | **SUBPIECE** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9 | `0x397f18` | **INT_RIGHT** | `(unique, 0x10000054, 8)` | `(register, 0x4040, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 10 | `0x397f1c` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x10000064, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 11 | `0x397f1c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (unique, 0x7f00, 4)` | Integer addition |
| 12 | `0x397f1c` | **CAST** | `(unique, 0x10000064, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 13 | `0x397f20` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x23d00, 4), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 14 | `0x397f38` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Integer addition |
| 15 | `0x397f3c` | **CALL** | `` | `(ram, 0x397988, 8), (register, 0x4000, 8), (register, 0x4008, 4), (un...` | Direct function call |
| 16 | `0x397f40` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (const, 0xe7, 4)` | Integer inequality comparison (!=) |
| 17 | `0x397f44` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a0, 4), (const, 0x100, 4)` | Integer addition |
| 18 | `0x397f44` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 19 | `0x397f4c` | **CBRANCH** | `` | `(ram, 0x397f10, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x397f4c` | **COPY** | `(unique, 0x10000060, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 21 | `0x397f68` | **CALL** | `` | `(ram, 0x397988, 8), (register, 0x4000, 8), (const, 0xe7, 4), (const, ...` | Direct function call |
| 22 | `0x397f6c` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0xe8, 4)` | Direct copy/assignment of a value |
| 23 | `0x397f70` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x33, 4)` | Direct copy/assignment of a value |
| 24 | `0x397f74` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x397f74` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x397f90` | **CALL** | `` | `(ram, 0x397988, 8), (register, 0x4000, 8), (register, 0x40a0, 4), (co...` | Direct function call |
| 27 | `0x397f94` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer addition |
| 28 | `0x397fb0` | **CALL** | `` | `(ram, 0x397988, 8), (register, 0x4000, 8), (unique, 0x22f00, 4), (con...` | Direct function call |
| 29 | `0x397fb4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a0, 4), (const, 0x2, 4)` | Integer addition |
| 30 | `0x397fd0` | **CALL** | `` | `(ram, 0x397988, 8), (register, 0x4000, 8), (unique, 0x22f00, 4), (con...` | Direct function call |
| 31 | `0x397fd4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a0, 4), (const, 0x3, 4)` | Integer addition |
| 32 | `0x397ff0` | **CALL** | `` | `(ram, 0x397988, 8), (register, 0x4000, 8), (unique, 0x22f00, 4), (con...` | Direct function call |
| 33 | `0x397ff4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a0, 4), (const, 0x4, 4)` | Integer addition |
| 34 | `0x398010` | **CALL** | `` | `(ram, 0x397988, 8), (register, 0x4000, 8), (unique, 0x22f00, 4), (con...` | Direct function call |
| 35 | `0x398014` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a0, 4), (const, 0x5, 4)` | Integer addition |
| 36 | `0x398030` | **CALL** | `` | `(ram, 0x397988, 8), (register, 0x4000, 8), (unique, 0x22f00, 4), (con...` | Direct function call |
| 37 | `0x398034` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x33, 4)` | Integer addition |
| 38 | `0x398038` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (const, 0xff, 4)` | Integer inequality comparison (!=) |
| 39 | `0x39803c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a0, 4), (const, 0x6, 4)` | Integer addition |
| 40 | `0x398040` | **CBRANCH** | `` | `(ram, 0x397f74, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 41 | `0x398054` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 42 | `0x398054` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x100, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_MULT | Integer multiplication |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SUB | Integer subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| display | (register, 0x4000, 8) | ? | — | 64 | 194 | 130 |
| red | (unique, 0x50c00, 4) | ? | — | 47 | 64 | 17 |
| pVar1 | (unique, 0x22f00, 4) | ? | — | 198 | 591 | 393 |
| pVar1 | (unique, 0x1000005c, 4) | ? | — | 570 | 665 | 95 |
| pVar1 | (unique, 0x10000060, 4) | ? | — | 570 | 666 | 96 |
| pVar1 | (register, 0x4008, 4) | ? | — | 59 | 570 | 511 |
| pVar1 | (register, 0x40a8, 4) | ? | — | 113 | 591 | 478 |
| pVar1 | (register, 0x40a8, 4) | ? | — | 591 | 594 | 3 |
| uVar4 | (register, 0x40a0, 8) | ? | — | 35 | 546 | 511 |
| uVar4 | (register, 0x40a0, 8) | ? | — | 29 | 546 | 517 |
| uVar4 | (register, 0x40a0, 8) | ? | — | 81 | 546 | 465 |
| iVar2 | (register, 0x4040, 4) | ? | — | 37 | 495 | 458 |
| pVar3 | (unique, 0x22f00, 4) | ? | — | 59 | 666 | 607 |
| pVar3 | (unique, 0x22f00, 4) | ? | — | 215 | 587 | 372 |
| pVar3 | (register, 0x40a0, 4) | ? | — | 113 | 587 | 474 |
| pVar3 | (register, 0x40a0, 4) | ? | — | 587 | 590 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| display | png_image_read_control * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pVar1 | (register, 0x4008, 4) | 0x397f10 | INT_ADD@0x397f38, CALL@0x397f3c |
| pVar1 | (register, 0x40a8, 4) | 0x397f74 | CALL@0x397f90, CALL@0x397fb0, CALL@0x397fd0, CALL@0x397ff0, CALL@0x398010, CALL@0x39803... |
| uVar4 | (register, 0x40a0, 8) | 0x397f10 | INT_MULT@0x397f10, SUBPIECE@0x397f18 |
| pVar3 | (register, 0x40a0, 4) | 0x397f74 | CALL@0x397f90, INT_ADD@0x397f94, INT_ADD@0x397fb4, INT_ADD@0x397fd4, INT_ADD@0x397ff4, ... |

### SSA Def-Use Graph

Nodes: 16 | Edges: 57

## Decompiler AST

Nodes: 92 | Edges: 91

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x397eec | — |
| block_1 | BlockNode | B1 | 0x397f10 | — |
| block_2 | BlockNode | B2 | 0x397f50 | — |
| block_3 | BlockNode | B3 | 0x397f74 | — |
| block_4 | BlockNode | B4 | 0x398044 | — |
| stmt_0 | StmtNode | assignment | 0x397f04 | 0 |
| expr_1 | ExprNode | (register, 0x4008, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x397f08 | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (const, 0x73, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x397f0c | 2 |
| expr_5 | ExprNode | (unique, 0x1000005c, 4) (register, 0x4008, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x397f10 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (register, 0x40a0, 8), (const, 0x1bb4a405, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x397f10 | 4 |
| expr_9 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x397f10 | 5 |
| expr_11 | ExprNode | (register, 0x4008, 4) (unique, 0x1000005c, 4), (unique, 0x10000060, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x397f18 | 6 |
| expr_13 | ExprNode | (unique, 0x79a00, 4) (register, 0x40a0, 4), (register, 0x4040, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x397f18 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 4) (unique, 0x10000054, 8), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x397f18 | 8 |
| expr_17 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 8), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x397f18 | 9 |
| expr_19 | ExprNode | (unique, 0x10000054, 8) (register, 0x4040, 8), (const, 0x20, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x397f1c | 10 |
| expr_21 | ExprNode | (unique, 0x7f00, 4) (unique, 0x10000064, 4), (const, 0x1, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x397f1c | 11 |
| expr_23 | ExprNode | (unique, 0x23d00, 4) (register, 0x4040, 4), (unique, 0x7f00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x397f1c | 12 |
| expr_25 | ExprNode | (unique, 0x10000064, 4) (unique, 0x79a00, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x397f20 | 13 |
| expr_27 | ExprNode | (unique, 0x50c00, 4) (unique, 0x23d00, 4), (const, 0x7, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x397f38 | 14 |
| expr_29 | ExprNode | (unique, 0x22f00, 4) (register, 0x4008, 4), (const, 0x1, 4) | — | — |
| stmt_30 | StmtNode | call | 0x397f3c | 15 |
| expr_31 | ExprNode | None (ram, 0x397988, 8), (register, 0x4000, 8), (register, 0x4008, 4), (uniqu... | — | — |
| stmt_32 | StmtNode | assignment | 0x397f40 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (const, 0xe7, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x397f44 | 17 |
| expr_35 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a0, 4), (const, 0x100, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x397f44 | 18 |
| expr_37 | ExprNode | (register, 0x40a0, 8) (unique, 0x22f00, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x397f4c | 19 |
| expr_39 | ExprNode | None (ram, 0x397f10, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x397f4c | 20 |
| expr_41 | ExprNode | (unique, 0x10000060, 4) (unique, 0x22f00, 4) | — | — |
| stmt_42 | StmtNode | call | 0x397f68 | 21 |
| expr_43 | ExprNode | None (ram, 0x397988, 8), (register, 0x4000, 8), (const, 0xe7, 4), (const, 0xf... | — | — |
| stmt_44 | StmtNode | assignment | 0x397f6c | 22 |
| expr_45 | ExprNode | (register, 0x40a0, 4) (const, 0xe8, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x397f70 | 23 |
| expr_47 | ExprNode | (register, 0x40a8, 4) (const, 0x33, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x397f74 | 24 |
| expr_49 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x397f74 | 25 |
| expr_51 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_52 | StmtNode | call | 0x397f90 | 26 |
| expr_53 | ExprNode | None (ram, 0x397988, 8), (register, 0x4000, 8), (register, 0x40a0, 4), (const... | — | — |
| stmt_54 | StmtNode | assignment | 0x397f94 | 27 |
| expr_55 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a0, 4), (const, 0x1, 4) | — | — |
| stmt_56 | StmtNode | call | 0x397fb0 | 28 |
| expr_57 | ExprNode | None (ram, 0x397988, 8), (register, 0x4000, 8), (unique, 0x22f00, 4), (const,... | — | — |
| stmt_58 | StmtNode | assignment | 0x397fb4 | 29 |
| expr_59 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a0, 4), (const, 0x2, 4) | — | — |
| stmt_60 | StmtNode | call | 0x397fd0 | 30 |
| expr_61 | ExprNode | None (ram, 0x397988, 8), (register, 0x4000, 8), (unique, 0x22f00, 4), (const,... | — | — |
| stmt_62 | StmtNode | assignment | 0x397fd4 | 31 |
| expr_63 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a0, 4), (const, 0x3, 4) | — | — |
| stmt_64 | StmtNode | call | 0x397ff0 | 32 |
| expr_65 | ExprNode | None (ram, 0x397988, 8), (register, 0x4000, 8), (unique, 0x22f00, 4), (const,... | — | — |
| stmt_66 | StmtNode | assignment | 0x397ff4 | 33 |
| expr_67 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a0, 4), (const, 0x4, 4) | — | — |
| stmt_68 | StmtNode | call | 0x398010 | 34 |
| expr_69 | ExprNode | None (ram, 0x397988, 8), (register, 0x4000, 8), (unique, 0x22f00, 4), (const,... | — | — |
| stmt_70 | StmtNode | assignment | 0x398014 | 35 |
| expr_71 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a0, 4), (const, 0x5, 4) | — | — |
| stmt_72 | StmtNode | call | 0x398030 | 36 |
| expr_73 | ExprNode | None (ram, 0x397988, 8), (register, 0x4000, 8), (unique, 0x22f00, 4), (const,... | — | — |
| stmt_74 | StmtNode | assignment | 0x398034 | 37 |
| expr_75 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a8, 4), (const, 0x33, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x398038 | 38 |
| expr_77 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (const, 0xff, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x39803c | 39 |
| expr_79 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a0, 4), (const, 0x6, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x398040 | 40 |
| expr_81 | ExprNode | None (ram, 0x397f74, 1), (register, 0x108, 1) | — | — |
| stmt_82 | StmtNode | return | 0x398054 | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x398054 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 4) (const, 0x100, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x397f04 | (register, 0x4008, 4) = copy((const, 0x0, 4)) | (register, 0x4008, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x397f08 | (register, 0x40a0, 8) = copy((const, 0x73, 8)) | (register, 0x40a0, 8) | (const, 0x73, 8) | inferred |
| 2 | 0x397f0c | (unique, 0x1000005c, 4) = copy((register, 0x4008, 4)) | (unique, 0x1000005c, 4) | (register, 0x4008, 4) | inferred |
| 3 | 0x397f10 | (register, 0x4040, 8) = int_mult((register, 0x40a0, 8), (const, 0x1bb4a405, 8)) | (register, 0x4040, 8) | (register, 0x40a0, 8), (const, 0x1bb4a405, 8) | inferred |
| 4 | 0x397f10 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 5 | 0x397f10 | (register, 0x4008, 4) = phi((unique, 0x1000005c, 4), (unique, 0x10000060, 4)) | (register, 0x4008, 4) | (unique, 0x1000005c, 4), (unique, 0x10000060, 4) | inferred |
| 6 | 0x397f18 | (unique, 0x79a00, 4) = (register, 0x40a0, 4) - (register, 0x4040, 4) | (unique, 0x79a00, 4) | (register, 0x40a0, 4), (register, 0x4040, 4) | exact |
| 7 | 0x397f18 | (register, 0x4040, 4) = subpiece((unique, 0x10000054, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (unique, 0x10000054, 8), (const, 0x0, 4) | inferred |
| 8 | 0x397f18 | (register, 0x40a0, 4) = subpiece((register, 0x40a0, 8), (const, 0x0, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 8), (const, 0x0, 4) | inferred |
| 9 | 0x397f18 | (unique, 0x10000054, 8) = int_right((register, 0x4040, 8), (const, 0x20, 4)) | (unique, 0x10000054, 8) | (register, 0x4040, 8), (const, 0x20, 4) | inferred |
| 10 | 0x397f1c | (unique, 0x7f00, 4) = int_right((unique, 0x10000064, 4), (const, 0x1, 4)) | (unique, 0x7f00, 4) | (unique, 0x10000064, 4), (const, 0x1, 4) | inferred |
| 11 | 0x397f1c | (unique, 0x23d00, 4) = (register, 0x4040, 4) + (unique, 0x7f00, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (unique, 0x7f00, 4) | exact |
| 12 | 0x397f1c | (unique, 0x10000064, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x10000064, 4) | (unique, 0x79a00, 4) | inferred |
| 13 | 0x397f20 | (unique, 0x50c00, 4) = int_right((unique, 0x23d00, 4), (const, 0x7, 4)) | (unique, 0x50c00, 4) | (unique, 0x23d00, 4), (const, 0x7, 4) | inferred |
| 14 | 0x397f38 | (unique, 0x22f00, 4) = (register, 0x4008, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4008, 4), (const, 0x1, 4) | exact |
| 15 | 0x397f3c | (ram, 0x397988, 8)((register, 0x4000, 8), (register, 0x4008, 4), (unique, 0x50c00, 4), (unique, 0x50c00, 4), (unique, 0x50c00, 4), (const, 0xff, 4), (const, 0x1, 4)) |  | (ram, 0x397988, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 16 | 0x397f40 | (register, 0x108, 1) = int_notequal((unique, 0x22f00, 4), (const, 0xe7, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (const, 0xe7, 4) | inferred |
| 17 | 0x397f44 | (unique, 0x22f00, 4) = (register, 0x40a0, 4) + (const, 0x100, 4) | (unique, 0x22f00, 4) | (register, 0x40a0, 4), (const, 0x100, 4) | exact |
| 18 | 0x397f44 | (register, 0x40a0, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x40a0, 8) | (unique, 0x22f00, 4) | inferred |
| 19 | 0x397f4c | if ((register, 0x108, 1)) goto (ram, 0x397f10, 1) |  | (ram, 0x397f10, 1), (register, 0x108, 1) | inferred |
| 20 | 0x397f4c | (unique, 0x10000060, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000060, 4) | (unique, 0x22f00, 4) | inferred |
| 21 | 0x397f68 | (ram, 0x397988, 8)((register, 0x4000, 8), (const, 0xe7, 4), (const, 0xff, 4), (const, 0xff, 4), (const, 0xff, 4), (const, 0x0, 4), (const, 0x1, 4)) |  | (ram, 0x397988, 8), (register, 0x4000, 8), (const, 0xe7, 4), (const... | inferred |
| 22 | 0x397f6c | (register, 0x40a0, 4) = copy((const, 0xe8, 4)) | (register, 0x40a0, 4) | (const, 0xe8, 4) | inferred |
| 23 | 0x397f70 | (register, 0x40a8, 4) = copy((const, 0x33, 4)) | (register, 0x40a8, 4) | (const, 0x33, 4) | inferred |
| 24 | 0x397f74 | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (unique, 0x22f00, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (unique, 0x22f00, 4) | inferred |
| 25 | 0x397f74 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (unique, 0x22f00, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (unique, 0x22f00, 4) | inferred |
| 26 | 0x397f90 | (ram, 0x397988, 8)((register, 0x4000, 8), (register, 0x40a0, 4), (const, 0x0, 4), (const, 0x0, 4), (const, 0x0, 4), (register, 0x40a8, 4), (const, 0x1, 4)) |  | (ram, 0x397988, 8), (register, 0x4000, 8), (register, 0x40a0, 4), (... | inferred |
| 27 | 0x397f94 | (unique, 0x22f00, 4) = (register, 0x40a0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a0, 4), (const, 0x1, 4) | exact |
| 28 | 0x397fb0 | (ram, 0x397988, 8)((register, 0x4000, 8), (unique, 0x22f00, 4), (const, 0x33, 4), (const, 0x33, 4), (const, 0x33, 4), (register, 0x40a8, 4), (const, 0x1, 4)) |  | (ram, 0x397988, 8), (register, 0x4000, 8), (unique, 0x22f00, 4), (c... | inferred |
| 29 | 0x397fb4 | (unique, 0x22f00, 4) = (register, 0x40a0, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (register, 0x40a0, 4), (const, 0x2, 4) | exact |
| 30 | 0x397fd0 | (ram, 0x397988, 8)((register, 0x4000, 8), (unique, 0x22f00, 4), (const, 0x66, 4), (const, 0x66, 4), (const, 0x66, 4), (register, 0x40a8, 4), (const, 0x1, 4)) |  | (ram, 0x397988, 8), (register, 0x4000, 8), (unique, 0x22f00, 4), (c... | inferred |
| 31 | 0x397fd4 | (unique, 0x22f00, 4) = (register, 0x40a0, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x40a0, 4), (const, 0x3, 4) | exact |
| 32 | 0x397ff0 | (ram, 0x397988, 8)((register, 0x4000, 8), (unique, 0x22f00, 4), (const, 0x99, 4), (const, 0x99, 4), (const, 0x99, 4), (register, 0x40a8, 4), (const, 0x1, 4)) |  | (ram, 0x397988, 8), (register, 0x4000, 8), (unique, 0x22f00, 4), (c... | inferred |
| 33 | 0x397ff4 | (unique, 0x22f00, 4) = (register, 0x40a0, 4) + (const, 0x4, 4) | (unique, 0x22f00, 4) | (register, 0x40a0, 4), (const, 0x4, 4) | exact |
| 34 | 0x398010 | (ram, 0x397988, 8)((register, 0x4000, 8), (unique, 0x22f00, 4), (const, 0xcc, 4), (const, 0xcc, 4), (const, 0xcc, 4), (register, 0x40a8, 4), (const, 0x1, 4)) |  | (ram, 0x397988, 8), (register, 0x4000, 8), (unique, 0x22f00, 4), (c... | inferred |
| 35 | 0x398014 | (unique, 0x22f00, 4) = (register, 0x40a0, 4) + (const, 0x5, 4) | (unique, 0x22f00, 4) | (register, 0x40a0, 4), (const, 0x5, 4) | exact |
| 36 | 0x398030 | (ram, 0x397988, 8)((register, 0x4000, 8), (unique, 0x22f00, 4), (const, 0xff, 4), (const, 0xff, 4), (const, 0xff, 4), (register, 0x40a8, 4), (const, 0x1, 4)) |  | (ram, 0x397988, 8), (register, 0x4000, 8), (unique, 0x22f00, 4), (c... | inferred |
| 37 | 0x398034 | (unique, 0x22f00, 4) = (register, 0x40a8, 4) + (const, 0x33, 4) | (unique, 0x22f00, 4) | (register, 0x40a8, 4), (const, 0x33, 4) | exact |
| 38 | 0x398038 | (register, 0x108, 1) = int_notequal((unique, 0x22f00, 4), (const, 0xff, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (const, 0xff, 4) | inferred |
| 39 | 0x39803c | (unique, 0x22f00, 4) = (register, 0x40a0, 4) + (const, 0x6, 4) | (unique, 0x22f00, 4) | (register, 0x40a0, 4), (const, 0x6, 4) | exact |
| 40 | 0x398040 | if ((register, 0x108, 1)) goto (ram, 0x397f74, 1) |  | (ram, 0x397f74, 1), (register, 0x108, 1) | inferred |
| 41 | 0x398054 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 42 | 0x398054 | (register, 0x4000, 4) = copy((const, 0x100, 4)) | (register, 0x4000, 4) | (const, 0x100, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x397eec\n0x397f0c"]
    BB1["Block 1\n0x397f10\n0x397f4c"]
    BB2["Block 2\n0x397f50\n0x397f70"]
    BB3["Block 3\n0x397f74\n0x398040"]
    BB4["Block 4\n0x398044\n0x398054"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x397eec | 0x397f0c | 0 | 1 |
| 1 | 0x397f10 | 0x397f4c | 2 | 2 |
| 2 | 0x397f50 | 0x397f70 | 1 | 1 |
| 3 | 0x397f74 | 0x398040 | 2 | 2 |
| 4 | 0x398044 | 0x398054 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x397eec\n0x397f0f"]
    BB1["Block 1\n0x397f10\n0x397f4f"]
    BB2["Block 2\n0x397f50\n0x397f73"]
    BB3["Block 3\n0x397f74\n0x398043"]
    BB4["Block 4\n0x398044\n0x398057"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x397eec | 0x397f0f | 9 |
| 1 | 0x397f10 | 0x397f4f | 16 |
| 2 | 0x397f50 | 0x397f73 | 9 |
| 3 | 0x397f74 | 0x398043 | 52 |
| 4 | 0x398044 | 0x398057 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | display | png_image_read_control * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x397988, 8) |
| call_arg | callee: (ram, 0x397988, 8) |
| call_arg | callee: (ram, 0x397988, 8) |
| call_arg | callee: (ram, 0x397988, 8) |
| call_arg | callee: (ram, 0x397988, 8) |
| call_arg | callee: (ram, 0x397988, 8) |
| call_arg | callee: (ram, 0x397988, 8) |
| call_arg | callee: (ram, 0x397988, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    make_ga_colormap["make_ga_colormap"]
    png_image_read_colormap_caller["png_image_read_colormap"]
    png_image_read_colormap_caller --> make_ga_colormap
    png_create_colormap_entry_callee["png_create_colormap_entry"]
    make_ga_colormap -->|"call"| png_create_colormap_entry_callee
    png_create_colormap_entry_callee["png_create_colormap_entry"]
    make_ga_colormap -->|"call"| png_create_colormap_entry_callee
    png_create_colormap_entry_callee["png_create_colormap_entry"]
    make_ga_colormap -->|"call"| png_create_colormap_entry_callee
    png_create_colormap_entry_callee["png_create_colormap_entry"]
    make_ga_colormap -->|"call"| png_create_colormap_entry_callee
    png_create_colormap_entry_callee["png_create_colormap_entry"]
    make_ga_colormap -->|"call"| png_create_colormap_entry_callee
    png_create_colormap_entry_callee["png_create_colormap_entry"]
    make_ga_colormap -->|"call"| png_create_colormap_entry_callee
    png_create_colormap_entry_callee["png_create_colormap_entry"]
    make_ga_colormap -->|"call"| png_create_colormap_entry_callee
    png_create_colormap_entry_callee["png_create_colormap_entry"]
    make_ga_colormap -->|"call"| png_create_colormap_entry_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_image_read_colormap` | `—` | `0x395f54` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_create_colormap_entry` | `—` | `0x397988` | `0x397f3c` | No | No |  |
| `png_create_colormap_entry` | `—` | `0x397988` | `0x397f68` | No | No |  |
| `png_create_colormap_entry` | `—` | `0x397988` | `0x397f90` | No | No |  |
| `png_create_colormap_entry` | `—` | `0x397988` | `0x397fb0` | No | No |  |
| `png_create_colormap_entry` | `—` | `0x397988` | `0x397fd0` | No | No |  |
| `png_create_colormap_entry` | `—` | `0x397988` | `0x397ff0` | No | No |  |
| `png_create_colormap_entry` | `—` | `0x397988` | `0x398010` | No | No |  |
| `png_create_colormap_entry` | `—` | `0x397988` | `0x398030` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86a1e8` | — | — | INDIRECTION | No | Yes |
| `0x895038` | — | — | DATA | No | Yes |
| `0x396594` | png_image_read_colormap | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3966a8` | png_image_read_colormap | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | make_ga_colormap | — | WRITE | Yes | Yes |
