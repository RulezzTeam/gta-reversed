# Function: `jpeg_std_error`

| Property | Value |
| -------- | ----- |
| **Address** | `0x671a30` |
| **Signature** | `jpeg_error_mgr * jpeg_std_error(jpeg_error_mgr * err)` |
| **Return Type** | `jpeg_error_mgr *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x671a30` .. `0x671a87` |

## Function Metadata

**Comment:**

JERROR.C:235
DWARF DIE: c9d668
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x671a30
 * Signature: jpeg_error_mgr * jpeg_std_error(jpeg_error_mgr * err)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: jpeg_error_mgr * | jpeg_error_mgr
 */

/* JERROR.C:235
   DWARF DIE: c9d668
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

jpeg_error_mgr * jpeg_std_error(jpeg_error_mgr *err)

{
  err->error_exit = error_exit;
  err->emit_message = emit_message;
  err->output_message = output_message;
  err->format_message = format_message;
  err->reset_error_mgr = reset_error_mgr;
  err->num_warnings = 0;
  err->jpeg_message_table = jpeg_std_message_table;
  err->trace_level = 0;
  err->msg_code = 0;
  err->last_jpeg_message = 1;
  err->addon_message_table = (char **)0x0;
  err->first_addon_message = 0;
  err->last_addon_message = 0;
  return err;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x671a44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000030, 8), (unique, 0x10000000, 8)` | Store value to memory address |
| 1 | `0x671a44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000008, 8)` | Store value to memory address |
| 2 | `0x671a44` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(const, 0x0, 8), (const, 0x671a88, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x671a44` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(const, 0x0, 8), (const, 0x671ab4, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x671a44` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x671a44` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x671a54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000010, 8)` | Store value to memory address |
| 7 | `0x671a54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000018, 8)` | Store value to memory address |
| 8 | `0x671a54` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(const, 0x0, 8), (const, 0x671b18, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x671a54` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(const, 0x0, 8), (const, 0x671b84, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x671a54` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x671a54` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x671a60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000020, 8)` | Store value to memory address |
| 13 | `0x671a60` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(const, 0x0, 8), (const, 0x671c54, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x671a60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x671a6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 16 | `0x671a6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000028, 8)` | Store value to memory address |
| 17 | `0x671a6c` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(const, 0x0, 8), (const, 0x931210, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x671a6c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x671a6c` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x671a74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 21 | `0x671a74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x671a78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 23 | `0x671a78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x671a7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 25 | `0x671a7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x671a80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 27 | `0x671a80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000090, 8), (const, 0x0, 4)` | Store value to memory address |
| 28 | `0x671a80` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x671a80` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x671a80` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(register, 0x4000, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x671a80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000098, 8), (const, 0x0, 4)` | Store value to memory address |
| 32 | `0x671a84` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| err | (register, 0x4000, 8) | ? | — | 87 | 108 | 21 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| err | jpeg_error_mgr * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| err | jpeg_error_mgr * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 14

## Decompiler AST

Nodes: 68 | Edges: 67

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x671a30 | — |
| stmt_0 | StmtNode | store | 0x671a44 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000030, 8), (unique, 0x10000000, 8) | — | — |
| stmt_2 | StmtNode | store | 0x671a44 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000008, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x671a44 | 2 |
| expr_5 | ExprNode | (unique, 0x10000000, 8) (const, 0x0, 8), (const, 0x671a88, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x671a44 | 3 |
| expr_7 | ExprNode | (unique, 0x10000008, 8) (const, 0x0, 8), (const, 0x671ab4, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x671a44 | 4 |
| expr_9 | ExprNode | (unique, 0x10000030, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x671a44 | 5 |
| expr_11 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | store | 0x671a54 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000010, 8) | — | — |
| stmt_14 | StmtNode | store | 0x671a54 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000018, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x671a54 | 8 |
| expr_17 | ExprNode | (unique, 0x10000010, 8) (const, 0x0, 8), (const, 0x671b18, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x671a54 | 9 |
| expr_19 | ExprNode | (unique, 0x10000018, 8) (const, 0x0, 8), (const, 0x671b84, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x671a54 | 10 |
| expr_21 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x671a54 | 11 |
| expr_23 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_24 | StmtNode | store | 0x671a60 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000020, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x671a60 | 13 |
| expr_27 | ExprNode | (unique, 0x10000020, 8) (const, 0x0, 8), (const, 0x671c54, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x671a60 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_30 | StmtNode | store | 0x671a6c | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | store | 0x671a6c | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000028, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x671a6c | 17 |
| expr_35 | ExprNode | (unique, 0x10000028, 8) (const, 0x0, 8), (const, 0x931210, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x671a6c | 18 |
| expr_37 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x671a6c | 19 |
| expr_39 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_40 | StmtNode | store | 0x671a74 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x671a74 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x7c, 8) | — | — |
| stmt_44 | StmtNode | store | 0x671a78 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x671a78 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_48 | StmtNode | store | 0x671a7c | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x671a7c | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_52 | StmtNode | store | 0x671a80 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | store | 0x671a80 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000090, 8), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x671a80 | 28 |
| expr_57 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x98, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x671a80 | 29 |
| expr_59 | ExprNode | (unique, 0x10000090, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x671a80 | 30 |
| expr_61 | ExprNode | (unique, 0x10000098, 8) (register, 0x4000, 8), (const, 0xa4, 8) | — | — |
| stmt_62 | StmtNode | store | 0x671a80 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000098, 8), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | return | 0x671a84 | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x671a44 | *((unique, 0x10000030, 8)) = (unique, 0x10000000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000030, 8), (unique, 0x10000000, 8) | exact |
| 1 | 0x671a44 | *((unique, 0x74100, 8)) = (unique, 0x10000008, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000008, 8) | exact |
| 2 | 0x671a44 | (unique, 0x10000000, 8) = ptrsub((const, 0x0, 8), (const, 0x671a88, 8)) | (unique, 0x10000000, 8) | (const, 0x0, 8), (const, 0x671a88, 8) | inferred |
| 3 | 0x671a44 | (unique, 0x10000008, 8) = ptrsub((const, 0x0, 8), (const, 0x671ab4, 8)) | (unique, 0x10000008, 8) | (const, 0x0, 8), (const, 0x671ab4, 8) | inferred |
| 4 | 0x671a44 | (unique, 0x10000030, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000030, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x671a44 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 6 | 0x671a54 | *((unique, 0xef00, 8)) = (unique, 0x10000010, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000010, 8) | exact |
| 7 | 0x671a54 | *((unique, 0x74100, 8)) = (unique, 0x10000018, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000018, 8) | exact |
| 8 | 0x671a54 | (unique, 0x10000010, 8) = ptrsub((const, 0x0, 8), (const, 0x671b18, 8)) | (unique, 0x10000010, 8) | (const, 0x0, 8), (const, 0x671b18, 8) | inferred |
| 9 | 0x671a54 | (unique, 0x10000018, 8) = ptrsub((const, 0x0, 8), (const, 0x671b84, 8)) | (unique, 0x10000018, 8) | (const, 0x0, 8), (const, 0x671b84, 8) | inferred |
| 10 | 0x671a54 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 11 | 0x671a54 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 12 | 0x671a60 | *((unique, 0xc200, 8)) = (unique, 0x10000020, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000020, 8) | exact |
| 13 | 0x671a60 | (unique, 0x10000020, 8) = ptrsub((const, 0x0, 8), (const, 0x671c54, 8)) | (unique, 0x10000020, 8) | (const, 0x0, 8), (const, 0x671c54, 8) | inferred |
| 14 | 0x671a60 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 15 | 0x671a6c | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 16 | 0x671a6c | *((unique, 0x74100, 8)) = (unique, 0x10000028, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000028, 8) | exact |
| 17 | 0x671a6c | (unique, 0x10000028, 8) = ptrsub((const, 0x0, 8), (const, 0x931210, 8)) | (unique, 0x10000028, 8) | (const, 0x0, 8), (const, 0x931210, 8) | inferred |
| 18 | 0x671a6c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 19 | 0x671a6c | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 20 | 0x671a74 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 21 | 0x671a74 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x7c, 8) | inferred |
| 22 | 0x671a78 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 23 | 0x671a78 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 24 | 0x671a7c | *((unique, 0xc000, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | exact |
| 25 | 0x671a7c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 26 | 0x671a80 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 27 | 0x671a80 | *((unique, 0x10000090, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000090, 8), (const, 0x0, 4) | exact |
| 28 | 0x671a80 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x98, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x98, 8) | inferred |
| 29 | 0x671a80 | (unique, 0x10000090, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0x10000090, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 30 | 0x671a80 | (unique, 0x10000098, 8) = ptrsub((register, 0x4000, 8), (const, 0xa4, 8)) | (unique, 0x10000098, 8) | (register, 0x4000, 8), (const, 0xa4, 8) | inferred |
| 31 | 0x671a80 | *((unique, 0x10000098, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000098, 8), (const, 0x0, 4) | exact |
| 32 | 0x671a84 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x671a30\n0x671a84"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x671a30 | 0x671a84 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x671a30\n0x671a87"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x671a30 | 0x671a87 | 22 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | err | jpeg_error_mgr * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000030, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x10000090, 8) |
| global_write | addr: (unique, 0x10000098, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    jpeg_std_error["jpeg_std_error"]
    jpeg_std_error_caller["jpeg_std_error"]
    jpeg_std_error_caller --> jpeg_std_error
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `jpeg_std_error` | `—` | `0x326fd0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944898` | — | — | DATA | No | Yes |
| `0x326fdc` | jpeg_std_error | — | COMPUTED_CALL | Yes | Yes |
| `0x87bc70` | — | — | INDIRECTION | No | Yes |
| `0x8de3d0` | — | — | DATA | No | Yes |
