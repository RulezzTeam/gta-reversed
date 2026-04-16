# Function: `jpeg_read_scanlines`

| Property | Value |
| -------- | ----- |
| **Address** | `0x66b88c` |
| **Signature** | `JDIMENSION jpeg_read_scanlines(j_decompress_ptr cinfo, JSAMPARRAY scanlines, JDIMENSION max_lines)` |
| **Return Type** | `typedef JDIMENSION uint` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 60 |
| **Body Range** | `0x66b88c` .. `0x66b97b` |

## Function Metadata

**Comment:**

JDAPISTD.C:152
DWARF DIE: c72a35
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x66b88c
 * Signature: JDIMENSION jpeg_read_scanlines(j_decompress_ptr cinfo, JSAMPARRAY scanlines, JDIMENSION max_lines)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: typedef JDIMENSION uint | typedef JDIMENSION uint
 * TYPE: typedef j_decompress_ptr jpeg_decompress_struct * | typedef j_decompress_ptr jpeg_decompress_struct
 * TYPE: typedef JSAMPARRAY JSAMPROW * | typedef JSAMPARRAY JSAMPROW
 */

/* JDAPISTD.C:152
   DWARF DIE: c72a35
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

JDIMENSION jpeg_read_scanlines(j_decompress_ptr cinfo,JSAMPARRAY scanlines,JDIMENSION max_lines)

{
  JDIMENSION local_24;
  
                    /* Unresolved local var: JDIMENSION row_ctr@[???] */
  if (cinfo->global_state != 0xcd) {
    cinfo->err->msg_code = 0x14;
    (cinfo->err->msg_parm).i[0] = cinfo->global_state;
    (*cinfo->err->error_exit)((j_common_ptr)cinfo);
  }
  if (cinfo->output_scanline < cinfo->output_height) {
    if (cinfo->progress != (jpeg_progress_mgr *)0x0) {
      cinfo->progress->pass_counter = (ulong)cinfo->output_scanline;
      cinfo->progress->pass_limit = (ulong)cinfo->output_height;
      (*cinfo->progress->progress_monitor)((j_common_ptr)cinfo);
    }
    local_24 = 0;
    (*cinfo->main->process_data)(cinfo,scanlines,&local_24,max_lines);
    cinfo->output_scanline = cinfo->output_scanline + local_24;
  }
  else {
    cinfo->err->msg_code = 0x7b;
    (*cinfo->err->emit_message)((j_common_ptr)cinfo,-1);
    local_24 = 0;
  }
  return local_24;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x66b8a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x66b8a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x66b8ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xcd, 4)` | Integer inequality comparison (!=) |
| 3 | `0x66b8b0` | **CBRANCH** | `` | `(ram, 0x66b8dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x66b8b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000032, 8)` | Load value from memory address |
| 5 | `0x66b8b4` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x66b8c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x14, 4)` | Store value to memory address |
| 7 | `0x66b8c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x66b8c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x66b8c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x66b8c8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000042, 8)` | Load value from memory address |
| 11 | `0x66b8c8` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x66b8cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000fe, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 13 | `0x66b8cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x66b8cc` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 15 | `0x66b8d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000004a, 8)` | Load value from memory address |
| 16 | `0x66b8d0` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x66b8d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e6, 8)` | Load value from memory address |
| 18 | `0x66b8d4` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x66b8d8` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x10000106, 8)` | Indirect (virtual/computed) function call |
| 20 | `0x66b8d8` | **CAST** | `(unique, 0x10000106, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 21 | `0x66b8dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 22 | `0x66b8dc` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 23 | `0x66b8dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x66b8e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x66b8e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x66b8e4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 27 | `0x66b8e8` | **CBRANCH** | `` | `(ram, 0x66b948, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 28 | `0x66b8ec` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x66b8ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x66b8f0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 31 | `0x66b8f0` | **CBRANCH** | `` | `(ram, 0x66b914, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 32 | `0x66b8f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 33 | `0x66b8f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x66b8f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 35 | `0x66b8f8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 36 | `0x66b8f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x66b8fc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x66b8fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x66b904` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 40 | `0x66b904` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x66b908` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x66b908` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x66b90c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000092, 8)` | Load value from memory address |
| 44 | `0x66b90c` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x66b910` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x10000116, 8)` | Indirect (virtual/computed) function call |
| 46 | `0x66b910` | **CAST** | `(unique, 0x10000116, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 47 | `0x66b914` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 48 | `0x66b918` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 49 | `0x66b918` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x208, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x66b91c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x66b928` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 52 | `0x66b928` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x66b930` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 54 | `0x66b930` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x66b938` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 56 | `0x66b938` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x66b93c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (stack, 0xffffffffffffffdc, 4)` | Integer addition |
| 58 | `0x66b940` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 59 | `0x66b940` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x66b944` | **BRANCH** | `` | `(ram, 0x66b96c, 1)` | Unconditional jump to target address |
| 61 | `0x66b948` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c2, 8)` | Load value from memory address |
| 62 | `0x66b948` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x66b958` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x7b, 4)` | Store value to memory address |
| 64 | `0x66b958` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x66b95c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ca, 8)` | Load value from memory address |
| 66 | `0x66b95c` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x66b960` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 68 | `0x66b960` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x66b964` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x1000010e, 8), (const, 0xffffffff, 4)` | Indirect (virtual/computed) function call |
| 70 | `0x66b964` | **CAST** | `(unique, 0x1000010e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 71 | `0x66b968` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 72 | `0x66b96c` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(stack, 0xffffffffffffffdc, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x66b978` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 74 | `0x66b978` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| CALLIND | Indirect (virtual/computed) function call |
| CAST | Type cast without changing bit representation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_24 | (register, 0x4000, 4) | ? | — | 256 | 326 | 70 |
| local_24 | (register, 0x4000, 4) | ? | — | 326 | 327 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 98 | 340 | 242 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 125 | 340 | 215 |
| cinfo | (register, 0x4000, 8) | ? | — | 115 | 405 | 290 |
| max_lines | (register, 0x4010, 4) | ? | — | 115 | 115 | 0 |
| scanlines | (register, 0x4008, 8) | ? | — | 115 | 115 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cinfo | typedef j_decompress_ptr jpeg_decompress_struct * | 1 |
| max_lines | typedef JDIMENSION uint | 1 |
| scanlines | typedef JSAMPARRAY JSAMPROW * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| local_24 | typedef JDIMENSION uint | (register, 0x4000, 4) |
| local_24 | typedef JDIMENSION uint | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_24 | (register, 0x4000, 4) | 0x66b96c | COPY@0x66b978 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 31

## Decompiler AST

Nodes: 159 | Edges: 158

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x66b88c | — |
| block_1 | BlockNode | B1 | 0x66b8b4 | — |
| block_2 | BlockNode | B2 | 0x66b8dc | — |
| block_3 | BlockNode | B3 | 0x66b948 | — |
| block_4 | BlockNode | B4 | 0x66b8ec | — |
| block_5 | BlockNode | B5 | 0x66b8f4 | — |
| block_6 | BlockNode | B6 | 0x66b914 | — |
| block_7 | BlockNode | B7 | 0x66b96c | — |
| stmt_0 | StmtNode | load | 0x66b8a0 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x66b8a0 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x66b8ac | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xcd, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x66b8b0 | 3 |
| expr_7 | ExprNode | None (ram, 0x66b8dc, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | load | 0x66b8b4 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000032, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x66b8b4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000032, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | store | 0x66b8c0 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x14, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x66b8c0 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_16 | StmtNode | load | 0x66b8c4 | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x66b8c4 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_20 | StmtNode | load | 0x66b8c8 | 10 |
| expr_21 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000042, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x66b8c8 | 11 |
| expr_23 | ExprNode | (unique, 0x10000042, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | store | 0x66b8cc | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000fe, 8), (unique, 0x48f00, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x66b8cc | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x2c, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x66b8cc | 14 |
| expr_29 | ExprNode | (unique, 0x100000fe, 8) (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | load | 0x66b8d0 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000004a, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x66b8d0 | 16 |
| expr_33 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | load | 0x66b8d4 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000e6, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x66b8d4 | 18 |
| expr_37 | ExprNode | (unique, 0x100000e6, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | call | 0x66b8d8 | 19 |
| expr_39 | ExprNode | None (register, 0x4040, 8), (unique, 0x10000106, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x66b8d8 | 20 |
| expr_41 | ExprNode | (unique, 0x10000106, 8) (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | load | 0x66b8dc | 21 |
| expr_43 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x66b8dc | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x66b8dc | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x98, 8) | — | — |
| stmt_48 | StmtNode | load | 0x66b8e0 | 24 |
| expr_49 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x66b8e0 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x66b8e4 | 26 |
| expr_53 | ExprNode | (register, 0x105, 1) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x66b8e8 | 27 |
| expr_55 | ExprNode | None (ram, 0x66b948, 1), (register, 0x105, 1) | — | — |
| stmt_56 | StmtNode | load | 0x66b8ec | 28 |
| expr_57 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x66b8ec | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x66b8f0 | 30 |
| expr_61 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x66b8f0 | 31 |
| expr_63 | ExprNode | None (ram, 0x66b914, 1), (unique, 0x31600, 1) | — | — |
| stmt_64 | StmtNode | store | 0x66b8f4 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x66b8f4 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | load | 0x66b8f8 | 34 |
| expr_69 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x66b8f8 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x66b8f8 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_74 | StmtNode | load | 0x66b8fc | 37 |
| expr_75 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x66b8fc | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_78 | StmtNode | store | 0x66b904 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x66b904 | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_82 | StmtNode | load | 0x66b908 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x66b908 | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_86 | StmtNode | load | 0x66b90c | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000092, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x66b90c | 44 |
| expr_89 | ExprNode | (unique, 0x10000092, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | call | 0x66b910 | 45 |
| expr_91 | ExprNode | None (register, 0x4040, 8), (unique, 0x10000116, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x66b910 | 46 |
| expr_93 | ExprNode | (unique, 0x10000116, 8) (register, 0x4000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x66b914 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffdc, 4) (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | load | 0x66b918 | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x66b918 | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x208, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x66b91c | 50 |
| expr_101 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_102 | StmtNode | load | 0x66b928 | 51 |
| expr_103 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x66b928 | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | call | 0x66b930 | 53 |
| expr_107 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un... | — | — |
| stmt_108 | StmtNode | assignment | 0x66b930 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x73, 4) | — | — |
| stmt_110 | StmtNode | load | 0x66b938 | 55 |
| expr_111 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x66b938 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x98, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x66b93c | 57 |
| expr_115 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (stack, 0xffffffffffffffdc, 4) | — | — |
| stmt_116 | StmtNode | store | 0x66b940 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x66b940 | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x98, 8) | — | — |
| stmt_120 | StmtNode | branch | 0x66b944 | 60 |
| expr_121 | ExprNode | None (ram, 0x66b96c, 1) | — | — |
| stmt_122 | StmtNode | load | 0x66b948 | 61 |
| expr_123 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000c2, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x66b948 | 62 |
| expr_125 | ExprNode | (unique, 0x100000c2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | store | 0x66b958 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x7b, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x66b958 | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_130 | StmtNode | load | 0x66b95c | 65 |
| expr_131 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000ca, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x66b95c | 66 |
| expr_133 | ExprNode | (unique, 0x100000ca, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | load | 0x66b960 | 67 |
| expr_135 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x66b960 | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_138 | StmtNode | call | 0x66b964 | 69 |
| expr_139 | ExprNode | None (register, 0x4040, 8), (unique, 0x1000010e, 8), (const, 0xffffffff, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x66b964 | 70 |
| expr_141 | ExprNode | (unique, 0x1000010e, 8) (register, 0x4000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x66b968 | 71 |
| expr_143 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x66b96c | 72 |
| expr_145 | ExprNode | (register, 0x4000, 4) (stack, 0xffffffffffffffdc, 4), (register, 0x4000, 4) | — | — |
| stmt_146 | StmtNode | return | 0x66b978 | 73 |
| expr_147 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x66b978 | 74 |
| expr_149 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x66b8a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x66b8a0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 2 | 0x66b8ac | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0xcd, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xcd, 4) | inferred |
| 3 | 0x66b8b0 | if ((register, 0x108, 1)) goto (ram, 0x66b8dc, 1) |  | (ram, 0x66b8dc, 1), (register, 0x108, 1) | inferred |
| 4 | 0x66b8b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000032, 8) | exact |
| 5 | 0x66b8b4 | (unique, 0x10000032, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x66b8c0 | *((unique, 0xc000, 8)) = (const, 0x14, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x14, 4) | exact |
| 7 | 0x66b8c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 8 | 0x66b8c4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x66b8c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 10 | 0x66b8c8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000042, 8) | exact |
| 11 | 0x66b8c8 | (unique, 0x10000042, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x66b8cc | *((unique, 0x100000fe, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100000fe, 8), (unique, 0x48f00, 4) | exact |
| 13 | 0x66b8cc | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x2c, 8) | inferred |
| 14 | 0x66b8cc | (unique, 0x100000fe, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 4)) | (unique, 0x100000fe, 8) | (unique, 0xc000, 8), (const, 0x0, 4) | inferred |
| 15 | 0x66b8d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000004a, 8) | exact |
| 16 | 0x66b8d0 | (unique, 0x1000004a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x66b8d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000e6, 8) | exact |
| 18 | 0x66b8d4 | (unique, 0x100000e6, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000e6, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 19 | 0x66b8d8 | (register, 0x4040, 8)((unique, 0x10000106, 8)) |  | (register, 0x4040, 8), (unique, 0x10000106, 8) | inferred |
| 20 | 0x66b8d8 | (unique, 0x10000106, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000106, 8) | (register, 0x4000, 8) | inferred |
| 21 | 0x66b8dc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 22 | 0x66b8dc | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 23 | 0x66b8dc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x98, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x98, 8) | inferred |
| 24 | 0x66b8e0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x66b8e0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 26 | 0x66b8e4 | (register, 0x105, 1) = int_less((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 27 | 0x66b8e8 | if ((register, 0x105, 1)) goto (ram, 0x66b948, 1) |  | (ram, 0x66b948, 1), (register, 0x105, 1) | inferred |
| 28 | 0x66b8ec | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x66b8ec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 30 | 0x66b8f0 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 31 | 0x66b8f0 | if ((unique, 0x31600, 1)) goto (ram, 0x66b914, 1) |  | (ram, 0x66b914, 1), (unique, 0x31600, 1) | inferred |
| 32 | 0x66b8f4 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 33 | 0x66b8f4 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 34 | 0x66b8f8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 35 | 0x66b8f8 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 36 | 0x66b8f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 37 | 0x66b8fc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x66b8fc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 39 | 0x66b904 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 40 | 0x66b904 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 41 | 0x66b908 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x66b908 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 43 | 0x66b90c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000092, 8) | exact |
| 44 | 0x66b90c | (unique, 0x10000092, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000092, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 45 | 0x66b910 | (register, 0x4040, 8)((unique, 0x10000116, 8)) |  | (register, 0x4040, 8), (unique, 0x10000116, 8) | inferred |
| 46 | 0x66b910 | (unique, 0x10000116, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000116, 8) | (register, 0x4000, 8) | inferred |
| 47 | 0x66b914 | (stack, 0xffffffffffffffdc, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffdc, 4) | (const, 0x0, 4) | inferred |
| 48 | 0x66b918 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 49 | 0x66b918 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x208, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x208, 8) | inferred |
| 50 | 0x66b91c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 51 | 0x66b928 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 52 | 0x66b928 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 53 | 0x66b930 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (register, 0x4010, 4)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 54 | 0x66b930 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x73, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x73, 4) | inferred |
| 55 | 0x66b938 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 56 | 0x66b938 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x98, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x98, 8) | inferred |
| 57 | 0x66b93c | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (stack, 0xffffffffffffffdc, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (stack, 0xffffffffffffffdc, 4) | exact |
| 58 | 0x66b940 | *((unique, 0xc000, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | exact |
| 59 | 0x66b940 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x98, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x98, 8) | inferred |
| 60 | 0x66b944 | branch((ram, 0x66b96c, 1)) |  | (ram, 0x66b96c, 1) | inferred |
| 61 | 0x66b948 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000c2, 8) | exact |
| 62 | 0x66b948 | (unique, 0x100000c2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 63 | 0x66b958 | *((unique, 0xc000, 8)) = (const, 0x7b, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x7b, 4) | exact |
| 64 | 0x66b958 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 65 | 0x66b95c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000ca, 8) | exact |
| 66 | 0x66b95c | (unique, 0x100000ca, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ca, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 67 | 0x66b960 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 68 | 0x66b960 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 69 | 0x66b964 | (register, 0x4040, 8)((unique, 0x1000010e, 8), (const, 0xffffffff, 4)) |  | (register, 0x4040, 8), (unique, 0x1000010e, 8), (const, 0xffffffff, 4) | inferred |
| 70 | 0x66b964 | (unique, 0x1000010e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000010e, 8) | (register, 0x4000, 8) | inferred |
| 71 | 0x66b968 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 72 | 0x66b96c | (register, 0x4000, 4) = phi((stack, 0xffffffffffffffdc, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (stack, 0xffffffffffffffdc, 4), (register, 0x4000, 4) | inferred |
| 73 | 0x66b978 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 74 | 0x66b978 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x66b88c\n0x66b8b0"]
    BB1["Block 1\n0x66b8b4\n0x66b8d8"]
    BB2["Block 2\n0x66b8dc\n0x66b8e8"]
    BB3["Block 3\n0x66b948\n0x66b968"]
    BB4["Block 4\n0x66b8ec\n0x66b8f0"]
    BB5["Block 5\n0x66b8f4\n0x66b910"]
    BB6["Block 6\n0x66b914\n0x66b944"]
    BB7["Block 7\n0x66b96c\n0x66b978"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB7
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x66b88c | 0x66b8b0 | 0 | 2 |
| 1 | 0x66b8b4 | 0x66b8d8 | 1 | 1 |
| 2 | 0x66b8dc | 0x66b8e8 | 2 | 2 |
| 3 | 0x66b948 | 0x66b968 | 1 | 1 |
| 4 | 0x66b8ec | 0x66b8f0 | 1 | 2 |
| 5 | 0x66b8f4 | 0x66b910 | 1 | 1 |
| 6 | 0x66b914 | 0x66b944 | 2 | 1 |
| 7 | 0x66b96c | 0x66b978 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x66b88c\n0x66b8b3"]
    BB1["Block 1\n0x66b8b4\n0x66b8db"]
    BB2["Block 2\n0x66b8dc\n0x66b8eb"]
    BB3["Block 3\n0x66b8ec\n0x66b8f3"]
    BB4["Block 4\n0x66b8f4\n0x66b913"]
    BB5["Block 5\n0x66b914\n0x66b947"]
    BB6["Block 6\n0x66b948\n0x66b96b"]
    BB7["Block 7\n0x66b96c\n0x66b97b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x66b88c | 0x66b8b3 | 10 |
| 1 | 0x66b8b4 | 0x66b8db | 10 |
| 2 | 0x66b8dc | 0x66b8eb | 4 |
| 3 | 0x66b8ec | 0x66b8f3 | 2 |
| 4 | 0x66b8f4 | 0x66b913 | 8 |
| 5 | 0x66b914 | 0x66b947 | 13 |
| 6 | 0x66b948 | 0x66b96b | 9 |
| 7 | 0x66b96c | 0x66b97b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 2 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | cinfo | typedef j_decompress_ptr jpeg_decompr... |
| parameter | max_lines | typedef JDIMENSION uint |
| parameter | scanlines | typedef JSAMPARRAY JSAMPROW * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000fe, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    jpeg_read_scanlines["jpeg_read_scanlines"]
    jpeg_read_scanlines_caller["jpeg_read_scanlines"]
    jpeg_read_scanlines_caller --> jpeg_read_scanlines
    None_callee[""]
    jpeg_read_scanlines --->|"indirect"| None_callee
    None_callee[""]
    jpeg_read_scanlines --->|"indirect"| None_callee
    None_callee[""]
    jpeg_read_scanlines --->|"indirect"| None_callee
    None_callee[""]
    jpeg_read_scanlines --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `jpeg_read_scanlines` | `—` | `0x3282c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66b8d8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66b910` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66b930` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66b964` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945210` | — | — | DATA | No | Yes |
| `0x3282cc` | jpeg_read_scanlines | — | COMPUTED_CALL | Yes | Yes |
| `0x87ba50` | — | — | INDIRECTION | No | Yes |
| `0x8dda90` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | jpeg_read_scanlines | — | WRITE | Yes | Yes |
