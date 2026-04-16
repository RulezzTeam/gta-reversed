# Function: `jpeg_input_complete`

| Property | Value |
| -------- | ----- |
| **Address** | `0x66b5a8` |
| **Signature** | `boolean jpeg_input_complete(j_decompress_ptr cinfo)` |
| **Return Type** | `typedef boolean uchar` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x66b5a8` .. `0x66b603` |

## Function Metadata

**Comment:**

Jdapimin.c:334
DWARF DIE: c70111
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x66b5a8
 * Signature: boolean jpeg_input_complete(j_decompress_ptr cinfo)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: typedef j_decompress_ptr jpeg_decompress_struct * | typedef j_decompress_ptr jpeg_decompress_struct
 */

/* Jdapimin.c:334
   DWARF DIE: c70111
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

boolean jpeg_input_complete(j_decompress_ptr cinfo)

{
  if (10 < cinfo->global_state - 200U) {
    cinfo->err->msg_code = 0x14;
    (cinfo->err->msg_parm).i[0] = cinfo->global_state;
    (*cinfo->err->error_exit)((j_common_ptr)cinfo);
  }
  return cinfo->inputctl->eoi_reached;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x66b5b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x66b5b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x66b5bc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0xc8, 4)` | Integer subtraction |
| 3 | `0x66b5c0` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xa, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 4 | `0x66b5c4` | **CBRANCH** | `` | `(ram, 0x66b5f0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 5 | `0x66b5c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000016, 8)` | Load value from memory address |
| 6 | `0x66b5c8` | **PTRSUB** | `(unique, 0x10000016, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x66b5d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x14, 4)` | Store value to memory address |
| 8 | `0x66b5d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x66b5d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x66b5d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x66b5dc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000026, 8)` | Load value from memory address |
| 12 | `0x66b5dc` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x66b5e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000005e, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 14 | `0x66b5e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x66b5e0` | **PTRSUB** | `(unique, 0x1000005e, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 16 | `0x66b5e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000002e, 8)` | Load value from memory address |
| 17 | `0x66b5e4` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x66b5e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000056, 8)` | Load value from memory address |
| 19 | `0x66b5e8` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x66b5ec` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x10000066, 8)` | Indirect (virtual/computed) function call |
| 21 | `0x66b5ec` | **CAST** | `(unique, 0x10000066, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 22 | `0x66b5f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x66b5f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x220, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x66b5f8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 25 | `0x66b5f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x21, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x66b600` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 27 | `0x66b600` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x4a100, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| CALLIND | Indirect (virtual/computed) function call |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| cinfo | (register, 0x4000, 8) | ? | — | 119 | 130 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cinfo | typedef j_decompress_ptr jpeg_decompress_struct * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 7

## Decompiler AST

Nodes: 60 | Edges: 59

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x66b5a8 | — |
| block_1 | BlockNode | B1 | 0x66b5c8 | — |
| block_2 | BlockNode | B2 | 0x66b5f0 | — |
| stmt_0 | StmtNode | load | 0x66b5b8 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x66b5b8 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x66b5bc | 2 |
| expr_5 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0xc8, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x66b5c0 | 3 |
| expr_7 | ExprNode | (register, 0x105, 1) (const, 0xa, 4), (unique, 0x78c00, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x66b5c4 | 4 |
| expr_9 | ExprNode | None (ram, 0x66b5f0, 1), (register, 0x105, 1) | — | — |
| stmt_10 | StmtNode | load | 0x66b5c8 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000016, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x66b5c8 | 6 |
| expr_13 | ExprNode | (unique, 0x10000016, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | store | 0x66b5d4 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x14, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x66b5d4 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_18 | StmtNode | load | 0x66b5d8 | 9 |
| expr_19 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x66b5d8 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_22 | StmtNode | load | 0x66b5dc | 11 |
| expr_23 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000026, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x66b5dc | 12 |
| expr_25 | ExprNode | (unique, 0x10000026, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | store | 0x66b5e0 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000005e, 8), (unique, 0x48f00, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x66b5e0 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x2c, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x66b5e0 | 15 |
| expr_31 | ExprNode | (unique, 0x1000005e, 8) (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | load | 0x66b5e4 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000002e, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x66b5e4 | 17 |
| expr_35 | ExprNode | (unique, 0x1000002e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | load | 0x66b5e8 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000056, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x66b5e8 | 19 |
| expr_39 | ExprNode | (unique, 0x10000056, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | call | 0x66b5ec | 20 |
| expr_41 | ExprNode | None (register, 0x4040, 8), (unique, 0x10000066, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x66b5ec | 21 |
| expr_43 | ExprNode | (unique, 0x10000066, 8) (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | load | 0x66b5f0 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x66b5f0 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x220, 8) | — | — |
| stmt_48 | StmtNode | load | 0x66b5f8 | 24 |
| expr_49 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x66b5f8 | 25 |
| expr_51 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x21, 8) | — | — |
| stmt_52 | StmtNode | return | 0x66b600 | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x66b600 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 1) (unique, 0x4a100, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x66b5b8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x66b5b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 2 | 0x66b5bc | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0xc8, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0xc8, 4) | exact |
| 3 | 0x66b5c0 | (register, 0x105, 1) = int_less((const, 0xa, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0xa, 4), (unique, 0x78c00, 4) | inferred |
| 4 | 0x66b5c4 | if ((register, 0x105, 1)) goto (ram, 0x66b5f0, 1) |  | (ram, 0x66b5f0, 1), (register, 0x105, 1) | inferred |
| 5 | 0x66b5c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000016, 8) | exact |
| 6 | 0x66b5c8 | (unique, 0x10000016, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000016, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x66b5d4 | *((unique, 0xc000, 8)) = (const, 0x14, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x14, 4) | exact |
| 8 | 0x66b5d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 9 | 0x66b5d8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x66b5d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 11 | 0x66b5dc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000026, 8) | exact |
| 12 | 0x66b5dc | (unique, 0x10000026, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000026, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x66b5e0 | *((unique, 0x1000005e, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000005e, 8), (unique, 0x48f00, 4) | exact |
| 14 | 0x66b5e0 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x2c, 8) | inferred |
| 15 | 0x66b5e0 | (unique, 0x1000005e, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 4)) | (unique, 0x1000005e, 8) | (unique, 0xc000, 8), (const, 0x0, 4) | inferred |
| 16 | 0x66b5e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000002e, 8) | exact |
| 17 | 0x66b5e4 | (unique, 0x1000002e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x66b5e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000056, 8) | exact |
| 19 | 0x66b5e8 | (unique, 0x10000056, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000056, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 20 | 0x66b5ec | (register, 0x4040, 8)((unique, 0x10000066, 8)) |  | (register, 0x4040, 8), (unique, 0x10000066, 8) | inferred |
| 21 | 0x66b5ec | (unique, 0x10000066, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000066, 8) | (register, 0x4000, 8) | inferred |
| 22 | 0x66b5f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x66b5f0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x220, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x220, 8) | inferred |
| 24 | 0x66b5f8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 25 | 0x66b5f8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x21, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x21, 8) | inferred |
| 26 | 0x66b600 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 27 | 0x66b600 | (register, 0x4000, 1) = copy((unique, 0x4a100, 1)) | (register, 0x4000, 1) | (unique, 0x4a100, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x66b5a8\n0x66b5c4"]
    BB1["Block 1\n0x66b5c8\n0x66b5ec"]
    BB2["Block 2\n0x66b5f0\n0x66b600"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x66b5a8 | 0x66b5c4 | 0 | 2 |
| 1 | 0x66b5c8 | 0x66b5ec | 1 | 1 |
| 2 | 0x66b5f0 | 0x66b600 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x66b5a8\n0x66b5c7"]
    BB1["Block 1\n0x66b5c8\n0x66b5ef"]
    BB2["Block 2\n0x66b5f0\n0x66b603"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x66b5a8 | 0x66b5c7 | 8 |
| 1 | 0x66b5c8 | 0x66b5ef | 10 |
| 2 | 0x66b5f0 | 0x66b603 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | cinfo | typedef j_decompress_ptr jpeg_decompr... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000005e, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    jpeg_input_complete["jpeg_input_complete"]
    None_callee[""]
    jpeg_input_complete --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66b5ec` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87ba30` | — | — | INDIRECTION | No | Yes |
| `0x8dda10` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | jpeg_input_complete | — | WRITE | Yes | Yes |
