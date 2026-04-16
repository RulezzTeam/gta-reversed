# Function: `jinit_compress_master`

| Property | Value |
| -------- | ----- |
| **Address** | `0x665e0c` |
| **Signature** | `void jinit_compress_master(j_compress_ptr cinfo)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 59 |
| **Body Range** | `0x665e0c` .. `0x665ef7` |

## Function Metadata

**Comment:**

JCINIT.C:30
DWARF DIE: c53720
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x665e0c
 * Signature: void jinit_compress_master(j_compress_ptr cinfo)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: jinit_c_master_control @ 0x325150 | (global)
 * CALLEE: jinit_color_converter @ 0x326470 | (global)
 * CALLEE: jinit_downsampler @ 0x319e20 | (global)
 * CALLEE: jinit_c_prep_controller @ 0x31a2a0 | (global)
 * CALLEE: jinit_forward_dct @ 0x32d430 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: jinit_c_coef_controller @ 0x319940 | (global)
 * CALLEE: jinit_c_main_controller @ 0x31a370 | (global)
 * CALLEE: jinit_marker_writer @ 0x31ee00 | (global)
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * CALLEE: jinit_huff_encoder @ 0x31d2a0 | (global)
 * TYPE: jpeg_error_mgr * | jpeg_error_mgr
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: typedef j_compress_ptr jpeg_compress_struct * | typedef j_compress_ptr jpeg_compress_struct
 */

/* JCINIT.C:30
   DWARF DIE: c53720
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void jinit_compress_master(j_compress_ptr cinfo)

{
  bool need_full_buffer;
  jpeg_error_mgr *pjVar1;
  int iVar2;
  
  jinit_c_master_control(cinfo,'\0');
  if (cinfo->raw_data_in == '\0') {
    jinit_color_converter(cinfo);
    jinit_downsampler(cinfo);
    jinit_c_prep_controller(cinfo,'\0');
  }
  jinit_forward_dct(cinfo);
  if (cinfo->arith_code == '\0') {
    if (cinfo->progressive_mode == '\0') {
      jinit_huff_encoder(cinfo);
      goto LAB_00665e88;
    }
    pjVar1 = cinfo->err;
    iVar2 = 0x30;
  }
  else {
    pjVar1 = cinfo->err;
    iVar2 = 1;
  }
  pjVar1->msg_code = iVar2;
  (*cinfo->err->error_exit)((j_common_ptr)cinfo);
LAB_00665e88:
  if (cinfo->num_scans < 2) {
    need_full_buffer = cinfo->optimize_coding != '\0';
  }
  else {
    need_full_buffer = true;
  }
  jinit_c_coef_controller(cinfo,need_full_buffer);
  jinit_c_main_controller(cinfo,'\0');
  jinit_marker_writer(cinfo);
  (*cinfo->mem->realize_virt_arrays)((j_common_ptr)cinfo);
                    /* WARNING: Could not recover jumptable at 0x00665ee8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*cinfo->marker->write_file_header)(cinfo);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x665e20` | **CALL** | `` | `(ram, 0x325150, 8), (register, 0x4000, 8), (const, 0x0, 1)` | Direct function call |
| 1 | `0x665e24` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2 | `0x665e24` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x665e28` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 4 | `0x665e28` | **CBRANCH** | `` | `(ram, 0x665e48, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 5 | `0x665e30` | **CALL** | `` | `(ram, 0x326470, 8), (register, 0x4000, 8)` | Direct function call |
| 6 | `0x665e38` | **CALL** | `` | `(ram, 0x319e20, 8), (register, 0x4000, 8)` | Direct function call |
| 7 | `0x665e44` | **CALL** | `` | `(ram, 0x31a2a0, 8), (register, 0x4000, 8), (const, 0x0, 1)` | Direct function call |
| 8 | `0x665e4c` | **CALL** | `` | `(ram, 0x32d430, 8), (register, 0x4000, 8)` | Direct function call |
| 9 | `0x665e50` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 10 | `0x665e50` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x101, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x665e54` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 12 | `0x665e54` | **CBRANCH** | `` | `(ram, 0x665e64, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13 | `0x665e58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000085, 8)` | Load value from memory address |
| 14 | `0x665e58` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x665e5c` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 16 | `0x665e60` | **BRANCH** | `` | `(ram, 0x665e74, 1)` | Unconditional jump to target address |
| 17 | `0x665e64` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 18 | `0x665e64` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x124, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x665e68` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 20 | `0x665e68` | **CBRANCH** | `` | `(ram, 0x665eec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 21 | `0x665e6c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000095, 8)` | Load value from memory address |
| 22 | `0x665e6c` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x665e70` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x30, 4)` | Direct copy/assignment of a value |
| 24 | `0x665e74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4)` | Store value to memory address |
| 25 | `0x665e74` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x665e74` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x665e74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x665e78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000009d, 8)` | Load value from memory address |
| 29 | `0x665e78` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x665e80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000dd, 8)` | Load value from memory address |
| 31 | `0x665e80` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x665e84` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x100000e5, 8)` | Indirect (virtual/computed) function call |
| 33 | `0x665e84` | **CAST** | `(unique, 0x100000e5, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 34 | `0x665e88` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 35 | `0x665e88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x665e90` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 37 | `0x665e90` | **CBRANCH** | `` | `(ram, 0x665e9c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 38 | `0x665e94` | **COPY** | `(register, 0x4008, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 39 | `0x665e98` | **BRANCH** | `` | `(ram, 0x665ea8, 1)` | Unconditional jump to target address |
| 40 | `0x665e9c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 41 | `0x665e9c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x102, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x665ea0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 43 | `0x665ea8` | **MULTIEQUAL** | `(register, 0x4008, 1)` | `(register, 0x4008, 1), (register, 0x108, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x665eac` | **CALL** | `` | `(ram, 0x319940, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 45 | `0x665eb8` | **CALL** | `` | `(ram, 0x31a370, 8), (register, 0x4000, 8), (const, 0x0, 1)` | Direct function call |
| 46 | `0x665ec0` | **CALL** | `` | `(ram, 0x31ee00, 8), (register, 0x4000, 8)` | Direct function call |
| 47 | `0x665ec4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x665ec4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x665ecc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 50 | `0x665ecc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x665ed0` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x100000ed, 8)` | Indirect (virtual/computed) function call |
| 52 | `0x665ed0` | **CAST** | `(unique, 0x100000ed, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 53 | `0x665ed4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x665ed4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1c0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x665ee0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x100000cd, 8)` | Load value from memory address |
| 56 | `0x665ee0` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x665ee8` | **CALLIND** | `` | `(register, 0x4008, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 58 | `0x665ee8` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 59 | `0x665ef0` | **CALL** | `` | `(ram, 0x31d2a0, 8), (register, 0x4000, 8)` | Direct function call |
| 60 | `0x665ef4` | **BRANCH** | `` | `(ram, 0x665e88, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALLIND | Indirect (virtual/computed) function call |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pjVar1 | (register, 0x4040, 8) | ? | — | 375 | 462 | 87 |
| pjVar1 | (register, 0x4040, 8) | ? | — | 46 | 375 | 329 |
| pjVar1 | (register, 0x4040, 8) | ? | — | 133 | 375 | 242 |
| iVar2 | (register, 0x4048, 4) | ? | — | 50 | 398 | 348 |
| iVar2 | (register, 0x4048, 4) | ? | — | 398 | 399 | 1 |
| iVar2 | (register, 0x4048, 4) | ? | — | 397 | 398 | 1 |
| need_full_buffer | (register, 0x108, 1) | ? | — | 120 | 404 | 284 |
| need_full_buffer | (register, 0x4008, 1) | ? | — | 79 | 404 | 325 |
| need_full_buffer | (register, 0x4008, 1) | ? | — | 404 | 405 | 1 |
| cinfo | (register, 0x4000, 8) | ? | — | 20 | 465 | 445 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cinfo | typedef j_compress_ptr jpeg_compress_struct * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pjVar1 | (register, 0x4040, 8) | 0x665e74 | PTRSUB@0x665e74 |
| iVar2 | (register, 0x4048, 4) | 0x665e74 | STORE@0x665e74 |
| need_full_buffer | (register, 0x4008, 1) | 0x665ea8 | CALL@0x665eac |

### SSA Def-Use Graph

Nodes: 10 | Edges: 40

## Decompiler AST

Nodes: 135 | Edges: 134

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x665e0c | — |
| block_1 | BlockNode | B1 | 0x665e2c | — |
| block_2 | BlockNode | B2 | 0x665e48 | — |
| block_3 | BlockNode | B3 | 0x665e64 | — |
| block_4 | BlockNode | B4 | 0x665eec | — |
| block_5 | BlockNode | B5 | 0x665e6c | — |
| block_6 | BlockNode | B6 | 0x665e58 | — |
| block_7 | BlockNode | B7 | 0x665e74 | — |
| block_8 | BlockNode | B8 | 0x665e88 | — |
| block_9 | BlockNode | B9 | 0x665e9c | — |
| block_10 | BlockNode | B10 | 0x665e94 | — |
| block_11 | BlockNode | B11 | 0x665ea8 | — |
| stmt_0 | StmtNode | call | 0x665e20 | 0 |
| expr_1 | ExprNode | None (ram, 0x325150, 8), (register, 0x4000, 8), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | load | 0x665e24 | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x665e24 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x100, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x665e28 | 3 |
| expr_7 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x665e28 | 4 |
| expr_9 | ExprNode | None (ram, 0x665e48, 1), (unique, 0x31300, 1) | — | — |
| stmt_10 | StmtNode | call | 0x665e30 | 5 |
| expr_11 | ExprNode | None (ram, 0x326470, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | call | 0x665e38 | 6 |
| expr_13 | ExprNode | None (ram, 0x319e20, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | call | 0x665e44 | 7 |
| expr_15 | ExprNode | None (ram, 0x31a2a0, 8), (register, 0x4000, 8), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | call | 0x665e4c | 8 |
| expr_17 | ExprNode | None (ram, 0x32d430, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | load | 0x665e50 | 9 |
| expr_19 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x665e50 | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x101, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x665e54 | 11 |
| expr_23 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x665e54 | 12 |
| expr_25 | ExprNode | None (ram, 0x665e64, 1), (unique, 0x31500, 1) | — | — |
| stmt_26 | StmtNode | load | 0x665e58 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000085, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x665e58 | 14 |
| expr_29 | ExprNode | (unique, 0x10000085, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x665e5c | 15 |
| expr_31 | ExprNode | (register, 0x4048, 4) (const, 0x1, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x665e60 | 16 |
| expr_33 | ExprNode | None (ram, 0x665e74, 1) | — | — |
| stmt_34 | StmtNode | load | 0x665e64 | 17 |
| expr_35 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x665e64 | 18 |
| expr_37 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x124, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x665e68 | 19 |
| expr_39 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x665e68 | 20 |
| expr_41 | ExprNode | None (ram, 0x665eec, 1), (unique, 0x31500, 1) | — | — |
| stmt_42 | StmtNode | load | 0x665e6c | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000095, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x665e6c | 22 |
| expr_45 | ExprNode | (unique, 0x10000095, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x665e70 | 23 |
| expr_47 | ExprNode | (register, 0x4048, 4) (const, 0x30, 4) | — | — |
| stmt_48 | StmtNode | store | 0x665e74 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x665e74 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x665e74 | 26 |
| expr_53 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (register, 0x4048, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x665e74 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_56 | StmtNode | load | 0x665e78 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000009d, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x665e78 | 29 |
| expr_59 | ExprNode | (unique, 0x1000009d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | load | 0x665e80 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000dd, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x665e80 | 31 |
| expr_63 | ExprNode | (unique, 0x100000dd, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | call | 0x665e84 | 32 |
| expr_65 | ExprNode | None (register, 0x4040, 8), (unique, 0x100000e5, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x665e84 | 33 |
| expr_67 | ExprNode | (unique, 0x100000e5, 8) (register, 0x4000, 8) | — | — |
| stmt_68 | StmtNode | load | 0x665e88 | 34 |
| expr_69 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x665e88 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x665e90 | 36 |
| expr_73 | ExprNode | (unique, 0x2b00, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x665e90 | 37 |
| expr_75 | ExprNode | None (ram, 0x665e9c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x665e94 | 38 |
| expr_77 | ExprNode | (register, 0x4008, 1) (const, 0x1, 1) | — | — |
| stmt_78 | StmtNode | branch | 0x665e98 | 39 |
| expr_79 | ExprNode | None (ram, 0x665ea8, 1) | — | — |
| stmt_80 | StmtNode | load | 0x665e9c | 40 |
| expr_81 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x665e9c | 41 |
| expr_83 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x102, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x665ea0 | 42 |
| expr_85 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x665ea8 | 43 |
| expr_87 | ExprNode | (register, 0x4008, 1) (register, 0x4008, 1), (register, 0x108, 1) | — | — |
| stmt_88 | StmtNode | call | 0x665eac | 44 |
| expr_89 | ExprNode | None (ram, 0x319940, 8), (register, 0x4000, 8), (register, 0x4008, 1) | — | — |
| stmt_90 | StmtNode | call | 0x665eb8 | 45 |
| expr_91 | ExprNode | None (ram, 0x31a370, 8), (register, 0x4000, 8), (const, 0x0, 1) | — | — |
| stmt_92 | StmtNode | call | 0x665ec0 | 46 |
| expr_93 | ExprNode | None (ram, 0x31ee00, 8), (register, 0x4000, 8) | — | — |
| stmt_94 | StmtNode | load | 0x665ec4 | 47 |
| expr_95 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x665ec4 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | load | 0x665ecc | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x665ecc | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_102 | StmtNode | call | 0x665ed0 | 51 |
| expr_103 | ExprNode | None (register, 0x4040, 8), (unique, 0x100000ed, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x665ed0 | 52 |
| expr_105 | ExprNode | (unique, 0x100000ed, 8) (register, 0x4000, 8) | — | — |
| stmt_106 | StmtNode | load | 0x665ed4 | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x665ed4 | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1c0, 8) | — | — |
| stmt_110 | StmtNode | load | 0x665ee0 | 55 |
| expr_111 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x100000cd, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x665ee0 | 56 |
| expr_113 | ExprNode | (unique, 0x100000cd, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | call | 0x665ee8 | 57 |
| expr_115 | ExprNode | None (register, 0x4008, 8), (register, 0x4000, 8) | — | — |
| stmt_116 | StmtNode | return | 0x665ee8 | 58 |
| expr_117 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_118 | StmtNode | call | 0x665ef0 | 59 |
| expr_119 | ExprNode | None (ram, 0x31d2a0, 8), (register, 0x4000, 8) | — | — |
| stmt_120 | StmtNode | branch | 0x665ef4 | 60 |
| expr_121 | ExprNode | None (ram, 0x665e88, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x665e20 | (ram, 0x325150, 8)((register, 0x4000, 8), (const, 0x0, 1)) |  | (ram, 0x325150, 8), (register, 0x4000, 8), (const, 0x0, 1) | inferred |
| 1 | 0x665e24 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 2 | 0x665e24 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x100, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x100, 8) | inferred |
| 3 | 0x665e28 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 4 | 0x665e28 | if ((unique, 0x31300, 1)) goto (ram, 0x665e48, 1) |  | (ram, 0x665e48, 1), (unique, 0x31300, 1) | inferred |
| 5 | 0x665e30 | (ram, 0x326470, 8)((register, 0x4000, 8)) |  | (ram, 0x326470, 8), (register, 0x4000, 8) | inferred |
| 6 | 0x665e38 | (ram, 0x319e20, 8)((register, 0x4000, 8)) |  | (ram, 0x319e20, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x665e44 | (ram, 0x31a2a0, 8)((register, 0x4000, 8), (const, 0x0, 1)) |  | (ram, 0x31a2a0, 8), (register, 0x4000, 8), (const, 0x0, 1) | inferred |
| 8 | 0x665e4c | (ram, 0x32d430, 8)((register, 0x4000, 8)) |  | (ram, 0x32d430, 8), (register, 0x4000, 8) | inferred |
| 9 | 0x665e50 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 10 | 0x665e50 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x101, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x101, 8) | inferred |
| 11 | 0x665e54 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 12 | 0x665e54 | if ((unique, 0x31500, 1)) goto (ram, 0x665e64, 1) |  | (ram, 0x665e64, 1), (unique, 0x31500, 1) | inferred |
| 13 | 0x665e58 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000085, 8) | exact |
| 14 | 0x665e58 | (unique, 0x10000085, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000085, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x665e5c | (register, 0x4048, 4) = copy((const, 0x1, 4)) | (register, 0x4048, 4) | (const, 0x1, 4) | inferred |
| 16 | 0x665e60 | branch((ram, 0x665e74, 1)) |  | (ram, 0x665e74, 1) | inferred |
| 17 | 0x665e64 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 18 | 0x665e64 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x124, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x124, 8) | inferred |
| 19 | 0x665e68 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 20 | 0x665e68 | if ((unique, 0x31500, 1)) goto (ram, 0x665eec, 1) |  | (ram, 0x665eec, 1), (unique, 0x31500, 1) | inferred |
| 21 | 0x665e6c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000095, 8) | exact |
| 22 | 0x665e6c | (unique, 0x10000095, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000095, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x665e70 | (register, 0x4048, 4) = copy((const, 0x30, 4)) | (register, 0x4048, 4) | (const, 0x30, 4) | inferred |
| 24 | 0x665e74 | *((unique, 0xc000, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | exact |
| 25 | 0x665e74 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 26 | 0x665e74 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 27 | 0x665e74 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 28 | 0x665e78 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000009d, 8) | exact |
| 29 | 0x665e78 | (unique, 0x1000009d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x665e80 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000dd, 8) | exact |
| 31 | 0x665e80 | (unique, 0x100000dd, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000dd, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 32 | 0x665e84 | (register, 0x4040, 8)((unique, 0x100000e5, 8)) |  | (register, 0x4040, 8), (unique, 0x100000e5, 8) | inferred |
| 33 | 0x665e84 | (unique, 0x100000e5, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000e5, 8) | (register, 0x4000, 8) | inferred |
| 34 | 0x665e88 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 35 | 0x665e88 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 36 | 0x665e90 | (unique, 0x2b00, 1) = int_sless((unique, 0x48f00, 4), (const, 0x2, 4)) | (unique, 0x2b00, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 37 | 0x665e90 | if ((unique, 0x2b00, 1)) goto (ram, 0x665e9c, 1) |  | (ram, 0x665e9c, 1), (unique, 0x2b00, 1) | inferred |
| 38 | 0x665e94 | (register, 0x4008, 1) = copy((const, 0x1, 1)) | (register, 0x4008, 1) | (const, 0x1, 1) | inferred |
| 39 | 0x665e98 | branch((ram, 0x665ea8, 1)) |  | (ram, 0x665ea8, 1) | inferred |
| 40 | 0x665e9c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 41 | 0x665e9c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x102, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x102, 8) | inferred |
| 42 | 0x665ea0 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 43 | 0x665ea8 | (register, 0x4008, 1) = phi((register, 0x4008, 1), (register, 0x108, 1)) | (register, 0x4008, 1) | (register, 0x4008, 1), (register, 0x108, 1) | inferred |
| 44 | 0x665eac | (ram, 0x319940, 8)((register, 0x4000, 8), (register, 0x4008, 1)) |  | (ram, 0x319940, 8), (register, 0x4000, 8), (register, 0x4008, 1) | inferred |
| 45 | 0x665eb8 | (ram, 0x31a370, 8)((register, 0x4000, 8), (const, 0x0, 1)) |  | (ram, 0x31a370, 8), (register, 0x4000, 8), (const, 0x0, 1) | inferred |
| 46 | 0x665ec0 | (ram, 0x31ee00, 8)((register, 0x4000, 8)) |  | (ram, 0x31ee00, 8), (register, 0x4000, 8) | inferred |
| 47 | 0x665ec4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x665ec4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 49 | 0x665ecc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 50 | 0x665ecc | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 51 | 0x665ed0 | (register, 0x4040, 8)((unique, 0x100000ed, 8)) |  | (register, 0x4040, 8), (unique, 0x100000ed, 8) | inferred |
| 52 | 0x665ed0 | (unique, 0x100000ed, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000ed, 8) | (register, 0x4000, 8) | inferred |
| 53 | 0x665ed4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x665ed4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1c0, 8) | inferred |
| 55 | 0x665ee0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x100000cd, 8) | exact |
| 56 | 0x665ee0 | (unique, 0x100000cd, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000cd, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 57 | 0x665ee8 | (register, 0x4008, 8)((register, 0x4000, 8)) |  | (register, 0x4008, 8), (register, 0x4000, 8) | inferred |
| 58 | 0x665ee8 | return  |  | (const, 0x1, 4) | inferred |
| 59 | 0x665ef0 | (ram, 0x31d2a0, 8)((register, 0x4000, 8)) |  | (ram, 0x31d2a0, 8), (register, 0x4000, 8) | inferred |
| 60 | 0x665ef4 | branch((ram, 0x665e88, 1)) |  | (ram, 0x665e88, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x665e0c\n0x665e28"]
    BB1["Block 1\n0x665e2c\n0x665e44"]
    BB2["Block 2\n0x665e48\n0x665e54"]
    BB3["Block 3\n0x665e64\n0x665e68"]
    BB4["Block 4\n0x665eec\n0x665ef4"]
    BB5["Block 5\n0x665e6c\n0x665e70"]
    BB6["Block 6\n0x665e58\n0x665e60"]
    BB7["Block 7\n0x665e74\n0x665e84"]
    BB8["Block 8\n0x665e88\n0x665e90"]
    BB9["Block 9\n0x665e9c\n0x665ea4"]
    BB10["Block 10\n0x665e94\n0x665e98"]
    BB11["Block 11\n0x665ea8\n0x665ee8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB8
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x665e0c | 0x665e28 | 0 | 2 |
| 1 | 0x665e2c | 0x665e44 | 1 | 1 |
| 2 | 0x665e48 | 0x665e54 | 2 | 2 |
| 3 | 0x665e64 | 0x665e68 | 1 | 2 |
| 4 | 0x665eec | 0x665ef4 | 1 | 1 |
| 5 | 0x665e6c | 0x665e70 | 1 | 1 |
| 6 | 0x665e58 | 0x665e60 | 1 | 1 |
| 7 | 0x665e74 | 0x665e84 | 2 | 1 |
| 8 | 0x665e88 | 0x665e90 | 2 | 2 |
| 9 | 0x665e9c | 0x665ea4 | 1 | 1 |
| 10 | 0x665e94 | 0x665e98 | 1 | 1 |
| 11 | 0x665ea8 | 0x665ee8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x665e0c\n0x665e2b"]
    BB1["Block 1\n0x665e2c\n0x665e47"]
    BB2["Block 2\n0x665e48\n0x665e57"]
    BB3["Block 3\n0x665e58\n0x665e63"]
    BB4["Block 4\n0x665e64\n0x665e6b"]
    BB5["Block 5\n0x665e6c\n0x665e73"]
    BB6["Block 6\n0x665e74\n0x665e87"]
    BB7["Block 7\n0x665e88\n0x665e93"]
    BB8["Block 8\n0x665e94\n0x665e9b"]
    BB9["Block 9\n0x665e9c\n0x665ea7"]
    BB10["Block 10\n0x665ea8\n0x665eeb"]
    BB11["Block 11\n0x665eec\n0x665ef7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB6
    BB4 -->|"CONDITIONAL JUMP"| BB11
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
    BB11 -->|"UNCONDITIONAL JUMP"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x665e0c | 0x665e2b | 8 |
| 1 | 0x665e2c | 0x665e47 | 7 |
| 2 | 0x665e48 | 0x665e57 | 4 |
| 3 | 0x665e58 | 0x665e63 | 3 |
| 4 | 0x665e64 | 0x665e6b | 2 |
| 5 | 0x665e6c | 0x665e73 | 2 |
| 6 | 0x665e74 | 0x665e87 | 5 |
| 7 | 0x665e88 | 0x665e93 | 3 |
| 8 | 0x665e94 | 0x665e9b | 2 |
| 9 | 0x665e9c | 0x665ea7 | 3 |
| 10 | 0x665ea8 | 0x665eeb | 17 |
| 11 | 0x665eec | 0x665ef7 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 2 | 6 |
| 2 | 7 |
| 2 | 8 |
| 8 | 9 |
| 8 | 10 |
| 8 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | cinfo | typedef j_compress_ptr jpeg_compress_... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x325150, 8) |
| call_arg | callee: (ram, 0x326470, 8) |
| call_arg | callee: (ram, 0x319e20, 8) |
| call_arg | callee: (ram, 0x31a2a0, 8) |
| call_arg | callee: (ram, 0x32d430, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x319940, 8) |
| call_arg | callee: (ram, 0x31a370, 8) |
| call_arg | callee: (ram, 0x31ee00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4008, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x31d2a0, 8) |

## Call Graph

```mermaid
flowchart LR
    jinit_compress_master["jinit_compress_master"]
    jinit_compress_master_caller["jinit_compress_master"]
    jinit_compress_master_caller --> jinit_compress_master
    jinit_c_master_control_callee["jinit_c_master_control"]
    jinit_compress_master -->|"call"| jinit_c_master_control_callee
    jinit_color_converter_callee["jinit_color_converter"]
    jinit_compress_master -->|"call"| jinit_color_converter_callee
    jinit_downsampler_callee["jinit_downsampler"]
    jinit_compress_master -->|"call"| jinit_downsampler_callee
    jinit_c_prep_controller_callee["jinit_c_prep_controller"]
    jinit_compress_master -->|"call"| jinit_c_prep_controller_callee
    jinit_forward_dct_callee["jinit_forward_dct"]
    jinit_compress_master -->|"call"| jinit_forward_dct_callee
    None_callee[""]
    jinit_compress_master --->|"indirect"| None_callee
    jinit_c_coef_controller_callee["jinit_c_coef_controller"]
    jinit_compress_master -->|"call"| jinit_c_coef_controller_callee
    jinit_c_main_controller_callee["jinit_c_main_controller"]
    jinit_compress_master -->|"call"| jinit_c_main_controller_callee
    jinit_marker_writer_callee["jinit_marker_writer"]
    jinit_compress_master -->|"call"| jinit_marker_writer_callee
    None_callee[""]
    jinit_compress_master --->|"indirect"| None_callee
    None_callee[""]
    jinit_compress_master --->|"indirect"| None_callee
    jinit_huff_encoder_callee["jinit_huff_encoder"]
    jinit_compress_master -->|"call"| jinit_huff_encoder_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `jinit_compress_master` | `—` | `0x31f120` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `jinit_c_master_control` | `—` | `0x325150` | `0x665e20` | No | Yes | jinit_c_master_control |
| `jinit_color_converter` | `—` | `0x326470` | `0x665e30` | No | Yes | jinit_color_converter |
| `jinit_downsampler` | `—` | `0x319e20` | `0x665e38` | No | Yes | jinit_downsampler |
| `jinit_c_prep_controller` | `—` | `0x31a2a0` | `0x665e44` | No | Yes | jinit_c_prep_controller |
| `jinit_forward_dct` | `—` | `0x32d430` | `0x665e4c` | No | Yes | jinit_forward_dct |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x665e84` | Yes | No |  |
| `jinit_c_coef_controller` | `—` | `0x319940` | `0x665eac` | No | Yes | jinit_c_coef_controller |
| `jinit_c_main_controller` | `—` | `0x31a370` | `0x665eb8` | No | Yes | jinit_c_main_controller |
| `jinit_marker_writer` | `—` | `0x31ee00` | `0x665ec0` | No | Yes | jinit_marker_writer |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x665ed0` | Yes | No |  |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x665ee8` | Yes | No |  |
| `jinit_huff_encoder` | `—` | `0x31d2a0` | `0x665ef0` | No | Yes | jinit_huff_encoder |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940940` | — | — | DATA | No | Yes |
| `0x31f12c` | jinit_compress_master | — | COMPUTED_CALL | Yes | Yes |
| `0x87b898` | — | — | INDIRECTION | No | Yes |
| `0x8dd2f8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | jinit_compress_master | — | WRITE | Yes | Yes |
