# Function: `jpeg_start_compress`

| Property | Value |
| -------- | ----- |
| **Address** | `0x662da8` |
| **Signature** | `void jpeg_start_compress(j_compress_ptr cinfo, boolean write_all_tables)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 46 |
| **Body Range** | `0x662da8` .. `0x662e5f` |

## Function Metadata

**Comment:**

JCAPISTD.C:38
DWARF DIE: c452c8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x662da8
 * Signature: void jpeg_start_compress(j_compress_ptr cinfo, boolean write_all_tables)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: jpeg_suppress_tables @ 0x31d1d0 | (global)
 * CALLEE: jinit_compress_master @ 0x31f120 | (global)
 * TYPE: int | int
 * TYPE: typedef boolean uchar | typedef boolean uchar
 * TYPE: typedef j_compress_ptr jpeg_compress_struct * | typedef j_compress_ptr jpeg_compress_struct
 */

/* JCAPISTD.C:38
   DWARF DIE: c452c8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void jpeg_start_compress(j_compress_ptr cinfo,boolean write_all_tables)

{
  int iVar1;
  
  if (cinfo->global_state != 100) {
    cinfo->err->msg_code = 0x14;
    (cinfo->err->msg_parm).i[0] = cinfo->global_state;
    (*cinfo->err->error_exit)((j_common_ptr)cinfo);
  }
  if (write_all_tables != '\0') {
    jpeg_suppress_tables(cinfo,'\0');
  }
  (*cinfo->err->reset_error_mgr)((j_common_ptr)cinfo);
  (*cinfo->dest->init_destination)(cinfo);
  jinit_compress_master(cinfo);
  (*cinfo->master->prepare_for_pass)(cinfo);
  cinfo->next_scanline = 0;
  iVar1 = 0x65;
  if (cinfo->raw_data_in != '\0') {
    iVar1 = 0x66;
  }
  cinfo->global_state = iVar1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x662db8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x662db8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x662dc0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x64, 4)` | Integer inequality comparison (!=) |
| 3 | `0x662dc4` | **CBRANCH** | `` | `(ram, 0x662df0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x662dc8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000049, 8)` | Load value from memory address |
| 5 | `0x662dc8` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x662dd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x14, 4)` | Store value to memory address |
| 7 | `0x662dd4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x662dd8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x662dd8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x662ddc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000059, 8)` | Load value from memory address |
| 11 | `0x662ddc` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x662de0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c9, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 13 | `0x662de0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x662de0` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 15 | `0x662de4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000061, 8)` | Load value from memory address |
| 16 | `0x662de4` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x662de8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b9, 8)` | Load value from memory address |
| 18 | `0x662de8` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x662dec` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x100000d1, 8)` | Indirect (virtual/computed) function call |
| 20 | `0x662dec` | **CAST** | `(unique, 0x100000d1, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 21 | `0x662df4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 22 | `0x662df4` | **CBRANCH** | `` | `(ram, 0x662e04, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 23 | `0x662e00` | **CALL** | `` | `(ram, 0x31d1d0, 8), (register, 0x4000, 8), (const, 0x0, 1)` | Direct function call |
| 24 | `0x662e04` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000069, 8)` | Load value from memory address |
| 25 | `0x662e04` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x662e0c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x662e0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x662e10` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x100000d9, 8)` | Indirect (virtual/computed) function call |
| 29 | `0x662e10` | **CAST** | `(unique, 0x100000d9, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 30 | `0x662e14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x662e14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x662e1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x662e1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x662e20` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 35 | `0x662e28` | **CALL** | `` | `(ram, 0x31f120, 8), (register, 0x4000, 8)` | Direct function call |
| 36 | `0x662e2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 37 | `0x662e2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1a0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x662e34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000089, 8)` | Load value from memory address |
| 39 | `0x662e34` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x662e38` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 41 | `0x662e3c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 42 | `0x662e3c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x662e40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 44 | `0x662e40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x662e44` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 46 | `0x662e4c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 47 | `0x662e4c` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x66, 4)` | Direct copy/assignment of a value |
| 48 | `0x662e4c` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x4040, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x662e4c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x65, 4)` | Direct copy/assignment of a value |
| 50 | `0x662e50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x34700, 4)` | Store value to memory address |
| 51 | `0x662e50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x662e5c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| CALLIND | Indirect (virtual/computed) function call |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (unique, 0x34700, 4) | ? | — | 115 | 147 | 32 |
| iVar1 | (unique, 0x34700, 4) | ? | — | 112 | 147 | 35 |
| iVar1 | (register, 0x4040, 4) | ? | — | 147 | 248 | 101 |
| write_all_tables | (register, 0x4008, 1) | ? | — | 57 | 57 | 0 |
| cinfo | (register, 0x4000, 8) | ? | — | 63 | 331 | 268 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| write_all_tables | typedef boolean uchar | 1 |
| cinfo | typedef j_compress_ptr jpeg_compress_struct * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (unique, 0x34700, 4) | 0x662e4c | STORE@0x662e50 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 24

## Decompiler AST

Nodes: 114 | Edges: 113

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x662da8 | — |
| block_1 | BlockNode | B1 | 0x662dc8 | — |
| block_2 | BlockNode | B2 | 0x662df0 | — |
| block_3 | BlockNode | B3 | 0x662df8 | — |
| block_4 | BlockNode | B4 | 0x662e04 | — |
| block_5 | BlockNode | B5 | 0x662e4c | — |
| block_6 | BlockNode | B6 | 0x662e4c | — |
| stmt_0 | StmtNode | load | 0x662db8 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x662db8 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x662dc0 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x64, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x662dc4 | 3 |
| expr_7 | ExprNode | None (ram, 0x662df0, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | load | 0x662dc8 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000049, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x662dc8 | 5 |
| expr_11 | ExprNode | (unique, 0x10000049, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | store | 0x662dd4 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x14, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x662dd4 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_16 | StmtNode | load | 0x662dd8 | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x662dd8 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_20 | StmtNode | load | 0x662ddc | 10 |
| expr_21 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000059, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x662ddc | 11 |
| expr_23 | ExprNode | (unique, 0x10000059, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | store | 0x662de0 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c9, 8), (unique, 0x48f00, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x662de0 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x2c, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x662de0 | 14 |
| expr_29 | ExprNode | (unique, 0x100000c9, 8) (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | load | 0x662de4 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000061, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x662de4 | 16 |
| expr_33 | ExprNode | (unique, 0x10000061, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | load | 0x662de8 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000b9, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x662de8 | 18 |
| expr_37 | ExprNode | (unique, 0x100000b9, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | call | 0x662dec | 19 |
| expr_39 | ExprNode | None (register, 0x4040, 8), (unique, 0x100000d1, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x662dec | 20 |
| expr_41 | ExprNode | (unique, 0x100000d1, 8) (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x662df4 | 21 |
| expr_43 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 1), (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | branch | 0x662df4 | 22 |
| expr_45 | ExprNode | None (ram, 0x662e04, 1), (unique, 0x31500, 1) | — | — |
| stmt_46 | StmtNode | call | 0x662e00 | 23 |
| expr_47 | ExprNode | None (ram, 0x31d1d0, 8), (register, 0x4000, 8), (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | load | 0x662e04 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000069, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x662e04 | 25 |
| expr_51 | ExprNode | (unique, 0x10000069, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | load | 0x662e0c | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x662e0c | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_56 | StmtNode | call | 0x662e10 | 28 |
| expr_57 | ExprNode | None (register, 0x4040, 8), (unique, 0x100000d9, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x662e10 | 29 |
| expr_59 | ExprNode | (unique, 0x100000d9, 8) (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | load | 0x662e14 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x662e14 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_64 | StmtNode | load | 0x662e1c | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x662e1c | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_68 | StmtNode | call | 0x662e20 | 34 |
| expr_69 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_70 | StmtNode | call | 0x662e28 | 35 |
| expr_71 | ExprNode | None (ram, 0x31f120, 8), (register, 0x4000, 8) | — | — |
| stmt_72 | StmtNode | load | 0x662e2c | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x662e2c | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1a0, 8) | — | — |
| stmt_76 | StmtNode | load | 0x662e34 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000089, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x662e34 | 39 |
| expr_79 | ExprNode | (unique, 0x10000089, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | call | 0x662e38 | 40 |
| expr_81 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_82 | StmtNode | load | 0x662e3c | 41 |
| expr_83 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x662e3c | 42 |
| expr_85 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x100, 8) | — | — |
| stmt_86 | StmtNode | store | 0x662e40 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x662e40 | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x120, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x662e44 | 45 |
| expr_91 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_92 | StmtNode | branch | 0x662e4c | 46 |
| expr_93 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x662e4c | 47 |
| expr_95 | ExprNode | (unique, 0x34700, 4) (const, 0x66, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x662e4c | 48 |
| expr_97 | ExprNode | (unique, 0x34700, 4) (register, 0x4040, 4), (unique, 0x34700, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x662e4c | 49 |
| expr_99 | ExprNode | (register, 0x4040, 4) (const, 0x65, 4) | — | — |
| stmt_100 | StmtNode | store | 0x662e50 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x34700, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x662e50 | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_104 | StmtNode | return | 0x662e5c | 52 |
| expr_105 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x662db8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x662db8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 2 | 0x662dc0 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x64, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x64, 4) | inferred |
| 3 | 0x662dc4 | if ((register, 0x108, 1)) goto (ram, 0x662df0, 1) |  | (ram, 0x662df0, 1), (register, 0x108, 1) | inferred |
| 4 | 0x662dc8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000049, 8) | exact |
| 5 | 0x662dc8 | (unique, 0x10000049, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000049, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x662dd4 | *((unique, 0xc000, 8)) = (const, 0x14, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x14, 4) | exact |
| 7 | 0x662dd4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 8 | 0x662dd8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x662dd8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 10 | 0x662ddc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000059, 8) | exact |
| 11 | 0x662ddc | (unique, 0x10000059, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000059, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x662de0 | *((unique, 0x100000c9, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100000c9, 8), (unique, 0x48f00, 4) | exact |
| 13 | 0x662de0 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x2c, 8) | inferred |
| 14 | 0x662de0 | (unique, 0x100000c9, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 4)) | (unique, 0x100000c9, 8) | (unique, 0xc000, 8), (const, 0x0, 4) | inferred |
| 15 | 0x662de4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000061, 8) | exact |
| 16 | 0x662de4 | (unique, 0x10000061, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000061, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x662de8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000b9, 8) | exact |
| 18 | 0x662de8 | (unique, 0x100000b9, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000b9, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 19 | 0x662dec | (register, 0x4040, 8)((unique, 0x100000d1, 8)) |  | (register, 0x4040, 8), (unique, 0x100000d1, 8) | inferred |
| 20 | 0x662dec | (unique, 0x100000d1, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000d1, 8) | (register, 0x4000, 8) | inferred |
| 21 | 0x662df4 | (unique, 0x31500, 1) = int_notequal((register, 0x4008, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4008, 1), (const, 0x0, 1) | inferred |
| 22 | 0x662df4 | if ((unique, 0x31500, 1)) goto (ram, 0x662e04, 1) |  | (ram, 0x662e04, 1), (unique, 0x31500, 1) | inferred |
| 23 | 0x662e00 | (ram, 0x31d1d0, 8)((register, 0x4000, 8), (const, 0x0, 1)) |  | (ram, 0x31d1d0, 8), (register, 0x4000, 8), (const, 0x0, 1) | inferred |
| 24 | 0x662e04 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000069, 8) | exact |
| 25 | 0x662e04 | (unique, 0x10000069, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000069, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x662e0c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x662e0c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 28 | 0x662e10 | (register, 0x4040, 8)((unique, 0x100000d9, 8)) |  | (register, 0x4040, 8), (unique, 0x100000d9, 8) | inferred |
| 29 | 0x662e10 | (unique, 0x100000d9, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000d9, 8) | (register, 0x4000, 8) | inferred |
| 30 | 0x662e14 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x662e14 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 32 | 0x662e1c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x662e1c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 34 | 0x662e20 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 35 | 0x662e28 | (ram, 0x31f120, 8)((register, 0x4000, 8)) |  | (ram, 0x31f120, 8), (register, 0x4000, 8) | inferred |
| 36 | 0x662e2c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 37 | 0x662e2c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1a0, 8) | inferred |
| 38 | 0x662e34 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000089, 8) | exact |
| 39 | 0x662e34 | (unique, 0x10000089, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000089, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 40 | 0x662e38 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 41 | 0x662e3c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 42 | 0x662e3c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x100, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x100, 8) | inferred |
| 43 | 0x662e40 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 44 | 0x662e40 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x120, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x120, 8) | inferred |
| 45 | 0x662e44 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 46 | 0x662e4c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 47 | 0x662e4c | (unique, 0x34700, 4) = copy((const, 0x66, 4)) | (unique, 0x34700, 4) | (const, 0x66, 4) | inferred |
| 48 | 0x662e4c | (unique, 0x34700, 4) = phi((register, 0x4040, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (register, 0x4040, 4), (unique, 0x34700, 4) | inferred |
| 49 | 0x662e4c | (register, 0x4040, 4) = copy((const, 0x65, 4)) | (register, 0x4040, 4) | (const, 0x65, 4) | inferred |
| 50 | 0x662e50 | *((unique, 0xc000, 8)) = (unique, 0x34700, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x34700, 4) | exact |
| 51 | 0x662e50 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 52 | 0x662e5c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x662da8\n0x662dc4"]
    BB1["Block 1\n0x662dc8\n0x662dec"]
    BB2["Block 2\n0x662df0\n0x662df4"]
    BB3["Block 3\n0x662df8\n0x662e00"]
    BB4["Block 4\n0x662e04\n0x662e4c"]
    BB5["Block 5\n0x662e4c\n0x662e4c"]
    BB6["Block 6\n0x662e4c\n0x662e5c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x662da8 | 0x662dc4 | 0 | 2 |
| 1 | 0x662dc8 | 0x662dec | 1 | 1 |
| 2 | 0x662df0 | 0x662df4 | 2 | 2 |
| 3 | 0x662df8 | 0x662e00 | 1 | 1 |
| 4 | 0x662e04 | 0x662e4c | 2 | 2 |
| 5 | 0x662e4c | 0x662e4c | 1 | 1 |
| 6 | 0x662e4c | 0x662e5c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x662da8\n0x662dc7"]
    BB1["Block 1\n0x662dc8\n0x662def"]
    BB2["Block 2\n0x662df0\n0x662df7"]
    BB3["Block 3\n0x662df8\n0x662e03"]
    BB4["Block 4\n0x662e04\n0x662e5f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x662da8 | 0x662dc7 | 8 |
| 1 | 0x662dc8 | 0x662def | 10 |
| 2 | 0x662df0 | 0x662df7 | 2 |
| 3 | 0x662df8 | 0x662e03 | 3 |
| 4 | 0x662e04 | 0x662e5f | 23 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | write_all_tables | typedef boolean uchar |
| parameter | cinfo | typedef j_compress_ptr jpeg_compress_... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000c9, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31d1d0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31f120, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    jpeg_start_compress["jpeg_start_compress"]
    jpeg_start_compress_caller["jpeg_start_compress"]
    jpeg_start_compress_caller --> jpeg_start_compress
    None_callee[""]
    jpeg_start_compress --->|"indirect"| None_callee
    jpeg_suppress_tables_callee["jpeg_suppress_tables"]
    jpeg_start_compress -->|"call"| jpeg_suppress_tables_callee
    None_callee[""]
    jpeg_start_compress --->|"indirect"| None_callee
    None_callee[""]
    jpeg_start_compress --->|"indirect"| None_callee
    jinit_compress_master_callee["jinit_compress_master"]
    jpeg_start_compress -->|"call"| jinit_compress_master_callee
    None_callee[""]
    jpeg_start_compress --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `jpeg_start_compress` | `—` | `0x3252a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x662dec` | Yes | No |  |
| `jpeg_suppress_tables` | `—` | `0x31d1d0` | `0x662e00` | No | Yes | jpeg_suppress_tables |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x662e10` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x662e20` | Yes | No |  |
| `jinit_compress_master` | `—` | `0x31f120` | `0x662e28` | No | Yes | jinit_compress_master |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x662e38` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943a00` | — | — | DATA | No | Yes |
| `0x3252ac` | jpeg_start_compress | — | COMPUTED_CALL | Yes | Yes |
| `0x87b7c0` | — | — | INDIRECTION | No | Yes |
| `0x8dcee0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | jpeg_start_compress | — | WRITE | Yes | Yes |
