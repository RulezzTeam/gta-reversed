# Function: `jpeg_read_header`

| Property | Value |
| -------- | ----- |
| **Address** | `0x66b29c` |
| **Signature** | `int jpeg_read_header(j_decompress_ptr cinfo, boolean require_image)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 40 |
| **Body Range** | `0x66b29c` .. `0x66b33b` |

## Function Metadata

**Comment:**

Jdapimin.c:241
DWARF DIE: c6f62a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x66b29c
 * Signature: int jpeg_read_header(j_decompress_ptr cinfo, boolean require_image)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: jpeg_consume_input @ 0x66b33c | (global)
 * CALLEE: jpeg_abort @ 0x3200c0 | (global)
 * TYPE: typedef boolean uchar | typedef boolean uchar
 * TYPE: typedef j_decompress_ptr jpeg_decompress_struct * | typedef j_decompress_ptr jpeg_decompress_struct
 * TYPE: int | int
 */

/* Jdapimin.c:241
   DWARF DIE: c6f62a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int jpeg_read_header(j_decompress_ptr cinfo,boolean require_image)

{
  int iVar1;
  
                    /* Unresolved local var: int retcode@[???] */
  if ((cinfo->global_state & 0xfffffffeU) != 200) {
    cinfo->err->msg_code = 0x14;
    (cinfo->err->msg_parm).i[0] = cinfo->global_state;
    (*cinfo->err->error_exit)((j_common_ptr)cinfo);
  }
  iVar1 = jpeg_consume_input(cinfo);
  if (iVar1 == 2) {
    if (require_image != '\0') {
      cinfo->err->msg_code = 0x33;
      (*cinfo->err->error_exit)((j_common_ptr)cinfo);
    }
    jpeg_abort((j_common_ptr)cinfo);
    iVar1 = 2;
  }
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x66b2ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x66b2ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x66b2b4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| 3 | `0x66b2b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0xc8, 4)` | Integer inequality comparison (!=) |
| 4 | `0x66b2bc` | **CBRANCH** | `` | `(ram, 0x66b2e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x66b2c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000036, 8)` | Load value from memory address |
| 6 | `0x66b2c0` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x66b2cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x14, 4)` | Store value to memory address |
| 8 | `0x66b2cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x66b2d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x66b2d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x66b2d4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000046, 8)` | Load value from memory address |
| 12 | `0x66b2d4` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x66b2d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000008e, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 14 | `0x66b2d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x66b2d8` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 16 | `0x66b2dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000004e, 8)` | Load value from memory address |
| 17 | `0x66b2dc` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x66b2e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000076, 8)` | Load value from memory address |
| 19 | `0x66b2e0` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x66b2e4` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x10000096, 8)` | Indirect (virtual/computed) function call |
| 21 | `0x66b2e4` | **CAST** | `(unique, 0x10000096, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 22 | `0x66b2ec` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x66b33c, 8), (register, 0x4000, 8)` | Direct function call |
| 23 | `0x66b2f0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 24 | `0x66b2f4` | **CBRANCH** | `` | `(ram, 0x66b300, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x66b304` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 26 | `0x66b304` | **CBRANCH** | `` | `(ram, 0x66b324, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 27 | `0x66b308` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000056, 8)` | Load value from memory address |
| 28 | `0x66b308` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x66b314` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x33, 4)` | Store value to memory address |
| 30 | `0x66b314` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x66b318` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000005e, 8)` | Load value from memory address |
| 32 | `0x66b318` | **PTRSUB** | `(unique, 0x1000005e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x66b31c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000086, 8)` | Load value from memory address |
| 34 | `0x66b31c` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x66b320` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x1000009e, 8)` | Indirect (virtual/computed) function call |
| 36 | `0x66b320` | **CAST** | `(unique, 0x1000009e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 37 | `0x66b328` | **CALL** | `` | `(ram, 0x3200c0, 8), (unique, 0x100000a6, 8)` | Direct function call |
| 38 | `0x66b328` | **CAST** | `(unique, 0x100000a6, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 39 | `0x66b32c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 40 | `0x66b330` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x66b338` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 42 | `0x66b338` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| CALLIND | Indirect (virtual/computed) function call |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| require_image | (register, 0x4008, 1) | ? | — | 99 | 99 | 0 |
| cinfo | (register, 0x4000, 8) | ? | — | 59 | 308 | 249 |
| iVar1 | (register, 0x4000, 4) | ? | — | 208 | 260 | 52 |
| iVar1 | (register, 0x4000, 4) | ? | — | 260 | 261 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 59 | 260 | 201 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| require_image | typedef boolean uchar | 1 |
| cinfo | typedef j_decompress_ptr jpeg_decompress_struct * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | 0x66b330 | COPY@0x66b338 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 19

## Decompiler AST

Nodes: 94 | Edges: 93

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x66b29c | — |
| block_1 | BlockNode | B1 | 0x66b2c0 | — |
| block_2 | BlockNode | B2 | 0x66b2e8 | — |
| block_3 | BlockNode | B3 | 0x66b300 | — |
| block_4 | BlockNode | B4 | 0x66b308 | — |
| block_5 | BlockNode | B5 | 0x66b324 | — |
| block_6 | BlockNode | B6 | 0x66b330 | — |
| stmt_0 | StmtNode | load | 0x66b2ac | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x66b2ac | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x66b2b4 | 2 |
| expr_5 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0xfffffffe, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x66b2b8 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0xc8, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x66b2bc | 4 |
| expr_9 | ExprNode | None (ram, 0x66b2e8, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | load | 0x66b2c0 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000036, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x66b2c0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000036, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | store | 0x66b2cc | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x14, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x66b2cc | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_18 | StmtNode | load | 0x66b2d0 | 9 |
| expr_19 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x66b2d0 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_22 | StmtNode | load | 0x66b2d4 | 11 |
| expr_23 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000046, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x66b2d4 | 12 |
| expr_25 | ExprNode | (unique, 0x10000046, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | store | 0x66b2d8 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000008e, 8), (unique, 0x48f00, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x66b2d8 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x2c, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x66b2d8 | 15 |
| expr_31 | ExprNode | (unique, 0x1000008e, 8) (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | load | 0x66b2dc | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000004e, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x66b2dc | 17 |
| expr_35 | ExprNode | (unique, 0x1000004e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | load | 0x66b2e0 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000076, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x66b2e0 | 19 |
| expr_39 | ExprNode | (unique, 0x10000076, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | call | 0x66b2e4 | 20 |
| expr_41 | ExprNode | None (register, 0x4040, 8), (unique, 0x10000096, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x66b2e4 | 21 |
| expr_43 | ExprNode | (unique, 0x10000096, 8) (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | call | 0x66b2ec | 22 |
| expr_45 | ExprNode | (register, 0x4000, 4) (ram, 0x66b33c, 8), (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x66b2f0 | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x66b2f4 | 24 |
| expr_49 | ExprNode | None (ram, 0x66b300, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x66b304 | 25 |
| expr_51 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 1), (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | branch | 0x66b304 | 26 |
| expr_53 | ExprNode | None (ram, 0x66b324, 1), (unique, 0x31500, 1) | — | — |
| stmt_54 | StmtNode | load | 0x66b308 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000056, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x66b308 | 28 |
| expr_57 | ExprNode | (unique, 0x10000056, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | store | 0x66b314 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x33, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x66b314 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_62 | StmtNode | load | 0x66b318 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000005e, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x66b318 | 32 |
| expr_65 | ExprNode | (unique, 0x1000005e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | load | 0x66b31c | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000086, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x66b31c | 34 |
| expr_69 | ExprNode | (unique, 0x10000086, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | call | 0x66b320 | 35 |
| expr_71 | ExprNode | None (register, 0x4040, 8), (unique, 0x1000009e, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x66b320 | 36 |
| expr_73 | ExprNode | (unique, 0x1000009e, 8) (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | call | 0x66b328 | 37 |
| expr_75 | ExprNode | None (ram, 0x3200c0, 8), (unique, 0x100000a6, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x66b328 | 38 |
| expr_77 | ExprNode | (unique, 0x100000a6, 8) (register, 0x4000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x66b32c | 39 |
| expr_79 | ExprNode | (register, 0x4000, 4) (const, 0x2, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x66b330 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_82 | StmtNode | return | 0x66b338 | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x66b338 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x66b2ac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x66b2ac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 2 | 0x66b2b4 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xfffffffe, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xfffffffe, 4) | inferred |
| 3 | 0x66b2b8 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 4), (const, 0xc8, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0xc8, 4) | inferred |
| 4 | 0x66b2bc | if ((register, 0x108, 1)) goto (ram, 0x66b2e8, 1) |  | (ram, 0x66b2e8, 1), (register, 0x108, 1) | inferred |
| 5 | 0x66b2c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000036, 8) | exact |
| 6 | 0x66b2c0 | (unique, 0x10000036, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000036, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x66b2cc | *((unique, 0xc000, 8)) = (const, 0x14, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x14, 4) | exact |
| 8 | 0x66b2cc | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 9 | 0x66b2d0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x66b2d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 11 | 0x66b2d4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000046, 8) | exact |
| 12 | 0x66b2d4 | (unique, 0x10000046, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000046, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x66b2d8 | *((unique, 0x1000008e, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000008e, 8), (unique, 0x48f00, 4) | exact |
| 14 | 0x66b2d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x2c, 8) | inferred |
| 15 | 0x66b2d8 | (unique, 0x1000008e, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 4)) | (unique, 0x1000008e, 8) | (unique, 0xc000, 8), (const, 0x0, 4) | inferred |
| 16 | 0x66b2dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000004e, 8) | exact |
| 17 | 0x66b2dc | (unique, 0x1000004e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x66b2e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000076, 8) | exact |
| 19 | 0x66b2e0 | (unique, 0x10000076, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000076, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 20 | 0x66b2e4 | (register, 0x4040, 8)((unique, 0x10000096, 8)) |  | (register, 0x4040, 8), (unique, 0x10000096, 8) | inferred |
| 21 | 0x66b2e4 | (unique, 0x10000096, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000096, 8) | (register, 0x4000, 8) | inferred |
| 22 | 0x66b2ec | (register, 0x4000, 4) = (ram, 0x66b33c, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x66b33c, 8), (register, 0x4000, 8) | inferred |
| 23 | 0x66b2f0 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 24 | 0x66b2f4 | if ((register, 0x108, 1)) goto (ram, 0x66b300, 1) |  | (ram, 0x66b300, 1), (register, 0x108, 1) | inferred |
| 25 | 0x66b304 | (unique, 0x31500, 1) = int_notequal((register, 0x4008, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4008, 1), (const, 0x0, 1) | inferred |
| 26 | 0x66b304 | if ((unique, 0x31500, 1)) goto (ram, 0x66b324, 1) |  | (ram, 0x66b324, 1), (unique, 0x31500, 1) | inferred |
| 27 | 0x66b308 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000056, 8) | exact |
| 28 | 0x66b308 | (unique, 0x10000056, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000056, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x66b314 | *((unique, 0xc000, 8)) = (const, 0x33, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x33, 4) | exact |
| 30 | 0x66b314 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 31 | 0x66b318 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000005e, 8) | exact |
| 32 | 0x66b318 | (unique, 0x1000005e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x66b31c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000086, 8) | exact |
| 34 | 0x66b31c | (unique, 0x10000086, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000086, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 35 | 0x66b320 | (register, 0x4040, 8)((unique, 0x1000009e, 8)) |  | (register, 0x4040, 8), (unique, 0x1000009e, 8) | inferred |
| 36 | 0x66b320 | (unique, 0x1000009e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000009e, 8) | (register, 0x4000, 8) | inferred |
| 37 | 0x66b328 | (ram, 0x3200c0, 8)((unique, 0x100000a6, 8)) |  | (ram, 0x3200c0, 8), (unique, 0x100000a6, 8) | inferred |
| 38 | 0x66b328 | (unique, 0x100000a6, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000a6, 8) | (register, 0x4000, 8) | inferred |
| 39 | 0x66b32c | (register, 0x4000, 4) = copy((const, 0x2, 4)) | (register, 0x4000, 4) | (const, 0x2, 4) | inferred |
| 40 | 0x66b330 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 41 | 0x66b338 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 42 | 0x66b338 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x66b29c\n0x66b2bc"]
    BB1["Block 1\n0x66b2c0\n0x66b2e4"]
    BB2["Block 2\n0x66b2e8\n0x66b2f4"]
    BB3["Block 3\n0x66b300\n0x66b304"]
    BB4["Block 4\n0x66b308\n0x66b320"]
    BB5["Block 5\n0x66b324\n0x66b32c"]
    BB6["Block 6\n0x66b330\n0x66b338"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x66b29c | 0x66b2bc | 0 | 2 |
| 1 | 0x66b2c0 | 0x66b2e4 | 1 | 1 |
| 2 | 0x66b2e8 | 0x66b2f4 | 2 | 2 |
| 3 | 0x66b300 | 0x66b304 | 1 | 2 |
| 4 | 0x66b308 | 0x66b320 | 1 | 1 |
| 5 | 0x66b324 | 0x66b32c | 2 | 1 |
| 6 | 0x66b330 | 0x66b338 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x66b29c\n0x66b2bf"]
    BB1["Block 1\n0x66b2c0\n0x66b2e7"]
    BB2["Block 2\n0x66b2e8\n0x66b2f7"]
    BB3["Block 3\n0x66b2f8\n0x66b2ff"]
    BB4["Block 4\n0x66b300\n0x66b307"]
    BB5["Block 5\n0x66b308\n0x66b323"]
    BB6["Block 6\n0x66b324\n0x66b32f"]
    BB7["Block 7\n0x66b330\n0x66b33b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB7
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x66b29c | 0x66b2bf | 9 |
| 1 | 0x66b2c0 | 0x66b2e7 | 10 |
| 2 | 0x66b2e8 | 0x66b2f7 | 4 |
| 3 | 0x66b2f8 | 0x66b2ff | 2 |
| 4 | 0x66b300 | 0x66b307 | 2 |
| 5 | 0x66b308 | 0x66b323 | 7 |
| 6 | 0x66b324 | 0x66b32f | 3 |
| 7 | 0x66b330 | 0x66b33b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 2 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | require_image | typedef boolean uchar |
| parameter | cinfo | typedef j_decompress_ptr jpeg_decompr... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000008e, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x66b33c, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x3200c0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    jpeg_read_header["jpeg_read_header"]
    jpeg_read_header_caller["jpeg_read_header"]
    jpeg_read_header_caller --> jpeg_read_header
    None_callee[""]
    jpeg_read_header --->|"indirect"| None_callee
    jpeg_consume_input_callee["jpeg_consume_input"]
    jpeg_read_header -->|"call"| jpeg_consume_input_callee
    None_callee[""]
    jpeg_read_header --->|"indirect"| None_callee
    jpeg_abort_callee["jpeg_abort"]
    jpeg_read_header -->|"call"| jpeg_abort_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `jpeg_read_header` | `—` | `0x32cb60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66b2e4` | Yes | No |  |
| `jpeg_consume_input` | `—` | `0x66b33c` | `0x66b2ec` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66b320` | Yes | No |  |
| `jpeg_abort` | `—` | `0x3200c0` | `0x66b328` | No | Yes | jpeg_abort |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947660` | — | — | DATA | No | Yes |
| `0x32cb6c` | jpeg_read_header | — | COMPUTED_CALL | Yes | Yes |
| `0x87ba20` | — | — | INDIRECTION | No | Yes |
| `0x8dd9d0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | jpeg_read_header | — | WRITE | Yes | Yes |
