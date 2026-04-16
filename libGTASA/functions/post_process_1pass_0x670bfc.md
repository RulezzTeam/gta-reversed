# Function: `post_process_1pass`

| Property | Value |
| -------- | ----- |
| **Address** | `0x670bfc` |
| **Signature** | `void post_process_1pass(j_decompress_ptr cinfo, JSAMPIMAGE input_buf, JDIMENSION * in_row_group_ctr, JDIMENSION in_row_groups_avail, JSAMPARRAY output_buf, JDIMENSION * out_row_ctr, JDIMENSION out_rows_avail)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 37 |
| **Body Range** | `0x670bfc` .. `0x670c8f` |

## Function Metadata

**Comment:**

JDPOSTCT.C:126
DWARF DIE: c95ece
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x670bfc
 * Signature: void post_process_1pass(j_decompress_ptr cinfo, JSAMPIMAGE input_buf, JDIMENSION * in_row_group_ctr, JDIMENSION in_row_groups_avail, JSAMPARRAY output_buf, JDIMENSION * out_row_ctr, JDIMENSION out_rows_avail)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4050, 8) | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: JDIMENSION * | JDIMENSION
 * TYPE: jpeg_d_post_controller * | jpeg_d_post_controller
 * TYPE: typedef JSAMPARRAY JSAMPROW * | typedef JSAMPARRAY JSAMPROW
 * TYPE: typedef JDIMENSION uint | typedef JDIMENSION uint
 * TYPE: typedef JSAMPIMAGE JSAMPARRAY * | typedef JSAMPIMAGE JSAMPARRAY
 * TYPE: typedef j_decompress_ptr jpeg_decompress_struct * | typedef j_decompress_ptr jpeg_decompress_struct
 */

/* JDPOSTCT.C:126
   DWARF DIE: c95ece
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void post_process_1pass(j_decompress_ptr cinfo,JSAMPIMAGE input_buf,JDIMENSION *in_row_group_ctr,
                       JDIMENSION in_row_groups_avail,JSAMPARRAY output_buf,JDIMENSION *out_row_ctr,
                       JDIMENSION out_rows_avail)

{
  JDIMENSION JVar1;
  jpeg_d_post_controller *pjVar2;
  JDIMENSION local_34;
  
                    /* Unresolved local var: my_post_ptr post@[???]
                       Unresolved local var: JDIMENSION max_rows@[???]
                       Unresolved local var: JDIMENSION num_rows@[???] */
  pjVar2 = cinfo->post;
  local_34 = 0;
  JVar1 = *(uint *)&pjVar2[2].start_pass;
  if (out_rows_avail - *out_row_ctr <= *(uint *)&pjVar2[2].start_pass) {
    JVar1 = out_rows_avail - *out_row_ctr;
  }
  (*cinfo->upsample->upsample)
            (cinfo,input_buf,in_row_group_ctr,in_row_groups_avail,
             (JSAMPARRAY)pjVar2[1].post_process_data,&local_34,JVar1);
  (*cinfo->cquantize->color_quantize)
            (cinfo,(JSAMPARRAY)pjVar2[1].post_process_data,output_buf + *out_row_ctr,local_34);
  *out_row_ctr = *out_row_ctr + local_34;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x670c14` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x670c14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x670c1c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4028, 8)` | Load value from memory address |
| 3 | `0x670c24` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000093, 8)` | Load value from memory address |
| 4 | `0x670c24` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x670c24` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x670c24` | **CAST** | `(unique, 0x10000093, 8)` | `(unique, 0x10000033, 8)` | Type cast without changing bit representation |
| 7 | `0x670c28` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 8 | `0x670c2c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x670c2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x240, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x670c30` | **LOAD** | `(register, 0x4020, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x670c30` | **PTRADD** | `(unique, 0x10000043, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x670c30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000043, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x670c34` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4030, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 14 | `0x670c3c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x670c3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4050, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x670c40` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x79a00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 17 | `0x670c40` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 18 | `0x670c40` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000008b, 4), (unique, 0x1000008f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x670c40` | **COPY** | `(unique, 0x1000008b, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 20 | `0x670c40` | **COPY** | `(unique, 0x1000008f, 4)` | `(unique, 0x79a00, 4)` | Direct copy/assignment of a value |
| 21 | `0x670c44` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x670c48` | **CALLIND** | `` | `(register, 0x4050, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 23 | `0x670c48` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x670c48` | **CAST** | `(unique, 0x1000009b, 8)` | `(register, 0x4020, 8)` | Type cast without changing bit representation |
| 25 | `0x670c4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x670c4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x250, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x670c50` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4028, 8)` | Load value from memory address |
| 28 | `0x670c50` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 29 | `0x670c54` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x670c54` | **PTRADD** | `(unique, 0x1000006b, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x670c54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000006b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x670c5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x670c5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x670c60` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4020, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x670c68` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x100000a3, 8)...` | Indirect (virtual/computed) function call |
| 36 | `0x670c68` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x670c68` | **CAST** | `(unique, 0x100000a3, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 38 | `0x670c70` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4028, 8)` | Load value from memory address |
| 39 | `0x670c74` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (stack, 0xffffffffffffffcc, 4)` | Integer addition |
| 40 | `0x670c78` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4028, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 41 | `0x670c8c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| INT_SUB | Integer subtraction |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| out_row_ctr | (register, 0x4028, 8) | ? | — | 31 | 111 | 80 |
| pjVar2 | (register, 0x40b0, 8) | ? | — | 28 | 241 | 213 |
| output_buf | (register, 0x4020, 8) | ? | — | 244 | 244 | 0 |
| out_rows_avail | (register, 0x4030, 4) | ? | — | 44 | 44 | 0 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 39 | 217 | 178 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 96 | 218 | 122 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 106 | 218 | 112 |
| input_buf | (register, 0x4008, 8) | ? | — | 72 | 72 | 0 |
| cinfo | (register, 0x4000, 8) | ? | — | 72 | 240 | 168 |
| in_row_groups_avail | (register, 0x4018, 4) | ? | — | 72 | 72 | 0 |
| JVar1 | (unique, 0x3b200, 4) | ? | — | 72 | 145 | 73 |
| JVar1 | (unique, 0x1000008b, 4) | ? | — | 145 | 245 | 100 |
| JVar1 | (unique, 0x1000008f, 4) | ? | — | 145 | 246 | 101 |
| in_row_group_ctr | (register, 0x4010, 8) | ? | — | 72 | 72 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| out_row_ctr | JDIMENSION * | 1 |
| output_buf | typedef JSAMPARRAY JSAMPROW * | 1 |
| out_rows_avail | typedef JDIMENSION uint | 1 |
| input_buf | typedef JSAMPIMAGE JSAMPARRAY * | 1 |
| cinfo | typedef j_decompress_ptr jpeg_decompress_struct * | 1 |
| in_row_groups_avail | typedef JDIMENSION uint | 1 |
| in_row_group_ctr | JDIMENSION * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| JVar1 | (unique, 0x3b200, 4) | 0x670c40 | CALLIND@0x670c48 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 31

## Decompiler AST

Nodes: 88 | Edges: 87

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x670bfc | — |
| block_1 | BlockNode | B1 | 0x670c40 | — |
| block_2 | BlockNode | B2 | 0x670c40 | — |
| stmt_0 | StmtNode | load | 0x670c14 | 0 |
| expr_1 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x670c14 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x218, 8) | — | — |
| stmt_4 | StmtNode | load | 0x670c1c | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4028, 8) | — | — |
| stmt_6 | StmtNode | load | 0x670c24 | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000093, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x670c24 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (register, 0x40b0, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x670c24 | 5 |
| expr_11 | ExprNode | (unique, 0x10000033, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x670c24 | 6 |
| expr_13 | ExprNode | (unique, 0x10000093, 8) (unique, 0x10000033, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x670c28 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffcc, 4) (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | load | 0x670c2c | 8 |
| expr_17 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x670c2c | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x240, 8) | — | — |
| stmt_20 | StmtNode | load | 0x670c30 | 10 |
| expr_21 | ExprNode | (register, 0x4020, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x670c30 | 11 |
| expr_23 | ExprNode | (unique, 0x10000043, 8) (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x670c30 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000043, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x670c34 | 13 |
| expr_27 | ExprNode | (unique, 0x79a00, 4) (register, 0x4030, 4), (unique, 0x48f00, 4) | — | — |
| stmt_28 | StmtNode | load | 0x670c3c | 14 |
| expr_29 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x670c3c | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4050, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x670c40 | 16 |
| expr_33 | ExprNode | (unique, 0x3600, 1) (unique, 0x79a00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x670c40 | 17 |
| expr_35 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x670c40 | 18 |
| expr_37 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000008b, 4), (unique, 0x1000008f, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x670c40 | 19 |
| expr_39 | ExprNode | (unique, 0x1000008b, 4) (unique, 0x48f00, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x670c40 | 20 |
| expr_41 | ExprNode | (unique, 0x1000008f, 4) (unique, 0x79a00, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x670c44 | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_44 | StmtNode | call | 0x670c48 | 22 |
| expr_45 | ExprNode | None (register, 0x4050, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re... | — | — |
| stmt_46 | StmtNode | assignment | 0x670c48 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x48, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x670c48 | 24 |
| expr_49 | ExprNode | (unique, 0x1000009b, 8) (register, 0x4020, 8) | — | — |
| stmt_50 | StmtNode | load | 0x670c4c | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x670c4c | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x250, 8) | — | — |
| stmt_54 | StmtNode | load | 0x670c50 | 27 |
| expr_55 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4028, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x670c50 | 28 |
| expr_57 | ExprNode | (register, 0x4048, 8) (unique, 0x48f00, 4) | — | — |
| stmt_58 | StmtNode | load | 0x670c54 | 29 |
| expr_59 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x670c54 | 30 |
| expr_61 | ExprNode | (unique, 0x1000006b, 8) (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x670c54 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000006b, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | load | 0x670c5c | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x670c5c | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x670c60 | 34 |
| expr_69 | ExprNode | (unique, 0x24100, 8) (register, 0x4020, 8), (register, 0x4048, 8), (const, 0x... | — | — |
| stmt_70 | StmtNode | call | 0x670c68 | 35 |
| expr_71 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x100000a3, 8), (... | — | — |
| stmt_72 | StmtNode | assignment | 0x670c68 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x60, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x670c68 | 37 |
| expr_75 | ExprNode | (unique, 0x100000a3, 8) (register, 0x4008, 8) | — | — |
| stmt_76 | StmtNode | load | 0x670c70 | 38 |
| expr_77 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4028, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x670c74 | 39 |
| expr_79 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (stack, 0xffffffffffffffcc, 4) | — | — |
| stmt_80 | StmtNode | store | 0x670c78 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (register, 0x4028, 8), (unique, 0x23d00, 4) | — | — |
| stmt_82 | StmtNode | return | 0x670c8c | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x670c14 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x670c14 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 2 | 0x670c1c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4028, 8) | exact |
| 3 | 0x670c24 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000093, 8) | exact |
| 4 | 0x670c24 | (unique, 0xc000, 8) = ptradd((register, 0x40b0, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x40b0, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 5 | 0x670c24 | (unique, 0x10000033, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x670c24 | (unique, 0x10000093, 8) = cast((unique, 0x10000033, 8)) | (unique, 0x10000093, 8) | (unique, 0x10000033, 8) | inferred |
| 7 | 0x670c28 | (stack, 0xffffffffffffffcc, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffcc, 4) | (const, 0x0, 4) | inferred |
| 8 | 0x670c2c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x670c2c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x240, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x240, 8) | inferred |
| 10 | 0x670c30 | (register, 0x4020, 8) = *((const, 0x1b1, 4)) | (register, 0x4020, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x670c30 | (unique, 0x10000043, 8) = ptradd((register, 0x40b0, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000043, 8) | (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 12 | 0x670c30 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000043, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000043, 8), (const, 0x8, 8) | inferred |
| 13 | 0x670c34 | (unique, 0x79a00, 4) = (register, 0x4030, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (register, 0x4030, 4), (unique, 0x48f00, 4) | exact |
| 14 | 0x670c3c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x670c3c | (unique, 0xc200, 8) = ptrsub((register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 16 | 0x670c40 | (unique, 0x3600, 1) = int_lessequal((unique, 0x79a00, 4), (unique, 0x48f00, 4)) | (unique, 0x3600, 1) | (unique, 0x79a00, 4), (unique, 0x48f00, 4) | inferred |
| 17 | 0x670c40 | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 18 | 0x670c40 | (unique, 0x3b200, 4) = phi((unique, 0x1000008b, 4), (unique, 0x1000008f, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000008b, 4), (unique, 0x1000008f, 4) | inferred |
| 19 | 0x670c40 | (unique, 0x1000008b, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x1000008b, 4) | (unique, 0x48f00, 4) | inferred |
| 20 | 0x670c40 | (unique, 0x1000008f, 4) = copy((unique, 0x79a00, 4)) | (unique, 0x1000008f, 4) | (unique, 0x79a00, 4) | inferred |
| 21 | 0x670c44 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 22 | 0x670c48 | (register, 0x4050, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 4), (unique, 0x1000009b, 8), (unique, 0x23700, 8), (unique, 0x3b200, 4)) |  | (register, 0x4050, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 23 | 0x670c48 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x48, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x48, 4) | inferred |
| 24 | 0x670c48 | (unique, 0x1000009b, 8) = cast((register, 0x4020, 8)) | (unique, 0x1000009b, 8) | (register, 0x4020, 8) | inferred |
| 25 | 0x670c4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x670c4c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x250, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x250, 8) | inferred |
| 27 | 0x670c50 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4028, 8) | exact |
| 28 | 0x670c50 | (register, 0x4048, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4048, 8) | (unique, 0x48f00, 4) | inferred |
| 29 | 0x670c54 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x670c54 | (unique, 0x1000006b, 8) = ptradd((register, 0x40b0, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000006b, 8) | (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 31 | 0x670c54 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000006b, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000006b, 8), (const, 0x8, 8) | inferred |
| 32 | 0x670c5c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x670c5c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 34 | 0x670c60 | (unique, 0x24100, 8) = ptradd((register, 0x4020, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (register, 0x4020, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 35 | 0x670c68 | (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x100000a3, 8), (unique, 0x24100, 8), (stack, 0xffffffffffffffcc, 4)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x100000a3, ... | inferred |
| 36 | 0x670c68 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x60, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x60, 4) | inferred |
| 37 | 0x670c68 | (unique, 0x100000a3, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000a3, 8) | (register, 0x4008, 8) | inferred |
| 38 | 0x670c70 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4028, 8) | exact |
| 39 | 0x670c74 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (stack, 0xffffffffffffffcc, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (stack, 0xffffffffffffffcc, 4) | exact |
| 40 | 0x670c78 | *((register, 0x4028, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (register, 0x4028, 8), (unique, 0x23d00, 4) | exact |
| 41 | 0x670c8c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -52 | local_34 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x670bfc\n0x670c40"]
    BB1["Block 1\n0x670c40\n0x670c40"]
    BB2["Block 2\n0x670c40\n0x670c8c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x670bfc | 0x670c40 | 0 | 2 |
| 1 | 0x670c40 | 0x670c40 | 1 | 1 |
| 2 | 0x670c40 | 0x670c8c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x670bfc\n0x670c8f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x670bfc | 0x670c8f | 37 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | out_row_ctr | JDIMENSION * |
| parameter | output_buf | typedef JSAMPARRAY JSAMPROW * |
| parameter | out_rows_avail | typedef JDIMENSION uint |
| parameter | input_buf | typedef JSAMPIMAGE JSAMPARRAY * |
| parameter | cinfo | typedef j_decompress_ptr jpeg_decompr... |
| parameter | in_row_groups_avail | typedef JDIMENSION uint |
| parameter | in_row_group_ctr | JDIMENSION * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4050, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (register, 0x4028, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    post_process_1pass["post_process_1pass"]
    None_callee[""]
    post_process_1pass --->|"indirect"| None_callee
    None_callee[""]
    post_process_1pass --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4050, 8)` | `—` | `(register, 0x4050, 8)` | `0x670c48` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x670c68` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87bc10` | — | — | INDIRECTION | No | Yes |
| `0x8de240` | — | — | DATA | No | Yes |
| `0x670bc0` | start_pass_dpost | — | DATA | No | Yes |
