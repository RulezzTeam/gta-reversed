# Function: `jinit_inverse_dct`

| Property | Value |
| -------- | ----- |
| **Address** | `0x66c964` |
| **Signature** | `void jinit_inverse_dct(j_decompress_ptr cinfo)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 43 |
| **Body Range** | `0x66c964` .. `0x66ca0f` |

## Function Metadata

**Comment:**

JDDCTMGR.C:247
DWARF DIE: c8072a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x66c964
 * Signature: void jinit_inverse_dct(j_decompress_ptr cinfo)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * TYPE: typedef j_decompress_ptr jpeg_decompress_struct * | typedef j_decompress_ptr jpeg_decompress_struct
 * TYPE: void * | void
 * TYPE: long | long
 * TYPE: jpeg_inverse_dct * | jpeg_inverse_dct
 */

/* JDDCTMGR.C:247
   DWARF DIE: c8072a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void jinit_inverse_dct(j_decompress_ptr cinfo)

{
  jpeg_inverse_dct *pjVar1;
  void *__s;
  long lVar2;
  void **ppvVar3;
  
                    /* Unresolved local var: my_idct_ptr idct@[???]
                       Unresolved local var: int ci@[???]
                       Unresolved local var: jpeg_component_info * compptr@[???] */
  pjVar1 = (*cinfo->mem->alloc_small)((j_common_ptr)cinfo,1,0x38);
  cinfo->idct = pjVar1;
  pjVar1->start_pass = start_pass;
  if (0 < cinfo->num_components) {
    lVar2 = 0;
    ppvVar3 = &cinfo->comp_info->dct_table;
    do {
      __s = (*cinfo->mem->alloc_small)((j_common_ptr)cinfo,1,0x100);
      *ppvVar3 = __s;
      memset(__s,0,0x100);
      *(undefined4 *)((long)pjVar1[1].inverse_DCT + lVar2 * 4 + -8) = 0xffffffff;
      lVar2 = lVar2 + 1;
      ppvVar3 = ppvVar3 + 0xc;
    } while (lVar2 < cinfo->num_components);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x66c97c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x66c97c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x66c988` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000038, 8)` | Load value from memory address |
| 3 | `0x66c988` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x66c98c` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (unique, 0x100000c8, 8), (const, 0x1, 4), (con...` | Indirect (virtual/computed) function call |
| 5 | `0x66c98c` | **CAST** | `(unique, 0x100000c8, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 6 | `0x66c998` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 7 | `0x66c998` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x238, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x66c99c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000048, 8), (unique, 0x10000028, 8)` | Store value to memory address |
| 9 | `0x66c99c` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(const, 0x0, 8), (const, 0x66ca10, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x66c99c` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x66c9a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x66c9a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x66c9a8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 14 | `0x66c9a8` | **CBRANCH** | `` | `(ram, 0x66c9fc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 15 | `0x66c9ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x66c9ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x66c9b0` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 18 | `0x66c9bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x66c9bc` | **COPY** | `(unique, 0x100000b8, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 20 | `0x66c9c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x66c9c0` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x66c9c0` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x100000b8, 8), (unique, 0x100000c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x66c9c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x66c9d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000078, 8)` | Load value from memory address |
| 25 | `0x66c9d0` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x66c9d4` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (unique, 0x100000d0, 8), (const, 0x1, 4), (con...` | Indirect (virtual/computed) function call |
| 27 | `0x66c9d4` | **CAST** | `(unique, 0x100000d0, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 28 | `0x66c9e0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b0, 8), (register, 0x4000, 8)` | Store value to memory address |
| 29 | `0x66c9e0` | **PTRADD** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x66c9e4` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 31 | `0x66c9e8` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x40a0, 8), (const, 0x4, 8)` | Integer multiplication |
| 32 | `0x66c9e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 33 | `0x66c9e8` | **INT_ADD** | `(unique, 0x10000088, 8)` | `(unique, 0xda00, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 34 | `0x66c9e8` | **PTRADD** | `(unique, 0x10000090, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x66c9e8` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(unique, 0x10000090, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x66c9e8` | **INT_ADD** | `(unique, 0x100000e0, 8)` | `(unique, 0x100000d8, 8), (unique, 0x10000088, 8)` | Integer addition |
| 37 | `0x66c9e8` | **CAST** | `(unique, 0x100000d8, 8)` | `(unique, 0x10000098, 8)` | Type cast without changing bit representation |
| 38 | `0x66c9e8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100000e0, 8)` | Type cast without changing bit representation |
| 39 | `0x66c9ec` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 40 | `0x66c9ec` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 41 | `0x66c9ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x66c9f0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 43 | `0x66c9f8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 44 | `0x66c9f8` | **CBRANCH** | `` | `(ram, 0x66c9c0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 45 | `0x66c9f8` | **COPY** | `(unique, 0x100000c0, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 46 | `0x66ca0c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLIND | Indirect (virtual/computed) function call |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| cinfo | (register, 0x4000, 8) | ? | — | 308 | 329 | 21 |
| __s | (register, 0x4000, 8) | ? | — | 94 | 103 | 9 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 116 | 259 | 143 |
| lVar2 | (register, 0x40a0, 8) | ? | — | 107 | 259 | 152 |
| lVar2 | (register, 0x40a0, 8) | ? | — | 69 | 259 | 190 |
| ppvVar3 | (unique, 0x100000b8, 8) | ? | — | 262 | 326 | 64 |
| ppvVar3 | (unique, 0x100000c0, 8) | ? | — | 262 | 327 | 65 |
| ppvVar3 | (register, 0x40b0, 8) | ? | — | 101 | 318 | 217 |
| pjVar1 | (register, 0x4000, 8) | ? | — | 39 | 320 | 281 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cinfo | typedef j_decompress_ptr jpeg_decompress_struct * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x40a0, 8) | 0x66c9c0 | INT_MULT@0x66c9e8, INT_ADD@0x66c9f0 |
| ppvVar3 | (register, 0x40b0, 8) | 0x66c9c0 | PTRADD@0x66c9e0, STORE@0x66c9e0 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 30

## Decompiler AST

Nodes: 99 | Edges: 98

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x66c964 | — |
| block_1 | BlockNode | B1 | 0x66c9ac | — |
| block_2 | BlockNode | B2 | 0x66c9c0 | — |
| block_3 | BlockNode | B3 | 0x66c9fc | — |
| stmt_0 | StmtNode | load | 0x66c97c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x66c97c | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | load | 0x66c988 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000038, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x66c988 | 3 |
| expr_7 | ExprNode | (unique, 0x10000038, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | call | 0x66c98c | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (unique, 0x100000c8, 8), (const,... | — | — |
| stmt_10 | StmtNode | assignment | 0x66c98c | 5 |
| expr_11 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | store | 0x66c998 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x66c998 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x238, 8) | — | — |
| stmt_16 | StmtNode | store | 0x66c99c | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000048, 8), (unique, 0x10000028, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x66c99c | 9 |
| expr_19 | ExprNode | (unique, 0x10000028, 8) (const, 0x0, 8), (const, 0x66ca10, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x66c99c | 10 |
| expr_21 | ExprNode | (unique, 0x10000048, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | load | 0x66c9a0 | 11 |
| expr_23 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x66c9a0 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x66c9a8 | 13 |
| expr_27 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x66c9a8 | 14 |
| expr_29 | ExprNode | None (ram, 0x66c9fc, 1), (unique, 0x2400, 1) | — | — |
| stmt_30 | StmtNode | load | 0x66c9ac | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x66c9ac | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x120, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x66c9b0 | 17 |
| expr_35 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x66c9bc | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x58, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x66c9bc | 19 |
| expr_39 | ExprNode | (unique, 0x100000b8, 8) (unique, 0x23700, 8) | — | — |
| stmt_40 | StmtNode | load | 0x66c9c0 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x66c9c0 | 21 |
| expr_43 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x66c9c0 | 22 |
| expr_45 | ExprNode | (register, 0x40b0, 8) (unique, 0x100000b8, 8), (unique, 0x100000c0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x66c9c0 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | load | 0x66c9d0 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000078, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x66c9d0 | 25 |
| expr_51 | ExprNode | (unique, 0x10000078, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | call | 0x66c9d4 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (unique, 0x100000d0, 8), (const,... | — | — |
| stmt_54 | StmtNode | assignment | 0x66c9d4 | 27 |
| expr_55 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | store | 0x66c9e0 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (register, 0x40b0, 8), (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x66c9e0 | 29 |
| expr_59 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (const, 0xc, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | call | 0x66c9e4 | 30 |
| expr_61 | ExprNode | None (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0x10... | — | — |
| stmt_62 | StmtNode | assignment | 0x66c9e8 | 31 |
| expr_63 | ExprNode | (unique, 0xda00, 8) (register, 0x40a0, 8), (const, 0x4, 8) | — | — |
| stmt_64 | StmtNode | store | 0x66c9e8 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xffffffff, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x66c9e8 | 33 |
| expr_67 | ExprNode | (unique, 0x10000088, 8) (unique, 0xda00, 8), (const, 0xfffffffffffffff8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x66c9e8 | 34 |
| expr_69 | ExprNode | (unique, 0x10000090, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x66c9e8 | 35 |
| expr_71 | ExprNode | (unique, 0x10000098, 8) (unique, 0x10000090, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x66c9e8 | 36 |
| expr_73 | ExprNode | (unique, 0x100000e0, 8) (unique, 0x100000d8, 8), (unique, 0x10000088, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x66c9e8 | 37 |
| expr_75 | ExprNode | (unique, 0x100000d8, 8) (unique, 0x10000098, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x66c9e8 | 38 |
| expr_77 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000e0, 8) | — | — |
| stmt_78 | StmtNode | load | 0x66c9ec | 39 |
| expr_79 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x66c9ec | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x66c9ec | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x66c9f0 | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x1, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x66c9f8 | 43 |
| expr_87 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x66c9f8 | 44 |
| expr_89 | ExprNode | None (ram, 0x66c9c0, 1), (unique, 0x2400, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x66c9f8 | 45 |
| expr_91 | ExprNode | (unique, 0x100000c0, 8) (register, 0x40b0, 8) | — | — |
| stmt_92 | StmtNode | return | 0x66ca0c | 46 |
| expr_93 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x66c97c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x66c97c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x66c988 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000038, 8) | exact |
| 3 | 0x66c988 | (unique, 0x10000038, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000038, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 4 | 0x66c98c | (register, 0x4000, 8) = (register, 0x4040, 8)((unique, 0x100000c8, 8), (const, 0x1, 4), (const, 0x38, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (unique, 0x100000c8, 8), (const, 0x1, 4), (c... | inferred |
| 5 | 0x66c98c | (unique, 0x100000c8, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000c8, 8) | (register, 0x4000, 8) | inferred |
| 6 | 0x66c998 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 7 | 0x66c998 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x238, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x238, 8) | inferred |
| 8 | 0x66c99c | *((unique, 0x10000048, 8)) = (unique, 0x10000028, 8) |  | (const, 0x1b1, 4), (unique, 0x10000048, 8), (unique, 0x10000028, 8) | exact |
| 9 | 0x66c99c | (unique, 0x10000028, 8) = ptrsub((const, 0x0, 8), (const, 0x66ca10, 8)) | (unique, 0x10000028, 8) | (const, 0x0, 8), (const, 0x66ca10, 8) | inferred |
| 10 | 0x66c99c | (unique, 0x10000048, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000048, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x66c9a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x66c9a0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 13 | 0x66c9a8 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 14 | 0x66c9a8 | if ((unique, 0x2400, 1)) goto (ram, 0x66c9fc, 1) |  | (ram, 0x66c9fc, 1), (unique, 0x2400, 1) | inferred |
| 15 | 0x66c9ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x66c9ac | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x120, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x120, 8) | inferred |
| 17 | 0x66c9b0 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 18 | 0x66c9bc | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x58, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x58, 8) | inferred |
| 19 | 0x66c9bc | (unique, 0x100000b8, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100000b8, 8) | (unique, 0x23700, 8) | inferred |
| 20 | 0x66c9c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x66c9c0 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 22 | 0x66c9c0 | (register, 0x40b0, 8) = phi((unique, 0x100000b8, 8), (unique, 0x100000c0, 8)) | (register, 0x40b0, 8) | (unique, 0x100000b8, 8), (unique, 0x100000c0, 8) | inferred |
| 23 | 0x66c9c0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 24 | 0x66c9d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000078, 8) | exact |
| 25 | 0x66c9d0 | (unique, 0x10000078, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000078, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 26 | 0x66c9d4 | (register, 0x4000, 8) = (register, 0x4040, 8)((unique, 0x100000d0, 8), (const, 0x1, 4), (const, 0x100, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (unique, 0x100000d0, 8), (const, 0x1, 4), (c... | inferred |
| 27 | 0x66c9d4 | (unique, 0x100000d0, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000d0, 8) | (register, 0x4000, 8) | inferred |
| 28 | 0x66c9e0 | *((register, 0x40b0, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (register, 0x40b0, 8), (register, 0x4000, 8) | exact |
| 29 | 0x66c9e0 | (register, 0x40b0, 8) = ptradd((register, 0x40b0, 8), (const, 0xc, 8), (const, 0x8, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (const, 0xc, 8), (const, 0x8, 8) | inferred |
| 30 | 0x66c9e4 | (ram, 0x31fff0, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x100, 8)) |  | (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 31 | 0x66c9e8 | (unique, 0xda00, 8) = int_mult((register, 0x40a0, 8), (const, 0x4, 8)) | (unique, 0xda00, 8) | (register, 0x40a0, 8), (const, 0x4, 8) | inferred |
| 32 | 0x66c9e8 | *((unique, 0xe300, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xffffffff, 4) | exact |
| 33 | 0x66c9e8 | (unique, 0x10000088, 8) = (unique, 0xda00, 8) + (const, 0xfffffffffffffff8, 8) | (unique, 0x10000088, 8) | (unique, 0xda00, 8), (const, 0xfffffffffffffff8, 8) | exact |
| 34 | 0x66c9e8 | (unique, 0x10000090, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x10000090, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 35 | 0x66c9e8 | (unique, 0x10000098, 8) = ptrsub((unique, 0x10000090, 8), (const, 0x8, 8)) | (unique, 0x10000098, 8) | (unique, 0x10000090, 8), (const, 0x8, 8) | inferred |
| 36 | 0x66c9e8 | (unique, 0x100000e0, 8) = (unique, 0x100000d8, 8) + (unique, 0x10000088, 8) | (unique, 0x100000e0, 8) | (unique, 0x100000d8, 8), (unique, 0x10000088, 8) | exact |
| 37 | 0x66c9e8 | (unique, 0x100000d8, 8) = cast((unique, 0x10000098, 8)) | (unique, 0x100000d8, 8) | (unique, 0x10000098, 8) | inferred |
| 38 | 0x66c9e8 | (unique, 0xe300, 8) = cast((unique, 0x100000e0, 8)) | (unique, 0xe300, 8) | (unique, 0x100000e0, 8) | inferred |
| 39 | 0x66c9ec | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 40 | 0x66c9ec | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 41 | 0x66c9ec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 42 | 0x66c9f0 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 43 | 0x66c9f8 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 44 | 0x66c9f8 | if ((unique, 0x2400, 1)) goto (ram, 0x66c9c0, 1) |  | (ram, 0x66c9c0, 1), (unique, 0x2400, 1) | inferred |
| 45 | 0x66c9f8 | (unique, 0x100000c0, 8) = copy((register, 0x40b0, 8)) | (unique, 0x100000c0, 8) | (register, 0x40b0, 8) | inferred |
| 46 | 0x66ca0c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x66c964\n0x66c9a8"]
    BB1["Block 1\n0x66c9ac\n0x66c9bc"]
    BB2["Block 2\n0x66c9c0\n0x66c9f8"]
    BB3["Block 3\n0x66c9fc\n0x66ca0c"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x66c964 | 0x66c9a8 | 0 | 2 |
| 1 | 0x66c9ac | 0x66c9bc | 1 | 1 |
| 2 | 0x66c9c0 | 0x66c9f8 | 2 | 2 |
| 3 | 0x66c9fc | 0x66ca0c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x66c964\n0x66c9ab"]
    BB1["Block 1\n0x66c9ac\n0x66c9bf"]
    BB2["Block 2\n0x66c9c0\n0x66c9fb"]
    BB3["Block 3\n0x66c9fc\n0x66ca0f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x66c964 | 0x66c9ab | 18 |
| 1 | 0x66c9ac | 0x66c9bf | 5 |
| 2 | 0x66c9c0 | 0x66c9fb | 15 |
| 3 | 0x66c9fc | 0x66ca0f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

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
| global_write | addr: (unique, 0x10000048, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (register, 0x40b0, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    jinit_inverse_dct["jinit_inverse_dct"]
    jinit_inverse_dct_caller["jinit_inverse_dct"]
    jinit_inverse_dct_caller --> jinit_inverse_dct
    None_callee[""]
    jinit_inverse_dct --->|"indirect"| None_callee
    None_callee[""]
    jinit_inverse_dct --->|"indirect"| None_callee
    memset_callee["memset"]
    jinit_inverse_dct -->|"call"| memset_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `jinit_inverse_dct` | `—` | `0x32ca90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66c98c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66c9d4` | Yes | No |  |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x66c9e4` | No | Yes | memset |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9475f8` | — | — | DATA | No | Yes |
| `0x32ca9c` | jinit_inverse_dct | — | COMPUTED_CALL | Yes | Yes |
| `0x87bb08` | — | — | INDIRECTION | No | Yes |
| `0x8ddd50` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | jinit_inverse_dct | — | WRITE | Yes | Yes |
