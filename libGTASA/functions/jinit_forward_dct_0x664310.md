# Function: `jinit_forward_dct`

| Property | Value |
| -------- | ----- |
| **Address** | `0x664310` |
| **Signature** | `void jinit_forward_dct(j_compress_ptr cinfo)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 38 |
| **Body Range** | `0x664310` .. `0x6643a7` |

## Function Metadata

**Comment:**

JCDCTMGR.C:347
DWARF DIE: c4e069
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x664310
 * Signature: void jinit_forward_dct(j_compress_ptr cinfo)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: jpeg_forward_dct * | jpeg_forward_dct
 * TYPE: typedef j_compress_ptr jpeg_compress_struct * | typedef j_compress_ptr jpeg_compress_struct
 */

/* JCDCTMGR.C:347
   DWARF DIE: c4e069
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void jinit_forward_dct(j_compress_ptr cinfo)

{
  jpeg_forward_dct *pjVar1;
  
                    /* Unresolved local var: my_fdct_ptr fdct@[???]
                       Unresolved local var: int i@[???] */
  pjVar1 = (*cinfo->mem->alloc_small)((j_common_ptr)cinfo,1,0x60);
  cinfo->fdct = pjVar1;
  pjVar1->start_pass = start_pass_fdctmgr;
  if (cinfo->dct_method == JDCT_FLOAT) {
    pjVar1->forward_DCT = forward_DCT_float;
    pjVar1[3].forward_DCT = jpeg_fdct_float;
  }
  else {
    cinfo->err->msg_code = 0x30;
    (*cinfo->err->error_exit)((j_common_ptr)cinfo);
  }
  pjVar1[2].start_pass = (_func_void_j_compress_ptr *)0x0;
  pjVar1[1].forward_DCT =
       (_func_void_j_compress_ptr_jpeg_component_info_ptr_JSAMPARRAY_JBLOCKROW_JDIMENSION_JDIMENSION_JDIMENSION
        *)0x0;
  pjVar1[3].start_pass = (_func_void_j_compress_ptr *)0x0;
  pjVar1[2].forward_DCT =
       (_func_void_j_compress_ptr_jpeg_component_info_ptr_JSAMPARRAY_JBLOCKROW_JDIMENSION_JDIMENSION_JDIMENSION
        *)0x0;
  pjVar1[4].forward_DCT =
       (_func_void_j_compress_ptr_jpeg_component_info_ptr_JSAMPARRAY_JBLOCKROW_JDIMENSION_JDIMENSION_JDIMENSION
        *)0x0;
  pjVar1[4].start_pass = (_func_void_j_compress_ptr *)0x0;
  pjVar1[5].forward_DCT =
       (_func_void_j_compress_ptr_jpeg_component_info_ptr_JSAMPARRAY_JBLOCKROW_JDIMENSION_JDIMENSION_JDIMENSION
        *)0x0;
  pjVar1[5].start_pass = (_func_void_j_compress_ptr *)0x0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x664320` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x664320` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x66432c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000056, 8)` | Load value from memory address |
| 3 | `0x66432c` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x664330` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (unique, 0x10000132, 8), (const, 0x1, 4), (con...` | Indirect (virtual/computed) function call |
| 5 | `0x664330` | **CAST** | `(unique, 0x10000132, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 6 | `0x664340` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 7 | `0x664340` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1d8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x664344` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000066, 8), (unique, 0x10000036, 8)` | Store value to memory address |
| 9 | `0x664344` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(const, 0x0, 8), (const, 0x6643a8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x664344` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x664348` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x664348` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x66434c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 14 | `0x664350` | **CBRANCH** | `` | `(ram, 0x664370, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x664364` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000003e, 8)` | Store value to memory address |
| 16 | `0x664364` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(const, 0x0, 8), (const, 0x664628, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x664364` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x664368` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000046, 8)` | Store value to memory address |
| 19 | `0x664368` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(const, 0x0, 8), (const, 0x671c68, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x664368` | **PTRADD** | `(unique, 0x1000007e, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x664368` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000007e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x66436c` | **BRANCH** | `` | `(ram, 0x66438c, 1)` | Unconditional jump to target address |
| 23 | `0x664370` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000008e, 8)` | Load value from memory address |
| 24 | `0x664370` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x66437c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x30, 4)` | Store value to memory address |
| 26 | `0x66437c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x664380` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000096, 8)` | Load value from memory address |
| 28 | `0x664380` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x664384` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000012a, 8)` | Load value from memory address |
| 30 | `0x664384` | **PTRSUB** | `(unique, 0x1000012a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x664388` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x1000013a, 8)` | Indirect (virtual/computed) function call |
| 32 | `0x664388` | **CAST** | `(unique, 0x1000013a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 33 | `0x664390` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ae, 8), (const, 0x0, 8)` | Store value to memory address |
| 34 | `0x664390` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 35 | `0x664390` | **PTRADD** | `(unique, 0x1000009e, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x664390` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x1000009e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x664390` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(unique, 0x10000012, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x664390` | **PTRADD** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x664394` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ce, 8), (const, 0x0, 8)` | Store value to memory address |
| 40 | `0x664394` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 41 | `0x664394` | **PTRADD** | `(unique, 0x100000be, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x664394` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100000be, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x664394` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(unique, 0x1000001a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x664394` | **PTRADD** | `(unique, 0x1000001a, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x664398` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000022, 8), (const, 0x0, 8)` | Store value to memory address |
| 46 | `0x664398` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ee, 8), (const, 0x0, 8)` | Store value to memory address |
| 47 | `0x664398` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000002a, 8), (const, 0x0, 8)` | Store value to memory address |
| 48 | `0x664398` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000106, 8), (const, 0x0, 8)` | Store value to memory address |
| 49 | `0x664398` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x664398` | **PTRADD** | `(unique, 0x282300, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x664398` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x664398` | **PTRADD** | `(unique, 0x100000f6, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x664398` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(unique, 0x100000f6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x664398` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(unique, 0x282300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x664398` | **PTRADD** | `(unique, 0x1000010e, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x664398` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(unique, 0x1000010e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6643a4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLIND | Indirect (virtual/computed) function call |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pjVar1 | (register, 0x4000, 8) | ? | — | 30 | 242 | 212 |
| cinfo | (register, 0x4000, 8) | ? | — | 218 | 248 | 30 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cinfo | typedef j_compress_ptr jpeg_compress_struct * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 20

## Decompiler AST

Nodes: 121 | Edges: 120

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x664310 | — |
| block_1 | BlockNode | B1 | 0x664370 | — |
| block_2 | BlockNode | B2 | 0x664354 | — |
| block_3 | BlockNode | B3 | 0x66438c | — |
| stmt_0 | StmtNode | load | 0x664320 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x664320 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | load | 0x66432c | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000056, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x66432c | 3 |
| expr_7 | ExprNode | (unique, 0x10000056, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | call | 0x664330 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (unique, 0x10000132, 8), (const,... | — | — |
| stmt_10 | StmtNode | assignment | 0x664330 | 5 |
| expr_11 | ExprNode | (unique, 0x10000132, 8) (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | store | 0x664340 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x664340 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1d8, 8) | — | — |
| stmt_16 | StmtNode | store | 0x664344 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000066, 8), (unique, 0x10000036, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x664344 | 9 |
| expr_19 | ExprNode | (unique, 0x10000036, 8) (const, 0x0, 8), (const, 0x6643a8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x664344 | 10 |
| expr_21 | ExprNode | (unique, 0x10000066, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | load | 0x664348 | 11 |
| expr_23 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x664348 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x108, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x66434c | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x664350 | 14 |
| expr_29 | ExprNode | None (ram, 0x664370, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | store | 0x664364 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000003e, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x664364 | 16 |
| expr_33 | ExprNode | (unique, 0x1000003e, 8) (const, 0x0, 8), (const, 0x664628, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x664364 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | store | 0x664368 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000046, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x664368 | 19 |
| expr_39 | ExprNode | (unique, 0x10000046, 8) (const, 0x0, 8), (const, 0x671c68, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x664368 | 20 |
| expr_41 | ExprNode | (unique, 0x1000007e, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x664368 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000007e, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x66436c | 22 |
| expr_45 | ExprNode | None (ram, 0x66438c, 1) | — | — |
| stmt_46 | StmtNode | load | 0x664370 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000008e, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x664370 | 24 |
| expr_49 | ExprNode | (unique, 0x1000008e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | store | 0x66437c | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x30, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x66437c | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_54 | StmtNode | load | 0x664380 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000096, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x664380 | 28 |
| expr_57 | ExprNode | (unique, 0x10000096, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | load | 0x664384 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000012a, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x664384 | 30 |
| expr_61 | ExprNode | (unique, 0x1000012a, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | call | 0x664388 | 31 |
| expr_63 | ExprNode | None (register, 0x4040, 8), (unique, 0x1000013a, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x664388 | 32 |
| expr_65 | ExprNode | (unique, 0x1000013a, 8) (register, 0x4000, 8) | — | — |
| stmt_66 | StmtNode | store | 0x664390 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ae, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | store | 0x664390 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x664390 | 35 |
| expr_71 | ExprNode | (unique, 0x1000009e, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x664390 | 36 |
| expr_73 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000009e, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x664390 | 37 |
| expr_75 | ExprNode | (unique, 0x100000ae, 8) (unique, 0x10000012, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x664390 | 38 |
| expr_77 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_78 | StmtNode | store | 0x664394 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ce, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | store | 0x664394 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x664394 | 41 |
| expr_83 | ExprNode | (unique, 0x100000be, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x664394 | 42 |
| expr_85 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100000be, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x664394 | 43 |
| expr_87 | ExprNode | (unique, 0x100000ce, 8) (unique, 0x1000001a, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x664394 | 44 |
| expr_89 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_90 | StmtNode | store | 0x664398 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000022, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | store | 0x664398 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ee, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | store | 0x664398 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000002a, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | store | 0x664398 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000106, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x664398 | 49 |
| expr_99 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x664398 | 50 |
| expr_101 | ExprNode | (unique, 0x282300, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x664398 | 51 |
| expr_103 | ExprNode | (unique, 0x100000ee, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x664398 | 52 |
| expr_105 | ExprNode | (unique, 0x100000f6, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x664398 | 53 |
| expr_107 | ExprNode | (unique, 0x10000022, 8) (unique, 0x100000f6, 8), (const, 0x8, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x664398 | 54 |
| expr_109 | ExprNode | (unique, 0x10000106, 8) (unique, 0x282300, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x664398 | 55 |
| expr_111 | ExprNode | (unique, 0x1000010e, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x664398 | 56 |
| expr_113 | ExprNode | (unique, 0x1000002a, 8) (unique, 0x1000010e, 8), (const, 0x8, 8) | — | — |
| stmt_114 | StmtNode | return | 0x6643a4 | 57 |
| expr_115 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x664320 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x664320 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x66432c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000056, 8) | exact |
| 3 | 0x66432c | (unique, 0x10000056, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000056, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 4 | 0x664330 | (register, 0x4000, 8) = (register, 0x4040, 8)((unique, 0x10000132, 8), (const, 0x1, 4), (const, 0x60, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (unique, 0x10000132, 8), (const, 0x1, 4), (c... | inferred |
| 5 | 0x664330 | (unique, 0x10000132, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000132, 8) | (register, 0x4000, 8) | inferred |
| 6 | 0x664340 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 7 | 0x664340 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1d8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1d8, 8) | inferred |
| 8 | 0x664344 | *((unique, 0x10000066, 8)) = (unique, 0x10000036, 8) |  | (const, 0x1b1, 4), (unique, 0x10000066, 8), (unique, 0x10000036, 8) | exact |
| 9 | 0x664344 | (unique, 0x10000036, 8) = ptrsub((const, 0x0, 8), (const, 0x6643a8, 8)) | (unique, 0x10000036, 8) | (const, 0x0, 8), (const, 0x6643a8, 8) | inferred |
| 10 | 0x664344 | (unique, 0x10000066, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000066, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x664348 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x664348 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x108, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x108, 8) | inferred |
| 13 | 0x66434c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 14 | 0x664350 | if ((register, 0x108, 1)) goto (ram, 0x664370, 1) |  | (ram, 0x664370, 1), (register, 0x108, 1) | inferred |
| 15 | 0x664364 | *((unique, 0xc200, 8)) = (unique, 0x1000003e, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000003e, 8) | exact |
| 16 | 0x664364 | (unique, 0x1000003e, 8) = ptrsub((const, 0x0, 8), (const, 0x664628, 8)) | (unique, 0x1000003e, 8) | (const, 0x0, 8), (const, 0x664628, 8) | inferred |
| 17 | 0x664364 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 18 | 0x664368 | *((unique, 0xc200, 8)) = (unique, 0x10000046, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000046, 8) | exact |
| 19 | 0x664368 | (unique, 0x10000046, 8) = ptrsub((const, 0x0, 8), (const, 0x671c68, 8)) | (unique, 0x10000046, 8) | (const, 0x0, 8), (const, 0x671c68, 8) | inferred |
| 20 | 0x664368 | (unique, 0x1000007e, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x1000007e, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 21 | 0x664368 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000007e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000007e, 8), (const, 0x8, 8) | inferred |
| 22 | 0x66436c | branch((ram, 0x66438c, 1)) |  | (ram, 0x66438c, 1) | inferred |
| 23 | 0x664370 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000008e, 8) | exact |
| 24 | 0x664370 | (unique, 0x1000008e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x66437c | *((unique, 0xc000, 8)) = (const, 0x30, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x30, 4) | exact |
| 26 | 0x66437c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 27 | 0x664380 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000096, 8) | exact |
| 28 | 0x664380 | (unique, 0x10000096, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000096, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x664384 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000012a, 8) | exact |
| 30 | 0x664384 | (unique, 0x1000012a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000012a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 31 | 0x664388 | (register, 0x4040, 8)((unique, 0x1000013a, 8)) |  | (register, 0x4040, 8), (unique, 0x1000013a, 8) | inferred |
| 32 | 0x664388 | (unique, 0x1000013a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000013a, 8) | (register, 0x4000, 8) | inferred |
| 33 | 0x664390 | *((unique, 0x100000ae, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000ae, 8), (const, 0x0, 8) | exact |
| 34 | 0x664390 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 35 | 0x664390 | (unique, 0x1000009e, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000009e, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 36 | 0x664390 | (unique, 0xcb00, 8) = ptrsub((unique, 0x1000009e, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000009e, 8), (const, 0x8, 8) | inferred |
| 37 | 0x664390 | (unique, 0x100000ae, 8) = ptrsub((unique, 0x10000012, 8), (const, 0x0, 8)) | (unique, 0x100000ae, 8) | (unique, 0x10000012, 8), (const, 0x0, 8) | inferred |
| 38 | 0x664390 | (unique, 0x10000012, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 39 | 0x664394 | *((unique, 0x100000ce, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000ce, 8), (const, 0x0, 8) | exact |
| 40 | 0x664394 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 41 | 0x664394 | (unique, 0x100000be, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100000be, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 42 | 0x664394 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100000be, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x100000be, 8), (const, 0x8, 8) | inferred |
| 43 | 0x664394 | (unique, 0x100000ce, 8) = ptrsub((unique, 0x1000001a, 8), (const, 0x0, 8)) | (unique, 0x100000ce, 8) | (unique, 0x1000001a, 8), (const, 0x0, 8) | inferred |
| 44 | 0x664394 | (unique, 0x1000001a, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x1000001a, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 45 | 0x664398 | *((unique, 0x10000022, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000022, 8), (const, 0x0, 8) | exact |
| 46 | 0x664398 | *((unique, 0x100000ee, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000ee, 8), (const, 0x0, 8) | exact |
| 47 | 0x664398 | *((unique, 0x1000002a, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000002a, 8), (const, 0x0, 8) | exact |
| 48 | 0x664398 | *((unique, 0x10000106, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000106, 8), (const, 0x0, 8) | exact |
| 49 | 0x664398 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 50 | 0x664398 | (unique, 0x282300, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0x282300, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 51 | 0x664398 | (unique, 0x100000ee, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000ee, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 52 | 0x664398 | (unique, 0x100000f6, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x100000f6, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 53 | 0x664398 | (unique, 0x10000022, 8) = ptrsub((unique, 0x100000f6, 8), (const, 0x8, 8)) | (unique, 0x10000022, 8) | (unique, 0x100000f6, 8), (const, 0x8, 8) | inferred |
| 54 | 0x664398 | (unique, 0x10000106, 8) = ptrsub((unique, 0x282300, 8), (const, 0x0, 8)) | (unique, 0x10000106, 8) | (unique, 0x282300, 8), (const, 0x0, 8) | inferred |
| 55 | 0x664398 | (unique, 0x1000010e, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0x1000010e, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 56 | 0x664398 | (unique, 0x1000002a, 8) = ptrsub((unique, 0x1000010e, 8), (const, 0x8, 8)) | (unique, 0x1000002a, 8) | (unique, 0x1000010e, 8), (const, 0x8, 8) | inferred |
| 57 | 0x6643a4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x664310\n0x664350"]
    BB1["Block 1\n0x664370\n0x664388"]
    BB2["Block 2\n0x664354\n0x66436c"]
    BB3["Block 3\n0x66438c\n0x6643a4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x664310 | 0x664350 | 0 | 2 |
| 1 | 0x664370 | 0x664388 | 1 | 1 |
| 2 | 0x664354 | 0x66436c | 1 | 1 |
| 3 | 0x66438c | 0x6643a4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x664310\n0x664353"]
    BB1["Block 1\n0x664354\n0x66436f"]
    BB2["Block 2\n0x664370\n0x66438b"]
    BB3["Block 3\n0x66438c\n0x6643a7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x664310 | 0x664353 | 17 |
| 1 | 0x664354 | 0x66436f | 7 |
| 2 | 0x664370 | 0x66438b | 7 |
| 3 | 0x66438c | 0x6643a7 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | cinfo | typedef j_compress_ptr jpeg_compress_... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000066, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x100000ae, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x100000ce, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000022, 8) |
| global_write | addr: (unique, 0x100000ee, 8) |
| global_write | addr: (unique, 0x1000002a, 8) |
| global_write | addr: (unique, 0x10000106, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    jinit_forward_dct["jinit_forward_dct"]
    jinit_forward_dct_caller["jinit_forward_dct"]
    jinit_forward_dct_caller --> jinit_forward_dct
    None_callee[""]
    jinit_forward_dct --->|"indirect"| None_callee
    None_callee[""]
    jinit_forward_dct --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `jinit_forward_dct` | `—` | `0x32d430` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x664330` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x664388` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947ac8` | — | — | DATA | No | Yes |
| `0x32d43c` | jinit_forward_dct | — | COMPUTED_CALL | Yes | Yes |
| `0x87b840` | — | — | INDIRECTION | No | Yes |
| `0x8dd0f0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | jinit_forward_dct | — | WRITE | Yes | Yes |
