# Function: `jpeg_write_m_header`

| Property | Value |
| -------- | ----- |
| **Address** | `0x662c88` |
| **Signature** | `void jpeg_write_m_header(j_compress_ptr cinfo, int marker, uint datalen)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 32 |
| **Body Range** | `0x662c88` .. `0x662d07` |

## Function Metadata

**Comment:**

Jcapimin.c:214
DWARF DIE: c42af9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x662c88
 * Signature: void jpeg_write_m_header(j_compress_ptr cinfo, int marker, uint datalen)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ? @ (register, 0x4018, 8) | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: typedef j_compress_ptr jpeg_compress_struct * | typedef j_compress_ptr jpeg_compress_struct
 */

/* Jcapimin.c:214
   DWARF DIE: c42af9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void jpeg_write_m_header(j_compress_ptr cinfo,int marker,uint datalen)

{
  if ((cinfo->next_scanline != 0) || (2 < cinfo->global_state - 0x65U)) {
    cinfo->err->msg_code = 0x14;
    (cinfo->err->msg_parm).i[0] = cinfo->global_state;
    (*cinfo->err->error_exit)((j_common_ptr)cinfo);
  }
                    /* WARNING: Could not recover jumptable at 0x00662d04. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*cinfo->marker->write_marker_header)(cinfo,marker,datalen);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x662c9c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x662c9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x662ca8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3 | `0x662ca8` | **CBRANCH** | `` | `(ram, 0x662cbc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 4 | `0x662cac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x662cac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x662cb0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x65, 4)` | Integer subtraction |
| 7 | `0x662cb4` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x2, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 8 | `0x662cb8` | **CBRANCH** | `` | `(ram, 0x662ce4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 9 | `0x662cbc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000027, 8)` | Load value from memory address |
| 10 | `0x662cbc` | **PTRSUB** | `(unique, 0x10000027, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x662cc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x14, 4)` | Store value to memory address |
| 12 | `0x662cc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x662ccc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 14 | `0x662ccc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x662cd0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000037, 8)` | Load value from memory address |
| 16 | `0x662cd0` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x662cd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000006f, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 18 | `0x662cd4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x662cd4` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 20 | `0x662cd8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000003f, 8)` | Load value from memory address |
| 21 | `0x662cd8` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x662cdc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000067, 8)` | Load value from memory address |
| 23 | `0x662cdc` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x662ce0` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x10000077, 8)` | Indirect (virtual/computed) function call |
| 25 | `0x662ce0` | **CAST** | `(unique, 0x10000077, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 26 | `0x662ce4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x662ce4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1c0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x662cf4` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x662cf4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x662d04` | **CALLIND** | `` | `(register, 0x4018, 8), (register, 0x4000, 8), (register, 0x4008, 4), ...` | Indirect (virtual/computed) function call |
| 31 | `0x662d04` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| STORE | Store value to memory address |
| CALLIND | Indirect (virtual/computed) function call |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| datalen | (register, 0x4010, 4) | ? | — | 90 | 90 | 0 |
| marker | (register, 0x4008, 4) | ? | — | 90 | 90 | 0 |
| cinfo | (register, 0x4000, 8) | ? | — | 90 | 214 | 124 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| datalen | uint | 1 |
| marker | int | 1 |
| cinfo | typedef j_compress_ptr jpeg_compress_struct * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 11

## Decompiler AST

Nodes: 69 | Edges: 68

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x662c88 | — |
| block_1 | BlockNode | B1 | 0x662cac | — |
| block_2 | BlockNode | B2 | 0x662cbc | — |
| block_3 | BlockNode | B3 | 0x662ce4 | — |
| stmt_0 | StmtNode | load | 0x662c9c | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x662c9c | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x120, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x662ca8 | 2 |
| expr_5 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x662ca8 | 3 |
| expr_7 | ExprNode | None (ram, 0x662cbc, 1), (unique, 0x31300, 1) | — | — |
| stmt_8 | StmtNode | load | 0x662cac | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x662cac | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x662cb0 | 6 |
| expr_13 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x65, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x662cb4 | 7 |
| expr_15 | ExprNode | (register, 0x105, 1) (const, 0x2, 4), (unique, 0x78c00, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x662cb8 | 8 |
| expr_17 | ExprNode | None (ram, 0x662ce4, 1), (register, 0x105, 1) | — | — |
| stmt_18 | StmtNode | load | 0x662cbc | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000027, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x662cbc | 10 |
| expr_21 | ExprNode | (unique, 0x10000027, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | store | 0x662cc8 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x14, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x662cc8 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_26 | StmtNode | load | 0x662ccc | 13 |
| expr_27 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x662ccc | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_30 | StmtNode | load | 0x662cd0 | 15 |
| expr_31 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000037, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x662cd0 | 16 |
| expr_33 | ExprNode | (unique, 0x10000037, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | store | 0x662cd4 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000006f, 8), (unique, 0x48f00, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x662cd4 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x2c, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x662cd4 | 19 |
| expr_39 | ExprNode | (unique, 0x1000006f, 8) (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | load | 0x662cd8 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000003f, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x662cd8 | 21 |
| expr_43 | ExprNode | (unique, 0x1000003f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | load | 0x662cdc | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000067, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x662cdc | 23 |
| expr_47 | ExprNode | (unique, 0x10000067, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | call | 0x662ce0 | 24 |
| expr_49 | ExprNode | None (register, 0x4040, 8), (unique, 0x10000077, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x662ce0 | 25 |
| expr_51 | ExprNode | (unique, 0x10000077, 8) (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | load | 0x662ce4 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x662ce4 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1c0, 8) | — | — |
| stmt_56 | StmtNode | load | 0x662cf4 | 28 |
| expr_57 | ExprNode | (register, 0x4018, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x662cf4 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_60 | StmtNode | call | 0x662d04 | 30 |
| expr_61 | ExprNode | None (register, 0x4018, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re... | — | — |
| stmt_62 | StmtNode | return | 0x662d04 | 31 |
| expr_63 | ExprNode | None (const, 0x1, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x662c9c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x662c9c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x120, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x120, 8) | inferred |
| 2 | 0x662ca8 | (unique, 0x31300, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 3 | 0x662ca8 | if ((unique, 0x31300, 1)) goto (ram, 0x662cbc, 1) |  | (ram, 0x662cbc, 1), (unique, 0x31300, 1) | inferred |
| 4 | 0x662cac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x662cac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 6 | 0x662cb0 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x65, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x65, 4) | exact |
| 7 | 0x662cb4 | (register, 0x105, 1) = int_less((const, 0x2, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x2, 4), (unique, 0x78c00, 4) | inferred |
| 8 | 0x662cb8 | if ((register, 0x105, 1)) goto (ram, 0x662ce4, 1) |  | (ram, 0x662ce4, 1), (register, 0x105, 1) | inferred |
| 9 | 0x662cbc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000027, 8) | exact |
| 10 | 0x662cbc | (unique, 0x10000027, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000027, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x662cc8 | *((unique, 0xc000, 8)) = (const, 0x14, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x14, 4) | exact |
| 12 | 0x662cc8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 13 | 0x662ccc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 14 | 0x662ccc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 15 | 0x662cd0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000037, 8) | exact |
| 16 | 0x662cd0 | (unique, 0x10000037, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000037, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x662cd4 | *((unique, 0x1000006f, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000006f, 8), (unique, 0x48f00, 4) | exact |
| 18 | 0x662cd4 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x2c, 8) | inferred |
| 19 | 0x662cd4 | (unique, 0x1000006f, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 4)) | (unique, 0x1000006f, 8) | (unique, 0xc000, 8), (const, 0x0, 4) | inferred |
| 20 | 0x662cd8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000003f, 8) | exact |
| 21 | 0x662cd8 | (unique, 0x1000003f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x662cdc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000067, 8) | exact |
| 23 | 0x662cdc | (unique, 0x10000067, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000067, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 24 | 0x662ce0 | (register, 0x4040, 8)((unique, 0x10000077, 8)) |  | (register, 0x4040, 8), (unique, 0x10000077, 8) | inferred |
| 25 | 0x662ce0 | (unique, 0x10000077, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000077, 8) | (register, 0x4000, 8) | inferred |
| 26 | 0x662ce4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x662ce4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1c0, 8) | inferred |
| 28 | 0x662cf4 | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x662cf4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 30 | 0x662d04 | (register, 0x4018, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4)) |  | (register, 0x4018, 8), (register, 0x4000, 8), (register, 0x4008, 4)... | inferred |
| 31 | 0x662d04 | return  |  | (const, 0x1, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x662c88\n0x662ca8"]
    BB1["Block 1\n0x662cac\n0x662cb8"]
    BB2["Block 2\n0x662cbc\n0x662ce0"]
    BB3["Block 3\n0x662ce4\n0x662d04"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x662c88 | 0x662ca8 | 0 | 2 |
| 1 | 0x662cac | 0x662cb8 | 1 | 2 |
| 2 | 0x662cbc | 0x662ce0 | 2 | 1 |
| 3 | 0x662ce4 | 0x662d04 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x662c88\n0x662cab"]
    BB1["Block 1\n0x662cac\n0x662cbb"]
    BB2["Block 2\n0x662cbc\n0x662ce3"]
    BB3["Block 3\n0x662ce4\n0x662d07"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x662c88 | 0x662cab | 9 |
| 1 | 0x662cac | 0x662cbb | 4 |
| 2 | 0x662cbc | 0x662ce3 | 10 |
| 3 | 0x662ce4 | 0x662d07 | 9 |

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
| parameter | datalen | uint |
| parameter | marker | int |
| parameter | cinfo | typedef j_compress_ptr jpeg_compress_... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000006f, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4018, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    jpeg_write_m_header["jpeg_write_m_header"]
    None_callee[""]
    jpeg_write_m_header --->|"indirect"| None_callee
    None_callee[""]
    jpeg_write_m_header --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x662ce0` | Yes | No |  |
| `(register, 0x4018, 8)` | `—` | `(register, 0x4018, 8)` | `0x662d04` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b7a8` | — | — | INDIRECTION | No | Yes |
| `0x8dce88` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | jpeg_write_m_header | — | WRITE | Yes | Yes |
