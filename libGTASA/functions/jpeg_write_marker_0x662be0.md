# Function: `jpeg_write_marker`

| Property | Value |
| -------- | ----- |
| **Address** | `0x662be0` |
| **Signature** | `void jpeg_write_marker(j_compress_ptr cinfo, int marker, JOCTET * dataptr, uint datalen)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 42 |
| **Body Range** | `0x662be0` .. `0x662c87` |

## Function Metadata

**Comment:**

Jcapimin.c:192
DWARF DIE: c42a94
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x662be0
 * Signature: void jpeg_write_marker(j_compress_ptr cinfo, int marker, JOCTET * dataptr, uint datalen)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ? @ (register, 0x40b0, 8) | (global)
 * TYPE: int | int
 * TYPE: _func_void_j_compress_ptr_int * | _func_void_j_compress_ptr_int
 * TYPE: typedef j_compress_ptr jpeg_compress_struct * | typedef j_compress_ptr jpeg_compress_struct
 * TYPE: uint | uint
 * TYPE: JOCTET * | JOCTET
 */

/* Jcapimin.c:192
   DWARF DIE: c42a94
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void jpeg_write_marker(j_compress_ptr cinfo,int marker,JOCTET *dataptr,uint datalen)

{
  _func_void_j_compress_ptr_int *p_Var1;
  
                    /* Unresolved local var: _func_void_j_compress_ptr_int * write_marker_byte@[???]
                        */
  if ((cinfo->next_scanline != 0) || (2 < cinfo->global_state - 0x65U)) {
    cinfo->err->msg_code = 0x14;
    (cinfo->err->msg_parm).i[0] = cinfo->global_state;
    (*cinfo->err->error_exit)((j_common_ptr)cinfo);
  }
  (*cinfo->marker->write_marker_header)(cinfo,marker,datalen);
  if (datalen != 0) {
    p_Var1 = cinfo->marker->write_marker_byte;
    do {
      datalen = datalen - 1;
      (*p_Var1)(cinfo,(int)*dataptr);
      dataptr = dataptr + 1;
    } while (datalen != 0);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x662bf4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x662bf4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x662c04` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3 | `0x662c04` | **CBRANCH** | `` | `(ram, 0x662c18, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 4 | `0x662c08` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x662c08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x662c0c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x65, 4)` | Integer subtraction |
| 7 | `0x662c10` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x2, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 8 | `0x662c14` | **CBRANCH** | `` | `(ram, 0x662c40, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 9 | `0x662c18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000039, 8)` | Load value from memory address |
| 10 | `0x662c18` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x662c24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x14, 4)` | Store value to memory address |
| 12 | `0x662c24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x662c28` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 14 | `0x662c28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x662c2c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000049, 8)` | Load value from memory address |
| 16 | `0x662c2c` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x662c30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a1, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 18 | `0x662c30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x662c30` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 20 | `0x662c34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000051, 8)` | Load value from memory address |
| 21 | `0x662c34` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x662c38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000089, 8)` | Load value from memory address |
| 23 | `0x662c38` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x662c3c` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x100000a9, 8)` | Indirect (virtual/computed) function call |
| 25 | `0x662c3c` | **CAST** | `(unique, 0x100000a9, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 26 | `0x662c40` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x662c40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1c0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x662c50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x662c50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x662c54` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 4), ...` | Indirect (virtual/computed) function call |
| 31 | `0x662c58` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4018, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 32 | `0x662c58` | **CBRANCH** | `` | `(ram, 0x662c78, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 33 | `0x662c5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x662c5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1c0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x662c60` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x662c60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x662c60` | **COPY** | `(unique, 0x10000091, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 38 | `0x662c64` | **PTRADD** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x662c64` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 40 | `0x662c64` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x10000091, 8), (unique, 0x10000099, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x662c64` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4018, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x662c6c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Integer subtraction |
| 43 | `0x662c70` | **CALLIND** | `` | `(register, 0x40b0, 8), (register, 0x4000, 8), (unique, 0x10000025, 4)` | Indirect (virtual/computed) function call |
| 44 | `0x662c70` | **SUBPIECE** | `(unique, 0x10000025, 4)` | `(unique, 0x49f00, 1), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 45 | `0x662c74` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 46 | `0x662c74` | **CBRANCH** | `` | `(ram, 0x662c64, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 47 | `0x662c74` | **COPY** | `(unique, 0x10000099, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 48 | `0x662c84` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| STORE | Store value to memory address |
| CALLIND | Indirect (virtual/computed) function call |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| marker | (register, 0x4008, 4) | ? | — | 80 | 80 | 0 |
| p_Var1 | (register, 0x40b0, 8) | ? | — | 86 | 96 | 10 |
| cinfo | (register, 0x4000, 8) | ? | — | 80 | 339 | 259 |
| datalen | (unique, 0x78c00, 4) | ? | — | 92 | 317 | 225 |
| datalen | (register, 0x4018, 4) | ? | — | 80 | 317 | 237 |
| datalen | (register, 0x4098, 4) | ? | — | 92 | 317 | 225 |
| dataptr | (unique, 0x10000091, 8) | ? | — | 267 | 336 | 69 |
| dataptr | (unique, 0x10000099, 8) | ? | — | 267 | 337 | 70 |
| dataptr | (register, 0x4010, 8) | ? | — | 336 | 336 | 0 |
| dataptr | (register, 0x40a0, 8) | ? | — | 88 | 267 | 179 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| marker | int | 1 |
| cinfo | typedef j_compress_ptr jpeg_compress_struct * | 1 |
| datalen | uint | 3 |
| dataptr | JOCTET * | 4 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| datalen | (register, 0x4098, 4) | 0x662c64 | INT_SUB@0x662c6c |
| dataptr | (register, 0x40a0, 8) | 0x662c64 | PTRADD@0x662c64, LOAD@0x662c64 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 30

## Decompiler AST

Nodes: 106 | Edges: 105

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x662be0 | — |
| block_1 | BlockNode | B1 | 0x662c08 | — |
| block_2 | BlockNode | B2 | 0x662c18 | — |
| block_3 | BlockNode | B3 | 0x662c40 | — |
| block_4 | BlockNode | B4 | 0x662c5c | — |
| block_5 | BlockNode | B5 | 0x662c64 | — |
| block_6 | BlockNode | B6 | 0x662c78 | — |
| stmt_0 | StmtNode | load | 0x662bf4 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x662bf4 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x120, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x662c04 | 2 |
| expr_5 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x662c04 | 3 |
| expr_7 | ExprNode | None (ram, 0x662c18, 1), (unique, 0x31300, 1) | — | — |
| stmt_8 | StmtNode | load | 0x662c08 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x662c08 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x662c0c | 6 |
| expr_13 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x65, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x662c10 | 7 |
| expr_15 | ExprNode | (register, 0x105, 1) (const, 0x2, 4), (unique, 0x78c00, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x662c14 | 8 |
| expr_17 | ExprNode | None (ram, 0x662c40, 1), (register, 0x105, 1) | — | — |
| stmt_18 | StmtNode | load | 0x662c18 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000039, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x662c18 | 10 |
| expr_21 | ExprNode | (unique, 0x10000039, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | store | 0x662c24 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x14, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x662c24 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_26 | StmtNode | load | 0x662c28 | 13 |
| expr_27 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x662c28 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_30 | StmtNode | load | 0x662c2c | 15 |
| expr_31 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000049, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x662c2c | 16 |
| expr_33 | ExprNode | (unique, 0x10000049, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | store | 0x662c30 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a1, 8), (unique, 0x48f00, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x662c30 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x2c, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x662c30 | 19 |
| expr_39 | ExprNode | (unique, 0x100000a1, 8) (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | load | 0x662c34 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000051, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x662c34 | 21 |
| expr_43 | ExprNode | (unique, 0x10000051, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | load | 0x662c38 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000089, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x662c38 | 23 |
| expr_47 | ExprNode | (unique, 0x10000089, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | call | 0x662c3c | 24 |
| expr_49 | ExprNode | None (register, 0x4040, 8), (unique, 0x100000a9, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x662c3c | 25 |
| expr_51 | ExprNode | (unique, 0x100000a9, 8) (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | load | 0x662c40 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x662c40 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1c0, 8) | — | — |
| stmt_56 | StmtNode | load | 0x662c50 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x662c50 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_60 | StmtNode | call | 0x662c54 | 30 |
| expr_61 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re... | — | — |
| stmt_62 | StmtNode | assignment | 0x662c58 | 31 |
| expr_63 | ExprNode | (unique, 0x31500, 1) (register, 0x4018, 4), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x662c58 | 32 |
| expr_65 | ExprNode | None (ram, 0x662c78, 1), (unique, 0x31500, 1) | — | — |
| stmt_66 | StmtNode | load | 0x662c5c | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x662c5c | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1c0, 8) | — | — |
| stmt_70 | StmtNode | load | 0x662c60 | 35 |
| expr_71 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x662c60 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x662c60 | 37 |
| expr_75 | ExprNode | (unique, 0x10000091, 8) (register, 0x4010, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x662c64 | 38 |
| expr_77 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_78 | StmtNode | load | 0x662c64 | 39 |
| expr_79 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x662c64 | 40 |
| expr_81 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000091, 8), (unique, 0x10000099, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x662c64 | 41 |
| expr_83 | ExprNode | (register, 0x4098, 4) (register, 0x4018, 4), (unique, 0x78c00, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x662c6c | 42 |
| expr_85 | ExprNode | (unique, 0x78c00, 4) (register, 0x4098, 4), (const, 0x1, 4) | — | — |
| stmt_86 | StmtNode | call | 0x662c70 | 43 |
| expr_87 | ExprNode | None (register, 0x40b0, 8), (register, 0x4000, 8), (unique, 0x10000025, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x662c70 | 44 |
| expr_89 | ExprNode | (unique, 0x10000025, 4) (unique, 0x49f00, 1), (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x662c74 | 45 |
| expr_91 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x662c74 | 46 |
| expr_93 | ExprNode | None (ram, 0x662c64, 1), (unique, 0x31300, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x662c74 | 47 |
| expr_95 | ExprNode | (unique, 0x10000099, 8) (register, 0x40a0, 8) | — | — |
| stmt_96 | StmtNode | return | 0x662c84 | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x662bf4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x662bf4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x120, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x120, 8) | inferred |
| 2 | 0x662c04 | (unique, 0x31300, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 3 | 0x662c04 | if ((unique, 0x31300, 1)) goto (ram, 0x662c18, 1) |  | (ram, 0x662c18, 1), (unique, 0x31300, 1) | inferred |
| 4 | 0x662c08 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x662c08 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 6 | 0x662c0c | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x65, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x65, 4) | exact |
| 7 | 0x662c10 | (register, 0x105, 1) = int_less((const, 0x2, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x2, 4), (unique, 0x78c00, 4) | inferred |
| 8 | 0x662c14 | if ((register, 0x105, 1)) goto (ram, 0x662c40, 1) |  | (ram, 0x662c40, 1), (register, 0x105, 1) | inferred |
| 9 | 0x662c18 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000039, 8) | exact |
| 10 | 0x662c18 | (unique, 0x10000039, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000039, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x662c24 | *((unique, 0xc000, 8)) = (const, 0x14, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x14, 4) | exact |
| 12 | 0x662c24 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 13 | 0x662c28 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 14 | 0x662c28 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 15 | 0x662c2c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000049, 8) | exact |
| 16 | 0x662c2c | (unique, 0x10000049, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000049, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x662c30 | *((unique, 0x100000a1, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100000a1, 8), (unique, 0x48f00, 4) | exact |
| 18 | 0x662c30 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x2c, 8) | inferred |
| 19 | 0x662c30 | (unique, 0x100000a1, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 4)) | (unique, 0x100000a1, 8) | (unique, 0xc000, 8), (const, 0x0, 4) | inferred |
| 20 | 0x662c34 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000051, 8) | exact |
| 21 | 0x662c34 | (unique, 0x10000051, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000051, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x662c38 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000089, 8) | exact |
| 23 | 0x662c38 | (unique, 0x10000089, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000089, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 24 | 0x662c3c | (register, 0x4040, 8)((unique, 0x100000a9, 8)) |  | (register, 0x4040, 8), (unique, 0x100000a9, 8) | inferred |
| 25 | 0x662c3c | (unique, 0x100000a9, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000a9, 8) | (register, 0x4000, 8) | inferred |
| 26 | 0x662c40 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x662c40 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1c0, 8) | inferred |
| 28 | 0x662c50 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x662c50 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 30 | 0x662c54 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4018, 4)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 4)... | inferred |
| 31 | 0x662c58 | (unique, 0x31500, 1) = int_notequal((register, 0x4018, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4018, 4), (const, 0x0, 4) | inferred |
| 32 | 0x662c58 | if ((unique, 0x31500, 1)) goto (ram, 0x662c78, 1) |  | (ram, 0x662c78, 1), (unique, 0x31500, 1) | inferred |
| 33 | 0x662c5c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x662c5c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1c0, 8) | inferred |
| 35 | 0x662c60 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x662c60 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 37 | 0x662c60 | (unique, 0x10000091, 8) = copy((register, 0x4010, 8)) | (unique, 0x10000091, 8) | (register, 0x4010, 8) | inferred |
| 38 | 0x662c64 | (register, 0x40a0, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 39 | 0x662c64 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 40 | 0x662c64 | (register, 0x40a0, 8) = phi((unique, 0x10000091, 8), (unique, 0x10000099, 8)) | (register, 0x40a0, 8) | (unique, 0x10000091, 8), (unique, 0x10000099, 8) | inferred |
| 41 | 0x662c64 | (register, 0x4098, 4) = phi((register, 0x4018, 4), (unique, 0x78c00, 4)) | (register, 0x4098, 4) | (register, 0x4018, 4), (unique, 0x78c00, 4) | inferred |
| 42 | 0x662c6c | (unique, 0x78c00, 4) = (register, 0x4098, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4098, 4), (const, 0x1, 4) | exact |
| 43 | 0x662c70 | (register, 0x40b0, 8)((register, 0x4000, 8), (unique, 0x10000025, 4)) |  | (register, 0x40b0, 8), (register, 0x4000, 8), (unique, 0x10000025, 4) | inferred |
| 44 | 0x662c70 | (unique, 0x10000025, 4) = subpiece((unique, 0x49f00, 1), (const, 0x0, 4)) | (unique, 0x10000025, 4) | (unique, 0x49f00, 1), (const, 0x0, 4) | inferred |
| 45 | 0x662c74 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 46 | 0x662c74 | if ((unique, 0x31300, 1)) goto (ram, 0x662c64, 1) |  | (ram, 0x662c64, 1), (unique, 0x31300, 1) | inferred |
| 47 | 0x662c74 | (unique, 0x10000099, 8) = copy((register, 0x40a0, 8)) | (unique, 0x10000099, 8) | (register, 0x40a0, 8) | inferred |
| 48 | 0x662c84 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x662be0\n0x662c04"]
    BB1["Block 1\n0x662c08\n0x662c14"]
    BB2["Block 2\n0x662c18\n0x662c3c"]
    BB3["Block 3\n0x662c40\n0x662c58"]
    BB4["Block 4\n0x662c5c\n0x662c60"]
    BB5["Block 5\n0x662c64\n0x662c74"]
    BB6["Block 6\n0x662c78\n0x662c84"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x662be0 | 0x662c04 | 0 | 2 |
| 1 | 0x662c08 | 0x662c14 | 1 | 2 |
| 2 | 0x662c18 | 0x662c3c | 2 | 1 |
| 3 | 0x662c40 | 0x662c58 | 2 | 2 |
| 4 | 0x662c5c | 0x662c60 | 1 | 1 |
| 5 | 0x662c64 | 0x662c74 | 2 | 2 |
| 6 | 0x662c78 | 0x662c84 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x662be0\n0x662c07"]
    BB1["Block 1\n0x662c08\n0x662c17"]
    BB2["Block 2\n0x662c18\n0x662c3f"]
    BB3["Block 3\n0x662c40\n0x662c5b"]
    BB4["Block 4\n0x662c5c\n0x662c63"]
    BB5["Block 5\n0x662c64\n0x662c77"]
    BB6["Block 6\n0x662c78\n0x662c87"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x662be0 | 0x662c07 | 10 |
| 1 | 0x662c08 | 0x662c17 | 4 |
| 2 | 0x662c18 | 0x662c3f | 10 |
| 3 | 0x662c40 | 0x662c5b | 7 |
| 4 | 0x662c5c | 0x662c63 | 2 |
| 5 | 0x662c64 | 0x662c77 | 5 |
| 6 | 0x662c78 | 0x662c87 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | marker | int |
| parameter | cinfo | typedef j_compress_ptr jpeg_compress_... |
| parameter | datalen | uint |
| parameter | dataptr | JOCTET * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000a1, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x40b0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    jpeg_write_marker["jpeg_write_marker"]
    None_callee[""]
    jpeg_write_marker --->|"indirect"| None_callee
    None_callee[""]
    jpeg_write_marker --->|"indirect"| None_callee
    None_callee[""]
    jpeg_write_marker --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x662c3c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x662c54` | Yes | No |  |
| `(register, 0x40b0, 8)` | `—` | `(register, 0x40b0, 8)` | `0x662c70` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b7a0` | — | — | INDIRECTION | No | Yes |
| `0x8dce60` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | jpeg_write_marker | — | WRITE | Yes | Yes |
