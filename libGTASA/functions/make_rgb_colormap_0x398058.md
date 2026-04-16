# Function: `make_rgb_colormap`

| Property | Value |
| -------- | ----- |
| **Address** | `0x398058` |
| **Signature** | `int make_rgb_colormap(png_image_read_control * display)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 76 |
| **Body Range** | `0x398058` .. `0x398187` |

## Function Metadata

**Comment:**

pngread.c:2055
DWARF DIE: 177be1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x398058
 * Signature: int make_rgb_colormap(png_image_read_control * display)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_create_colormap_entry @ 0x397988 | (global)
 * TYPE: png_image_read_control * | png_image_read_control
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 * TYPE: int | int
 */

/* pngread.c:2055
   DWARF DIE: 177be1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int make_rgb_colormap(png_image_read_control *display)

{
  png_uint_32 ip;
  png_uint_32 red;
  png_uint_32 green;
  int iVar1;
  png_uint_32 pVar2;
  
                    /* Unresolved local var: uint i@[???]
                       Unresolved local var: uint r@[???] */
  iVar1 = 0;
  pVar2 = 0;
  do {
    green = 0;
    red = iVar1 * 0x33;
    ip = pVar2;
    do {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: uint g@[???]
                       Begin: lexical_block_0_0
                       Unresolved local var: uint b@[???] */
      png_create_colormap_entry(display,ip,red,green,0,0xff,1);
      png_create_colormap_entry(display,ip + 1,red,green,0x33,0xff,1);
      png_create_colormap_entry(display,ip + 2,red,green,0x66,0xff,1);
      png_create_colormap_entry(display,ip + 3,red,green,0x99,0xff,1);
      png_create_colormap_entry(display,ip + 4,red,green,0xcc,0xff,1);
      png_create_colormap_entry(display,ip + 5,red,green,0xff,0xff,1);
      green = green + 0x33;
      ip = ip + 6;
    } while (green != 0x132);
    iVar1 = iVar1 + 1;
    pVar2 = pVar2 + 0x24;
  } while (iVar1 != 6);
  return 0xd8;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x398074` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x398078` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2 | `0x398080` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x398080` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x398080` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 5 | `0x398084` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x40b8, 4), (const, 0x33, 4)` | Integer multiplication |
| 6 | `0x398088` | **COPY** | `(unique, 0x10000042, 4)` | `(register, 0x40c0, 4)` | Direct copy/assignment of a value |
| 7 | `0x39808c` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x39808c` | **MULTIEQUAL** | `(unique, 0x10000036, 4)` | `(unique, 0x10000042, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x3980a8` | **CALL** | `` | `(ram, 0x397988, 8), (register, 0x4000, 8), (unique, 0x10000036, 4), (...` | Direct function call |
| 10 | `0x3980ac` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000036, 4), (const, 0x1, 4)` | Integer addition |
| 11 | `0x3980c8` | **CALL** | `` | `(ram, 0x397988, 8), (register, 0x4000, 8), (unique, 0x22f00, 4), (uni...` | Direct function call |
| 12 | `0x3980cc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000036, 4), (const, 0x2, 4)` | Integer addition |
| 13 | `0x3980e8` | **CALL** | `` | `(ram, 0x397988, 8), (register, 0x4000, 8), (unique, 0x22f00, 4), (uni...` | Direct function call |
| 14 | `0x3980ec` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000036, 4), (const, 0x3, 4)` | Integer addition |
| 15 | `0x398108` | **CALL** | `` | `(ram, 0x397988, 8), (register, 0x4000, 8), (unique, 0x22f00, 4), (uni...` | Direct function call |
| 16 | `0x39810c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000036, 4), (const, 0x4, 4)` | Integer addition |
| 17 | `0x398128` | **CALL** | `` | `(ram, 0x397988, 8), (register, 0x4000, 8), (unique, 0x22f00, 4), (uni...` | Direct function call |
| 18 | `0x39812c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000036, 4), (const, 0x5, 4)` | Integer addition |
| 19 | `0x398148` | **CALL** | `` | `(ram, 0x397988, 8), (register, 0x4000, 8), (unique, 0x22f00, 4), (uni...` | Direct function call |
| 20 | `0x39814c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a0, 4), (const, 0x33, 4)` | Integer addition |
| 21 | `0x398150` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (const, 0x132, 4)` | Integer inequality comparison (!=) |
| 22 | `0x398154` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000036, 4), (const, 0x6, 4)` | Integer addition |
| 23 | `0x398158` | **CBRANCH** | `` | `(ram, 0x39808c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x39815c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b8, 4), (const, 0x1, 4)` | Integer addition |
| 25 | `0x398160` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| 26 | `0x398164` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c0, 4), (const, 0x24, 4)` | Integer addition |
| 27 | `0x398168` | **CBRANCH** | `` | `(ram, 0x398080, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x398184` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 29 | `0x398184` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xd8, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_MULT | Integer multiplication |
| CALL | Direct function call |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| display | (register, 0x4000, 8) | ? | — | 56 | 143 | 87 |
| red | (unique, 0x55e00, 4) | ? | — | 42 | 143 | 101 |
| green | (unique, 0x22f00, 4) | ? | — | 147 | 485 | 338 |
| green | (register, 0x40a0, 4) | ? | — | 56 | 485 | 429 |
| green | (register, 0x40a0, 4) | ? | — | 484 | 485 | 1 |
| ip | (unique, 0x22f00, 4) | ? | — | 164 | 489 | 325 |
| ip | (unique, 0x10000036, 4) | ? | — | 56 | 489 | 433 |
| ip | (unique, 0x10000042, 4) | ? | — | 489 | 576 | 87 |
| iVar1 | (unique, 0x22f00, 4) | ? | — | 173 | 479 | 306 |
| iVar1 | (register, 0x40b8, 4) | ? | — | 42 | 479 | 437 |
| iVar1 | (register, 0x40b8, 4) | ? | — | 478 | 479 | 1 |
| pVar2 | (unique, 0x22f00, 4) | ? | — | 190 | 482 | 292 |
| pVar2 | (register, 0x40c0, 4) | ? | — | 190 | 576 | 386 |
| pVar2 | (register, 0x40c0, 4) | ? | — | 481 | 482 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| display | png_image_read_control * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| green | (register, 0x40a0, 4) | 0x39808c | CALL@0x3980a8, CALL@0x3980c8, CALL@0x3980e8, CALL@0x398108, CALL@0x398128, CALL@0x39814... |
| ip | (unique, 0x10000036, 4) | 0x39808c | CALL@0x3980a8, INT_ADD@0x3980ac, INT_ADD@0x3980cc, INT_ADD@0x3980ec, INT_ADD@0x39810c, ... |
| iVar1 | (register, 0x40b8, 4) | 0x398080 | INT_MULT@0x398084, INT_ADD@0x39815c |
| pVar2 | (register, 0x40c0, 4) | 0x398080 | COPY@0x398088, INT_ADD@0x398164 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 53

## Decompiler AST

Nodes: 66 | Edges: 65

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x398058 | — |
| block_1 | BlockNode | B1 | 0x398080 | — |
| block_2 | BlockNode | B2 | 0x39808c | — |
| block_3 | BlockNode | B3 | 0x39815c | — |
| block_4 | BlockNode | B4 | 0x39816c | — |
| stmt_0 | StmtNode | assignment | 0x398074 | 0 |
| expr_1 | ExprNode | (register, 0x40b8, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x398078 | 1 |
| expr_3 | ExprNode | (register, 0x40c0, 4) (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x398080 | 2 |
| expr_5 | ExprNode | (register, 0x40b8, 4) (register, 0x40b8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x398080 | 3 |
| expr_7 | ExprNode | (register, 0x40c0, 4) (register, 0x40c0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x398080 | 4 |
| expr_9 | ExprNode | (register, 0x40a0, 4) (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x398084 | 5 |
| expr_11 | ExprNode | (unique, 0x55e00, 4) (register, 0x40b8, 4), (const, 0x33, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x398088 | 6 |
| expr_13 | ExprNode | (unique, 0x10000042, 4) (register, 0x40c0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x39808c | 7 |
| expr_15 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x39808c | 8 |
| expr_17 | ExprNode | (unique, 0x10000036, 4) (unique, 0x10000042, 4), (unique, 0x22f00, 4) | — | — |
| stmt_18 | StmtNode | call | 0x3980a8 | 9 |
| expr_19 | ExprNode | None (ram, 0x397988, 8), (register, 0x4000, 8), (unique, 0x10000036, 4), (uni... | — | — |
| stmt_20 | StmtNode | assignment | 0x3980ac | 10 |
| expr_21 | ExprNode | (unique, 0x22f00, 4) (unique, 0x10000036, 4), (const, 0x1, 4) | — | — |
| stmt_22 | StmtNode | call | 0x3980c8 | 11 |
| expr_23 | ExprNode | None (ram, 0x397988, 8), (register, 0x4000, 8), (unique, 0x22f00, 4), (unique... | — | — |
| stmt_24 | StmtNode | assignment | 0x3980cc | 12 |
| expr_25 | ExprNode | (unique, 0x22f00, 4) (unique, 0x10000036, 4), (const, 0x2, 4) | — | — |
| stmt_26 | StmtNode | call | 0x3980e8 | 13 |
| expr_27 | ExprNode | None (ram, 0x397988, 8), (register, 0x4000, 8), (unique, 0x22f00, 4), (unique... | — | — |
| stmt_28 | StmtNode | assignment | 0x3980ec | 14 |
| expr_29 | ExprNode | (unique, 0x22f00, 4) (unique, 0x10000036, 4), (const, 0x3, 4) | — | — |
| stmt_30 | StmtNode | call | 0x398108 | 15 |
| expr_31 | ExprNode | None (ram, 0x397988, 8), (register, 0x4000, 8), (unique, 0x22f00, 4), (unique... | — | — |
| stmt_32 | StmtNode | assignment | 0x39810c | 16 |
| expr_33 | ExprNode | (unique, 0x22f00, 4) (unique, 0x10000036, 4), (const, 0x4, 4) | — | — |
| stmt_34 | StmtNode | call | 0x398128 | 17 |
| expr_35 | ExprNode | None (ram, 0x397988, 8), (register, 0x4000, 8), (unique, 0x22f00, 4), (unique... | — | — |
| stmt_36 | StmtNode | assignment | 0x39812c | 18 |
| expr_37 | ExprNode | (unique, 0x22f00, 4) (unique, 0x10000036, 4), (const, 0x5, 4) | — | — |
| stmt_38 | StmtNode | call | 0x398148 | 19 |
| expr_39 | ExprNode | None (ram, 0x397988, 8), (register, 0x4000, 8), (unique, 0x22f00, 4), (unique... | — | — |
| stmt_40 | StmtNode | assignment | 0x39814c | 20 |
| expr_41 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a0, 4), (const, 0x33, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x398150 | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (const, 0x132, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x398154 | 22 |
| expr_45 | ExprNode | (unique, 0x22f00, 4) (unique, 0x10000036, 4), (const, 0x6, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x398158 | 23 |
| expr_47 | ExprNode | None (ram, 0x39808c, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x39815c | 24 |
| expr_49 | ExprNode | (unique, 0x22f00, 4) (register, 0x40b8, 4), (const, 0x1, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x398160 | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (const, 0x6, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x398164 | 26 |
| expr_53 | ExprNode | (unique, 0x22f00, 4) (register, 0x40c0, 4), (const, 0x24, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x398168 | 27 |
| expr_55 | ExprNode | None (ram, 0x398080, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | return | 0x398184 | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x398184 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 4) (const, 0xd8, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x398074 | (register, 0x40b8, 4) = copy((const, 0x0, 4)) | (register, 0x40b8, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x398078 | (register, 0x40c0, 4) = copy((const, 0x0, 4)) | (register, 0x40c0, 4) | (const, 0x0, 4) | inferred |
| 2 | 0x398080 | (register, 0x40b8, 4) = phi((register, 0x40b8, 4), (unique, 0x22f00, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 4), (unique, 0x22f00, 4) | inferred |
| 3 | 0x398080 | (register, 0x40c0, 4) = phi((register, 0x40c0, 4), (unique, 0x22f00, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 4), (unique, 0x22f00, 4) | inferred |
| 4 | 0x398080 | (register, 0x40a0, 4) = copy((const, 0x0, 4)) | (register, 0x40a0, 4) | (const, 0x0, 4) | inferred |
| 5 | 0x398084 | (unique, 0x55e00, 4) = int_mult((register, 0x40b8, 4), (const, 0x33, 4)) | (unique, 0x55e00, 4) | (register, 0x40b8, 4), (const, 0x33, 4) | inferred |
| 6 | 0x398088 | (unique, 0x10000042, 4) = copy((register, 0x40c0, 4)) | (unique, 0x10000042, 4) | (register, 0x40c0, 4) | inferred |
| 7 | 0x39808c | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (unique, 0x22f00, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (unique, 0x22f00, 4) | inferred |
| 8 | 0x39808c | (unique, 0x10000036, 4) = phi((unique, 0x10000042, 4), (unique, 0x22f00, 4)) | (unique, 0x10000036, 4) | (unique, 0x10000042, 4), (unique, 0x22f00, 4) | inferred |
| 9 | 0x3980a8 | (ram, 0x397988, 8)((register, 0x4000, 8), (unique, 0x10000036, 4), (unique, 0x55e00, 4), (register, 0x40a0, 4), (const, 0x0, 4), (const, 0xff, 4), (const, 0x1, 4)) |  | (ram, 0x397988, 8), (register, 0x4000, 8), (unique, 0x10000036, 4),... | inferred |
| 10 | 0x3980ac | (unique, 0x22f00, 4) = (unique, 0x10000036, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x10000036, 4), (const, 0x1, 4) | exact |
| 11 | 0x3980c8 | (ram, 0x397988, 8)((register, 0x4000, 8), (unique, 0x22f00, 4), (unique, 0x55e00, 4), (register, 0x40a0, 4), (const, 0x33, 4), (const, 0xff, 4), (const, 0x1, 4)) |  | (ram, 0x397988, 8), (register, 0x4000, 8), (unique, 0x22f00, 4), (u... | inferred |
| 12 | 0x3980cc | (unique, 0x22f00, 4) = (unique, 0x10000036, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (unique, 0x10000036, 4), (const, 0x2, 4) | exact |
| 13 | 0x3980e8 | (ram, 0x397988, 8)((register, 0x4000, 8), (unique, 0x22f00, 4), (unique, 0x55e00, 4), (register, 0x40a0, 4), (const, 0x66, 4), (const, 0xff, 4), (const, 0x1, 4)) |  | (ram, 0x397988, 8), (register, 0x4000, 8), (unique, 0x22f00, 4), (u... | inferred |
| 14 | 0x3980ec | (unique, 0x22f00, 4) = (unique, 0x10000036, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (unique, 0x10000036, 4), (const, 0x3, 4) | exact |
| 15 | 0x398108 | (ram, 0x397988, 8)((register, 0x4000, 8), (unique, 0x22f00, 4), (unique, 0x55e00, 4), (register, 0x40a0, 4), (const, 0x99, 4), (const, 0xff, 4), (const, 0x1, 4)) |  | (ram, 0x397988, 8), (register, 0x4000, 8), (unique, 0x22f00, 4), (u... | inferred |
| 16 | 0x39810c | (unique, 0x22f00, 4) = (unique, 0x10000036, 4) + (const, 0x4, 4) | (unique, 0x22f00, 4) | (unique, 0x10000036, 4), (const, 0x4, 4) | exact |
| 17 | 0x398128 | (ram, 0x397988, 8)((register, 0x4000, 8), (unique, 0x22f00, 4), (unique, 0x55e00, 4), (register, 0x40a0, 4), (const, 0xcc, 4), (const, 0xff, 4), (const, 0x1, 4)) |  | (ram, 0x397988, 8), (register, 0x4000, 8), (unique, 0x22f00, 4), (u... | inferred |
| 18 | 0x39812c | (unique, 0x22f00, 4) = (unique, 0x10000036, 4) + (const, 0x5, 4) | (unique, 0x22f00, 4) | (unique, 0x10000036, 4), (const, 0x5, 4) | exact |
| 19 | 0x398148 | (ram, 0x397988, 8)((register, 0x4000, 8), (unique, 0x22f00, 4), (unique, 0x55e00, 4), (register, 0x40a0, 4), (const, 0xff, 4), (const, 0xff, 4), (const, 0x1, 4)) |  | (ram, 0x397988, 8), (register, 0x4000, 8), (unique, 0x22f00, 4), (u... | inferred |
| 20 | 0x39814c | (unique, 0x22f00, 4) = (register, 0x40a0, 4) + (const, 0x33, 4) | (unique, 0x22f00, 4) | (register, 0x40a0, 4), (const, 0x33, 4) | exact |
| 21 | 0x398150 | (register, 0x108, 1) = int_notequal((unique, 0x22f00, 4), (const, 0x132, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (const, 0x132, 4) | inferred |
| 22 | 0x398154 | (unique, 0x22f00, 4) = (unique, 0x10000036, 4) + (const, 0x6, 4) | (unique, 0x22f00, 4) | (unique, 0x10000036, 4), (const, 0x6, 4) | exact |
| 23 | 0x398158 | if ((register, 0x108, 1)) goto (ram, 0x39808c, 1) |  | (ram, 0x39808c, 1), (register, 0x108, 1) | inferred |
| 24 | 0x39815c | (unique, 0x22f00, 4) = (register, 0x40b8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b8, 4), (const, 0x1, 4) | exact |
| 25 | 0x398160 | (register, 0x108, 1) = int_notequal((unique, 0x22f00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (const, 0x6, 4) | inferred |
| 26 | 0x398164 | (unique, 0x22f00, 4) = (register, 0x40c0, 4) + (const, 0x24, 4) | (unique, 0x22f00, 4) | (register, 0x40c0, 4), (const, 0x24, 4) | exact |
| 27 | 0x398168 | if ((register, 0x108, 1)) goto (ram, 0x398080, 1) |  | (ram, 0x398080, 1), (register, 0x108, 1) | inferred |
| 28 | 0x398184 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 29 | 0x398184 | (register, 0x4000, 4) = copy((const, 0xd8, 4)) | (register, 0x4000, 4) | (const, 0xd8, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x398058\n0x39807c"]
    BB1["Block 1\n0x398080\n0x398088"]
    BB2["Block 2\n0x39808c\n0x398158"]
    BB3["Block 3\n0x39815c\n0x398168"]
    BB4["Block 4\n0x39816c\n0x398184"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x398058 | 0x39807c | 0 | 1 |
| 1 | 0x398080 | 0x398088 | 2 | 1 |
| 2 | 0x39808c | 0x398158 | 2 | 2 |
| 3 | 0x39815c | 0x398168 | 1 | 2 |
| 4 | 0x39816c | 0x398184 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x398058\n0x39807f"]
    BB1["Block 1\n0x398080\n0x39808b"]
    BB2["Block 2\n0x39808c\n0x39815b"]
    BB3["Block 3\n0x39815c\n0x39816b"]
    BB4["Block 4\n0x39816c\n0x398187"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB1
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x398058 | 0x39807f | 10 |
| 1 | 0x398080 | 0x39808b | 3 |
| 2 | 0x39808c | 0x39815b | 52 |
| 3 | 0x39815c | 0x39816b | 4 |
| 4 | 0x39816c | 0x398187 | 7 |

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
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    make_rgb_colormap["make_rgb_colormap"]
    png_image_read_colormap_caller["png_image_read_colormap"]
    png_image_read_colormap_caller --> make_rgb_colormap
    png_create_colormap_entry_callee["png_create_colormap_entry"]
    make_rgb_colormap -->|"call"| png_create_colormap_entry_callee
    png_create_colormap_entry_callee["png_create_colormap_entry"]
    make_rgb_colormap -->|"call"| png_create_colormap_entry_callee
    png_create_colormap_entry_callee["png_create_colormap_entry"]
    make_rgb_colormap -->|"call"| png_create_colormap_entry_callee
    png_create_colormap_entry_callee["png_create_colormap_entry"]
    make_rgb_colormap -->|"call"| png_create_colormap_entry_callee
    png_create_colormap_entry_callee["png_create_colormap_entry"]
    make_rgb_colormap -->|"call"| png_create_colormap_entry_callee
    png_create_colormap_entry_callee["png_create_colormap_entry"]
    make_rgb_colormap -->|"call"| png_create_colormap_entry_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_image_read_colormap` | `—` | `0x395f54` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_create_colormap_entry` | `—` | `0x397988` | `0x3980a8` | No | No |  |
| `png_create_colormap_entry` | `—` | `0x397988` | `0x3980c8` | No | No |  |
| `png_create_colormap_entry` | `—` | `0x397988` | `0x3980e8` | No | No |  |
| `png_create_colormap_entry` | `—` | `0x397988` | `0x398108` | No | No |  |
| `png_create_colormap_entry` | `—` | `0x397988` | `0x398128` | No | No |  |
| `png_create_colormap_entry` | `—` | `0x397988` | `0x398148` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86a1f0` | — | — | INDIRECTION | No | Yes |
| `0x895060` | — | — | DATA | No | Yes |
| `0x39620c` | png_image_read_colormap | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39675c` | png_image_read_colormap | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x396c8c` | png_image_read_colormap | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | make_rgb_colormap | — | WRITE | Yes | Yes |
