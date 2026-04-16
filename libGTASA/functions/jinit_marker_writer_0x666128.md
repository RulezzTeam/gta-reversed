# Function: `jinit_marker_writer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x666128` |
| **Signature** | `void jinit_marker_writer(j_compress_ptr cinfo)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 35 |
| **Body Range** | `0x666128` .. `0x6661b3` |

## Function Metadata

**Comment:**

JCMARKER.C:645
DWARF DIE: c595c0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x666128
 * Signature: void jinit_marker_writer(j_compress_ptr cinfo)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: jpeg_marker_writer * | jpeg_marker_writer
 * TYPE: typedef j_compress_ptr jpeg_compress_struct * | typedef j_compress_ptr jpeg_compress_struct
 */

/* JCMARKER.C:645
   DWARF DIE: c595c0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void jinit_marker_writer(j_compress_ptr cinfo)

{
  jpeg_marker_writer *pjVar1;
  
                    /* Unresolved local var: my_marker_ptr marker@[???] */
  pjVar1 = (*cinfo->mem->alloc_small)((j_common_ptr)cinfo,1,0x40);
  cinfo->marker = pjVar1;
  pjVar1->write_tables_only = write_tables_only;
  pjVar1->write_marker_header = write_marker_header;
  pjVar1->write_marker_byte = write_marker_byte;
  pjVar1->write_frame_header = write_frame_header;
  pjVar1->write_file_header = write_file_header;
  pjVar1->write_file_trailer = write_file_trailer;
  pjVar1->write_scan_header = write_scan_header;
  *(undefined4 *)&pjVar1[1].write_file_header = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x666138` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x666138` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x666144` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000059, 8)` | Load value from memory address |
| 3 | `0x666144` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x666148` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (unique, 0x100000b5, 8), (const, 0x1, 4), (con...` | Indirect (virtual/computed) function call |
| 5 | `0x666148` | **CAST** | `(unique, 0x100000b5, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 6 | `0x666174` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 7 | `0x666174` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1c0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x666178` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000039, 8)` | Store value to memory address |
| 9 | `0x666178` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000041, 8)` | Store value to memory address |
| 10 | `0x666178` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(const, 0x0, 8), (const, 0x667724, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x666178` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(const, 0x0, 8), (const, 0x6679c0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x666178` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x666178` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x666184` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000049, 8)` | Store value to memory address |
| 15 | `0x666184` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(const, 0x0, 8), (const, 0x667b7c, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x666184` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6661a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000009, 8), (unique, 0x10000021, 8)` | Store value to memory address |
| 18 | `0x6661a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000089, 8), (unique, 0x10000019, 8)` | Store value to memory address |
| 19 | `0x6661a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000011, 8), (unique, 0x10000031, 8)` | Store value to memory address |
| 20 | `0x6661a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282300, 8), (unique, 0x10000029, 8)` | Store value to memory address |
| 21 | `0x6661a0` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(const, 0x0, 8), (const, 0x6661b4, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6661a0` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(const, 0x0, 8), (const, 0x666e68, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6661a0` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(const, 0x0, 8), (const, 0x666fa8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6661a0` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(const, 0x0, 8), (const, 0x667650, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6661a0` | **PTRSUB** | `(unique, 0x282300, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6661a0` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6661a0` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6661a0` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6661a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000bd, 8), (const, 0x0, 4)` | Store value to memory address |
| 30 | `0x6661a4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x6661a4` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6661a4` | **CAST** | `(unique, 0x100000bd, 8)` | `(unique, 0x100000a9, 8)` | Type cast without changing bit representation |
| 33 | `0x6661b0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| pjVar1 | (register, 0x4000, 8) | ? | — | 25 | 170 | 145 |
| cinfo | (register, 0x4000, 8) | ? | — | 160 | 173 | 13 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cinfo | typedef j_compress_ptr jpeg_compress_struct * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 13

## Decompiler AST

Nodes: 70 | Edges: 69

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x666128 | — |
| stmt_0 | StmtNode | load | 0x666138 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x666138 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | load | 0x666144 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000059, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x666144 | 3 |
| expr_7 | ExprNode | (unique, 0x10000059, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | call | 0x666148 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (unique, 0x100000b5, 8), (const,... | — | — |
| stmt_10 | StmtNode | assignment | 0x666148 | 5 |
| expr_11 | ExprNode | (unique, 0x100000b5, 8) (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | store | 0x666174 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x666174 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1c0, 8) | — | — |
| stmt_16 | StmtNode | store | 0x666178 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000039, 8) | — | — |
| stmt_18 | StmtNode | store | 0x666178 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000041, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x666178 | 10 |
| expr_21 | ExprNode | (unique, 0x10000039, 8) (const, 0x0, 8), (const, 0x667724, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x666178 | 11 |
| expr_23 | ExprNode | (unique, 0x10000041, 8) (const, 0x0, 8), (const, 0x6679c0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x666178 | 12 |
| expr_25 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x666178 | 13 |
| expr_27 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_28 | StmtNode | store | 0x666184 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000049, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x666184 | 15 |
| expr_31 | ExprNode | (unique, 0x10000049, 8) (const, 0x0, 8), (const, 0x667b7c, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x666184 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_34 | StmtNode | store | 0x6661a0 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000009, 8), (unique, 0x10000021, 8) | — | — |
| stmt_36 | StmtNode | store | 0x6661a0 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000089, 8), (unique, 0x10000019, 8) | — | — |
| stmt_38 | StmtNode | store | 0x6661a0 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000011, 8), (unique, 0x10000031, 8) | — | — |
| stmt_40 | StmtNode | store | 0x6661a0 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282300, 8), (unique, 0x10000029, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6661a0 | 21 |
| expr_43 | ExprNode | (unique, 0x10000019, 8) (const, 0x0, 8), (const, 0x6661b4, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6661a0 | 22 |
| expr_45 | ExprNode | (unique, 0x10000021, 8) (const, 0x0, 8), (const, 0x666e68, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6661a0 | 23 |
| expr_47 | ExprNode | (unique, 0x10000029, 8) (const, 0x0, 8), (const, 0x666fa8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6661a0 | 24 |
| expr_49 | ExprNode | (unique, 0x10000031, 8) (const, 0x0, 8), (const, 0x667650, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6661a0 | 25 |
| expr_51 | ExprNode | (unique, 0x282300, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6661a0 | 26 |
| expr_53 | ExprNode | (unique, 0x10000089, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6661a0 | 27 |
| expr_55 | ExprNode | (unique, 0x10000009, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6661a0 | 28 |
| expr_57 | ExprNode | (unique, 0x10000011, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_58 | StmtNode | store | 0x6661a4 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000bd, 8), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6661a4 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6661a4 | 31 |
| expr_63 | ExprNode | (unique, 0x100000a9, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6661a4 | 32 |
| expr_65 | ExprNode | (unique, 0x100000bd, 8) (unique, 0x100000a9, 8) | — | — |
| stmt_66 | StmtNode | return | 0x6661b0 | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x666138 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x666138 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x666144 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000059, 8) | exact |
| 3 | 0x666144 | (unique, 0x10000059, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000059, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 4 | 0x666148 | (register, 0x4000, 8) = (register, 0x4040, 8)((unique, 0x100000b5, 8), (const, 0x1, 4), (const, 0x40, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (unique, 0x100000b5, 8), (const, 0x1, 4), (c... | inferred |
| 5 | 0x666148 | (unique, 0x100000b5, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000b5, 8) | (register, 0x4000, 8) | inferred |
| 6 | 0x666174 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 7 | 0x666174 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1c0, 8) | inferred |
| 8 | 0x666178 | *((unique, 0xef00, 8)) = (unique, 0x10000039, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000039, 8) | exact |
| 9 | 0x666178 | *((unique, 0x74100, 8)) = (unique, 0x10000041, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000041, 8) | exact |
| 10 | 0x666178 | (unique, 0x10000039, 8) = ptrsub((const, 0x0, 8), (const, 0x667724, 8)) | (unique, 0x10000039, 8) | (const, 0x0, 8), (const, 0x667724, 8) | inferred |
| 11 | 0x666178 | (unique, 0x10000041, 8) = ptrsub((const, 0x0, 8), (const, 0x6679c0, 8)) | (unique, 0x10000041, 8) | (const, 0x0, 8), (const, 0x6679c0, 8) | inferred |
| 12 | 0x666178 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 13 | 0x666178 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 14 | 0x666184 | *((unique, 0xc200, 8)) = (unique, 0x10000049, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000049, 8) | exact |
| 15 | 0x666184 | (unique, 0x10000049, 8) = ptrsub((const, 0x0, 8), (const, 0x667b7c, 8)) | (unique, 0x10000049, 8) | (const, 0x0, 8), (const, 0x667b7c, 8) | inferred |
| 16 | 0x666184 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 17 | 0x6661a0 | *((unique, 0x10000009, 8)) = (unique, 0x10000021, 8) |  | (const, 0x1b1, 4), (unique, 0x10000009, 8), (unique, 0x10000021, 8) | exact |
| 18 | 0x6661a0 | *((unique, 0x10000089, 8)) = (unique, 0x10000019, 8) |  | (const, 0x1b1, 4), (unique, 0x10000089, 8), (unique, 0x10000019, 8) | exact |
| 19 | 0x6661a0 | *((unique, 0x10000011, 8)) = (unique, 0x10000031, 8) |  | (const, 0x1b1, 4), (unique, 0x10000011, 8), (unique, 0x10000031, 8) | exact |
| 20 | 0x6661a0 | *((unique, 0x282300, 8)) = (unique, 0x10000029, 8) |  | (const, 0x1b1, 4), (unique, 0x282300, 8), (unique, 0x10000029, 8) | exact |
| 21 | 0x6661a0 | (unique, 0x10000019, 8) = ptrsub((const, 0x0, 8), (const, 0x6661b4, 8)) | (unique, 0x10000019, 8) | (const, 0x0, 8), (const, 0x6661b4, 8) | inferred |
| 22 | 0x6661a0 | (unique, 0x10000021, 8) = ptrsub((const, 0x0, 8), (const, 0x666e68, 8)) | (unique, 0x10000021, 8) | (const, 0x0, 8), (const, 0x666e68, 8) | inferred |
| 23 | 0x6661a0 | (unique, 0x10000029, 8) = ptrsub((const, 0x0, 8), (const, 0x666fa8, 8)) | (unique, 0x10000029, 8) | (const, 0x0, 8), (const, 0x666fa8, 8) | inferred |
| 24 | 0x6661a0 | (unique, 0x10000031, 8) = ptrsub((const, 0x0, 8), (const, 0x667650, 8)) | (unique, 0x10000031, 8) | (const, 0x0, 8), (const, 0x667650, 8) | inferred |
| 25 | 0x6661a0 | (unique, 0x282300, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x282300, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 26 | 0x6661a0 | (unique, 0x10000089, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000089, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x6661a0 | (unique, 0x10000009, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000009, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 28 | 0x6661a0 | (unique, 0x10000011, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000011, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 29 | 0x6661a4 | *((unique, 0x100000bd, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000bd, 8), (const, 0x0, 4) | exact |
| 30 | 0x6661a4 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 31 | 0x6661a4 | (unique, 0x100000a9, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000a9, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x6661a4 | (unique, 0x100000bd, 8) = cast((unique, 0x100000a9, 8)) | (unique, 0x100000bd, 8) | (unique, 0x100000a9, 8) | inferred |
| 33 | 0x6661b0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x666128\n0x6661b0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x666128 | 0x6661b0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x666128\n0x6661b3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x666128 | 0x6661b3 | 35 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | cinfo | typedef j_compress_ptr jpeg_compress_... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000009, 8) |
| global_write | addr: (unique, 0x10000089, 8) |
| global_write | addr: (unique, 0x10000011, 8) |
| global_write | addr: (unique, 0x282300, 8) |
| global_write | addr: (unique, 0x100000bd, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    jinit_marker_writer["jinit_marker_writer"]
    jinit_marker_writer_caller["jinit_marker_writer"]
    jinit_marker_writer_caller --> jinit_marker_writer
    None_callee[""]
    jinit_marker_writer --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `jinit_marker_writer` | `—` | `0x31ee00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x666148` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9407b0` | — | — | DATA | No | Yes |
| `0x31ee0c` | jinit_marker_writer | — | COMPUTED_CALL | Yes | Yes |
| `0x87b8b8` | — | — | INDIRECTION | No | Yes |
| `0x8dd380` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | jinit_marker_writer | — | WRITE | Yes | Yes |
