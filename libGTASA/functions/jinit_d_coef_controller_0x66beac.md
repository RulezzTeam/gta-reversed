# Function: `jinit_d_coef_controller`

| Property | Value |
| -------- | ----- |
| **Address** | `0x66beac` |
| **Signature** | `void jinit_d_coef_controller(j_decompress_ptr cinfo, boolean need_full_buffer)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 64 |
| **Body Range** | `0x66beac` .. `0x66bfab` |

## Function Metadata

**Comment:**

JDCOEFCT.C:676
DWARF DIE: c7aa04
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x66beac
 * Signature: void jinit_d_coef_controller(j_decompress_ptr cinfo, boolean need_full_buffer)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * TYPE: typedef j_decompress_ptr jpeg_decompress_struct * | typedef j_decompress_ptr jpeg_decompress_struct
 * TYPE: typedef boolean uchar | typedef boolean uchar
 * TYPE: _func_void_j_decompress_ptr * | _func_void_j_decompress_ptr
 * TYPE: jpeg_d_coef_controller * | jpeg_d_coef_controller
 */

/* JDCOEFCT.C:676
   DWARF DIE: c7aa04
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void jinit_d_coef_controller(j_decompress_ptr cinfo,boolean need_full_buffer)

{
  jpeg_d_coef_controller *pjVar1;
  _func_void_j_decompress_ptr *p_Var2;
  
                    /* Unresolved local var: my_coef_ptr.conflict1 coef@[???] */
  pjVar1 = (*cinfo->mem->alloc_small)((j_common_ptr)cinfo,1,0x88);
  cinfo->coef = pjVar1;
  pjVar1->start_input_pass = start_input_pass;
  pjVar1->start_output_pass = start_output_pass;
  if (need_full_buffer != '\0') {
    cinfo->err->msg_code = 0x30;
                    /* WARNING: Could not recover jumptable at 0x0066bf20. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*cinfo->err->error_exit)((j_common_ptr)cinfo);
    return;
  }
                    /* Begin: lexical_block_0
                       Unresolved local var: JBLOCKROW buffer@[???]
                       Unresolved local var: int i@[???] */
  p_Var2 = (*cinfo->mem->alloc_large)((j_common_ptr)cinfo,1,0x500);
  pjVar1[3].consume_data = (_func_int_j_decompress_ptr *)(p_Var2 + 0x480);
  pjVar1[1].coef_arrays = (jvirt_barray_ptr *)(p_Var2 + 0x100);
  pjVar1[1].decompress_data = (_func_int_j_decompress_ptr_JSAMPIMAGE *)(p_Var2 + 0x80);
  pjVar1[2].consume_data = (_func_int_j_decompress_ptr *)(p_Var2 + 0x200);
  pjVar1[2].start_input_pass = p_Var2 + 0x180;
  pjVar1[1].start_output_pass = p_Var2;
  pjVar1->consume_data = dummy_consume_data;
  pjVar1[2].decompress_data = (_func_int_j_decompress_ptr_JSAMPIMAGE *)(p_Var2 + 0x300);
  pjVar1[2].start_output_pass = p_Var2 + 0x280;
  pjVar1[3].start_input_pass = p_Var2 + 0x400;
  pjVar1[2].coef_arrays = (jvirt_barray_ptr *)(p_Var2 + 0x380);
  pjVar1->decompress_data = decompress_onepass;
  pjVar1->coef_arrays = (jvirt_barray_ptr *)0x0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x66bec0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x66bec0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x66bed0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000088, 8)` | Load value from memory address |
| 3 | `0x66bed0` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x66bed4` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (unique, 0x10000194, 8), (const, 0x1, 4), (con...` | Indirect (virtual/computed) function call |
| 5 | `0x66bed4` | **CAST** | `(unique, 0x10000194, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 6 | `0x66beec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 7 | `0x66beec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x210, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x66bef0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000098, 8), (unique, 0x10000060, 8)` | Store value to memory address |
| 9 | `0x66bef0` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(const, 0x0, 8), (const, 0x66bfac, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x66bef0` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x66bef4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000068, 8)` | Store value to memory address |
| 12 | `0x66bef4` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(const, 0x0, 8), (const, 0x66bff0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x66bef4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x66bef8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 15 | `0x66bef8` | **CBRANCH** | `` | `(ram, 0x66bf24, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 16 | `0x66befc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a8, 8)` | Load value from memory address |
| 17 | `0x66befc` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x66bf08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x30, 4)` | Store value to memory address |
| 19 | `0x66bf08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x66bf0c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b0, 8)` | Load value from memory address |
| 21 | `0x66bf0c` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x66bf18` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000018c, 8)` | Load value from memory address |
| 23 | `0x66bf18` | **PTRSUB** | `(unique, 0x1000018c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x66bf20` | **CALLIND** | `` | `(register, 0x4008, 8), (unique, 0x100001d4, 8)` | Indirect (virtual/computed) function call |
| 25 | `0x66bf20` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 26 | `0x66bf20` | **CAST** | `(unique, 0x100001d4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 27 | `0x66bf24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x66bf24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x66bf34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x66bf34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x66bf38` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (unique, 0x1000019c, 8), (const, 0x1, 4), (con...` | Indirect (virtual/computed) function call |
| 32 | `0x66bf38` | **CAST** | `(unique, 0x1000019c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 33 | `0x66bf5c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x480, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x66bf68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001a4, 8)` | Store value to memory address |
| 35 | `0x66bf68` | **PTRADD** | `(unique, 0x100000c8, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x66bf68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000c8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x66bf68` | **CAST** | `(unique, 0x100001a4, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 38 | `0x66bf70` | **PTRADD** | `(register, 0x5020, 8)` | `(register, 0x4000, 8), (const, 0x80, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x66bf70` | **PTRADD** | `(register, 0x5028, 8)` | `(register, 0x4000, 8), (const, 0x100, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x66bf74` | **PTRADD** | `(register, 0x5040, 8)` | `(register, 0x4000, 8), (const, 0x180, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x66bf74` | **PTRADD** | `(register, 0x5048, 8)` | `(register, 0x4000, 8), (const, 0x200, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x66bf78` | **PTRADD** | `(register, 0x5060, 8)` | `(register, 0x4000, 8), (const, 0x280, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x66bf78` | **PTRADD** | `(register, 0x5068, 8)` | `(register, 0x4000, 8), (const, 0x300, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x66bf7c` | **PTRADD** | `(register, 0x5000, 8)` | `(register, 0x4000, 8), (const, 0x380, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x66bf7c` | **PTRADD** | `(register, 0x5008, 8)` | `(register, 0x4000, 8), (const, 0x400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x66bf88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000002b, 8), (unique, 0x100001ac, 8)` | Store value to memory address |
| 47 | `0x66bf88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x100001b4, 8)` | Store value to memory address |
| 48 | `0x66bf88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000003b, 8), (unique, 0x100001bc, 8)` | Store value to memory address |
| 49 | `0x66bf88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000100, 8), (register, 0x5040, 8)` | Store value to memory address |
| 50 | `0x66bf88` | **PTRADD** | `(unique, 0x100000d8, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x66bf88` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100000d8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x66bf88` | **PTRADD** | `(unique, 0x282300, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x66bf88` | **PTRADD** | `(unique, 0x100000f0, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x66bf88` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(unique, 0x100000f0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x66bf88` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(unique, 0x282300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x66bf88` | **PTRADD** | `(unique, 0x10000108, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x66bf88` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(unique, 0x10000108, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x66bf88` | **CAST** | `(unique, 0x100001ac, 8)` | `(register, 0x5028, 8)` | Type cast without changing bit representation |
| 59 | `0x66bf88` | **CAST** | `(unique, 0x100001b4, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 60 | `0x66bf88` | **CAST** | `(unique, 0x100001bc, 8)` | `(register, 0x5048, 8)` | Type cast without changing bit representation |
| 61 | `0x66bf8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 62 | `0x66bf8c` | **PTRADD** | `(unique, 0x10000118, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x66bf8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000118, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x66bf90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000070, 8)` | Store value to memory address |
| 65 | `0x66bf90` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(const, 0x0, 8), (const, 0x66bff8, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x66bf90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x66bf94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000150, 8), (register, 0x5008, 8)` | Store value to memory address |
| 68 | `0x66bf94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282300, 8), (unique, 0x100001cc, 8)` | Store value to memory address |
| 69 | `0x66bf94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000004b, 8), (unique, 0x100001c4, 8)` | Store value to memory address |
| 70 | `0x66bf94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5060, 8)` | Store value to memory address |
| 71 | `0x66bf94` | **PTRADD** | `(unique, 0x10000130, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x66bf94` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000130, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x66bf94` | **PTRADD** | `(unique, 0x10000140, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x66bf94` | **PTRSUB** | `(unique, 0x282300, 8)` | `(unique, 0x10000140, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x66bf94` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(unique, 0x1000001b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x66bf94` | **PTRADD** | `(unique, 0x1000001b, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x66bf94` | **PTRADD** | `(unique, 0x10000160, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x66bf94` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(unique, 0x10000160, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x66bf94` | **CAST** | `(unique, 0x100001c4, 8)` | `(register, 0x5068, 8)` | Type cast without changing bit representation |
| 80 | `0x66bf94` | **CAST** | `(unique, 0x100001cc, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 81 | `0x66bf98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000078, 8)` | Store value to memory address |
| 82 | `0x66bf98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 83 | `0x66bf98` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(const, 0x0, 8), (const, 0x66c000, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x66bf98` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x66bf98` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x66bfa8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLIND | Indirect (virtual/computed) function call |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| PTRADD | Pointer arithmetic with element-size scaling |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| cinfo | (register, 0x4000, 8) | ? | — | 347 | 390 | 43 |
| need_full_buffer | (register, 0x4008, 1) | ? | — | 57 | 57 | 0 |
| p_Var2 | (register, 0x4000, 8) | ? | — | 97 | 168 | 71 |
| pjVar1 | (register, 0x4000, 8) | ? | — | 33 | 378 | 345 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cinfo | typedef j_decompress_ptr jpeg_decompress_struct * | 1 |
| need_full_buffer | typedef boolean uchar | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 37

## Decompiler AST

Nodes: 178 | Edges: 177

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x66beac | — |
| block_1 | BlockNode | B1 | 0x66bf24 | — |
| block_2 | BlockNode | B2 | 0x66befc | — |
| stmt_0 | StmtNode | load | 0x66bec0 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x66bec0 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | load | 0x66bed0 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000088, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x66bed0 | 3 |
| expr_7 | ExprNode | (unique, 0x10000088, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | call | 0x66bed4 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (unique, 0x10000194, 8), (const,... | — | — |
| stmt_10 | StmtNode | assignment | 0x66bed4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000194, 8) (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | store | 0x66beec | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x66beec | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x210, 8) | — | — |
| stmt_16 | StmtNode | store | 0x66bef0 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000098, 8), (unique, 0x10000060, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x66bef0 | 9 |
| expr_19 | ExprNode | (unique, 0x10000060, 8) (const, 0x0, 8), (const, 0x66bfac, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x66bef0 | 10 |
| expr_21 | ExprNode | (unique, 0x10000098, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | store | 0x66bef4 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000068, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x66bef4 | 12 |
| expr_25 | ExprNode | (unique, 0x10000068, 8) (const, 0x0, 8), (const, 0x66bff0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x66bef4 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x66bef8 | 14 |
| expr_29 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 1), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x66bef8 | 15 |
| expr_31 | ExprNode | None (ram, 0x66bf24, 1), (unique, 0x31500, 1) | — | — |
| stmt_32 | StmtNode | load | 0x66befc | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000a8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x66befc | 17 |
| expr_35 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | store | 0x66bf08 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x30, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x66bf08 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_40 | StmtNode | load | 0x66bf0c | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000b0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x66bf0c | 21 |
| expr_43 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | load | 0x66bf18 | 22 |
| expr_45 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x1000018c, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x66bf18 | 23 |
| expr_47 | ExprNode | (unique, 0x1000018c, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | call | 0x66bf20 | 24 |
| expr_49 | ExprNode | None (register, 0x4008, 8), (unique, 0x100001d4, 8) | — | — |
| stmt_50 | StmtNode | return | 0x66bf20 | 25 |
| expr_51 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x66bf20 | 26 |
| expr_53 | ExprNode | (unique, 0x100001d4, 8) (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | load | 0x66bf24 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x66bf24 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | load | 0x66bf34 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x66bf34 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | call | 0x66bf38 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (unique, 0x1000019c, 8), (const,... | — | — |
| stmt_64 | StmtNode | assignment | 0x66bf38 | 32 |
| expr_65 | ExprNode | (unique, 0x1000019c, 8) (register, 0x4000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x66bf5c | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x480, 8), (const, 0x1, 8) | — | — |
| stmt_68 | StmtNode | store | 0x66bf68 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001a4, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x66bf68 | 35 |
| expr_71 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x28, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x66bf68 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c8, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x66bf68 | 37 |
| expr_75 | ExprNode | (unique, 0x100001a4, 8) (unique, 0x23700, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x66bf70 | 38 |
| expr_77 | ExprNode | (register, 0x5020, 8) (register, 0x4000, 8), (const, 0x80, 8), (const, 0x1, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x66bf70 | 39 |
| expr_79 | ExprNode | (register, 0x5028, 8) (register, 0x4000, 8), (const, 0x100, 8), (const, 0x1, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x66bf74 | 40 |
| expr_81 | ExprNode | (register, 0x5040, 8) (register, 0x4000, 8), (const, 0x180, 8), (const, 0x1, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x66bf74 | 41 |
| expr_83 | ExprNode | (register, 0x5048, 8) (register, 0x4000, 8), (const, 0x200, 8), (const, 0x1, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x66bf78 | 42 |
| expr_85 | ExprNode | (register, 0x5060, 8) (register, 0x4000, 8), (const, 0x280, 8), (const, 0x1, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x66bf78 | 43 |
| expr_87 | ExprNode | (register, 0x5068, 8) (register, 0x4000, 8), (const, 0x300, 8), (const, 0x1, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x66bf7c | 44 |
| expr_89 | ExprNode | (register, 0x5000, 8) (register, 0x4000, 8), (const, 0x380, 8), (const, 0x1, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x66bf7c | 45 |
| expr_91 | ExprNode | (register, 0x5008, 8) (register, 0x4000, 8), (const, 0x400, 8), (const, 0x1, 8) | — | — |
| stmt_92 | StmtNode | store | 0x66bf88 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000002b, 8), (unique, 0x100001ac, 8) | — | — |
| stmt_94 | StmtNode | store | 0x66bf88 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x100001b4, 8) | — | — |
| stmt_96 | StmtNode | store | 0x66bf88 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000003b, 8), (unique, 0x100001bc, 8) | — | — |
| stmt_98 | StmtNode | store | 0x66bf88 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000100, 8), (register, 0x5040, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x66bf88 | 50 |
| expr_101 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x66bf88 | 51 |
| expr_103 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000d8, 8), (const, 0x18, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x66bf88 | 52 |
| expr_105 | ExprNode | (unique, 0x282300, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x28, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x66bf88 | 53 |
| expr_107 | ExprNode | (unique, 0x100000f0, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x66bf88 | 54 |
| expr_109 | ExprNode | (unique, 0x1000002b, 8) (unique, 0x100000f0, 8), (const, 0x20, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x66bf88 | 55 |
| expr_111 | ExprNode | (unique, 0x10000100, 8) (unique, 0x282300, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x66bf88 | 56 |
| expr_113 | ExprNode | (unique, 0x10000108, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x28, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x66bf88 | 57 |
| expr_115 | ExprNode | (unique, 0x1000003b, 8) (unique, 0x10000108, 8), (const, 0x8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x66bf88 | 58 |
| expr_117 | ExprNode | (unique, 0x100001ac, 8) (register, 0x5028, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x66bf88 | 59 |
| expr_119 | ExprNode | (unique, 0x100001b4, 8) (register, 0x5020, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x66bf88 | 60 |
| expr_121 | ExprNode | (unique, 0x100001bc, 8) (register, 0x5048, 8) | — | — |
| stmt_122 | StmtNode | store | 0x66bf8c | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x66bf8c | 62 |
| expr_125 | ExprNode | (unique, 0x10000118, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x66bf8c | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000118, 8), (const, 0x10, 8) | — | — |
| stmt_128 | StmtNode | store | 0x66bf90 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000070, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x66bf90 | 65 |
| expr_131 | ExprNode | (unique, 0x10000070, 8) (const, 0x0, 8), (const, 0x66bff8, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x66bf90 | 66 |
| expr_133 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_134 | StmtNode | store | 0x66bf94 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000150, 8), (register, 0x5008, 8) | — | — |
| stmt_136 | StmtNode | store | 0x66bf94 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282300, 8), (unique, 0x100001cc, 8) | — | — |
| stmt_138 | StmtNode | store | 0x66bf94 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000004b, 8), (unique, 0x100001c4, 8) | — | — |
| stmt_140 | StmtNode | store | 0x66bf94 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5060, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x66bf94 | 71 |
| expr_143 | ExprNode | (unique, 0x10000130, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x28, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x66bf94 | 72 |
| expr_145 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000130, 8), (const, 0x10, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x66bf94 | 73 |
| expr_147 | ExprNode | (unique, 0x10000140, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x28, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x66bf94 | 74 |
| expr_149 | ExprNode | (unique, 0x282300, 8) (unique, 0x10000140, 8), (const, 0x20, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x66bf94 | 75 |
| expr_151 | ExprNode | (unique, 0x10000150, 8) (unique, 0x1000001b, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x66bf94 | 76 |
| expr_153 | ExprNode | (unique, 0x1000001b, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x28, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x66bf94 | 77 |
| expr_155 | ExprNode | (unique, 0x10000160, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x28, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x66bf94 | 78 |
| expr_157 | ExprNode | (unique, 0x1000004b, 8) (unique, 0x10000160, 8), (const, 0x18, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x66bf94 | 79 |
| expr_159 | ExprNode | (unique, 0x100001c4, 8) (register, 0x5068, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x66bf94 | 80 |
| expr_161 | ExprNode | (unique, 0x100001cc, 8) (register, 0x5000, 8) | — | — |
| stmt_162 | StmtNode | store | 0x66bf98 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000078, 8) | — | — |
| stmt_164 | StmtNode | store | 0x66bf98 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x66bf98 | 83 |
| expr_167 | ExprNode | (unique, 0x10000078, 8) (const, 0x0, 8), (const, 0x66c000, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x66bf98 | 84 |
| expr_169 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x66bf98 | 85 |
| expr_171 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_172 | StmtNode | return | 0x66bfa8 | 86 |
| expr_173 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x66bec0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x66bec0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x66bed0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000088, 8) | exact |
| 3 | 0x66bed0 | (unique, 0x10000088, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000088, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 4 | 0x66bed4 | (register, 0x4000, 8) = (register, 0x4040, 8)((unique, 0x10000194, 8), (const, 0x1, 4), (const, 0x88, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (unique, 0x10000194, 8), (const, 0x1, 4), (c... | inferred |
| 5 | 0x66bed4 | (unique, 0x10000194, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000194, 8) | (register, 0x4000, 8) | inferred |
| 6 | 0x66beec | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 7 | 0x66beec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x210, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x210, 8) | inferred |
| 8 | 0x66bef0 | *((unique, 0x10000098, 8)) = (unique, 0x10000060, 8) |  | (const, 0x1b1, 4), (unique, 0x10000098, 8), (unique, 0x10000060, 8) | exact |
| 9 | 0x66bef0 | (unique, 0x10000060, 8) = ptrsub((const, 0x0, 8), (const, 0x66bfac, 8)) | (unique, 0x10000060, 8) | (const, 0x0, 8), (const, 0x66bfac, 8) | inferred |
| 10 | 0x66bef0 | (unique, 0x10000098, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000098, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x66bef4 | *((unique, 0xc200, 8)) = (unique, 0x10000068, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000068, 8) | exact |
| 12 | 0x66bef4 | (unique, 0x10000068, 8) = ptrsub((const, 0x0, 8), (const, 0x66bff0, 8)) | (unique, 0x10000068, 8) | (const, 0x0, 8), (const, 0x66bff0, 8) | inferred |
| 13 | 0x66bef4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 14 | 0x66bef8 | (unique, 0x31500, 1) = int_notequal((register, 0x4008, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4008, 1), (const, 0x0, 1) | inferred |
| 15 | 0x66bef8 | if ((unique, 0x31500, 1)) goto (ram, 0x66bf24, 1) |  | (ram, 0x66bf24, 1), (unique, 0x31500, 1) | inferred |
| 16 | 0x66befc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000a8, 8) | exact |
| 17 | 0x66befc | (unique, 0x100000a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x66bf08 | *((unique, 0xc000, 8)) = (const, 0x30, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x30, 4) | exact |
| 19 | 0x66bf08 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 20 | 0x66bf0c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000b0, 8) | exact |
| 21 | 0x66bf0c | (unique, 0x100000b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x66bf18 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x1000018c, 8) | exact |
| 23 | 0x66bf18 | (unique, 0x1000018c, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000018c, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 24 | 0x66bf20 | (register, 0x4008, 8)((unique, 0x100001d4, 8)) |  | (register, 0x4008, 8), (unique, 0x100001d4, 8) | inferred |
| 25 | 0x66bf20 | return  |  | (const, 0x1, 4) | inferred |
| 26 | 0x66bf20 | (unique, 0x100001d4, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001d4, 8) | (register, 0x4000, 8) | inferred |
| 27 | 0x66bf24 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x66bf24 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 29 | 0x66bf34 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x66bf34 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 31 | 0x66bf38 | (register, 0x4000, 8) = (register, 0x4040, 8)((unique, 0x1000019c, 8), (const, 0x1, 4), (const, 0x500, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (unique, 0x1000019c, 8), (const, 0x1, 4), (c... | inferred |
| 32 | 0x66bf38 | (unique, 0x1000019c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000019c, 8) | (register, 0x4000, 8) | inferred |
| 33 | 0x66bf5c | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x480, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x480, 8), (const, 0x1, 8) | inferred |
| 34 | 0x66bf68 | *((unique, 0xc200, 8)) = (unique, 0x100001a4, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001a4, 8) | exact |
| 35 | 0x66bf68 | (unique, 0x100000c8, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x28, 8)) | (unique, 0x100000c8, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x28, 8) | inferred |
| 36 | 0x66bf68 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000c8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c8, 8), (const, 0x8, 8) | inferred |
| 37 | 0x66bf68 | (unique, 0x100001a4, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001a4, 8) | (unique, 0x23700, 8) | inferred |
| 38 | 0x66bf70 | (register, 0x5020, 8) = ptradd((register, 0x4000, 8), (const, 0x80, 8), (const, 0x1, 8)) | (register, 0x5020, 8) | (register, 0x4000, 8), (const, 0x80, 8), (const, 0x1, 8) | inferred |
| 39 | 0x66bf70 | (register, 0x5028, 8) = ptradd((register, 0x4000, 8), (const, 0x100, 8), (const, 0x1, 8)) | (register, 0x5028, 8) | (register, 0x4000, 8), (const, 0x100, 8), (const, 0x1, 8) | inferred |
| 40 | 0x66bf74 | (register, 0x5040, 8) = ptradd((register, 0x4000, 8), (const, 0x180, 8), (const, 0x1, 8)) | (register, 0x5040, 8) | (register, 0x4000, 8), (const, 0x180, 8), (const, 0x1, 8) | inferred |
| 41 | 0x66bf74 | (register, 0x5048, 8) = ptradd((register, 0x4000, 8), (const, 0x200, 8), (const, 0x1, 8)) | (register, 0x5048, 8) | (register, 0x4000, 8), (const, 0x200, 8), (const, 0x1, 8) | inferred |
| 42 | 0x66bf78 | (register, 0x5060, 8) = ptradd((register, 0x4000, 8), (const, 0x280, 8), (const, 0x1, 8)) | (register, 0x5060, 8) | (register, 0x4000, 8), (const, 0x280, 8), (const, 0x1, 8) | inferred |
| 43 | 0x66bf78 | (register, 0x5068, 8) = ptradd((register, 0x4000, 8), (const, 0x300, 8), (const, 0x1, 8)) | (register, 0x5068, 8) | (register, 0x4000, 8), (const, 0x300, 8), (const, 0x1, 8) | inferred |
| 44 | 0x66bf7c | (register, 0x5000, 8) = ptradd((register, 0x4000, 8), (const, 0x380, 8), (const, 0x1, 8)) | (register, 0x5000, 8) | (register, 0x4000, 8), (const, 0x380, 8), (const, 0x1, 8) | inferred |
| 45 | 0x66bf7c | (register, 0x5008, 8) = ptradd((register, 0x4000, 8), (const, 0x400, 8), (const, 0x1, 8)) | (register, 0x5008, 8) | (register, 0x4000, 8), (const, 0x400, 8), (const, 0x1, 8) | inferred |
| 46 | 0x66bf88 | *((unique, 0x1000002b, 8)) = (unique, 0x100001ac, 8) |  | (const, 0x1b1, 4), (unique, 0x1000002b, 8), (unique, 0x100001ac, 8) | exact |
| 47 | 0x66bf88 | *((unique, 0xef00, 8)) = (unique, 0x100001b4, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x100001b4, 8) | exact |
| 48 | 0x66bf88 | *((unique, 0x1000003b, 8)) = (unique, 0x100001bc, 8) |  | (const, 0x1b1, 4), (unique, 0x1000003b, 8), (unique, 0x100001bc, 8) | exact |
| 49 | 0x66bf88 | *((unique, 0x10000100, 8)) = (register, 0x5040, 8) |  | (const, 0x1b1, 4), (unique, 0x10000100, 8), (register, 0x5040, 8) | exact |
| 50 | 0x66bf88 | (unique, 0x100000d8, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x100000d8, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 51 | 0x66bf88 | (unique, 0xef00, 8) = ptrsub((unique, 0x100000d8, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (unique, 0x100000d8, 8), (const, 0x18, 8) | inferred |
| 52 | 0x66bf88 | (unique, 0x282300, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x28, 8)) | (unique, 0x282300, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x28, 8) | inferred |
| 53 | 0x66bf88 | (unique, 0x100000f0, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x100000f0, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 54 | 0x66bf88 | (unique, 0x1000002b, 8) = ptrsub((unique, 0x100000f0, 8), (const, 0x20, 8)) | (unique, 0x1000002b, 8) | (unique, 0x100000f0, 8), (const, 0x20, 8) | inferred |
| 55 | 0x66bf88 | (unique, 0x10000100, 8) = ptrsub((unique, 0x282300, 8), (const, 0x0, 8)) | (unique, 0x10000100, 8) | (unique, 0x282300, 8), (const, 0x0, 8) | inferred |
| 56 | 0x66bf88 | (unique, 0x10000108, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x28, 8)) | (unique, 0x10000108, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x28, 8) | inferred |
| 57 | 0x66bf88 | (unique, 0x1000003b, 8) = ptrsub((unique, 0x10000108, 8), (const, 0x8, 8)) | (unique, 0x1000003b, 8) | (unique, 0x10000108, 8), (const, 0x8, 8) | inferred |
| 58 | 0x66bf88 | (unique, 0x100001ac, 8) = cast((register, 0x5028, 8)) | (unique, 0x100001ac, 8) | (register, 0x5028, 8) | inferred |
| 59 | 0x66bf88 | (unique, 0x100001b4, 8) = cast((register, 0x5020, 8)) | (unique, 0x100001b4, 8) | (register, 0x5020, 8) | inferred |
| 60 | 0x66bf88 | (unique, 0x100001bc, 8) = cast((register, 0x5048, 8)) | (unique, 0x100001bc, 8) | (register, 0x5048, 8) | inferred |
| 61 | 0x66bf8c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 62 | 0x66bf8c | (unique, 0x10000118, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x10000118, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 63 | 0x66bf8c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000118, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000118, 8), (const, 0x10, 8) | inferred |
| 64 | 0x66bf90 | *((unique, 0xc200, 8)) = (unique, 0x10000070, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000070, 8) | exact |
| 65 | 0x66bf90 | (unique, 0x10000070, 8) = ptrsub((const, 0x0, 8), (const, 0x66bff8, 8)) | (unique, 0x10000070, 8) | (const, 0x0, 8), (const, 0x66bff8, 8) | inferred |
| 66 | 0x66bf90 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 67 | 0x66bf94 | *((unique, 0x10000150, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000150, 8), (register, 0x5008, 8) | exact |
| 68 | 0x66bf94 | *((unique, 0x282300, 8)) = (unique, 0x100001cc, 8) |  | (const, 0x1b1, 4), (unique, 0x282300, 8), (unique, 0x100001cc, 8) | exact |
| 69 | 0x66bf94 | *((unique, 0x1000004b, 8)) = (unique, 0x100001c4, 8) |  | (const, 0x1b1, 4), (unique, 0x1000004b, 8), (unique, 0x100001c4, 8) | exact |
| 70 | 0x66bf94 | *((unique, 0xef00, 8)) = (register, 0x5060, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5060, 8) | exact |
| 71 | 0x66bf94 | (unique, 0x10000130, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x28, 8)) | (unique, 0x10000130, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x28, 8) | inferred |
| 72 | 0x66bf94 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000130, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (unique, 0x10000130, 8), (const, 0x10, 8) | inferred |
| 73 | 0x66bf94 | (unique, 0x10000140, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x28, 8)) | (unique, 0x10000140, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x28, 8) | inferred |
| 74 | 0x66bf94 | (unique, 0x282300, 8) = ptrsub((unique, 0x10000140, 8), (const, 0x20, 8)) | (unique, 0x282300, 8) | (unique, 0x10000140, 8), (const, 0x20, 8) | inferred |
| 75 | 0x66bf94 | (unique, 0x10000150, 8) = ptrsub((unique, 0x1000001b, 8), (const, 0x0, 8)) | (unique, 0x10000150, 8) | (unique, 0x1000001b, 8), (const, 0x0, 8) | inferred |
| 76 | 0x66bf94 | (unique, 0x1000001b, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x28, 8)) | (unique, 0x1000001b, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x28, 8) | inferred |
| 77 | 0x66bf94 | (unique, 0x10000160, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x28, 8)) | (unique, 0x10000160, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x28, 8) | inferred |
| 78 | 0x66bf94 | (unique, 0x1000004b, 8) = ptrsub((unique, 0x10000160, 8), (const, 0x18, 8)) | (unique, 0x1000004b, 8) | (unique, 0x10000160, 8), (const, 0x18, 8) | inferred |
| 79 | 0x66bf94 | (unique, 0x100001c4, 8) = cast((register, 0x5068, 8)) | (unique, 0x100001c4, 8) | (register, 0x5068, 8) | inferred |
| 80 | 0x66bf94 | (unique, 0x100001cc, 8) = cast((register, 0x5000, 8)) | (unique, 0x100001cc, 8) | (register, 0x5000, 8) | inferred |
| 81 | 0x66bf98 | *((unique, 0xef00, 8)) = (unique, 0x10000078, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000078, 8) | exact |
| 82 | 0x66bf98 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 83 | 0x66bf98 | (unique, 0x10000078, 8) = ptrsub((const, 0x0, 8), (const, 0x66c000, 8)) | (unique, 0x10000078, 8) | (const, 0x0, 8), (const, 0x66c000, 8) | inferred |
| 84 | 0x66bf98 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 85 | 0x66bf98 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 86 | 0x66bfa8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x66beac\n0x66bef8"]
    BB1["Block 1\n0x66bf24\n0x66bfa8"]
    BB2["Block 2\n0x66befc\n0x66bf20"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x66beac | 0x66bef8 | 0 | 2 |
| 1 | 0x66bf24 | 0x66bfa8 | 1 | 0 |
| 2 | 0x66befc | 0x66bf20 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x66beac\n0x66befb"]
    BB1["Block 1\n0x66befc\n0x66bf23"]
    BB2["Block 2\n0x66bf24\n0x66bfab"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x66beac | 0x66befb | 20 |
| 1 | 0x66befc | 0x66bf23 | 10 |
| 2 | 0x66bf24 | 0x66bfab | 34 |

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
| parameter | need_full_buffer | typedef boolean uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000098, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4008, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000002b, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x1000003b, 8) |
| global_write | addr: (unique, 0x10000100, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000150, 8) |
| global_write | addr: (unique, 0x282300, 8) |
| global_write | addr: (unique, 0x1000004b, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    jinit_d_coef_controller["jinit_d_coef_controller"]
    jinit_d_coef_controller_caller["jinit_d_coef_controller"]
    jinit_d_coef_controller_caller --> jinit_d_coef_controller
    None_callee[""]
    jinit_d_coef_controller --->|"indirect"| None_callee
    None_callee[""]
    jinit_d_coef_controller --->|"indirect"| None_callee
    None_callee[""]
    jinit_d_coef_controller --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `jinit_d_coef_controller` | `—` | `0x31ac00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66bed4` | Yes | No |  |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x66bf20` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66bf38` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e6b0` | — | — | DATA | No | Yes |
| `0x31ac0c` | jinit_d_coef_controller | — | COMPUTED_CALL | Yes | Yes |
| `0x87baa8` | — | — | INDIRECTION | No | Yes |
| `0x8ddbf8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | jinit_d_coef_controller | — | WRITE | Yes | Yes |
