# Function: `prepare_for_output_pass`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6708c0` |
| **Signature** | `void prepare_for_output_pass(j_decompress_ptr cinfo)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 111 |
| **Body Range** | `0x6708c0` .. `0x670a7b` |

## Function Metadata

**Comment:**

JDMASTER.C:438
DWARF DIE: c8fd57
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6708c0
 * Signature: void prepare_for_output_pass(j_decompress_ptr cinfo)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: int | int
 * TYPE: jpeg_progress_mgr * | jpeg_progress_mgr
 * TYPE: J_BUF_MODE | J_BUF_MODE
 * TYPE: typedef j_decompress_ptr jpeg_decompress_struct * | typedef j_decompress_ptr jpeg_decompress_struct
 * TYPE: jpeg_decomp_master * | jpeg_decomp_master
 */

/* JDMASTER.C:438
   DWARF DIE: c8fd57
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void prepare_for_output_pass(j_decompress_ptr cinfo)

{
  int iVar1;
  jpeg_progress_mgr *pjVar2;
  J_BUF_MODE JVar3;
  jpeg_decomp_master *pjVar4;
  
                    /* Unresolved local var: my_master_ptr.conflict master@[???] */
  pjVar4 = cinfo->master;
  if (pjVar4->is_dummy_pass == '\0') {
    if ((cinfo->quantize_colors != '\0') && (cinfo->colormap == (JSAMPARRAY)0x0)) {
      if ((cinfo->two_pass_quantize == '\0') || (cinfo->enable_2pass_quant == '\0')) {
        if (cinfo->enable_1pass_quant == '\0') {
          cinfo->err->msg_code = 0x2e;
          (*cinfo->err->error_exit)((j_common_ptr)cinfo);
        }
        else {
          cinfo->cquantize = (jpeg_color_quantizer *)pjVar4[1].finish_output_pass;
        }
      }
      else {
        cinfo->cquantize = *(jpeg_color_quantizer **)&pjVar4[1].is_dummy_pass;
        pjVar4->is_dummy_pass = '\x01';
      }
    }
    (*cinfo->idct->start_pass)(cinfo);
    (*cinfo->coef->start_output_pass)(cinfo);
    if (cinfo->raw_data_out == '\0') {
      if (*(char *)((long)&pjVar4[1].prepare_for_output_pass + 4) == '\0') {
        (*cinfo->cconvert->start_pass)(cinfo);
      }
      (*cinfo->upsample->start_pass)(cinfo);
      if (cinfo->quantize_colors != '\0') {
        (*cinfo->cquantize->start_pass)(cinfo,pjVar4->is_dummy_pass);
      }
      JVar3 = JBUF_SAVE_AND_PASS;
      if (pjVar4->is_dummy_pass == '\0') {
        JVar3 = JBUF_PASS_THRU;
      }
      (*cinfo->post->start_pass)(cinfo,JVar3);
      (*cinfo->main->start_pass)(cinfo,JBUF_PASS_THRU);
    }
    pjVar2 = cinfo->progress;
  }
  else {
    cinfo->err->msg_code = 0x30;
    (*cinfo->err->error_exit)((j_common_ptr)cinfo);
    pjVar2 = cinfo->progress;
  }
  if (pjVar2 != (jpeg_progress_mgr *)0x0) {
    pjVar2->completed_passes = *(int *)&pjVar4[1].prepare_for_output_pass;
    iVar1 = 1;
    if (pjVar4->is_dummy_pass != '\0') {
      iVar1 = 2;
    }
    cinfo->progress->total_passes = iVar1 + *(int *)&pjVar4[1].prepare_for_output_pass;
    if ((cinfo->buffered_image != '\0') && (cinfo->inputctl->eoi_reached == '\0')) {
      iVar1 = 1;
      if (cinfo->enable_2pass_quant != '\0') {
        iVar1 = 2;
      }
      cinfo->progress->total_passes = cinfo->progress->total_passes + iVar1;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6708d0` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6708d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x200, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6708d4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x6708d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6708d8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 5 | `0x6708d8` | **CBRANCH** | `` | `(ram, 0x670904, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x6708dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000077, 8)` | Load value from memory address |
| 7 | `0x6708dc` | **PTRSUB** | `(unique, 0x10000077, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6708e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x30, 4)` | Store value to memory address |
| 9 | `0x6708e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6708ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000007f, 8)` | Load value from memory address |
| 11 | `0x6708ec` | **PTRSUB** | `(unique, 0x1000007f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6708f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000023c, 8)` | Load value from memory address |
| 13 | `0x6708f0` | **PTRSUB** | `(unique, 0x1000023c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6708f4` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x1000027d, 8)` | Indirect (virtual/computed) function call |
| 15 | `0x6708f4` | **CAST** | `(unique, 0x1000027d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 16 | `0x6708f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x6708f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x670904` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 19 | `0x670904` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x62, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x670908` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 21 | `0x670908` | **CBRANCH** | `` | `(ram, 0x670914, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 22 | `0x67090c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x67090c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x670910` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 25 | `0x670910` | **CBRANCH** | `` | `(ram, 0x670a24, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 26 | `0x670914` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x670914` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x238, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x67091c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a7, 8)` | Load value from memory address |
| 29 | `0x67091c` | **PTRSUB** | `(unique, 0x100000a7, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x670920` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 31 | `0x670924` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x670924` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x210, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x67092c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x67092c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x670930` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 36 | `0x670934` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 37 | `0x670934` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x59, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x670938` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 39 | `0x670938` | **CBRANCH** | `` | `(ram, 0x6709b4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 40 | `0x67093c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 41 | `0x67093c` | **PTRADD** | `(unique, 0x100000c7, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x67093c` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(unique, 0x100000c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x67093c` | **INT_ADD** | `(unique, 0x10000275, 8)` | `(unique, 0x1000026d, 8), (const, 0x4, 8)` | Integer addition |
| 44 | `0x67093c` | **CAST** | `(unique, 0x1000026d, 8)` | `(unique, 0x100000cf, 8)` | Type cast without changing bit representation |
| 45 | `0x67093c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000275, 8)` | Type cast without changing bit representation |
| 46 | `0x670940` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 47 | `0x670940` | **CBRANCH** | `` | `(ram, 0x670954, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 48 | `0x670944` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 49 | `0x670944` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x248, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x67094c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e7, 8)` | Load value from memory address |
| 51 | `0x67094c` | **PTRSUB** | `(unique, 0x100000e7, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x670950` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 53 | `0x670954` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x670954` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x240, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x67095c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000f7, 8)` | Load value from memory address |
| 56 | `0x67095c` | **PTRSUB** | `(unique, 0x100000f7, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x670960` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 58 | `0x670964` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 59 | `0x670964` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x62, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x670968` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 61 | `0x670968` | **CBRANCH** | `` | `(ram, 0x670980, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 62 | `0x67096c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 63 | `0x67096c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x250, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x670970` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 65 | `0x670970` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x670978` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000117, 8)` | Load value from memory address |
| 67 | `0x670978` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x67097c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x4a100, 1)` | Indirect (virtual/computed) function call |
| 69 | `0x670980` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 70 | `0x670980` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x670984` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 72 | `0x670984` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x67098c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000012f, 8)` | Load value from memory address |
| 74 | `0x67098c` | **PTRSUB** | `(unique, 0x1000012f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x670990` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 76 | `0x670994` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 77 | `0x670998` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 78 | `0x670998` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 79 | `0x670998` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4048, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x67099c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x3b200, 4)` | Indirect (virtual/computed) function call |
| 81 | `0x6709a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 82 | `0x6709a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x208, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x6709ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000013f, 8)` | Load value from memory address |
| 84 | `0x6709ac` | **PTRSUB** | `(unique, 0x1000013f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x6709b0` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 86 | `0x6709b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 87 | `0x6709b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x6709b8` | **INT_NOTEQUAL** | `(unique, 0x1000022f, 1)` | `(unique, 0x10000227, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 89 | `0x6709b8` | **CBRANCH** | `` | `(ram, 0x670a18, 1), (unique, 0x1000022f, 1)` | Conditional branch based on boolean condition |
| 90 | `0x6709b8` | **MULTIEQUAL** | `(unique, 0x10000227, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x6709bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000285, 8)` | Load value from memory address |
| 92 | `0x6709bc` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x6709bc` | **PTRSUB** | `(unique, 0x10000157, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x6709bc` | **CAST** | `(unique, 0x10000285, 8)` | `(unique, 0x10000157, 8)` | Type cast without changing bit representation |
| 95 | `0x6709c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 96 | `0x6709c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000227, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x6709c4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 98 | `0x6709c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x6709c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000028d, 8)` | Load value from memory address |
| 100 | `0x6709c8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x6709c8` | **PTRSUB** | `(unique, 0x10000177, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x6709c8` | **CAST** | `(unique, 0x1000028d, 8)` | `(unique, 0x10000177, 8)` | Type cast without changing bit representation |
| 103 | `0x6709cc` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 104 | `0x6709cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x6709d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 106 | `0x6709d8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 107 | `0x6709d8` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 108 | `0x6709d8` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x4040, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x6709d8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 110 | `0x6709dc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x34700, 4), (unique, 0x48f00, 4)` | Integer addition |
| 111 | `0x6709e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 112 | `0x6709e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x6709e4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 114 | `0x6709e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x6709e8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 116 | `0x6709e8` | **CBRANCH** | `` | `(ram, 0x670a18, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 117 | `0x6709ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 118 | `0x6709ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x220, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x6709f0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 120 | `0x6709f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x21, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x6709f4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 122 | `0x6709f4` | **CBRANCH** | `` | `(ram, 0x670a18, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 123 | `0x6709f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 124 | `0x6709f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x6709fc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 126 | `0x6709fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x72, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x670a00` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 128 | `0x670a00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x670a04` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 130 | `0x670a0c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 131 | `0x670a0c` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 132 | `0x670a0c` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x4048, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x670a0c` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 134 | `0x670a10` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x34700, 4)` | Integer addition |
| 135 | `0x670a14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 136 | `0x670a14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x670a20` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 138 | `0x670a24` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 139 | `0x670a24` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x670a28` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 141 | `0x670a28` | **CBRANCH** | `` | `(ram, 0x670a48, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 142 | `0x670a2c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 143 | `0x670a2c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x72, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x670a30` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 145 | `0x670a30` | **CBRANCH** | `` | `(ram, 0x670a48, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 146 | `0x670a34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000265, 8)` | Load value from memory address |
| 147 | `0x670a34` | **PTRADD** | `(unique, 0x100001d7, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 148 | `0x670a34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001d7, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x670a34` | **CAST** | `(unique, 0x10000265, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 150 | `0x670a3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 151 | `0x670a3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x250, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x670a40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 153 | `0x670a40` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x670a44` | **BRANCH** | `` | `(ram, 0x670914, 1)` | Unconditional jump to target address |
| 155 | `0x670a48` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 156 | `0x670a48` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x670a4c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 158 | `0x670a4c` | **CBRANCH** | `` | `(ram, 0x670a5c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 159 | `0x670a50` | **LOAD** | `(unique, 0x1000025d, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 160 | `0x670a50` | **PTRADD** | `(unique, 0x100001ff, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 161 | `0x670a50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001ff, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x670a50` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x1000025d, 8)` | Type cast without changing bit representation |
| 163 | `0x670a54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 164 | `0x670a54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x250, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x670a58` | **BRANCH** | `` | `(ram, 0x670914, 1)` | Unconditional jump to target address |
| 166 | `0x670a5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000217, 8)` | Load value from memory address |
| 167 | `0x670a5c` | **PTRSUB** | `(unique, 0x10000217, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x670a68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2e, 4)` | Store value to memory address |
| 169 | `0x670a68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x670a6c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000021f, 8)` | Load value from memory address |
| 171 | `0x670a6c` | **PTRSUB** | `(unique, 0x1000021f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x670a70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000024c, 8)` | Load value from memory address |
| 173 | `0x670a70` | **PTRSUB** | `(unique, 0x1000024c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x670a74` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x10000255, 8)` | Indirect (virtual/computed) function call |
| 175 | `0x670a74` | **CAST** | `(unique, 0x10000255, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 176 | `0x670a78` | **BRANCH** | `` | `(ram, 0x670914, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| CALLIND | Indirect (virtual/computed) function call |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (unique, 0x34700, 4) | ? | — | 95 | 367 | 272 |
| iVar1 | (unique, 0x34700, 4) | ? | — | 90 | 367 | 277 |
| iVar1 | (unique, 0x34700, 4) | ? | — | 141 | 365 | 224 |
| iVar1 | (unique, 0x34700, 4) | ? | — | 136 | 365 | 229 |
| iVar1 | (register, 0x4040, 4) | ? | — | 367 | 562 | 195 |
| iVar1 | (register, 0x4048, 4) | ? | — | 365 | 599 | 234 |
| pjVar2 | (unique, 0x10000227, 8) | ? | — | 256 | 791 | 535 |
| pjVar2 | (register, 0x4040, 8) | ? | — | 255 | 791 | 536 |
| pjVar2 | (register, 0x4040, 8) | ? | — | 43 | 791 | 748 |
| JVar3 | (unique, 0x3b200, 4) | ? | — | 243 | 375 | 132 |
| JVar3 | (unique, 0x3b200, 4) | ? | — | 239 | 375 | 136 |
| JVar3 | (register, 0x4048, 4) | ? | — | 375 | 650 | 275 |
| cinfo | (register, 0x4000, 8) | ? | — | 163 | 804 | 641 |
| pjVar4 | (register, 0x40a0, 8) | ? | — | 21 | 786 | 765 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cinfo | typedef j_decompress_ptr jpeg_decompress_struct * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (unique, 0x34700, 4) | 0x6709d8 | INT_ADD@0x6709dc |
| iVar1 | (unique, 0x34700, 4) | 0x670a0c | INT_ADD@0x670a10 |
| pjVar2 | (unique, 0x10000227, 8) | 0x6709b8 | INT_NOTEQUAL@0x6709b8, PTRSUB@0x6709c0 |
| JVar3 | (unique, 0x3b200, 4) | 0x670998 | CALLIND@0x67099c |

### SSA Def-Use Graph

Nodes: 14 | Edges: 73

## Decompiler AST

Nodes: 383 | Edges: 382

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6708c0 | — |
| block_1 | BlockNode | B1 | 0x670904 | — |
| block_2 | BlockNode | B2 | 0x67090c | — |
| block_3 | BlockNode | B3 | 0x670a24 | — |
| block_4 | BlockNode | B4 | 0x670a2c | — |
| block_5 | BlockNode | B5 | 0x670a48 | — |
| block_6 | BlockNode | B6 | 0x670a5c | — |
| block_7 | BlockNode | B7 | 0x670a50 | — |
| block_8 | BlockNode | B8 | 0x670a34 | — |
| block_9 | BlockNode | B9 | 0x670914 | — |
| block_10 | BlockNode | B10 | 0x67093c | — |
| block_11 | BlockNode | B11 | 0x670944 | — |
| block_12 | BlockNode | B12 | 0x670954 | — |
| block_13 | BlockNode | B13 | 0x67096c | — |
| block_14 | BlockNode | B14 | 0x670980 | — |
| block_15 | BlockNode | B15 | 0x670998 | — |
| block_16 | BlockNode | B16 | 0x670998 | — |
| block_17 | BlockNode | B17 | 0x6709b4 | — |
| block_18 | BlockNode | B18 | 0x6708dc | — |
| block_19 | BlockNode | B19 | 0x6709b8 | — |
| block_20 | BlockNode | B20 | 0x6709bc | — |
| block_21 | BlockNode | B21 | 0x6709d8 | — |
| block_22 | BlockNode | B22 | 0x6709d8 | — |
| block_23 | BlockNode | B23 | 0x6709ec | — |
| block_24 | BlockNode | B24 | 0x6709f8 | — |
| block_25 | BlockNode | B25 | 0x670a0c | — |
| block_26 | BlockNode | B26 | 0x670a0c | — |
| block_27 | BlockNode | B27 | 0x670a18 | — |
| stmt_0 | StmtNode | load | 0x6708d0 | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6708d0 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x200, 8) | — | — |
| stmt_4 | StmtNode | load | 0x6708d4 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6708d4 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a0, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6708d8 | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x6708d8 | 5 |
| expr_11 | ExprNode | None (ram, 0x670904, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | load | 0x6708dc | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000077, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6708dc | 7 |
| expr_15 | ExprNode | (unique, 0x10000077, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | store | 0x6708e8 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x30, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6708e8 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_20 | StmtNode | load | 0x6708ec | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000007f, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6708ec | 11 |
| expr_23 | ExprNode | (unique, 0x1000007f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | load | 0x6708f0 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000023c, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6708f0 | 13 |
| expr_27 | ExprNode | (unique, 0x1000023c, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | call | 0x6708f4 | 14 |
| expr_29 | ExprNode | None (register, 0x4040, 8), (unique, 0x1000027d, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6708f4 | 15 |
| expr_31 | ExprNode | (unique, 0x1000027d, 8) (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | load | 0x6708f8 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6708f8 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_36 | StmtNode | load | 0x670904 | 18 |
| expr_37 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x670904 | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x62, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x670908 | 20 |
| expr_41 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | branch | 0x670908 | 21 |
| expr_43 | ExprNode | None (ram, 0x670914, 1), (unique, 0x31500, 1) | — | — |
| stmt_44 | StmtNode | load | 0x67090c | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x67090c | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x670910 | 24 |
| expr_49 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x670910 | 25 |
| expr_51 | ExprNode | None (ram, 0x670a24, 1), (unique, 0x31600, 1) | — | — |
| stmt_52 | StmtNode | load | 0x670914 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x670914 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x238, 8) | — | — |
| stmt_56 | StmtNode | load | 0x67091c | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000a7, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x67091c | 29 |
| expr_59 | ExprNode | (unique, 0x100000a7, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | call | 0x670920 | 30 |
| expr_61 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_62 | StmtNode | load | 0x670924 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x670924 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x210, 8) | — | — |
| stmt_66 | StmtNode | load | 0x67092c | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x67092c | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_70 | StmtNode | call | 0x670930 | 35 |
| expr_71 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_72 | StmtNode | load | 0x670934 | 36 |
| expr_73 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x670934 | 37 |
| expr_75 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x59, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x670938 | 38 |
| expr_77 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_78 | StmtNode | branch | 0x670938 | 39 |
| expr_79 | ExprNode | None (ram, 0x6709b4, 1), (unique, 0x31300, 1) | — | — |
| stmt_80 | StmtNode | load | 0x67093c | 40 |
| expr_81 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x67093c | 41 |
| expr_83 | ExprNode | (unique, 0x100000c7, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x67093c | 42 |
| expr_85 | ExprNode | (unique, 0x100000cf, 8) (unique, 0x100000c7, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x67093c | 43 |
| expr_87 | ExprNode | (unique, 0x10000275, 8) (unique, 0x1000026d, 8), (const, 0x4, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x67093c | 44 |
| expr_89 | ExprNode | (unique, 0x1000026d, 8) (unique, 0x100000cf, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x67093c | 45 |
| expr_91 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000275, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x670940 | 46 |
| expr_93 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_94 | StmtNode | branch | 0x670940 | 47 |
| expr_95 | ExprNode | None (ram, 0x670954, 1), (unique, 0x31300, 1) | — | — |
| stmt_96 | StmtNode | load | 0x670944 | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x670944 | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x248, 8) | — | — |
| stmt_100 | StmtNode | load | 0x67094c | 50 |
| expr_101 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000e7, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x67094c | 51 |
| expr_103 | ExprNode | (unique, 0x100000e7, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | call | 0x670950 | 52 |
| expr_105 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_106 | StmtNode | load | 0x670954 | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x670954 | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x240, 8) | — | — |
| stmt_110 | StmtNode | load | 0x67095c | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000f7, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x67095c | 56 |
| expr_113 | ExprNode | (unique, 0x100000f7, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | call | 0x670960 | 57 |
| expr_115 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_116 | StmtNode | load | 0x670964 | 58 |
| expr_117 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x670964 | 59 |
| expr_119 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x62, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x670968 | 60 |
| expr_121 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_122 | StmtNode | branch | 0x670968 | 61 |
| expr_123 | ExprNode | None (ram, 0x670980, 1), (unique, 0x31500, 1) | — | — |
| stmt_124 | StmtNode | load | 0x67096c | 62 |
| expr_125 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x67096c | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x250, 8) | — | — |
| stmt_128 | StmtNode | load | 0x670970 | 64 |
| expr_129 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x670970 | 65 |
| expr_131 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a0, 8), (const, 0x10, 8) | — | — |
| stmt_132 | StmtNode | load | 0x670978 | 66 |
| expr_133 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000117, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x670978 | 67 |
| expr_135 | ExprNode | (unique, 0x10000117, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | call | 0x67097c | 68 |
| expr_137 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x4a100, 1) | — | — |
| stmt_138 | StmtNode | load | 0x670980 | 69 |
| expr_139 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x670980 | 70 |
| expr_141 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x218, 8) | — | — |
| stmt_142 | StmtNode | load | 0x670984 | 71 |
| expr_143 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x670984 | 72 |
| expr_145 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a0, 8), (const, 0x10, 8) | — | — |
| stmt_146 | StmtNode | load | 0x67098c | 73 |
| expr_147 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000012f, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x67098c | 74 |
| expr_149 | ExprNode | (unique, 0x1000012f, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x670990 | 75 |
| expr_151 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x670994 | 76 |
| expr_153 | ExprNode | (register, 0x4048, 4) (const, 0x3, 4) | — | — |
| stmt_154 | StmtNode | branch | 0x670998 | 77 |
| expr_155 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x670998 | 78 |
| expr_157 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x670998 | 79 |
| expr_159 | ExprNode | (unique, 0x3b200, 4) (register, 0x4048, 4), (unique, 0x3b200, 4) | — | — |
| stmt_160 | StmtNode | call | 0x67099c | 80 |
| expr_161 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x3b200, 4) | — | — |
| stmt_162 | StmtNode | load | 0x6709a0 | 81 |
| expr_163 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6709a0 | 82 |
| expr_165 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x208, 8) | — | — |
| stmt_166 | StmtNode | load | 0x6709ac | 83 |
| expr_167 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000013f, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6709ac | 84 |
| expr_169 | ExprNode | (unique, 0x1000013f, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | call | 0x6709b0 | 85 |
| expr_171 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_172 | StmtNode | load | 0x6709b4 | 86 |
| expr_173 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6709b4 | 87 |
| expr_175 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6709b8 | 88 |
| expr_177 | ExprNode | (unique, 0x1000022f, 1) (unique, 0x10000227, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | branch | 0x6709b8 | 89 |
| expr_179 | ExprNode | None (ram, 0x670a18, 1), (unique, 0x1000022f, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x6709b8 | 90 |
| expr_181 | ExprNode | (unique, 0x10000227, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_182 | StmtNode | load | 0x6709bc | 91 |
| expr_183 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000285, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6709bc | 92 |
| expr_185 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6709bc | 93 |
| expr_187 | ExprNode | (unique, 0x10000157, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6709bc | 94 |
| expr_189 | ExprNode | (unique, 0x10000285, 8) (unique, 0x10000157, 8) | — | — |
| stmt_190 | StmtNode | store | 0x6709c0 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x6709c0 | 96 |
| expr_193 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000227, 8), (const, 0x18, 8) | — | — |
| stmt_194 | StmtNode | load | 0x6709c4 | 97 |
| expr_195 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6709c4 | 98 |
| expr_197 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a0, 8), (const, 0x10, 8) | — | — |
| stmt_198 | StmtNode | load | 0x6709c8 | 99 |
| expr_199 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000028d, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6709c8 | 100 |
| expr_201 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6709c8 | 101 |
| expr_203 | ExprNode | (unique, 0x10000177, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6709c8 | 102 |
| expr_205 | ExprNode | (unique, 0x1000028d, 8) (unique, 0x10000177, 8) | — | — |
| stmt_206 | StmtNode | load | 0x6709cc | 103 |
| expr_207 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6709cc | 104 |
| expr_209 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6709d0 | 105 |
| expr_211 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_212 | StmtNode | branch | 0x6709d8 | 106 |
| expr_213 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x6709d8 | 107 |
| expr_215 | ExprNode | (unique, 0x34700, 4) (const, 0x2, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x6709d8 | 108 |
| expr_217 | ExprNode | (unique, 0x34700, 4) (register, 0x4040, 4), (unique, 0x34700, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x6709d8 | 109 |
| expr_219 | ExprNode | (register, 0x4040, 4) (const, 0x1, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x6709dc | 110 |
| expr_221 | ExprNode | (unique, 0x23d00, 4) (unique, 0x34700, 4), (unique, 0x48f00, 4) | — | — |
| stmt_222 | StmtNode | store | 0x6709e0 | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x6709e0 | 112 |
| expr_225 | ExprNode | (unique, 0xc000, 8) (register, 0x4050, 8), (const, 0x1c, 8) | — | — |
| stmt_226 | StmtNode | load | 0x6709e4 | 113 |
| expr_227 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6709e4 | 114 |
| expr_229 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6709e8 | 115 |
| expr_231 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_232 | StmtNode | branch | 0x6709e8 | 116 |
| expr_233 | ExprNode | None (ram, 0x670a18, 1), (unique, 0x31500, 1) | — | — |
| stmt_234 | StmtNode | load | 0x6709ec | 117 |
| expr_235 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x6709ec | 118 |
| expr_237 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x220, 8) | — | — |
| stmt_238 | StmtNode | load | 0x6709f0 | 119 |
| expr_239 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6709f0 | 120 |
| expr_241 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x21, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x6709f4 | 121 |
| expr_243 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_244 | StmtNode | branch | 0x6709f4 | 122 |
| expr_245 | ExprNode | None (ram, 0x670a18, 1), (unique, 0x31300, 1) | — | — |
| stmt_246 | StmtNode | load | 0x6709f8 | 123 |
| expr_247 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6709f8 | 124 |
| expr_249 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_250 | StmtNode | load | 0x6709fc | 125 |
| expr_251 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x6709fc | 126 |
| expr_253 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x72, 8) | — | — |
| stmt_254 | StmtNode | load | 0x670a00 | 127 |
| expr_255 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x670a00 | 128 |
| expr_257 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x1c, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x670a04 | 129 |
| expr_259 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_260 | StmtNode | branch | 0x670a0c | 130 |
| expr_261 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x670a0c | 131 |
| expr_263 | ExprNode | (unique, 0x34700, 4) (const, 0x2, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x670a0c | 132 |
| expr_265 | ExprNode | (unique, 0x34700, 4) (register, 0x4048, 4), (unique, 0x34700, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x670a0c | 133 |
| expr_267 | ExprNode | (register, 0x4048, 4) (const, 0x1, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x670a10 | 134 |
| expr_269 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x34700, 4) | — | — |
| stmt_270 | StmtNode | store | 0x670a14 | 135 |
| expr_271 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x670a14 | 136 |
| expr_273 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x1c, 8) | — | — |
| stmt_274 | StmtNode | return | 0x670a20 | 137 |
| expr_275 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | load | 0x670a24 | 138 |
| expr_277 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x670a24 | 139 |
| expr_279 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x670a28 | 140 |
| expr_281 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_282 | StmtNode | branch | 0x670a28 | 141 |
| expr_283 | ExprNode | None (ram, 0x670a48, 1), (unique, 0x31500, 1) | — | — |
| stmt_284 | StmtNode | load | 0x670a2c | 142 |
| expr_285 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x670a2c | 143 |
| expr_287 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x72, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x670a30 | 144 |
| expr_289 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_290 | StmtNode | branch | 0x670a30 | 145 |
| expr_291 | ExprNode | None (ram, 0x670a48, 1), (unique, 0x31500, 1) | — | — |
| stmt_292 | StmtNode | load | 0x670a34 | 146 |
| expr_293 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000265, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x670a34 | 147 |
| expr_295 | ExprNode | (unique, 0x100001d7, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x670a34 | 148 |
| expr_297 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001d7, 8), (const, 0x10, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x670a34 | 149 |
| expr_299 | ExprNode | (unique, 0x10000265, 8) (unique, 0xc200, 8) | — | — |
| stmt_300 | StmtNode | store | 0x670a3c | 150 |
| expr_301 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x670a3c | 151 |
| expr_303 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x250, 8) | — | — |
| stmt_304 | StmtNode | store | 0x670a40 | 152 |
| expr_305 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x670a40 | 153 |
| expr_307 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a0, 8), (const, 0x10, 8) | — | — |
| stmt_308 | StmtNode | branch | 0x670a44 | 154 |
| expr_309 | ExprNode | None (ram, 0x670914, 1) | — | — |
| stmt_310 | StmtNode | load | 0x670a48 | 155 |
| expr_311 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x670a48 | 156 |
| expr_313 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x670a4c | 157 |
| expr_315 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_316 | StmtNode | branch | 0x670a4c | 158 |
| expr_317 | ExprNode | None (ram, 0x670a5c, 1), (unique, 0x31500, 1) | — | — |
| stmt_318 | StmtNode | load | 0x670a50 | 159 |
| expr_319 | ExprNode | (unique, 0x1000025d, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x670a50 | 160 |
| expr_321 | ExprNode | (unique, 0x100001ff, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x670a50 | 161 |
| expr_323 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001ff, 8), (const, 0x8, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x670a50 | 162 |
| expr_325 | ExprNode | (register, 0x4040, 8) (unique, 0x1000025d, 8) | — | — |
| stmt_326 | StmtNode | store | 0x670a54 | 163 |
| expr_327 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x670a54 | 164 |
| expr_329 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x250, 8) | — | — |
| stmt_330 | StmtNode | branch | 0x670a58 | 165 |
| expr_331 | ExprNode | None (ram, 0x670914, 1) | — | — |
| stmt_332 | StmtNode | load | 0x670a5c | 166 |
| expr_333 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000217, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x670a5c | 167 |
| expr_335 | ExprNode | (unique, 0x10000217, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | store | 0x670a68 | 168 |
| expr_337 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2e, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x670a68 | 169 |
| expr_339 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_340 | StmtNode | load | 0x670a6c | 170 |
| expr_341 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000021f, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x670a6c | 171 |
| expr_343 | ExprNode | (unique, 0x1000021f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | load | 0x670a70 | 172 |
| expr_345 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000024c, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x670a70 | 173 |
| expr_347 | ExprNode | (unique, 0x1000024c, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | call | 0x670a74 | 174 |
| expr_349 | ExprNode | None (register, 0x4040, 8), (unique, 0x10000255, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x670a74 | 175 |
| expr_351 | ExprNode | (unique, 0x10000255, 8) (register, 0x4000, 8) | — | — |
| stmt_352 | StmtNode | branch | 0x670a78 | 176 |
| expr_353 | ExprNode | None (ram, 0x670914, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6708d0 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6708d0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x200, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x200, 8) | inferred |
| 2 | 0x6708d4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x6708d4 | (unique, 0xbc00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x40a0, 8), (const, 0x10, 8) | inferred |
| 4 | 0x6708d8 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 5 | 0x6708d8 | if ((unique, 0x31500, 1)) goto (ram, 0x670904, 1) |  | (ram, 0x670904, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x6708dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000077, 8) | exact |
| 7 | 0x6708dc | (unique, 0x10000077, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000077, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6708e8 | *((unique, 0xc000, 8)) = (const, 0x30, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x30, 4) | exact |
| 9 | 0x6708e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 10 | 0x6708ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000007f, 8) | exact |
| 11 | 0x6708ec | (unique, 0x1000007f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x6708f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000023c, 8) | exact |
| 13 | 0x6708f0 | (unique, 0x1000023c, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000023c, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 14 | 0x6708f4 | (register, 0x4040, 8)((unique, 0x1000027d, 8)) |  | (register, 0x4040, 8), (unique, 0x1000027d, 8) | inferred |
| 15 | 0x6708f4 | (unique, 0x1000027d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000027d, 8) | (register, 0x4000, 8) | inferred |
| 16 | 0x6708f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x6708f8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 18 | 0x670904 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 19 | 0x670904 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x62, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x62, 8) | inferred |
| 20 | 0x670908 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 21 | 0x670908 | if ((unique, 0x31500, 1)) goto (ram, 0x670914, 1) |  | (ram, 0x670914, 1), (unique, 0x31500, 1) | inferred |
| 22 | 0x67090c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x67090c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 24 | 0x670910 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 25 | 0x670910 | if ((unique, 0x31600, 1)) goto (ram, 0x670a24, 1) |  | (ram, 0x670a24, 1), (unique, 0x31600, 1) | inferred |
| 26 | 0x670914 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x670914 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x238, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x238, 8) | inferred |
| 28 | 0x67091c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000a7, 8) | exact |
| 29 | 0x67091c | (unique, 0x100000a7, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000a7, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 30 | 0x670920 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 31 | 0x670924 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x670924 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x210, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x210, 8) | inferred |
| 33 | 0x67092c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x67092c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 35 | 0x670930 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 36 | 0x670934 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 37 | 0x670934 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x59, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x59, 8) | inferred |
| 38 | 0x670938 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 39 | 0x670938 | if ((unique, 0x31300, 1)) goto (ram, 0x6709b4, 1) |  | (ram, 0x6709b4, 1), (unique, 0x31300, 1) | inferred |
| 40 | 0x67093c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 41 | 0x67093c | (unique, 0x100000c7, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000c7, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 42 | 0x67093c | (unique, 0x100000cf, 8) = ptrsub((unique, 0x100000c7, 8), (const, 0x0, 8)) | (unique, 0x100000cf, 8) | (unique, 0x100000c7, 8), (const, 0x0, 8) | inferred |
| 43 | 0x67093c | (unique, 0x10000275, 8) = (unique, 0x1000026d, 8) + (const, 0x4, 8) | (unique, 0x10000275, 8) | (unique, 0x1000026d, 8), (const, 0x4, 8) | exact |
| 44 | 0x67093c | (unique, 0x1000026d, 8) = cast((unique, 0x100000cf, 8)) | (unique, 0x1000026d, 8) | (unique, 0x100000cf, 8) | inferred |
| 45 | 0x67093c | (unique, 0xbc00, 8) = cast((unique, 0x10000275, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000275, 8) | inferred |
| 46 | 0x670940 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 47 | 0x670940 | if ((unique, 0x31300, 1)) goto (ram, 0x670954, 1) |  | (ram, 0x670954, 1), (unique, 0x31300, 1) | inferred |
| 48 | 0x670944 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 49 | 0x670944 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x248, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x248, 8) | inferred |
| 50 | 0x67094c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000e7, 8) | exact |
| 51 | 0x67094c | (unique, 0x100000e7, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000e7, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 52 | 0x670950 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 53 | 0x670954 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x670954 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x240, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x240, 8) | inferred |
| 55 | 0x67095c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000f7, 8) | exact |
| 56 | 0x67095c | (unique, 0x100000f7, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000f7, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 57 | 0x670960 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 58 | 0x670964 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 59 | 0x670964 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x62, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x62, 8) | inferred |
| 60 | 0x670968 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 61 | 0x670968 | if ((unique, 0x31500, 1)) goto (ram, 0x670980, 1) |  | (ram, 0x670980, 1), (unique, 0x31500, 1) | inferred |
| 62 | 0x67096c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 63 | 0x67096c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x250, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x250, 8) | inferred |
| 64 | 0x670970 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 65 | 0x670970 | (unique, 0xbc00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x40a0, 8), (const, 0x10, 8) | inferred |
| 66 | 0x670978 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000117, 8) | exact |
| 67 | 0x670978 | (unique, 0x10000117, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000117, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 68 | 0x67097c | (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x4a100, 1)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x4a100, 1) | inferred |
| 69 | 0x670980 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 70 | 0x670980 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 71 | 0x670984 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 72 | 0x670984 | (unique, 0xbc00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x40a0, 8), (const, 0x10, 8) | inferred |
| 73 | 0x67098c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000012f, 8) | exact |
| 74 | 0x67098c | (unique, 0x1000012f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000012f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 75 | 0x670990 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 76 | 0x670994 | (register, 0x4048, 4) = copy((const, 0x3, 4)) | (register, 0x4048, 4) | (const, 0x3, 4) | inferred |
| 77 | 0x670998 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 78 | 0x670998 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 79 | 0x670998 | (unique, 0x3b200, 4) = phi((register, 0x4048, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4048, 4), (unique, 0x3b200, 4) | inferred |
| 80 | 0x67099c | (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x3b200, 4)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x3b200, 4) | inferred |
| 81 | 0x6709a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 82 | 0x6709a0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x208, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x208, 8) | inferred |
| 83 | 0x6709ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000013f, 8) | exact |
| 84 | 0x6709ac | (unique, 0x1000013f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000013f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 85 | 0x6709b0 | (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x0, 4)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 86 | 0x6709b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 87 | 0x6709b4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 88 | 0x6709b8 | (unique, 0x1000022f, 1) = int_notequal((unique, 0x10000227, 8), (const, 0x0, 8)) | (unique, 0x1000022f, 1) | (unique, 0x10000227, 8), (const, 0x0, 8) | inferred |
| 89 | 0x6709b8 | if ((unique, 0x1000022f, 1)) goto (ram, 0x670a18, 1) |  | (ram, 0x670a18, 1), (unique, 0x1000022f, 1) | inferred |
| 90 | 0x6709b8 | (unique, 0x10000227, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (unique, 0x10000227, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 91 | 0x6709bc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000285, 8) | exact |
| 92 | 0x6709bc | (unique, 0xc000, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 93 | 0x6709bc | (unique, 0x10000157, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000157, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 94 | 0x6709bc | (unique, 0x10000285, 8) = cast((unique, 0x10000157, 8)) | (unique, 0x10000285, 8) | (unique, 0x10000157, 8) | inferred |
| 95 | 0x6709c0 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 96 | 0x6709c0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000227, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x10000227, 8), (const, 0x18, 8) | inferred |
| 97 | 0x6709c4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 98 | 0x6709c4 | (unique, 0xbc00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x40a0, 8), (const, 0x10, 8) | inferred |
| 99 | 0x6709c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000028d, 8) | exact |
| 100 | 0x6709c8 | (unique, 0xc000, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 101 | 0x6709c8 | (unique, 0x10000177, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000177, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 102 | 0x6709c8 | (unique, 0x1000028d, 8) = cast((unique, 0x10000177, 8)) | (unique, 0x1000028d, 8) | (unique, 0x10000177, 8) | inferred |
| 103 | 0x6709cc | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 104 | 0x6709cc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 105 | 0x6709d0 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 106 | 0x6709d8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 107 | 0x6709d8 | (unique, 0x34700, 4) = copy((const, 0x2, 4)) | (unique, 0x34700, 4) | (const, 0x2, 4) | inferred |
| 108 | 0x6709d8 | (unique, 0x34700, 4) = phi((register, 0x4040, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (register, 0x4040, 4), (unique, 0x34700, 4) | inferred |
| 109 | 0x6709d8 | (register, 0x4040, 4) = copy((const, 0x1, 4)) | (register, 0x4040, 4) | (const, 0x1, 4) | inferred |
| 110 | 0x6709dc | (unique, 0x23d00, 4) = (unique, 0x34700, 4) + (unique, 0x48f00, 4) | (unique, 0x23d00, 4) | (unique, 0x34700, 4), (unique, 0x48f00, 4) | exact |
| 111 | 0x6709e0 | *((unique, 0xc000, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | exact |
| 112 | 0x6709e0 | (unique, 0xc000, 8) = ptrsub((register, 0x4050, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x1c, 8) | inferred |
| 113 | 0x6709e4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 114 | 0x6709e4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 115 | 0x6709e8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 116 | 0x6709e8 | if ((unique, 0x31500, 1)) goto (ram, 0x670a18, 1) |  | (ram, 0x670a18, 1), (unique, 0x31500, 1) | inferred |
| 117 | 0x6709ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 118 | 0x6709ec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x220, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x220, 8) | inferred |
| 119 | 0x6709f0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 120 | 0x6709f0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x21, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x21, 8) | inferred |
| 121 | 0x6709f4 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 122 | 0x6709f4 | if ((unique, 0x31300, 1)) goto (ram, 0x670a18, 1) |  | (ram, 0x670a18, 1), (unique, 0x31300, 1) | inferred |
| 123 | 0x6709f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 124 | 0x6709f8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 125 | 0x6709fc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 126 | 0x6709fc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x72, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x72, 8) | inferred |
| 127 | 0x670a00 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 128 | 0x670a00 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x1c, 8) | inferred |
| 129 | 0x670a04 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 130 | 0x670a0c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 131 | 0x670a0c | (unique, 0x34700, 4) = copy((const, 0x2, 4)) | (unique, 0x34700, 4) | (const, 0x2, 4) | inferred |
| 132 | 0x670a0c | (unique, 0x34700, 4) = phi((register, 0x4048, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (register, 0x4048, 4), (unique, 0x34700, 4) | inferred |
| 133 | 0x670a0c | (register, 0x4048, 4) = copy((const, 0x1, 4)) | (register, 0x4048, 4) | (const, 0x1, 4) | inferred |
| 134 | 0x670a10 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x34700, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x34700, 4) | exact |
| 135 | 0x670a14 | *((unique, 0xc000, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | exact |
| 136 | 0x670a14 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x1c, 8) | inferred |
| 137 | 0x670a20 | return  |  | (const, 0x0, 8) | inferred |
| 138 | 0x670a24 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 139 | 0x670a24 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 140 | 0x670a28 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 141 | 0x670a28 | if ((unique, 0x31500, 1)) goto (ram, 0x670a48, 1) |  | (ram, 0x670a48, 1), (unique, 0x31500, 1) | inferred |
| 142 | 0x670a2c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 143 | 0x670a2c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x72, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x72, 8) | inferred |
| 144 | 0x670a30 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 145 | 0x670a30 | if ((unique, 0x31500, 1)) goto (ram, 0x670a48, 1) |  | (ram, 0x670a48, 1), (unique, 0x31500, 1) | inferred |
| 146 | 0x670a34 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000265, 8) | exact |
| 147 | 0x670a34 | (unique, 0x100001d7, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100001d7, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 148 | 0x670a34 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001d7, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100001d7, 8), (const, 0x10, 8) | inferred |
| 149 | 0x670a34 | (unique, 0x10000265, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000265, 8) | (unique, 0xc200, 8) | inferred |
| 150 | 0x670a3c | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 151 | 0x670a3c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x250, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x250, 8) | inferred |
| 152 | 0x670a40 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 153 | 0x670a40 | (unique, 0xbc00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x40a0, 8), (const, 0x10, 8) | inferred |
| 154 | 0x670a44 | branch((ram, 0x670914, 1)) |  | (ram, 0x670914, 1) | inferred |
| 155 | 0x670a48 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 156 | 0x670a48 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 157 | 0x670a4c | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 158 | 0x670a4c | if ((unique, 0x31500, 1)) goto (ram, 0x670a5c, 1) |  | (ram, 0x670a5c, 1), (unique, 0x31500, 1) | inferred |
| 159 | 0x670a50 | (unique, 0x1000025d, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000025d, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 160 | 0x670a50 | (unique, 0x100001ff, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100001ff, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 161 | 0x670a50 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001ff, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001ff, 8), (const, 0x8, 8) | inferred |
| 162 | 0x670a50 | (register, 0x4040, 8) = cast((unique, 0x1000025d, 8)) | (register, 0x4040, 8) | (unique, 0x1000025d, 8) | inferred |
| 163 | 0x670a54 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 164 | 0x670a54 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x250, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x250, 8) | inferred |
| 165 | 0x670a58 | branch((ram, 0x670914, 1)) |  | (ram, 0x670914, 1) | inferred |
| 166 | 0x670a5c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000217, 8) | exact |
| 167 | 0x670a5c | (unique, 0x10000217, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000217, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 168 | 0x670a68 | *((unique, 0xc000, 8)) = (const, 0x2e, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2e, 4) | exact |
| 169 | 0x670a68 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 170 | 0x670a6c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000021f, 8) | exact |
| 171 | 0x670a6c | (unique, 0x1000021f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000021f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 172 | 0x670a70 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000024c, 8) | exact |
| 173 | 0x670a70 | (unique, 0x1000024c, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000024c, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 174 | 0x670a74 | (register, 0x4040, 8)((unique, 0x10000255, 8)) |  | (register, 0x4040, 8), (unique, 0x10000255, 8) | inferred |
| 175 | 0x670a74 | (unique, 0x10000255, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000255, 8) | (register, 0x4000, 8) | inferred |
| 176 | 0x670a78 | branch((ram, 0x670914, 1)) |  | (ram, 0x670914, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 28 | **Edges:** 42

```mermaid
flowchart TD
    BB0["Block 0\n0x6708c0\n0x6708d8"]
    BB1["Block 1\n0x670904\n0x670908"]
    BB2["Block 2\n0x67090c\n0x670910"]
    BB3["Block 3\n0x670a24\n0x670a28"]
    BB4["Block 4\n0x670a2c\n0x670a30"]
    BB5["Block 5\n0x670a48\n0x670a4c"]
    BB6["Block 6\n0x670a5c\n0x670a78"]
    BB7["Block 7\n0x670a50\n0x670a58"]
    BB8["Block 8\n0x670a34\n0x670a44"]
    BB9["Block 9\n0x670914\n0x670938"]
    BB10["Block 10\n0x67093c\n0x670940"]
    BB11["Block 11\n0x670944\n0x670950"]
    BB12["Block 12\n0x670954\n0x670968"]
    BB13["Block 13\n0x67096c\n0x67097c"]
    BB14["Block 14\n0x670980\n0x670998"]
    BB15["Block 15\n0x670998\n0x670998"]
    BB16["Block 16\n0x670998\n0x6709b0"]
    BB17["Block 17\n0x6709b4\n0x6709b8"]
    BB18["Block 18\n0x6708dc\n0x6708fc"]
    BB19["Block 19\n0x6709b8\n0x6709b8"]
    BB20["Block 20\n0x6709bc\n0x6709d8"]
    BB21["Block 21\n0x6709d8\n0x6709d8"]
    BB22["Block 22\n0x6709d8\n0x6709e8"]
    BB23["Block 23\n0x6709ec\n0x6709f4"]
    BB24["Block 24\n0x6709f8\n0x670a0c"]
    BB25["Block 25\n0x670a0c\n0x670a0c"]
    BB26["Block 26\n0x670a0c\n0x670a14"]
    BB27["Block 27\n0x670a18\n0x670a20"]
    BB0 -->|"branch false"| BB18
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB9
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB17
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB27
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB27
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB27
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB27
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6708c0 | 0x6708d8 | 0 | 2 |
| 1 | 0x670904 | 0x670908 | 1 | 2 |
| 2 | 0x67090c | 0x670910 | 1 | 2 |
| 3 | 0x670a24 | 0x670a28 | 1 | 2 |
| 4 | 0x670a2c | 0x670a30 | 1 | 2 |
| 5 | 0x670a48 | 0x670a4c | 2 | 2 |
| 6 | 0x670a5c | 0x670a78 | 1 | 1 |
| 7 | 0x670a50 | 0x670a58 | 1 | 1 |
| 8 | 0x670a34 | 0x670a44 | 1 | 1 |
| 9 | 0x670914 | 0x670938 | 5 | 2 |
| 10 | 0x67093c | 0x670940 | 1 | 2 |
| 11 | 0x670944 | 0x670950 | 1 | 1 |
| 12 | 0x670954 | 0x670968 | 2 | 2 |
| 13 | 0x67096c | 0x67097c | 1 | 1 |
| 14 | 0x670980 | 0x670998 | 2 | 2 |
| 15 | 0x670998 | 0x670998 | 1 | 1 |
| 16 | 0x670998 | 0x6709b0 | 2 | 1 |
| 17 | 0x6709b4 | 0x6709b8 | 2 | 1 |
| 18 | 0x6708dc | 0x6708fc | 1 | 1 |
| 19 | 0x6709b8 | 0x6709b8 | 2 | 2 |
| 20 | 0x6709bc | 0x6709d8 | 1 | 2 |
| 21 | 0x6709d8 | 0x6709d8 | 1 | 1 |
| 22 | 0x6709d8 | 0x6709e8 | 2 | 2 |
| 23 | 0x6709ec | 0x6709f4 | 1 | 2 |
| 24 | 0x6709f8 | 0x670a0c | 1 | 2 |
| 25 | 0x670a0c | 0x670a0c | 1 | 1 |
| 26 | 0x670a0c | 0x670a14 | 2 | 1 |
| 27 | 0x670a18 | 0x670a20 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 22 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x6708c0\n0x6708db"]
    BB1["Block 1\n0x6708dc\n0x6708ff"]
    BB2["Block 2\n0x670900\n0x670903"]
    BB3["Block 3\n0x670904\n0x67090b"]
    BB4["Block 4\n0x67090c\n0x670913"]
    BB5["Block 5\n0x670914\n0x67093b"]
    BB6["Block 6\n0x67093c\n0x670943"]
    BB7["Block 7\n0x670944\n0x670953"]
    BB8["Block 8\n0x670954\n0x67096b"]
    BB9["Block 9\n0x67096c\n0x67097f"]
    BB10["Block 10\n0x670980\n0x6709b3"]
    BB11["Block 11\n0x6709b4\n0x6709bb"]
    BB12["Block 12\n0x6709bc\n0x6709eb"]
    BB13["Block 13\n0x6709ec\n0x6709f7"]
    BB14["Block 14\n0x6709f8\n0x670a17"]
    BB15["Block 15\n0x670a18\n0x670a23"]
    BB16["Block 16\n0x670a24\n0x670a2b"]
    BB17["Block 17\n0x670a2c\n0x670a33"]
    BB18["Block 18\n0x670a34\n0x670a47"]
    BB19["Block 19\n0x670a48\n0x670a4f"]
    BB20["Block 20\n0x670a50\n0x670a5b"]
    BB21["Block 21\n0x670a5c\n0x670a7b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB12
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB15
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB16
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB5
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB5
    BB21 -->|"UNCONDITIONAL JUMP"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6708c0 | 0x6708db | 7 |
| 1 | 0x6708dc | 0x6708ff | 9 |
| 2 | 0x670900 | 0x670903 | 1 |
| 3 | 0x670904 | 0x67090b | 2 |
| 4 | 0x67090c | 0x670913 | 2 |
| 5 | 0x670914 | 0x67093b | 10 |
| 6 | 0x67093c | 0x670943 | 2 |
| 7 | 0x670944 | 0x670953 | 4 |
| 8 | 0x670954 | 0x67096b | 6 |
| 9 | 0x67096c | 0x67097f | 5 |
| 10 | 0x670980 | 0x6709b3 | 13 |
| 11 | 0x6709b4 | 0x6709bb | 2 |
| 12 | 0x6709bc | 0x6709eb | 12 |
| 13 | 0x6709ec | 0x6709f7 | 3 |
| 14 | 0x6709f8 | 0x670a17 | 8 |
| 15 | 0x670a18 | 0x670a23 | 3 |
| 16 | 0x670a24 | 0x670a2b | 2 |
| 17 | 0x670a2c | 0x670a33 | 2 |
| 18 | 0x670a34 | 0x670a47 | 5 |
| 19 | 0x670a48 | 0x670a4f | 2 |
| 20 | 0x670a50 | 0x670a5b | 3 |
| 21 | 0x670a5c | 0x670a7b | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 4 | 8 |
| 1 | 9 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 0 | 18 |
| 19 | 20 |
| 22 | 23 |
| 23 | 24 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | cinfo | typedef j_decompress_ptr jpeg_decompr... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |

## Call Graph

```mermaid
flowchart LR
    prepare_for_output_pass["prepare_for_output_pass"]
    None_callee[""]
    prepare_for_output_pass --->|"indirect"| None_callee
    None_callee[""]
    prepare_for_output_pass --->|"indirect"| None_callee
    None_callee[""]
    prepare_for_output_pass --->|"indirect"| None_callee
    None_callee[""]
    prepare_for_output_pass --->|"indirect"| None_callee
    None_callee[""]
    prepare_for_output_pass --->|"indirect"| None_callee
    None_callee[""]
    prepare_for_output_pass --->|"indirect"| None_callee
    None_callee[""]
    prepare_for_output_pass --->|"indirect"| None_callee
    None_callee[""]
    prepare_for_output_pass --->|"indirect"| None_callee
    None_callee[""]
    prepare_for_output_pass --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6708f4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x670920` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x670930` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x670950` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x670960` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x67097c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x67099c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6709b0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x670a74` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87bbf0` | — | — | INDIRECTION | No | Yes |
| `0x8de1c0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | prepare_for_output_pass | — | WRITE | Yes | Yes |
