# Function: `start_pass_dpost`

| Property | Value |
| -------- | ----- |
| **Address** | `0x670b70` |
| **Signature** | `void start_pass_dpost(j_decompress_ptr cinfo, J_BUF_MODE pass_mode)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 35 |
| **Body Range** | `0x670b70` .. `0x670bfb` |

## Function Metadata

**Comment:**

JDPOSTCT.C:73
DWARF DIE: c95e87
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x670b70
 * Signature: void start_pass_dpost(j_decompress_ptr cinfo, J_BUF_MODE pass_mode)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: typedef JSAMPARRAY JSAMPROW * | typedef JSAMPARRAY JSAMPROW
 * TYPE: jpeg_d_post_controller * | jpeg_d_post_controller
 * TYPE: J_BUF_MODE | J_BUF_MODE
 * TYPE: typedef j_decompress_ptr jpeg_decompress_struct * | typedef j_decompress_ptr jpeg_decompress_struct
 */

/* JDPOSTCT.C:73
   DWARF DIE: c95e87
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void start_pass_dpost(j_decompress_ptr cinfo,J_BUF_MODE pass_mode)

{
  JSAMPARRAY ppJVar1;
  jpeg_d_post_controller *pjVar2;
  
                    /* Unresolved local var: my_post_ptr post@[???] */
  pjVar2 = cinfo->post;
  if (pass_mode == JBUF_PASS_THRU) {
    if (cinfo->quantize_colors == '\0') {
      pjVar2->post_process_data = cinfo->upsample->upsample;
    }
    else {
      pjVar2->post_process_data = post_process_1pass;
      if (pjVar2[1].post_process_data ==
          (_func_void_j_decompress_ptr_JSAMPIMAGE_JDIMENSION_ptr_JDIMENSION_JSAMPARRAY_JDIMENSION_ptr_JDIMENSION
           *)0x0) {
        ppJVar1 = (*cinfo->mem->access_virt_sarray)
                            ((j_common_ptr)cinfo,(jvirt_sarray_ptr)pjVar2[1].start_pass,0,
                             *(JDIMENSION *)&pjVar2[2].start_pass,'\x01');
        pjVar2[1].post_process_data =
             (_func_void_j_decompress_ptr_JSAMPIMAGE_JDIMENSION_ptr_JDIMENSION_JSAMPARRAY_JDIMENSION_ptr_JDIMENSION
              *)ppJVar1;
      }
    }
  }
  else {
    cinfo->err->msg_code = 4;
    (*cinfo->err->error_exit)((j_common_ptr)cinfo);
  }
  *(undefined8 *)((long)&pjVar2[2].start_pass + 4) = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x670b7c` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x670b7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x670b80` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3 | `0x670b80` | **CBRANCH** | `` | `(ram, 0x670bac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x670b84` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000023, 8)` | Load value from memory address |
| 5 | `0x670b84` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x670b8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4)` | Store value to memory address |
| 7 | `0x670b8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x670b90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000002b, 8)` | Load value from memory address |
| 9 | `0x670b90` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x670b94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000cb, 8)` | Load value from memory address |
| 11 | `0x670b94` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x670b98` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x100000f3, 8)` | Indirect (virtual/computed) function call |
| 13 | `0x670b98` | **CAST** | `(unique, 0x100000f3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 14 | `0x670b9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 15 | `0x670b9c` | **PTRADD** | `(unique, 0x10000033, 8)` | `(register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x670b9c` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(unique, 0x10000033, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x670b9c` | **INT_ADD** | `(unique, 0x10000103, 8)` | `(unique, 0x100000fb, 8), (const, 0x4, 8)` | Integer addition |
| 18 | `0x670b9c` | **CAST** | `(unique, 0x100000fb, 8)` | `(unique, 0x1000003b, 8)` | Type cast without changing bit representation |
| 19 | `0x670b9c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000103, 8)` | Type cast without changing bit representation |
| 20 | `0x670ba8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 21 | `0x670bac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 22 | `0x670bac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x62, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x670bb0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 24 | `0x670bb0` | **CBRANCH** | `` | `(ram, 0x670bec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 25 | `0x670bb4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x670bb4` | **PTRADD** | `(unique, 0x10000053, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x670bb4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000053, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x670bc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000013, 8)` | Store value to memory address |
| 29 | `0x670bc0` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(const, 0x0, 8), (const, 0x670bfc, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x670bc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x670bc4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 32 | `0x670bc4` | **CBRANCH** | `` | `(ram, 0x670b9c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 33 | `0x670bc8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x670bc8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x670bcc` | **LOAD** | `(unique, 0x100000d3, 8)` | `(const, 0x1b1, 4), (unique, 0x1000007b, 8)` | Load value from memory address |
| 36 | `0x670bcc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x670bcc` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x670bcc` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x100000d3, 8)` | Type cast without changing bit representation |
| 39 | `0x670bd0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000db, 8)` | Load value from memory address |
| 40 | `0x670bd0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x670bd0` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x670bd0` | **CAST** | `(unique, 0x100000db, 8)` | `(unique, 0x1000008b, 8)` | Type cast without changing bit representation |
| 43 | `0x670bd8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 44 | `0x670bd8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x670be0` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (unique, 0x100000e3, 8), (register, 0x4008, 8)...` | Indirect (virtual/computed) function call |
| 46 | `0x670be0` | **CAST** | `(unique, 0x100000e3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 47 | `0x670be4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000eb, 8)` | Store value to memory address |
| 48 | `0x670be4` | **PTRADD** | `(unique, 0x1000009b, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x670be4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000009b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x670be4` | **CAST** | `(unique, 0x100000eb, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 51 | `0x670be8` | **BRANCH** | `` | `(ram, 0x670b9c, 1)` | Unconditional jump to target address |
| 52 | `0x670bec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 53 | `0x670bec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x240, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x670bf0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 55 | `0x670bf0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x670bf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 57 | `0x670bf4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x670bf8` | **BRANCH** | `` | `(ram, 0x670b9c, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| CALLIND | Indirect (virtual/computed) function call |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| RETURN | Return from current function |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ppJVar1 | (register, 0x4000, 8) | ? | — | 80 | 190 | 110 |
| pjVar2 | (register, 0x4098, 8) | ? | — | 17 | 184 | 167 |
| pass_mode | (register, 0x4008, 4) | ? | — | 18 | 18 | 0 |
| cinfo | (register, 0x4000, 8) | ? | — | 164 | 191 | 27 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pass_mode | J_BUF_MODE | 1 |
| cinfo | typedef j_decompress_ptr jpeg_decompress_struct * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 19

## Decompiler AST

Nodes: 126 | Edges: 125

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x670b70 | — |
| block_1 | BlockNode | B1 | 0x670bac | — |
| block_2 | BlockNode | B2 | 0x670bec | — |
| block_3 | BlockNode | B3 | 0x670bb4 | — |
| block_4 | BlockNode | B4 | 0x670bc8 | — |
| block_5 | BlockNode | B5 | 0x670b84 | — |
| block_6 | BlockNode | B6 | 0x670b9c | — |
| stmt_0 | StmtNode | load | 0x670b7c | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x670b7c | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x218, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x670b80 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x670b80 | 3 |
| expr_7 | ExprNode | None (ram, 0x670bac, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | load | 0x670b84 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000023, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x670b84 | 5 |
| expr_11 | ExprNode | (unique, 0x10000023, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | store | 0x670b8c | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x670b8c | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_16 | StmtNode | load | 0x670b90 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000002b, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x670b90 | 9 |
| expr_19 | ExprNode | (unique, 0x1000002b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | load | 0x670b94 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000cb, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x670b94 | 11 |
| expr_23 | ExprNode | (unique, 0x100000cb, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | call | 0x670b98 | 12 |
| expr_25 | ExprNode | None (register, 0x4040, 8), (unique, 0x100000f3, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x670b98 | 13 |
| expr_27 | ExprNode | (unique, 0x100000f3, 8) (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | store | 0x670b9c | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x670b9c | 15 |
| expr_31 | ExprNode | (unique, 0x10000033, 8) (register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x670b9c | 16 |
| expr_33 | ExprNode | (unique, 0x1000003b, 8) (unique, 0x10000033, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x670b9c | 17 |
| expr_35 | ExprNode | (unique, 0x10000103, 8) (unique, 0x100000fb, 8), (const, 0x4, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x670b9c | 18 |
| expr_37 | ExprNode | (unique, 0x100000fb, 8) (unique, 0x1000003b, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x670b9c | 19 |
| expr_39 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000103, 8) | — | — |
| stmt_40 | StmtNode | return | 0x670ba8 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | load | 0x670bac | 21 |
| expr_43 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x670bac | 22 |
| expr_45 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x62, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x670bb0 | 23 |
| expr_47 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | branch | 0x670bb0 | 24 |
| expr_49 | ExprNode | None (ram, 0x670bec, 1), (unique, 0x31500, 1) | — | — |
| stmt_50 | StmtNode | load | 0x670bb4 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x670bb4 | 26 |
| expr_53 | ExprNode | (unique, 0x10000053, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x670bb4 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000053, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | store | 0x670bc0 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000013, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x670bc0 | 29 |
| expr_59 | ExprNode | (unique, 0x10000013, 8) (const, 0x0, 8), (const, 0x670bfc, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x670bc0 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (register, 0x4098, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x670bc4 | 31 |
| expr_63 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x670bc4 | 32 |
| expr_65 | ExprNode | None (ram, 0x670b9c, 1), (unique, 0x31400, 1) | — | — |
| stmt_66 | StmtNode | load | 0x670bc8 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x670bc8 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | load | 0x670bcc | 35 |
| expr_71 | ExprNode | (unique, 0x100000d3, 8) (const, 0x1b1, 4), (unique, 0x1000007b, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x670bcc | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x670bcc | 37 |
| expr_75 | ExprNode | (unique, 0x1000007b, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x670bcc | 38 |
| expr_77 | ExprNode | (register, 0x4008, 8) (unique, 0x100000d3, 8) | — | — |
| stmt_78 | StmtNode | load | 0x670bd0 | 39 |
| expr_79 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000db, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x670bd0 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x670bd0 | 41 |
| expr_83 | ExprNode | (unique, 0x1000008b, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x670bd0 | 42 |
| expr_85 | ExprNode | (unique, 0x100000db, 8) (unique, 0x1000008b, 8) | — | — |
| stmt_86 | StmtNode | load | 0x670bd8 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x670bd8 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_90 | StmtNode | call | 0x670be0 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (unique, 0x100000e3, 8), (regist... | — | — |
| stmt_92 | StmtNode | assignment | 0x670be0 | 46 |
| expr_93 | ExprNode | (unique, 0x100000e3, 8) (register, 0x4000, 8) | — | — |
| stmt_94 | StmtNode | store | 0x670be4 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000eb, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x670be4 | 48 |
| expr_97 | ExprNode | (unique, 0x1000009b, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x670be4 | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000009b, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x670be4 | 50 |
| expr_101 | ExprNode | (unique, 0x100000eb, 8) (register, 0x4000, 8) | — | — |
| stmt_102 | StmtNode | branch | 0x670be8 | 51 |
| expr_103 | ExprNode | None (ram, 0x670b9c, 1) | — | — |
| stmt_104 | StmtNode | load | 0x670bec | 52 |
| expr_105 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x670bec | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x240, 8) | — | — |
| stmt_108 | StmtNode | load | 0x670bf0 | 54 |
| expr_109 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x670bf0 | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_112 | StmtNode | store | 0x670bf4 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x670bf4 | 57 |
| expr_115 | ExprNode | (unique, 0xc200, 8) (register, 0x4098, 8), (const, 0x8, 8) | — | — |
| stmt_116 | StmtNode | branch | 0x670bf8 | 58 |
| expr_117 | ExprNode | None (ram, 0x670b9c, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x670b7c | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x670b7c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 2 | 0x670b80 | (unique, 0x31500, 1) = int_equal((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 3 | 0x670b80 | if ((unique, 0x31500, 1)) goto (ram, 0x670bac, 1) |  | (ram, 0x670bac, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x670b84 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000023, 8) | exact |
| 5 | 0x670b84 | (unique, 0x10000023, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000023, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x670b8c | *((unique, 0xc000, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4) | exact |
| 7 | 0x670b8c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 8 | 0x670b90 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000002b, 8) | exact |
| 9 | 0x670b90 | (unique, 0x1000002b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x670b94 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000cb, 8) | exact |
| 11 | 0x670b94 | (unique, 0x100000cb, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000cb, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 12 | 0x670b98 | (register, 0x4040, 8)((unique, 0x100000f3, 8)) |  | (register, 0x4040, 8), (unique, 0x100000f3, 8) | inferred |
| 13 | 0x670b98 | (unique, 0x100000f3, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000f3, 8) | (register, 0x4000, 8) | inferred |
| 14 | 0x670b9c | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 15 | 0x670b9c | (unique, 0x10000033, 8) = ptradd((register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000033, 8) | (register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 16 | 0x670b9c | (unique, 0x1000003b, 8) = ptrsub((unique, 0x10000033, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (unique, 0x10000033, 8), (const, 0x0, 8) | inferred |
| 17 | 0x670b9c | (unique, 0x10000103, 8) = (unique, 0x100000fb, 8) + (const, 0x4, 8) | (unique, 0x10000103, 8) | (unique, 0x100000fb, 8), (const, 0x4, 8) | exact |
| 18 | 0x670b9c | (unique, 0x100000fb, 8) = cast((unique, 0x1000003b, 8)) | (unique, 0x100000fb, 8) | (unique, 0x1000003b, 8) | inferred |
| 19 | 0x670b9c | (unique, 0xcb00, 8) = cast((unique, 0x10000103, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000103, 8) | inferred |
| 20 | 0x670ba8 | return  |  | (const, 0x0, 8) | inferred |
| 21 | 0x670bac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 22 | 0x670bac | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x62, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x62, 8) | inferred |
| 23 | 0x670bb0 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 24 | 0x670bb0 | if ((unique, 0x31500, 1)) goto (ram, 0x670bec, 1) |  | (ram, 0x670bec, 1), (unique, 0x31500, 1) | inferred |
| 25 | 0x670bb4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x670bb4 | (unique, 0x10000053, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000053, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 27 | 0x670bb4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000053, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000053, 8), (const, 0x8, 8) | inferred |
| 28 | 0x670bc0 | *((unique, 0xc200, 8)) = (unique, 0x10000013, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000013, 8) | exact |
| 29 | 0x670bc0 | (unique, 0x10000013, 8) = ptrsub((const, 0x0, 8), (const, 0x670bfc, 8)) | (unique, 0x10000013, 8) | (const, 0x0, 8), (const, 0x670bfc, 8) | inferred |
| 30 | 0x670bc0 | (unique, 0xc200, 8) = ptrsub((register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 31 | 0x670bc4 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 32 | 0x670bc4 | if ((unique, 0x31400, 1)) goto (ram, 0x670b9c, 1) |  | (ram, 0x670b9c, 1), (unique, 0x31400, 1) | inferred |
| 33 | 0x670bc8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x670bc8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 35 | 0x670bcc | (unique, 0x100000d3, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000d3, 8) | (const, 0x1b1, 4), (unique, 0x1000007b, 8) | exact |
| 36 | 0x670bcc | (unique, 0xc200, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 37 | 0x670bcc | (unique, 0x1000007b, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000007b, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 38 | 0x670bcc | (register, 0x4008, 8) = cast((unique, 0x100000d3, 8)) | (register, 0x4008, 8) | (unique, 0x100000d3, 8) | inferred |
| 39 | 0x670bd0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000db, 8) | exact |
| 40 | 0x670bd0 | (unique, 0xc000, 8) = ptradd((register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 41 | 0x670bd0 | (unique, 0x1000008b, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000008b, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x670bd0 | (unique, 0x100000db, 8) = cast((unique, 0x1000008b, 8)) | (unique, 0x100000db, 8) | (unique, 0x1000008b, 8) | inferred |
| 43 | 0x670bd8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 44 | 0x670bd8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 45 | 0x670be0 | (register, 0x4000, 8) = (register, 0x4040, 8)((unique, 0x100000e3, 8), (register, 0x4008, 8), (const, 0x0, 4), (unique, 0x48f00, 4), (const, 0x1, 1)) | (register, 0x4000, 8) | (register, 0x4040, 8), (unique, 0x100000e3, 8), (register, 0x4008, ... | inferred |
| 46 | 0x670be0 | (unique, 0x100000e3, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000e3, 8) | (register, 0x4000, 8) | inferred |
| 47 | 0x670be4 | *((unique, 0xc200, 8)) = (unique, 0x100000eb, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000eb, 8) | exact |
| 48 | 0x670be4 | (unique, 0x1000009b, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000009b, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 49 | 0x670be4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000009b, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000009b, 8), (const, 0x8, 8) | inferred |
| 50 | 0x670be4 | (unique, 0x100000eb, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000eb, 8) | (register, 0x4000, 8) | inferred |
| 51 | 0x670be8 | branch((ram, 0x670b9c, 1)) |  | (ram, 0x670b9c, 1) | inferred |
| 52 | 0x670bec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 53 | 0x670bec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x240, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x240, 8) | inferred |
| 54 | 0x670bf0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 55 | 0x670bf0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 56 | 0x670bf4 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 57 | 0x670bf4 | (unique, 0xc200, 8) = ptrsub((register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 58 | 0x670bf8 | branch((ram, 0x670b9c, 1)) |  | (ram, 0x670b9c, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x670b70\n0x670b80"]
    BB1["Block 1\n0x670bac\n0x670bb0"]
    BB2["Block 2\n0x670bec\n0x670bf8"]
    BB3["Block 3\n0x670bb4\n0x670bc4"]
    BB4["Block 4\n0x670bc8\n0x670be8"]
    BB5["Block 5\n0x670b84\n0x670b98"]
    BB6["Block 6\n0x670b9c\n0x670ba8"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB6
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x670b70 | 0x670b80 | 0 | 2 |
| 1 | 0x670bac | 0x670bb0 | 1 | 2 |
| 2 | 0x670bec | 0x670bf8 | 1 | 1 |
| 3 | 0x670bb4 | 0x670bc4 | 1 | 2 |
| 4 | 0x670bc8 | 0x670be8 | 1 | 1 |
| 5 | 0x670b84 | 0x670b98 | 1 | 1 |
| 6 | 0x670b9c | 0x670ba8 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x670b70\n0x670b83"]
    BB1["Block 1\n0x670b84\n0x670b9b"]
    BB2["Block 2\n0x670b9c\n0x670bab"]
    BB3["Block 3\n0x670bac\n0x670bb3"]
    BB4["Block 4\n0x670bb4\n0x670bc7"]
    BB5["Block 5\n0x670bc8\n0x670beb"]
    BB6["Block 6\n0x670bec\n0x670bfb"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB2
    BB6 -->|"UNCONDITIONAL JUMP"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x670b70 | 0x670b83 | 5 |
| 1 | 0x670b84 | 0x670b9b | 6 |
| 2 | 0x670b9c | 0x670bab | 4 |
| 3 | 0x670bac | 0x670bb3 | 2 |
| 4 | 0x670bb4 | 0x670bc7 | 5 |
| 5 | 0x670bc8 | 0x670beb | 9 |
| 6 | 0x670bec | 0x670bfb | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 0 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pass_mode | J_BUF_MODE |
| parameter | cinfo | typedef j_decompress_ptr jpeg_decompr... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |

## Call Graph

```mermaid
flowchart LR
    start_pass_dpost["start_pass_dpost"]
    None_callee[""]
    start_pass_dpost --->|"indirect"| None_callee
    None_callee[""]
    start_pass_dpost --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x670b98` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x670be0` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87bc08` | — | — | INDIRECTION | No | Yes |
| `0x8de220` | — | — | DATA | No | Yes |
| `0x670af4` | jinit_d_post_controller | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | start_pass_dpost | — | WRITE | Yes | Yes |
