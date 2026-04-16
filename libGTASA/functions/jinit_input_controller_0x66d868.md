# Function: `jinit_input_controller`

| Property | Value |
| -------- | ----- |
| **Address** | `0x66d868` |
| **Signature** | `void jinit_input_controller(j_decompress_ptr cinfo)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 29 |
| **Body Range** | `0x66d868` .. `0x66d8db` |

## Function Metadata

**Comment:**

JDINPUT.C:361
DWARF DIE: c86572
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x66d868
 * Signature: void jinit_input_controller(j_decompress_ptr cinfo)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: typedef j_decompress_ptr jpeg_decompress_struct * | typedef j_decompress_ptr jpeg_decompress_struct
 * TYPE: jpeg_input_controller * | jpeg_input_controller
 */

/* JDINPUT.C:361
   DWARF DIE: c86572
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void jinit_input_controller(j_decompress_ptr cinfo)

{
  jpeg_input_controller *pjVar1;
  
                    /* Unresolved local var: my_inputctl_ptr inputctl@[???] */
  pjVar1 = (*cinfo->mem->alloc_small)((j_common_ptr)cinfo,0,0x30);
  cinfo->inputctl = pjVar1;
  pjVar1->has_multiple_scans = '\0';
  pjVar1->eoi_reached = '\0';
  pjVar1->consume_input = consume_markers;
  pjVar1->finish_input_pass = finish_input_pass;
  pjVar1->start_input_pass = start_input_pass;
  pjVar1->reset_input_controller = reset_input_controller;
  *(undefined1 *)&pjVar1[1].consume_input = 1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x66d878` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x66d878` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x66d884` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000039, 8)` | Load value from memory address |
| 3 | `0x66d884` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x66d888` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (unique, 0x10000095, 8), (const, 0x0, 4), (con...` | Indirect (virtual/computed) function call |
| 5 | `0x66d888` | **CAST** | `(unique, 0x10000095, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 6 | `0x66d8b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 7 | `0x66d8b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x220, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x66d8bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000085, 8), (const, 0x0, 1)` | Store value to memory address |
| 9 | `0x66d8bc` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x66d8bc` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(register, 0x4000, 8), (const, 0x21, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x66d8bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000008d, 8), (const, 0x0, 1)` | Store value to memory address |
| 12 | `0x66d8c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000051, 8), (unique, 0x10000011, 8)` | Store value to memory address |
| 13 | `0x66d8c0` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(const, 0x0, 8), (const, 0x66d8dc, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x66d8c0` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x66d8c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000029, 8)` | Store value to memory address |
| 16 | `0x66d8c4` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(const, 0x0, 8), (const, 0x66defc, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x66d8c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x66d8c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000009, 8), (unique, 0x10000021, 8)` | Store value to memory address |
| 19 | `0x66d8c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x10000019, 8)` | Store value to memory address |
| 20 | `0x66d8c8` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(const, 0x0, 8), (const, 0x66dc24, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x66d8c8` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(const, 0x0, 8), (const, 0x66dc7c, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x66d8c8` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x66d8c8` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x66d8cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000009d, 8), (const, 0x1, 1)` | Store value to memory address |
| 25 | `0x66d8cc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x66d8cc` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x66d8cc` | **CAST** | `(unique, 0x1000009d, 8)` | `(unique, 0x10000079, 8)` | Type cast without changing bit representation |
| 28 | `0x66d8d8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| cinfo | (register, 0x4000, 8) | ? | — | 130 | 144 | 14 |
| pjVar1 | (register, 0x4000, 8) | ? | — | 28 | 142 | 114 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cinfo | typedef j_decompress_ptr jpeg_decompress_struct * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 12

## Decompiler AST

Nodes: 60 | Edges: 59

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x66d868 | — |
| stmt_0 | StmtNode | load | 0x66d878 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x66d878 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | load | 0x66d884 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000039, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x66d884 | 3 |
| expr_7 | ExprNode | (unique, 0x10000039, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | call | 0x66d888 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (unique, 0x10000095, 8), (const,... | — | — |
| stmt_10 | StmtNode | assignment | 0x66d888 | 5 |
| expr_11 | ExprNode | (unique, 0x10000095, 8) (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | store | 0x66d8b8 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x66d8b8 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x220, 8) | — | — |
| stmt_16 | StmtNode | store | 0x66d8bc | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000085, 8), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x66d8bc | 9 |
| expr_19 | ExprNode | (unique, 0x10000085, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x66d8bc | 10 |
| expr_21 | ExprNode | (unique, 0x1000008d, 8) (register, 0x4000, 8), (const, 0x21, 8) | — | — |
| stmt_22 | StmtNode | store | 0x66d8bc | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000008d, 8), (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | store | 0x66d8c0 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000051, 8), (unique, 0x10000011, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x66d8c0 | 13 |
| expr_27 | ExprNode | (unique, 0x10000011, 8) (const, 0x0, 8), (const, 0x66d8dc, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x66d8c0 | 14 |
| expr_29 | ExprNode | (unique, 0x10000051, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | store | 0x66d8c4 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000029, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x66d8c4 | 16 |
| expr_33 | ExprNode | (unique, 0x10000029, 8) (const, 0x0, 8), (const, 0x66defc, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x66d8c4 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_36 | StmtNode | store | 0x66d8c8 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000009, 8), (unique, 0x10000021, 8) | — | — |
| stmt_38 | StmtNode | store | 0x66d8c8 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x10000019, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x66d8c8 | 20 |
| expr_41 | ExprNode | (unique, 0x10000019, 8) (const, 0x0, 8), (const, 0x66dc24, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x66d8c8 | 21 |
| expr_43 | ExprNode | (unique, 0x10000021, 8) (const, 0x0, 8), (const, 0x66dc7c, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x66d8c8 | 22 |
| expr_45 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x66d8c8 | 23 |
| expr_47 | ExprNode | (unique, 0x10000009, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_48 | StmtNode | store | 0x66d8cc | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000009d, 8), (const, 0x1, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x66d8cc | 25 |
| expr_51 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x66d8cc | 26 |
| expr_53 | ExprNode | (unique, 0x10000079, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x66d8cc | 27 |
| expr_55 | ExprNode | (unique, 0x1000009d, 8) (unique, 0x10000079, 8) | — | — |
| stmt_56 | StmtNode | return | 0x66d8d8 | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x66d878 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x66d878 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x66d884 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000039, 8) | exact |
| 3 | 0x66d884 | (unique, 0x10000039, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000039, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 4 | 0x66d888 | (register, 0x4000, 8) = (register, 0x4040, 8)((unique, 0x10000095, 8), (const, 0x0, 4), (const, 0x30, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (unique, 0x10000095, 8), (const, 0x0, 4), (c... | inferred |
| 5 | 0x66d888 | (unique, 0x10000095, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000095, 8) | (register, 0x4000, 8) | inferred |
| 6 | 0x66d8b8 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 7 | 0x66d8b8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x220, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x220, 8) | inferred |
| 8 | 0x66d8bc | *((unique, 0x10000085, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000085, 8), (const, 0x0, 1) | exact |
| 9 | 0x66d8bc | (unique, 0x10000085, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000085, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 10 | 0x66d8bc | (unique, 0x1000008d, 8) = ptrsub((register, 0x4000, 8), (const, 0x21, 8)) | (unique, 0x1000008d, 8) | (register, 0x4000, 8), (const, 0x21, 8) | inferred |
| 11 | 0x66d8bc | *((unique, 0x1000008d, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000008d, 8), (const, 0x0, 1) | exact |
| 12 | 0x66d8c0 | *((unique, 0x10000051, 8)) = (unique, 0x10000011, 8) |  | (const, 0x1b1, 4), (unique, 0x10000051, 8), (unique, 0x10000011, 8) | exact |
| 13 | 0x66d8c0 | (unique, 0x10000011, 8) = ptrsub((const, 0x0, 8), (const, 0x66d8dc, 8)) | (unique, 0x10000011, 8) | (const, 0x0, 8), (const, 0x66d8dc, 8) | inferred |
| 14 | 0x66d8c0 | (unique, 0x10000051, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000051, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x66d8c4 | *((unique, 0xc200, 8)) = (unique, 0x10000029, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000029, 8) | exact |
| 16 | 0x66d8c4 | (unique, 0x10000029, 8) = ptrsub((const, 0x0, 8), (const, 0x66defc, 8)) | (unique, 0x10000029, 8) | (const, 0x0, 8), (const, 0x66defc, 8) | inferred |
| 17 | 0x66d8c4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 18 | 0x66d8c8 | *((unique, 0x10000009, 8)) = (unique, 0x10000021, 8) |  | (const, 0x1b1, 4), (unique, 0x10000009, 8), (unique, 0x10000021, 8) | exact |
| 19 | 0x66d8c8 | *((unique, 0xcb00, 8)) = (unique, 0x10000019, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x10000019, 8) | exact |
| 20 | 0x66d8c8 | (unique, 0x10000019, 8) = ptrsub((const, 0x0, 8), (const, 0x66dc24, 8)) | (unique, 0x10000019, 8) | (const, 0x0, 8), (const, 0x66dc24, 8) | inferred |
| 21 | 0x66d8c8 | (unique, 0x10000021, 8) = ptrsub((const, 0x0, 8), (const, 0x66dc7c, 8)) | (unique, 0x10000021, 8) | (const, 0x0, 8), (const, 0x66dc7c, 8) | inferred |
| 22 | 0x66d8c8 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 23 | 0x66d8c8 | (unique, 0x10000009, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000009, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 24 | 0x66d8cc | *((unique, 0x1000009d, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x1000009d, 8), (const, 0x1, 1) | exact |
| 25 | 0x66d8cc | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 26 | 0x66d8cc | (unique, 0x10000079, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000079, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 27 | 0x66d8cc | (unique, 0x1000009d, 8) = cast((unique, 0x10000079, 8)) | (unique, 0x1000009d, 8) | (unique, 0x10000079, 8) | inferred |
| 28 | 0x66d8d8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x66d868\n0x66d8d8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x66d868 | 0x66d8d8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x66d868\n0x66d8db"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x66d868 | 0x66d8db | 29 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | cinfo | typedef j_decompress_ptr jpeg_decompr... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000085, 8) |
| global_write | addr: (unique, 0x1000008d, 8) |
| global_write | addr: (unique, 0x10000051, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000009, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x1000009d, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    jinit_input_controller["jinit_input_controller"]
    jinit_input_controller_caller["jinit_input_controller"]
    jinit_input_controller_caller --> jinit_input_controller
    None_callee[""]
    jinit_input_controller --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `jinit_input_controller` | `—` | `0x321320` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66d888` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941a40` | — | — | DATA | No | Yes |
| `0x32132c` | jinit_input_controller | — | COMPUTED_CALL | Yes | Yes |
| `0x87bb48` | — | — | INDIRECTION | No | Yes |
| `0x8ddeb0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | jinit_input_controller | — | WRITE | Yes | Yes |
