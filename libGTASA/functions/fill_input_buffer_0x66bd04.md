# Function: `fill_input_buffer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x66bd04` |
| **Signature** | `boolean fill_input_buffer(j_decompress_ptr cinfo)` |
| **Return Type** | `typedef boolean uchar` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 42 |
| **Body Range** | `0x66bd04` .. `0x66bdab` |

## Function Metadata

**Comment:**

JDATASRC.C:90
DWARF DIE: c77db6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x66bd04
 * Signature: boolean fill_input_buffer(j_decompress_ptr cinfo)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: fread @ 0x3294a0 | <EXTERNAL>
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: typedef j_decompress_ptr jpeg_decompress_struct * | typedef j_decompress_ptr jpeg_decompress_struct
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: jpeg_source_mgr * | jpeg_source_mgr
 */

/* JDATASRC.C:90
   DWARF DIE: c77db6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

boolean fill_input_buffer(j_decompress_ptr cinfo)

{
  size_t sVar1;
  jpeg_source_mgr *pjVar2;
  
                    /* Unresolved local var: my_src_ptr src@[???]
                       Unresolved local var: size_t nbytes@[???] */
  pjVar2 = cinfo->src;
  sVar1 = fread((void *)pjVar2[1].bytes_in_buffer,1,0x1000,(FILE *)pjVar2[1].next_input_byte);
  if (sVar1 == 0) {
    if (*(char *)&pjVar2[1].init_source != '\0') {
      cinfo->err->msg_code = 0x2a;
      (*cinfo->err->error_exit)((j_common_ptr)cinfo);
    }
    cinfo->err->msg_code = 0x78;
    (*cinfo->err->emit_message)((j_common_ptr)cinfo,-1);
    *(undefined1 *)pjVar2[1].bytes_in_buffer = 0xff;
    *(undefined1 *)(pjVar2[1].bytes_in_buffer + 1) = 0xd9;
    sVar1 = 2;
  }
  *(undefined1 *)&pjVar2[1].init_source = 0;
  pjVar2->next_input_byte = (JOCTET *)pjVar2[1].bytes_in_buffer;
  pjVar2->bytes_in_buffer = sVar1;
  return '\x01';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x66bd14` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x66bd14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x66bd20` | **LOAD** | `(unique, 0x100000e9, 8)` | `(const, 0x1b1, 4), (unique, 0x1000002d, 8)` | Load value from memory address |
| 3 | `0x66bd20` | **LOAD** | `(unique, 0x100000f1, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 4 | `0x66bd20` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x66bd20` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x66bd20` | **PTRADD** | `(unique, 0x10000035, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x66bd20` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x10000035, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x66bd20` | **CAST** | `(unique, 0x48400, 8)` | `(unique, 0x100000e9, 8)` | Type cast without changing bit representation |
| 9 | `0x66bd20` | **CAST** | `(unique, 0x48700, 8)` | `(unique, 0x100000f1, 8)` | Type cast without changing bit representation |
| 10 | `0x66bd24` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3294a0, 8), (unique, 0x48700, 8), (const, 0x1, 8), (const, 0x...` | Direct function call |
| 11 | `0x66bd2c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 12 | `0x66bd2c` | **CBRANCH** | `` | `(ram, 0x66bd90, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 13 | `0x66bd30` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100000f9, 8)` | Load value from memory address |
| 14 | `0x66bd30` | **PTRADD** | `(unique, 0x10000045, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x66bd30` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000045, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x66bd30` | **CAST** | `(unique, 0x100000f9, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 17 | `0x66bd34` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 18 | `0x66bd34` | **CBRANCH** | `` | `(ram, 0x66bd54, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 19 | `0x66bd38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000055, 8)` | Load value from memory address |
| 20 | `0x66bd38` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x66bd44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2a, 4)` | Store value to memory address |
| 22 | `0x66bd44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x66bd48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000005d, 8)` | Load value from memory address |
| 24 | `0x66bd48` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x66bd4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d1, 8)` | Load value from memory address |
| 26 | `0x66bd4c` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x66bd50` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x10000101, 8)` | Indirect (virtual/computed) function call |
| 28 | `0x66bd50` | **CAST** | `(unique, 0x10000101, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 29 | `0x66bd54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000065, 8)` | Load value from memory address |
| 30 | `0x66bd54` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x66bd64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x78, 4)` | Store value to memory address |
| 32 | `0x66bd64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x66bd68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000006d, 8)` | Load value from memory address |
| 34 | `0x66bd68` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x66bd6c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x66bd6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x66bd70` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x10000109, 8), (const, 0xffffffff, 4)` | Indirect (virtual/computed) function call |
| 38 | `0x66bd70` | **CAST** | `(unique, 0x10000109, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 39 | `0x66bd74` | **LOAD** | `(unique, 0x10000111, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 40 | `0x66bd74` | **PTRADD** | `(unique, 0x10000075, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x66bd74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000075, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x66bd74` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000111, 8)` | Type cast without changing bit representation |
| 43 | `0x66bd7c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (const, 0xff, 1)` | Store value to memory address |
| 44 | `0x66bd80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 45 | `0x66bd80` | **PTRADD** | `(unique, 0x10000085, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x66bd80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000085, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x66bd88` | **INT_ADD** | `(unique, 0x10000119, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 48 | `0x66bd88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xd9, 1)` | Store value to memory address |
| 49 | `0x66bd88` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000119, 8)` | Type cast without changing bit representation |
| 50 | `0x66bd8c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 51 | `0x66bd90` | **LOAD** | `(unique, 0x10000121, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 52 | `0x66bd90` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x66bd90` | **PTRADD** | `(unique, 0x10000095, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x66bd90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000095, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x66bd90` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x10000121, 8)` | Type cast without changing bit representation |
| 56 | `0x66bd94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000129, 8), (const, 0x0, 1)` | Store value to memory address |
| 57 | `0x66bd94` | **PTRADD** | `(unique, 0x100000a5, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x66bd94` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000a5, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x66bd94` | **CAST** | `(unique, 0x10000129, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 60 | `0x66bd9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b5, 8), (register, 0x4048, 8)` | Store value to memory address |
| 61 | `0x66bd9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4040, 8)` | Store value to memory address |
| 62 | `0x66bd9c` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x66bd9c` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x66bda8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 65 | `0x66bda8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ADD | Integer addition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| cinfo | (register, 0x4000, 8) | ? | — | 222 | 252 | 30 |
| sVar1 | (register, 0x4000, 8) | ? | — | 31 | 182 | 151 |
| sVar1 | (register, 0x4040, 8) | ? | — | 96 | 182 | 86 |
| sVar1 | (register, 0x4040, 8) | ? | — | 83 | 182 | 99 |
| pjVar2 | (register, 0x40a0, 8) | ? | — | 21 | 242 | 221 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cinfo | typedef j_decompress_ptr jpeg_decompress_struct * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| sVar1 | (register, 0x4040, 8) | 0x66bd90 | STORE@0x66bd9c |

### SSA Def-Use Graph

Nodes: 5 | Edges: 24

## Decompiler AST

Nodes: 138 | Edges: 137

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x66bd04 | — |
| block_1 | BlockNode | B1 | 0x66bd30 | — |
| block_2 | BlockNode | B2 | 0x66bd38 | — |
| block_3 | BlockNode | B3 | 0x66bd54 | — |
| block_4 | BlockNode | B4 | 0x66bd90 | — |
| stmt_0 | StmtNode | load | 0x66bd14 | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x66bd14 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x66bd20 | 2 |
| expr_5 | ExprNode | (unique, 0x100000e9, 8) (const, 0x1b1, 4), (unique, 0x1000002d, 8) | — | — |
| stmt_6 | StmtNode | load | 0x66bd20 | 3 |
| expr_7 | ExprNode | (unique, 0x100000f1, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x66bd20 | 4 |
| expr_9 | ExprNode | (unique, 0xef00, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x38, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x66bd20 | 5 |
| expr_11 | ExprNode | (unique, 0x1000002d, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x66bd20 | 6 |
| expr_13 | ExprNode | (unique, 0x10000035, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x38, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x66bd20 | 7 |
| expr_15 | ExprNode | (unique, 0x48500, 8) (unique, 0x10000035, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x66bd20 | 8 |
| expr_17 | ExprNode | (unique, 0x48400, 8) (unique, 0x100000e9, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x66bd20 | 9 |
| expr_19 | ExprNode | (unique, 0x48700, 8) (unique, 0x100000f1, 8) | — | — |
| stmt_20 | StmtNode | call | 0x66bd24 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (ram, 0x3294a0, 8), (unique, 0x48700, 8), (const, 0x1, ... | — | — |
| stmt_22 | StmtNode | assignment | 0x66bd2c | 11 |
| expr_23 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x66bd2c | 12 |
| expr_25 | ExprNode | None (ram, 0x66bd90, 1), (unique, 0x31400, 1) | — | — |
| stmt_26 | StmtNode | load | 0x66bd30 | 13 |
| expr_27 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100000f9, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x66bd30 | 14 |
| expr_29 | ExprNode | (unique, 0x10000045, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x38, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x66bd30 | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000045, 8), (const, 0x10, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x66bd30 | 16 |
| expr_33 | ExprNode | (unique, 0x100000f9, 8) (unique, 0xbc00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x66bd34 | 17 |
| expr_35 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | branch | 0x66bd34 | 18 |
| expr_37 | ExprNode | None (ram, 0x66bd54, 1), (unique, 0x31500, 1) | — | — |
| stmt_38 | StmtNode | load | 0x66bd38 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000055, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x66bd38 | 20 |
| expr_41 | ExprNode | (unique, 0x10000055, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | store | 0x66bd44 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2a, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x66bd44 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_46 | StmtNode | load | 0x66bd48 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000005d, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x66bd48 | 24 |
| expr_49 | ExprNode | (unique, 0x1000005d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | load | 0x66bd4c | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000d1, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x66bd4c | 26 |
| expr_53 | ExprNode | (unique, 0x100000d1, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | call | 0x66bd50 | 27 |
| expr_55 | ExprNode | None (register, 0x4040, 8), (unique, 0x10000101, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x66bd50 | 28 |
| expr_57 | ExprNode | (unique, 0x10000101, 8) (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | load | 0x66bd54 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000065, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x66bd54 | 30 |
| expr_61 | ExprNode | (unique, 0x10000065, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | store | 0x66bd64 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x78, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x66bd64 | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_66 | StmtNode | load | 0x66bd68 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000006d, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x66bd68 | 34 |
| expr_69 | ExprNode | (unique, 0x1000006d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | load | 0x66bd6c | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x66bd6c | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | call | 0x66bd70 | 37 |
| expr_75 | ExprNode | None (register, 0x4040, 8), (unique, 0x10000109, 8), (const, 0xffffffff, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x66bd70 | 38 |
| expr_77 | ExprNode | (unique, 0x10000109, 8) (register, 0x4000, 8) | — | — |
| stmt_78 | StmtNode | load | 0x66bd74 | 39 |
| expr_79 | ExprNode | (unique, 0x10000111, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x66bd74 | 40 |
| expr_81 | ExprNode | (unique, 0x10000075, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x38, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x66bd74 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000075, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x66bd74 | 42 |
| expr_85 | ExprNode | (register, 0x4040, 8) (unique, 0x10000111, 8) | — | — |
| stmt_86 | StmtNode | store | 0x66bd7c | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0xff, 1) | — | — |
| stmt_88 | StmtNode | load | 0x66bd80 | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x66bd80 | 45 |
| expr_91 | ExprNode | (unique, 0x10000085, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x38, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x66bd80 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000085, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x66bd88 | 47 |
| expr_95 | ExprNode | (unique, 0x10000119, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_96 | StmtNode | store | 0x66bd88 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xd9, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x66bd88 | 49 |
| expr_99 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000119, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x66bd8c | 50 |
| expr_101 | ExprNode | (register, 0x4040, 8) (const, 0x2, 8) | — | — |
| stmt_102 | StmtNode | load | 0x66bd90 | 51 |
| expr_103 | ExprNode | (unique, 0x10000121, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x66bd90 | 52 |
| expr_105 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 8), (register, 0x4040, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x66bd90 | 53 |
| expr_107 | ExprNode | (unique, 0x10000095, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x38, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x66bd90 | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000095, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x66bd90 | 55 |
| expr_111 | ExprNode | (register, 0x4048, 8) (unique, 0x10000121, 8) | — | — |
| stmt_112 | StmtNode | store | 0x66bd94 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000129, 8), (const, 0x0, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x66bd94 | 57 |
| expr_115 | ExprNode | (unique, 0x100000a5, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x38, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x66bd94 | 58 |
| expr_117 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000a5, 8), (const, 0x10, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x66bd94 | 59 |
| expr_119 | ExprNode | (unique, 0x10000129, 8) (unique, 0xbc00, 8) | — | — |
| stmt_120 | StmtNode | store | 0x66bd9c | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b5, 8), (register, 0x4048, 8) | — | — |
| stmt_122 | StmtNode | store | 0x66bd9c | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4040, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x66bd9c | 62 |
| expr_125 | ExprNode | (unique, 0x100000b5, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x66bd9c | 63 |
| expr_127 | ExprNode | (unique, 0x74100, 8) (register, 0x40a0, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | return | 0x66bda8 | 64 |
| expr_129 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x66bda8 | 65 |
| expr_131 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x66bd14 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x66bd14 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 2 | 0x66bd20 | (unique, 0x100000e9, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000e9, 8) | (const, 0x1b1, 4), (unique, 0x1000002d, 8) | exact |
| 3 | 0x66bd20 | (unique, 0x100000f1, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000f1, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 4 | 0x66bd20 | (unique, 0xef00, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0xef00, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 5 | 0x66bd20 | (unique, 0x1000002d, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000002d, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 6 | 0x66bd20 | (unique, 0x10000035, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0x10000035, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 7 | 0x66bd20 | (unique, 0x48500, 8) = ptrsub((unique, 0x10000035, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x10000035, 8), (const, 0x8, 8) | inferred |
| 8 | 0x66bd20 | (unique, 0x48400, 8) = cast((unique, 0x100000e9, 8)) | (unique, 0x48400, 8) | (unique, 0x100000e9, 8) | inferred |
| 9 | 0x66bd20 | (unique, 0x48700, 8) = cast((unique, 0x100000f1, 8)) | (unique, 0x48700, 8) | (unique, 0x100000f1, 8) | inferred |
| 10 | 0x66bd24 | (register, 0x4000, 8) = (ram, 0x3294a0, 8)((unique, 0x48700, 8), (const, 0x1, 8), (const, 0x1000, 8), (unique, 0x48400, 8)) | (register, 0x4000, 8) | (ram, 0x3294a0, 8), (unique, 0x48700, 8), (const, 0x1, 8), (const, ... | inferred |
| 11 | 0x66bd2c | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x66bd2c | if ((unique, 0x31400, 1)) goto (ram, 0x66bd90, 1) |  | (ram, 0x66bd90, 1), (unique, 0x31400, 1) | inferred |
| 13 | 0x66bd30 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100000f9, 8) | exact |
| 14 | 0x66bd30 | (unique, 0x10000045, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0x10000045, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 15 | 0x66bd30 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000045, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000045, 8), (const, 0x10, 8) | inferred |
| 16 | 0x66bd30 | (unique, 0x100000f9, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100000f9, 8) | (unique, 0xbc00, 8) | inferred |
| 17 | 0x66bd34 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 18 | 0x66bd34 | if ((unique, 0x31500, 1)) goto (ram, 0x66bd54, 1) |  | (ram, 0x66bd54, 1), (unique, 0x31500, 1) | inferred |
| 19 | 0x66bd38 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000055, 8) | exact |
| 20 | 0x66bd38 | (unique, 0x10000055, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000055, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x66bd44 | *((unique, 0xc000, 8)) = (const, 0x2a, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2a, 4) | exact |
| 22 | 0x66bd44 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 23 | 0x66bd48 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000005d, 8) | exact |
| 24 | 0x66bd48 | (unique, 0x1000005d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x66bd4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000d1, 8) | exact |
| 26 | 0x66bd4c | (unique, 0x100000d1, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000d1, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 27 | 0x66bd50 | (register, 0x4040, 8)((unique, 0x10000101, 8)) |  | (register, 0x4040, 8), (unique, 0x10000101, 8) | inferred |
| 28 | 0x66bd50 | (unique, 0x10000101, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000101, 8) | (register, 0x4000, 8) | inferred |
| 29 | 0x66bd54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000065, 8) | exact |
| 30 | 0x66bd54 | (unique, 0x10000065, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000065, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x66bd64 | *((unique, 0xc000, 8)) = (const, 0x78, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x78, 4) | exact |
| 32 | 0x66bd64 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 33 | 0x66bd68 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000006d, 8) | exact |
| 34 | 0x66bd68 | (unique, 0x1000006d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x66bd6c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x66bd6c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 37 | 0x66bd70 | (register, 0x4040, 8)((unique, 0x10000109, 8), (const, 0xffffffff, 4)) |  | (register, 0x4040, 8), (unique, 0x10000109, 8), (const, 0xffffffff, 4) | inferred |
| 38 | 0x66bd70 | (unique, 0x10000109, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000109, 8) | (register, 0x4000, 8) | inferred |
| 39 | 0x66bd74 | (unique, 0x10000111, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000111, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 40 | 0x66bd74 | (unique, 0x10000075, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0x10000075, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 41 | 0x66bd74 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000075, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000075, 8), (const, 0x8, 8) | inferred |
| 42 | 0x66bd74 | (register, 0x4040, 8) = cast((unique, 0x10000111, 8)) | (register, 0x4040, 8) | (unique, 0x10000111, 8) | inferred |
| 43 | 0x66bd7c | *((register, 0x4040, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0xff, 1) | exact |
| 44 | 0x66bd80 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 45 | 0x66bd80 | (unique, 0x10000085, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0x10000085, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 46 | 0x66bd80 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000085, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000085, 8), (const, 0x8, 8) | inferred |
| 47 | 0x66bd88 | (unique, 0x10000119, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x10000119, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 48 | 0x66bd88 | *((unique, 0xbc00, 8)) = (const, 0xd9, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xd9, 1) | exact |
| 49 | 0x66bd88 | (unique, 0xbc00, 8) = cast((unique, 0x10000119, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000119, 8) | inferred |
| 50 | 0x66bd8c | (register, 0x4040, 8) = copy((const, 0x2, 8)) | (register, 0x4040, 8) | (const, 0x2, 8) | inferred |
| 51 | 0x66bd90 | (unique, 0x10000121, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000121, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 52 | 0x66bd90 | (register, 0x4040, 8) = phi((register, 0x4000, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4000, 8), (register, 0x4040, 8) | inferred |
| 53 | 0x66bd90 | (unique, 0x10000095, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0x10000095, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 54 | 0x66bd90 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000095, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000095, 8), (const, 0x8, 8) | inferred |
| 55 | 0x66bd90 | (register, 0x4048, 8) = cast((unique, 0x10000121, 8)) | (register, 0x4048, 8) | (unique, 0x10000121, 8) | inferred |
| 56 | 0x66bd94 | *((unique, 0x10000129, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000129, 8), (const, 0x0, 1) | exact |
| 57 | 0x66bd94 | (unique, 0x100000a5, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0x100000a5, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 58 | 0x66bd94 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000a5, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000a5, 8), (const, 0x10, 8) | inferred |
| 59 | 0x66bd94 | (unique, 0x10000129, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000129, 8) | (unique, 0xbc00, 8) | inferred |
| 60 | 0x66bd9c | *((unique, 0x100000b5, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x100000b5, 8), (register, 0x4048, 8) | exact |
| 61 | 0x66bd9c | *((unique, 0x74100, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4040, 8) | exact |
| 62 | 0x66bd9c | (unique, 0x100000b5, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100000b5, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 63 | 0x66bd9c | (unique, 0x74100, 8) = ptrsub((register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 64 | 0x66bda8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 65 | 0x66bda8 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x66bd04\n0x66bd2c"]
    BB1["Block 1\n0x66bd30\n0x66bd34"]
    BB2["Block 2\n0x66bd38\n0x66bd50"]
    BB3["Block 3\n0x66bd54\n0x66bd8c"]
    BB4["Block 4\n0x66bd90\n0x66bda8"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x66bd04 | 0x66bd2c | 0 | 2 |
| 1 | 0x66bd30 | 0x66bd34 | 1 | 2 |
| 2 | 0x66bd38 | 0x66bd50 | 1 | 1 |
| 3 | 0x66bd54 | 0x66bd8c | 2 | 1 |
| 4 | 0x66bd90 | 0x66bda8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x66bd04\n0x66bd2f"]
    BB1["Block 1\n0x66bd30\n0x66bd37"]
    BB2["Block 2\n0x66bd38\n0x66bd53"]
    BB3["Block 3\n0x66bd54\n0x66bd8f"]
    BB4["Block 4\n0x66bd90\n0x66bdab"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x66bd04 | 0x66bd2f | 11 |
| 1 | 0x66bd30 | 0x66bd37 | 2 |
| 2 | 0x66bd38 | 0x66bd53 | 7 |
| 3 | 0x66bd54 | 0x66bd8f | 15 |
| 4 | 0x66bd90 | 0x66bdab | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | cinfo | typedef j_decompress_ptr jpeg_decompr... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3294a0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000129, 8) |
| global_write | addr: (unique, 0x100000b5, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    fill_input_buffer["fill_input_buffer"]
    fread_callee["fread"]
    fill_input_buffer -->|"call"| fread_callee
    None_callee[""]
    fill_input_buffer --->|"indirect"| None_callee
    None_callee[""]
    fill_input_buffer --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `fread` | `<EXTERNAL>` | `0x3294a0` | `0x66bd24` | No | Yes | fread |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66bd50` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66bd70` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87ba90` | — | — | INDIRECTION | No | Yes |
| `0x8ddb90` | — | — | DATA | No | Yes |
| `0x66bcd4` | jpeg_stdio_src | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | fill_input_buffer | — | WRITE | Yes | Yes |
