# Function: `jpeg_CreateCompress`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6628dc` |
| **Signature** | `void jpeg_CreateCompress(j_compress_ptr cinfo, int version, size_t structsize)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 61 |
| **Body Range** | `0x6628dc` .. `0x6629cf` |

## Function Metadata

**Comment:**

Jcapimin.c:30
DWARF DIE: c4293f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6628dc
 * Signature: void jpeg_CreateCompress(j_compress_ptr cinfo, int version, size_t structsize)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: jinit_memory_mgr @ 0x318fb0 | (global)
 * TYPE: int | int
 * TYPE: typedef j_compress_ptr jpeg_compress_struct * | typedef j_compress_ptr jpeg_compress_struct
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: jpeg_error_mgr * | jpeg_error_mgr
 * TYPE: void * | void
 */

/* Jcapimin.c:30
   DWARF DIE: c4293f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void jpeg_CreateCompress(j_compress_ptr cinfo,int version,size_t structsize)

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
  if (structsize != 0x1f8) {
    cinfo->err->msg_code = 0x15;
    (cinfo->err->msg_parm).i[0] = 0x1f8;
    (cinfo->err->msg_parm).i[1] = (int)structsize;
    (*cinfo->err->error_exit)((j_common_ptr)cinfo);
  }
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: jpeg_error_mgr * err@[???]
                       Unresolved local var: void * client_data@[???] */
  pjVar1 = cinfo->err;
  pvVar2 = cinfo->client_data;
  memset(&cinfo->mem,0,0x1f0);
  cinfo->err = pjVar1;
  cinfo->client_data = pvVar2;
  cinfo->is_decompressor = '\0';
  jinit_memory_mgr((j_common_ptr)cinfo);
  cinfo->progress = (jpeg_progress_mgr *)0x0;
  cinfo->dest = (jpeg_destination_mgr *)0x0;
  cinfo->script_space = (jpeg_scan_info *)0x0;
  memset(&cinfo->comp_info,0,0x68);
  cinfo->input_gamma = 1.0;
  cinfo->global_state = 100;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6628f4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x3e, 4)` | Integer inequality comparison (!=) |
| 1 | `0x6628f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 2 | `0x6628f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6628fc` | **CBRANCH** | `` | `(ram, 0x662930, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x662900` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000043, 8)` | Load value from memory address |
| 5 | `0x662900` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x66290c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc, 4)` | Store value to memory address |
| 7 | `0x66290c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x662910` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000004b, 8)` | Load value from memory address |
| 9 | `0x662910` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x662918` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000143, 8), (const, 0x3e, 4)` | Store value to memory address |
| 11 | `0x662918` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x662918` | **PTRSUB** | `(unique, 0x10000143, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 13 | `0x66291c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000053, 8)` | Load value from memory address |
| 14 | `0x66291c` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x662920` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4)` | Store value to memory address |
| 16 | `0x662920` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x662920` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000014b, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x662920` | **PTRSUB** | `(unique, 0x1000014b, 8)` | `(unique, 0x100000f3, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 19 | `0x662924` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000005b, 8)` | Load value from memory address |
| 20 | `0x662924` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x662928` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000103, 8)` | Load value from memory address |
| 22 | `0x662928` | **PTRSUB** | `(unique, 0x10000103, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x66292c` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x10000153, 8)` | Indirect (virtual/computed) function call |
| 24 | `0x66292c` | **CAST** | `(unique, 0x10000153, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 25 | `0x662930` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 8), (const, 0x1f8, 8)` | Integer inequality comparison (!=) |
| 26 | `0x662934` | **CBRANCH** | `` | `(ram, 0x662968, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x662938` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000063, 8)` | Load value from memory address |
| 28 | `0x662938` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x662944` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x15, 4)` | Store value to memory address |
| 30 | `0x662944` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x662948` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000006b, 8)` | Load value from memory address |
| 32 | `0x662948` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x662950` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000015b, 8), (const, 0x1f8, 4)` | Store value to memory address |
| 34 | `0x662950` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x662950` | **PTRSUB** | `(unique, 0x1000015b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 36 | `0x662954` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000073, 8)` | Load value from memory address |
| 37 | `0x662954` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x662958` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40a0, 4)` | Store value to memory address |
| 39 | `0x662958` | **SUBPIECE** | `(register, 0x40a0, 4)` | `(register, 0x4010, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 40 | `0x662958` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x662958` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000163, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x662958` | **PTRSUB** | `(unique, 0x10000163, 8)` | `(unique, 0x1000011b, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 43 | `0x66295c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000007b, 8)` | Load value from memory address |
| 44 | `0x66295c` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x662960` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000012b, 8)` | Load value from memory address |
| 46 | `0x662960` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x662964` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x1000016b, 8)` | Indirect (virtual/computed) function call |
| 48 | `0x662964` | **CAST** | `(unique, 0x1000016b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 49 | `0x662968` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000083, 8)` | Load value from memory address |
| 50 | `0x662968` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x66296c` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 52 | `0x66296c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x662970` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x66297c` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 55 | `0x662984` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000009b, 8), (register, 0x40a0, 8)` | Store value to memory address |
| 56 | `0x662984` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x662988` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40a8, 8)` | Store value to memory address |
| 58 | `0x662988` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x66298c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 60 | `0x66298c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x662990` | **CALL** | `` | `(ram, 0x318fb0, 8), (unique, 0x10000173, 8)` | Direct function call |
| 62 | `0x662990` | **CAST** | `(unique, 0x10000173, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 63 | `0x662994` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6629a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 65 | `0x6629a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x6629a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 67 | `0x6629a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x6629a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 69 | `0x6629a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1e8, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x6629ac` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 71 | `0x6629b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x3ff0000000000000, 8)` | Store value to memory address |
| 72 | `0x6629b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x6629bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x64, 4)` | Store value to memory address |
| 74 | `0x6629bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x6629cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| version | (register, 0x4008, 4) | ? | — | 29 | 56 | 27 |
| cinfo | (register, 0x4000, 8) | ? | — | 348 | 387 | 39 |
| structsize | (register, 0x4010, 8) | ? | — | 69 | 301 | 232 |
| pjVar1 | (register, 0x40a0, 8) | ? | — | 100 | 119 | 19 |
| pvVar2 | (register, 0x40a8, 8) | ? | — | 102 | 121 | 19 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| version | int | 1 |
| cinfo | typedef j_compress_ptr jpeg_compress_struct * | 1 |
| structsize | typedef size_t ulong | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 32

## Decompiler AST

Nodes: 158 | Edges: 157

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6628dc | — |
| block_1 | BlockNode | B1 | 0x662900 | — |
| block_2 | BlockNode | B2 | 0x662930 | — |
| block_3 | BlockNode | B3 | 0x662938 | — |
| block_4 | BlockNode | B4 | 0x662968 | — |
| stmt_0 | StmtNode | assignment | 0x6628f4 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x3e, 4) | — | — |
| stmt_2 | StmtNode | store | 0x6628f8 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6628f8 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x6628fc | 3 |
| expr_7 | ExprNode | None (ram, 0x662930, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | load | 0x662900 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000043, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x662900 | 5 |
| expr_11 | ExprNode | (unique, 0x10000043, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | store | 0x66290c | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x66290c | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_16 | StmtNode | load | 0x662910 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000004b, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x662910 | 9 |
| expr_19 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | store | 0x662918 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000143, 8), (const, 0x3e, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x662918 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x2c, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x662918 | 12 |
| expr_25 | ExprNode | (unique, 0x10000143, 8) (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | load | 0x66291c | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000053, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x66291c | 14 |
| expr_29 | ExprNode | (unique, 0x10000053, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | store | 0x662920 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x662920 | 16 |
| expr_33 | ExprNode | (unique, 0x100000f3, 8) (register, 0x4040, 8), (const, 0x2c, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x662920 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000014b, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x662920 | 18 |
| expr_37 | ExprNode | (unique, 0x1000014b, 8) (unique, 0x100000f3, 8), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | load | 0x662924 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000005b, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x662924 | 20 |
| expr_41 | ExprNode | (unique, 0x1000005b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | load | 0x662928 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000103, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x662928 | 22 |
| expr_45 | ExprNode | (unique, 0x10000103, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | call | 0x66292c | 23 |
| expr_47 | ExprNode | None (register, 0x4040, 8), (unique, 0x10000153, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x66292c | 24 |
| expr_49 | ExprNode | (unique, 0x10000153, 8) (register, 0x4000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x662930 | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (register, 0x4010, 8), (const, 0x1f8, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x662934 | 26 |
| expr_53 | ExprNode | None (ram, 0x662968, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | load | 0x662938 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000063, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x662938 | 28 |
| expr_57 | ExprNode | (unique, 0x10000063, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | store | 0x662944 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x15, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x662944 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_62 | StmtNode | load | 0x662948 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000006b, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x662948 | 32 |
| expr_65 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | store | 0x662950 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000015b, 8), (const, 0x1f8, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x662950 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x2c, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x662950 | 35 |
| expr_71 | ExprNode | (unique, 0x1000015b, 8) (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | load | 0x662954 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000073, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x662954 | 37 |
| expr_75 | ExprNode | (unique, 0x10000073, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | store | 0x662958 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40a0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x662958 | 39 |
| expr_79 | ExprNode | (register, 0x40a0, 4) (register, 0x4010, 8), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x662958 | 40 |
| expr_81 | ExprNode | (unique, 0x1000011b, 8) (register, 0x4040, 8), (const, 0x2c, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x662958 | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000163, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x662958 | 42 |
| expr_85 | ExprNode | (unique, 0x10000163, 8) (unique, 0x1000011b, 8), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | load | 0x66295c | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000007b, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x66295c | 44 |
| expr_89 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | load | 0x662960 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000012b, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x662960 | 46 |
| expr_93 | ExprNode | (unique, 0x1000012b, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | call | 0x662964 | 47 |
| expr_95 | ExprNode | None (register, 0x4040, 8), (unique, 0x1000016b, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x662964 | 48 |
| expr_97 | ExprNode | (unique, 0x1000016b, 8) (register, 0x4000, 8) | — | — |
| stmt_98 | StmtNode | load | 0x662968 | 49 |
| expr_99 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0x10000083, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x662968 | 50 |
| expr_101 | ExprNode | (unique, 0x10000083, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | load | 0x66296c | 51 |
| expr_103 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x66296c | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x662970 | 53 |
| expr_107 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_108 | StmtNode | call | 0x66297c | 54 |
| expr_109 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x1f0... | — | — |
| stmt_110 | StmtNode | store | 0x662984 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000009b, 8), (register, 0x40a0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x662984 | 56 |
| expr_113 | ExprNode | (unique, 0x1000009b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | store | 0x662988 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40a8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x662988 | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_118 | StmtNode | store | 0x66298c | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x66298c | 60 |
| expr_121 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_122 | StmtNode | call | 0x662990 | 61 |
| expr_123 | ExprNode | None (ram, 0x318fb0, 8), (unique, 0x10000173, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x662990 | 62 |
| expr_125 | ExprNode | (unique, 0x10000173, 8) (register, 0x4000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x662994 | 63 |
| expr_127 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_128 | StmtNode | store | 0x6629a0 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6629a0 | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_132 | StmtNode | store | 0x6629a4 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6629a4 | 67 |
| expr_135 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_136 | StmtNode | store | 0x6629a8 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6629a8 | 69 |
| expr_139 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1e8, 8) | — | — |
| stmt_140 | StmtNode | call | 0x6629ac | 70 |
| expr_141 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x68, 8) | — | — |
| stmt_142 | StmtNode | store | 0x6629b8 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x3ff0000000000000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6629b8 | 72 |
| expr_145 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_146 | StmtNode | store | 0x6629bc | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x64, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6629bc | 74 |
| expr_149 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_150 | StmtNode | return | 0x6629cc | 75 |
| expr_151 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6628f4 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x3e, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x3e, 4) | inferred |
| 1 | 0x6628f8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 2 | 0x6628f8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 3 | 0x6628fc | if ((register, 0x108, 1)) goto (ram, 0x662930, 1) |  | (ram, 0x662930, 1), (register, 0x108, 1) | inferred |
| 4 | 0x662900 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000043, 8) | exact |
| 5 | 0x662900 | (unique, 0x10000043, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000043, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x66290c | *((unique, 0xc000, 8)) = (const, 0xc, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc, 4) | exact |
| 7 | 0x66290c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 8 | 0x662910 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000004b, 8) | exact |
| 9 | 0x662910 | (unique, 0x1000004b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x662918 | *((unique, 0x10000143, 8)) = (const, 0x3e, 4) |  | (const, 0x1b1, 4), (unique, 0x10000143, 8), (const, 0x3e, 4) | exact |
| 11 | 0x662918 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 12 | 0x662918 | (unique, 0x10000143, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 4)) | (unique, 0x10000143, 8) | (unique, 0xc000, 8), (const, 0x0, 4) | inferred |
| 13 | 0x66291c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000053, 8) | exact |
| 14 | 0x66291c | (unique, 0x10000053, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000053, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x662920 | *((unique, 0xc000, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | exact |
| 16 | 0x662920 | (unique, 0x100000f3, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0x100000f3, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 17 | 0x662920 | (unique, 0xc000, 8) = ptradd((unique, 0x1000014b, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000014b, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 18 | 0x662920 | (unique, 0x1000014b, 8) = ptrsub((unique, 0x100000f3, 8), (const, 0x0, 4)) | (unique, 0x1000014b, 8) | (unique, 0x100000f3, 8), (const, 0x0, 4) | inferred |
| 19 | 0x662924 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000005b, 8) | exact |
| 20 | 0x662924 | (unique, 0x1000005b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x662928 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000103, 8) | exact |
| 22 | 0x662928 | (unique, 0x10000103, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000103, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 23 | 0x66292c | (register, 0x4040, 8)((unique, 0x10000153, 8)) |  | (register, 0x4040, 8), (unique, 0x10000153, 8) | inferred |
| 24 | 0x66292c | (unique, 0x10000153, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000153, 8) | (register, 0x4000, 8) | inferred |
| 25 | 0x662930 | (register, 0x108, 1) = int_notequal((register, 0x4010, 8), (const, 0x1f8, 8)) | (register, 0x108, 1) | (register, 0x4010, 8), (const, 0x1f8, 8) | inferred |
| 26 | 0x662934 | if ((register, 0x108, 1)) goto (ram, 0x662968, 1) |  | (ram, 0x662968, 1), (register, 0x108, 1) | inferred |
| 27 | 0x662938 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000063, 8) | exact |
| 28 | 0x662938 | (unique, 0x10000063, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000063, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x662944 | *((unique, 0xc000, 8)) = (const, 0x15, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x15, 4) | exact |
| 30 | 0x662944 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 31 | 0x662948 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000006b, 8) | exact |
| 32 | 0x662948 | (unique, 0x1000006b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x662950 | *((unique, 0x1000015b, 8)) = (const, 0x1f8, 4) |  | (const, 0x1b1, 4), (unique, 0x1000015b, 8), (const, 0x1f8, 4) | exact |
| 34 | 0x662950 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 35 | 0x662950 | (unique, 0x1000015b, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 4)) | (unique, 0x1000015b, 8) | (unique, 0xc000, 8), (const, 0x0, 4) | inferred |
| 36 | 0x662954 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000073, 8) | exact |
| 37 | 0x662954 | (unique, 0x10000073, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000073, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x662958 | *((unique, 0xc000, 8)) = (register, 0x40a0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40a0, 4) | exact |
| 39 | 0x662958 | (register, 0x40a0, 4) = subpiece((register, 0x4010, 8), (const, 0x0, 4)) | (register, 0x40a0, 4) | (register, 0x4010, 8), (const, 0x0, 4) | inferred |
| 40 | 0x662958 | (unique, 0x1000011b, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0x1000011b, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 41 | 0x662958 | (unique, 0xc000, 8) = ptradd((unique, 0x10000163, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000163, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 42 | 0x662958 | (unique, 0x10000163, 8) = ptrsub((unique, 0x1000011b, 8), (const, 0x0, 4)) | (unique, 0x10000163, 8) | (unique, 0x1000011b, 8), (const, 0x0, 4) | inferred |
| 43 | 0x66295c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000007b, 8) | exact |
| 44 | 0x66295c | (unique, 0x1000007b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x662960 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000012b, 8) | exact |
| 46 | 0x662960 | (unique, 0x1000012b, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000012b, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 47 | 0x662964 | (register, 0x4040, 8)((unique, 0x1000016b, 8)) |  | (register, 0x4040, 8), (unique, 0x1000016b, 8) | inferred |
| 48 | 0x662964 | (unique, 0x1000016b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000016b, 8) | (register, 0x4000, 8) | inferred |
| 49 | 0x662968 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x10000083, 8) | exact |
| 50 | 0x662968 | (unique, 0x10000083, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000083, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 51 | 0x66296c | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 52 | 0x66296c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 53 | 0x662970 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 54 | 0x66297c | (ram, 0x31fff0, 8)((unique, 0x23700, 8), (const, 0x0, 4), (const, 0x1f0, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, ... | inferred |
| 55 | 0x662984 | *((unique, 0x1000009b, 8)) = (register, 0x40a0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000009b, 8), (register, 0x40a0, 8) | exact |
| 56 | 0x662984 | (unique, 0x1000009b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 57 | 0x662988 | *((unique, 0xc200, 8)) = (register, 0x40a8, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40a8, 8) | exact |
| 58 | 0x662988 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 59 | 0x66298c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 60 | 0x66298c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 61 | 0x662990 | (ram, 0x318fb0, 8)((unique, 0x10000173, 8)) |  | (ram, 0x318fb0, 8), (unique, 0x10000173, 8) | inferred |
| 62 | 0x662990 | (unique, 0x10000173, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000173, 8) | (register, 0x4000, 8) | inferred |
| 63 | 0x662994 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 64 | 0x6629a0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 65 | 0x6629a0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 66 | 0x6629a4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 67 | 0x6629a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 68 | 0x6629a8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 69 | 0x6629a8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1e8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1e8, 8) | inferred |
| 70 | 0x6629ac | (ram, 0x31fff0, 8)((unique, 0x23700, 8), (const, 0x0, 4), (const, 0x68, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, ... | inferred |
| 71 | 0x6629b8 | *((unique, 0xc200, 8)) = (const, 0x3ff0000000000000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x3ff0000000000000, 8) | exact |
| 72 | 0x6629b8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 73 | 0x6629bc | *((unique, 0xc000, 8)) = (const, 0x64, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x64, 4) | exact |
| 74 | 0x6629bc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 75 | 0x6629cc | return  |  | (const, 0x0, 8) | inferred |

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
    BB0["Block 0\n0x6628dc\n0x6628fc"]
    BB1["Block 1\n0x662900\n0x66292c"]
    BB2["Block 2\n0x662930\n0x662934"]
    BB3["Block 3\n0x662938\n0x662964"]
    BB4["Block 4\n0x662968\n0x6629cc"]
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
| 0 | 0x6628dc | 0x6628fc | 0 | 2 |
| 1 | 0x662900 | 0x66292c | 1 | 1 |
| 2 | 0x662930 | 0x662934 | 2 | 2 |
| 3 | 0x662938 | 0x662964 | 1 | 1 |
| 4 | 0x662968 | 0x6629cc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6628dc\n0x6628ff"]
    BB1["Block 1\n0x662900\n0x66292f"]
    BB2["Block 2\n0x662930\n0x662937"]
    BB3["Block 3\n0x662938\n0x662967"]
    BB4["Block 4\n0x662968\n0x6629cf"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6628dc | 0x6628ff | 9 |
| 1 | 0x662900 | 0x66292f | 12 |
| 2 | 0x662930 | 0x662937 | 2 |
| 3 | 0x662938 | 0x662967 | 12 |
| 4 | 0x662968 | 0x6629cf | 26 |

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
| parameter | version | int |
| parameter | cinfo | typedef j_compress_ptr jpeg_compress_... |
| parameter | structsize | typedef size_t ulong |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000143, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000015b, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| global_write | addr: (unique, 0x1000009b, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x318fb0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    jpeg_CreateCompress["jpeg_CreateCompress"]
    jpeg_CreateCompress_caller["jpeg_CreateCompress"]
    jpeg_CreateCompress_caller --> jpeg_CreateCompress
    None_callee[""]
    jpeg_CreateCompress --->|"indirect"| None_callee
    None_callee[""]
    jpeg_CreateCompress --->|"indirect"| None_callee
    memset_callee["memset"]
    jpeg_CreateCompress -->|"call"| memset_callee
    jinit_memory_mgr_callee["jinit_memory_mgr"]
    jpeg_CreateCompress -->|"call"| jinit_memory_mgr_callee
    memset_callee["memset"]
    jpeg_CreateCompress -->|"call"| memset_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `jpeg_CreateCompress` | `—` | `0x324870` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66292c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x662964` | Yes | No |  |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x66297c` | No | Yes | memset |
| `jinit_memory_mgr` | `—` | `0x318fb0` | `0x662990` | No | Yes | jinit_memory_mgr |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x6629ac` | No | Yes | memset |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9434e8` | — | — | DATA | No | Yes |
| `0x32487c` | jpeg_CreateCompress | — | COMPUTED_CALL | Yes | Yes |
| `0x87b778` | — | — | INDIRECTION | No | Yes |
| `0x8dcdd8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | jpeg_CreateCompress | — | WRITE | Yes | Yes |
