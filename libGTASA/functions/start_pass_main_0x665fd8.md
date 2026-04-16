# Function: `start_pass_main`

| Property | Value |
| -------- | ----- |
| **Address** | `0x665fd8` |
| **Signature** | `void start_pass_main(j_compress_ptr cinfo, J_BUF_MODE pass_mode)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x665fd8` .. `0x66601f` |

## Function Metadata

**Comment:**

JCMAINCT.C:69
DWARF DIE: c569f4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x665fd8
 * Signature: void start_pass_main(j_compress_ptr cinfo, J_BUF_MODE pass_mode)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * TYPE: J_BUF_MODE | J_BUF_MODE
 * TYPE: typedef j_compress_ptr jpeg_compress_struct * | typedef j_compress_ptr jpeg_compress_struct
 * TYPE: jpeg_c_main_controller * | jpeg_c_main_controller
 */

/* JCMAINCT.C:69
   DWARF DIE: c569f4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void start_pass_main(j_compress_ptr cinfo,J_BUF_MODE pass_mode)

{
  jpeg_c_main_controller *pjVar1;
  
                    /* Unresolved local var: my_main_ptr main@[???] */
  if (cinfo->raw_data_in != '\0') {
    return;
  }
  pjVar1 = cinfo->main;
  *(undefined1 *)&pjVar1[1].process_data = 0;
  pjVar1[1].start_pass = (_func_void_j_compress_ptr_J_BUF_MODE *)0x0;
  *(J_BUF_MODE *)((long)&pjVar1[1].process_data + 4) = pass_mode;
  if (pass_mode != JBUF_PASS_THRU) {
    cinfo->err->msg_code = 4;
                    /* WARNING: Could not recover jumptable at 0x0066600c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*cinfo->err->error_exit)((j_common_ptr)cinfo);
    return;
  }
  pjVar1->process_data = process_data_simple_main;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x665fd8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x665fd8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x665fdc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3 | `0x665fdc` | **CBRANCH** | `` | `(ram, 0x665fe4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x665fe0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 5 | `0x665fe4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x665fe4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1a8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x665fe8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000083, 8), (const, 0x0, 1)` | Store value to memory address |
| 8 | `0x665fe8` | **PTRADD** | `(unique, 0x10000023, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x665fe8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000023, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x665fe8` | **CAST** | `(unique, 0x10000083, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 11 | `0x665fec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000003b, 8), (const, 0x0, 8)` | Store value to memory address |
| 12 | `0x665fec` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x665fec` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x665ff0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4)` | Store value to memory address |
| 15 | `0x665ff0` | **PTRADD** | `(unique, 0x10000043, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x665ff0` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(unique, 0x10000043, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x665ff0` | **INT_ADD** | `(unique, 0x10000093, 8)` | `(unique, 0x1000008b, 8), (const, 0x4, 8)` | Integer addition |
| 18 | `0x665ff0` | **CAST** | `(unique, 0x1000008b, 8)` | `(unique, 0x1000004b, 8)` | Type cast without changing bit representation |
| 19 | `0x665ff0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000093, 8)` | Type cast without changing bit representation |
| 20 | `0x665ff4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 21 | `0x665ff4` | **CBRANCH** | `` | `(ram, 0x666010, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 22 | `0x665ff8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000005b, 8)` | Load value from memory address |
| 23 | `0x665ff8` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x666000` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4)` | Store value to memory address |
| 25 | `0x666000` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x666004` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000063, 8)` | Load value from memory address |
| 27 | `0x666004` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x666008` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000007b, 8)` | Load value from memory address |
| 29 | `0x666008` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x66600c` | **CALLIND** | `` | `(register, 0x4008, 8), (unique, 0x1000009b, 8)` | Indirect (virtual/computed) function call |
| 31 | `0x66600c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 32 | `0x66600c` | **CAST** | `(unique, 0x1000009b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 33 | `0x666018` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000000b, 8)` | Store value to memory address |
| 34 | `0x666018` | **PTRSUB** | `(unique, 0x1000000b, 8)` | `(const, 0x0, 8), (const, 0x666020, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x666018` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x66601c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| CALLIND | Indirect (virtual/computed) function call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pass_mode | (register, 0x4008, 4) | ? | — | 17 | 18 | 1 |
| cinfo | (register, 0x4000, 8) | ? | — | 66 | 83 | 17 |
| pjVar1 | (register, 0x4040, 8) | ? | — | 8 | 77 | 69 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pass_mode | J_BUF_MODE | 1 |
| cinfo | typedef j_compress_ptr jpeg_compress_struct * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 12

## Decompiler AST

Nodes: 80 | Edges: 79

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x665fd8 | — |
| block_1 | BlockNode | B1 | 0x665fe4 | — |
| block_2 | BlockNode | B2 | 0x666010 | — |
| block_3 | BlockNode | B3 | 0x665ff8 | — |
| block_4 | BlockNode | B4 | 0x665fe0 | — |
| stmt_0 | StmtNode | load | 0x665fd8 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x665fd8 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x100, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x665fdc | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x665fdc | 3 |
| expr_7 | ExprNode | None (ram, 0x665fe4, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | return | 0x665fe0 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x665fe4 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x665fe4 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1a8, 8) | — | — |
| stmt_14 | StmtNode | store | 0x665fe8 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000083, 8), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x665fe8 | 8 |
| expr_17 | ExprNode | (unique, 0x10000023, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x665fe8 | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000023, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x665fe8 | 10 |
| expr_21 | ExprNode | (unique, 0x10000083, 8) (unique, 0xbc00, 8) | — | — |
| stmt_22 | StmtNode | store | 0x665fec | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000003b, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x665fec | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x665fec | 13 |
| expr_27 | ExprNode | (unique, 0x1000003b, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | store | 0x665ff0 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x665ff0 | 15 |
| expr_31 | ExprNode | (unique, 0x10000043, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x665ff0 | 16 |
| expr_33 | ExprNode | (unique, 0x1000004b, 8) (unique, 0x10000043, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x665ff0 | 17 |
| expr_35 | ExprNode | (unique, 0x10000093, 8) (unique, 0x1000008b, 8), (const, 0x4, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x665ff0 | 18 |
| expr_37 | ExprNode | (unique, 0x1000008b, 8) (unique, 0x1000004b, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x665ff0 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000093, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x665ff4 | 20 |
| expr_41 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x665ff4 | 21 |
| expr_43 | ExprNode | None (ram, 0x666010, 1), (unique, 0x31500, 1) | — | — |
| stmt_44 | StmtNode | load | 0x665ff8 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000005b, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x665ff8 | 23 |
| expr_47 | ExprNode | (unique, 0x1000005b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | store | 0x666000 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x666000 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_52 | StmtNode | load | 0x666004 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000063, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x666004 | 27 |
| expr_55 | ExprNode | (unique, 0x10000063, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | load | 0x666008 | 28 |
| expr_57 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x1000007b, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x666008 | 29 |
| expr_59 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | call | 0x66600c | 30 |
| expr_61 | ExprNode | None (register, 0x4008, 8), (unique, 0x1000009b, 8) | — | — |
| stmt_62 | StmtNode | return | 0x66600c | 31 |
| expr_63 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x66600c | 32 |
| expr_65 | ExprNode | (unique, 0x1000009b, 8) (register, 0x4000, 8) | — | — |
| stmt_66 | StmtNode | store | 0x666018 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000000b, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x666018 | 34 |
| expr_69 | ExprNode | (unique, 0x1000000b, 8) (const, 0x0, 8), (const, 0x666020, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x666018 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | return | 0x66601c | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x665fd8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x665fd8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x100, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x100, 8) | inferred |
| 2 | 0x665fdc | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 3 | 0x665fdc | if ((unique, 0x31500, 1)) goto (ram, 0x665fe4, 1) |  | (ram, 0x665fe4, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x665fe0 | return  |  | (const, 0x0, 8) | inferred |
| 5 | 0x665fe4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x665fe4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1a8, 8) | inferred |
| 7 | 0x665fe8 | *((unique, 0x10000083, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000083, 8), (const, 0x0, 1) | exact |
| 8 | 0x665fe8 | (unique, 0x10000023, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000023, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 9 | 0x665fe8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000023, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000023, 8), (const, 0x8, 8) | inferred |
| 10 | 0x665fe8 | (unique, 0x10000083, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000083, 8) | (unique, 0xbc00, 8) | inferred |
| 11 | 0x665fec | *((unique, 0x1000003b, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000003b, 8), (const, 0x0, 8) | exact |
| 12 | 0x665fec | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 13 | 0x665fec | (unique, 0x1000003b, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 14 | 0x665ff0 | *((unique, 0xc000, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | exact |
| 15 | 0x665ff0 | (unique, 0x10000043, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000043, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 16 | 0x665ff0 | (unique, 0x1000004b, 8) = ptrsub((unique, 0x10000043, 8), (const, 0x8, 8)) | (unique, 0x1000004b, 8) | (unique, 0x10000043, 8), (const, 0x8, 8) | inferred |
| 17 | 0x665ff0 | (unique, 0x10000093, 8) = (unique, 0x1000008b, 8) + (const, 0x4, 8) | (unique, 0x10000093, 8) | (unique, 0x1000008b, 8), (const, 0x4, 8) | exact |
| 18 | 0x665ff0 | (unique, 0x1000008b, 8) = cast((unique, 0x1000004b, 8)) | (unique, 0x1000008b, 8) | (unique, 0x1000004b, 8) | inferred |
| 19 | 0x665ff0 | (unique, 0xc000, 8) = cast((unique, 0x10000093, 8)) | (unique, 0xc000, 8) | (unique, 0x10000093, 8) | inferred |
| 20 | 0x665ff4 | (unique, 0x31500, 1) = int_notequal((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 21 | 0x665ff4 | if ((unique, 0x31500, 1)) goto (ram, 0x666010, 1) |  | (ram, 0x666010, 1), (unique, 0x31500, 1) | inferred |
| 22 | 0x665ff8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000005b, 8) | exact |
| 23 | 0x665ff8 | (unique, 0x1000005b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x666000 | *((unique, 0xc000, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4) | exact |
| 25 | 0x666000 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 26 | 0x666004 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000063, 8) | exact |
| 27 | 0x666004 | (unique, 0x10000063, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000063, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x666008 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x1000007b, 8) | exact |
| 29 | 0x666008 | (unique, 0x1000007b, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000007b, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 30 | 0x66600c | (register, 0x4008, 8)((unique, 0x1000009b, 8)) |  | (register, 0x4008, 8), (unique, 0x1000009b, 8) | inferred |
| 31 | 0x66600c | return  |  | (const, 0x1, 4) | inferred |
| 32 | 0x66600c | (unique, 0x1000009b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000009b, 8) | (register, 0x4000, 8) | inferred |
| 33 | 0x666018 | *((unique, 0xc200, 8)) = (unique, 0x1000000b, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000000b, 8) | exact |
| 34 | 0x666018 | (unique, 0x1000000b, 8) = ptrsub((const, 0x0, 8), (const, 0x666020, 8)) | (unique, 0x1000000b, 8) | (const, 0x0, 8), (const, 0x666020, 8) | inferred |
| 35 | 0x666018 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 36 | 0x66601c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x665fd8\n0x665fdc"]
    BB1["Block 1\n0x665fe4\n0x665ff4"]
    BB2["Block 2\n0x666010\n0x66601c"]
    BB3["Block 3\n0x665ff8\n0x66600c"]
    BB4["Block 4\n0x665fe0\n0x665fe0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x665fd8 | 0x665fdc | 0 | 2 |
| 1 | 0x665fe4 | 0x665ff4 | 1 | 2 |
| 2 | 0x666010 | 0x66601c | 1 | 0 |
| 3 | 0x665ff8 | 0x66600c | 1 | 0 |
| 4 | 0x665fe0 | 0x665fe0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x665fd8\n0x665fdf"]
    BB1["Block 1\n0x665fe0\n0x665fe3"]
    BB2["Block 2\n0x665fe4\n0x665ff7"]
    BB3["Block 3\n0x665ff8\n0x66600f"]
    BB4["Block 4\n0x666010\n0x66601f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x665fd8 | 0x665fdf | 2 |
| 1 | 0x665fe0 | 0x665fe3 | 1 |
| 2 | 0x665fe4 | 0x665ff7 | 5 |
| 3 | 0x665ff8 | 0x66600f | 6 |
| 4 | 0x666010 | 0x66601f | 4 |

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
| parameter | pass_mode | J_BUF_MODE |
| parameter | cinfo | typedef j_compress_ptr jpeg_compress_... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0x10000083, 8) |
| global_write | addr: (unique, 0x1000003b, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4008, 8) |
| return | ['(const, 0x1, 4)'] |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    start_pass_main["start_pass_main"]
    None_callee[""]
    start_pass_main --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x66600c` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87b8a8` | — | — | INDIRECTION | No | Yes |
| `0x8dd340` | — | — | DATA | No | Yes |
| `0x665f30` | jinit_c_main_controller | — | DATA | No | Yes |
