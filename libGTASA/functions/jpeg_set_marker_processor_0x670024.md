# Function: `jpeg_set_marker_processor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x670024` |
| **Signature** | `void jpeg_set_marker_processor(j_decompress_ptr cinfo, int marker_code, jpeg_marker_parser_method routine)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x670024` .. `0x670073` |

## Function Metadata

**Comment:**

JDMARKER.C:1349
DWARF DIE: c8cec9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x670024
 * Signature: void jpeg_set_marker_processor(j_decompress_ptr cinfo, int marker_code, jpeg_marker_parser_method routine)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * TYPE: typedef jpeg_marker_parser_method _func_boolean_j_decompress_ptr * | typedef jpeg_marker_parser_method _func_boolean_j_decompress_ptr
 * TYPE: int | int
 * TYPE: typedef j_decompress_ptr jpeg_decompress_struct * | typedef j_decompress_ptr jpeg_decompress_struct
 */

/* JDMARKER.C:1349
   DWARF DIE: c8cec9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void jpeg_set_marker_processor
               (j_decompress_ptr cinfo,int marker_code,jpeg_marker_parser_method routine)

{
                    /* Unresolved local var: my_marker_ptr.conflict marker@[???] */
  if (marker_code == 0xfe) {
    cinfo->marker[1].reset_marker_reader = (_func_void_j_decompress_ptr *)routine;
    return;
  }
  if ((marker_code & 0xfffffff0U) == 0xe0) {
    *(jpeg_marker_parser_method *)((long)cinfo->marker + (long)marker_code * 8 + -0x6d0) = routine;
    return;
  }
  cinfo->err->msg_code = 0x44;
  (cinfo->err->msg_parm).i[0] = marker_code;
                    /* WARNING: Could not recover jumptable at 0x00670070. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*cinfo->err->error_exit)((j_common_ptr)cinfo);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x670024` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x670024` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x228, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x670028` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xfe, 4)` | Integer equality comparison (==) |
| 3 | `0x67002c` | **CBRANCH** | `` | `(ram, 0x670038, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x670030` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000002b, 8), (unique, 0x1000008b, 8)` | Store value to memory address |
| 5 | `0x670030` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x670030` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x670030` | **CAST** | `(unique, 0x1000008b, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 8 | `0x670034` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 9 | `0x670038` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4008, 4), (const, 0xfffffff0, 4)` | Bitwise AND |
| 10 | `0x67003c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0xe0, 4)` | Integer equality comparison (==) |
| 11 | `0x670040` | **CBRANCH** | `` | `(ram, 0x670054, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x670044` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 13 | `0x670044` | **INT_MULT** | `(unique, 0xb900, 8)` | `(unique, 0xb700, 8), (const, 0x8, 8)` | Integer multiplication |
| 14 | `0x670048` | **INT_ADD** | `(unique, 0x10000083, 8)` | `(unique, 0x1000007b, 8), (unique, 0x10000033, 8)` | Integer addition |
| 15 | `0x670048` | **INT_ADD** | `(unique, 0x10000033, 8)` | `(unique, 0xb900, 8), (const, 0xfffffffffffff930, 8)` | Integer addition |
| 16 | `0x670048` | **CAST** | `(unique, 0x1000007b, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 17 | `0x670048` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000083, 8)` | Type cast without changing bit representation |
| 18 | `0x67004c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4010, 8)` | Store value to memory address |
| 19 | `0x670050` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 20 | `0x670054` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000003b, 8)` | Load value from memory address |
| 21 | `0x670054` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x67005c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x44, 4)` | Store value to memory address |
| 23 | `0x67005c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x670060` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000043, 8)` | Load value from memory address |
| 25 | `0x670060` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x670064` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000006b, 8), (register, 0x4008, 4)` | Store value to memory address |
| 27 | `0x670064` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x670064` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 29 | `0x670068` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000004b, 8)` | Load value from memory address |
| 30 | `0x670068` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x67006c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000063, 8)` | Load value from memory address |
| 32 | `0x67006c` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x670070` | **CALLIND** | `` | `(register, 0x4008, 8), (unique, 0x10000073, 8)` | Indirect (virtual/computed) function call |
| 34 | `0x670070` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 35 | `0x670070` | **CAST** | `(unique, 0x10000073, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| INT_AND | Bitwise AND |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| CALLIND | Indirect (virtual/computed) function call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| routine | (register, 0x4010, 8) | ? | — | 44 | 112 | 68 |
| marker_code | (register, 0x4008, 4) | ? | — | 7 | 55 | 48 |
| cinfo | (register, 0x4000, 8) | ? | — | 98 | 109 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| routine | typedef jpeg_marker_parser_method _func_boolean_j_decompress_ptr * | 1 |
| marker_code | int | 1 |
| cinfo | typedef j_decompress_ptr jpeg_decompress_struct * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 11

## Decompiler AST

Nodes: 78 | Edges: 77

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x670024 | — |
| block_1 | BlockNode | B1 | 0x670038 | — |
| block_2 | BlockNode | B2 | 0x670054 | — |
| block_3 | BlockNode | B3 | 0x670044 | — |
| block_4 | BlockNode | B4 | 0x670030 | — |
| stmt_0 | StmtNode | load | 0x670024 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x670024 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x228, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x670028 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xfe, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x67002c | 3 |
| expr_7 | ExprNode | None (ram, 0x670038, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | store | 0x670030 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000002b, 8), (unique, 0x1000008b, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x670030 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x670030 | 6 |
| expr_13 | ExprNode | (unique, 0x1000002b, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x670030 | 7 |
| expr_15 | ExprNode | (unique, 0x1000008b, 8) (register, 0x4010, 8) | — | — |
| stmt_16 | StmtNode | return | 0x670034 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x670038 | 9 |
| expr_19 | ExprNode | (unique, 0x24300, 4) (register, 0x4008, 4), (const, 0xfffffff0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x67003c | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0xe0, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x670040 | 11 |
| expr_23 | ExprNode | None (ram, 0x670054, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x670044 | 12 |
| expr_25 | ExprNode | (unique, 0xb700, 8) (register, 0x4008, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x670044 | 13 |
| expr_27 | ExprNode | (unique, 0xb900, 8) (unique, 0xb700, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x670048 | 14 |
| expr_29 | ExprNode | (unique, 0x10000083, 8) (unique, 0x1000007b, 8), (unique, 0x10000033, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x670048 | 15 |
| expr_31 | ExprNode | (unique, 0x10000033, 8) (unique, 0xb900, 8), (const, 0xfffffffffffff930, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x670048 | 16 |
| expr_33 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4040, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x670048 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (unique, 0x10000083, 8) | — | — |
| stmt_36 | StmtNode | store | 0x67004c | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4010, 8) | — | — |
| stmt_38 | StmtNode | return | 0x670050 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | load | 0x670054 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000003b, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x670054 | 21 |
| expr_43 | ExprNode | (unique, 0x1000003b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | store | 0x67005c | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x44, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x67005c | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_48 | StmtNode | load | 0x670060 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000043, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x670060 | 25 |
| expr_51 | ExprNode | (unique, 0x10000043, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | store | 0x670064 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000006b, 8), (register, 0x4008, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x670064 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x2c, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x670064 | 28 |
| expr_57 | ExprNode | (unique, 0x1000006b, 8) (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | load | 0x670068 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000004b, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x670068 | 30 |
| expr_61 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | load | 0x67006c | 31 |
| expr_63 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x10000063, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x67006c | 32 |
| expr_65 | ExprNode | (unique, 0x10000063, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | call | 0x670070 | 33 |
| expr_67 | ExprNode | None (register, 0x4008, 8), (unique, 0x10000073, 8) | — | — |
| stmt_68 | StmtNode | return | 0x670070 | 34 |
| expr_69 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x670070 | 35 |
| expr_71 | ExprNode | (unique, 0x10000073, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x670024 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x670024 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x228, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x228, 8) | inferred |
| 2 | 0x670028 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0xfe, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xfe, 4) | inferred |
| 3 | 0x67002c | if ((register, 0x108, 1)) goto (ram, 0x670038, 1) |  | (ram, 0x670038, 1), (register, 0x108, 1) | inferred |
| 4 | 0x670030 | *((unique, 0x1000002b, 8)) = (unique, 0x1000008b, 8) |  | (const, 0x1b1, 4), (unique, 0x1000002b, 8), (unique, 0x1000008b, 8) | exact |
| 5 | 0x670030 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 6 | 0x670030 | (unique, 0x1000002b, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000002b, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 7 | 0x670030 | (unique, 0x1000008b, 8) = cast((register, 0x4010, 8)) | (unique, 0x1000008b, 8) | (register, 0x4010, 8) | inferred |
| 8 | 0x670034 | return  |  | (const, 0x0, 8) | inferred |
| 9 | 0x670038 | (unique, 0x24300, 4) = int_and((register, 0x4008, 4), (const, 0xfffffff0, 4)) | (unique, 0x24300, 4) | (register, 0x4008, 4), (const, 0xfffffff0, 4) | inferred |
| 10 | 0x67003c | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (const, 0xe0, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0xe0, 4) | inferred |
| 11 | 0x670040 | if ((register, 0x108, 1)) goto (ram, 0x670054, 1) |  | (ram, 0x670054, 1), (register, 0x108, 1) | inferred |
| 12 | 0x670044 | (unique, 0xb700, 8) = int_sext((register, 0x4008, 4)) | (unique, 0xb700, 8) | (register, 0x4008, 4) | inferred |
| 13 | 0x670044 | (unique, 0xb900, 8) = int_mult((unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xb900, 8) | (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 14 | 0x670048 | (unique, 0x10000083, 8) = (unique, 0x1000007b, 8) + (unique, 0x10000033, 8) | (unique, 0x10000083, 8) | (unique, 0x1000007b, 8), (unique, 0x10000033, 8) | exact |
| 15 | 0x670048 | (unique, 0x10000033, 8) = (unique, 0xb900, 8) + (const, 0xfffffffffffff930, 8) | (unique, 0x10000033, 8) | (unique, 0xb900, 8), (const, 0xfffffffffffff930, 8) | exact |
| 16 | 0x670048 | (unique, 0x1000007b, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000007b, 8) | (register, 0x4040, 8) | inferred |
| 17 | 0x670048 | (register, 0x4040, 8) = cast((unique, 0x10000083, 8)) | (register, 0x4040, 8) | (unique, 0x10000083, 8) | inferred |
| 18 | 0x67004c | *((register, 0x4040, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4010, 8) | exact |
| 19 | 0x670050 | return  |  | (const, 0x0, 8) | inferred |
| 20 | 0x670054 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000003b, 8) | exact |
| 21 | 0x670054 | (unique, 0x1000003b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x67005c | *((unique, 0xc000, 8)) = (const, 0x44, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x44, 4) | exact |
| 23 | 0x67005c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 24 | 0x670060 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000043, 8) | exact |
| 25 | 0x670060 | (unique, 0x10000043, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000043, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x670064 | *((unique, 0x1000006b, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0x1000006b, 8), (register, 0x4008, 4) | exact |
| 27 | 0x670064 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 28 | 0x670064 | (unique, 0x1000006b, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 4)) | (unique, 0x1000006b, 8) | (unique, 0xc000, 8), (const, 0x0, 4) | inferred |
| 29 | 0x670068 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000004b, 8) | exact |
| 30 | 0x670068 | (unique, 0x1000004b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x67006c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x10000063, 8) | exact |
| 32 | 0x67006c | (unique, 0x10000063, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000063, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 33 | 0x670070 | (register, 0x4008, 8)((unique, 0x10000073, 8)) |  | (register, 0x4008, 8), (unique, 0x10000073, 8) | inferred |
| 34 | 0x670070 | return  |  | (const, 0x1, 4) | inferred |
| 35 | 0x670070 | (unique, 0x10000073, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000073, 8) | (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x670024\n0x67002c"]
    BB1["Block 1\n0x670038\n0x670040"]
    BB2["Block 2\n0x670054\n0x670070"]
    BB3["Block 3\n0x670044\n0x670050"]
    BB4["Block 4\n0x670030\n0x670034"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x670024 | 0x67002c | 0 | 2 |
| 1 | 0x670038 | 0x670040 | 1 | 2 |
| 2 | 0x670054 | 0x670070 | 1 | 0 |
| 3 | 0x670044 | 0x670050 | 1 | 0 |
| 4 | 0x670030 | 0x670034 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x670024\n0x67002f"]
    BB1["Block 1\n0x670030\n0x670037"]
    BB2["Block 2\n0x670038\n0x670043"]
    BB3["Block 3\n0x670044\n0x670053"]
    BB4["Block 4\n0x670054\n0x670073"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x670024 | 0x67002f | 3 |
| 1 | 0x670030 | 0x670037 | 2 |
| 2 | 0x670038 | 0x670043 | 3 |
| 3 | 0x670044 | 0x670053 | 4 |
| 4 | 0x670054 | 0x670073 | 8 |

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
| parameter | routine | typedef jpeg_marker_parser_method _fu... |
| parameter | marker_code | int |
| parameter | cinfo | typedef j_decompress_ptr jpeg_decompr... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000002b, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000006b, 8) |
| call_arg | callee: (register, 0x4008, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    jpeg_set_marker_processor["jpeg_set_marker_processor"]
    None_callee[""]
    jpeg_set_marker_processor --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x670070` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87bbd0` | — | — | INDIRECTION | No | Yes |
| `0x8de140` | — | — | DATA | No | Yes |
