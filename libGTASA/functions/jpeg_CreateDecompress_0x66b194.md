# Function: `jpeg_CreateDecompress`

| Property | Value |
| -------- | ----- |
| **Address** | `0x66b194` |
| **Signature** | `void jpeg_CreateDecompress(j_decompress_ptr cinfo, int version, size_t structsize)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 64 |
| **Body Range** | `0x66b194` .. `0x66b293` |

## Function Metadata

**Comment:**

Jdapimin.c:30
DWARF DIE: c6f569
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x66b194
 * Signature: void jpeg_CreateDecompress(j_decompress_ptr cinfo, int version, size_t structsize)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: jinit_memory_mgr @ 0x318fb0 | (global)
 * CALLEE: jinit_marker_reader @ 0x325780 | (global)
 * CALLEE: jinit_input_controller @ 0x321320 | (global)
 * TYPE: typedef j_decompress_ptr jpeg_decompress_struct * | typedef j_decompress_ptr jpeg_decompress_struct
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: void * | void
 * TYPE: int | int
 * TYPE: jpeg_error_mgr * | jpeg_error_mgr
 */

/* Jdapimin.c:30
   DWARF DIE: c6f569
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void jpeg_CreateDecompress(j_decompress_ptr cinfo,int version,size_t structsize)

{
  jpeg_error_mgr *pjVar1;
  void *pvVar2;
  
                    /* Unresolved local var: int i@[???] */
  cinfo->mem = (jpeg_memory_mgr *)0x0;
  if (version != 0x3e) {
    cinfo->err->msg_code = 0xc;
    (cinfo->err->msg_parm).i[0] = 0x3e;
    (cinfo->err->msg_parm).i[1] = version;
    (*cinfo->err->error_exit)((j_common_ptr)cinfo);
  }
  if (structsize != 600) {
    cinfo->err->msg_code = 0x15;
    (cinfo->err->msg_parm).i[0] = 600;
    (cinfo->err->msg_parm).i[1] = (int)structsize;
    (*cinfo->err->error_exit)((j_common_ptr)cinfo);
  }
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: jpeg_error_mgr * err@[???]
                       Unresolved local var: void * client_data@[???] */
  pjVar1 = cinfo->err;
  pvVar2 = cinfo->client_data;
  memset(&cinfo->mem,0,0x250);
  cinfo->err = pjVar1;
  cinfo->client_data = pvVar2;
  cinfo->is_decompressor = '\x01';
  jinit_memory_mgr((j_common_ptr)cinfo);
  cinfo->progress = (jpeg_progress_mgr *)0x0;
  cinfo->src = (jpeg_source_mgr *)0x0;
  cinfo->marker_list = (jpeg_saved_marker_ptr)0x0;
  memset(cinfo->quant_tbl_ptrs,0,0x60);
  jinit_marker_reader(cinfo);
  jinit_input_controller(cinfo);
  cinfo->global_state = 200;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x66b1ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x3e, 4)` | Integer inequality comparison (!=) |
| 1 | `0x66b1b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 2 | `0x66b1b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x66b1b4` | **CBRANCH** | `` | `(ram, 0x66b1e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x66b1b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000055, 8)` | Load value from memory address |
| 5 | `0x66b1b8` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x66b1c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc, 4)` | Store value to memory address |
| 7 | `0x66b1c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x66b1c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000005d, 8)` | Load value from memory address |
| 9 | `0x66b1c8` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x66b1d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000014d, 8), (const, 0x3e, 4)` | Store value to memory address |
| 11 | `0x66b1d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x66b1d0` | **PTRSUB** | `(unique, 0x1000014d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 13 | `0x66b1d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000065, 8)` | Load value from memory address |
| 14 | `0x66b1d4` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x66b1d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4)` | Store value to memory address |
| 16 | `0x66b1d8` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x66b1d8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000155, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x66b1d8` | **PTRSUB** | `(unique, 0x10000155, 8)` | `(unique, 0x100000fd, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 19 | `0x66b1dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000006d, 8)` | Load value from memory address |
| 20 | `0x66b1dc` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x66b1e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000010d, 8)` | Load value from memory address |
| 22 | `0x66b1e0` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x66b1e4` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x1000015d, 8)` | Indirect (virtual/computed) function call |
| 24 | `0x66b1e4` | **CAST** | `(unique, 0x1000015d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 25 | `0x66b1e8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 8), (const, 0x258, 8)` | Integer inequality comparison (!=) |
| 26 | `0x66b1ec` | **CBRANCH** | `` | `(ram, 0x66b220, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x66b1f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000075, 8)` | Load value from memory address |
| 28 | `0x66b1f0` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x66b1fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x15, 4)` | Store value to memory address |
| 30 | `0x66b1fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x66b200` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000007d, 8)` | Load value from memory address |
| 32 | `0x66b200` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x66b208` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000165, 8), (const, 0x258, 4)` | Store value to memory address |
| 34 | `0x66b208` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x66b208` | **PTRSUB** | `(unique, 0x10000165, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 36 | `0x66b20c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000085, 8)` | Load value from memory address |
| 37 | `0x66b20c` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x66b210` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40a0, 4)` | Store value to memory address |
| 39 | `0x66b210` | **SUBPIECE** | `(register, 0x40a0, 4)` | `(register, 0x4010, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 40 | `0x66b210` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x66b210` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000016d, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x66b210` | **PTRSUB** | `(unique, 0x1000016d, 8)` | `(unique, 0x10000125, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 43 | `0x66b214` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000008d, 8)` | Load value from memory address |
| 44 | `0x66b214` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x66b218` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000135, 8)` | Load value from memory address |
| 46 | `0x66b218` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x66b21c` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x10000175, 8)` | Indirect (virtual/computed) function call |
| 48 | `0x66b21c` | **CAST** | `(unique, 0x10000175, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 49 | `0x66b220` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000095, 8)` | Load value from memory address |
| 50 | `0x66b220` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x66b224` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 52 | `0x66b224` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x66b228` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x66b234` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 55 | `0x66b240` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ad, 8), (register, 0x40a0, 8)` | Store value to memory address |
| 56 | `0x66b240` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x66b244` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40a8, 8)` | Store value to memory address |
| 58 | `0x66b244` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x66b248` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 60 | `0x66b248` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x66b24c` | **CALL** | `` | `(ram, 0x318fb0, 8), (unique, 0x1000017d, 8)` | Direct function call |
| 62 | `0x66b24c` | **CAST** | `(unique, 0x1000017d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 63 | `0x66b250` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x66b25c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 65 | `0x66b25c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x66b260` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 67 | `0x66b260` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x66b264` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 69 | `0x66b264` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x170, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x66b268` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 71 | `0x66b270` | **CALL** | `` | `(ram, 0x325780, 8), (register, 0x4000, 8)` | Direct function call |
| 72 | `0x66b278` | **CALL** | `` | `(ram, 0x321320, 8), (register, 0x4000, 8)` | Direct function call |
| 73 | `0x66b280` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc8, 4)` | Store value to memory address |
| 74 | `0x66b280` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x66b290` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| CAST | Type cast without changing bit representation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| cinfo | (register, 0x4000, 8) | ? | — | 149 | 429 | 280 |
| structsize | (register, 0x4010, 8) | ? | — | 69 | 332 | 263 |
| pvVar2 | (register, 0x40a8, 8) | ? | — | 100 | 118 | 18 |
| version | (register, 0x4008, 4) | ? | — | 29 | 56 | 27 |
| pjVar1 | (register, 0x40a0, 8) | ? | — | 98 | 116 | 18 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cinfo | typedef j_decompress_ptr jpeg_decompress_struct * | 1 |
| structsize | typedef size_t ulong | 1 |
| version | int | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 33

## Decompiler AST

Nodes: 158 | Edges: 157

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x66b194 | — |
| block_1 | BlockNode | B1 | 0x66b1b8 | — |
| block_2 | BlockNode | B2 | 0x66b1e8 | — |
| block_3 | BlockNode | B3 | 0x66b1f0 | — |
| block_4 | BlockNode | B4 | 0x66b220 | — |
| stmt_0 | StmtNode | assignment | 0x66b1ac | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x3e, 4) | — | — |
| stmt_2 | StmtNode | store | 0x66b1b0 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x66b1b0 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x66b1b4 | 3 |
| expr_7 | ExprNode | None (ram, 0x66b1e8, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | load | 0x66b1b8 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000055, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x66b1b8 | 5 |
| expr_11 | ExprNode | (unique, 0x10000055, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | store | 0x66b1c4 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x66b1c4 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_16 | StmtNode | load | 0x66b1c8 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000005d, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x66b1c8 | 9 |
| expr_19 | ExprNode | (unique, 0x1000005d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | store | 0x66b1d0 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000014d, 8), (const, 0x3e, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x66b1d0 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x2c, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x66b1d0 | 12 |
| expr_25 | ExprNode | (unique, 0x1000014d, 8) (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | load | 0x66b1d4 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000065, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x66b1d4 | 14 |
| expr_29 | ExprNode | (unique, 0x10000065, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | store | 0x66b1d8 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x66b1d8 | 16 |
| expr_33 | ExprNode | (unique, 0x100000fd, 8) (register, 0x4040, 8), (const, 0x2c, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x66b1d8 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000155, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x66b1d8 | 18 |
| expr_37 | ExprNode | (unique, 0x10000155, 8) (unique, 0x100000fd, 8), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | load | 0x66b1dc | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000006d, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x66b1dc | 20 |
| expr_41 | ExprNode | (unique, 0x1000006d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | load | 0x66b1e0 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000010d, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x66b1e0 | 22 |
| expr_45 | ExprNode | (unique, 0x1000010d, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | call | 0x66b1e4 | 23 |
| expr_47 | ExprNode | None (register, 0x4040, 8), (unique, 0x1000015d, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x66b1e4 | 24 |
| expr_49 | ExprNode | (unique, 0x1000015d, 8) (register, 0x4000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x66b1e8 | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (register, 0x4010, 8), (const, 0x258, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x66b1ec | 26 |
| expr_53 | ExprNode | None (ram, 0x66b220, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | load | 0x66b1f0 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000075, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x66b1f0 | 28 |
| expr_57 | ExprNode | (unique, 0x10000075, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | store | 0x66b1fc | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x15, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x66b1fc | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_62 | StmtNode | load | 0x66b200 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000007d, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x66b200 | 32 |
| expr_65 | ExprNode | (unique, 0x1000007d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | store | 0x66b208 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000165, 8), (const, 0x258, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x66b208 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x2c, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x66b208 | 35 |
| expr_71 | ExprNode | (unique, 0x10000165, 8) (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | load | 0x66b20c | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000085, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x66b20c | 37 |
| expr_75 | ExprNode | (unique, 0x10000085, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | store | 0x66b210 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40a0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x66b210 | 39 |
| expr_79 | ExprNode | (register, 0x40a0, 4) (register, 0x4010, 8), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x66b210 | 40 |
| expr_81 | ExprNode | (unique, 0x10000125, 8) (register, 0x4040, 8), (const, 0x2c, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x66b210 | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000016d, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x66b210 | 42 |
| expr_85 | ExprNode | (unique, 0x1000016d, 8) (unique, 0x10000125, 8), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | load | 0x66b214 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000008d, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x66b214 | 44 |
| expr_89 | ExprNode | (unique, 0x1000008d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | load | 0x66b218 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000135, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x66b218 | 46 |
| expr_93 | ExprNode | (unique, 0x10000135, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | call | 0x66b21c | 47 |
| expr_95 | ExprNode | None (register, 0x4040, 8), (unique, 0x10000175, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x66b21c | 48 |
| expr_97 | ExprNode | (unique, 0x10000175, 8) (register, 0x4000, 8) | — | — |
| stmt_98 | StmtNode | load | 0x66b220 | 49 |
| expr_99 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0x10000095, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x66b220 | 50 |
| expr_101 | ExprNode | (unique, 0x10000095, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | load | 0x66b224 | 51 |
| expr_103 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x66b224 | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x66b228 | 53 |
| expr_107 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_108 | StmtNode | call | 0x66b234 | 54 |
| expr_109 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x250... | — | — |
| stmt_110 | StmtNode | store | 0x66b240 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ad, 8), (register, 0x40a0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x66b240 | 56 |
| expr_113 | ExprNode | (unique, 0x100000ad, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | store | 0x66b244 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40a8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x66b244 | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_118 | StmtNode | store | 0x66b248 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x66b248 | 60 |
| expr_121 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_122 | StmtNode | call | 0x66b24c | 61 |
| expr_123 | ExprNode | None (ram, 0x318fb0, 8), (unique, 0x1000017d, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x66b24c | 62 |
| expr_125 | ExprNode | (unique, 0x1000017d, 8) (register, 0x4000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x66b250 | 63 |
| expr_127 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_128 | StmtNode | store | 0x66b25c | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x66b25c | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_132 | StmtNode | store | 0x66b260 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x66b260 | 67 |
| expr_135 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_136 | StmtNode | store | 0x66b264 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x66b264 | 69 |
| expr_139 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x170, 8) | — | — |
| stmt_140 | StmtNode | call | 0x66b268 | 70 |
| expr_141 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x60, 8) | — | — |
| stmt_142 | StmtNode | call | 0x66b270 | 71 |
| expr_143 | ExprNode | None (ram, 0x325780, 8), (register, 0x4000, 8) | — | — |
| stmt_144 | StmtNode | call | 0x66b278 | 72 |
| expr_145 | ExprNode | None (ram, 0x321320, 8), (register, 0x4000, 8) | — | — |
| stmt_146 | StmtNode | store | 0x66b280 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc8, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x66b280 | 74 |
| expr_149 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_150 | StmtNode | return | 0x66b290 | 75 |
| expr_151 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x66b1ac | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x3e, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x3e, 4) | inferred |
| 1 | 0x66b1b0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 2 | 0x66b1b0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 3 | 0x66b1b4 | if ((register, 0x108, 1)) goto (ram, 0x66b1e8, 1) |  | (ram, 0x66b1e8, 1), (register, 0x108, 1) | inferred |
| 4 | 0x66b1b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000055, 8) | exact |
| 5 | 0x66b1b8 | (unique, 0x10000055, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000055, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x66b1c4 | *((unique, 0xc000, 8)) = (const, 0xc, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc, 4) | exact |
| 7 | 0x66b1c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 8 | 0x66b1c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000005d, 8) | exact |
| 9 | 0x66b1c8 | (unique, 0x1000005d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x66b1d0 | *((unique, 0x1000014d, 8)) = (const, 0x3e, 4) |  | (const, 0x1b1, 4), (unique, 0x1000014d, 8), (const, 0x3e, 4) | exact |
| 11 | 0x66b1d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 12 | 0x66b1d0 | (unique, 0x1000014d, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 4)) | (unique, 0x1000014d, 8) | (unique, 0xc000, 8), (const, 0x0, 4) | inferred |
| 13 | 0x66b1d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000065, 8) | exact |
| 14 | 0x66b1d4 | (unique, 0x10000065, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000065, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x66b1d8 | *((unique, 0xc000, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | exact |
| 16 | 0x66b1d8 | (unique, 0x100000fd, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0x100000fd, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 17 | 0x66b1d8 | (unique, 0xc000, 8) = ptradd((unique, 0x10000155, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000155, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 18 | 0x66b1d8 | (unique, 0x10000155, 8) = ptrsub((unique, 0x100000fd, 8), (const, 0x0, 4)) | (unique, 0x10000155, 8) | (unique, 0x100000fd, 8), (const, 0x0, 4) | inferred |
| 19 | 0x66b1dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000006d, 8) | exact |
| 20 | 0x66b1dc | (unique, 0x1000006d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x66b1e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000010d, 8) | exact |
| 22 | 0x66b1e0 | (unique, 0x1000010d, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000010d, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 23 | 0x66b1e4 | (register, 0x4040, 8)((unique, 0x1000015d, 8)) |  | (register, 0x4040, 8), (unique, 0x1000015d, 8) | inferred |
| 24 | 0x66b1e4 | (unique, 0x1000015d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000015d, 8) | (register, 0x4000, 8) | inferred |
| 25 | 0x66b1e8 | (register, 0x108, 1) = int_notequal((register, 0x4010, 8), (const, 0x258, 8)) | (register, 0x108, 1) | (register, 0x4010, 8), (const, 0x258, 8) | inferred |
| 26 | 0x66b1ec | if ((register, 0x108, 1)) goto (ram, 0x66b220, 1) |  | (ram, 0x66b220, 1), (register, 0x108, 1) | inferred |
| 27 | 0x66b1f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000075, 8) | exact |
| 28 | 0x66b1f0 | (unique, 0x10000075, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000075, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x66b1fc | *((unique, 0xc000, 8)) = (const, 0x15, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x15, 4) | exact |
| 30 | 0x66b1fc | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 31 | 0x66b200 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000007d, 8) | exact |
| 32 | 0x66b200 | (unique, 0x1000007d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x66b208 | *((unique, 0x10000165, 8)) = (const, 0x258, 4) |  | (const, 0x1b1, 4), (unique, 0x10000165, 8), (const, 0x258, 4) | exact |
| 34 | 0x66b208 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 35 | 0x66b208 | (unique, 0x10000165, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 4)) | (unique, 0x10000165, 8) | (unique, 0xc000, 8), (const, 0x0, 4) | inferred |
| 36 | 0x66b20c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000085, 8) | exact |
| 37 | 0x66b20c | (unique, 0x10000085, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000085, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x66b210 | *((unique, 0xc000, 8)) = (register, 0x40a0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40a0, 4) | exact |
| 39 | 0x66b210 | (register, 0x40a0, 4) = subpiece((register, 0x4010, 8), (const, 0x0, 4)) | (register, 0x40a0, 4) | (register, 0x4010, 8), (const, 0x0, 4) | inferred |
| 40 | 0x66b210 | (unique, 0x10000125, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0x10000125, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 41 | 0x66b210 | (unique, 0xc000, 8) = ptradd((unique, 0x1000016d, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000016d, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 42 | 0x66b210 | (unique, 0x1000016d, 8) = ptrsub((unique, 0x10000125, 8), (const, 0x0, 4)) | (unique, 0x1000016d, 8) | (unique, 0x10000125, 8), (const, 0x0, 4) | inferred |
| 43 | 0x66b214 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000008d, 8) | exact |
| 44 | 0x66b214 | (unique, 0x1000008d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x66b218 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000135, 8) | exact |
| 46 | 0x66b218 | (unique, 0x10000135, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000135, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 47 | 0x66b21c | (register, 0x4040, 8)((unique, 0x10000175, 8)) |  | (register, 0x4040, 8), (unique, 0x10000175, 8) | inferred |
| 48 | 0x66b21c | (unique, 0x10000175, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000175, 8) | (register, 0x4000, 8) | inferred |
| 49 | 0x66b220 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x10000095, 8) | exact |
| 50 | 0x66b220 | (unique, 0x10000095, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000095, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 51 | 0x66b224 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 52 | 0x66b224 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 53 | 0x66b228 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 54 | 0x66b234 | (ram, 0x31fff0, 8)((unique, 0x23700, 8), (const, 0x0, 4), (const, 0x250, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, ... | inferred |
| 55 | 0x66b240 | *((unique, 0x100000ad, 8)) = (register, 0x40a0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000ad, 8), (register, 0x40a0, 8) | exact |
| 56 | 0x66b240 | (unique, 0x100000ad, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ad, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 57 | 0x66b244 | *((unique, 0xc200, 8)) = (register, 0x40a8, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40a8, 8) | exact |
| 58 | 0x66b244 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 59 | 0x66b248 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 60 | 0x66b248 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 61 | 0x66b24c | (ram, 0x318fb0, 8)((unique, 0x1000017d, 8)) |  | (ram, 0x318fb0, 8), (unique, 0x1000017d, 8) | inferred |
| 62 | 0x66b24c | (unique, 0x1000017d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000017d, 8) | (register, 0x4000, 8) | inferred |
| 63 | 0x66b250 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 64 | 0x66b25c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 65 | 0x66b25c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 66 | 0x66b260 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 67 | 0x66b260 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 68 | 0x66b264 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 69 | 0x66b264 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x170, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x170, 8) | inferred |
| 70 | 0x66b268 | (ram, 0x31fff0, 8)((unique, 0x23700, 8), (const, 0x0, 4), (const, 0x60, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, ... | inferred |
| 71 | 0x66b270 | (ram, 0x325780, 8)((register, 0x4000, 8)) |  | (ram, 0x325780, 8), (register, 0x4000, 8) | inferred |
| 72 | 0x66b278 | (ram, 0x321320, 8)((register, 0x4000, 8)) |  | (ram, 0x321320, 8), (register, 0x4000, 8) | inferred |
| 73 | 0x66b280 | *((unique, 0xc000, 8)) = (const, 0xc8, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc8, 4) | exact |
| 74 | 0x66b280 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 75 | 0x66b290 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x66b194\n0x66b1b4"]
    BB1["Block 1\n0x66b1b8\n0x66b1e4"]
    BB2["Block 2\n0x66b1e8\n0x66b1ec"]
    BB3["Block 3\n0x66b1f0\n0x66b21c"]
    BB4["Block 4\n0x66b220\n0x66b290"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x66b194 | 0x66b1b4 | 0 | 2 |
| 1 | 0x66b1b8 | 0x66b1e4 | 1 | 1 |
| 2 | 0x66b1e8 | 0x66b1ec | 2 | 2 |
| 3 | 0x66b1f0 | 0x66b21c | 1 | 1 |
| 4 | 0x66b220 | 0x66b290 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x66b194\n0x66b1b7"]
    BB1["Block 1\n0x66b1b8\n0x66b1e7"]
    BB2["Block 2\n0x66b1e8\n0x66b1ef"]
    BB3["Block 3\n0x66b1f0\n0x66b21f"]
    BB4["Block 4\n0x66b220\n0x66b293"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x66b194 | 0x66b1b7 | 9 |
| 1 | 0x66b1b8 | 0x66b1e7 | 12 |
| 2 | 0x66b1e8 | 0x66b1ef | 2 |
| 3 | 0x66b1f0 | 0x66b21f | 12 |
| 4 | 0x66b220 | 0x66b293 | 29 |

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
| parameter | cinfo | typedef j_decompress_ptr jpeg_decompr... |
| parameter | structsize | typedef size_t ulong |
| parameter | version | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000014d, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000165, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| global_write | addr: (unique, 0x100000ad, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x318fb0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x325780, 8) |
| call_arg | callee: (ram, 0x321320, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    jpeg_CreateDecompress["jpeg_CreateDecompress"]
    jpeg_CreateDecompress_caller["jpeg_CreateDecompress"]
    jpeg_CreateDecompress_caller --> jpeg_CreateDecompress
    None_callee[""]
    jpeg_CreateDecompress --->|"indirect"| None_callee
    None_callee[""]
    jpeg_CreateDecompress --->|"indirect"| None_callee
    memset_callee["memset"]
    jpeg_CreateDecompress -->|"call"| memset_callee
    jinit_memory_mgr_callee["jinit_memory_mgr"]
    jpeg_CreateDecompress -->|"call"| jinit_memory_mgr_callee
    memset_callee["memset"]
    jpeg_CreateDecompress -->|"call"| memset_callee
    jinit_marker_reader_callee["jinit_marker_reader"]
    jpeg_CreateDecompress -->|"call"| jinit_marker_reader_callee
    jinit_input_controller_callee["jinit_input_controller"]
    jpeg_CreateDecompress -->|"call"| jinit_input_controller_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `jpeg_CreateDecompress` | `—` | `0x3319a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66b1e4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66b21c` | Yes | No |  |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x66b234` | No | Yes | memset |
| `jinit_memory_mgr` | `—` | `0x318fb0` | `0x66b24c` | No | Yes | jinit_memory_mgr |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x66b268` | No | Yes | memset |
| `jinit_marker_reader` | `—` | `0x325780` | `0x66b270` | No | Yes | jinit_marker_reader |
| `jinit_input_controller` | `—` | `0x321320` | `0x66b278` | No | Yes | jinit_input_controller |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949d80` | — | — | DATA | No | Yes |
| `0x3319ac` | jpeg_CreateDecompress | — | COMPUTED_CALL | Yes | Yes |
| `0x87ba08` | — | — | INDIRECTION | No | Yes |
| `0x8dd980` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | jpeg_CreateDecompress | — | WRITE | Yes | Yes |
