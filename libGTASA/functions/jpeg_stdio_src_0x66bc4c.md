# Function: `jpeg_stdio_src`

| Property | Value |
| -------- | ----- |
| **Address** | `0x66bc4c` |
| **Signature** | `void jpeg_stdio_src(j_decompress_ptr cinfo, FILE * infile)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 42 |
| **Body Range** | `0x66bc4c` .. `0x66bcf3` |

## Function Metadata

**Comment:**

JDATASRC.C:182
DWARF DIE: c77d39
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x66bc4c
 * Signature: void jpeg_stdio_src(j_decompress_ptr cinfo, FILE * infile)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: FILE * | FILE
 * TYPE: typedef j_decompress_ptr jpeg_decompress_struct * | typedef j_decompress_ptr jpeg_decompress_struct
 * TYPE: void * | void
 * TYPE: jpeg_source_mgr * | jpeg_source_mgr
 */

/* JDATASRC.C:182
   DWARF DIE: c77d39
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void jpeg_stdio_src(j_decompress_ptr cinfo,FILE *infile)

{
  void *pvVar1;
  jpeg_source_mgr *pjVar2;
  
                    /* Unresolved local var: my_src_ptr src@[???] */
  pjVar2 = cinfo->src;
  if (pjVar2 == (jpeg_source_mgr *)0x0) {
    pjVar2 = (*cinfo->mem->alloc_small)((j_common_ptr)cinfo,0,0x50);
    cinfo->src = pjVar2;
    pvVar1 = (*cinfo->mem->alloc_small)((j_common_ptr)cinfo,0,0x1000);
    pjVar2[1].bytes_in_buffer = (size_t)pvVar1;
    pjVar2 = cinfo->src;
  }
  pjVar2->init_source = init_source;
  pjVar2->fill_input_buffer = fill_input_buffer;
  pjVar2->skip_input_data = skip_input_data;
  pjVar2->resync_to_restart = jpeg_resync_to_restart;
  pjVar2->term_source = term_source;
  pjVar2[1].next_input_byte = (JOCTET *)infile;
  pjVar2->next_input_byte = (JOCTET *)0x0;
  pjVar2->bytes_in_buffer = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x66bc60` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x66bc60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x66bc68` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x66bc68` | **CBRANCH** | `` | `(ram, 0x66bcac, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 4 | `0x66bc6c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x66bc6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x66bc7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000004b, 8)` | Load value from memory address |
| 7 | `0x66bc7c` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x66bc80` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (unique, 0x100000d3, 8), (const, 0x0, 4), (con...` | Indirect (virtual/computed) function call |
| 9 | `0x66bc80` | **CAST** | `(unique, 0x100000d3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 10 | `0x66bc84` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x66bc84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x66bc8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 13 | `0x66bc8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x66bc94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000063, 8)` | Load value from memory address |
| 15 | `0x66bc94` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x66bca0` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (unique, 0x100000db, 8), (const, 0x0, 4), (con...` | Indirect (virtual/computed) function call |
| 17 | `0x66bca0` | **CAST** | `(unique, 0x100000db, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 18 | `0x66bca4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000e3, 8)` | Store value to memory address |
| 19 | `0x66bca4` | **PTRADD** | `(unique, 0x1000006b, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x66bca4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000006b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x66bca4` | **CAST** | `(unique, 0x100000e3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 22 | `0x66bca8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x66bca8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x66bcac` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x66bcd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000013, 8)` | Store value to memory address |
| 26 | `0x66bcd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x1000001b, 8)` | Store value to memory address |
| 27 | `0x66bcd4` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(const, 0x0, 8), (const, 0x66bcf4, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x66bcd4` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(const, 0x0, 8), (const, 0x66bd04, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x66bcd4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x66bcd4` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x66bcd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000023, 8)` | Store value to memory address |
| 32 | `0x66bcd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000033, 8)` | Store value to memory address |
| 33 | `0x66bcd8` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(const, 0x0, 8), (const, 0x66bdac, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x66bcd8` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(const, 0x0, 8), (const, 0x66e880, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x66bcd8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x66bcd8` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x66bcdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x1000002b, 8)` | Store value to memory address |
| 38 | `0x66bcdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b3, 8), (unique, 0x100000eb, 8)` | Store value to memory address |
| 39 | `0x66bcdc` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(const, 0x0, 8), (const, 0x66bea8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x66bcdc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x66bcdc` | **PTRADD** | `(unique, 0x74100, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x66bcdc` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(unique, 0x74100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x66bcdc` | **CAST** | `(unique, 0x100000eb, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 44 | `0x66bce0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000bb, 8), (const, 0x0, 8)` | Store value to memory address |
| 45 | `0x66bce0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 46 | `0x66bce0` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x66bce0` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x66bcf0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALLIND | Indirect (virtual/computed) function call |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| infile | (register, 0x4008, 8) | ? | — | 230 | 230 | 0 |
| cinfo | (register, 0x4000, 8) | ? | — | 207 | 228 | 21 |
| pvVar1 | (register, 0x4000, 8) | ? | — | 52 | 229 | 177 |
| pjVar2 | (register, 0x4000, 8) | ? | — | 38 | 213 | 175 |
| pjVar2 | (register, 0x4040, 8) | ? | — | 168 | 224 | 56 |
| pjVar2 | (register, 0x4040, 8) | ? | — | 24 | 168 | 144 |
| pjVar2 | (register, 0x4040, 8) | ? | — | 56 | 168 | 112 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| infile | FILE * | 1 |
| cinfo | typedef j_decompress_ptr jpeg_decompress_struct * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pjVar2 | (register, 0x4040, 8) | 0x66bcac | PTRSUB@0x66bcd4, PTRSUB@0x66bcd4, PTRSUB@0x66bcd8, PTRSUB@0x66bcd8, PTRSUB@0x66bcdc, PT... |

### SSA Def-Use Graph

Nodes: 7 | Edges: 27

## Decompiler AST

Nodes: 102 | Edges: 101

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x66bc4c | — |
| block_1 | BlockNode | B1 | 0x66bc6c | — |
| block_2 | BlockNode | B2 | 0x66bcac | — |
| stmt_0 | StmtNode | load | 0x66bc60 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x66bc60 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x66bc68 | 2 |
| expr_5 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x66bc68 | 3 |
| expr_7 | ExprNode | None (ram, 0x66bcac, 1), (unique, 0x31400, 1) | — | — |
| stmt_8 | StmtNode | load | 0x66bc6c | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x66bc6c | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | load | 0x66bc7c | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000004b, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x66bc7c | 7 |
| expr_15 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | call | 0x66bc80 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (unique, 0x100000d3, 8), (const,... | — | — |
| stmt_18 | StmtNode | assignment | 0x66bc80 | 9 |
| expr_19 | ExprNode | (unique, 0x100000d3, 8) (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | load | 0x66bc84 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x66bc84 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | store | 0x66bc8c | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x66bc8c | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_28 | StmtNode | load | 0x66bc94 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000063, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x66bc94 | 15 |
| expr_31 | ExprNode | (unique, 0x10000063, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | call | 0x66bca0 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (unique, 0x100000db, 8), (const,... | — | — |
| stmt_34 | StmtNode | assignment | 0x66bca0 | 17 |
| expr_35 | ExprNode | (unique, 0x100000db, 8) (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | store | 0x66bca4 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000e3, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x66bca4 | 19 |
| expr_39 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x66bca4 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000006b, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x66bca4 | 21 |
| expr_43 | ExprNode | (unique, 0x100000e3, 8) (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | load | 0x66bca8 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x66bca8 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x66bcac | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_50 | StmtNode | store | 0x66bcd4 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000013, 8) | — | — |
| stmt_52 | StmtNode | store | 0x66bcd4 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x1000001b, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x66bcd4 | 27 |
| expr_55 | ExprNode | (unique, 0x10000013, 8) (const, 0x0, 8), (const, 0x66bcf4, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x66bcd4 | 28 |
| expr_57 | ExprNode | (unique, 0x1000001b, 8) (const, 0x0, 8), (const, 0x66bd04, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x66bcd4 | 29 |
| expr_59 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x66bcd4 | 30 |
| expr_61 | ExprNode | (unique, 0x74100, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_62 | StmtNode | store | 0x66bcd8 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000023, 8) | — | — |
| stmt_64 | StmtNode | store | 0x66bcd8 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000033, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x66bcd8 | 33 |
| expr_67 | ExprNode | (unique, 0x10000023, 8) (const, 0x0, 8), (const, 0x66bdac, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x66bcd8 | 34 |
| expr_69 | ExprNode | (unique, 0x10000033, 8) (const, 0x0, 8), (const, 0x66e880, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x66bcd8 | 35 |
| expr_71 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x66bcd8 | 36 |
| expr_73 | ExprNode | (unique, 0x74100, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_74 | StmtNode | store | 0x66bcdc | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x1000002b, 8) | — | — |
| stmt_76 | StmtNode | store | 0x66bcdc | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b3, 8), (unique, 0x100000eb, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x66bcdc | 39 |
| expr_79 | ExprNode | (unique, 0x1000002b, 8) (const, 0x0, 8), (const, 0x66bea8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x66bcdc | 40 |
| expr_81 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x66bcdc | 41 |
| expr_83 | ExprNode | (unique, 0x74100, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x38, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x66bcdc | 42 |
| expr_85 | ExprNode | (unique, 0x100000b3, 8) (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x66bcdc | 43 |
| expr_87 | ExprNode | (unique, 0x100000eb, 8) (register, 0x4008, 8) | — | — |
| stmt_88 | StmtNode | store | 0x66bce0 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000bb, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | store | 0x66bce0 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x66bce0 | 46 |
| expr_93 | ExprNode | (unique, 0x100000bb, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x66bce0 | 47 |
| expr_95 | ExprNode | (unique, 0x74100, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | return | 0x66bcf0 | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x66bc60 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x66bc60 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 2 | 0x66bc68 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x66bc68 | if ((unique, 0x31400, 1)) goto (ram, 0x66bcac, 1) |  | (ram, 0x66bcac, 1), (unique, 0x31400, 1) | inferred |
| 4 | 0x66bc6c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x66bc6c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 6 | 0x66bc7c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000004b, 8) | exact |
| 7 | 0x66bc7c | (unique, 0x1000004b, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000004b, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 8 | 0x66bc80 | (register, 0x4000, 8) = (register, 0x4040, 8)((unique, 0x100000d3, 8), (const, 0x0, 4), (const, 0x50, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (unique, 0x100000d3, 8), (const, 0x0, 4), (c... | inferred |
| 9 | 0x66bc80 | (unique, 0x100000d3, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000d3, 8) | (register, 0x4000, 8) | inferred |
| 10 | 0x66bc84 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x66bc84 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 12 | 0x66bc8c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 13 | 0x66bc8c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 14 | 0x66bc94 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000063, 8) | exact |
| 15 | 0x66bc94 | (unique, 0x10000063, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000063, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 16 | 0x66bca0 | (register, 0x4000, 8) = (register, 0x4040, 8)((unique, 0x100000db, 8), (const, 0x0, 4), (const, 0x1000, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (unique, 0x100000db, 8), (const, 0x0, 4), (c... | inferred |
| 17 | 0x66bca0 | (unique, 0x100000db, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000db, 8) | (register, 0x4000, 8) | inferred |
| 18 | 0x66bca4 | *((unique, 0xc200, 8)) = (unique, 0x100000e3, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000e3, 8) | exact |
| 19 | 0x66bca4 | (unique, 0x1000006b, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0x1000006b, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 20 | 0x66bca4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000006b, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000006b, 8), (const, 0x8, 8) | inferred |
| 21 | 0x66bca4 | (unique, 0x100000e3, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000e3, 8) | (register, 0x4000, 8) | inferred |
| 22 | 0x66bca8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x66bca8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 24 | 0x66bcac | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 25 | 0x66bcd4 | *((unique, 0xef00, 8)) = (unique, 0x10000013, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000013, 8) | exact |
| 26 | 0x66bcd4 | *((unique, 0x74100, 8)) = (unique, 0x1000001b, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x1000001b, 8) | exact |
| 27 | 0x66bcd4 | (unique, 0x10000013, 8) = ptrsub((const, 0x0, 8), (const, 0x66bcf4, 8)) | (unique, 0x10000013, 8) | (const, 0x0, 8), (const, 0x66bcf4, 8) | inferred |
| 28 | 0x66bcd4 | (unique, 0x1000001b, 8) = ptrsub((const, 0x0, 8), (const, 0x66bd04, 8)) | (unique, 0x1000001b, 8) | (const, 0x0, 8), (const, 0x66bd04, 8) | inferred |
| 29 | 0x66bcd4 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 30 | 0x66bcd4 | (unique, 0x74100, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x74100, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 31 | 0x66bcd8 | *((unique, 0xef00, 8)) = (unique, 0x10000023, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000023, 8) | exact |
| 32 | 0x66bcd8 | *((unique, 0x74100, 8)) = (unique, 0x10000033, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000033, 8) | exact |
| 33 | 0x66bcd8 | (unique, 0x10000023, 8) = ptrsub((const, 0x0, 8), (const, 0x66bdac, 8)) | (unique, 0x10000023, 8) | (const, 0x0, 8), (const, 0x66bdac, 8) | inferred |
| 34 | 0x66bcd8 | (unique, 0x10000033, 8) = ptrsub((const, 0x0, 8), (const, 0x66e880, 8)) | (unique, 0x10000033, 8) | (const, 0x0, 8), (const, 0x66e880, 8) | inferred |
| 35 | 0x66bcd8 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 36 | 0x66bcd8 | (unique, 0x74100, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x74100, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 37 | 0x66bcdc | *((unique, 0xef00, 8)) = (unique, 0x1000002b, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x1000002b, 8) | exact |
| 38 | 0x66bcdc | *((unique, 0x100000b3, 8)) = (unique, 0x100000eb, 8) |  | (const, 0x1b1, 4), (unique, 0x100000b3, 8), (unique, 0x100000eb, 8) | exact |
| 39 | 0x66bcdc | (unique, 0x1000002b, 8) = ptrsub((const, 0x0, 8), (const, 0x66bea8, 8)) | (unique, 0x1000002b, 8) | (const, 0x0, 8), (const, 0x66bea8, 8) | inferred |
| 40 | 0x66bcdc | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 41 | 0x66bcdc | (unique, 0x74100, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0x74100, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 42 | 0x66bcdc | (unique, 0x100000b3, 8) = ptrsub((unique, 0x74100, 8), (const, 0x0, 8)) | (unique, 0x100000b3, 8) | (unique, 0x74100, 8), (const, 0x0, 8) | inferred |
| 43 | 0x66bcdc | (unique, 0x100000eb, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000eb, 8) | (register, 0x4008, 8) | inferred |
| 44 | 0x66bce0 | *((unique, 0x100000bb, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000bb, 8), (const, 0x0, 8) | exact |
| 45 | 0x66bce0 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 46 | 0x66bce0 | (unique, 0x100000bb, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000bb, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 47 | 0x66bce0 | (unique, 0x74100, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 48 | 0x66bcf0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x66bc4c\n0x66bc68"]
    BB1["Block 1\n0x66bc6c\n0x66bca8"]
    BB2["Block 2\n0x66bcac\n0x66bcf0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x66bc4c | 0x66bc68 | 0 | 2 |
| 1 | 0x66bc6c | 0x66bca8 | 1 | 1 |
| 2 | 0x66bcac | 0x66bcf0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x66bc4c\n0x66bc6b"]
    BB1["Block 1\n0x66bc6c\n0x66bcab"]
    BB2["Block 2\n0x66bcac\n0x66bcf3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x66bc4c | 0x66bc6b | 8 |
| 1 | 0x66bc6c | 0x66bcab | 16 |
| 2 | 0x66bcac | 0x66bcf3 | 18 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | infile | FILE * |
| parameter | cinfo | typedef j_decompress_ptr jpeg_decompr... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x100000b3, 8) |
| global_write | addr: (unique, 0x100000bb, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    jpeg_stdio_src["jpeg_stdio_src"]
    None_callee[""]
    jpeg_stdio_src --->|"indirect"| None_callee
    None_callee[""]
    jpeg_stdio_src --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66bc80` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66bca0` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87ba80` | — | — | INDIRECTION | No | Yes |
| `0x8ddb58` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | jpeg_stdio_src | — | WRITE | Yes | Yes |
