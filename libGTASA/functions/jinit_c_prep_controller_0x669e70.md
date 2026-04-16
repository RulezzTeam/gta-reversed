# Function: `jinit_c_prep_controller`

| Property | Value |
| -------- | ----- |
| **Address** | `0x669e70` |
| **Signature** | `void jinit_c_prep_controller(j_compress_ptr cinfo, boolean need_full_buffer)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 69 |
| **Body Range** | `0x669e70` .. `0x669f83` |

## Function Metadata

**Comment:**

JCPREPCT.C:315
DWARF DIE: c6724f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x669e70
 * Signature: void jinit_c_prep_controller(j_compress_ptr cinfo, boolean need_full_buffer)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * TYPE: jpeg_c_prep_controller * | jpeg_c_prep_controller
 * TYPE: typedef JDIMENSION uint | typedef JDIMENSION uint
 * TYPE: typedef j_compress_ptr jpeg_compress_struct * | typedef j_compress_ptr jpeg_compress_struct
 * TYPE: typedef boolean uchar | typedef boolean uchar
 * TYPE: JDIMENSION * | JDIMENSION
 * TYPE: long | long
 * TYPE: typedef JSAMPARRAY JSAMPROW * | typedef JSAMPARRAY JSAMPROW
 */

/* JCPREPCT.C:315
   DWARF DIE: c6724f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void jinit_c_prep_controller(j_compress_ptr cinfo,boolean need_full_buffer)

{
  JDIMENSION JVar1;
  jpeg_c_prep_controller *pjVar2;
  JSAMPARRAY ppJVar3;
  long lVar4;
  JDIMENSION *pJVar5;
  
                    /* Unresolved local var: my_prep_ptr prep@[???]
                       Unresolved local var: int ci@[???]
                       Unresolved local var: jpeg_component_info * compptr@[???] */
  if (need_full_buffer != '\0') {
    cinfo->err->msg_code = 4;
    (*cinfo->err->error_exit)((j_common_ptr)cinfo);
  }
  pjVar2 = (*cinfo->mem->alloc_small)((j_common_ptr)cinfo,1,0x38);
  cinfo->prep = pjVar2;
  pjVar2->start_pass = start_pass_prep;
  if (cinfo->downsample->need_context_rows != '\0') {
    cinfo->err->msg_code = 0x30;
                    /* WARNING: Could not recover jumptable at 0x00669f00. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*cinfo->err->error_exit)((j_common_ptr)cinfo);
    return;
  }
  pjVar2->pre_process_data = pre_process_data;
  if (0 < cinfo->num_components) {
    lVar4 = 0;
    pJVar5 = &cinfo->comp_info->width_in_blocks;
    do {
      JVar1 = 0;
      if ((long)(int)pJVar5[-5] != 0) {
        JVar1 = (JDIMENSION)
                ((long)((ulong)*pJVar5 * (long)cinfo->max_h_samp_factor * 8) / (long)(int)pJVar5[-5]
                );
      }
      ppJVar3 = (*cinfo->mem->alloc_sarray)((j_common_ptr)cinfo,1,JVar1,cinfo->max_v_samp_factor);
      (&pjVar2[1].start_pass)[lVar4] = (_func_void_j_compress_ptr_J_BUF_MODE *)ppJVar3;
      lVar4 = lVar4 + 1;
      pJVar5 = pJVar5 + 0x18;
    } while (lVar4 < cinfo->num_components);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x669e88` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1 | `0x669e88` | **CBRANCH** | `` | `(ram, 0x669ea8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2 | `0x669e8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000004c, 8)` | Load value from memory address |
| 3 | `0x669e8c` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x669e98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4)` | Store value to memory address |
| 5 | `0x669e98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x669e9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000054, 8)` | Load value from memory address |
| 7 | `0x669e9c` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x669ea0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000120, 8)` | Load value from memory address |
| 9 | `0x669ea0` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x669ea4` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x10000140, 8)` | Indirect (virtual/computed) function call |
| 11 | `0x669ea4` | **CAST** | `(unique, 0x10000140, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 12 | `0x669ea8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x669ea8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x669eb8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000064, 8)` | Load value from memory address |
| 15 | `0x669eb8` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x669ebc` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (unique, 0x10000148, 8), (const, 0x1, 4), (con...` | Indirect (virtual/computed) function call |
| 17 | `0x669ebc` | **CAST** | `(unique, 0x10000148, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 18 | `0x669ec8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 19 | `0x669ec8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1b0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x669ecc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000074, 8), (unique, 0x1000003c, 8)` | Store value to memory address |
| 21 | `0x669ecc` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(const, 0x0, 8), (const, 0x669f84, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x669ecc` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x669ed0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x669ed0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1d0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x669ed4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 26 | `0x669ed4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x669ed8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 28 | `0x669ed8` | **CBRANCH** | `` | `(ram, 0x669f04, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 29 | `0x669edc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000008c, 8)` | Load value from memory address |
| 30 | `0x669edc` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x669ee8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x30, 4)` | Store value to memory address |
| 32 | `0x669ee8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x669eec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000094, 8)` | Load value from memory address |
| 34 | `0x669eec` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x669ef8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000130, 8)` | Load value from memory address |
| 36 | `0x669ef8` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x669f00` | **CALLIND** | `` | `(register, 0x4008, 8), (unique, 0x1000016c, 8)` | Indirect (virtual/computed) function call |
| 38 | `0x669f00` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 39 | `0x669f00` | **CAST** | `(unique, 0x1000016c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 40 | `0x669f0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000044, 8)` | Store value to memory address |
| 41 | `0x669f0c` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(const, 0x0, 8), (const, 0x669fcc, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x669f0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x669f10` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 44 | `0x669f10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x669f18` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 46 | `0x669f18` | **CBRANCH** | `` | `(ram, 0x669f74, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 47 | `0x669f1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x669f1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x669f20` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 50 | `0x669f28` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x669f2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 52 | `0x669f2c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x669f2c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x669f2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x669f30` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 56 | `0x669f30` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 57 | `0x669f34` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 58 | `0x669f34` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 59 | `0x669f34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x669f38` | **LOAD** | `(unique, 0x4d800, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 61 | `0x669f38` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x10000150, 4)` | Sign-extend integer to a larger bit-width |
| 62 | `0x669f38` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40b0, 8), (const, 0xfffffffffffffffb, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x669f38` | **CAST** | `(unique, 0x10000150, 4)` | `(unique, 0x4d800, 4)` | Type cast without changing bit representation |
| 64 | `0x669f3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 65 | `0x669f3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x669f40` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 67 | `0x669f40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x12c, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x669f44` | **INT_MULT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8)` | Integer multiplication |
| 69 | `0x669f48` | **INT_MULT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer multiplication |
| 70 | `0x669f4c` | **INT_NOTEQUAL** | `(unique, 0x6c400, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 71 | `0x669f4c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c400, 1)` | Conditional branch based on boolean condition |
| 72 | `0x669f4c` | **INT_SDIV** | `(unique, 0x6c300, 8)` | `(unique, 0x10000154, 8), (register, 0x4058, 8)` | Signed integer division |
| 73 | `0x669f4c` | **COPY** | `(unique, 0x6c300, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 74 | `0x669f4c` | **SUBPIECE** | `(unique, 0x6c300, 4)` | `(unique, 0x6c300, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 75 | `0x669f4c` | **MULTIEQUAL** | `(unique, 0x6c300, 4)` | `(unique, 0x6c300, 4), (unique, 0x6c300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x669f4c` | **CAST** | `(unique, 0x10000154, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 77 | `0x669f58` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (unique, 0x1000015c, 8), (const, 0x1, 4), (uni...` | Indirect (virtual/computed) function call |
| 78 | `0x669f58` | **CAST** | `(unique, 0x1000015c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 79 | `0x669f5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000164, 8)` | Store value to memory address |
| 80 | `0x669f5c` | **PTRADD** | `(unique, 0x100000ec, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x669f5c` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(unique, 0x100000ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x669f5c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000f4, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x669f5c` | **CAST** | `(unique, 0x10000164, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 84 | `0x669f60` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 85 | `0x669f60` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 86 | `0x669f60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x669f64` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 88 | `0x669f68` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x18, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x669f70` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 90 | `0x669f70` | **CBRANCH** | `` | `(ram, 0x669f2c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 91 | `0x669f80` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CALLIND | Indirect (virtual/computed) function call |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| INT_SLESS | Signed integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_MULT | Integer multiplication |
| INT_SDIV | Signed integer division |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ADD | Integer addition |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pjVar2 | (register, 0x4000, 8) | ? | — | 54 | 490 | 436 |
| JVar1 | (unique, 0x6c300, 4) | ? | — | 176 | 497 | 321 |
| JVar1 | (unique, 0x6c300, 4) | ? | — | 495 | 497 | 2 |
| JVar1 | (unique, 0x6c300, 4) | ? | — | 496 | 497 | 1 |
| cinfo | (register, 0x4000, 8) | ? | — | 470 | 510 | 40 |
| need_full_buffer | (register, 0x4008, 1) | ? | — | 28 | 28 | 0 |
| pJVar5 | (unique, 0x23700, 8) | ? | — | 411 | 484 | 73 |
| pJVar5 | (unique, 0x23700, 8) | ? | — | 411 | 494 | 83 |
| pJVar5 | (register, 0x40b0, 8) | ? | — | 152 | 494 | 342 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 189 | 408 | 219 |
| lVar4 | (register, 0x40a0, 8) | ? | — | 189 | 503 | 314 |
| lVar4 | (register, 0x40a0, 8) | ? | — | 134 | 408 | 274 |
| ppJVar3 | (register, 0x4000, 8) | ? | — | 176 | 509 | 333 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cinfo | typedef j_compress_ptr jpeg_compress_struct * | 1 |
| need_full_buffer | typedef boolean uchar | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| JVar1 | (unique, 0x6c300, 4) | 0x669f4c | CALLIND@0x669f58 |
| pJVar5 | (register, 0x40b0, 8) | 0x669f2c | LOAD@0x669f30, PTRADD@0x669f38, PTRADD@0x669f68 |
| lVar4 | (register, 0x40a0, 8) | 0x669f2c | PTRADD@0x669f5c, INT_ADD@0x669f64 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 47

## Decompiler AST

Nodes: 195 | Edges: 194

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x669e70 | — |
| block_1 | BlockNode | B1 | 0x669e8c | — |
| block_2 | BlockNode | B2 | 0x669ea8 | — |
| block_3 | BlockNode | B3 | 0x669f04 | — |
| block_4 | BlockNode | B4 | 0x669f1c | — |
| block_5 | BlockNode | B5 | 0x669f2c | — |
| block_6 | BlockNode | B6 | 0x669f4c | — |
| block_7 | BlockNode | B7 | 0x669f4c | — |
| block_8 | BlockNode | B8 | 0x669f74 | — |
| block_9 | BlockNode | B9 | 0x669edc | — |
| stmt_0 | StmtNode | assignment | 0x669e88 | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 1), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x669e88 | 1 |
| expr_3 | ExprNode | None (ram, 0x669ea8, 1), (unique, 0x31500, 1) | — | — |
| stmt_4 | StmtNode | load | 0x669e8c | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000004c, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x669e8c | 3 |
| expr_7 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | store | 0x669e98 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x669e98 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_12 | StmtNode | load | 0x669e9c | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000054, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x669e9c | 7 |
| expr_15 | ExprNode | (unique, 0x10000054, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | load | 0x669ea0 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000120, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x669ea0 | 9 |
| expr_19 | ExprNode | (unique, 0x10000120, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | call | 0x669ea4 | 10 |
| expr_21 | ExprNode | None (register, 0x4040, 8), (unique, 0x10000140, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x669ea4 | 11 |
| expr_23 | ExprNode | (unique, 0x10000140, 8) (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | load | 0x669ea8 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x669ea8 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | load | 0x669eb8 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000064, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x669eb8 | 15 |
| expr_31 | ExprNode | (unique, 0x10000064, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | call | 0x669ebc | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (unique, 0x10000148, 8), (const,... | — | — |
| stmt_34 | StmtNode | assignment | 0x669ebc | 17 |
| expr_35 | ExprNode | (unique, 0x10000148, 8) (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | store | 0x669ec8 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x669ec8 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1b0, 8) | — | — |
| stmt_40 | StmtNode | store | 0x669ecc | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000074, 8), (unique, 0x1000003c, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x669ecc | 21 |
| expr_43 | ExprNode | (unique, 0x1000003c, 8) (const, 0x0, 8), (const, 0x669f84, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x669ecc | 22 |
| expr_45 | ExprNode | (unique, 0x10000074, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | load | 0x669ed0 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x669ed0 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1d0, 8) | — | — |
| stmt_50 | StmtNode | load | 0x669ed4 | 25 |
| expr_51 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x669ed4 | 26 |
| expr_53 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x669ed8 | 27 |
| expr_55 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | branch | 0x669ed8 | 28 |
| expr_57 | ExprNode | None (ram, 0x669f04, 1), (unique, 0x31500, 1) | — | — |
| stmt_58 | StmtNode | load | 0x669edc | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000008c, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x669edc | 30 |
| expr_61 | ExprNode | (unique, 0x1000008c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | store | 0x669ee8 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x30, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x669ee8 | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_66 | StmtNode | load | 0x669eec | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000094, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x669eec | 34 |
| expr_69 | ExprNode | (unique, 0x10000094, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | load | 0x669ef8 | 35 |
| expr_71 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x10000130, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x669ef8 | 36 |
| expr_73 | ExprNode | (unique, 0x10000130, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | call | 0x669f00 | 37 |
| expr_75 | ExprNode | None (register, 0x4008, 8), (unique, 0x1000016c, 8) | — | — |
| stmt_76 | StmtNode | return | 0x669f00 | 38 |
| expr_77 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x669f00 | 39 |
| expr_79 | ExprNode | (unique, 0x1000016c, 8) (register, 0x4000, 8) | — | — |
| stmt_80 | StmtNode | store | 0x669f0c | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000044, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x669f0c | 41 |
| expr_83 | ExprNode | (unique, 0x10000044, 8) (const, 0x0, 8), (const, 0x669fcc, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x669f0c | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | load | 0x669f10 | 43 |
| expr_87 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x669f10 | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x669f18 | 45 |
| expr_91 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x669f18 | 46 |
| expr_93 | ExprNode | None (ram, 0x669f74, 1), (unique, 0x2400, 1) | — | — |
| stmt_94 | StmtNode | load | 0x669f1c | 47 |
| expr_95 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x669f1c | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x669f20 | 49 |
| expr_99 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x669f28 | 50 |
| expr_101 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1c, 8) | — | — |
| stmt_102 | StmtNode | load | 0x669f2c | 51 |
| expr_103 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x669f2c | 52 |
| expr_105 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x669f2c | 53 |
| expr_107 | ExprNode | (register, 0x40b0, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x669f2c | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | load | 0x669f30 | 55 |
| expr_111 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x669f30 | 56 |
| expr_113 | ExprNode | (register, 0x4048, 8) (unique, 0x48f00, 4) | — | — |
| stmt_114 | StmtNode | load | 0x669f34 | 57 |
| expr_115 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x669f34 | 58 |
| expr_117 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x669f34 | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x128, 8) | — | — |
| stmt_120 | StmtNode | load | 0x669f38 | 60 |
| expr_121 | ExprNode | (unique, 0x4d800, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x669f38 | 61 |
| expr_123 | ExprNode | (register, 0x4058, 8) (unique, 0x10000150, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x669f38 | 62 |
| expr_125 | ExprNode | (unique, 0xcb00, 8) (register, 0x40b0, 8), (const, 0xfffffffffffffffb, 8), (c... | — | — |
| stmt_126 | StmtNode | assignment | 0x669f38 | 63 |
| expr_127 | ExprNode | (unique, 0x10000150, 4) (unique, 0x4d800, 4) | — | — |
| stmt_128 | StmtNode | load | 0x669f3c | 64 |
| expr_129 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x669f3c | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_132 | StmtNode | load | 0x669f40 | 66 |
| expr_133 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x669f40 | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x12c, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x669f44 | 68 |
| expr_137 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4050, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x669f48 | 69 |
| expr_139 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x669f4c | 70 |
| expr_141 | ExprNode | (unique, 0x6c400, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | branch | 0x669f4c | 71 |
| expr_143 | ExprNode | None (const, 0x2, 1), (unique, 0x6c400, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x669f4c | 72 |
| expr_145 | ExprNode | (unique, 0x6c300, 8) (unique, 0x10000154, 8), (register, 0x4058, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x669f4c | 73 |
| expr_147 | ExprNode | (unique, 0x6c300, 4) (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x669f4c | 74 |
| expr_149 | ExprNode | (unique, 0x6c300, 4) (unique, 0x6c300, 8), (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x669f4c | 75 |
| expr_151 | ExprNode | (unique, 0x6c300, 4) (unique, 0x6c300, 4), (unique, 0x6c300, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x669f4c | 76 |
| expr_153 | ExprNode | (unique, 0x10000154, 8) (register, 0x4048, 8) | — | — |
| stmt_154 | StmtNode | call | 0x669f58 | 77 |
| expr_155 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (unique, 0x1000015c, 8), (const,... | — | — |
| stmt_156 | StmtNode | assignment | 0x669f58 | 78 |
| expr_157 | ExprNode | (unique, 0x1000015c, 8) (register, 0x4000, 8) | — | — |
| stmt_158 | StmtNode | store | 0x669f5c | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000164, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x669f5c | 80 |
| expr_161 | ExprNode | (unique, 0x100000ec, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x669f5c | 81 |
| expr_163 | ExprNode | (unique, 0x100000f4, 8) (unique, 0x100000ec, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x669f5c | 82 |
| expr_165 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000f4, 8), (register, 0x40a0, 8), (const, 0... | — | — |
| stmt_166 | StmtNode | assignment | 0x669f5c | 83 |
| expr_167 | ExprNode | (unique, 0x10000164, 8) (register, 0x4000, 8) | — | — |
| stmt_168 | StmtNode | load | 0x669f60 | 84 |
| expr_169 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x669f60 | 85 |
| expr_171 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x669f60 | 86 |
| expr_173 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x669f64 | 87 |
| expr_175 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x1, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x669f68 | 88 |
| expr_177 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x18, 8), (const, 0x4, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x669f70 | 89 |
| expr_179 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_180 | StmtNode | branch | 0x669f70 | 90 |
| expr_181 | ExprNode | None (ram, 0x669f2c, 1), (unique, 0x2400, 1) | — | — |
| stmt_182 | StmtNode | return | 0x669f80 | 91 |
| expr_183 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x669e88 | (unique, 0x31500, 1) = int_notequal((register, 0x4008, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4008, 1), (const, 0x0, 1) | inferred |
| 1 | 0x669e88 | if ((unique, 0x31500, 1)) goto (ram, 0x669ea8, 1) |  | (ram, 0x669ea8, 1), (unique, 0x31500, 1) | inferred |
| 2 | 0x669e8c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000004c, 8) | exact |
| 3 | 0x669e8c | (unique, 0x1000004c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x669e98 | *((unique, 0xc000, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4) | exact |
| 5 | 0x669e98 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 6 | 0x669e9c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000054, 8) | exact |
| 7 | 0x669e9c | (unique, 0x10000054, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000054, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x669ea0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000120, 8) | exact |
| 9 | 0x669ea0 | (unique, 0x10000120, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000120, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 10 | 0x669ea4 | (register, 0x4040, 8)((unique, 0x10000140, 8)) |  | (register, 0x4040, 8), (unique, 0x10000140, 8) | inferred |
| 11 | 0x669ea4 | (unique, 0x10000140, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000140, 8) | (register, 0x4000, 8) | inferred |
| 12 | 0x669ea8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x669ea8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 14 | 0x669eb8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000064, 8) | exact |
| 15 | 0x669eb8 | (unique, 0x10000064, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000064, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 16 | 0x669ebc | (register, 0x4000, 8) = (register, 0x4040, 8)((unique, 0x10000148, 8), (const, 0x1, 4), (const, 0x38, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (unique, 0x10000148, 8), (const, 0x1, 4), (c... | inferred |
| 17 | 0x669ebc | (unique, 0x10000148, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000148, 8) | (register, 0x4000, 8) | inferred |
| 18 | 0x669ec8 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 19 | 0x669ec8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1b0, 8) | inferred |
| 20 | 0x669ecc | *((unique, 0x10000074, 8)) = (unique, 0x1000003c, 8) |  | (const, 0x1b1, 4), (unique, 0x10000074, 8), (unique, 0x1000003c, 8) | exact |
| 21 | 0x669ecc | (unique, 0x1000003c, 8) = ptrsub((const, 0x0, 8), (const, 0x669f84, 8)) | (unique, 0x1000003c, 8) | (const, 0x0, 8), (const, 0x669f84, 8) | inferred |
| 22 | 0x669ecc | (unique, 0x10000074, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000074, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x669ed0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x669ed0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1d0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1d0, 8) | inferred |
| 25 | 0x669ed4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 26 | 0x669ed4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 27 | 0x669ed8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 28 | 0x669ed8 | if ((unique, 0x31500, 1)) goto (ram, 0x669f04, 1) |  | (ram, 0x669f04, 1), (unique, 0x31500, 1) | inferred |
| 29 | 0x669edc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000008c, 8) | exact |
| 30 | 0x669edc | (unique, 0x1000008c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x669ee8 | *((unique, 0xc000, 8)) = (const, 0x30, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x30, 4) | exact |
| 32 | 0x669ee8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 33 | 0x669eec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000094, 8) | exact |
| 34 | 0x669eec | (unique, 0x10000094, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000094, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x669ef8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x10000130, 8) | exact |
| 36 | 0x669ef8 | (unique, 0x10000130, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000130, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 37 | 0x669f00 | (register, 0x4008, 8)((unique, 0x1000016c, 8)) |  | (register, 0x4008, 8), (unique, 0x1000016c, 8) | inferred |
| 38 | 0x669f00 | return  |  | (const, 0x1, 4) | inferred |
| 39 | 0x669f00 | (unique, 0x1000016c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000016c, 8) | (register, 0x4000, 8) | inferred |
| 40 | 0x669f0c | *((unique, 0xc200, 8)) = (unique, 0x10000044, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000044, 8) | exact |
| 41 | 0x669f0c | (unique, 0x10000044, 8) = ptrsub((const, 0x0, 8), (const, 0x669fcc, 8)) | (unique, 0x10000044, 8) | (const, 0x0, 8), (const, 0x669fcc, 8) | inferred |
| 42 | 0x669f0c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 43 | 0x669f10 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 44 | 0x669f10 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 45 | 0x669f18 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 46 | 0x669f18 | if ((unique, 0x2400, 1)) goto (ram, 0x669f74, 1) |  | (ram, 0x669f74, 1), (unique, 0x2400, 1) | inferred |
| 47 | 0x669f1c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x669f1c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 49 | 0x669f20 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 50 | 0x669f28 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x1c, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1c, 8) | inferred |
| 51 | 0x669f2c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 52 | 0x669f2c | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 53 | 0x669f2c | (register, 0x40b0, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 54 | 0x669f2c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 55 | 0x669f30 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 56 | 0x669f30 | (register, 0x4048, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4048, 8) | (unique, 0x48f00, 4) | inferred |
| 57 | 0x669f34 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 58 | 0x669f34 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 59 | 0x669f34 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x128, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x128, 8) | inferred |
| 60 | 0x669f38 | (unique, 0x4d800, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d800, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 61 | 0x669f38 | (register, 0x4058, 8) = int_sext((unique, 0x10000150, 4)) | (register, 0x4058, 8) | (unique, 0x10000150, 4) | inferred |
| 62 | 0x669f38 | (unique, 0xcb00, 8) = ptradd((register, 0x40b0, 8), (const, 0xfffffffffffffffb, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x40b0, 8), (const, 0xfffffffffffffffb, 8), (const, 0x4, 8) | inferred |
| 63 | 0x669f38 | (unique, 0x10000150, 4) = cast((unique, 0x4d800, 4)) | (unique, 0x10000150, 4) | (unique, 0x4d800, 4) | inferred |
| 64 | 0x669f3c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 65 | 0x669f3c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 66 | 0x669f40 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 67 | 0x669f40 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x12c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x12c, 8) | inferred |
| 68 | 0x669f44 | (register, 0x4048, 8) = int_mult((register, 0x4048, 8), (register, 0x4050, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4050, 8) | inferred |
| 69 | 0x669f48 | (register, 0x4048, 8) = int_mult((register, 0x4048, 8), (const, 0x8, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 70 | 0x669f4c | (unique, 0x6c400, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x6c400, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 71 | 0x669f4c | if ((unique, 0x6c400, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x6c400, 1) | inferred |
| 72 | 0x669f4c | (unique, 0x6c300, 8) = int_sdiv((unique, 0x10000154, 8), (register, 0x4058, 8)) | (unique, 0x6c300, 8) | (unique, 0x10000154, 8), (register, 0x4058, 8) | inferred |
| 73 | 0x669f4c | (unique, 0x6c300, 4) = copy((const, 0x0, 4)) | (unique, 0x6c300, 4) | (const, 0x0, 4) | inferred |
| 74 | 0x669f4c | (unique, 0x6c300, 4) = subpiece((unique, 0x6c300, 8), (const, 0x0, 4)) | (unique, 0x6c300, 4) | (unique, 0x6c300, 8), (const, 0x0, 4) | inferred |
| 75 | 0x669f4c | (unique, 0x6c300, 4) = phi((unique, 0x6c300, 4), (unique, 0x6c300, 4)) | (unique, 0x6c300, 4) | (unique, 0x6c300, 4), (unique, 0x6c300, 4) | inferred |
| 76 | 0x669f4c | (unique, 0x10000154, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000154, 8) | (register, 0x4048, 8) | inferred |
| 77 | 0x669f58 | (register, 0x4000, 8) = (register, 0x4040, 8)((unique, 0x1000015c, 8), (const, 0x1, 4), (unique, 0x6c300, 4), (unique, 0x48f00, 4)) | (register, 0x4000, 8) | (register, 0x4040, 8), (unique, 0x1000015c, 8), (const, 0x1, 4), (u... | inferred |
| 78 | 0x669f58 | (unique, 0x1000015c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000015c, 8) | (register, 0x4000, 8) | inferred |
| 79 | 0x669f5c | *((unique, 0xe300, 8)) = (unique, 0x10000164, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000164, 8) | exact |
| 80 | 0x669f5c | (unique, 0x100000ec, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000ec, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 81 | 0x669f5c | (unique, 0x100000f4, 8) = ptrsub((unique, 0x100000ec, 8), (const, 0x0, 8)) | (unique, 0x100000f4, 8) | (unique, 0x100000ec, 8), (const, 0x0, 8) | inferred |
| 82 | 0x669f5c | (unique, 0xe300, 8) = ptradd((unique, 0x100000f4, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000f4, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 83 | 0x669f5c | (unique, 0x10000164, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000164, 8) | (register, 0x4000, 8) | inferred |
| 84 | 0x669f60 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 85 | 0x669f60 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 86 | 0x669f60 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 87 | 0x669f64 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 88 | 0x669f68 | (unique, 0x23700, 8) = ptradd((register, 0x40b0, 8), (const, 0x18, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x18, 8), (const, 0x4, 8) | inferred |
| 89 | 0x669f70 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 90 | 0x669f70 | if ((unique, 0x2400, 1)) goto (ram, 0x669f2c, 1) |  | (ram, 0x669f2c, 1), (unique, 0x2400, 1) | inferred |
| 91 | 0x669f80 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x669e70\n0x669e88"]
    BB1["Block 1\n0x669e8c\n0x669ea4"]
    BB2["Block 2\n0x669ea8\n0x669ed8"]
    BB3["Block 3\n0x669f04\n0x669f18"]
    BB4["Block 4\n0x669f1c\n0x669f28"]
    BB5["Block 5\n0x669f2c\n0x669f4c"]
    BB6["Block 6\n0x669f4c\n0x669f4c"]
    BB7["Block 7\n0x669f4c\n0x669f70"]
    BB8["Block 8\n0x669f74\n0x669f80"]
    BB9["Block 9\n0x669edc\n0x669f00"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB9
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x669e70 | 0x669e88 | 0 | 2 |
| 1 | 0x669e8c | 0x669ea4 | 1 | 1 |
| 2 | 0x669ea8 | 0x669ed8 | 2 | 2 |
| 3 | 0x669f04 | 0x669f18 | 1 | 2 |
| 4 | 0x669f1c | 0x669f28 | 1 | 1 |
| 5 | 0x669f2c | 0x669f4c | 2 | 2 |
| 6 | 0x669f4c | 0x669f4c | 1 | 1 |
| 7 | 0x669f4c | 0x669f70 | 2 | 2 |
| 8 | 0x669f74 | 0x669f80 | 2 | 0 |
| 9 | 0x669edc | 0x669f00 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x669e70\n0x669e8b"]
    BB1["Block 1\n0x669e8c\n0x669ea7"]
    BB2["Block 2\n0x669ea8\n0x669edb"]
    BB3["Block 3\n0x669edc\n0x669f03"]
    BB4["Block 4\n0x669f04\n0x669f1b"]
    BB5["Block 5\n0x669f1c\n0x669f2b"]
    BB6["Block 6\n0x669f2c\n0x669f73"]
    BB7["Block 7\n0x669f74\n0x669f83"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x669e70 | 0x669e8b | 7 |
| 1 | 0x669e8c | 0x669ea7 | 7 |
| 2 | 0x669ea8 | 0x669edb | 13 |
| 3 | 0x669edc | 0x669f03 | 10 |
| 4 | 0x669f04 | 0x669f1b | 6 |
| 5 | 0x669f1c | 0x669f2b | 4 |
| 6 | 0x669f2c | 0x669f73 | 18 |
| 7 | 0x669f74 | 0x669f83 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | cinfo | typedef j_compress_ptr jpeg_compress_... |
| parameter | need_full_buffer | typedef boolean uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000074, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4008, 8) |
| return | ['(const, 0x1, 4)'] |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    jinit_c_prep_controller["jinit_c_prep_controller"]
    jinit_c_prep_controller_caller["jinit_c_prep_controller"]
    jinit_c_prep_controller_caller --> jinit_c_prep_controller
    None_callee[""]
    jinit_c_prep_controller --->|"indirect"| None_callee
    None_callee[""]
    jinit_c_prep_controller --->|"indirect"| None_callee
    None_callee[""]
    jinit_c_prep_controller --->|"indirect"| None_callee
    None_callee[""]
    jinit_c_prep_controller --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `jinit_c_prep_controller` | `—` | `0x31a2a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x669ea4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x669ebc` | Yes | No |  |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x669f00` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x669f58` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e200` | — | — | DATA | No | Yes |
| `0x31a2ac` | jinit_c_prep_controller | — | COMPUTED_CALL | Yes | Yes |
| `0x87b998` | — | — | INDIRECTION | No | Yes |
| `0x8dd738` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | jinit_c_prep_controller | — | WRITE | Yes | Yes |
