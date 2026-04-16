# Function: `jinit_c_main_controller`

| Property | Value |
| -------- | ----- |
| **Address** | `0x665ef8` |
| **Signature** | `void jinit_c_main_controller(j_compress_ptr cinfo, boolean need_full_buffer)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 56 |
| **Body Range** | `0x665ef8` .. `0x665fd7` |

## Function Metadata

**Comment:**

JCMAINCT.C:245
DWARF DIE: c56992
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x665ef8
 * Signature: void jinit_c_main_controller(j_compress_ptr cinfo, boolean need_full_buffer)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * TYPE: typedef JSAMPARRAY JSAMPROW * | typedef JSAMPARRAY JSAMPROW
 * TYPE: jpeg_c_main_controller * | jpeg_c_main_controller
 * TYPE: typedef boolean uchar | typedef boolean uchar
 * TYPE: typedef j_compress_ptr jpeg_compress_struct * | typedef j_compress_ptr jpeg_compress_struct
 * TYPE: JDIMENSION * | JDIMENSION
 * TYPE: long | long
 */

/* JCMAINCT.C:245
   DWARF DIE: c56992
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void jinit_c_main_controller(j_compress_ptr cinfo,boolean need_full_buffer)

{
  jpeg_c_main_controller *pjVar1;
  JSAMPARRAY ppJVar2;
  long lVar3;
  JDIMENSION *pJVar4;
  
                    /* Unresolved local var: my_main_ptr main@[???]
                       Unresolved local var: int ci@[???]
                       Unresolved local var: jpeg_component_info * compptr@[???] */
  pjVar1 = (*cinfo->mem->alloc_small)((j_common_ptr)cinfo,1,0x40);
  cinfo->main = pjVar1;
  pjVar1->start_pass = start_pass_main;
  if (cinfo->raw_data_in == '\0') {
    if (need_full_buffer != '\0') {
      cinfo->err->msg_code = 4;
                    /* WARNING: Could not recover jumptable at 0x00665f78. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*cinfo->err->error_exit)((j_common_ptr)cinfo);
      return;
    }
    if (0 < cinfo->num_components) {
      lVar3 = 0;
      pJVar4 = &cinfo->comp_info->width_in_blocks;
      do {
        ppJVar2 = (*cinfo->mem->alloc_sarray)((j_common_ptr)cinfo,1,*pJVar4 << 3,pJVar4[-4] << 3);
        (&pjVar1[2].start_pass)[lVar3] = (_func_void_j_compress_ptr_J_BUF_MODE *)ppJVar2;
        lVar3 = lVar3 + 1;
        pJVar4 = pJVar4 + 0x18;
      } while (lVar3 < cinfo->num_components);
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x665f0c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x665f0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x665f1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000003d, 8)` | Load value from memory address |
| 3 | `0x665f1c` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x665f20` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (unique, 0x100000e9, 8), (const, 0x1, 4), (con...` | Indirect (virtual/computed) function call |
| 5 | `0x665f20` | **CAST** | `(unique, 0x100000e9, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 6 | `0x665f2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 7 | `0x665f2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1a8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x665f30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000004d, 8), (unique, 0x1000002d, 8)` | Store value to memory address |
| 9 | `0x665f30` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(const, 0x0, 8), (const, 0x665fd8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x665f30` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x665f34` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 12 | `0x665f34` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x665f38` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 14 | `0x665f38` | **CBRANCH** | `` | `(ram, 0x665f4c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 15 | `0x665f48` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 16 | `0x665f50` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 17 | `0x665f50` | **CBRANCH** | `` | `(ram, 0x665f7c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 18 | `0x665f54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000005d, 8)` | Load value from memory address |
| 19 | `0x665f54` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x665f60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4)` | Store value to memory address |
| 21 | `0x665f60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x665f64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000065, 8)` | Load value from memory address |
| 23 | `0x665f64` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x665f70` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d9, 8)` | Load value from memory address |
| 25 | `0x665f70` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x665f78` | **CALLIND** | `` | `(register, 0x4008, 8), (unique, 0x100000f1, 8)` | Indirect (virtual/computed) function call |
| 27 | `0x665f78` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 28 | `0x665f78` | **CAST** | `(unique, 0x100000f1, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 29 | `0x665f7c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 30 | `0x665f7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x665f84` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 32 | `0x665f84` | **CBRANCH** | `` | `(ram, 0x665f3c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 33 | `0x665f88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x665f88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x665f8c` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 36 | `0x665f94` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x665f98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x665f98` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x665f98` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x665f98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x665f9c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 42 | `0x665fa0` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 43 | `0x665fa0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40b0, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x665fa8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 45 | `0x665fa8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x665fac` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Left bit shift |
| 47 | `0x665fb0` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x49100, 4), (const, 0x3, 4)` | Left bit shift |
| 48 | `0x665fb8` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (unique, 0x100000f9, 8), (const, 0x1, 4), (uni...` | Indirect (virtual/computed) function call |
| 49 | `0x665fb8` | **CAST** | `(unique, 0x100000f9, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 50 | `0x665fbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000101, 8)` | Store value to memory address |
| 51 | `0x665fbc` | **PTRADD** | `(unique, 0x100000a5, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x665fbc` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(unique, 0x100000a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x665fbc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000ad, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x665fbc` | **CAST** | `(unique, 0x10000101, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 55 | `0x665fc0` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 56 | `0x665fc0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 57 | `0x665fc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x665fc4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 59 | `0x665fc8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x18, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x665fd0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 61 | `0x665fd0` | **CBRANCH** | `` | `(ram, 0x665f98, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |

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
| RETURN | Return from current function |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SLESS | Signed integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_LEFT | Left bit shift |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ppJVar2 | (register, 0x4000, 8) | ? | — | 159 | 404 | 245 |
| pjVar1 | (register, 0x4000, 8) | ? | — | 35 | 392 | 357 |
| need_full_buffer | (register, 0x4008, 1) | ? | — | 76 | 76 | 0 |
| cinfo | (register, 0x4000, 8) | ? | — | 378 | 403 | 25 |
| pJVar4 | (unique, 0x23700, 8) | ? | — | 333 | 388 | 55 |
| pJVar4 | (unique, 0x23700, 8) | ? | — | 333 | 396 | 63 |
| pJVar4 | (register, 0x40b0, 8) | ? | — | 144 | 396 | 252 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 172 | 330 | 158 |
| lVar3 | (register, 0x40a0, 8) | ? | — | 172 | 400 | 228 |
| lVar3 | (register, 0x40a0, 8) | ? | — | 126 | 330 | 204 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| need_full_buffer | typedef boolean uchar | 1 |
| cinfo | typedef j_compress_ptr jpeg_compress_struct * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pJVar4 | (register, 0x40b0, 8) | 0x665f98 | LOAD@0x665f9c, PTRADD@0x665fa0, PTRADD@0x665fc8 |
| lVar3 | (register, 0x40a0, 8) | 0x665f98 | PTRADD@0x665fbc, INT_ADD@0x665fc4 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 35

## Decompiler AST

Nodes: 132 | Edges: 131

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x665ef8 | — |
| block_1 | BlockNode | B1 | 0x665f4c | — |
| block_2 | BlockNode | B2 | 0x665f54 | — |
| block_3 | BlockNode | B3 | 0x665f7c | — |
| block_4 | BlockNode | B4 | 0x665f88 | — |
| block_5 | BlockNode | B5 | 0x665f98 | — |
| block_6 | BlockNode | B6 | 0x665f3c | — |
| stmt_0 | StmtNode | load | 0x665f0c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x665f0c | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | load | 0x665f1c | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000003d, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x665f1c | 3 |
| expr_7 | ExprNode | (unique, 0x1000003d, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | call | 0x665f20 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (unique, 0x100000e9, 8), (const,... | — | — |
| stmt_10 | StmtNode | assignment | 0x665f20 | 5 |
| expr_11 | ExprNode | (unique, 0x100000e9, 8) (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | store | 0x665f2c | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x665f2c | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1a8, 8) | — | — |
| stmt_16 | StmtNode | store | 0x665f30 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000004d, 8), (unique, 0x1000002d, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x665f30 | 9 |
| expr_19 | ExprNode | (unique, 0x1000002d, 8) (const, 0x0, 8), (const, 0x665fd8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x665f30 | 10 |
| expr_21 | ExprNode | (unique, 0x1000004d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | load | 0x665f34 | 11 |
| expr_23 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x665f34 | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x100, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x665f38 | 13 |
| expr_27 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | branch | 0x665f38 | 14 |
| expr_29 | ExprNode | None (ram, 0x665f4c, 1), (unique, 0x31500, 1) | — | — |
| stmt_30 | StmtNode | return | 0x665f48 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x665f50 | 16 |
| expr_33 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 1), (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | branch | 0x665f50 | 17 |
| expr_35 | ExprNode | None (ram, 0x665f7c, 1), (unique, 0x31500, 1) | — | — |
| stmt_36 | StmtNode | load | 0x665f54 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000005d, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x665f54 | 19 |
| expr_39 | ExprNode | (unique, 0x1000005d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | store | 0x665f60 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x665f60 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_44 | StmtNode | load | 0x665f64 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000065, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x665f64 | 23 |
| expr_47 | ExprNode | (unique, 0x10000065, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | load | 0x665f70 | 24 |
| expr_49 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x100000d9, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x665f70 | 25 |
| expr_51 | ExprNode | (unique, 0x100000d9, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | call | 0x665f78 | 26 |
| expr_53 | ExprNode | None (register, 0x4008, 8), (unique, 0x100000f1, 8) | — | — |
| stmt_54 | StmtNode | return | 0x665f78 | 27 |
| expr_55 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x665f78 | 28 |
| expr_57 | ExprNode | (unique, 0x100000f1, 8) (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | load | 0x665f7c | 29 |
| expr_59 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x665f7c | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x665f84 | 31 |
| expr_63 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x665f84 | 32 |
| expr_65 | ExprNode | None (ram, 0x665f3c, 1), (unique, 0x2400, 1) | — | — |
| stmt_66 | StmtNode | load | 0x665f88 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x665f88 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x665f8c | 35 |
| expr_71 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x665f94 | 36 |
| expr_73 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1c, 8) | — | — |
| stmt_74 | StmtNode | load | 0x665f98 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x665f98 | 38 |
| expr_77 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x665f98 | 39 |
| expr_79 | ExprNode | (register, 0x40b0, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x665f98 | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | load | 0x665f9c | 41 |
| expr_83 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_84 | StmtNode | load | 0x665fa0 | 42 |
| expr_85 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x665fa0 | 43 |
| expr_87 | ExprNode | (unique, 0xcb00, 8) (register, 0x40b0, 8), (const, 0xfffffffffffffffc, 8), (c... | — | — |
| stmt_88 | StmtNode | load | 0x665fa8 | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x665fa8 | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x665fac | 46 |
| expr_93 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x665fb0 | 47 |
| expr_95 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x49100, 4), (const, 0x3, 4) | — | — |
| stmt_96 | StmtNode | call | 0x665fb8 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (unique, 0x100000f9, 8), (const,... | — | — |
| stmt_98 | StmtNode | assignment | 0x665fb8 | 49 |
| expr_99 | ExprNode | (unique, 0x100000f9, 8) (register, 0x4000, 8) | — | — |
| stmt_100 | StmtNode | store | 0x665fbc | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000101, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x665fbc | 51 |
| expr_103 | ExprNode | (unique, 0x100000a5, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x665fbc | 52 |
| expr_105 | ExprNode | (unique, 0x100000ad, 8) (unique, 0x100000a5, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x665fbc | 53 |
| expr_107 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000ad, 8), (register, 0x40a0, 8), (const, 0... | — | — |
| stmt_108 | StmtNode | assignment | 0x665fbc | 54 |
| expr_109 | ExprNode | (unique, 0x10000101, 8) (register, 0x4000, 8) | — | — |
| stmt_110 | StmtNode | load | 0x665fc0 | 55 |
| expr_111 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x665fc0 | 56 |
| expr_113 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x665fc0 | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x665fc4 | 58 |
| expr_117 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x1, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x665fc8 | 59 |
| expr_119 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x18, 8), (const, 0x4, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x665fd0 | 60 |
| expr_121 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_122 | StmtNode | branch | 0x665fd0 | 61 |
| expr_123 | ExprNode | None (ram, 0x665f98, 1), (unique, 0x2400, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x665f0c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x665f0c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x665f1c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000003d, 8) | exact |
| 3 | 0x665f1c | (unique, 0x1000003d, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000003d, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 4 | 0x665f20 | (register, 0x4000, 8) = (register, 0x4040, 8)((unique, 0x100000e9, 8), (const, 0x1, 4), (const, 0x40, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (unique, 0x100000e9, 8), (const, 0x1, 4), (c... | inferred |
| 5 | 0x665f20 | (unique, 0x100000e9, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000e9, 8) | (register, 0x4000, 8) | inferred |
| 6 | 0x665f2c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 7 | 0x665f2c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1a8, 8) | inferred |
| 8 | 0x665f30 | *((unique, 0x1000004d, 8)) = (unique, 0x1000002d, 8) |  | (const, 0x1b1, 4), (unique, 0x1000004d, 8), (unique, 0x1000002d, 8) | exact |
| 9 | 0x665f30 | (unique, 0x1000002d, 8) = ptrsub((const, 0x0, 8), (const, 0x665fd8, 8)) | (unique, 0x1000002d, 8) | (const, 0x0, 8), (const, 0x665fd8, 8) | inferred |
| 10 | 0x665f30 | (unique, 0x1000004d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x665f34 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 12 | 0x665f34 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x100, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x100, 8) | inferred |
| 13 | 0x665f38 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 14 | 0x665f38 | if ((unique, 0x31500, 1)) goto (ram, 0x665f4c, 1) |  | (ram, 0x665f4c, 1), (unique, 0x31500, 1) | inferred |
| 15 | 0x665f48 | return  |  | (const, 0x0, 8) | inferred |
| 16 | 0x665f50 | (unique, 0x31500, 1) = int_notequal((register, 0x4008, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4008, 1), (const, 0x0, 1) | inferred |
| 17 | 0x665f50 | if ((unique, 0x31500, 1)) goto (ram, 0x665f7c, 1) |  | (ram, 0x665f7c, 1), (unique, 0x31500, 1) | inferred |
| 18 | 0x665f54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000005d, 8) | exact |
| 19 | 0x665f54 | (unique, 0x1000005d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x665f60 | *((unique, 0xc000, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4) | exact |
| 21 | 0x665f60 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 22 | 0x665f64 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000065, 8) | exact |
| 23 | 0x665f64 | (unique, 0x10000065, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000065, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x665f70 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x100000d9, 8) | exact |
| 25 | 0x665f70 | (unique, 0x100000d9, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000d9, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 26 | 0x665f78 | (register, 0x4008, 8)((unique, 0x100000f1, 8)) |  | (register, 0x4008, 8), (unique, 0x100000f1, 8) | inferred |
| 27 | 0x665f78 | return  |  | (const, 0x1, 4) | inferred |
| 28 | 0x665f78 | (unique, 0x100000f1, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000f1, 8) | (register, 0x4000, 8) | inferred |
| 29 | 0x665f7c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 30 | 0x665f7c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 31 | 0x665f84 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 32 | 0x665f84 | if ((unique, 0x2400, 1)) goto (ram, 0x665f3c, 1) |  | (ram, 0x665f3c, 1), (unique, 0x2400, 1) | inferred |
| 33 | 0x665f88 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x665f88 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 35 | 0x665f8c | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 36 | 0x665f94 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x1c, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1c, 8) | inferred |
| 37 | 0x665f98 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x665f98 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 39 | 0x665f98 | (register, 0x40b0, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 40 | 0x665f98 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 41 | 0x665f9c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 42 | 0x665fa0 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 43 | 0x665fa0 | (unique, 0xcb00, 8) = ptradd((register, 0x40b0, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x40b0, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8) | inferred |
| 44 | 0x665fa8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 45 | 0x665fa8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 46 | 0x665fac | (unique, 0x4fd00, 4) = int_left((unique, 0x48f00, 4), (const, 0x3, 4)) | (unique, 0x4fd00, 4) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 47 | 0x665fb0 | (unique, 0x4fd00, 4) = int_left((unique, 0x49100, 4), (const, 0x3, 4)) | (unique, 0x4fd00, 4) | (unique, 0x49100, 4), (const, 0x3, 4) | inferred |
| 48 | 0x665fb8 | (register, 0x4000, 8) = (register, 0x4040, 8)((unique, 0x100000f9, 8), (const, 0x1, 4), (unique, 0x4fd00, 4), (unique, 0x4fd00, 4)) | (register, 0x4000, 8) | (register, 0x4040, 8), (unique, 0x100000f9, 8), (const, 0x1, 4), (u... | inferred |
| 49 | 0x665fb8 | (unique, 0x100000f9, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000f9, 8) | (register, 0x4000, 8) | inferred |
| 50 | 0x665fbc | *((unique, 0xe300, 8)) = (unique, 0x10000101, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000101, 8) | exact |
| 51 | 0x665fbc | (unique, 0x100000a5, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100000a5, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 52 | 0x665fbc | (unique, 0x100000ad, 8) = ptrsub((unique, 0x100000a5, 8), (const, 0x0, 8)) | (unique, 0x100000ad, 8) | (unique, 0x100000a5, 8), (const, 0x0, 8) | inferred |
| 53 | 0x665fbc | (unique, 0xe300, 8) = ptradd((unique, 0x100000ad, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000ad, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 54 | 0x665fbc | (unique, 0x10000101, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000101, 8) | (register, 0x4000, 8) | inferred |
| 55 | 0x665fc0 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 56 | 0x665fc0 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 57 | 0x665fc0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 58 | 0x665fc4 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 59 | 0x665fc8 | (unique, 0x23700, 8) = ptradd((register, 0x40b0, 8), (const, 0x18, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x18, 8), (const, 0x4, 8) | inferred |
| 60 | 0x665fd0 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 61 | 0x665fd0 | if ((unique, 0x2400, 1)) goto (ram, 0x665f98, 1) |  | (ram, 0x665f98, 1), (unique, 0x2400, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x665ef8\n0x665f38"]
    BB1["Block 1\n0x665f4c\n0x665f50"]
    BB2["Block 2\n0x665f54\n0x665f78"]
    BB3["Block 3\n0x665f7c\n0x665f84"]
    BB4["Block 4\n0x665f88\n0x665f94"]
    BB5["Block 5\n0x665f98\n0x665fd0"]
    BB6["Block 6\n0x665f3c\n0x665f48"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x665ef8 | 0x665f38 | 0 | 2 |
| 1 | 0x665f4c | 0x665f50 | 1 | 2 |
| 2 | 0x665f54 | 0x665f78 | 1 | 0 |
| 3 | 0x665f7c | 0x665f84 | 1 | 2 |
| 4 | 0x665f88 | 0x665f94 | 1 | 1 |
| 5 | 0x665f98 | 0x665fd0 | 2 | 2 |
| 6 | 0x665f3c | 0x665f48 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x665ef8\n0x665f3b"]
    BB1["Block 1\n0x665f3c\n0x665f4b"]
    BB2["Block 2\n0x665f4c\n0x665f53"]
    BB3["Block 3\n0x665f54\n0x665f7b"]
    BB4["Block 4\n0x665f7c\n0x665f87"]
    BB5["Block 5\n0x665f88\n0x665f97"]
    BB6["Block 6\n0x665f98\n0x665fd3"]
    BB7["Block 7\n0x665fd4\n0x665fd7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB4 -->|"CONDITIONAL JUMP"| BB1
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x665ef8 | 0x665f3b | 17 |
| 1 | 0x665f3c | 0x665f4b | 4 |
| 2 | 0x665f4c | 0x665f53 | 2 |
| 3 | 0x665f54 | 0x665f7b | 10 |
| 4 | 0x665f7c | 0x665f87 | 3 |
| 5 | 0x665f88 | 0x665f97 | 4 |
| 6 | 0x665f98 | 0x665fd3 | 15 |
| 7 | 0x665fd4 | 0x665fd7 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | need_full_buffer | typedef boolean uchar |
| parameter | cinfo | typedef j_compress_ptr jpeg_compress_... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000004d, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4008, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xe300, 8) |

## Call Graph

```mermaid
flowchart LR
    jinit_c_main_controller["jinit_c_main_controller"]
    jinit_c_main_controller_caller["jinit_c_main_controller"]
    jinit_c_main_controller_caller --> jinit_c_main_controller
    None_callee[""]
    jinit_c_main_controller --->|"indirect"| None_callee
    None_callee[""]
    jinit_c_main_controller --->|"indirect"| None_callee
    None_callee[""]
    jinit_c_main_controller --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `jinit_c_main_controller` | `—` | `0x31a370` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x665f20` | Yes | No |  |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x665f78` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x665fb8` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e268` | — | — | DATA | No | Yes |
| `0x31a37c` | jinit_c_main_controller | — | COMPUTED_CALL | Yes | Yes |
| `0x87b8a0` | — | — | INDIRECTION | No | Yes |
| `0x8dd318` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | jinit_c_main_controller | — | WRITE | Yes | Yes |
