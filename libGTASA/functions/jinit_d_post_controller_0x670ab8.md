# Function: `jinit_d_post_controller`

| Property | Value |
| -------- | ----- |
| **Address** | `0x670ab8` |
| **Signature** | `void jinit_d_post_controller(j_decompress_ptr cinfo, boolean need_full_buffer)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 46 |
| **Body Range** | `0x670ab8` .. `0x670b6f` |

## Function Metadata

**Comment:**

JDPOSTCT.C:250
DWARF DIE: c95e40
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x670ab8
 * Signature: void jinit_d_post_controller(j_decompress_ptr cinfo, boolean need_full_buffer)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * TYPE: typedef boolean uchar | typedef boolean uchar
 * TYPE: typedef j_decompress_ptr jpeg_decompress_struct * | typedef j_decompress_ptr jpeg_decompress_struct
 * TYPE: jpeg_d_post_controller * | jpeg_d_post_controller
 * TYPE: typedef JDIMENSION uint | typedef JDIMENSION uint
 * TYPE: typedef JSAMPARRAY JSAMPROW * | typedef JSAMPARRAY JSAMPROW
 */

/* JDPOSTCT.C:250
   DWARF DIE: c95e40
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void jinit_d_post_controller(j_decompress_ptr cinfo,boolean need_full_buffer)

{
  JDIMENSION JVar1;
  jpeg_d_post_controller *pjVar2;
  JSAMPARRAY ppJVar3;
  
                    /* Unresolved local var: my_post_ptr post@[???] */
  pjVar2 = (*cinfo->mem->alloc_small)((j_common_ptr)cinfo,1,0x30);
  cinfo->post = pjVar2;
  pjVar2->start_pass = start_pass_dpost;
  pjVar2[1].start_pass = (_func_void_j_decompress_ptr_J_BUF_MODE *)0x0;
  pjVar2[1].post_process_data =
       (_func_void_j_decompress_ptr_JSAMPIMAGE_JDIMENSION_ptr_JDIMENSION_JSAMPARRAY_JDIMENSION_ptr_JDIMENSION
        *)0x0;
  if (cinfo->quantize_colors != '\0') {
    JVar1 = cinfo->max_v_samp_factor;
    *(JDIMENSION *)&pjVar2[2].start_pass = JVar1;
    if (need_full_buffer != '\0') {
      cinfo->err->msg_code = 4;
                    /* WARNING: Could not recover jumptable at 0x00670b38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*cinfo->err->error_exit)((j_common_ptr)cinfo);
      return;
    }
    ppJVar3 = (*cinfo->mem->alloc_sarray)
                        ((j_common_ptr)cinfo,1,cinfo->out_color_components * cinfo->output_width,
                         JVar1);
    pjVar2[1].post_process_data =
         (_func_void_j_decompress_ptr_JSAMPIMAGE_JDIMENSION_ptr_JDIMENSION_JSAMPARRAY_JDIMENSION_ptr_JDIMENSION
          *)ppJVar3;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x670acc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x670acc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x670adc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000002d, 8)` | Load value from memory address |
| 3 | `0x670adc` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x670ae0` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (unique, 0x100000d5, 8), (const, 0x1, 4), (con...` | Indirect (virtual/computed) function call |
| 5 | `0x670ae0` | **CAST** | `(unique, 0x100000d5, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 6 | `0x670af0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 7 | `0x670af0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x670af4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000003d, 8), (unique, 0x1000001d, 8)` | Store value to memory address |
| 9 | `0x670af4` | **PTRSUB** | `(unique, 0x1000001d, 8)` | `(const, 0x0, 8), (const, 0x670b70, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x670af4` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x670af8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000004d, 8), (const, 0x0, 8)` | Store value to memory address |
| 12 | `0x670af8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 13 | `0x670af8` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x670af8` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x670af8` | **PTRADD** | `(unique, 0x10000055, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x670af8` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000055, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x670afc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 18 | `0x670afc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x62, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x670b00` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 20 | `0x670b00` | **CBRANCH** | `` | `(ram, 0x670b60, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 21 | `0x670b04` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 22 | `0x670b04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x17c, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x670b0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000dd, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 24 | `0x670b0c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x670b0c` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x670b0c` | **CAST** | `(unique, 0x100000dd, 8)` | `(unique, 0x1000007d, 8)` | Type cast without changing bit representation |
| 27 | `0x670b10` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 28 | `0x670b10` | **CBRANCH** | `` | `(ram, 0x670b3c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 29 | `0x670b14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000085, 8)` | Load value from memory address |
| 30 | `0x670b14` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x670b20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4)` | Store value to memory address |
| 32 | `0x670b20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x670b24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000008d, 8)` | Load value from memory address |
| 34 | `0x670b24` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x670b30` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x100000cd, 8)` | Load value from memory address |
| 36 | `0x670b30` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x670b38` | **CALLIND** | `` | `(register, 0x4008, 8), (unique, 0x100000f5, 8)` | Indirect (virtual/computed) function call |
| 38 | `0x670b38` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 39 | `0x670b38` | **CAST** | `(unique, 0x100000f5, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 40 | `0x670b3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x670b3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x670b40` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 43 | `0x670b40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x670b44` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 45 | `0x670b44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x670b4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 47 | `0x670b4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x670b54` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer multiplication |
| 49 | `0x670b58` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (unique, 0x100000e5, 8), (const, 0x1, 4), (uni...` | Indirect (virtual/computed) function call |
| 50 | `0x670b58` | **CAST** | `(unique, 0x100000e5, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 51 | `0x670b5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000ed, 8)` | Store value to memory address |
| 52 | `0x670b5c` | **PTRADD** | `(unique, 0x100000b5, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x670b5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000b5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x670b5c` | **CAST** | `(unique, 0x100000ed, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 55 | `0x670b6c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLIND | Indirect (virtual/computed) function call |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| INT_MULT | Integer multiplication |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| need_full_buffer | (register, 0x4008, 1) | ? | — | 68 | 68 | 0 |
| cinfo | (register, 0x4000, 8) | ? | — | 234 | 260 | 26 |
| pjVar2 | (register, 0x4000, 8) | ? | — | 34 | 252 | 218 |
| JVar1 | (unique, 0x48f00, 4) | ? | — | 62 | 113 | 51 |
| ppJVar3 | (register, 0x4000, 8) | ? | — | 113 | 259 | 146 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| need_full_buffer | typedef boolean uchar | 1 |
| cinfo | typedef j_decompress_ptr jpeg_decompress_struct * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 25

## Decompiler AST

Nodes: 118 | Edges: 117

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x670ab8 | — |
| block_1 | BlockNode | B1 | 0x670b04 | — |
| block_2 | BlockNode | B2 | 0x670b3c | — |
| block_3 | BlockNode | B3 | 0x670b60 | — |
| block_4 | BlockNode | B4 | 0x670b14 | — |
| stmt_0 | StmtNode | load | 0x670acc | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x670acc | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | load | 0x670adc | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000002d, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x670adc | 3 |
| expr_7 | ExprNode | (unique, 0x1000002d, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | call | 0x670ae0 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (unique, 0x100000d5, 8), (const,... | — | — |
| stmt_10 | StmtNode | assignment | 0x670ae0 | 5 |
| expr_11 | ExprNode | (unique, 0x100000d5, 8) (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | store | 0x670af0 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x670af0 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x218, 8) | — | — |
| stmt_16 | StmtNode | store | 0x670af4 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000003d, 8), (unique, 0x1000001d, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x670af4 | 9 |
| expr_19 | ExprNode | (unique, 0x1000001d, 8) (const, 0x0, 8), (const, 0x670b70, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x670af4 | 10 |
| expr_21 | ExprNode | (unique, 0x1000003d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | store | 0x670af8 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000004d, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | store | 0x670af8 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x670af8 | 13 |
| expr_27 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x670af8 | 14 |
| expr_29 | ExprNode | (unique, 0x1000004d, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x670af8 | 15 |
| expr_31 | ExprNode | (unique, 0x10000055, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x670af8 | 16 |
| expr_33 | ExprNode | (unique, 0x74100, 8) (unique, 0x10000055, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | load | 0x670afc | 17 |
| expr_35 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x670afc | 18 |
| expr_37 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x62, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x670b00 | 19 |
| expr_39 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x670b00 | 20 |
| expr_41 | ExprNode | None (ram, 0x670b60, 1), (unique, 0x31500, 1) | — | — |
| stmt_42 | StmtNode | load | 0x670b04 | 21 |
| expr_43 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x670b04 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x17c, 8) | — | — |
| stmt_46 | StmtNode | store | 0x670b0c | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000dd, 8), (unique, 0x48f00, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x670b0c | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x670b0c | 25 |
| expr_51 | ExprNode | (unique, 0x1000007d, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x670b0c | 26 |
| expr_53 | ExprNode | (unique, 0x100000dd, 8) (unique, 0x1000007d, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x670b10 | 27 |
| expr_55 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 1), (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | branch | 0x670b10 | 28 |
| expr_57 | ExprNode | None (ram, 0x670b3c, 1), (unique, 0x31500, 1) | — | — |
| stmt_58 | StmtNode | load | 0x670b14 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000085, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x670b14 | 30 |
| expr_61 | ExprNode | (unique, 0x10000085, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | store | 0x670b20 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x670b20 | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_66 | StmtNode | load | 0x670b24 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000008d, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x670b24 | 34 |
| expr_69 | ExprNode | (unique, 0x1000008d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | load | 0x670b30 | 35 |
| expr_71 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x100000cd, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x670b30 | 36 |
| expr_73 | ExprNode | (unique, 0x100000cd, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | call | 0x670b38 | 37 |
| expr_75 | ExprNode | None (register, 0x4008, 8), (unique, 0x100000f5, 8) | — | — |
| stmt_76 | StmtNode | return | 0x670b38 | 38 |
| expr_77 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x670b38 | 39 |
| expr_79 | ExprNode | (unique, 0x100000f5, 8) (register, 0x4000, 8) | — | — |
| stmt_80 | StmtNode | load | 0x670b3c | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x670b3c | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | load | 0x670b40 | 42 |
| expr_85 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x670b40 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_88 | StmtNode | load | 0x670b44 | 44 |
| expr_89 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x670b44 | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x7c, 8) | — | — |
| stmt_92 | StmtNode | load | 0x670b4c | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x670b4c | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x670b54 | 48 |
| expr_97 | ExprNode | (unique, 0x55e00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_98 | StmtNode | call | 0x670b58 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (unique, 0x100000e5, 8), (const,... | — | — |
| stmt_100 | StmtNode | assignment | 0x670b58 | 50 |
| expr_101 | ExprNode | (unique, 0x100000e5, 8) (register, 0x4000, 8) | — | — |
| stmt_102 | StmtNode | store | 0x670b5c | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000ed, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x670b5c | 52 |
| expr_105 | ExprNode | (unique, 0x100000b5, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x670b5c | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b5, 8), (const, 0x8, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x670b5c | 54 |
| expr_109 | ExprNode | (unique, 0x100000ed, 8) (register, 0x4000, 8) | — | — |
| stmt_110 | StmtNode | return | 0x670b6c | 55 |
| expr_111 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x670acc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x670acc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x670adc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000002d, 8) | exact |
| 3 | 0x670adc | (unique, 0x1000002d, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000002d, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 4 | 0x670ae0 | (register, 0x4000, 8) = (register, 0x4040, 8)((unique, 0x100000d5, 8), (const, 0x1, 4), (const, 0x30, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (unique, 0x100000d5, 8), (const, 0x1, 4), (c... | inferred |
| 5 | 0x670ae0 | (unique, 0x100000d5, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000d5, 8) | (register, 0x4000, 8) | inferred |
| 6 | 0x670af0 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 7 | 0x670af0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 8 | 0x670af4 | *((unique, 0x1000003d, 8)) = (unique, 0x1000001d, 8) |  | (const, 0x1b1, 4), (unique, 0x1000003d, 8), (unique, 0x1000001d, 8) | exact |
| 9 | 0x670af4 | (unique, 0x1000001d, 8) = ptrsub((const, 0x0, 8), (const, 0x670b70, 8)) | (unique, 0x1000001d, 8) | (const, 0x0, 8), (const, 0x670b70, 8) | inferred |
| 10 | 0x670af4 | (unique, 0x1000003d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x670af8 | *((unique, 0x1000004d, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000004d, 8), (const, 0x0, 8) | exact |
| 12 | 0x670af8 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 13 | 0x670af8 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 14 | 0x670af8 | (unique, 0x1000004d, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000004d, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 15 | 0x670af8 | (unique, 0x10000055, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000055, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 16 | 0x670af8 | (unique, 0x74100, 8) = ptrsub((unique, 0x10000055, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x10000055, 8), (const, 0x8, 8) | inferred |
| 17 | 0x670afc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 18 | 0x670afc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x62, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x62, 8) | inferred |
| 19 | 0x670b00 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 20 | 0x670b00 | if ((unique, 0x31500, 1)) goto (ram, 0x670b60, 1) |  | (ram, 0x670b60, 1), (unique, 0x31500, 1) | inferred |
| 21 | 0x670b04 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 22 | 0x670b04 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x17c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x17c, 8) | inferred |
| 23 | 0x670b0c | *((unique, 0x100000dd, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100000dd, 8), (unique, 0x48f00, 4) | exact |
| 24 | 0x670b0c | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 25 | 0x670b0c | (unique, 0x1000007d, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000007d, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x670b0c | (unique, 0x100000dd, 8) = cast((unique, 0x1000007d, 8)) | (unique, 0x100000dd, 8) | (unique, 0x1000007d, 8) | inferred |
| 27 | 0x670b10 | (unique, 0x31500, 1) = int_notequal((register, 0x4008, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4008, 1), (const, 0x0, 1) | inferred |
| 28 | 0x670b10 | if ((unique, 0x31500, 1)) goto (ram, 0x670b3c, 1) |  | (ram, 0x670b3c, 1), (unique, 0x31500, 1) | inferred |
| 29 | 0x670b14 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000085, 8) | exact |
| 30 | 0x670b14 | (unique, 0x10000085, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000085, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x670b20 | *((unique, 0xc000, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4) | exact |
| 32 | 0x670b20 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 33 | 0x670b24 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000008d, 8) | exact |
| 34 | 0x670b24 | (unique, 0x1000008d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x670b30 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x100000cd, 8) | exact |
| 36 | 0x670b30 | (unique, 0x100000cd, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000cd, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 37 | 0x670b38 | (register, 0x4008, 8)((unique, 0x100000f5, 8)) |  | (register, 0x4008, 8), (unique, 0x100000f5, 8) | inferred |
| 38 | 0x670b38 | return  |  | (const, 0x1, 4) | inferred |
| 39 | 0x670b38 | (unique, 0x100000f5, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000f5, 8) | (register, 0x4000, 8) | inferred |
| 40 | 0x670b3c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x670b3c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 42 | 0x670b40 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 43 | 0x670b40 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 44 | 0x670b44 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 45 | 0x670b44 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x7c, 8) | inferred |
| 46 | 0x670b4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 47 | 0x670b4c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 48 | 0x670b54 | (unique, 0x55e00, 4) = int_mult((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x55e00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 49 | 0x670b58 | (register, 0x4000, 8) = (register, 0x4040, 8)((unique, 0x100000e5, 8), (const, 0x1, 4), (unique, 0x55e00, 4), (unique, 0x48f00, 4)) | (register, 0x4000, 8) | (register, 0x4040, 8), (unique, 0x100000e5, 8), (const, 0x1, 4), (u... | inferred |
| 50 | 0x670b58 | (unique, 0x100000e5, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000e5, 8) | (register, 0x4000, 8) | inferred |
| 51 | 0x670b5c | *((unique, 0xc200, 8)) = (unique, 0x100000ed, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000ed, 8) | exact |
| 52 | 0x670b5c | (unique, 0x100000b5, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000b5, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 53 | 0x670b5c | (unique, 0xc200, 8) = ptrsub((unique, 0x100000b5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b5, 8), (const, 0x8, 8) | inferred |
| 54 | 0x670b5c | (unique, 0x100000ed, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000ed, 8) | (register, 0x4000, 8) | inferred |
| 55 | 0x670b6c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x670ab8\n0x670b00"]
    BB1["Block 1\n0x670b04\n0x670b10"]
    BB2["Block 2\n0x670b3c\n0x670b5c"]
    BB3["Block 3\n0x670b60\n0x670b6c"]
    BB4["Block 4\n0x670b14\n0x670b38"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x670ab8 | 0x670b00 | 0 | 2 |
| 1 | 0x670b04 | 0x670b10 | 1 | 2 |
| 2 | 0x670b3c | 0x670b5c | 1 | 1 |
| 3 | 0x670b60 | 0x670b6c | 2 | 0 |
| 4 | 0x670b14 | 0x670b38 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x670ab8\n0x670b03"]
    BB1["Block 1\n0x670b04\n0x670b13"]
    BB2["Block 2\n0x670b14\n0x670b3b"]
    BB3["Block 3\n0x670b3c\n0x670b5f"]
    BB4["Block 4\n0x670b60\n0x670b6f"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x670ab8 | 0x670b03 | 19 |
| 1 | 0x670b04 | 0x670b13 | 4 |
| 2 | 0x670b14 | 0x670b3b | 10 |
| 3 | 0x670b3c | 0x670b5f | 9 |
| 4 | 0x670b60 | 0x670b6f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 1 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | need_full_buffer | typedef boolean uchar |
| parameter | cinfo | typedef j_decompress_ptr jpeg_decompr... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000003d, 8) |
| global_write | addr: (unique, 0x1000004d, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x100000dd, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4008, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    jinit_d_post_controller["jinit_d_post_controller"]
    jinit_d_post_controller_caller["jinit_d_post_controller"]
    jinit_d_post_controller_caller --> jinit_d_post_controller
    None_callee[""]
    jinit_d_post_controller --->|"indirect"| None_callee
    None_callee[""]
    jinit_d_post_controller --->|"indirect"| None_callee
    None_callee[""]
    jinit_d_post_controller --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `jinit_d_post_controller` | `—` | `0x324000` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x670ae0` | Yes | No |  |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x670b38` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x670b58` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9430b0` | — | — | DATA | No | Yes |
| `0x32400c` | jinit_d_post_controller | — | COMPUTED_CALL | Yes | Yes |
| `0x87bc00` | — | — | INDIRECTION | No | Yes |
| `0x8de200` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | jinit_d_post_controller | — | WRITE | Yes | Yes |
