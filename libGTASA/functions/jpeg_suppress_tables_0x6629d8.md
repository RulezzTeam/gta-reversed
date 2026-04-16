# Function: `jpeg_suppress_tables`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6629d8` |
| **Signature** | `void jpeg_suppress_tables(j_compress_ptr cinfo, boolean suppress)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 37 |
| **Body Range** | `0x6629d8` .. `0x662a6b` |

## Function Metadata

**Comment:**

Jcapimin.c:119
DWARF DIE: c429ff
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6629d8
 * Signature: void jpeg_suppress_tables(j_compress_ptr cinfo, boolean suppress)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef j_compress_ptr jpeg_compress_struct * | typedef j_compress_ptr jpeg_compress_struct
 * TYPE: typedef boolean uchar | typedef boolean uchar
 */

/* Jcapimin.c:119
   DWARF DIE: c429ff
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void jpeg_suppress_tables(j_compress_ptr cinfo,boolean suppress)

{
                    /* Unresolved local var: JQUANT_TBL * qtbl@[???]
                       Unresolved local var: JHUFF_TBL * htbl@[???]
                       Unresolved local var: int i@[???] */
  if (cinfo->quant_tbl_ptrs[0] != (JQUANT_TBL *)0x0) {
    cinfo->quant_tbl_ptrs[0]->sent_table = suppress;
  }
  if (cinfo->quant_tbl_ptrs[1] != (JQUANT_TBL *)0x0) {
    cinfo->quant_tbl_ptrs[1]->sent_table = suppress;
  }
  if (cinfo->quant_tbl_ptrs[2] != (JQUANT_TBL *)0x0) {
    cinfo->quant_tbl_ptrs[2]->sent_table = suppress;
  }
  if (cinfo->quant_tbl_ptrs[3] != (JQUANT_TBL *)0x0) {
    cinfo->quant_tbl_ptrs[3]->sent_table = suppress;
  }
  if (cinfo->dc_huff_tbl_ptrs[0] != (JHUFF_TBL *)0x0) {
    cinfo->dc_huff_tbl_ptrs[0]->sent_table = suppress;
  }
  if (cinfo->ac_huff_tbl_ptrs[0] != (JHUFF_TBL *)0x0) {
    cinfo->ac_huff_tbl_ptrs[0]->sent_table = suppress;
  }
  if (cinfo->dc_huff_tbl_ptrs[1] != (JHUFF_TBL *)0x0) {
    cinfo->dc_huff_tbl_ptrs[1]->sent_table = suppress;
  }
  if (cinfo->ac_huff_tbl_ptrs[1] != (JHUFF_TBL *)0x0) {
    cinfo->ac_huff_tbl_ptrs[1]->sent_table = suppress;
  }
  if (cinfo->dc_huff_tbl_ptrs[2] != (JHUFF_TBL *)0x0) {
    cinfo->dc_huff_tbl_ptrs[2]->sent_table = suppress;
  }
  if (cinfo->ac_huff_tbl_ptrs[2] != (JHUFF_TBL *)0x0) {
    cinfo->ac_huff_tbl_ptrs[2]->sent_table = suppress;
  }
  if (cinfo->dc_huff_tbl_ptrs[3] != (JHUFF_TBL *)0x0) {
    cinfo->dc_huff_tbl_ptrs[3]->sent_table = suppress;
  }
  if (cinfo->ac_huff_tbl_ptrs[3] != (JHUFF_TBL *)0x0) {
    cinfo->ac_huff_tbl_ptrs[3]->sent_table = suppress;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6629d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6629d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6629dc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x6629dc` | **CBRANCH** | `` | `(ram, 0x6629e4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6629e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1)` | Store value to memory address |
| 5 | `0x6629e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6629e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x6629e4` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6629e4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000001c, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x6629e8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 10 | `0x6629e8` | **CBRANCH** | `` | `(ram, 0x6629f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x6629ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1)` | Store value to memory address |
| 12 | `0x6629ec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6629f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x6629f0` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6629f0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000034, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x6629f4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 17 | `0x6629f4` | **CBRANCH** | `` | `(ram, 0x6629fc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 18 | `0x6629f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1)` | Store value to memory address |
| 19 | `0x6629f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6629fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x6629fc` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6629fc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000004c, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x662a00` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 24 | `0x662a00` | **CBRANCH** | `` | `(ram, 0x662a08, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 25 | `0x662a04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1)` | Store value to memory address |
| 26 | `0x662a04` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x662a08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x662a08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x662a0c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 30 | `0x662a0c` | **CBRANCH** | `` | `(ram, 0x662a14, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 31 | `0x662a10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1)` | Store value to memory address |
| 32 | `0x662a10` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x111, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x662a14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x662a14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x662a18` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 36 | `0x662a18` | **CBRANCH** | `` | `(ram, 0x662a20, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 37 | `0x662a1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1)` | Store value to memory address |
| 38 | `0x662a1c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x111, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x662a20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 40 | `0x662a20` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x662a20` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000084, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x662a24` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 43 | `0x662a24` | **CBRANCH** | `` | `(ram, 0x662a2c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 44 | `0x662a28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1)` | Store value to memory address |
| 45 | `0x662a28` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x111, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x662a2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 47 | `0x662a2c` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x662a2c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000009c, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x662a30` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 50 | `0x662a30` | **CBRANCH** | `` | `(ram, 0x662a38, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 51 | `0x662a34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1)` | Store value to memory address |
| 52 | `0x662a34` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x111, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x662a38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x662a38` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x662a38` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000b4, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x662a3c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 57 | `0x662a3c` | **CBRANCH** | `` | `(ram, 0x662a44, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 58 | `0x662a40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1)` | Store value to memory address |
| 59 | `0x662a40` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x111, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x662a44` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 61 | `0x662a44` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x662a44` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000cc, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x662a48` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 64 | `0x662a48` | **CBRANCH** | `` | `(ram, 0x662a50, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 65 | `0x662a4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1)` | Store value to memory address |
| 66 | `0x662a4c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x111, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x662a50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 68 | `0x662a50` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x662a50` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000e4, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x662a54` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 71 | `0x662a54` | **CBRANCH** | `` | `(ram, 0x662a5c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 72 | `0x662a58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1)` | Store value to memory address |
| 73 | `0x662a58` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x111, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x662a5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 75 | `0x662a5c` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x662a5c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000fc, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x662a60` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 78 | `0x662a60` | **CBRANCH** | `` | `(ram, 0x662a68, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 79 | `0x662a64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1)` | Store value to memory address |
| 80 | `0x662a64` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x111, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x662a68` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| cinfo | (register, 0x4000, 8) | ? | — | 173 | 203 | 30 |
| suppress | (register, 0x4008, 1) | ? | — | 6 | 83 | 77 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cinfo | typedef j_compress_ptr jpeg_compress_struct * | 1 |
| suppress | typedef boolean uchar | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 24

## Decompiler AST

Nodes: 190 | Edges: 189

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6629d8 | — |
| block_1 | BlockNode | B1 | 0x6629e0 | — |
| block_2 | BlockNode | B2 | 0x6629e4 | — |
| block_3 | BlockNode | B3 | 0x6629ec | — |
| block_4 | BlockNode | B4 | 0x6629f0 | — |
| block_5 | BlockNode | B5 | 0x6629f8 | — |
| block_6 | BlockNode | B6 | 0x6629fc | — |
| block_7 | BlockNode | B7 | 0x662a04 | — |
| block_8 | BlockNode | B8 | 0x662a08 | — |
| block_9 | BlockNode | B9 | 0x662a10 | — |
| block_10 | BlockNode | B10 | 0x662a14 | — |
| block_11 | BlockNode | B11 | 0x662a1c | — |
| block_12 | BlockNode | B12 | 0x662a20 | — |
| block_13 | BlockNode | B13 | 0x662a28 | — |
| block_14 | BlockNode | B14 | 0x662a2c | — |
| block_15 | BlockNode | B15 | 0x662a34 | — |
| block_16 | BlockNode | B16 | 0x662a38 | — |
| block_17 | BlockNode | B17 | 0x662a40 | — |
| block_18 | BlockNode | B18 | 0x662a44 | — |
| block_19 | BlockNode | B19 | 0x662a4c | — |
| block_20 | BlockNode | B20 | 0x662a50 | — |
| block_21 | BlockNode | B21 | 0x662a58 | — |
| block_22 | BlockNode | B22 | 0x662a5c | — |
| block_23 | BlockNode | B23 | 0x662a64 | — |
| block_24 | BlockNode | B24 | 0x662a68 | — |
| stmt_0 | StmtNode | load | 0x6629d8 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6629d8 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6629dc | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x6629dc | 3 |
| expr_7 | ExprNode | None (ram, 0x6629e4, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | store | 0x6629e0 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x6629e0 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x80, 8) | — | — |
| stmt_12 | StmtNode | load | 0x6629e4 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6629e4 | 7 |
| expr_15 | ExprNode | (unique, 0x1000001c, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6629e4 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000001c, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6629e8 | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x6629e8 | 10 |
| expr_21 | ExprNode | None (ram, 0x6629f0, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | store | 0x6629ec | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x6629ec | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x80, 8) | — | — |
| stmt_26 | StmtNode | load | 0x6629f0 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6629f0 | 14 |
| expr_29 | ExprNode | (unique, 0x10000034, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6629f0 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000034, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6629f4 | 16 |
| expr_33 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x6629f4 | 17 |
| expr_35 | ExprNode | None (ram, 0x6629fc, 1), (unique, 0x31600, 1) | — | — |
| stmt_36 | StmtNode | store | 0x6629f8 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x6629f8 | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x80, 8) | — | — |
| stmt_40 | StmtNode | load | 0x6629fc | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6629fc | 21 |
| expr_43 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6629fc | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000004c, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x662a00 | 23 |
| expr_47 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x662a00 | 24 |
| expr_49 | ExprNode | None (ram, 0x662a08, 1), (unique, 0x31600, 1) | — | — |
| stmt_50 | StmtNode | store | 0x662a04 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x662a04 | 26 |
| expr_53 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x80, 8) | — | — |
| stmt_54 | StmtNode | load | 0x662a08 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x662a08 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x662a0c | 29 |
| expr_59 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x662a0c | 30 |
| expr_61 | ExprNode | None (ram, 0x662a14, 1), (unique, 0x31600, 1) | — | — |
| stmt_62 | StmtNode | store | 0x662a10 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x662a10 | 32 |
| expr_65 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x111, 8) | — | — |
| stmt_66 | StmtNode | load | 0x662a14 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x662a14 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x662a18 | 35 |
| expr_71 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x662a18 | 36 |
| expr_73 | ExprNode | None (ram, 0x662a20, 1), (unique, 0x31600, 1) | — | — |
| stmt_74 | StmtNode | store | 0x662a1c | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x662a1c | 38 |
| expr_77 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x111, 8) | — | — |
| stmt_78 | StmtNode | load | 0x662a20 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x662a20 | 40 |
| expr_81 | ExprNode | (unique, 0x10000084, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x662a20 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000084, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x662a24 | 42 |
| expr_85 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x662a24 | 43 |
| expr_87 | ExprNode | None (ram, 0x662a2c, 1), (unique, 0x31600, 1) | — | — |
| stmt_88 | StmtNode | store | 0x662a28 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x662a28 | 45 |
| expr_91 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x111, 8) | — | — |
| stmt_92 | StmtNode | load | 0x662a2c | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x662a2c | 47 |
| expr_95 | ExprNode | (unique, 0x1000009c, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x662a2c | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000009c, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x662a30 | 49 |
| expr_99 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x662a30 | 50 |
| expr_101 | ExprNode | None (ram, 0x662a38, 1), (unique, 0x31600, 1) | — | — |
| stmt_102 | StmtNode | store | 0x662a34 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x662a34 | 52 |
| expr_105 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x111, 8) | — | — |
| stmt_106 | StmtNode | load | 0x662a38 | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x662a38 | 54 |
| expr_109 | ExprNode | (unique, 0x100000b4, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x662a38 | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b4, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x662a3c | 56 |
| expr_113 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x662a3c | 57 |
| expr_115 | ExprNode | None (ram, 0x662a44, 1), (unique, 0x31600, 1) | — | — |
| stmt_116 | StmtNode | store | 0x662a40 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x662a40 | 59 |
| expr_119 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x111, 8) | — | — |
| stmt_120 | StmtNode | load | 0x662a44 | 60 |
| expr_121 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x662a44 | 61 |
| expr_123 | ExprNode | (unique, 0x100000cc, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x662a44 | 62 |
| expr_125 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000cc, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x662a48 | 63 |
| expr_127 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | branch | 0x662a48 | 64 |
| expr_129 | ExprNode | None (ram, 0x662a50, 1), (unique, 0x31600, 1) | — | — |
| stmt_130 | StmtNode | store | 0x662a4c | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x662a4c | 66 |
| expr_133 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x111, 8) | — | — |
| stmt_134 | StmtNode | load | 0x662a50 | 67 |
| expr_135 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x662a50 | 68 |
| expr_137 | ExprNode | (unique, 0x100000e4, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x662a50 | 69 |
| expr_139 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e4, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x662a54 | 70 |
| expr_141 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | branch | 0x662a54 | 71 |
| expr_143 | ExprNode | None (ram, 0x662a5c, 1), (unique, 0x31600, 1) | — | — |
| stmt_144 | StmtNode | store | 0x662a58 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x662a58 | 73 |
| expr_147 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x111, 8) | — | — |
| stmt_148 | StmtNode | load | 0x662a5c | 74 |
| expr_149 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x662a5c | 75 |
| expr_151 | ExprNode | (unique, 0x100000fc, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x662a5c | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000fc, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x662a60 | 77 |
| expr_155 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | branch | 0x662a60 | 78 |
| expr_157 | ExprNode | None (ram, 0x662a68, 1), (unique, 0x31600, 1) | — | — |
| stmt_158 | StmtNode | store | 0x662a64 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x662a64 | 80 |
| expr_161 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x111, 8) | — | — |
| stmt_162 | StmtNode | return | 0x662a68 | 81 |
| expr_163 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6629d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6629d8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 2 | 0x6629dc | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6629dc | if ((unique, 0x31600, 1)) goto (ram, 0x6629e4, 1) |  | (ram, 0x6629e4, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x6629e0 | *((unique, 0xbc00, 8)) = (register, 0x4008, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | exact |
| 5 | 0x6629e0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x80, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x80, 8) | inferred |
| 6 | 0x6629e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x6629e4 | (unique, 0x1000001c, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x1000001c, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 8 | 0x6629e4 | (unique, 0xc200, 8) = ptradd((unique, 0x1000001c, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000001c, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 9 | 0x6629e8 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 10 | 0x6629e8 | if ((unique, 0x31600, 1)) goto (ram, 0x6629f0, 1) |  | (ram, 0x6629f0, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x6629ec | *((unique, 0xbc00, 8)) = (register, 0x4008, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | exact |
| 12 | 0x6629ec | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x80, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x80, 8) | inferred |
| 13 | 0x6629f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x6629f0 | (unique, 0x10000034, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x10000034, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 15 | 0x6629f0 | (unique, 0xc200, 8) = ptradd((unique, 0x10000034, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000034, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 16 | 0x6629f4 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 17 | 0x6629f4 | if ((unique, 0x31600, 1)) goto (ram, 0x6629fc, 1) |  | (ram, 0x6629fc, 1), (unique, 0x31600, 1) | inferred |
| 18 | 0x6629f8 | *((unique, 0xbc00, 8)) = (register, 0x4008, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | exact |
| 19 | 0x6629f8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x80, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x80, 8) | inferred |
| 20 | 0x6629fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x6629fc | (unique, 0x1000004c, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x1000004c, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 22 | 0x6629fc | (unique, 0xc200, 8) = ptradd((unique, 0x1000004c, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000004c, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 23 | 0x662a00 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 24 | 0x662a00 | if ((unique, 0x31600, 1)) goto (ram, 0x662a08, 1) |  | (ram, 0x662a08, 1), (unique, 0x31600, 1) | inferred |
| 25 | 0x662a04 | *((unique, 0xbc00, 8)) = (register, 0x4008, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | exact |
| 26 | 0x662a04 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x80, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x80, 8) | inferred |
| 27 | 0x662a08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x662a08 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 29 | 0x662a0c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 30 | 0x662a0c | if ((unique, 0x31600, 1)) goto (ram, 0x662a14, 1) |  | (ram, 0x662a14, 1), (unique, 0x31600, 1) | inferred |
| 31 | 0x662a10 | *((unique, 0xbc00, 8)) = (register, 0x4008, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | exact |
| 32 | 0x662a10 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x111, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x111, 8) | inferred |
| 33 | 0x662a14 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x662a14 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 35 | 0x662a18 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 36 | 0x662a18 | if ((unique, 0x31600, 1)) goto (ram, 0x662a20, 1) |  | (ram, 0x662a20, 1), (unique, 0x31600, 1) | inferred |
| 37 | 0x662a1c | *((unique, 0xbc00, 8)) = (register, 0x4008, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | exact |
| 38 | 0x662a1c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x111, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x111, 8) | inferred |
| 39 | 0x662a20 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 40 | 0x662a20 | (unique, 0x10000084, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0x10000084, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 41 | 0x662a20 | (unique, 0xc200, 8) = ptradd((unique, 0x10000084, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000084, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 42 | 0x662a24 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 43 | 0x662a24 | if ((unique, 0x31600, 1)) goto (ram, 0x662a2c, 1) |  | (ram, 0x662a2c, 1), (unique, 0x31600, 1) | inferred |
| 44 | 0x662a28 | *((unique, 0xbc00, 8)) = (register, 0x4008, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | exact |
| 45 | 0x662a28 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x111, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x111, 8) | inferred |
| 46 | 0x662a2c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 47 | 0x662a2c | (unique, 0x1000009c, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0x1000009c, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 48 | 0x662a2c | (unique, 0xc200, 8) = ptradd((unique, 0x1000009c, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000009c, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 49 | 0x662a30 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 50 | 0x662a30 | if ((unique, 0x31600, 1)) goto (ram, 0x662a38, 1) |  | (ram, 0x662a38, 1), (unique, 0x31600, 1) | inferred |
| 51 | 0x662a34 | *((unique, 0xbc00, 8)) = (register, 0x4008, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | exact |
| 52 | 0x662a34 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x111, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x111, 8) | inferred |
| 53 | 0x662a38 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x662a38 | (unique, 0x100000b4, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0x100000b4, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 55 | 0x662a38 | (unique, 0xc200, 8) = ptradd((unique, 0x100000b4, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b4, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 56 | 0x662a3c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 57 | 0x662a3c | if ((unique, 0x31600, 1)) goto (ram, 0x662a44, 1) |  | (ram, 0x662a44, 1), (unique, 0x31600, 1) | inferred |
| 58 | 0x662a40 | *((unique, 0xbc00, 8)) = (register, 0x4008, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | exact |
| 59 | 0x662a40 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x111, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x111, 8) | inferred |
| 60 | 0x662a44 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 61 | 0x662a44 | (unique, 0x100000cc, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0x100000cc, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 62 | 0x662a44 | (unique, 0xc200, 8) = ptradd((unique, 0x100000cc, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000cc, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 63 | 0x662a48 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 64 | 0x662a48 | if ((unique, 0x31600, 1)) goto (ram, 0x662a50, 1) |  | (ram, 0x662a50, 1), (unique, 0x31600, 1) | inferred |
| 65 | 0x662a4c | *((unique, 0xbc00, 8)) = (register, 0x4008, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | exact |
| 66 | 0x662a4c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x111, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x111, 8) | inferred |
| 67 | 0x662a50 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 68 | 0x662a50 | (unique, 0x100000e4, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0x100000e4, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 69 | 0x662a50 | (unique, 0xc200, 8) = ptradd((unique, 0x100000e4, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e4, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 70 | 0x662a54 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 71 | 0x662a54 | if ((unique, 0x31600, 1)) goto (ram, 0x662a5c, 1) |  | (ram, 0x662a5c, 1), (unique, 0x31600, 1) | inferred |
| 72 | 0x662a58 | *((unique, 0xbc00, 8)) = (register, 0x4008, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | exact |
| 73 | 0x662a58 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x111, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x111, 8) | inferred |
| 74 | 0x662a5c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 75 | 0x662a5c | (unique, 0x100000fc, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0x100000fc, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 76 | 0x662a5c | (unique, 0xc200, 8) = ptradd((unique, 0x100000fc, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000fc, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 77 | 0x662a60 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 78 | 0x662a60 | if ((unique, 0x31600, 1)) goto (ram, 0x662a68, 1) |  | (ram, 0x662a68, 1), (unique, 0x31600, 1) | inferred |
| 79 | 0x662a64 | *((unique, 0xbc00, 8)) = (register, 0x4008, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | exact |
| 80 | 0x662a64 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x111, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x111, 8) | inferred |
| 81 | 0x662a68 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x6629d8\n0x6629dc"]
    BB1["Block 1\n0x6629e0\n0x6629e0"]
    BB2["Block 2\n0x6629e4\n0x6629e8"]
    BB3["Block 3\n0x6629ec\n0x6629ec"]
    BB4["Block 4\n0x6629f0\n0x6629f4"]
    BB5["Block 5\n0x6629f8\n0x6629f8"]
    BB6["Block 6\n0x6629fc\n0x662a00"]
    BB7["Block 7\n0x662a04\n0x662a04"]
    BB8["Block 8\n0x662a08\n0x662a0c"]
    BB9["Block 9\n0x662a10\n0x662a10"]
    BB10["Block 10\n0x662a14\n0x662a18"]
    BB11["Block 11\n0x662a1c\n0x662a1c"]
    BB12["Block 12\n0x662a20\n0x662a24"]
    BB13["Block 13\n0x662a28\n0x662a28"]
    BB14["Block 14\n0x662a2c\n0x662a30"]
    BB15["Block 15\n0x662a34\n0x662a34"]
    BB16["Block 16\n0x662a38\n0x662a3c"]
    BB17["Block 17\n0x662a40\n0x662a40"]
    BB18["Block 18\n0x662a44\n0x662a48"]
    BB19["Block 19\n0x662a4c\n0x662a4c"]
    BB20["Block 20\n0x662a50\n0x662a54"]
    BB21["Block 21\n0x662a58\n0x662a58"]
    BB22["Block 22\n0x662a5c\n0x662a60"]
    BB23["Block 23\n0x662a64\n0x662a64"]
    BB24["Block 24\n0x662a68\n0x662a68"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6629d8 | 0x6629dc | 0 | 2 |
| 1 | 0x6629e0 | 0x6629e0 | 1 | 1 |
| 2 | 0x6629e4 | 0x6629e8 | 2 | 2 |
| 3 | 0x6629ec | 0x6629ec | 1 | 1 |
| 4 | 0x6629f0 | 0x6629f4 | 2 | 2 |
| 5 | 0x6629f8 | 0x6629f8 | 1 | 1 |
| 6 | 0x6629fc | 0x662a00 | 2 | 2 |
| 7 | 0x662a04 | 0x662a04 | 1 | 1 |
| 8 | 0x662a08 | 0x662a0c | 2 | 2 |
| 9 | 0x662a10 | 0x662a10 | 1 | 1 |
| 10 | 0x662a14 | 0x662a18 | 2 | 2 |
| 11 | 0x662a1c | 0x662a1c | 1 | 1 |
| 12 | 0x662a20 | 0x662a24 | 2 | 2 |
| 13 | 0x662a28 | 0x662a28 | 1 | 1 |
| 14 | 0x662a2c | 0x662a30 | 2 | 2 |
| 15 | 0x662a34 | 0x662a34 | 1 | 1 |
| 16 | 0x662a38 | 0x662a3c | 2 | 2 |
| 17 | 0x662a40 | 0x662a40 | 1 | 1 |
| 18 | 0x662a44 | 0x662a48 | 2 | 2 |
| 19 | 0x662a4c | 0x662a4c | 1 | 1 |
| 20 | 0x662a50 | 0x662a54 | 2 | 2 |
| 21 | 0x662a58 | 0x662a58 | 1 | 1 |
| 22 | 0x662a5c | 0x662a60 | 2 | 2 |
| 23 | 0x662a64 | 0x662a64 | 1 | 1 |
| 24 | 0x662a68 | 0x662a68 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 25 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x6629d8\n0x6629df"]
    BB1["Block 1\n0x6629e0\n0x6629e3"]
    BB2["Block 2\n0x6629e4\n0x6629eb"]
    BB3["Block 3\n0x6629ec\n0x6629ef"]
    BB4["Block 4\n0x6629f0\n0x6629f7"]
    BB5["Block 5\n0x6629f8\n0x6629fb"]
    BB6["Block 6\n0x6629fc\n0x662a03"]
    BB7["Block 7\n0x662a04\n0x662a07"]
    BB8["Block 8\n0x662a08\n0x662a0f"]
    BB9["Block 9\n0x662a10\n0x662a13"]
    BB10["Block 10\n0x662a14\n0x662a1b"]
    BB11["Block 11\n0x662a1c\n0x662a1f"]
    BB12["Block 12\n0x662a20\n0x662a27"]
    BB13["Block 13\n0x662a28\n0x662a2b"]
    BB14["Block 14\n0x662a2c\n0x662a33"]
    BB15["Block 15\n0x662a34\n0x662a37"]
    BB16["Block 16\n0x662a38\n0x662a3f"]
    BB17["Block 17\n0x662a40\n0x662a43"]
    BB18["Block 18\n0x662a44\n0x662a4b"]
    BB19["Block 19\n0x662a4c\n0x662a4f"]
    BB20["Block 20\n0x662a50\n0x662a57"]
    BB21["Block 21\n0x662a58\n0x662a5b"]
    BB22["Block 22\n0x662a5c\n0x662a63"]
    BB23["Block 23\n0x662a64\n0x662a67"]
    BB24["Block 24\n0x662a68\n0x662a6b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6629d8 | 0x6629df | 2 |
| 1 | 0x6629e0 | 0x6629e3 | 1 |
| 2 | 0x6629e4 | 0x6629eb | 2 |
| 3 | 0x6629ec | 0x6629ef | 1 |
| 4 | 0x6629f0 | 0x6629f7 | 2 |
| 5 | 0x6629f8 | 0x6629fb | 1 |
| 6 | 0x6629fc | 0x662a03 | 2 |
| 7 | 0x662a04 | 0x662a07 | 1 |
| 8 | 0x662a08 | 0x662a0f | 2 |
| 9 | 0x662a10 | 0x662a13 | 1 |
| 10 | 0x662a14 | 0x662a1b | 2 |
| 11 | 0x662a1c | 0x662a1f | 1 |
| 12 | 0x662a20 | 0x662a27 | 2 |
| 13 | 0x662a28 | 0x662a2b | 1 |
| 14 | 0x662a2c | 0x662a33 | 2 |
| 15 | 0x662a34 | 0x662a37 | 1 |
| 16 | 0x662a38 | 0x662a3f | 2 |
| 17 | 0x662a40 | 0x662a43 | 1 |
| 18 | 0x662a44 | 0x662a4b | 2 |
| 19 | 0x662a4c | 0x662a4f | 1 |
| 20 | 0x662a50 | 0x662a57 | 2 |
| 21 | 0x662a58 | 0x662a5b | 1 |
| 22 | 0x662a5c | 0x662a63 | 2 |
| 23 | 0x662a64 | 0x662a67 | 1 |
| 24 | 0x662a68 | 0x662a6b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 22 | 24 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | cinfo | typedef j_compress_ptr jpeg_compress_... |
| parameter | suppress | typedef boolean uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    jpeg_suppress_tables["jpeg_suppress_tables"]
    jpeg_suppress_tables_caller["jpeg_suppress_tables"]
    jpeg_suppress_tables_caller --> jpeg_suppress_tables
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `jpeg_suppress_tables` | `—` | `0x31d1d0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f998` | — | — | DATA | No | Yes |
| `0x31d1dc` | jpeg_suppress_tables | — | COMPUTED_CALL | Yes | Yes |
| `0x87b790` | — | — | INDIRECTION | No | Yes |
| `0x8dce28` | — | — | DATA | No | Yes |
