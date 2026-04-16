# Function: `jpeg_finish_decompress`

| Property | Value |
| -------- | ----- |
| **Address** | `0x66b660` |
| **Signature** | `boolean jpeg_finish_decompress(j_decompress_ptr cinfo)` |
| **Return Type** | `typedef boolean uchar` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 60 |
| **Body Range** | `0x66b660` .. `0x66b74f` |

## Function Metadata

**Comment:**

Jdapimin.c:369
DWARF DIE: c7016f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x66b660
 * Signature: boolean jpeg_finish_decompress(j_decompress_ptr cinfo)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: jpeg_abort @ 0x3200c0 | (global)
 * TYPE: typedef j_decompress_ptr jpeg_decompress_struct * | typedef j_decompress_ptr jpeg_decompress_struct
 * TYPE: int | int
 */

/* Jdapimin.c:369
   DWARF DIE: c7016f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

boolean jpeg_finish_decompress(j_decompress_ptr cinfo)

{
  int iVar1;
  
  iVar1 = cinfo->global_state;
  if ((iVar1 - 0xcdU < 2) && (cinfo->buffered_image == '\0')) {
    if (cinfo->output_scanline < cinfo->output_height) {
      cinfo->err->msg_code = 0x43;
      (*cinfo->err->error_exit)((j_common_ptr)cinfo);
    }
    (*cinfo->master->finish_output_pass)(cinfo);
  }
  else {
    if (iVar1 == 0xd2) goto LAB_0066b708;
    if (iVar1 != 0xcf) {
      cinfo->err->msg_code = 0x14;
      (cinfo->err->msg_parm).i[0] = cinfo->global_state;
      (*cinfo->err->error_exit)((j_common_ptr)cinfo);
      goto LAB_0066b708;
    }
  }
  cinfo->global_state = 0xd2;
LAB_0066b708:
  do {
    if (cinfo->inputctl->eoi_reached != '\0') {
      (*cinfo->src->term_source)(cinfo);
      jpeg_abort((j_common_ptr)cinfo);
      return '\x01';
    }
    iVar1 = (*cinfo->inputctl->consume_input)(cinfo);
  } while (iVar1 != 0);
  return '\0';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x66b670` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x66b670` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x66b674` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0xcd, 4)` | Integer subtraction |
| 3 | `0x66b67c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 4 | `0x66b67c` | **CBRANCH** | `` | `(ram, 0x66b688, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x66b680` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6 | `0x66b680` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x66b684` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 8 | `0x66b684` | **CBRANCH** | `` | `(ram, 0x66b6c4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 9 | `0x66b688` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xd2, 4)` | Integer equality comparison (==) |
| 10 | `0x66b68c` | **CBRANCH** | `` | `(ram, 0x66b708, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x66b690` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xcf, 4)` | Integer inequality comparison (!=) |
| 12 | `0x66b694` | **CBRANCH** | `` | `(ram, 0x66b700, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x66b698` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000059, 8)` | Load value from memory address |
| 14 | `0x66b698` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x66b6a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x14, 4)` | Store value to memory address |
| 16 | `0x66b6a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x66b6a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 18 | `0x66b6a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x66b6ac` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000069, 8)` | Load value from memory address |
| 20 | `0x66b6ac` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x66b6b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000105, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 22 | `0x66b6b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x66b6b0` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 24 | `0x66b6b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000071, 8)` | Load value from memory address |
| 25 | `0x66b6b4` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x66b6b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ed, 8)` | Load value from memory address |
| 27 | `0x66b6b8` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x66b6bc` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x1000010d, 8)` | Indirect (virtual/computed) function call |
| 29 | `0x66b6bc` | **CAST** | `(unique, 0x1000010d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 30 | `0x66b6c0` | **BRANCH** | `` | `(ram, 0x66b708, 1)` | Unconditional jump to target address |
| 31 | `0x66b6c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 32 | `0x66b6c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x66b6c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 34 | `0x66b6c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x66b6cc` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 36 | `0x66b6d0` | **CBRANCH** | `` | `(ram, 0x66b6f0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 37 | `0x66b6d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000089, 8)` | Load value from memory address |
| 38 | `0x66b6d4` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x66b6e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x43, 4)` | Store value to memory address |
| 40 | `0x66b6e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x66b6e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000091, 8)` | Load value from memory address |
| 42 | `0x66b6e4` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x66b6e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000fd, 8)` | Load value from memory address |
| 44 | `0x66b6e8` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x66b6ec` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x10000115, 8)` | Indirect (virtual/computed) function call |
| 46 | `0x66b6ec` | **CAST** | `(unique, 0x10000115, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 47 | `0x66b6f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x66b6f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x200, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x66b6f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 50 | `0x66b6f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x66b6fc` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 52 | `0x66b704` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xd2, 4)` | Store value to memory address |
| 53 | `0x66b704` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x66b708` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 55 | `0x66b708` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x220, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x66b70c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 57 | `0x66b70c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x21, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x66b710` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 59 | `0x66b710` | **CBRANCH** | `` | `(ram, 0x66b728, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 60 | `0x66b714` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c1, 8)` | Load value from memory address |
| 61 | `0x66b714` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x66b71c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 63 | `0x66b720` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 64 | `0x66b720` | **CBRANCH** | `` | `(ram, 0x66b708, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 65 | `0x66b728` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 66 | `0x66b728` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x66b730` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 68 | `0x66b730` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x66b734` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 70 | `0x66b73c` | **CALL** | `` | `(ram, 0x3200c0, 8), (unique, 0x1000011d, 8)` | Direct function call |
| 71 | `0x66b73c` | **CAST** | `(unique, 0x1000011d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 72 | `0x66b74c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 73 | `0x66b74c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 74 | `0x66b74c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 75 | `0x66b74c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| CALLIND | Indirect (virtual/computed) function call |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| cinfo | (register, 0x4000, 8) | ? | — | 95 | 430 | 335 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 18 | 56 | 38 |
| iVar1 | (register, 0x4000, 4) | ? | — | 95 | 96 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cinfo | typedef j_decompress_ptr jpeg_decompress_struct * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 26

## Decompiler AST

Nodes: 166 | Edges: 165

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x66b660 | — |
| block_1 | BlockNode | B1 | 0x66b680 | — |
| block_2 | BlockNode | B2 | 0x66b688 | — |
| block_3 | BlockNode | B3 | 0x66b690 | — |
| block_4 | BlockNode | B4 | 0x66b698 | — |
| block_5 | BlockNode | B5 | 0x66b6c4 | — |
| block_6 | BlockNode | B6 | 0x66b6d4 | — |
| block_7 | BlockNode | B7 | 0x66b6f0 | — |
| block_8 | BlockNode | B8 | 0x66b700 | — |
| block_9 | BlockNode | B9 | 0x66b708 | — |
| block_10 | BlockNode | B10 | 0x66b728 | — |
| block_11 | BlockNode | B11 | 0x66b714 | — |
| block_12 | BlockNode | B12 | 0x66b744 | — |
| stmt_0 | StmtNode | load | 0x66b670 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x66b670 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x66b674 | 2 |
| expr_5 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0xcd, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x66b67c | 3 |
| expr_7 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x2, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x66b67c | 4 |
| expr_9 | ExprNode | None (ram, 0x66b688, 1), (unique, 0x1d00, 1) | — | — |
| stmt_10 | StmtNode | load | 0x66b680 | 5 |
| expr_11 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x66b680 | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x66b684 | 7 |
| expr_15 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x66b684 | 8 |
| expr_17 | ExprNode | None (ram, 0x66b6c4, 1), (unique, 0x31500, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x66b688 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xd2, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x66b68c | 10 |
| expr_21 | ExprNode | None (ram, 0x66b708, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x66b690 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xcf, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x66b694 | 12 |
| expr_25 | ExprNode | None (ram, 0x66b700, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | load | 0x66b698 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000059, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x66b698 | 14 |
| expr_29 | ExprNode | (unique, 0x10000059, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | store | 0x66b6a4 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x14, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x66b6a4 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_34 | StmtNode | load | 0x66b6a8 | 17 |
| expr_35 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x66b6a8 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_38 | StmtNode | load | 0x66b6ac | 19 |
| expr_39 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000069, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x66b6ac | 20 |
| expr_41 | ExprNode | (unique, 0x10000069, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | store | 0x66b6b0 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000105, 8), (unique, 0x48f00, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x66b6b0 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x2c, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x66b6b0 | 23 |
| expr_47 | ExprNode | (unique, 0x10000105, 8) (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | load | 0x66b6b4 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000071, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x66b6b4 | 25 |
| expr_51 | ExprNode | (unique, 0x10000071, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | load | 0x66b6b8 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000ed, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x66b6b8 | 27 |
| expr_55 | ExprNode | (unique, 0x100000ed, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | call | 0x66b6bc | 28 |
| expr_57 | ExprNode | None (register, 0x4040, 8), (unique, 0x1000010d, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x66b6bc | 29 |
| expr_59 | ExprNode | (unique, 0x1000010d, 8) (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x66b6c0 | 30 |
| expr_61 | ExprNode | None (ram, 0x66b708, 1) | — | — |
| stmt_62 | StmtNode | load | 0x66b6c4 | 31 |
| expr_63 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x66b6c4 | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x98, 8) | — | — |
| stmt_66 | StmtNode | load | 0x66b6c8 | 33 |
| expr_67 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x66b6c8 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x66b6cc | 35 |
| expr_71 | ExprNode | (register, 0x105, 1) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x66b6d0 | 36 |
| expr_73 | ExprNode | None (ram, 0x66b6f0, 1), (register, 0x105, 1) | — | — |
| stmt_74 | StmtNode | load | 0x66b6d4 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000089, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x66b6d4 | 38 |
| expr_77 | ExprNode | (unique, 0x10000089, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | store | 0x66b6e0 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x43, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x66b6e0 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_82 | StmtNode | load | 0x66b6e4 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000091, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x66b6e4 | 42 |
| expr_85 | ExprNode | (unique, 0x10000091, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | load | 0x66b6e8 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000fd, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x66b6e8 | 44 |
| expr_89 | ExprNode | (unique, 0x100000fd, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | call | 0x66b6ec | 45 |
| expr_91 | ExprNode | None (register, 0x4040, 8), (unique, 0x10000115, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x66b6ec | 46 |
| expr_93 | ExprNode | (unique, 0x10000115, 8) (register, 0x4000, 8) | — | — |
| stmt_94 | StmtNode | load | 0x66b6f0 | 47 |
| expr_95 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x66b6f0 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x200, 8) | — | — |
| stmt_98 | StmtNode | load | 0x66b6f8 | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x66b6f8 | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | call | 0x66b6fc | 51 |
| expr_103 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_104 | StmtNode | store | 0x66b704 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xd2, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x66b704 | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_108 | StmtNode | load | 0x66b708 | 54 |
| expr_109 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x66b708 | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x220, 8) | — | — |
| stmt_112 | StmtNode | load | 0x66b70c | 56 |
| expr_113 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x66b70c | 57 |
| expr_115 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x21, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x66b710 | 58 |
| expr_117 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_118 | StmtNode | branch | 0x66b710 | 59 |
| expr_119 | ExprNode | None (ram, 0x66b728, 1), (unique, 0x31300, 1) | — | — |
| stmt_120 | StmtNode | load | 0x66b714 | 60 |
| expr_121 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000c1, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x66b714 | 61 |
| expr_123 | ExprNode | (unique, 0x100000c1, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | call | 0x66b71c | 62 |
| expr_125 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x66b720 | 63 |
| expr_127 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x66b720 | 64 |
| expr_129 | ExprNode | None (ram, 0x66b708, 1), (unique, 0x31300, 1) | — | — |
| stmt_130 | StmtNode | load | 0x66b728 | 65 |
| expr_131 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x66b728 | 66 |
| expr_133 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_134 | StmtNode | load | 0x66b730 | 67 |
| expr_135 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x66b730 | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_138 | StmtNode | call | 0x66b734 | 69 |
| expr_139 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_140 | StmtNode | call | 0x66b73c | 70 |
| expr_141 | ExprNode | None (ram, 0x3200c0, 8), (unique, 0x1000011d, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x66b73c | 71 |
| expr_143 | ExprNode | (unique, 0x1000011d, 8) (register, 0x4000, 8) | — | — |
| stmt_144 | StmtNode | return | 0x66b74c | 72 |
| expr_145 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x66b74c | 73 |
| expr_147 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x66b74c | 74 |
| expr_149 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_150 | StmtNode | return | 0x66b74c | 75 |
| expr_151 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x66b670 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x66b670 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 2 | 0x66b674 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0xcd, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0xcd, 4) | exact |
| 3 | 0x66b67c | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x2, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x2, 4) | inferred |
| 4 | 0x66b67c | if ((unique, 0x1d00, 1)) goto (ram, 0x66b688, 1) |  | (ram, 0x66b688, 1), (unique, 0x1d00, 1) | inferred |
| 5 | 0x66b680 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 6 | 0x66b680 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 7 | 0x66b684 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 8 | 0x66b684 | if ((unique, 0x31500, 1)) goto (ram, 0x66b6c4, 1) |  | (ram, 0x66b6c4, 1), (unique, 0x31500, 1) | inferred |
| 9 | 0x66b688 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0xd2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xd2, 4) | inferred |
| 10 | 0x66b68c | if ((register, 0x108, 1)) goto (ram, 0x66b708, 1) |  | (ram, 0x66b708, 1), (register, 0x108, 1) | inferred |
| 11 | 0x66b690 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0xcf, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xcf, 4) | inferred |
| 12 | 0x66b694 | if ((register, 0x108, 1)) goto (ram, 0x66b700, 1) |  | (ram, 0x66b700, 1), (register, 0x108, 1) | inferred |
| 13 | 0x66b698 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000059, 8) | exact |
| 14 | 0x66b698 | (unique, 0x10000059, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000059, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x66b6a4 | *((unique, 0xc000, 8)) = (const, 0x14, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x14, 4) | exact |
| 16 | 0x66b6a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 17 | 0x66b6a8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 18 | 0x66b6a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 19 | 0x66b6ac | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000069, 8) | exact |
| 20 | 0x66b6ac | (unique, 0x10000069, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000069, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x66b6b0 | *((unique, 0x10000105, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000105, 8), (unique, 0x48f00, 4) | exact |
| 22 | 0x66b6b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x2c, 8) | inferred |
| 23 | 0x66b6b0 | (unique, 0x10000105, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 4)) | (unique, 0x10000105, 8) | (unique, 0xc000, 8), (const, 0x0, 4) | inferred |
| 24 | 0x66b6b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000071, 8) | exact |
| 25 | 0x66b6b4 | (unique, 0x10000071, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000071, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x66b6b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000ed, 8) | exact |
| 27 | 0x66b6b8 | (unique, 0x100000ed, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000ed, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 28 | 0x66b6bc | (register, 0x4040, 8)((unique, 0x1000010d, 8)) |  | (register, 0x4040, 8), (unique, 0x1000010d, 8) | inferred |
| 29 | 0x66b6bc | (unique, 0x1000010d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000010d, 8) | (register, 0x4000, 8) | inferred |
| 30 | 0x66b6c0 | branch((ram, 0x66b708, 1)) |  | (ram, 0x66b708, 1) | inferred |
| 31 | 0x66b6c4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 32 | 0x66b6c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x98, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x98, 8) | inferred |
| 33 | 0x66b6c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 34 | 0x66b6c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 35 | 0x66b6cc | (register, 0x105, 1) = int_less((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 36 | 0x66b6d0 | if ((register, 0x105, 1)) goto (ram, 0x66b6f0, 1) |  | (ram, 0x66b6f0, 1), (register, 0x105, 1) | inferred |
| 37 | 0x66b6d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000089, 8) | exact |
| 38 | 0x66b6d4 | (unique, 0x10000089, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000089, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x66b6e0 | *((unique, 0xc000, 8)) = (const, 0x43, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x43, 4) | exact |
| 40 | 0x66b6e0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 41 | 0x66b6e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000091, 8) | exact |
| 42 | 0x66b6e4 | (unique, 0x10000091, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000091, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 43 | 0x66b6e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000fd, 8) | exact |
| 44 | 0x66b6e8 | (unique, 0x100000fd, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000fd, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 45 | 0x66b6ec | (register, 0x4040, 8)((unique, 0x10000115, 8)) |  | (register, 0x4040, 8), (unique, 0x10000115, 8) | inferred |
| 46 | 0x66b6ec | (unique, 0x10000115, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000115, 8) | (register, 0x4000, 8) | inferred |
| 47 | 0x66b6f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x66b6f0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x200, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x200, 8) | inferred |
| 49 | 0x66b6f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 50 | 0x66b6f8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 51 | 0x66b6fc | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 52 | 0x66b704 | *((unique, 0xc000, 8)) = (const, 0xd2, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xd2, 4) | exact |
| 53 | 0x66b704 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 54 | 0x66b708 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 55 | 0x66b708 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x220, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x220, 8) | inferred |
| 56 | 0x66b70c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 57 | 0x66b70c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x21, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x21, 8) | inferred |
| 58 | 0x66b710 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 59 | 0x66b710 | if ((unique, 0x31300, 1)) goto (ram, 0x66b728, 1) |  | (ram, 0x66b728, 1), (unique, 0x31300, 1) | inferred |
| 60 | 0x66b714 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000c1, 8) | exact |
| 61 | 0x66b714 | (unique, 0x100000c1, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000c1, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 62 | 0x66b71c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 63 | 0x66b720 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 64 | 0x66b720 | if ((unique, 0x31300, 1)) goto (ram, 0x66b708, 1) |  | (ram, 0x66b708, 1), (unique, 0x31300, 1) | inferred |
| 65 | 0x66b728 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 66 | 0x66b728 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 67 | 0x66b730 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 68 | 0x66b730 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 69 | 0x66b734 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 70 | 0x66b73c | (ram, 0x3200c0, 8)((unique, 0x1000011d, 8)) |  | (ram, 0x3200c0, 8), (unique, 0x1000011d, 8) | inferred |
| 71 | 0x66b73c | (unique, 0x1000011d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000011d, 8) | (register, 0x4000, 8) | inferred |
| 72 | 0x66b74c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 73 | 0x66b74c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 74 | 0x66b74c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 75 | 0x66b74c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x66b660\n0x66b67c"]
    BB1["Block 1\n0x66b680\n0x66b684"]
    BB2["Block 2\n0x66b688\n0x66b68c"]
    BB3["Block 3\n0x66b690\n0x66b694"]
    BB4["Block 4\n0x66b698\n0x66b6c0"]
    BB5["Block 5\n0x66b6c4\n0x66b6d0"]
    BB6["Block 6\n0x66b6d4\n0x66b6ec"]
    BB7["Block 7\n0x66b6f0\n0x66b6fc"]
    BB8["Block 8\n0x66b700\n0x66b704"]
    BB9["Block 9\n0x66b708\n0x66b710"]
    BB10["Block 10\n0x66b728\n0x66b74c"]
    BB11["Block 11\n0x66b714\n0x66b720"]
    BB12["Block 12\n0x66b744\n0x66b74c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB9
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB9
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x66b660 | 0x66b67c | 0 | 2 |
| 1 | 0x66b680 | 0x66b684 | 1 | 2 |
| 2 | 0x66b688 | 0x66b68c | 2 | 2 |
| 3 | 0x66b690 | 0x66b694 | 1 | 2 |
| 4 | 0x66b698 | 0x66b6c0 | 1 | 1 |
| 5 | 0x66b6c4 | 0x66b6d0 | 1 | 2 |
| 6 | 0x66b6d4 | 0x66b6ec | 1 | 1 |
| 7 | 0x66b6f0 | 0x66b6fc | 2 | 1 |
| 8 | 0x66b700 | 0x66b704 | 2 | 1 |
| 9 | 0x66b708 | 0x66b710 | 4 | 2 |
| 10 | 0x66b728 | 0x66b74c | 1 | 0 |
| 11 | 0x66b714 | 0x66b720 | 1 | 2 |
| 12 | 0x66b744 | 0x66b74c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x66b660\n0x66b67f"]
    BB1["Block 1\n0x66b680\n0x66b687"]
    BB2["Block 2\n0x66b688\n0x66b68f"]
    BB3["Block 3\n0x66b690\n0x66b697"]
    BB4["Block 4\n0x66b698\n0x66b6c3"]
    BB5["Block 5\n0x66b6c4\n0x66b6d3"]
    BB6["Block 6\n0x66b6d4\n0x66b6ef"]
    BB7["Block 7\n0x66b6f0\n0x66b6ff"]
    BB8["Block 8\n0x66b700\n0x66b707"]
    BB9["Block 9\n0x66b708\n0x66b713"]
    BB10["Block 10\n0x66b714\n0x66b723"]
    BB11["Block 11\n0x66b724\n0x66b727"]
    BB12["Block 12\n0x66b728\n0x66b743"]
    BB13["Block 13\n0x66b744\n0x66b74f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB9
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB9
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB13
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x66b660 | 0x66b67f | 8 |
| 1 | 0x66b680 | 0x66b687 | 2 |
| 2 | 0x66b688 | 0x66b68f | 2 |
| 3 | 0x66b690 | 0x66b697 | 2 |
| 4 | 0x66b698 | 0x66b6c3 | 11 |
| 5 | 0x66b6c4 | 0x66b6d3 | 4 |
| 6 | 0x66b6d4 | 0x66b6ef | 7 |
| 7 | 0x66b6f0 | 0x66b6ff | 4 |
| 8 | 0x66b700 | 0x66b707 | 2 |
| 9 | 0x66b708 | 0x66b713 | 3 |
| 10 | 0x66b714 | 0x66b723 | 4 |
| 11 | 0x66b724 | 0x66b727 | 1 |
| 12 | 0x66b728 | 0x66b743 | 7 |
| 13 | 0x66b744 | 0x66b74f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 1 | 5 |
| 5 | 6 |
| 5 | 7 |
| 0 | 8 |
| 0 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | cinfo | typedef j_decompress_ptr jpeg_decompr... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000105, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x3200c0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    jpeg_finish_decompress["jpeg_finish_decompress"]
    jpeg_finish_decompress_caller["jpeg_finish_decompress"]
    jpeg_finish_decompress_caller --> jpeg_finish_decompress
    None_callee[""]
    jpeg_finish_decompress --->|"indirect"| None_callee
    None_callee[""]
    jpeg_finish_decompress --->|"indirect"| None_callee
    None_callee[""]
    jpeg_finish_decompress --->|"indirect"| None_callee
    None_callee[""]
    jpeg_finish_decompress --->|"indirect"| None_callee
    None_callee[""]
    jpeg_finish_decompress --->|"indirect"| None_callee
    jpeg_abort_callee["jpeg_abort"]
    jpeg_finish_decompress -->|"call"| jpeg_abort_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `jpeg_finish_decompress` | `—` | `0x31aa60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66b6bc` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66b6ec` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66b6fc` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66b71c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66b734` | Yes | No |  |
| `jpeg_abort` | `—` | `0x3200c0` | `0x66b73c` | No | Yes | jpeg_abort |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e5e0` | — | — | DATA | No | Yes |
| `0x31aa6c` | jpeg_finish_decompress | — | COMPUTED_CALL | Yes | Yes |
| `0x87ba40` | — | — | INDIRECTION | No | Yes |
| `0x8dda50` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | jpeg_finish_decompress | — | WRITE | Yes | Yes |
