# Function: `start_pass_coef`

| Property | Value |
| -------- | ----- |
| **Address** | `0x66adc8` |
| **Signature** | `void start_pass_coef(j_compress_ptr cinfo, J_BUF_MODE pass_mode)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 35 |
| **Body Range** | `0x66adc8` .. `0x66ae53` |

## Function Metadata

**Comment:**

JCTRANS.C:255
DWARF DIE: c6cf5e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x66adc8
 * Signature: void start_pass_coef(j_compress_ptr cinfo, J_BUF_MODE pass_mode)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: typedef j_compress_ptr jpeg_compress_struct * | typedef j_compress_ptr jpeg_compress_struct
 * TYPE: J_BUF_MODE | J_BUF_MODE
 * TYPE: int | int
 * TYPE: jpeg_c_coef_controller * | jpeg_c_coef_controller
 */

/* JCTRANS.C:255
   DWARF DIE: c6cf5e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void start_pass_coef(j_compress_ptr cinfo,J_BUF_MODE pass_mode)

{
  int iVar1;
  jpeg_c_coef_controller *pjVar2;
  
                    /* Unresolved local var: my_coef_ptr.conflict coef@[???] */
  pjVar2 = cinfo->coef;
  if (pass_mode != JBUF_CRANK_DEST) {
    cinfo->err->msg_code = 4;
    (*cinfo->err->error_exit)((j_common_ptr)cinfo);
  }
  *(undefined4 *)&pjVar2[1].start_pass = 0;
                    /* Begin: inline void start_iMCU_row(j_compress_ptr cinfo)
                       Unresolved local var: my_coef_ptr.conflict coef@[???] */
  pjVar2 = cinfo->coef;
  if (cinfo->comps_in_scan < 2) {
    if (*(uint *)&pjVar2[1].start_pass < cinfo->total_iMCU_rows - 1) {
      iVar1 = cinfo->cur_comp_info[0]->v_samp_factor;
    }
    else {
      iVar1 = cinfo->cur_comp_info[0]->last_row_height;
    }
  }
  else {
    iVar1 = 1;
  }
  *(int *)((long)&pjVar2[1].compress_data + 4) = iVar1;
  *(undefined8 *)((long)&pjVar2[1].start_pass + 4) = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x66add8` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x66add8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1b8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x66addc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 3 | `0x66ade0` | **CBRANCH** | `` | `(ram, 0x66ae00, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x66ade4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000001e, 8)` | Load value from memory address |
| 5 | `0x66ade4` | **PTRSUB** | `(unique, 0x1000001e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x66adf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4)` | Store value to memory address |
| 7 | `0x66adf0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x66adf4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000026, 8)` | Load value from memory address |
| 9 | `0x66adf4` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x66adf8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b6, 8)` | Load value from memory address |
| 11 | `0x66adf8` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x66adfc` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x100000be, 8)` | Indirect (virtual/computed) function call |
| 13 | `0x66adfc` | **CAST** | `(unique, 0x100000be, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 14 | `0x66ae00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c6, 8), (const, 0x0, 4)` | Store value to memory address |
| 15 | `0x66ae00` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x66ae00` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x66ae00` | **CAST** | `(unique, 0x100000c6, 8)` | `(unique, 0x10000036, 8)` | Type cast without changing bit representation |
| 18 | `0x66ae04` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x66ae04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x134, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x66ae08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x66ae08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1b8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x66ae10` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 23 | `0x66ae10` | **CBRANCH** | `` | `(ram, 0x66ae1c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 24 | `0x66ae14` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 25 | `0x66ae18` | **BRANCH** | `` | `(ram, 0x66ae40, 1)` | Unconditional jump to target address |
| 26 | `0x66ae1c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 27 | `0x66ae1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x130, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x66ae20` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000ce, 8)` | Load value from memory address |
| 29 | `0x66ae20` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x66ae20` | **PTRSUB** | `(unique, 0x1000005e, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x66ae20` | **CAST** | `(unique, 0x100000ce, 8)` | `(unique, 0x1000005e, 8)` | Type cast without changing bit representation |
| 32 | `0x66ae24` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x66ae24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x138, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x66ae28` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 35 | `0x66ae2c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 36 | `0x66ae30` | **CBRANCH** | `` | `(ram, 0x66ae3c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 37 | `0x66ae34` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 38 | `0x66ae34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x66ae38` | **BRANCH** | `` | `(ram, 0x66ae40, 1)` | Unconditional jump to target address |
| 40 | `0x66ae3c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 41 | `0x66ae3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x66ae40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4)` | Store value to memory address |
| 43 | `0x66ae40` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x66ae40` | **PTRADD** | `(unique, 0x1000007e, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x66ae40` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(unique, 0x1000007e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x66ae40` | **INT_ADD** | `(unique, 0x100000de, 8)` | `(unique, 0x100000d6, 8), (const, 0x4, 8)` | Integer addition |
| 47 | `0x66ae40` | **CAST** | `(unique, 0x100000d6, 8)` | `(unique, 0x10000086, 8)` | Type cast without changing bit representation |
| 48 | `0x66ae40` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000de, 8)` | Type cast without changing bit representation |
| 49 | `0x66ae44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 50 | `0x66ae44` | **PTRADD** | `(unique, 0x10000096, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x66ae44` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(unique, 0x10000096, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x66ae44` | **INT_ADD** | `(unique, 0x100000ee, 8)` | `(unique, 0x100000e6, 8), (const, 0x4, 8)` | Integer addition |
| 53 | `0x66ae44` | **CAST** | `(unique, 0x100000e6, 8)` | `(unique, 0x1000009e, 8)` | Type cast without changing bit representation |
| 54 | `0x66ae44` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100000ee, 8)` | Type cast without changing bit representation |
| 55 | `0x66ae50` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| cinfo | (register, 0x4000, 8) | ? | — | 205 | 226 | 21 |
| pass_mode | (register, 0x4008, 4) | ? | — | 27 | 27 | 0 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 111 | 193 | 82 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 115 | 193 | 78 |
| iVar1 | (register, 0x4048, 4) | ? | — | 70 | 193 | 123 |
| iVar1 | (register, 0x4048, 4) | ? | — | 193 | 195 | 2 |
| pjVar2 | (register, 0x4040, 8) | ? | — | 53 | 221 | 168 |
| pjVar2 | (register, 0x40a0, 8) | ? | — | 21 | 208 | 187 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cinfo | typedef j_compress_ptr jpeg_compress_struct * | 1 |
| pass_mode | J_BUF_MODE | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (register, 0x4048, 4) | 0x66ae40 | STORE@0x66ae40 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 23

## Decompiler AST

Nodes: 121 | Edges: 120

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x66adc8 | — |
| block_1 | BlockNode | B1 | 0x66ade4 | — |
| block_2 | BlockNode | B2 | 0x66ae00 | — |
| block_3 | BlockNode | B3 | 0x66ae1c | — |
| block_4 | BlockNode | B4 | 0x66ae3c | — |
| block_5 | BlockNode | B5 | 0x66ae34 | — |
| block_6 | BlockNode | B6 | 0x66ae14 | — |
| block_7 | BlockNode | B7 | 0x66ae40 | — |
| stmt_0 | StmtNode | load | 0x66add8 | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x66add8 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1b8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x66addc | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x2, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x66ade0 | 3 |
| expr_7 | ExprNode | None (ram, 0x66ae00, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | load | 0x66ade4 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000001e, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x66ade4 | 5 |
| expr_11 | ExprNode | (unique, 0x1000001e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | store | 0x66adf0 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x66adf0 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_16 | StmtNode | load | 0x66adf4 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000026, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x66adf4 | 9 |
| expr_19 | ExprNode | (unique, 0x10000026, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | load | 0x66adf8 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000b6, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x66adf8 | 11 |
| expr_23 | ExprNode | (unique, 0x100000b6, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | call | 0x66adfc | 12 |
| expr_25 | ExprNode | None (register, 0x4040, 8), (unique, 0x100000be, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x66adfc | 13 |
| expr_27 | ExprNode | (unique, 0x100000be, 8) (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | store | 0x66ae00 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c6, 8), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x66ae00 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x66ae00 | 16 |
| expr_33 | ExprNode | (unique, 0x10000036, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x66ae00 | 17 |
| expr_35 | ExprNode | (unique, 0x100000c6, 8) (unique, 0x10000036, 8) | — | — |
| stmt_36 | StmtNode | load | 0x66ae04 | 18 |
| expr_37 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x66ae04 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x134, 8) | — | — |
| stmt_40 | StmtNode | load | 0x66ae08 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x66ae08 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1b8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x66ae10 | 22 |
| expr_45 | ExprNode | (unique, 0x2b00, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x66ae10 | 23 |
| expr_47 | ExprNode | None (ram, 0x66ae1c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x66ae14 | 24 |
| expr_49 | ExprNode | (register, 0x4048, 4) (const, 0x1, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x66ae18 | 25 |
| expr_51 | ExprNode | None (ram, 0x66ae40, 1) | — | — |
| stmt_52 | StmtNode | load | 0x66ae1c | 26 |
| expr_53 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x66ae1c | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x130, 8) | — | — |
| stmt_56 | StmtNode | load | 0x66ae20 | 28 |
| expr_57 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000ce, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x66ae20 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x66ae20 | 30 |
| expr_61 | ExprNode | (unique, 0x1000005e, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x66ae20 | 31 |
| expr_63 | ExprNode | (unique, 0x100000ce, 8) (unique, 0x1000005e, 8) | — | — |
| stmt_64 | StmtNode | load | 0x66ae24 | 32 |
| expr_65 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x66ae24 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x138, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x66ae28 | 34 |
| expr_69 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x66ae2c | 35 |
| expr_71 | ExprNode | (register, 0x105, 1) (unique, 0x48f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x66ae30 | 36 |
| expr_73 | ExprNode | None (ram, 0x66ae3c, 1), (register, 0x105, 1) | — | — |
| stmt_74 | StmtNode | load | 0x66ae34 | 37 |
| expr_75 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x66ae34 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0xc, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x66ae38 | 39 |
| expr_79 | ExprNode | None (ram, 0x66ae40, 1) | — | — |
| stmt_80 | StmtNode | load | 0x66ae3c | 40 |
| expr_81 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x66ae3c | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x48, 8) | — | — |
| stmt_84 | StmtNode | store | 0x66ae40 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x66ae40 | 43 |
| expr_87 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x48f00, 4), (unique, 0... | — | — |
| stmt_88 | StmtNode | assignment | 0x66ae40 | 44 |
| expr_89 | ExprNode | (unique, 0x1000007e, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x66ae40 | 45 |
| expr_91 | ExprNode | (unique, 0x10000086, 8) (unique, 0x1000007e, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x66ae40 | 46 |
| expr_93 | ExprNode | (unique, 0x100000de, 8) (unique, 0x100000d6, 8), (const, 0x4, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x66ae40 | 47 |
| expr_95 | ExprNode | (unique, 0x100000d6, 8) (unique, 0x10000086, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x66ae40 | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000de, 8) | — | — |
| stmt_98 | StmtNode | store | 0x66ae44 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x66ae44 | 50 |
| expr_101 | ExprNode | (unique, 0x10000096, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x66ae44 | 51 |
| expr_103 | ExprNode | (unique, 0x1000009e, 8) (unique, 0x10000096, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x66ae44 | 52 |
| expr_105 | ExprNode | (unique, 0x100000ee, 8) (unique, 0x100000e6, 8), (const, 0x4, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x66ae44 | 53 |
| expr_107 | ExprNode | (unique, 0x100000e6, 8) (unique, 0x1000009e, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x66ae44 | 54 |
| expr_109 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100000ee, 8) | — | — |
| stmt_110 | StmtNode | return | 0x66ae50 | 55 |
| expr_111 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x66add8 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x66add8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1b8, 8) | inferred |
| 2 | 0x66addc | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x2, 4) | inferred |
| 3 | 0x66ade0 | if ((register, 0x108, 1)) goto (ram, 0x66ae00, 1) |  | (ram, 0x66ae00, 1), (register, 0x108, 1) | inferred |
| 4 | 0x66ade4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000001e, 8) | exact |
| 5 | 0x66ade4 | (unique, 0x1000001e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x66adf0 | *((unique, 0xc000, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4) | exact |
| 7 | 0x66adf0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 8 | 0x66adf4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000026, 8) | exact |
| 9 | 0x66adf4 | (unique, 0x10000026, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000026, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x66adf8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000b6, 8) | exact |
| 11 | 0x66adf8 | (unique, 0x100000b6, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000b6, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 12 | 0x66adfc | (register, 0x4040, 8)((unique, 0x100000be, 8)) |  | (register, 0x4040, 8), (unique, 0x100000be, 8) | inferred |
| 13 | 0x66adfc | (unique, 0x100000be, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000be, 8) | (register, 0x4000, 8) | inferred |
| 14 | 0x66ae00 | *((unique, 0x100000c6, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000c6, 8), (const, 0x0, 4) | exact |
| 15 | 0x66ae00 | (unique, 0xc000, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 16 | 0x66ae00 | (unique, 0x10000036, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000036, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x66ae00 | (unique, 0x100000c6, 8) = cast((unique, 0x10000036, 8)) | (unique, 0x100000c6, 8) | (unique, 0x10000036, 8) | inferred |
| 18 | 0x66ae04 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x66ae04 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x134, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x134, 8) | inferred |
| 20 | 0x66ae08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x66ae08 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1b8, 8) | inferred |
| 22 | 0x66ae10 | (unique, 0x2b00, 1) = int_sless((unique, 0x48f00, 4), (const, 0x2, 4)) | (unique, 0x2b00, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 23 | 0x66ae10 | if ((unique, 0x2b00, 1)) goto (ram, 0x66ae1c, 1) |  | (ram, 0x66ae1c, 1), (unique, 0x2b00, 1) | inferred |
| 24 | 0x66ae14 | (register, 0x4048, 4) = copy((const, 0x1, 4)) | (register, 0x4048, 4) | (const, 0x1, 4) | inferred |
| 25 | 0x66ae18 | branch((ram, 0x66ae40, 1)) |  | (ram, 0x66ae40, 1) | inferred |
| 26 | 0x66ae1c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 27 | 0x66ae1c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x130, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x130, 8) | inferred |
| 28 | 0x66ae20 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000ce, 8) | exact |
| 29 | 0x66ae20 | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 30 | 0x66ae20 | (unique, 0x1000005e, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000005e, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x66ae20 | (unique, 0x100000ce, 8) = cast((unique, 0x1000005e, 8)) | (unique, 0x100000ce, 8) | (unique, 0x1000005e, 8) | inferred |
| 32 | 0x66ae24 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x66ae24 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x138, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x138, 8) | inferred |
| 34 | 0x66ae28 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 35 | 0x66ae2c | (register, 0x105, 1) = int_less((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 36 | 0x66ae30 | if ((register, 0x105, 1)) goto (ram, 0x66ae3c, 1) |  | (ram, 0x66ae3c, 1), (register, 0x105, 1) | inferred |
| 37 | 0x66ae34 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 38 | 0x66ae34 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0xc, 8) | inferred |
| 39 | 0x66ae38 | branch((ram, 0x66ae40, 1)) |  | (ram, 0x66ae40, 1) | inferred |
| 40 | 0x66ae3c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 41 | 0x66ae3c | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x48, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x48, 8) | inferred |
| 42 | 0x66ae40 | *((unique, 0xc000, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | exact |
| 43 | 0x66ae40 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 44 | 0x66ae40 | (unique, 0x1000007e, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000007e, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 45 | 0x66ae40 | (unique, 0x10000086, 8) = ptrsub((unique, 0x1000007e, 8), (const, 0x8, 8)) | (unique, 0x10000086, 8) | (unique, 0x1000007e, 8), (const, 0x8, 8) | inferred |
| 46 | 0x66ae40 | (unique, 0x100000de, 8) = (unique, 0x100000d6, 8) + (const, 0x4, 8) | (unique, 0x100000de, 8) | (unique, 0x100000d6, 8), (const, 0x4, 8) | exact |
| 47 | 0x66ae40 | (unique, 0x100000d6, 8) = cast((unique, 0x10000086, 8)) | (unique, 0x100000d6, 8) | (unique, 0x10000086, 8) | inferred |
| 48 | 0x66ae40 | (unique, 0xc000, 8) = cast((unique, 0x100000de, 8)) | (unique, 0xc000, 8) | (unique, 0x100000de, 8) | inferred |
| 49 | 0x66ae44 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 50 | 0x66ae44 | (unique, 0x10000096, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000096, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 51 | 0x66ae44 | (unique, 0x1000009e, 8) = ptrsub((unique, 0x10000096, 8), (const, 0x0, 8)) | (unique, 0x1000009e, 8) | (unique, 0x10000096, 8), (const, 0x0, 8) | inferred |
| 52 | 0x66ae44 | (unique, 0x100000ee, 8) = (unique, 0x100000e6, 8) + (const, 0x4, 8) | (unique, 0x100000ee, 8) | (unique, 0x100000e6, 8), (const, 0x4, 8) | exact |
| 53 | 0x66ae44 | (unique, 0x100000e6, 8) = cast((unique, 0x1000009e, 8)) | (unique, 0x100000e6, 8) | (unique, 0x1000009e, 8) | inferred |
| 54 | 0x66ae44 | (unique, 0xcb00, 8) = cast((unique, 0x100000ee, 8)) | (unique, 0xcb00, 8) | (unique, 0x100000ee, 8) | inferred |
| 55 | 0x66ae50 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x66adc8\n0x66ade0"]
    BB1["Block 1\n0x66ade4\n0x66adfc"]
    BB2["Block 2\n0x66ae00\n0x66ae10"]
    BB3["Block 3\n0x66ae1c\n0x66ae30"]
    BB4["Block 4\n0x66ae3c\n0x66ae3c"]
    BB5["Block 5\n0x66ae34\n0x66ae38"]
    BB6["Block 6\n0x66ae14\n0x66ae18"]
    BB7["Block 7\n0x66ae40\n0x66ae50"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB7
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x66adc8 | 0x66ade0 | 0 | 2 |
| 1 | 0x66ade4 | 0x66adfc | 1 | 1 |
| 2 | 0x66ae00 | 0x66ae10 | 2 | 2 |
| 3 | 0x66ae1c | 0x66ae30 | 1 | 2 |
| 4 | 0x66ae3c | 0x66ae3c | 1 | 1 |
| 5 | 0x66ae34 | 0x66ae38 | 1 | 1 |
| 6 | 0x66ae14 | 0x66ae18 | 1 | 1 |
| 7 | 0x66ae40 | 0x66ae50 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x66adc8\n0x66ade3"]
    BB1["Block 1\n0x66ade4\n0x66adff"]
    BB2["Block 2\n0x66ae00\n0x66ae13"]
    BB3["Block 3\n0x66ae14\n0x66ae1b"]
    BB4["Block 4\n0x66ae1c\n0x66ae33"]
    BB5["Block 5\n0x66ae34\n0x66ae3b"]
    BB6["Block 6\n0x66ae3c\n0x66ae3f"]
    BB7["Block 7\n0x66ae40\n0x66ae53"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB7
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x66adc8 | 0x66ade3 | 7 |
| 1 | 0x66ade4 | 0x66adff | 7 |
| 2 | 0x66ae00 | 0x66ae13 | 5 |
| 3 | 0x66ae14 | 0x66ae1b | 2 |
| 4 | 0x66ae1c | 0x66ae33 | 6 |
| 5 | 0x66ae34 | 0x66ae3b | 2 |
| 6 | 0x66ae3c | 0x66ae3f | 1 |
| 7 | 0x66ae40 | 0x66ae53 | 5 |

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

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | cinfo | typedef j_compress_ptr jpeg_compress_... |
| parameter | pass_mode | J_BUF_MODE |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x100000c6, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    start_pass_coef["start_pass_coef"]
    None_callee[""]
    start_pass_coef --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66adfc` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87b9f8` | — | — | INDIRECTION | No | Yes |
| `0x8dd930` | — | — | DATA | No | Yes |
| `0x66aa30` | jpeg_write_coefficients | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | start_pass_coef | — | WRITE | Yes | Yes |
