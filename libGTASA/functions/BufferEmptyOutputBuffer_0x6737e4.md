# Function: `BufferEmptyOutputBuffer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6737e4` |
| **Signature** | `boolean BufferEmptyOutputBuffer(j_compress_ptr cinfo)` |
| **Return Type** | `typedef boolean uchar` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 39 |
| **Body Range** | `0x6737e4` .. `0x67387f` |

## Function Metadata

**Comment:**

jpeg.cpp:64
DWARF DIE: cb16d4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6737e4
 * Signature: boolean BufferEmptyOutputBuffer(j_compress_ptr cinfo)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * TYPE: typedef j_compress_ptr jpeg_compress_struct * | typedef j_compress_ptr jpeg_compress_struct
 * TYPE: uint | uint
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xd55b90 | g_tmp_buffer | read | type:— | doc:../global_variables/g_tmp_buffer.md
 */

/* jpeg.cpp:64
   DWARF DIE: cb16d4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

boolean BufferEmptyOutputBuffer(j_compress_ptr cinfo)

{
  uint uVar1;
  
  uVar1 = g_tmp_buffer_offset;
  if ((ulong)g_tmp_buffer_offset + 0x32000 < (ulong)g_tmp_buffer_size) {
    memcpy(*g_tmp_buffer + g_tmp_buffer_offset,jpegBuffer,0x32000);
    g_tmp_buffer_offset = uVar1 + 0x32000;
  }
  cinfo->dest->next_output_byte = jpegBuffer;
  cinfo->dest->free_in_buffer = 0x32000;
  return '\x01';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6737e4` | **COPY** | `(unique, 0x1000003a, 4)` | `(ram, 0xd55b9c, 4)` | Direct copy/assignment of a value |
| 1 | `0x673808` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(ram, 0xd55b9c, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x673814` | **INT_ADD** | `(unique, 0x23a00, 8)` | `(register, 0x40b0, 8), (const, 0x32000, 8)` | Integer addition |
| 3 | `0x673818` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xd55b98, 4)` | Zero-extend integer to a larger bit-width |
| 4 | `0x67381c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23a00, 8), (register, 0x4040, 8)` | Unsigned integer less-than (<) |
| 5 | `0x673820` | **CBRANCH** | `` | `(ram, 0x673854, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 6 | `0x673840` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (ram, 0xd55b90, 8)` | Load value from memory address |
| 7 | `0x673844` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x673848` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x24100, 8), (unique, 0x1000000a, 8), (c...` | Direct function call |
| 9 | `0x673848` | **INDIRECT** | `(ram, 0xd55b90, 8)` | `(ram, 0xd55b90, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x673848` | **INDIRECT** | `(ram, 0xd55b98, 4)` | `(ram, 0xd55b98, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x673848` | **INDIRECT** | `(ram, 0xd55b9c, 4)` | `(ram, 0xd55b9c, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x673848` | **PTRSUB** | `(unique, 0x1000000a, 8)` | `(const, 0x0, 8), (const, 0xd55ba8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x67384c` | **INT_ADD** | `(unique, 0x23300, 4)` | `(unique, 0x1000003a, 4), (const, 0x32000, 4)` | Integer addition |
| 14 | `0x673854` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x673854` | **MULTIEQUAL** | `(ram, 0xd55b90, 8)` | `(ram, 0xd55b90, 8), (ram, 0xd55b90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x673854` | **MULTIEQUAL** | `(ram, 0xd55b98, 4)` | `(ram, 0xd55b98, 4), (ram, 0xd55b98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x673854` | **MULTIEQUAL** | `(ram, 0xd55b9c, 4)` | `(ram, 0xd55b9c, 4), (unique, 0x23300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x673854` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x673864` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000022, 8), (unique, 0x10000012, 8)` | Store value to memory address |
| 20 | `0x673864` | **INDIRECT** | `(ram, 0xd55b90, 8)` | `(ram, 0xd55b90, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x673864` | **INDIRECT** | `(ram, 0xd55b98, 4)` | `(ram, 0xd55b98, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x673864` | **INDIRECT** | `(ram, 0xd55b9c, 4)` | `(ram, 0xd55b9c, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x673864` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0xd55ba8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x673864` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x673868` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x673868` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x67386c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x32000, 8)` | Store value to memory address |
| 28 | `0x67386c` | **INDIRECT** | `(ram, 0xd55b90, 8)` | `(ram, 0xd55b90, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x67386c` | **INDIRECT** | `(ram, 0xd55b98, 4)` | `(ram, 0xd55b98, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x67386c` | **INDIRECT** | `(ram, 0xd55b9c, 4)` | `(ram, 0xd55b9c, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x67386c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x67387c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 33 | `0x67387c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 34 | `0x67387c` | **COPY** | `(ram, 0xd55b90, 8)` | `(ram, 0xd55b90, 8)` | Direct copy/assignment of a value |
| 35 | `0x67387c` | **COPY** | `(ram, 0xd55b98, 4)` | `(ram, 0xd55b98, 4)` | Direct copy/assignment of a value |
| 36 | `0x67387c` | **COPY** | `(ram, 0xd55b9c, 4)` | `(ram, 0xd55b9c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| cinfo | (register, 0x4000, 8) | ? | — | 215 | 217 | 2 |
| uVar1 | (unique, 0x1000003a, 4) | ? | — | 92 | 219 | 127 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cinfo | typedef j_compress_ptr jpeg_compress_struct * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 78 | Edges: 77

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6737e4 | — |
| block_1 | BlockNode | B1 | 0x673824 | — |
| block_2 | BlockNode | B2 | 0x673854 | — |
| stmt_0 | StmtNode | assignment | 0x6737e4 | 0 |
| expr_1 | ExprNode | (unique, 0x1000003a, 4) (ram, 0xd55b9c, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x673808 | 1 |
| expr_3 | ExprNode | (register, 0x40b0, 8) (ram, 0xd55b9c, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x673814 | 2 |
| expr_5 | ExprNode | (unique, 0x23a00, 8) (register, 0x40b0, 8), (const, 0x32000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x673818 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (ram, 0xd55b98, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x67381c | 4 |
| expr_9 | ExprNode | (register, 0x105, 1) (unique, 0x23a00, 8), (register, 0x4040, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x673820 | 5 |
| expr_11 | ExprNode | None (ram, 0x673854, 1), (register, 0x105, 1) | — | — |
| stmt_12 | StmtNode | load | 0x673840 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (ram, 0xd55b90, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x673844 | 7 |
| expr_15 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x... | — | — |
| stmt_16 | StmtNode | call | 0x673848 | 8 |
| expr_17 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x24100, 8), (unique, 0x1000000a, 8), (cons... | — | — |
| stmt_18 | StmtNode | assignment | 0x673848 | 9 |
| expr_19 | ExprNode | (ram, 0xd55b90, 8) (ram, 0xd55b90, 8), (const, 0x57, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x673848 | 10 |
| expr_21 | ExprNode | (ram, 0xd55b98, 4) (ram, 0xd55b98, 4), (const, 0x57, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x673848 | 11 |
| expr_23 | ExprNode | (ram, 0xd55b9c, 4) (ram, 0xd55b9c, 4), (const, 0x57, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x673848 | 12 |
| expr_25 | ExprNode | (unique, 0x1000000a, 8) (const, 0x0, 8), (const, 0xd55ba8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x67384c | 13 |
| expr_27 | ExprNode | (unique, 0x23300, 4) (unique, 0x1000003a, 4), (const, 0x32000, 4) | — | — |
| stmt_28 | StmtNode | load | 0x673854 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x673854 | 15 |
| expr_31 | ExprNode | (ram, 0xd55b90, 8) (ram, 0xd55b90, 8), (ram, 0xd55b90, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x673854 | 16 |
| expr_33 | ExprNode | (ram, 0xd55b98, 4) (ram, 0xd55b98, 4), (ram, 0xd55b98, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x673854 | 17 |
| expr_35 | ExprNode | (ram, 0xd55b9c, 4) (ram, 0xd55b9c, 4), (unique, 0x23300, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x673854 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_38 | StmtNode | store | 0x673864 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000022, 8), (unique, 0x10000012, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x673864 | 20 |
| expr_41 | ExprNode | (ram, 0xd55b90, 8) (ram, 0xd55b90, 8), (const, 0x6e, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x673864 | 21 |
| expr_43 | ExprNode | (ram, 0xd55b98, 4) (ram, 0xd55b98, 4), (const, 0x6e, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x673864 | 22 |
| expr_45 | ExprNode | (ram, 0xd55b9c, 4) (ram, 0xd55b9c, 4), (const, 0x6e, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x673864 | 23 |
| expr_47 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0xd55ba8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x673864 | 24 |
| expr_49 | ExprNode | (unique, 0x10000022, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | load | 0x673868 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x673868 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_54 | StmtNode | store | 0x67386c | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x32000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x67386c | 28 |
| expr_57 | ExprNode | (ram, 0xd55b90, 8) (ram, 0xd55b90, 8), (const, 0x72, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x67386c | 29 |
| expr_59 | ExprNode | (ram, 0xd55b98, 4) (ram, 0xd55b98, 4), (const, 0x72, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x67386c | 30 |
| expr_61 | ExprNode | (ram, 0xd55b9c, 4) (ram, 0xd55b9c, 4), (const, 0x72, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x67386c | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | return | 0x67387c | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x67387c | 33 |
| expr_67 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x67387c | 34 |
| expr_69 | ExprNode | (ram, 0xd55b90, 8) (ram, 0xd55b90, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x67387c | 35 |
| expr_71 | ExprNode | (ram, 0xd55b98, 4) (ram, 0xd55b98, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x67387c | 36 |
| expr_73 | ExprNode | (ram, 0xd55b9c, 4) (ram, 0xd55b9c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6737e4 | (unique, 0x1000003a, 4) = copy((ram, 0xd55b9c, 4)) | (unique, 0x1000003a, 4) | (ram, 0xd55b9c, 4) | inferred |
| 1 | 0x673808 | (register, 0x40b0, 8) = int_zext((ram, 0xd55b9c, 4)) | (register, 0x40b0, 8) | (ram, 0xd55b9c, 4) | inferred |
| 2 | 0x673814 | (unique, 0x23a00, 8) = (register, 0x40b0, 8) + (const, 0x32000, 8) | (unique, 0x23a00, 8) | (register, 0x40b0, 8), (const, 0x32000, 8) | exact |
| 3 | 0x673818 | (register, 0x4040, 8) = int_zext((ram, 0xd55b98, 4)) | (register, 0x4040, 8) | (ram, 0xd55b98, 4) | inferred |
| 4 | 0x67381c | (register, 0x105, 1) = int_less((unique, 0x23a00, 8), (register, 0x4040, 8)) | (register, 0x105, 1) | (unique, 0x23a00, 8), (register, 0x4040, 8) | inferred |
| 5 | 0x673820 | if ((register, 0x105, 1)) goto (ram, 0x673854, 1) |  | (ram, 0x673854, 1), (register, 0x105, 1) | inferred |
| 6 | 0x673840 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (ram, 0xd55b90, 8) | exact |
| 7 | 0x673844 | (unique, 0x24100, 8) = ptradd((register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1, 8) | inferred |
| 8 | 0x673848 | (ram, 0x31bd80, 8)((unique, 0x24100, 8), (unique, 0x1000000a, 8), (const, 0x32000, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x24100, 8), (unique, 0x1000000a, 8), ... | inferred |
| 9 | 0x673848 | (ram, 0xd55b90, 8) = indirect((ram, 0xd55b90, 8), (const, 0x57, 4)) | (ram, 0xd55b90, 8) | (ram, 0xd55b90, 8), (const, 0x57, 4) | inferred |
| 10 | 0x673848 | (ram, 0xd55b98, 4) = indirect((ram, 0xd55b98, 4), (const, 0x57, 4)) | (ram, 0xd55b98, 4) | (ram, 0xd55b98, 4), (const, 0x57, 4) | inferred |
| 11 | 0x673848 | (ram, 0xd55b9c, 4) = indirect((ram, 0xd55b9c, 4), (const, 0x57, 4)) | (ram, 0xd55b9c, 4) | (ram, 0xd55b9c, 4), (const, 0x57, 4) | inferred |
| 12 | 0x673848 | (unique, 0x1000000a, 8) = ptrsub((const, 0x0, 8), (const, 0xd55ba8, 8)) | (unique, 0x1000000a, 8) | (const, 0x0, 8), (const, 0xd55ba8, 8) | inferred |
| 13 | 0x67384c | (unique, 0x23300, 4) = (unique, 0x1000003a, 4) + (const, 0x32000, 4) | (unique, 0x23300, 4) | (unique, 0x1000003a, 4), (const, 0x32000, 4) | exact |
| 14 | 0x673854 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x673854 | (ram, 0xd55b90, 8) = phi((ram, 0xd55b90, 8), (ram, 0xd55b90, 8)) | (ram, 0xd55b90, 8) | (ram, 0xd55b90, 8), (ram, 0xd55b90, 8) | inferred |
| 16 | 0x673854 | (ram, 0xd55b98, 4) = phi((ram, 0xd55b98, 4), (ram, 0xd55b98, 4)) | (ram, 0xd55b98, 4) | (ram, 0xd55b98, 4), (ram, 0xd55b98, 4) | inferred |
| 17 | 0x673854 | (ram, 0xd55b9c, 4) = phi((ram, 0xd55b9c, 4), (unique, 0x23300, 4)) | (ram, 0xd55b9c, 4) | (ram, 0xd55b9c, 4), (unique, 0x23300, 4) | inferred |
| 18 | 0x673854 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 19 | 0x673864 | *((unique, 0x10000022, 8)) = (unique, 0x10000012, 8) |  | (const, 0x1b1, 4), (unique, 0x10000022, 8), (unique, 0x10000012, 8) | exact |
| 20 | 0x673864 | (ram, 0xd55b90, 8) = indirect((ram, 0xd55b90, 8), (const, 0x6e, 4)) | (ram, 0xd55b90, 8) | (ram, 0xd55b90, 8), (const, 0x6e, 4) | inferred |
| 21 | 0x673864 | (ram, 0xd55b98, 4) = indirect((ram, 0xd55b98, 4), (const, 0x6e, 4)) | (ram, 0xd55b98, 4) | (ram, 0xd55b98, 4), (const, 0x6e, 4) | inferred |
| 22 | 0x673864 | (ram, 0xd55b9c, 4) = indirect((ram, 0xd55b9c, 4), (const, 0x6e, 4)) | (ram, 0xd55b9c, 4) | (ram, 0xd55b9c, 4), (const, 0x6e, 4) | inferred |
| 23 | 0x673864 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0xd55ba8, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0xd55ba8, 8) | inferred |
| 24 | 0x673864 | (unique, 0x10000022, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 25 | 0x673868 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x673868 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 27 | 0x67386c | *((unique, 0xc200, 8)) = (const, 0x32000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x32000, 8) | exact |
| 28 | 0x67386c | (ram, 0xd55b90, 8) = indirect((ram, 0xd55b90, 8), (const, 0x72, 4)) | (ram, 0xd55b90, 8) | (ram, 0xd55b90, 8), (const, 0x72, 4) | inferred |
| 29 | 0x67386c | (ram, 0xd55b98, 4) = indirect((ram, 0xd55b98, 4), (const, 0x72, 4)) | (ram, 0xd55b98, 4) | (ram, 0xd55b98, 4), (const, 0x72, 4) | inferred |
| 30 | 0x67386c | (ram, 0xd55b9c, 4) = indirect((ram, 0xd55b9c, 4), (const, 0x72, 4)) | (ram, 0xd55b9c, 4) | (ram, 0xd55b9c, 4), (const, 0x72, 4) | inferred |
| 31 | 0x67386c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 32 | 0x67387c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 33 | 0x67387c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 34 | 0x67387c | (ram, 0xd55b90, 8) = copy((ram, 0xd55b90, 8)) | (ram, 0xd55b90, 8) | (ram, 0xd55b90, 8) | inferred |
| 35 | 0x67387c | (ram, 0xd55b98, 4) = copy((ram, 0xd55b98, 4)) | (ram, 0xd55b98, 4) | (ram, 0xd55b98, 4) | inferred |
| 36 | 0x67387c | (ram, 0xd55b9c, 4) = copy((ram, 0xd55b9c, 4)) | (ram, 0xd55b9c, 4) | (ram, 0xd55b9c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6737e4\n0x673820"]
    BB1["Block 1\n0x673824\n0x673850"]
    BB2["Block 2\n0x673854\n0x67387c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6737e4 | 0x673820 | 0 | 2 |
| 1 | 0x673824 | 0x673850 | 1 | 1 |
| 2 | 0x673854 | 0x67387c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6737e4\n0x673823"]
    BB1["Block 1\n0x673824\n0x673853"]
    BB2["Block 2\n0x673854\n0x67387f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6737e4 | 0x673823 | 16 |
| 1 | 0x673824 | 0x673853 | 12 |
| 2 | 0x673854 | 0x67387f | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | cinfo | typedef j_compress_ptr jpeg_compress_... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31bd80, 8) |
| global_write | addr: (unique, 0x10000022, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    BufferEmptyOutputBuffer["BufferEmptyOutputBuffer"]
    memcpy_callee["memcpy"]
    BufferEmptyOutputBuffer -->|"call"| memcpy_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x673848` | No | Yes | memcpy |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `g_tmp_buffer` | `0xd55b90` | .bss | 6 |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94ae38` | — | — | DATA | No | Yes |
| `0x87bd68` | — | — | INDIRECTION | No | Yes |
| `0x8de7b8` | — | — | DATA | No | Yes |
| `0x673950` | JPegCompressScreenToBuffer | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | BufferEmptyOutputBuffer | — | WRITE | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .bss | rw | 1 | 0 |
