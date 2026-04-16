# Function: `png_get_tRNS`

| Property | Value |
| -------- | ----- |
| **Address** | `0x392528` |
| **Signature** | `png_uint_32 png_get_tRNS(png_const_structrp png_ptr, png_inforp info_ptr, png_bytep * trans_alpha, int * num_trans, png_color_16p * trans_color)` |
| **Return Type** | `typedef png_uint_32 dword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 37 |
| **Body Range** | `0x392528` .. `0x3925bb` |

## Function Metadata

**Comment:**

pngget.c:1092
DWARF DIE: 171177
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x392528
 * Signature: png_uint_32 png_get_tRNS(png_const_structrp png_ptr, png_inforp info_ptr, png_bytep * trans_alpha, int * num_trans, png_color_16p * trans_color)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: typedef png_inforp png_info * | typedef png_inforp png_info
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 * TYPE: png_bytep * | png_bytep
 * TYPE: int * | int
 * TYPE: png_color_16p * | png_color_16p
 */

/* pngget.c:1092
   DWARF DIE: 171177
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

png_uint_32
png_get_tRNS(png_const_structrp png_ptr,png_inforp info_ptr,png_bytep *trans_alpha,int *num_trans,
            png_color_16p *trans_color)

{
  png_uint_32 pVar1;
  
                    /* Unresolved local var: png_uint_32 retval@[???] */
  pVar1 = 0;
  if ((png_ptr != (png_const_structrp)0x0) && (info_ptr != (png_inforp)0x0)) {
    if (((byte)info_ptr->valid >> 4 & 1) == 0) {
      return 0;
    }
    if (info_ptr->color_type == '\x03') {
      if (trans_alpha == (png_bytep *)0x0) {
        pVar1 = 0;
      }
      else {
        pVar1 = 0x10;
        *trans_alpha = info_ptr->trans_alpha;
      }
      if (trans_color != (png_color_16p *)0x0) {
        *trans_color = &info_ptr->trans_color;
      }
    }
    else {
      if (trans_color == (png_color_16p *)0x0) {
        pVar1 = 0;
      }
      else {
        pVar1 = 0x10;
        *trans_color = &info_ptr->trans_color;
      }
      if (trans_alpha != (png_bytep *)0x0) {
        *trans_alpha = (png_bytep)0x0;
      }
    }
    if (num_trans != (int *)0x0) {
      pVar1 = 0x10;
      *num_trans = (uint)info_ptr->num_trans;
    }
  }
  return pVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x39252c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x392530` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2 | `0x392530` | **CBRANCH** | `` | `(ram, 0x3925b8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x392534` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x392534` | **CBRANCH** | `` | `(ram, 0x3925b8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x392538` | **LOAD** | `(unique, 0x1000004f, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6 | `0x392538` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x392538` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x1000004f, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 8 | `0x39253c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000005, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 9 | `0x39253c` | **CBRANCH** | `` | `(ram, 0x392548, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 10 | `0x39253c` | **INT_RIGHT** | `(unique, 0x10000004, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 11 | `0x39253c` | **INT_AND** | `(unique, 0x10000005, 1)` | `(unique, 0x10000004, 1), (const, 0x1, 1)` | Bitwise AND |
| 12 | `0x392544` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 13 | `0x392544` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 14 | `0x392548` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 15 | `0x392548` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x39254c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 17 | `0x392550` | **CBRANCH** | `` | `(ram, 0x39256c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x392554` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 19 | `0x392554` | **CBRANCH** | `` | `(ram, 0x392584, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 20 | `0x392558` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x392558` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x39255c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| 23 | `0x392560` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4040, 8)` | Store value to memory address |
| 24 | `0x39256c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 25 | `0x39256c` | **CBRANCH** | `` | `(ram, 0x39259c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 26 | `0x392570` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x392574` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| 28 | `0x392578` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 29 | `0x392584` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 30 | `0x392588` | **INT_NOTEQUAL** | `(unique, 0x10000046, 1)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 31 | `0x392588` | **CBRANCH** | `` | `(ram, 0x3925a8, 1), (unique, 0x10000046, 1)` | Conditional branch based on boolean condition |
| 32 | `0x392588` | **MULTIEQUAL** | `(unique, 0x10000047, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x39258c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x392590` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 35 | `0x39259c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 36 | `0x3925a0` | **INT_NOTEQUAL** | `(unique, 0x1000003b, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 37 | `0x3925a0` | **CBRANCH** | `` | `(ram, 0x3925a8, 1), (unique, 0x1000003b, 1)` | Conditional branch based on boolean condition |
| 38 | `0x3925a0` | **MULTIEQUAL** | `(unique, 0x1000003c, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x3925a4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 8)` | Store value to memory address |
| 40 | `0x3925a8` | **INT_NOTEQUAL** | `(unique, 0x10000040, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 41 | `0x3925a8` | **CBRANCH** | `` | `(ram, 0x3925b8, 1), (unique, 0x10000040, 1)` | Conditional branch based on boolean condition |
| 42 | `0x3925a8` | **MULTIEQUAL** | `(unique, 0x10000041, 4)` | `(unique, 0x10000047, 4), (unique, 0x10000047, 4), (unique, 0x1000003c...` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x3925ac` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 44 | `0x3925ac` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x3925b0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| 46 | `0x3925b4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x4040, 4)` | Store value to memory address |
| 47 | `0x3925b4` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 48 | `0x3925b8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 49 | `0x3925b8` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 50 | `0x3925b8` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (unique, 0x10000041, 4)...` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_EQUAL | Integer equality comparison (==) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ZEXT | Zero-extend integer to a larger bit-width |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 3 | 3 | 0 |
| info_ptr | (register, 0x4008, 8) | ? | — | 5 | 200 | 195 |
| pVar1 | (unique, 0x1000003c, 4) | ? | — | 202 | 204 | 2 |
| pVar1 | (unique, 0x10000041, 4) | ? | — | 177 | 204 | 27 |
| pVar1 | (unique, 0x10000047, 4) | ? | — | 204 | 207 | 3 |
| pVar1 | (register, 0x4000, 4) | ? | — | 160 | 177 | 17 |
| pVar1 | (register, 0x4000, 4) | ? | — | 176 | 177 | 1 |
| pVar1 | (register, 0x4000, 4) | ? | — | 177 | 181 | 4 |
| pVar1 | (register, 0x4000, 4) | ? | — | 183 | 202 | 19 |
| pVar1 | (register, 0x4000, 4) | ? | — | 185 | 202 | 17 |
| pVar1 | (register, 0x4000, 4) | ? | — | 179 | 207 | 28 |
| pVar1 | (register, 0x4000, 4) | ? | — | 180 | 207 | 27 |
| trans_alpha | (register, 0x4010, 8) | ? | — | 34 | 90 | 56 |
| num_trans | (register, 0x4018, 8) | ? | — | 44 | 51 | 7 |
| trans_color | (register, 0x4020, 8) | ? | — | 62 | 81 | 19 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |
| info_ptr | typedef png_inforp png_info * | 1 |
| trans_alpha | png_bytep * | 1 |
| num_trans | int * | 1 |
| trans_color | png_color_16p * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pVar1 | typedef png_uint_32 dword | (register, 0x4000, 4) |
| pVar1 | typedef png_uint_32 dword | (register, 0x4000, 4) |
| pVar1 | typedef png_uint_32 dword | (register, 0x4000, 4) |
| pVar1 | typedef png_uint_32 dword | (register, 0x4000, 4) |
| pVar1 | typedef png_uint_32 dword | (register, 0x4000, 4) |
| pVar1 | typedef png_uint_32 dword | (register, 0x4000, 4) |
| pVar1 | typedef png_uint_32 dword | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pVar1 | (unique, 0x1000003c, 4) | 0x3925a0 | MULTIEQUAL@0x3925a8, MULTIEQUAL@0x3925a8 |
| pVar1 | (unique, 0x10000041, 4) | 0x3925a8 | MULTIEQUAL@0x3925b8 |
| pVar1 | (unique, 0x10000047, 4) | 0x392588 | MULTIEQUAL@0x3925a8, MULTIEQUAL@0x3925a8 |
| pVar1 | (register, 0x4000, 4) | 0x3925b8 | COPY@0x3925b8 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 41

## Decompiler AST

Nodes: 121 | Edges: 120

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x392528 | — |
| block_1 | BlockNode | B1 | 0x392534 | — |
| block_2 | BlockNode | B2 | 0x392538 | — |
| block_3 | BlockNode | B3 | 0x392540 | — |
| block_4 | BlockNode | B4 | 0x392548 | — |
| block_5 | BlockNode | B5 | 0x39256c | — |
| block_6 | BlockNode | B6 | 0x39259c | — |
| block_7 | BlockNode | B7 | 0x392570 | — |
| block_8 | BlockNode | B8 | 0x3925a0 | — |
| block_9 | BlockNode | B9 | 0x3925a4 | — |
| block_10 | BlockNode | B10 | 0x392554 | — |
| block_11 | BlockNode | B11 | 0x392584 | — |
| block_12 | BlockNode | B12 | 0x392558 | — |
| block_13 | BlockNode | B13 | 0x392588 | — |
| block_14 | BlockNode | B14 | 0x39258c | — |
| block_15 | BlockNode | B15 | 0x3925a8 | — |
| block_16 | BlockNode | B16 | 0x3925ac | — |
| block_17 | BlockNode | B17 | 0x3925b8 | — |
| stmt_0 | StmtNode | assignment | 0x39252c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x392530 | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x392530 | 2 |
| expr_5 | ExprNode | None (ram, 0x3925b8, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x392534 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x392534 | 4 |
| expr_9 | ExprNode | None (ram, 0x3925b8, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | load | 0x392538 | 5 |
| expr_11 | ExprNode | (unique, 0x1000004f, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x392538 | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x392538 | 7 |
| expr_15 | ExprNode | (unique, 0x4a100, 1) (unique, 0x1000004f, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x39253c | 8 |
| expr_17 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000005, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x39253c | 9 |
| expr_19 | ExprNode | None (ram, 0x392548, 1), (unique, 0x30c00, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x39253c | 10 |
| expr_21 | ExprNode | (unique, 0x10000004, 1) (unique, 0x4a100, 1), (const, 0x4, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x39253c | 11 |
| expr_23 | ExprNode | (unique, 0x10000005, 1) (unique, 0x10000004, 1), (const, 0x1, 1) | — | — |
| stmt_24 | StmtNode | return | 0x392544 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x392544 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | load | 0x392548 | 14 |
| expr_29 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x392548 | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x25, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x39254c | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x3, 1) | — | — |
| stmt_34 | StmtNode | branch | 0x392550 | 17 |
| expr_35 | ExprNode | None (ram, 0x39256c, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x392554 | 18 |
| expr_37 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x392554 | 19 |
| expr_39 | ExprNode | None (ram, 0x392584, 1), (unique, 0x31600, 1) | — | — |
| stmt_40 | StmtNode | load | 0x392558 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x392558 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0xb8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x39255c | 22 |
| expr_45 | ExprNode | (register, 0x4000, 4) (const, 0x10, 4) | — | — |
| stmt_46 | StmtNode | store | 0x392560 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4040, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x39256c | 24 |
| expr_49 | ExprNode | (unique, 0x31600, 1) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x39256c | 25 |
| expr_51 | ExprNode | None (ram, 0x39259c, 1), (unique, 0x31600, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x392570 | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0xc0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x392574 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 4) (const, 0x10, 4) | — | — |
| stmt_56 | StmtNode | store | 0x392578 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (register, 0x4020, 8), (unique, 0x23700, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x392584 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x392588 | 30 |
| expr_61 | ExprNode | (unique, 0x10000046, 1) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x392588 | 31 |
| expr_63 | ExprNode | None (ram, 0x3925a8, 1), (unique, 0x10000046, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x392588 | 32 |
| expr_65 | ExprNode | (unique, 0x10000047, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x39258c | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0xc0, 8) | — | — |
| stmt_68 | StmtNode | store | 0x392590 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (register, 0x4020, 8), (unique, 0x23700, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x39259c | 35 |
| expr_71 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3925a0 | 36 |
| expr_73 | ExprNode | (unique, 0x1000003b, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x3925a0 | 37 |
| expr_75 | ExprNode | None (ram, 0x3925a8, 1), (unique, 0x1000003b, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x3925a0 | 38 |
| expr_77 | ExprNode | (unique, 0x1000003c, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_78 | StmtNode | store | 0x3925a4 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3925a8 | 40 |
| expr_81 | ExprNode | (unique, 0x10000040, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x3925a8 | 41 |
| expr_83 | ExprNode | None (ram, 0x3925b8, 1), (unique, 0x10000040, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x3925a8 | 42 |
| expr_85 | ExprNode | (unique, 0x10000041, 4) (unique, 0x10000047, 4), (unique, 0x10000047, 4), (un... | — | — |
| stmt_86 | StmtNode | load | 0x3925ac | 43 |
| expr_87 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3925ac | 44 |
| expr_89 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x22, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3925b0 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 4) (const, 0x10, 4) | — | — |
| stmt_92 | StmtNode | store | 0x3925b4 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x4040, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3925b4 | 47 |
| expr_95 | ExprNode | (register, 0x4040, 4) (unique, 0x4a500, 2) | — | — |
| stmt_96 | StmtNode | return | 0x3925b8 | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3925b8 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3925b8 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4), (unique, ... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x39252c | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x392530 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x392530 | if ((unique, 0x31600, 1)) goto (ram, 0x3925b8, 1) |  | (ram, 0x3925b8, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x392534 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x392534 | if ((unique, 0x31600, 1)) goto (ram, 0x3925b8, 1) |  | (ram, 0x3925b8, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x392538 | (unique, 0x1000004f, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000004f, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 6 | 0x392538 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 7 | 0x392538 | (unique, 0x4a100, 1) = subpiece((unique, 0x1000004f, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x1000004f, 4), (const, 0x0, 4) | inferred |
| 8 | 0x39253c | (unique, 0x30c00, 1) = int_equal((unique, 0x10000005, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000005, 1), (const, 0x0, 1) | inferred |
| 9 | 0x39253c | if ((unique, 0x30c00, 1)) goto (ram, 0x392548, 1) |  | (ram, 0x392548, 1), (unique, 0x30c00, 1) | inferred |
| 10 | 0x39253c | (unique, 0x10000004, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x10000004, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 11 | 0x39253c | (unique, 0x10000005, 1) = int_and((unique, 0x10000004, 1), (const, 0x1, 1)) | (unique, 0x10000005, 1) | (unique, 0x10000004, 1), (const, 0x1, 1) | inferred |
| 12 | 0x392544 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 13 | 0x392544 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 14 | 0x392548 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 15 | 0x392548 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x25, 8) | inferred |
| 16 | 0x39254c | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x3, 1) | inferred |
| 17 | 0x392550 | if ((register, 0x108, 1)) goto (ram, 0x39256c, 1) |  | (ram, 0x39256c, 1), (register, 0x108, 1) | inferred |
| 18 | 0x392554 | (unique, 0x31600, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 19 | 0x392554 | if ((unique, 0x31600, 1)) goto (ram, 0x392584, 1) |  | (ram, 0x392584, 1), (unique, 0x31600, 1) | inferred |
| 20 | 0x392558 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x392558 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0xb8, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0xb8, 8) | inferred |
| 22 | 0x39255c | (register, 0x4000, 4) = copy((const, 0x10, 4)) | (register, 0x4000, 4) | (const, 0x10, 4) | inferred |
| 23 | 0x392560 | *((register, 0x4010, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4040, 8) | exact |
| 24 | 0x39256c | (unique, 0x31600, 1) = int_equal((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 25 | 0x39256c | if ((unique, 0x31600, 1)) goto (ram, 0x39259c, 1) |  | (ram, 0x39259c, 1), (unique, 0x31600, 1) | inferred |
| 26 | 0x392570 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0xc0, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0xc0, 8) | inferred |
| 27 | 0x392574 | (register, 0x4000, 4) = copy((const, 0x10, 4)) | (register, 0x4000, 4) | (const, 0x10, 4) | inferred |
| 28 | 0x392578 | *((register, 0x4020, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (register, 0x4020, 8), (unique, 0x23700, 8) | exact |
| 29 | 0x392584 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 30 | 0x392588 | (unique, 0x10000046, 1) = int_notequal((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x10000046, 1) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 31 | 0x392588 | if ((unique, 0x10000046, 1)) goto (ram, 0x3925a8, 1) |  | (ram, 0x3925a8, 1), (unique, 0x10000046, 1) | inferred |
| 32 | 0x392588 | (unique, 0x10000047, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (unique, 0x10000047, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 33 | 0x39258c | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0xc0, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0xc0, 8) | inferred |
| 34 | 0x392590 | *((register, 0x4020, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (register, 0x4020, 8), (unique, 0x23700, 8) | exact |
| 35 | 0x39259c | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 36 | 0x3925a0 | (unique, 0x1000003b, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 37 | 0x3925a0 | if ((unique, 0x1000003b, 1)) goto (ram, 0x3925a8, 1) |  | (ram, 0x3925a8, 1), (unique, 0x1000003b, 1) | inferred |
| 38 | 0x3925a0 | (unique, 0x1000003c, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (unique, 0x1000003c, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 39 | 0x3925a4 | *((register, 0x4010, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 8) | exact |
| 40 | 0x3925a8 | (unique, 0x10000040, 1) = int_notequal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000040, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 41 | 0x3925a8 | if ((unique, 0x10000040, 1)) goto (ram, 0x3925b8, 1) |  | (ram, 0x3925b8, 1), (unique, 0x10000040, 1) | inferred |
| 42 | 0x3925a8 | (unique, 0x10000041, 4) = phi((unique, 0x10000047, 4), (unique, 0x10000047, 4), (unique, 0x1000003c, 4), (unique, 0x1000003c, 4)) | (unique, 0x10000041, 4) | (unique, 0x10000047, 4), (unique, 0x10000047, 4), (unique, 0x100000... | inferred |
| 43 | 0x3925ac | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 44 | 0x3925ac | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x22, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x22, 8) | inferred |
| 45 | 0x3925b0 | (register, 0x4000, 4) = copy((const, 0x10, 4)) | (register, 0x4000, 4) | (const, 0x10, 4) | inferred |
| 46 | 0x3925b4 | *((register, 0x4018, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x4040, 4) | exact |
| 47 | 0x3925b4 | (register, 0x4040, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 4) | (unique, 0x4a500, 2) | inferred |
| 48 | 0x3925b8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 49 | 0x3925b8 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 50 | 0x3925b8 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (unique, 0x10000041, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (unique, 0x10000041, ... | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x392528\n0x392530"]
    BB1["Block 1\n0x392534\n0x392534"]
    BB2["Block 2\n0x392538\n0x39253c"]
    BB3["Block 3\n0x392540\n0x392544"]
    BB4["Block 4\n0x392548\n0x392550"]
    BB5["Block 5\n0x39256c\n0x39256c"]
    BB6["Block 6\n0x39259c\n0x3925a0"]
    BB7["Block 7\n0x392570\n0x39257c"]
    BB8["Block 8\n0x3925a0\n0x3925a0"]
    BB9["Block 9\n0x3925a4\n0x3925a4"]
    BB10["Block 10\n0x392554\n0x392554"]
    BB11["Block 11\n0x392584\n0x392588"]
    BB12["Block 12\n0x392558\n0x392564"]
    BB13["Block 13\n0x392588\n0x392588"]
    BB14["Block 14\n0x39258c\n0x392594"]
    BB15["Block 15\n0x3925a8\n0x3925a8"]
    BB16["Block 16\n0x3925ac\n0x3925b4"]
    BB17["Block 17\n0x3925b8\n0x3925b8"]
    BB0 -->|"branch false"| BB17
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB17
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB10
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB15
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB15
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x392528 | 0x392530 | 0 | 2 |
| 1 | 0x392534 | 0x392534 | 1 | 2 |
| 2 | 0x392538 | 0x39253c | 1 | 2 |
| 3 | 0x392540 | 0x392544 | 1 | 0 |
| 4 | 0x392548 | 0x392550 | 1 | 2 |
| 5 | 0x39256c | 0x39256c | 1 | 2 |
| 6 | 0x39259c | 0x3925a0 | 1 | 1 |
| 7 | 0x392570 | 0x39257c | 1 | 1 |
| 8 | 0x3925a0 | 0x3925a0 | 2 | 2 |
| 9 | 0x3925a4 | 0x3925a4 | 1 | 1 |
| 10 | 0x392554 | 0x392554 | 1 | 2 |
| 11 | 0x392584 | 0x392588 | 1 | 1 |
| 12 | 0x392558 | 0x392564 | 1 | 1 |
| 13 | 0x392588 | 0x392588 | 2 | 2 |
| 14 | 0x39258c | 0x392594 | 1 | 1 |
| 15 | 0x3925a8 | 0x3925a8 | 4 | 2 |
| 16 | 0x3925ac | 0x3925b4 | 1 | 1 |
| 17 | 0x3925b8 | 0x3925b8 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x392528\n0x392533"]
    BB1["Block 1\n0x392534\n0x392537"]
    BB2["Block 2\n0x392538\n0x39253f"]
    BB3["Block 3\n0x392540\n0x392547"]
    BB4["Block 4\n0x392548\n0x392553"]
    BB5["Block 5\n0x392554\n0x392557"]
    BB6["Block 6\n0x392558\n0x392567"]
    BB7["Block 7\n0x392568\n0x39256b"]
    BB8["Block 8\n0x39256c\n0x39256f"]
    BB9["Block 9\n0x392570\n0x39257f"]
    BB10["Block 10\n0x392580\n0x392583"]
    BB11["Block 11\n0x392584\n0x39258b"]
    BB12["Block 12\n0x39258c\n0x392597"]
    BB13["Block 13\n0x392598\n0x39259b"]
    BB14["Block 14\n0x39259c\n0x3925a3"]
    BB15["Block 15\n0x3925a4\n0x3925a7"]
    BB16["Block 16\n0x3925a8\n0x3925ab"]
    BB17["Block 17\n0x3925ac\n0x3925b7"]
    BB18["Block 18\n0x3925b8\n0x3925bb"]
    BB0 -->|"CONDITIONAL JUMP"| BB18
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB18
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB12
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB16
    BB8 -->|"CONDITIONAL JUMP"| BB14
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB15
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB16
    BB11 -->|"CONDITIONAL JUMP"| BB16
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB17
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB18
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x392528 | 0x392533 | 3 |
| 1 | 0x392534 | 0x392537 | 1 |
| 2 | 0x392538 | 0x39253f | 2 |
| 3 | 0x392540 | 0x392547 | 2 |
| 4 | 0x392548 | 0x392553 | 3 |
| 5 | 0x392554 | 0x392557 | 1 |
| 6 | 0x392558 | 0x392567 | 4 |
| 7 | 0x392568 | 0x39256b | 1 |
| 8 | 0x39256c | 0x39256f | 1 |
| 9 | 0x392570 | 0x39257f | 4 |
| 10 | 0x392580 | 0x392583 | 1 |
| 11 | 0x392584 | 0x39258b | 2 |
| 12 | 0x39258c | 0x392597 | 3 |
| 13 | 0x392598 | 0x39259b | 1 |
| 14 | 0x39259c | 0x3925a3 | 2 |
| 15 | 0x3925a4 | 0x3925a7 | 1 |
| 16 | 0x3925a8 | 0x3925ab | 1 |
| 17 | 0x3925ac | 0x3925b7 | 3 |
| 18 | 0x3925b8 | 0x3925bb | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 5 | 8 |
| 8 | 9 |
| 4 | 10 |
| 10 | 11 |
| 10 | 12 |
| 10 | 13 |
| 13 | 14 |
| 4 | 15 |
| 15 | 16 |
| 0 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_const_structrp png_struct... |
| parameter | info_ptr | typedef png_inforp png_info * |
| parameter | trans_alpha | png_bytep * |
| parameter | num_trans | int * |
| parameter | trans_color | png_color_16p * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4020, 8) |
| global_write | addr: (register, 0x4020, 8) |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4018, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    png_get_tRNS["png_get_tRNS"]
    png_get_tRNS_caller["png_get_tRNS"]
    png_get_tRNS_caller --> png_get_tRNS
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_get_tRNS` | `—` | `0x321b00` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941e30` | — | — | DATA | No | Yes |
| `0x321b0c` | png_get_tRNS | — | COMPUTED_CALL | Yes | Yes |
| `0x869fd8` | — | — | INDIRECTION | No | Yes |
| `0x894810` | — | — | DATA | No | Yes |
