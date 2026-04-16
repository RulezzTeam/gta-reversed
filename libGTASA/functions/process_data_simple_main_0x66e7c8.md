# Function: `process_data_simple_main`

| Property | Value |
| -------- | ----- |
| **Address** | `0x66e7c8` |
| **Signature** | `void process_data_simple_main(j_decompress_ptr cinfo, JSAMPARRAY output_buf, JDIMENSION * out_row_ctr, JDIMENSION out_rows_avail)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 46 |
| **Body Range** | `0x66e7c8` .. `0x66e87f` |

## Function Metadata

**Comment:**

JDMAINCT.C:345
DWARF DIE: c897c3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x66e7c8
 * Signature: void process_data_simple_main(j_decompress_ptr cinfo, JSAMPARRAY output_buf, JDIMENSION * out_row_ctr, JDIMENSION out_rows_avail)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: JDIMENSION * | JDIMENSION
 * TYPE: typedef JSAMPARRAY JSAMPROW * | typedef JSAMPARRAY JSAMPROW
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: typedef JDIMENSION uint | typedef JDIMENSION uint
 * TYPE: jpeg_d_main_controller * | jpeg_d_main_controller
 * TYPE: typedef j_decompress_ptr jpeg_decompress_struct * | typedef j_decompress_ptr jpeg_decompress_struct
 */

/* JDMAINCT.C:345
   DWARF DIE: c897c3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void process_data_simple_main
               (j_decompress_ptr cinfo,JSAMPARRAY output_buf,JDIMENSION *out_row_ctr,
               JDIMENSION out_rows_avail)

{
  uint uVar1;
  int iVar2;
  jpeg_d_main_controller *pjVar3;
  
                    /* Unresolved local var: my_main_ptr.conflict main@[???]
                       Unresolved local var: JDIMENSION rowgroups_avail@[???] */
  pjVar3 = cinfo->main;
  if (*(char *)&pjVar3[3].start_pass == '\0') {
    iVar2 = (*cinfo->coef->decompress_data)(cinfo,(JSAMPIMAGE)(pjVar3 + 1));
    if (iVar2 == 0) {
      return;
    }
    *(undefined1 *)&pjVar3[3].start_pass = 1;
  }
  uVar1 = cinfo->min_DCT_scaled_size;
  (*cinfo->post->post_process_data)
            (cinfo,(JSAMPIMAGE)(pjVar3 + 1),(JDIMENSION *)((long)&pjVar3[3].start_pass + 4),uVar1,
             output_buf,out_row_ctr,out_rows_avail);
  if (uVar1 <= *(uint *)((long)&pjVar3[3].start_pass + 4)) {
    *(undefined1 *)&pjVar3[3].start_pass = 0;
    *(undefined4 *)((long)&pjVar3[3].start_pass + 4) = 0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x66e7e4` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x66e7e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x208, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x66e7f4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100000cb, 8)` | Load value from memory address |
| 3 | `0x66e7f4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x40c8, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x66e7f4` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x66e7f4` | **CAST** | `(unique, 0x100000cb, 8)` | `(unique, 0x10000023, 8)` | Type cast without changing bit representation |
| 6 | `0x66e7f8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 7 | `0x66e7f8` | **CBRANCH** | `` | `(ram, 0x66e804, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x66e804` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x66e804` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x210, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x66e808` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x66e814` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x66e814` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x66e818` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x100000d3, 8)` | Indirect (virtual/computed) function call |
| 14 | `0x66e818` | **CAST** | `(unique, 0x100000d3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 15 | `0x66e81c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 16 | `0x66e81c` | **CBRANCH** | `` | `(ram, 0x66e868, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 17 | `0x66e824` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000db, 8), (const, 0x1, 1)` | Store value to memory address |
| 18 | `0x66e824` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x40c8, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x66e824` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x66e824` | **CAST** | `(unique, 0x100000db, 8)` | `(unique, 0x1000004b, 8)` | Type cast without changing bit representation |
| 21 | `0x66e828` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x66e828` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x66e828` | **PTRADD** | `(register, 0x40b8, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x66e82c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x66e82c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x66e830` | **PTRADD** | `(unique, 0x1000006b, 8)` | `(register, 0x40c8, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x66e830` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(unique, 0x1000006b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x66e830` | **INT_ADD** | `(unique, 0x100000eb, 8)` | `(unique, 0x100000e3, 8), (const, 0x4, 8)` | Integer addition |
| 29 | `0x66e830` | **CAST** | `(unique, 0x100000e3, 8)` | `(unique, 0x10000073, 8)` | Type cast without changing bit representation |
| 30 | `0x66e830` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100000eb, 8)` | Type cast without changing bit representation |
| 31 | `0x66e838` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x66e838` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x66e850` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x100000f3, 8)...` | Indirect (virtual/computed) function call |
| 34 | `0x66e850` | **CAST** | `(unique, 0x100000f3, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 35 | `0x66e854` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 36 | `0x66e854` | **PTRADD** | `(unique, 0x1000008b, 8)` | `(register, 0x40c8, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x66e854` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(unique, 0x1000008b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x66e854` | **INT_ADD** | `(unique, 0x10000103, 8)` | `(unique, 0x100000fb, 8), (const, 0x4, 8)` | Integer addition |
| 39 | `0x66e854` | **CAST** | `(unique, 0x100000fb, 8)` | `(unique, 0x10000093, 8)` | Type cast without changing bit representation |
| 40 | `0x66e854` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000103, 8)` | Type cast without changing bit representation |
| 41 | `0x66e858` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 42 | `0x66e85c` | **CBRANCH** | `` | `(ram, 0x66e868, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 43 | `0x66e860` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000010b, 8), (const, 0x0, 1)` | Store value to memory address |
| 44 | `0x66e860` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x40c8, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x66e860` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x66e860` | **CAST** | `(unique, 0x1000010b, 8)` | `(unique, 0x100000ab, 8)` | Type cast without changing bit representation |
| 47 | `0x66e864` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 48 | `0x66e864` | **PTRADD** | `(unique, 0x100000b3, 8)` | `(register, 0x40c8, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x66e864` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(unique, 0x100000b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x66e864` | **INT_ADD** | `(unique, 0x1000011b, 8)` | `(unique, 0x10000113, 8), (const, 0x4, 8)` | Integer addition |
| 51 | `0x66e864` | **CAST** | `(unique, 0x10000113, 8)` | `(unique, 0x100000bb, 8)` | Type cast without changing bit representation |
| 52 | `0x66e864` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000011b, 8)` | Type cast without changing bit representation |
| 53 | `0x66e87c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 54 | `0x66e87c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALLIND | Indirect (virtual/computed) function call |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| out_row_ctr | (register, 0x4010, 8) | ? | — | 75 | 75 | 0 |
| output_buf | (register, 0x4008, 8) | ? | — | 75 | 75 | 0 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 56 | 79 | 23 |
| iVar2 | (register, 0x4000, 4) | ? | — | 141 | 142 | 1 |
| out_rows_avail | (register, 0x4018, 4) | ? | — | 75 | 75 | 0 |
| pjVar3 | (register, 0x40c8, 8) | ? | — | 36 | 323 | 287 |
| cinfo | (register, 0x4000, 8) | ? | — | 75 | 313 | 238 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| out_row_ctr | JDIMENSION * | 1 |
| output_buf | typedef JSAMPARRAY JSAMPROW * | 1 |
| out_rows_avail | typedef JDIMENSION uint | 1 |
| cinfo | typedef j_decompress_ptr jpeg_decompress_struct * | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 23

## Decompiler AST

Nodes: 118 | Edges: 117

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x66e7c8 | — |
| block_1 | BlockNode | B1 | 0x66e804 | — |
| block_2 | BlockNode | B2 | 0x66e868 | — |
| block_3 | BlockNode | B3 | 0x66e820 | — |
| block_4 | BlockNode | B4 | 0x66e828 | — |
| block_5 | BlockNode | B5 | 0x66e860 | — |
| block_6 | BlockNode | B6 | 0x66e868 | — |
| stmt_0 | StmtNode | load | 0x66e7e4 | 0 |
| expr_1 | ExprNode | (register, 0x40c8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x66e7e4 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x208, 8) | — | — |
| stmt_4 | StmtNode | load | 0x66e7f4 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100000cb, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x66e7f4 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x40c8, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x66e7f4 | 4 |
| expr_9 | ExprNode | (unique, 0x10000023, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x66e7f4 | 5 |
| expr_11 | ExprNode | (unique, 0x100000cb, 8) (unique, 0x10000023, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x66e7f8 | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x66e7f8 | 7 |
| expr_15 | ExprNode | None (ram, 0x66e804, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | load | 0x66e804 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x66e804 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x210, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x66e808 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x40c8, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_22 | StmtNode | load | 0x66e814 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x66e814 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_26 | StmtNode | call | 0x66e818 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (unique, ... | — | — |
| stmt_28 | StmtNode | assignment | 0x66e818 | 14 |
| expr_29 | ExprNode | (unique, 0x100000d3, 8) (unique, 0x23700, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x66e81c | 15 |
| expr_31 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x66e81c | 16 |
| expr_33 | ExprNode | None (ram, 0x66e868, 1), (unique, 0x31500, 1) | — | — |
| stmt_34 | StmtNode | store | 0x66e824 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000db, 8), (const, 0x1, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x66e824 | 18 |
| expr_37 | ExprNode | (unique, 0xbc00, 8) (register, 0x40c8, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x66e824 | 19 |
| expr_39 | ExprNode | (unique, 0x1000004b, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x66e824 | 20 |
| expr_41 | ExprNode | (unique, 0x100000db, 8) (unique, 0x1000004b, 8) | — | — |
| stmt_42 | StmtNode | load | 0x66e828 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x66e828 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x218, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x66e828 | 23 |
| expr_47 | ExprNode | (register, 0x40b8, 8) (register, 0x40c8, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_48 | StmtNode | load | 0x66e82c | 24 |
| expr_49 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x66e82c | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x180, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x66e830 | 26 |
| expr_53 | ExprNode | (unique, 0x1000006b, 8) (register, 0x40c8, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x66e830 | 27 |
| expr_55 | ExprNode | (unique, 0x10000073, 8) (unique, 0x1000006b, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x66e830 | 28 |
| expr_57 | ExprNode | (unique, 0x100000eb, 8) (unique, 0x100000e3, 8), (const, 0x4, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x66e830 | 29 |
| expr_59 | ExprNode | (unique, 0x100000e3, 8) (unique, 0x10000073, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x66e830 | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000eb, 8) | — | — |
| stmt_62 | StmtNode | load | 0x66e838 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x66e838 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | call | 0x66e850 | 33 |
| expr_67 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x100000f3, 8), (... | — | — |
| stmt_68 | StmtNode | assignment | 0x66e850 | 34 |
| expr_69 | ExprNode | (unique, 0x100000f3, 8) (register, 0x40b8, 8) | — | — |
| stmt_70 | StmtNode | load | 0x66e854 | 35 |
| expr_71 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x66e854 | 36 |
| expr_73 | ExprNode | (unique, 0x1000008b, 8) (register, 0x40c8, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x66e854 | 37 |
| expr_75 | ExprNode | (unique, 0x10000093, 8) (unique, 0x1000008b, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x66e854 | 38 |
| expr_77 | ExprNode | (unique, 0x10000103, 8) (unique, 0x100000fb, 8), (const, 0x4, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x66e854 | 39 |
| expr_79 | ExprNode | (unique, 0x100000fb, 8) (unique, 0x10000093, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x66e854 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000103, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x66e858 | 41 |
| expr_83 | ExprNode | (register, 0x105, 1) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x66e85c | 42 |
| expr_85 | ExprNode | None (ram, 0x66e868, 1), (register, 0x105, 1) | — | — |
| stmt_86 | StmtNode | store | 0x66e860 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000010b, 8), (const, 0x0, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x66e860 | 44 |
| expr_89 | ExprNode | (unique, 0xbc00, 8) (register, 0x40c8, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x66e860 | 45 |
| expr_91 | ExprNode | (unique, 0x100000ab, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x66e860 | 46 |
| expr_93 | ExprNode | (unique, 0x1000010b, 8) (unique, 0x100000ab, 8) | — | — |
| stmt_94 | StmtNode | store | 0x66e864 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x66e864 | 48 |
| expr_97 | ExprNode | (unique, 0x100000b3, 8) (register, 0x40c8, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x66e864 | 49 |
| expr_99 | ExprNode | (unique, 0x100000bb, 8) (unique, 0x100000b3, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x66e864 | 50 |
| expr_101 | ExprNode | (unique, 0x1000011b, 8) (unique, 0x10000113, 8), (const, 0x4, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x66e864 | 51 |
| expr_103 | ExprNode | (unique, 0x10000113, 8) (unique, 0x100000bb, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x66e864 | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000011b, 8) | — | — |
| stmt_106 | StmtNode | return | 0x66e87c | 53 |
| expr_107 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | return | 0x66e87c | 54 |
| expr_109 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x66e7e4 | (register, 0x40c8, 8) = *((const, 0x1b1, 4)) | (register, 0x40c8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x66e7e4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x208, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x208, 8) | inferred |
| 2 | 0x66e7f4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100000cb, 8) | exact |
| 3 | 0x66e7f4 | (unique, 0xbc00, 8) = ptradd((register, 0x40c8, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x40c8, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 4 | 0x66e7f4 | (unique, 0x10000023, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000023, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 5 | 0x66e7f4 | (unique, 0x100000cb, 8) = cast((unique, 0x10000023, 8)) | (unique, 0x100000cb, 8) | (unique, 0x10000023, 8) | inferred |
| 6 | 0x66e7f8 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 7 | 0x66e7f8 | if ((unique, 0x31500, 1)) goto (ram, 0x66e804, 1) |  | (ram, 0x66e804, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x66e804 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x66e804 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x210, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x210, 8) | inferred |
| 10 | 0x66e808 | (unique, 0x23700, 8) = ptradd((register, 0x40c8, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x40c8, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 11 | 0x66e814 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x66e814 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 13 | 0x66e818 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x100000d3, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x100000d3, 8) | inferred |
| 14 | 0x66e818 | (unique, 0x100000d3, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000d3, 8) | (unique, 0x23700, 8) | inferred |
| 15 | 0x66e81c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 16 | 0x66e81c | if ((unique, 0x31500, 1)) goto (ram, 0x66e868, 1) |  | (ram, 0x66e868, 1), (unique, 0x31500, 1) | inferred |
| 17 | 0x66e824 | *((unique, 0x100000db, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x100000db, 8), (const, 0x1, 1) | exact |
| 18 | 0x66e824 | (unique, 0xbc00, 8) = ptradd((register, 0x40c8, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x40c8, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 19 | 0x66e824 | (unique, 0x1000004b, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000004b, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 20 | 0x66e824 | (unique, 0x100000db, 8) = cast((unique, 0x1000004b, 8)) | (unique, 0x100000db, 8) | (unique, 0x1000004b, 8) | inferred |
| 21 | 0x66e828 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x66e828 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 23 | 0x66e828 | (register, 0x40b8, 8) = ptradd((register, 0x40c8, 8), (const, 0x1, 8), (const, 0x10, 8)) | (register, 0x40b8, 8) | (register, 0x40c8, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 24 | 0x66e82c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x66e82c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x180, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x180, 8) | inferred |
| 26 | 0x66e830 | (unique, 0x1000006b, 8) = ptradd((register, 0x40c8, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x1000006b, 8) | (register, 0x40c8, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 27 | 0x66e830 | (unique, 0x10000073, 8) = ptrsub((unique, 0x1000006b, 8), (const, 0x0, 8)) | (unique, 0x10000073, 8) | (unique, 0x1000006b, 8), (const, 0x0, 8) | inferred |
| 28 | 0x66e830 | (unique, 0x100000eb, 8) = (unique, 0x100000e3, 8) + (const, 0x4, 8) | (unique, 0x100000eb, 8) | (unique, 0x100000e3, 8), (const, 0x4, 8) | exact |
| 29 | 0x66e830 | (unique, 0x100000e3, 8) = cast((unique, 0x10000073, 8)) | (unique, 0x100000e3, 8) | (unique, 0x10000073, 8) | inferred |
| 30 | 0x66e830 | (unique, 0x23700, 8) = cast((unique, 0x100000eb, 8)) | (unique, 0x23700, 8) | (unique, 0x100000eb, 8) | inferred |
| 31 | 0x66e838 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x66e838 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 33 | 0x66e850 | (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x100000f3, 8), (unique, 0x23700, 8), (unique, 0x48f00, 4), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 4)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x100000f3, ... | inferred |
| 34 | 0x66e850 | (unique, 0x100000f3, 8) = cast((register, 0x40b8, 8)) | (unique, 0x100000f3, 8) | (register, 0x40b8, 8) | inferred |
| 35 | 0x66e854 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 36 | 0x66e854 | (unique, 0x1000008b, 8) = ptradd((register, 0x40c8, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x1000008b, 8) | (register, 0x40c8, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 37 | 0x66e854 | (unique, 0x10000093, 8) = ptrsub((unique, 0x1000008b, 8), (const, 0x0, 8)) | (unique, 0x10000093, 8) | (unique, 0x1000008b, 8), (const, 0x0, 8) | inferred |
| 38 | 0x66e854 | (unique, 0x10000103, 8) = (unique, 0x100000fb, 8) + (const, 0x4, 8) | (unique, 0x10000103, 8) | (unique, 0x100000fb, 8), (const, 0x4, 8) | exact |
| 39 | 0x66e854 | (unique, 0x100000fb, 8) = cast((unique, 0x10000093, 8)) | (unique, 0x100000fb, 8) | (unique, 0x10000093, 8) | inferred |
| 40 | 0x66e854 | (unique, 0xc000, 8) = cast((unique, 0x10000103, 8)) | (unique, 0xc000, 8) | (unique, 0x10000103, 8) | inferred |
| 41 | 0x66e858 | (register, 0x105, 1) = int_lessequal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 42 | 0x66e85c | if ((register, 0x105, 1)) goto (ram, 0x66e868, 1) |  | (ram, 0x66e868, 1), (register, 0x105, 1) | inferred |
| 43 | 0x66e860 | *((unique, 0x1000010b, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000010b, 8), (const, 0x0, 1) | exact |
| 44 | 0x66e860 | (unique, 0xbc00, 8) = ptradd((register, 0x40c8, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x40c8, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 45 | 0x66e860 | (unique, 0x100000ab, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100000ab, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 46 | 0x66e860 | (unique, 0x1000010b, 8) = cast((unique, 0x100000ab, 8)) | (unique, 0x1000010b, 8) | (unique, 0x100000ab, 8) | inferred |
| 47 | 0x66e864 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 48 | 0x66e864 | (unique, 0x100000b3, 8) = ptradd((register, 0x40c8, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x100000b3, 8) | (register, 0x40c8, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 49 | 0x66e864 | (unique, 0x100000bb, 8) = ptrsub((unique, 0x100000b3, 8), (const, 0x0, 8)) | (unique, 0x100000bb, 8) | (unique, 0x100000b3, 8), (const, 0x0, 8) | inferred |
| 50 | 0x66e864 | (unique, 0x1000011b, 8) = (unique, 0x10000113, 8) + (const, 0x4, 8) | (unique, 0x1000011b, 8) | (unique, 0x10000113, 8), (const, 0x4, 8) | exact |
| 51 | 0x66e864 | (unique, 0x10000113, 8) = cast((unique, 0x100000bb, 8)) | (unique, 0x10000113, 8) | (unique, 0x100000bb, 8) | inferred |
| 52 | 0x66e864 | (unique, 0xc000, 8) = cast((unique, 0x1000011b, 8)) | (unique, 0xc000, 8) | (unique, 0x1000011b, 8) | inferred |
| 53 | 0x66e87c | return  |  | (const, 0x0, 8) | inferred |
| 54 | 0x66e87c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x66e7c8\n0x66e7f8"]
    BB1["Block 1\n0x66e804\n0x66e81c"]
    BB2["Block 2\n0x66e868\n0x66e87c"]
    BB3["Block 3\n0x66e820\n0x66e824"]
    BB4["Block 4\n0x66e828\n0x66e85c"]
    BB5["Block 5\n0x66e860\n0x66e864"]
    BB6["Block 6\n0x66e868\n0x66e87c"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB6
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x66e7c8 | 0x66e7f8 | 0 | 2 |
| 1 | 0x66e804 | 0x66e81c | 1 | 2 |
| 2 | 0x66e868 | 0x66e87c | 1 | 0 |
| 3 | 0x66e820 | 0x66e824 | 1 | 1 |
| 4 | 0x66e828 | 0x66e85c | 2 | 2 |
| 5 | 0x66e860 | 0x66e864 | 1 | 1 |
| 6 | 0x66e868 | 0x66e87c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x66e7c8\n0x66e7fb"]
    BB1["Block 1\n0x66e7fc\n0x66e803"]
    BB2["Block 2\n0x66e804\n0x66e81f"]
    BB3["Block 3\n0x66e820\n0x66e827"]
    BB4["Block 4\n0x66e828\n0x66e85f"]
    BB5["Block 5\n0x66e860\n0x66e867"]
    BB6["Block 6\n0x66e868\n0x66e87f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB4
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x66e7c8 | 0x66e7fb | 13 |
| 1 | 0x66e7fc | 0x66e803 | 2 |
| 2 | 0x66e804 | 0x66e81f | 7 |
| 3 | 0x66e820 | 0x66e827 | 2 |
| 4 | 0x66e828 | 0x66e85f | 14 |
| 5 | 0x66e860 | 0x66e867 | 2 |
| 6 | 0x66e868 | 0x66e87f | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 3 |
| 0 | 4 |
| 4 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | out_row_ctr | JDIMENSION * |
| parameter | output_buf | typedef JSAMPARRAY JSAMPROW * |
| parameter | out_rows_avail | typedef JDIMENSION uint |
| parameter | cinfo | typedef j_decompress_ptr jpeg_decompr... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x100000db, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x1000010b, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    process_data_simple_main["process_data_simple_main"]
    None_callee[""]
    process_data_simple_main --->|"indirect"| None_callee
    None_callee[""]
    process_data_simple_main --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66e818` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66e850` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87bb88` | — | — | INDIRECTION | No | Yes |
| `0x8ddfe0` | — | — | DATA | No | Yes |
| `0x66e494` | start_pass_main | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | process_data_simple_main | — | WRITE | Yes | Yes |
