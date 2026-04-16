# Function: `jinit_huff_encoder`

| Property | Value |
| -------- | ----- |
| **Address** | `0x664d90` |
| **Signature** | `void jinit_huff_encoder(j_compress_ptr cinfo)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x664d90` .. `0x664df3` |

## Function Metadata

**Comment:**

JCHUFF.C:891
DWARF DIE: c50e1a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x664d90
 * Signature: void jinit_huff_encoder(j_compress_ptr cinfo)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: typedef j_compress_ptr jpeg_compress_struct * | typedef j_compress_ptr jpeg_compress_struct
 * TYPE: jpeg_entropy_encoder * | jpeg_entropy_encoder
 */

/* JCHUFF.C:891
   DWARF DIE: c50e1a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void jinit_huff_encoder(j_compress_ptr cinfo)

{
  jpeg_entropy_encoder *pjVar1;
  
                    /* Unresolved local var: huff_entropy_ptr entropy@[???]
                       Unresolved local var: int i@[???] */
  pjVar1 = (*cinfo->mem->alloc_small)((j_common_ptr)cinfo,1,0xb8);
  cinfo->entropy = pjVar1;
  pjVar1->start_pass = start_pass_huff;
  pjVar1[4].start_pass = (_func_void_j_compress_ptr_boolean *)0x0;
  pjVar1[3].finish_pass = (_func_void_j_compress_ptr *)0x0;
  pjVar1[2].finish_pass = (_func_void_j_compress_ptr *)0x0;
  pjVar1[2].encode_mcu = (_func_boolean_j_compress_ptr_JBLOCKROW_ptr *)0x0;
  pjVar1[6].finish_pass = (_func_void_j_compress_ptr *)0x0;
  pjVar1[6].encode_mcu = (_func_boolean_j_compress_ptr_JBLOCKROW_ptr *)0x0;
  pjVar1[5].encode_mcu = (_func_boolean_j_compress_ptr_JBLOCKROW_ptr *)0x0;
  pjVar1[5].start_pass = (_func_void_j_compress_ptr_boolean *)0x0;
  pjVar1[6].start_pass = (_func_void_j_compress_ptr_boolean *)0x0;
  pjVar1[5].finish_pass = (_func_void_j_compress_ptr *)0x0;
  pjVar1[4].finish_pass = (_func_void_j_compress_ptr *)0x0;
  pjVar1[4].encode_mcu = (_func_boolean_j_compress_ptr_JBLOCKROW_ptr *)0x0;
  pjVar1[3].encode_mcu = (_func_boolean_j_compress_ptr_JBLOCKROW_ptr *)0x0;
  pjVar1[3].start_pass = (_func_void_j_compress_ptr_boolean *)0x0;
  pjVar1[7].encode_mcu = (_func_boolean_j_compress_ptr_JBLOCKROW_ptr *)0x0;
  pjVar1[7].start_pass = (_func_void_j_compress_ptr_boolean *)0x0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x664da0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x664da0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x664dac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000059, 8)` | Load value from memory address |
| 3 | `0x664dac` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x664db0` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (unique, 0x10000175, 8), (const, 0x1, 4), (con...` | Indirect (virtual/computed) function call |
| 5 | `0x664db0` | **CAST** | `(unique, 0x10000175, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 6 | `0x664dc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 7 | `0x664dc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1e0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x664dc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000069, 8), (unique, 0x10000049, 8)` | Store value to memory address |
| 9 | `0x664dc4` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(const, 0x0, 8), (const, 0x664df4, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x664dc4` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x664dc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000081, 8), (const, 0x0, 8)` | Store value to memory address |
| 12 | `0x664dc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 13 | `0x664dc8` | **PTRADD** | `(unique, 0x10000071, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x664dc8` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000071, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x664dc8` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(unique, 0x10000009, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x664dc8` | **PTRADD** | `(unique, 0x10000009, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x664dcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000011, 8), (const, 0x0, 8)` | Store value to memory address |
| 18 | `0x664dcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 19 | `0x664dcc` | **PTRADD** | `(unique, 0x10000091, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x664dcc` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000091, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x664dcc` | **PTRADD** | `(unique, 0x100000a1, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x664dcc` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(unique, 0x100000a1, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x664dd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000019, 8), (const, 0x0, 8)` | Store value to memory address |
| 24 | `0x664dd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 25 | `0x664dd0` | **PTRADD** | `(unique, 0x100000b1, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x664dd0` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100000b1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x664dd0` | **PTRADD** | `(unique, 0x100000c1, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x664dd0` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(unique, 0x100000c1, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x664dd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000021, 8), (const, 0x0, 8)` | Store value to memory address |
| 30 | `0x664dd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d9, 8), (const, 0x0, 8)` | Store value to memory address |
| 31 | `0x664dd4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x664dd4` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x664dd4` | **PTRADD** | `(unique, 0x100000e1, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x664dd4` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(unique, 0x100000e1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x664dd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000101, 8), (const, 0x0, 8)` | Store value to memory address |
| 36 | `0x664dd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 37 | `0x664dd8` | **PTRADD** | `(unique, 0x100000f1, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x664dd8` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100000f1, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x664dd8` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(unique, 0x10000029, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x664dd8` | **PTRADD** | `(unique, 0x10000029, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x664ddc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000031, 8), (const, 0x0, 8)` | Store value to memory address |
| 42 | `0x664ddc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 43 | `0x664ddc` | **PTRADD** | `(unique, 0x10000111, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x664ddc` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000111, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x664ddc` | **PTRADD** | `(unique, 0x10000121, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x664ddc` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(unique, 0x10000121, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x664de0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000039, 8), (const, 0x0, 8)` | Store value to memory address |
| 48 | `0x664de0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000139, 8), (const, 0x0, 8)` | Store value to memory address |
| 49 | `0x664de0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x664de0` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x664de0` | **PTRADD** | `(unique, 0x10000141, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x664de0` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(unique, 0x10000141, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x664de4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000041, 8), (const, 0x0, 8)` | Store value to memory address |
| 54 | `0x664de4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000159, 8), (const, 0x0, 8)` | Store value to memory address |
| 55 | `0x664de4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x664de4` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x664de4` | **PTRADD** | `(unique, 0x10000161, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x664de4` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(unique, 0x10000161, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x664df0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLIND | Indirect (virtual/computed) function call |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| cinfo | (register, 0x4000, 8) | ? | — | 113 | 150 | 37 |
| pjVar1 | (register, 0x4000, 8) | ? | — | 25 | 147 | 122 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cinfo | typedef j_compress_ptr jpeg_compress_struct * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 22

## Decompiler AST

Nodes: 122 | Edges: 121

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x664d90 | — |
| stmt_0 | StmtNode | load | 0x664da0 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x664da0 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | load | 0x664dac | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000059, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x664dac | 3 |
| expr_7 | ExprNode | (unique, 0x10000059, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | call | 0x664db0 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (unique, 0x10000175, 8), (const,... | — | — |
| stmt_10 | StmtNode | assignment | 0x664db0 | 5 |
| expr_11 | ExprNode | (unique, 0x10000175, 8) (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | store | 0x664dc0 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x664dc0 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1e0, 8) | — | — |
| stmt_16 | StmtNode | store | 0x664dc4 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000069, 8), (unique, 0x10000049, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x664dc4 | 9 |
| expr_19 | ExprNode | (unique, 0x10000049, 8) (const, 0x0, 8), (const, 0x664df4, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x664dc4 | 10 |
| expr_21 | ExprNode | (unique, 0x10000069, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | store | 0x664dc8 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000081, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | store | 0x664dc8 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x664dc8 | 13 |
| expr_27 | ExprNode | (unique, 0x10000071, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x664dc8 | 14 |
| expr_29 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000071, 8), (const, 0x10, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x664dc8 | 15 |
| expr_31 | ExprNode | (unique, 0x10000081, 8) (unique, 0x10000009, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x664dc8 | 16 |
| expr_33 | ExprNode | (unique, 0x10000009, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_34 | StmtNode | store | 0x664dcc | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000011, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | store | 0x664dcc | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x664dcc | 19 |
| expr_39 | ExprNode | (unique, 0x10000091, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x664dcc | 20 |
| expr_41 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000091, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x664dcc | 21 |
| expr_43 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x664dcc | 22 |
| expr_45 | ExprNode | (unique, 0x10000011, 8) (unique, 0x100000a1, 8), (const, 0x10, 8) | — | — |
| stmt_46 | StmtNode | store | 0x664dd0 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000019, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | store | 0x664dd0 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x664dd0 | 25 |
| expr_51 | ExprNode | (unique, 0x100000b1, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x18, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x664dd0 | 26 |
| expr_53 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100000b1, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x664dd0 | 27 |
| expr_55 | ExprNode | (unique, 0x100000c1, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x18, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x664dd0 | 28 |
| expr_57 | ExprNode | (unique, 0x10000019, 8) (unique, 0x100000c1, 8), (const, 0x10, 8) | — | — |
| stmt_58 | StmtNode | store | 0x664dd4 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000021, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | store | 0x664dd4 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d9, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x664dd4 | 31 |
| expr_63 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x18, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x664dd4 | 32 |
| expr_65 | ExprNode | (unique, 0x100000d9, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x664dd4 | 33 |
| expr_67 | ExprNode | (unique, 0x100000e1, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x18, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x664dd4 | 34 |
| expr_69 | ExprNode | (unique, 0x10000021, 8) (unique, 0x100000e1, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | store | 0x664dd8 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000101, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | store | 0x664dd8 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x664dd8 | 37 |
| expr_75 | ExprNode | (unique, 0x100000f1, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x18, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x664dd8 | 38 |
| expr_77 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100000f1, 8), (const, 0x10, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x664dd8 | 39 |
| expr_79 | ExprNode | (unique, 0x10000101, 8) (unique, 0x10000029, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x664dd8 | 40 |
| expr_81 | ExprNode | (unique, 0x10000029, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x18, 8) | — | — |
| stmt_82 | StmtNode | store | 0x664ddc | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000031, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | store | 0x664ddc | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x664ddc | 43 |
| expr_87 | ExprNode | (unique, 0x10000111, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x664ddc | 44 |
| expr_89 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000111, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x664ddc | 45 |
| expr_91 | ExprNode | (unique, 0x10000121, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x664ddc | 46 |
| expr_93 | ExprNode | (unique, 0x10000031, 8) (unique, 0x10000121, 8), (const, 0x10, 8) | — | — |
| stmt_94 | StmtNode | store | 0x664de0 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000039, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | store | 0x664de0 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000139, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x664de0 | 49 |
| expr_99 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x664de0 | 50 |
| expr_101 | ExprNode | (unique, 0x10000139, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x664de0 | 51 |
| expr_103 | ExprNode | (unique, 0x10000141, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x664de0 | 52 |
| expr_105 | ExprNode | (unique, 0x10000039, 8) (unique, 0x10000141, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | store | 0x664de4 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000041, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | store | 0x664de4 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000159, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x664de4 | 55 |
| expr_111 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x7, 8), (const, 0x18, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x664de4 | 56 |
| expr_113 | ExprNode | (unique, 0x10000159, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x664de4 | 57 |
| expr_115 | ExprNode | (unique, 0x10000161, 8) (register, 0x4000, 8), (const, 0x7, 8), (const, 0x18, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x664de4 | 58 |
| expr_117 | ExprNode | (unique, 0x10000041, 8) (unique, 0x10000161, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | return | 0x664df0 | 59 |
| expr_119 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x664da0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x664da0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x664dac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000059, 8) | exact |
| 3 | 0x664dac | (unique, 0x10000059, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000059, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 4 | 0x664db0 | (register, 0x4000, 8) = (register, 0x4040, 8)((unique, 0x10000175, 8), (const, 0x1, 4), (const, 0xb8, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (unique, 0x10000175, 8), (const, 0x1, 4), (c... | inferred |
| 5 | 0x664db0 | (unique, 0x10000175, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000175, 8) | (register, 0x4000, 8) | inferred |
| 6 | 0x664dc0 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 7 | 0x664dc0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1e0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1e0, 8) | inferred |
| 8 | 0x664dc4 | *((unique, 0x10000069, 8)) = (unique, 0x10000049, 8) |  | (const, 0x1b1, 4), (unique, 0x10000069, 8), (unique, 0x10000049, 8) | exact |
| 9 | 0x664dc4 | (unique, 0x10000049, 8) = ptrsub((const, 0x0, 8), (const, 0x664df4, 8)) | (unique, 0x10000049, 8) | (const, 0x0, 8), (const, 0x664df4, 8) | inferred |
| 10 | 0x664dc4 | (unique, 0x10000069, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000069, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x664dc8 | *((unique, 0x10000081, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000081, 8), (const, 0x0, 8) | exact |
| 12 | 0x664dc8 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 13 | 0x664dc8 | (unique, 0x10000071, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x10000071, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 14 | 0x664dc8 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000071, 8), (const, 0x10, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000071, 8), (const, 0x10, 8) | inferred |
| 15 | 0x664dc8 | (unique, 0x10000081, 8) = ptrsub((unique, 0x10000009, 8), (const, 0x0, 8)) | (unique, 0x10000081, 8) | (unique, 0x10000009, 8), (const, 0x0, 8) | inferred |
| 16 | 0x664dc8 | (unique, 0x10000009, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x10000009, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 17 | 0x664dcc | *((unique, 0x10000011, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000011, 8), (const, 0x0, 8) | exact |
| 18 | 0x664dcc | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 19 | 0x664dcc | (unique, 0x10000091, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000091, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 20 | 0x664dcc | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000091, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000091, 8), (const, 0x8, 8) | inferred |
| 21 | 0x664dcc | (unique, 0x100000a1, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100000a1, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 22 | 0x664dcc | (unique, 0x10000011, 8) = ptrsub((unique, 0x100000a1, 8), (const, 0x10, 8)) | (unique, 0x10000011, 8) | (unique, 0x100000a1, 8), (const, 0x10, 8) | inferred |
| 23 | 0x664dd0 | *((unique, 0x10000019, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000019, 8), (const, 0x0, 8) | exact |
| 24 | 0x664dd0 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 25 | 0x664dd0 | (unique, 0x100000b1, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x18, 8)) | (unique, 0x100000b1, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x18, 8) | inferred |
| 26 | 0x664dd0 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100000b1, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x100000b1, 8), (const, 0x8, 8) | inferred |
| 27 | 0x664dd0 | (unique, 0x100000c1, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x18, 8)) | (unique, 0x100000c1, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x18, 8) | inferred |
| 28 | 0x664dd0 | (unique, 0x10000019, 8) = ptrsub((unique, 0x100000c1, 8), (const, 0x10, 8)) | (unique, 0x10000019, 8) | (unique, 0x100000c1, 8), (const, 0x10, 8) | inferred |
| 29 | 0x664dd4 | *((unique, 0x10000021, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000021, 8), (const, 0x0, 8) | exact |
| 30 | 0x664dd4 | *((unique, 0x100000d9, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000d9, 8), (const, 0x0, 8) | exact |
| 31 | 0x664dd4 | (unique, 0xcb00, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x18, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x18, 8) | inferred |
| 32 | 0x664dd4 | (unique, 0x100000d9, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100000d9, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 33 | 0x664dd4 | (unique, 0x100000e1, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x18, 8)) | (unique, 0x100000e1, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x18, 8) | inferred |
| 34 | 0x664dd4 | (unique, 0x10000021, 8) = ptrsub((unique, 0x100000e1, 8), (const, 0x8, 8)) | (unique, 0x10000021, 8) | (unique, 0x100000e1, 8), (const, 0x8, 8) | inferred |
| 35 | 0x664dd8 | *((unique, 0x10000101, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000101, 8), (const, 0x0, 8) | exact |
| 36 | 0x664dd8 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 37 | 0x664dd8 | (unique, 0x100000f1, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x18, 8)) | (unique, 0x100000f1, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x18, 8) | inferred |
| 38 | 0x664dd8 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100000f1, 8), (const, 0x10, 8)) | (unique, 0xcb00, 8) | (unique, 0x100000f1, 8), (const, 0x10, 8) | inferred |
| 39 | 0x664dd8 | (unique, 0x10000101, 8) = ptrsub((unique, 0x10000029, 8), (const, 0x0, 8)) | (unique, 0x10000101, 8) | (unique, 0x10000029, 8), (const, 0x0, 8) | inferred |
| 40 | 0x664dd8 | (unique, 0x10000029, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x18, 8)) | (unique, 0x10000029, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x18, 8) | inferred |
| 41 | 0x664ddc | *((unique, 0x10000031, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000031, 8), (const, 0x0, 8) | exact |
| 42 | 0x664ddc | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 43 | 0x664ddc | (unique, 0x10000111, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x10000111, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 44 | 0x664ddc | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000111, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000111, 8), (const, 0x8, 8) | inferred |
| 45 | 0x664ddc | (unique, 0x10000121, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x10000121, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 46 | 0x664ddc | (unique, 0x10000031, 8) = ptrsub((unique, 0x10000121, 8), (const, 0x10, 8)) | (unique, 0x10000031, 8) | (unique, 0x10000121, 8), (const, 0x10, 8) | inferred |
| 47 | 0x664de0 | *((unique, 0x10000039, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000039, 8), (const, 0x0, 8) | exact |
| 48 | 0x664de0 | *((unique, 0x10000139, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000139, 8), (const, 0x0, 8) | exact |
| 49 | 0x664de0 | (unique, 0xcb00, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 50 | 0x664de0 | (unique, 0x10000139, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x10000139, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 51 | 0x664de0 | (unique, 0x10000141, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x10000141, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 52 | 0x664de0 | (unique, 0x10000039, 8) = ptrsub((unique, 0x10000141, 8), (const, 0x8, 8)) | (unique, 0x10000039, 8) | (unique, 0x10000141, 8), (const, 0x8, 8) | inferred |
| 53 | 0x664de4 | *((unique, 0x10000041, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000041, 8), (const, 0x0, 8) | exact |
| 54 | 0x664de4 | *((unique, 0x10000159, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000159, 8), (const, 0x0, 8) | exact |
| 55 | 0x664de4 | (unique, 0xcb00, 8) = ptradd((register, 0x4000, 8), (const, 0x7, 8), (const, 0x18, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x7, 8), (const, 0x18, 8) | inferred |
| 56 | 0x664de4 | (unique, 0x10000159, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x10000159, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 57 | 0x664de4 | (unique, 0x10000161, 8) = ptradd((register, 0x4000, 8), (const, 0x7, 8), (const, 0x18, 8)) | (unique, 0x10000161, 8) | (register, 0x4000, 8), (const, 0x7, 8), (const, 0x18, 8) | inferred |
| 58 | 0x664de4 | (unique, 0x10000041, 8) = ptrsub((unique, 0x10000161, 8), (const, 0x8, 8)) | (unique, 0x10000041, 8) | (unique, 0x10000161, 8), (const, 0x8, 8) | inferred |
| 59 | 0x664df0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x664d90\n0x664df0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x664d90 | 0x664df0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x664d90\n0x664df3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x664d90 | 0x664df3 | 25 |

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
| global_write | addr: (unique, 0x10000069, 8) |
| global_write | addr: (unique, 0x10000081, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000011, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000019, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000021, 8) |
| global_write | addr: (unique, 0x100000d9, 8) |
| global_write | addr: (unique, 0x10000101, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000031, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000039, 8) |
| global_write | addr: (unique, 0x10000139, 8) |
| global_write | addr: (unique, 0x10000041, 8) |
| global_write | addr: (unique, 0x10000159, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    jinit_huff_encoder["jinit_huff_encoder"]
    jinit_huff_encoder_caller["jinit_huff_encoder"]
    jinit_huff_encoder_caller --> jinit_huff_encoder
    None_callee[""]
    jinit_huff_encoder --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `jinit_huff_encoder` | `—` | `0x31d2a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x664db0` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fa00` | — | — | DATA | No | Yes |
| `0x31d2ac` | jinit_huff_encoder | — | COMPUTED_CALL | Yes | Yes |
| `0x87b868` | — | — | INDIRECTION | No | Yes |
| `0x8dd1e8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | jinit_huff_encoder | — | WRITE | Yes | Yes |
