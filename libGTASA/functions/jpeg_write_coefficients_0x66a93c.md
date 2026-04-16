# Function: `jpeg_write_coefficients`

| Property | Value |
| -------- | ----- |
| **Address** | `0x66a93c` |
| **Signature** | `void jpeg_write_coefficients(j_compress_ptr cinfo, jvirt_barray_ptr * coef_arrays)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 110 |
| **Body Range** | `0x66a93c` .. `0x66aaf3` |

## Function Metadata

**Comment:**

JCTRANS.C:38
DWARF DIE: c6ce16
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x66a93c
 * Signature: void jpeg_write_coefficients(j_compress_ptr cinfo, jvirt_barray_ptr * coef_arrays)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: jpeg_suppress_tables @ 0x31d1d0 | (global)
 * CALLEE: jinit_c_master_control @ 0x325150 | (global)
 * CALLEE: jzero_far @ 0x31c700 | (global)
 * CALLEE: jinit_marker_writer @ 0x31ee00 | (global)
 * CALLEE: jinit_huff_encoder @ 0x31d2a0 | (global)
 * TYPE: _func_boolean_j_compress_ptr_JSAMPIMAGE * | _func_boolean_j_compress_ptr_JSAMPIMAGE
 * TYPE: jpeg_c_coef_controller * | jpeg_c_coef_controller
 * TYPE: typedef j_compress_ptr jpeg_compress_struct * | typedef j_compress_ptr jpeg_compress_struct
 * TYPE: jvirt_barray_ptr * | jvirt_barray_ptr
 */

/* JCTRANS.C:38
   DWARF DIE: c6ce16
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void jpeg_write_coefficients(j_compress_ptr cinfo,jvirt_barray_ptr *coef_arrays)

{
  jpeg_c_coef_controller *pjVar1;
  _func_boolean_j_compress_ptr_JSAMPIMAGE *target;
  
  if (cinfo->global_state != 100) {
    cinfo->err->msg_code = 0x14;
    (cinfo->err->msg_parm).i[0] = cinfo->global_state;
    (*cinfo->err->error_exit)((j_common_ptr)cinfo);
  }
  jpeg_suppress_tables(cinfo,'\0');
  (*cinfo->err->reset_error_mgr)((j_common_ptr)cinfo);
  (*cinfo->dest->init_destination)(cinfo);
                    /* Begin: inline void transencode_master_selection(j_compress_ptr cinfo,
                       jvirt_barray_ptr * coef_arrays) */
  cinfo->input_components = 1;
  jinit_c_master_control(cinfo,'\x01');
  if (cinfo->arith_code == '\0') {
    if (cinfo->progressive_mode == '\0') {
      jinit_huff_encoder(cinfo);
      goto LAB_0066aa00;
    }
    cinfo->err->msg_code = 0x30;
  }
  else {
    cinfo->err->msg_code = 1;
  }
  (*cinfo->err->error_exit)((j_common_ptr)cinfo);
LAB_0066aa00:
                    /* Begin: inline void transencode_coef_controller(j_compress_ptr cinfo,
                       jvirt_barray_ptr * coef_arrays)
                       Unresolved local var: my_coef_ptr.conflict coef@[???]
                       Unresolved local var: JBLOCKROW buffer@[???] */
  pjVar1 = (*cinfo->mem->alloc_small)((j_common_ptr)cinfo,1,0x78);
  cinfo->coef = pjVar1;
  pjVar1->start_pass = start_pass_coef;
  pjVar1->compress_data = compress_output;
  pjVar1[2].start_pass = (_func_void_j_compress_ptr_J_BUF_MODE *)coef_arrays;
  target = (*cinfo->mem->alloc_large)((j_common_ptr)cinfo,1,0x500);
  jzero_far(target,0x500);
  pjVar1[3].compress_data = target + 0x100;
  pjVar1[3].start_pass = (_func_void_j_compress_ptr_J_BUF_MODE *)(target + 0x80);
  pjVar1[4].compress_data = target + 0x200;
  pjVar1[4].start_pass = (_func_void_j_compress_ptr_J_BUF_MODE *)(target + 0x180);
  pjVar1[2].compress_data = target;
  pjVar1[5].compress_data = target + 0x300;
  pjVar1[5].start_pass = (_func_void_j_compress_ptr_J_BUF_MODE *)(target + 0x280);
  pjVar1[6].compress_data = target + 0x400;
  pjVar1[6].start_pass = (_func_void_j_compress_ptr_J_BUF_MODE *)(target + 0x380);
  pjVar1[7].start_pass = (_func_void_j_compress_ptr_J_BUF_MODE *)(target + 0x480);
  jinit_marker_writer(cinfo);
  (*cinfo->mem->realize_virt_arrays)((j_common_ptr)cinfo);
  (*cinfo->marker->write_file_header)(cinfo);
  cinfo->next_scanline = 0;
  cinfo->global_state = 0x67;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x66a950` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x66a950` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x66a958` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x64, 4)` | Integer inequality comparison (!=) |
| 3 | `0x66a95c` | **CBRANCH** | `` | `(ram, 0x66a988, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x66a960` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d6, 8)` | Load value from memory address |
| 5 | `0x66a960` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x66a96c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x14, 4)` | Store value to memory address |
| 7 | `0x66a96c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x66a970` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x66a970` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x66a974` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e6, 8)` | Load value from memory address |
| 11 | `0x66a974` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x66a978` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000292, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 13 | `0x66a978` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x66a978` | **PTRSUB** | `(unique, 0x10000292, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 15 | `0x66a97c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ee, 8)` | Load value from memory address |
| 16 | `0x66a97c` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x66a980` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000026a, 8)` | Load value from memory address |
| 18 | `0x66a980` | **PTRSUB** | `(unique, 0x1000026a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x66a984` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x1000029a, 8)` | Indirect (virtual/computed) function call |
| 20 | `0x66a984` | **CAST** | `(unique, 0x1000029a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 21 | `0x66a990` | **CALL** | `` | `(ram, 0x31d1d0, 8), (register, 0x4000, 8), (const, 0x0, 1)` | Direct function call |
| 22 | `0x66a994` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000f6, 8)` | Load value from memory address |
| 23 | `0x66a994` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x66a99c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x66a99c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x66a9a0` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x100002a2, 8)` | Indirect (virtual/computed) function call |
| 27 | `0x66a9a0` | **CAST** | `(unique, 0x100002a2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 28 | `0x66a9a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x66a9a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x66a9ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x66a9ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x66a9b0` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 33 | `0x66a9c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 34 | `0x66a9c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x66a9c4` | **CALL** | `` | `(ram, 0x325150, 8), (register, 0x4000, 8), (const, 0x1, 1)` | Direct function call |
| 36 | `0x66a9c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 37 | `0x66a9c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x101, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x66a9cc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 39 | `0x66a9cc` | **CBRANCH** | `` | `(ram, 0x66a9dc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 40 | `0x66a9d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000011e, 8)` | Load value from memory address |
| 41 | `0x66a9d0` | **PTRSUB** | `(unique, 0x1000011e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x66a9d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 43 | `0x66a9d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x66a9d8` | **BRANCH** | `` | `(ram, 0x66a9f0, 1)` | Unconditional jump to target address |
| 45 | `0x66a9dc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 46 | `0x66a9dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x124, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x66a9e0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 48 | `0x66a9e0` | **CBRANCH** | `` | `(ram, 0x66aae8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 49 | `0x66a9e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000012e, 8)` | Load value from memory address |
| 50 | `0x66a9e4` | **PTRSUB** | `(unique, 0x1000012e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x66a9ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x30, 4)` | Store value to memory address |
| 52 | `0x66a9ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x66a9f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000136, 8)` | Load value from memory address |
| 54 | `0x66a9f0` | **PTRSUB** | `(unique, 0x10000136, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x66a9f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000028a, 8)` | Load value from memory address |
| 56 | `0x66a9f8` | **PTRSUB** | `(unique, 0x1000028a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x66a9fc` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x100002aa, 8)` | Indirect (virtual/computed) function call |
| 58 | `0x66a9fc` | **CAST** | `(unique, 0x100002aa, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 59 | `0x66aa00` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 60 | `0x66aa00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x66aa10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000146, 8)` | Load value from memory address |
| 62 | `0x66aa10` | **PTRSUB** | `(unique, 0x10000146, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x66aa14` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (unique, 0x100002b2, 8), (const, 0x1, 4), (con...` | Indirect (virtual/computed) function call |
| 64 | `0x66aa14` | **CAST** | `(unique, 0x100002b2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 65 | `0x66aa2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 66 | `0x66aa2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1b8, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x66aa30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000156, 8), (unique, 0x100000be, 8)` | Store value to memory address |
| 68 | `0x66aa30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100000c6, 8)` | Store value to memory address |
| 69 | `0x66aa30` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(const, 0x0, 8), (const, 0x66adc8, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x66aa30` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(const, 0x0, 8), (const, 0x66ae54, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x66aa30` | **PTRSUB** | `(unique, 0x10000156, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x66aa30` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x66aa34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000016e, 8), (unique, 0x100002ba, 8)` | Store value to memory address |
| 74 | `0x66aa34` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x66aa34` | **PTRSUB** | `(unique, 0x1000016e, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x66aa34` | **CAST** | `(unique, 0x100002ba, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 77 | `0x66aa38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 78 | `0x66aa38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x66aa48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 80 | `0x66aa48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x66aa4c` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (unique, 0x100002c2, 8), (const, 0x1, 4), (con...` | Indirect (virtual/computed) function call |
| 82 | `0x66aa4c` | **CAST** | `(unique, 0x100002c2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 83 | `0x66aa58` | **CALL** | `` | `(ram, 0x31c700, 8), (register, 0x4000, 8), (const, 0x500, 8)` | Direct function call |
| 84 | `0x66aa80` | **PTRADD** | `(register, 0x5020, 8)` | `(register, 0x4000, 8), (const, 0x80, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x66aa80` | **PTRADD** | `(register, 0x5028, 8)` | `(register, 0x4000, 8), (const, 0x100, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x66aa84` | **PTRADD** | `(register, 0x5040, 8)` | `(register, 0x4000, 8), (const, 0x180, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x66aa84` | **PTRADD** | `(register, 0x5048, 8)` | `(register, 0x4000, 8), (const, 0x200, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x66aa88` | **PTRADD** | `(register, 0x5060, 8)` | `(register, 0x4000, 8), (const, 0x280, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x66aa88` | **PTRADD** | `(register, 0x5068, 8)` | `(register, 0x4000, 8), (const, 0x300, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x66aa8c` | **PTRADD** | `(register, 0x5000, 8)` | `(register, 0x4000, 8), (const, 0x380, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x66aa8c` | **PTRADD** | `(register, 0x5008, 8)` | `(register, 0x4000, 8), (const, 0x400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x66aa90` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x480, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x66aa98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000085, 8), (register, 0x5028, 8)` | Store value to memory address |
| 94 | `0x66aa98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000196, 8), (unique, 0x100002ca, 8)` | Store value to memory address |
| 95 | `0x66aa98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000095, 8), (register, 0x5048, 8)` | Store value to memory address |
| 96 | `0x66aa98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ae, 8), (unique, 0x100002d2, 8)` | Store value to memory address |
| 97 | `0x66aa98` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x66aa98` | **PTRADD** | `(unique, 0x282300, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x66aa98` | **PTRSUB** | `(unique, 0x10000196, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x66aa98` | **PTRADD** | `(unique, 0x1000019e, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x66aa98` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(unique, 0x1000019e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x66aa98` | **PTRSUB** | `(unique, 0x100001ae, 8)` | `(unique, 0x282300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x66aa98` | **PTRADD** | `(unique, 0x100001b6, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x66aa98` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(unique, 0x100001b6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x66aa98` | **CAST** | `(unique, 0x100002ca, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 106 | `0x66aa98` | **CAST** | `(unique, 0x100002d2, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 107 | `0x66aa9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 108 | `0x66aa9c` | **PTRADD** | `(unique, 0x100001c6, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x66aa9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001c6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x66aaa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000075, 8), (register, 0x5008, 8)` | Store value to memory address |
| 111 | `0x66aaa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e6, 8), (unique, 0x100002e2, 8)` | Store value to memory address |
| 112 | `0x66aaa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a5, 8), (register, 0x5068, 8)` | Store value to memory address |
| 113 | `0x66aaa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001fe, 8), (unique, 0x100002da, 8)` | Store value to memory address |
| 114 | `0x66aaa0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x66aaa0` | **PTRADD** | `(unique, 0x282300, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x66aaa0` | **PTRSUB** | `(unique, 0x100001e6, 8)` | `(unique, 0x282300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x66aaa0` | **PTRADD** | `(unique, 0x100001ee, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x66aaa0` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(unique, 0x100001ee, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x66aaa0` | **PTRSUB** | `(unique, 0x100001fe, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x66aaa0` | **PTRADD** | `(unique, 0x10000206, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x66aaa0` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(unique, 0x10000206, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x66aaa0` | **CAST** | `(unique, 0x100002da, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 123 | `0x66aaa0` | **CAST** | `(unique, 0x100002e2, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 124 | `0x66aaa4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000021e, 8), (unique, 0x100002ea, 8)` | Store value to memory address |
| 125 | `0x66aaa4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x66aaa4` | **PTRSUB** | `(unique, 0x1000021e, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x66aaa4` | **CAST** | `(unique, 0x100002ea, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 128 | `0x66aaa8` | **CALL** | `` | `(ram, 0x31ee00, 8), (register, 0x4000, 8)` | Direct function call |
| 129 | `0x66aaac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 130 | `0x66aaac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x66aab4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 132 | `0x66aab4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x66aab8` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x100002f2, 8)` | Indirect (virtual/computed) function call |
| 134 | `0x66aab8` | **CAST** | `(unique, 0x100002f2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 135 | `0x66aabc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 136 | `0x66aabc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1c0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x66aac4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000023e, 8)` | Load value from memory address |
| 138 | `0x66aac4` | **PTRSUB** | `(unique, 0x1000023e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x66aac8` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 140 | `0x66aad0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 141 | `0x66aad0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x66aad4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x67, 4)` | Store value to memory address |
| 143 | `0x66aad4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x66aae4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 145 | `0x66aaec` | **CALL** | `` | `(ram, 0x31d2a0, 8), (register, 0x4000, 8)` | Direct function call |
| 146 | `0x66aaf0` | **BRANCH** | `` | `(ram, 0x66aa00, 1)` | Unconditional jump to target address |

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
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| target | (register, 0x4000, 8) | ? | — | 152 | 210 | 58 |
| pjVar1 | (register, 0x4000, 8) | ? | — | 115 | 993 | 878 |
| cinfo | (register, 0x4000, 8) | ? | — | 62 | 1021 | 959 |
| coef_arrays | (register, 0x4008, 8) | ? | — | 1014 | 1014 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cinfo | typedef j_compress_ptr jpeg_compress_struct * | 1 |
| coef_arrays | jvirt_barray_ptr * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 60

## Decompiler AST

Nodes: 304 | Edges: 303

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x66a93c | — |
| block_1 | BlockNode | B1 | 0x66a960 | — |
| block_2 | BlockNode | B2 | 0x66a988 | — |
| block_3 | BlockNode | B3 | 0x66a9dc | — |
| block_4 | BlockNode | B4 | 0x66aae8 | — |
| block_5 | BlockNode | B5 | 0x66a9e4 | — |
| block_6 | BlockNode | B6 | 0x66a9d0 | — |
| block_7 | BlockNode | B7 | 0x66a9f0 | — |
| block_8 | BlockNode | B8 | 0x66aa00 | — |
| stmt_0 | StmtNode | load | 0x66a950 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x66a950 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x66a958 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x64, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x66a95c | 3 |
| expr_7 | ExprNode | None (ram, 0x66a988, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | load | 0x66a960 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000d6, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x66a960 | 5 |
| expr_11 | ExprNode | (unique, 0x100000d6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | store | 0x66a96c | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x14, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x66a96c | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_16 | StmtNode | load | 0x66a970 | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x66a970 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_20 | StmtNode | load | 0x66a974 | 10 |
| expr_21 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100000e6, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x66a974 | 11 |
| expr_23 | ExprNode | (unique, 0x100000e6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | store | 0x66a978 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000292, 8), (unique, 0x48f00, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x66a978 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x2c, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x66a978 | 14 |
| expr_29 | ExprNode | (unique, 0x10000292, 8) (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | load | 0x66a97c | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000ee, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x66a97c | 16 |
| expr_33 | ExprNode | (unique, 0x100000ee, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | load | 0x66a980 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000026a, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x66a980 | 18 |
| expr_37 | ExprNode | (unique, 0x1000026a, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | call | 0x66a984 | 19 |
| expr_39 | ExprNode | None (register, 0x4040, 8), (unique, 0x1000029a, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x66a984 | 20 |
| expr_41 | ExprNode | (unique, 0x1000029a, 8) (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | call | 0x66a990 | 21 |
| expr_43 | ExprNode | None (ram, 0x31d1d0, 8), (register, 0x4000, 8), (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | load | 0x66a994 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000f6, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x66a994 | 23 |
| expr_47 | ExprNode | (unique, 0x100000f6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | load | 0x66a99c | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x66a99c | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_52 | StmtNode | call | 0x66a9a0 | 26 |
| expr_53 | ExprNode | None (register, 0x4040, 8), (unique, 0x100002a2, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x66a9a0 | 27 |
| expr_55 | ExprNode | (unique, 0x100002a2, 8) (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | load | 0x66a9a4 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x66a9a4 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_60 | StmtNode | load | 0x66a9ac | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x66a9ac | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_64 | StmtNode | call | 0x66a9b0 | 32 |
| expr_65 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_66 | StmtNode | store | 0x66a9c0 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x66a9c0 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_70 | StmtNode | call | 0x66a9c4 | 35 |
| expr_71 | ExprNode | None (ram, 0x325150, 8), (register, 0x4000, 8), (const, 0x1, 1) | — | — |
| stmt_72 | StmtNode | load | 0x66a9c8 | 36 |
| expr_73 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x66a9c8 | 37 |
| expr_75 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x101, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x66a9cc | 38 |
| expr_77 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_78 | StmtNode | branch | 0x66a9cc | 39 |
| expr_79 | ExprNode | None (ram, 0x66a9dc, 1), (unique, 0x31500, 1) | — | — |
| stmt_80 | StmtNode | load | 0x66a9d0 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000011e, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x66a9d0 | 41 |
| expr_83 | ExprNode | (unique, 0x1000011e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | store | 0x66a9d4 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x66a9d4 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x66a9d8 | 44 |
| expr_89 | ExprNode | None (ram, 0x66a9f0, 1) | — | — |
| stmt_90 | StmtNode | load | 0x66a9dc | 45 |
| expr_91 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x66a9dc | 46 |
| expr_93 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x124, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x66a9e0 | 47 |
| expr_95 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_96 | StmtNode | branch | 0x66a9e0 | 48 |
| expr_97 | ExprNode | None (ram, 0x66aae8, 1), (unique, 0x31500, 1) | — | — |
| stmt_98 | StmtNode | load | 0x66a9e4 | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000012e, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x66a9e4 | 50 |
| expr_101 | ExprNode | (unique, 0x1000012e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | store | 0x66a9ec | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x30, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x66a9ec | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_106 | StmtNode | load | 0x66a9f0 | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000136, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x66a9f0 | 54 |
| expr_109 | ExprNode | (unique, 0x10000136, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | load | 0x66a9f8 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000028a, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x66a9f8 | 56 |
| expr_113 | ExprNode | (unique, 0x1000028a, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | call | 0x66a9fc | 57 |
| expr_115 | ExprNode | None (register, 0x4040, 8), (unique, 0x100002aa, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x66a9fc | 58 |
| expr_117 | ExprNode | (unique, 0x100002aa, 8) (register, 0x4000, 8) | — | — |
| stmt_118 | StmtNode | load | 0x66aa00 | 59 |
| expr_119 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x66aa00 | 60 |
| expr_121 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_122 | StmtNode | load | 0x66aa10 | 61 |
| expr_123 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000146, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x66aa10 | 62 |
| expr_125 | ExprNode | (unique, 0x10000146, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | call | 0x66aa14 | 63 |
| expr_127 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (unique, 0x100002b2, 8), (const,... | — | — |
| stmt_128 | StmtNode | assignment | 0x66aa14 | 64 |
| expr_129 | ExprNode | (unique, 0x100002b2, 8) (register, 0x4000, 8) | — | — |
| stmt_130 | StmtNode | store | 0x66aa2c | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x66aa2c | 66 |
| expr_133 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1b8, 8) | — | — |
| stmt_134 | StmtNode | store | 0x66aa30 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000156, 8), (unique, 0x100000be, 8) | — | — |
| stmt_136 | StmtNode | store | 0x66aa30 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100000c6, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x66aa30 | 69 |
| expr_139 | ExprNode | (unique, 0x100000be, 8) (const, 0x0, 8), (const, 0x66adc8, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x66aa30 | 70 |
| expr_141 | ExprNode | (unique, 0x100000c6, 8) (const, 0x0, 8), (const, 0x66ae54, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x66aa30 | 71 |
| expr_143 | ExprNode | (unique, 0x10000156, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x66aa30 | 72 |
| expr_145 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_146 | StmtNode | store | 0x66aa34 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000016e, 8), (unique, 0x100002ba, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x66aa34 | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x66aa34 | 75 |
| expr_151 | ExprNode | (unique, 0x1000016e, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x66aa34 | 76 |
| expr_153 | ExprNode | (unique, 0x100002ba, 8) (register, 0x4008, 8) | — | — |
| stmt_154 | StmtNode | load | 0x66aa38 | 77 |
| expr_155 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x66aa38 | 78 |
| expr_157 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_158 | StmtNode | load | 0x66aa48 | 79 |
| expr_159 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x66aa48 | 80 |
| expr_161 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_162 | StmtNode | call | 0x66aa4c | 81 |
| expr_163 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (unique, 0x100002c2, 8), (const,... | — | — |
| stmt_164 | StmtNode | assignment | 0x66aa4c | 82 |
| expr_165 | ExprNode | (unique, 0x100002c2, 8) (register, 0x4000, 8) | — | — |
| stmt_166 | StmtNode | call | 0x66aa58 | 83 |
| expr_167 | ExprNode | None (ram, 0x31c700, 8), (register, 0x4000, 8), (const, 0x500, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x66aa80 | 84 |
| expr_169 | ExprNode | (register, 0x5020, 8) (register, 0x4000, 8), (const, 0x80, 8), (const, 0x1, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x66aa80 | 85 |
| expr_171 | ExprNode | (register, 0x5028, 8) (register, 0x4000, 8), (const, 0x100, 8), (const, 0x1, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x66aa84 | 86 |
| expr_173 | ExprNode | (register, 0x5040, 8) (register, 0x4000, 8), (const, 0x180, 8), (const, 0x1, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x66aa84 | 87 |
| expr_175 | ExprNode | (register, 0x5048, 8) (register, 0x4000, 8), (const, 0x200, 8), (const, 0x1, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x66aa88 | 88 |
| expr_177 | ExprNode | (register, 0x5060, 8) (register, 0x4000, 8), (const, 0x280, 8), (const, 0x1, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x66aa88 | 89 |
| expr_179 | ExprNode | (register, 0x5068, 8) (register, 0x4000, 8), (const, 0x300, 8), (const, 0x1, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x66aa8c | 90 |
| expr_181 | ExprNode | (register, 0x5000, 8) (register, 0x4000, 8), (const, 0x380, 8), (const, 0x1, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x66aa8c | 91 |
| expr_183 | ExprNode | (register, 0x5008, 8) (register, 0x4000, 8), (const, 0x400, 8), (const, 0x1, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x66aa90 | 92 |
| expr_185 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x480, 8), (const, 0x1, 8) | — | — |
| stmt_186 | StmtNode | store | 0x66aa98 | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000085, 8), (register, 0x5028, 8) | — | — |
| stmt_188 | StmtNode | store | 0x66aa98 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000196, 8), (unique, 0x100002ca, 8) | — | — |
| stmt_190 | StmtNode | store | 0x66aa98 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000095, 8), (register, 0x5048, 8) | — | — |
| stmt_192 | StmtNode | store | 0x66aa98 | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ae, 8), (unique, 0x100002d2, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x66aa98 | 97 |
| expr_195 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x66aa98 | 98 |
| expr_197 | ExprNode | (unique, 0x282300, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x66aa98 | 99 |
| expr_199 | ExprNode | (unique, 0x10000196, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x66aa98 | 100 |
| expr_201 | ExprNode | (unique, 0x1000019e, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x66aa98 | 101 |
| expr_203 | ExprNode | (unique, 0x10000085, 8) (unique, 0x1000019e, 8), (const, 0x8, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x66aa98 | 102 |
| expr_205 | ExprNode | (unique, 0x100001ae, 8) (unique, 0x282300, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x66aa98 | 103 |
| expr_207 | ExprNode | (unique, 0x100001b6, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x66aa98 | 104 |
| expr_209 | ExprNode | (unique, 0x10000095, 8) (unique, 0x100001b6, 8), (const, 0x8, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x66aa98 | 105 |
| expr_211 | ExprNode | (unique, 0x100002ca, 8) (register, 0x5020, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x66aa98 | 106 |
| expr_213 | ExprNode | (unique, 0x100002d2, 8) (register, 0x5040, 8) | — | — |
| stmt_214 | StmtNode | store | 0x66aa9c | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x66aa9c | 108 |
| expr_217 | ExprNode | (unique, 0x100001c6, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x66aa9c | 109 |
| expr_219 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001c6, 8), (const, 0x8, 8) | — | — |
| stmt_220 | StmtNode | store | 0x66aaa0 | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000075, 8), (register, 0x5008, 8) | — | — |
| stmt_222 | StmtNode | store | 0x66aaa0 | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e6, 8), (unique, 0x100002e2, 8) | — | — |
| stmt_224 | StmtNode | store | 0x66aaa0 | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a5, 8), (register, 0x5068, 8) | — | — |
| stmt_226 | StmtNode | store | 0x66aaa0 | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001fe, 8), (unique, 0x100002da, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x66aaa0 | 114 |
| expr_229 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x66aaa0 | 115 |
| expr_231 | ExprNode | (unique, 0x282300, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x66aaa0 | 116 |
| expr_233 | ExprNode | (unique, 0x100001e6, 8) (unique, 0x282300, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x66aaa0 | 117 |
| expr_235 | ExprNode | (unique, 0x100001ee, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x66aaa0 | 118 |
| expr_237 | ExprNode | (unique, 0x10000075, 8) (unique, 0x100001ee, 8), (const, 0x8, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x66aaa0 | 119 |
| expr_239 | ExprNode | (unique, 0x100001fe, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x66aaa0 | 120 |
| expr_241 | ExprNode | (unique, 0x10000206, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x66aaa0 | 121 |
| expr_243 | ExprNode | (unique, 0x100000a5, 8) (unique, 0x10000206, 8), (const, 0x8, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x66aaa0 | 122 |
| expr_245 | ExprNode | (unique, 0x100002da, 8) (register, 0x5060, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x66aaa0 | 123 |
| expr_247 | ExprNode | (unique, 0x100002e2, 8) (register, 0x5000, 8) | — | — |
| stmt_248 | StmtNode | store | 0x66aaa4 | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000021e, 8), (unique, 0x100002ea, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x66aaa4 | 125 |
| expr_251 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x66aaa4 | 126 |
| expr_253 | ExprNode | (unique, 0x1000021e, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x66aaa4 | 127 |
| expr_255 | ExprNode | (unique, 0x100002ea, 8) (unique, 0x23700, 8) | — | — |
| stmt_256 | StmtNode | call | 0x66aaa8 | 128 |
| expr_257 | ExprNode | None (ram, 0x31ee00, 8), (register, 0x4000, 8) | — | — |
| stmt_258 | StmtNode | load | 0x66aaac | 129 |
| expr_259 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x66aaac | 130 |
| expr_261 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_262 | StmtNode | load | 0x66aab4 | 131 |
| expr_263 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x66aab4 | 132 |
| expr_265 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_266 | StmtNode | call | 0x66aab8 | 133 |
| expr_267 | ExprNode | None (register, 0x4040, 8), (unique, 0x100002f2, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x66aab8 | 134 |
| expr_269 | ExprNode | (unique, 0x100002f2, 8) (register, 0x4000, 8) | — | — |
| stmt_270 | StmtNode | load | 0x66aabc | 135 |
| expr_271 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x66aabc | 136 |
| expr_273 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1c0, 8) | — | — |
| stmt_274 | StmtNode | load | 0x66aac4 | 137 |
| expr_275 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000023e, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x66aac4 | 138 |
| expr_277 | ExprNode | (unique, 0x1000023e, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | call | 0x66aac8 | 139 |
| expr_279 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_280 | StmtNode | store | 0x66aad0 | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x66aad0 | 141 |
| expr_283 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x120, 8) | — | — |
| stmt_284 | StmtNode | store | 0x66aad4 | 142 |
| expr_285 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x67, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x66aad4 | 143 |
| expr_287 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_288 | StmtNode | return | 0x66aae4 | 144 |
| expr_289 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | call | 0x66aaec | 145 |
| expr_291 | ExprNode | None (ram, 0x31d2a0, 8), (register, 0x4000, 8) | — | — |
| stmt_292 | StmtNode | branch | 0x66aaf0 | 146 |
| expr_293 | ExprNode | None (ram, 0x66aa00, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x66a950 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x66a950 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 2 | 0x66a958 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x64, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x64, 4) | inferred |
| 3 | 0x66a95c | if ((register, 0x108, 1)) goto (ram, 0x66a988, 1) |  | (ram, 0x66a988, 1), (register, 0x108, 1) | inferred |
| 4 | 0x66a960 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000d6, 8) | exact |
| 5 | 0x66a960 | (unique, 0x100000d6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x66a96c | *((unique, 0xc000, 8)) = (const, 0x14, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x14, 4) | exact |
| 7 | 0x66a96c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 8 | 0x66a970 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x66a970 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 10 | 0x66a974 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100000e6, 8) | exact |
| 11 | 0x66a974 | (unique, 0x100000e6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x66a978 | *((unique, 0x10000292, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000292, 8), (unique, 0x48f00, 4) | exact |
| 13 | 0x66a978 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x2c, 8) | inferred |
| 14 | 0x66a978 | (unique, 0x10000292, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 4)) | (unique, 0x10000292, 8) | (unique, 0xc000, 8), (const, 0x0, 4) | inferred |
| 15 | 0x66a97c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000ee, 8) | exact |
| 16 | 0x66a97c | (unique, 0x100000ee, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ee, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x66a980 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000026a, 8) | exact |
| 18 | 0x66a980 | (unique, 0x1000026a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000026a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 19 | 0x66a984 | (register, 0x4040, 8)((unique, 0x1000029a, 8)) |  | (register, 0x4040, 8), (unique, 0x1000029a, 8) | inferred |
| 20 | 0x66a984 | (unique, 0x1000029a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000029a, 8) | (register, 0x4000, 8) | inferred |
| 21 | 0x66a990 | (ram, 0x31d1d0, 8)((register, 0x4000, 8), (const, 0x0, 1)) |  | (ram, 0x31d1d0, 8), (register, 0x4000, 8), (const, 0x0, 1) | inferred |
| 22 | 0x66a994 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000f6, 8) | exact |
| 23 | 0x66a994 | (unique, 0x100000f6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x66a99c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x66a99c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 26 | 0x66a9a0 | (register, 0x4040, 8)((unique, 0x100002a2, 8)) |  | (register, 0x4040, 8), (unique, 0x100002a2, 8) | inferred |
| 27 | 0x66a9a0 | (unique, 0x100002a2, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002a2, 8) | (register, 0x4000, 8) | inferred |
| 28 | 0x66a9a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x66a9a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 30 | 0x66a9ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x66a9ac | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 32 | 0x66a9b0 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 33 | 0x66a9c0 | *((unique, 0xc000, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | exact |
| 34 | 0x66a9c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 35 | 0x66a9c4 | (ram, 0x325150, 8)((register, 0x4000, 8), (const, 0x1, 1)) |  | (ram, 0x325150, 8), (register, 0x4000, 8), (const, 0x1, 1) | inferred |
| 36 | 0x66a9c8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 37 | 0x66a9c8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x101, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x101, 8) | inferred |
| 38 | 0x66a9cc | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 39 | 0x66a9cc | if ((unique, 0x31500, 1)) goto (ram, 0x66a9dc, 1) |  | (ram, 0x66a9dc, 1), (unique, 0x31500, 1) | inferred |
| 40 | 0x66a9d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000011e, 8) | exact |
| 41 | 0x66a9d0 | (unique, 0x1000011e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000011e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x66a9d4 | *((unique, 0xc000, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | exact |
| 43 | 0x66a9d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 44 | 0x66a9d8 | branch((ram, 0x66a9f0, 1)) |  | (ram, 0x66a9f0, 1) | inferred |
| 45 | 0x66a9dc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 46 | 0x66a9dc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x124, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x124, 8) | inferred |
| 47 | 0x66a9e0 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 48 | 0x66a9e0 | if ((unique, 0x31500, 1)) goto (ram, 0x66aae8, 1) |  | (ram, 0x66aae8, 1), (unique, 0x31500, 1) | inferred |
| 49 | 0x66a9e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000012e, 8) | exact |
| 50 | 0x66a9e4 | (unique, 0x1000012e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000012e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 51 | 0x66a9ec | *((unique, 0xc000, 8)) = (const, 0x30, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x30, 4) | exact |
| 52 | 0x66a9ec | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 53 | 0x66a9f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000136, 8) | exact |
| 54 | 0x66a9f0 | (unique, 0x10000136, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000136, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 55 | 0x66a9f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000028a, 8) | exact |
| 56 | 0x66a9f8 | (unique, 0x1000028a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000028a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 57 | 0x66a9fc | (register, 0x4040, 8)((unique, 0x100002aa, 8)) |  | (register, 0x4040, 8), (unique, 0x100002aa, 8) | inferred |
| 58 | 0x66a9fc | (unique, 0x100002aa, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002aa, 8) | (register, 0x4000, 8) | inferred |
| 59 | 0x66aa00 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 60 | 0x66aa00 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 61 | 0x66aa10 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000146, 8) | exact |
| 62 | 0x66aa10 | (unique, 0x10000146, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000146, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 63 | 0x66aa14 | (register, 0x4000, 8) = (register, 0x4040, 8)((unique, 0x100002b2, 8), (const, 0x1, 4), (const, 0x78, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (unique, 0x100002b2, 8), (const, 0x1, 4), (c... | inferred |
| 64 | 0x66aa14 | (unique, 0x100002b2, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002b2, 8) | (register, 0x4000, 8) | inferred |
| 65 | 0x66aa2c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 66 | 0x66aa2c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1b8, 8) | inferred |
| 67 | 0x66aa30 | *((unique, 0x10000156, 8)) = (unique, 0x100000be, 8) |  | (const, 0x1b1, 4), (unique, 0x10000156, 8), (unique, 0x100000be, 8) | exact |
| 68 | 0x66aa30 | *((unique, 0x74100, 8)) = (unique, 0x100000c6, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100000c6, 8) | exact |
| 69 | 0x66aa30 | (unique, 0x100000be, 8) = ptrsub((const, 0x0, 8), (const, 0x66adc8, 8)) | (unique, 0x100000be, 8) | (const, 0x0, 8), (const, 0x66adc8, 8) | inferred |
| 70 | 0x66aa30 | (unique, 0x100000c6, 8) = ptrsub((const, 0x0, 8), (const, 0x66ae54, 8)) | (unique, 0x100000c6, 8) | (const, 0x0, 8), (const, 0x66ae54, 8) | inferred |
| 71 | 0x66aa30 | (unique, 0x10000156, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000156, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 72 | 0x66aa30 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 73 | 0x66aa34 | *((unique, 0x1000016e, 8)) = (unique, 0x100002ba, 8) |  | (const, 0x1b1, 4), (unique, 0x1000016e, 8), (unique, 0x100002ba, 8) | exact |
| 74 | 0x66aa34 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 75 | 0x66aa34 | (unique, 0x1000016e, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000016e, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 76 | 0x66aa34 | (unique, 0x100002ba, 8) = cast((register, 0x4008, 8)) | (unique, 0x100002ba, 8) | (register, 0x4008, 8) | inferred |
| 77 | 0x66aa38 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 78 | 0x66aa38 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 79 | 0x66aa48 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 80 | 0x66aa48 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 81 | 0x66aa4c | (register, 0x4000, 8) = (register, 0x4040, 8)((unique, 0x100002c2, 8), (const, 0x1, 4), (const, 0x500, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (unique, 0x100002c2, 8), (const, 0x1, 4), (c... | inferred |
| 82 | 0x66aa4c | (unique, 0x100002c2, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002c2, 8) | (register, 0x4000, 8) | inferred |
| 83 | 0x66aa58 | (ram, 0x31c700, 8)((register, 0x4000, 8), (const, 0x500, 8)) |  | (ram, 0x31c700, 8), (register, 0x4000, 8), (const, 0x500, 8) | inferred |
| 84 | 0x66aa80 | (register, 0x5020, 8) = ptradd((register, 0x4000, 8), (const, 0x80, 8), (const, 0x1, 8)) | (register, 0x5020, 8) | (register, 0x4000, 8), (const, 0x80, 8), (const, 0x1, 8) | inferred |
| 85 | 0x66aa80 | (register, 0x5028, 8) = ptradd((register, 0x4000, 8), (const, 0x100, 8), (const, 0x1, 8)) | (register, 0x5028, 8) | (register, 0x4000, 8), (const, 0x100, 8), (const, 0x1, 8) | inferred |
| 86 | 0x66aa84 | (register, 0x5040, 8) = ptradd((register, 0x4000, 8), (const, 0x180, 8), (const, 0x1, 8)) | (register, 0x5040, 8) | (register, 0x4000, 8), (const, 0x180, 8), (const, 0x1, 8) | inferred |
| 87 | 0x66aa84 | (register, 0x5048, 8) = ptradd((register, 0x4000, 8), (const, 0x200, 8), (const, 0x1, 8)) | (register, 0x5048, 8) | (register, 0x4000, 8), (const, 0x200, 8), (const, 0x1, 8) | inferred |
| 88 | 0x66aa88 | (register, 0x5060, 8) = ptradd((register, 0x4000, 8), (const, 0x280, 8), (const, 0x1, 8)) | (register, 0x5060, 8) | (register, 0x4000, 8), (const, 0x280, 8), (const, 0x1, 8) | inferred |
| 89 | 0x66aa88 | (register, 0x5068, 8) = ptradd((register, 0x4000, 8), (const, 0x300, 8), (const, 0x1, 8)) | (register, 0x5068, 8) | (register, 0x4000, 8), (const, 0x300, 8), (const, 0x1, 8) | inferred |
| 90 | 0x66aa8c | (register, 0x5000, 8) = ptradd((register, 0x4000, 8), (const, 0x380, 8), (const, 0x1, 8)) | (register, 0x5000, 8) | (register, 0x4000, 8), (const, 0x380, 8), (const, 0x1, 8) | inferred |
| 91 | 0x66aa8c | (register, 0x5008, 8) = ptradd((register, 0x4000, 8), (const, 0x400, 8), (const, 0x1, 8)) | (register, 0x5008, 8) | (register, 0x4000, 8), (const, 0x400, 8), (const, 0x1, 8) | inferred |
| 92 | 0x66aa90 | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x480, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x480, 8), (const, 0x1, 8) | inferred |
| 93 | 0x66aa98 | *((unique, 0x10000085, 8)) = (register, 0x5028, 8) |  | (const, 0x1b1, 4), (unique, 0x10000085, 8), (register, 0x5028, 8) | exact |
| 94 | 0x66aa98 | *((unique, 0x10000196, 8)) = (unique, 0x100002ca, 8) |  | (const, 0x1b1, 4), (unique, 0x10000196, 8), (unique, 0x100002ca, 8) | exact |
| 95 | 0x66aa98 | *((unique, 0x10000095, 8)) = (register, 0x5048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000095, 8), (register, 0x5048, 8) | exact |
| 96 | 0x66aa98 | *((unique, 0x100001ae, 8)) = (unique, 0x100002d2, 8) |  | (const, 0x1b1, 4), (unique, 0x100001ae, 8), (unique, 0x100002d2, 8) | exact |
| 97 | 0x66aa98 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 98 | 0x66aa98 | (unique, 0x282300, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x282300, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 99 | 0x66aa98 | (unique, 0x10000196, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000196, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 100 | 0x66aa98 | (unique, 0x1000019e, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x1000019e, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 101 | 0x66aa98 | (unique, 0x10000085, 8) = ptrsub((unique, 0x1000019e, 8), (const, 0x8, 8)) | (unique, 0x10000085, 8) | (unique, 0x1000019e, 8), (const, 0x8, 8) | inferred |
| 102 | 0x66aa98 | (unique, 0x100001ae, 8) = ptrsub((unique, 0x282300, 8), (const, 0x0, 8)) | (unique, 0x100001ae, 8) | (unique, 0x282300, 8), (const, 0x0, 8) | inferred |
| 103 | 0x66aa98 | (unique, 0x100001b6, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x100001b6, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 104 | 0x66aa98 | (unique, 0x10000095, 8) = ptrsub((unique, 0x100001b6, 8), (const, 0x8, 8)) | (unique, 0x10000095, 8) | (unique, 0x100001b6, 8), (const, 0x8, 8) | inferred |
| 105 | 0x66aa98 | (unique, 0x100002ca, 8) = cast((register, 0x5020, 8)) | (unique, 0x100002ca, 8) | (register, 0x5020, 8) | inferred |
| 106 | 0x66aa98 | (unique, 0x100002d2, 8) = cast((register, 0x5040, 8)) | (unique, 0x100002d2, 8) | (register, 0x5040, 8) | inferred |
| 107 | 0x66aa9c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 108 | 0x66aa9c | (unique, 0x100001c6, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100001c6, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 109 | 0x66aa9c | (unique, 0xc200, 8) = ptrsub((unique, 0x100001c6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001c6, 8), (const, 0x8, 8) | inferred |
| 110 | 0x66aaa0 | *((unique, 0x10000075, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000075, 8), (register, 0x5008, 8) | exact |
| 111 | 0x66aaa0 | *((unique, 0x100001e6, 8)) = (unique, 0x100002e2, 8) |  | (const, 0x1b1, 4), (unique, 0x100001e6, 8), (unique, 0x100002e2, 8) | exact |
| 112 | 0x66aaa0 | *((unique, 0x100000a5, 8)) = (register, 0x5068, 8) |  | (const, 0x1b1, 4), (unique, 0x100000a5, 8), (register, 0x5068, 8) | exact |
| 113 | 0x66aaa0 | *((unique, 0x100001fe, 8)) = (unique, 0x100002da, 8) |  | (const, 0x1b1, 4), (unique, 0x100001fe, 8), (unique, 0x100002da, 8) | exact |
| 114 | 0x66aaa0 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 115 | 0x66aaa0 | (unique, 0x282300, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8)) | (unique, 0x282300, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8) | inferred |
| 116 | 0x66aaa0 | (unique, 0x100001e6, 8) = ptrsub((unique, 0x282300, 8), (const, 0x0, 8)) | (unique, 0x100001e6, 8) | (unique, 0x282300, 8), (const, 0x0, 8) | inferred |
| 117 | 0x66aaa0 | (unique, 0x100001ee, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8)) | (unique, 0x100001ee, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8) | inferred |
| 118 | 0x66aaa0 | (unique, 0x10000075, 8) = ptrsub((unique, 0x100001ee, 8), (const, 0x8, 8)) | (unique, 0x10000075, 8) | (unique, 0x100001ee, 8), (const, 0x8, 8) | inferred |
| 119 | 0x66aaa0 | (unique, 0x100001fe, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100001fe, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 120 | 0x66aaa0 | (unique, 0x10000206, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0x10000206, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 121 | 0x66aaa0 | (unique, 0x100000a5, 8) = ptrsub((unique, 0x10000206, 8), (const, 0x8, 8)) | (unique, 0x100000a5, 8) | (unique, 0x10000206, 8), (const, 0x8, 8) | inferred |
| 122 | 0x66aaa0 | (unique, 0x100002da, 8) = cast((register, 0x5060, 8)) | (unique, 0x100002da, 8) | (register, 0x5060, 8) | inferred |
| 123 | 0x66aaa0 | (unique, 0x100002e2, 8) = cast((register, 0x5000, 8)) | (unique, 0x100002e2, 8) | (register, 0x5000, 8) | inferred |
| 124 | 0x66aaa4 | *((unique, 0x1000021e, 8)) = (unique, 0x100002ea, 8) |  | (const, 0x1b1, 4), (unique, 0x1000021e, 8), (unique, 0x100002ea, 8) | exact |
| 125 | 0x66aaa4 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8) | inferred |
| 126 | 0x66aaa4 | (unique, 0x1000021e, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000021e, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 127 | 0x66aaa4 | (unique, 0x100002ea, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002ea, 8) | (unique, 0x23700, 8) | inferred |
| 128 | 0x66aaa8 | (ram, 0x31ee00, 8)((register, 0x4000, 8)) |  | (ram, 0x31ee00, 8), (register, 0x4000, 8) | inferred |
| 129 | 0x66aaac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 130 | 0x66aaac | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 131 | 0x66aab4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 132 | 0x66aab4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 133 | 0x66aab8 | (register, 0x4040, 8)((unique, 0x100002f2, 8)) |  | (register, 0x4040, 8), (unique, 0x100002f2, 8) | inferred |
| 134 | 0x66aab8 | (unique, 0x100002f2, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002f2, 8) | (register, 0x4000, 8) | inferred |
| 135 | 0x66aabc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 136 | 0x66aabc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1c0, 8) | inferred |
| 137 | 0x66aac4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000023e, 8) | exact |
| 138 | 0x66aac4 | (unique, 0x1000023e, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000023e, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 139 | 0x66aac8 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 140 | 0x66aad0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 141 | 0x66aad0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x120, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x120, 8) | inferred |
| 142 | 0x66aad4 | *((unique, 0xc000, 8)) = (const, 0x67, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x67, 4) | exact |
| 143 | 0x66aad4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 144 | 0x66aae4 | return  |  | (const, 0x0, 8) | inferred |
| 145 | 0x66aaec | (ram, 0x31d2a0, 8)((register, 0x4000, 8)) |  | (ram, 0x31d2a0, 8), (register, 0x4000, 8) | inferred |
| 146 | 0x66aaf0 | branch((ram, 0x66aa00, 1)) |  | (ram, 0x66aa00, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x66a93c\n0x66a95c"]
    BB1["Block 1\n0x66a960\n0x66a984"]
    BB2["Block 2\n0x66a988\n0x66a9cc"]
    BB3["Block 3\n0x66a9dc\n0x66a9e0"]
    BB4["Block 4\n0x66aae8\n0x66aaf0"]
    BB5["Block 5\n0x66a9e4\n0x66a9ec"]
    BB6["Block 6\n0x66a9d0\n0x66a9d8"]
    BB7["Block 7\n0x66a9f0\n0x66a9fc"]
    BB8["Block 8\n0x66aa00\n0x66aae4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB8
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x66a93c | 0x66a95c | 0 | 2 |
| 1 | 0x66a960 | 0x66a984 | 1 | 1 |
| 2 | 0x66a988 | 0x66a9cc | 2 | 2 |
| 3 | 0x66a9dc | 0x66a9e0 | 1 | 2 |
| 4 | 0x66aae8 | 0x66aaf0 | 1 | 1 |
| 5 | 0x66a9e4 | 0x66a9ec | 1 | 1 |
| 6 | 0x66a9d0 | 0x66a9d8 | 1 | 1 |
| 7 | 0x66a9f0 | 0x66a9fc | 2 | 1 |
| 8 | 0x66aa00 | 0x66aae4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x66a93c\n0x66a95f"]
    BB1["Block 1\n0x66a960\n0x66a987"]
    BB2["Block 2\n0x66a988\n0x66a9cf"]
    BB3["Block 3\n0x66a9d0\n0x66a9db"]
    BB4["Block 4\n0x66a9dc\n0x66a9e3"]
    BB5["Block 5\n0x66a9e4\n0x66a9ef"]
    BB6["Block 6\n0x66a9f0\n0x66a9ff"]
    BB7["Block 7\n0x66aa00\n0x66aae7"]
    BB8["Block 8\n0x66aae8\n0x66aaf3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB6
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB8 -->|"UNCONDITIONAL JUMP"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x66a93c | 0x66a95f | 9 |
| 1 | 0x66a960 | 0x66a987 | 10 |
| 2 | 0x66a988 | 0x66a9cf | 18 |
| 3 | 0x66a9d0 | 0x66a9db | 3 |
| 4 | 0x66a9dc | 0x66a9e3 | 2 |
| 5 | 0x66a9e4 | 0x66a9ef | 3 |
| 6 | 0x66a9f0 | 0x66a9ff | 4 |
| 7 | 0x66aa00 | 0x66aae7 | 58 |
| 8 | 0x66aae8 | 0x66aaf3 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 2 | 6 |
| 2 | 7 |
| 2 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | cinfo | typedef j_compress_ptr jpeg_compress_... |
| parameter | coef_arrays | jvirt_barray_ptr * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000292, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31d1d0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325150, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000156, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x1000016e, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31c700, 8) |
| global_write | addr: (unique, 0x10000085, 8) |
| global_write | addr: (unique, 0x10000196, 8) |
| global_write | addr: (unique, 0x10000095, 8) |
| global_write | addr: (unique, 0x100001ae, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000075, 8) |
| global_write | addr: (unique, 0x100001e6, 8) |
| global_write | addr: (unique, 0x100000a5, 8) |
| global_write | addr: (unique, 0x100001fe, 8) |
| global_write | addr: (unique, 0x1000021e, 8) |
| call_arg | callee: (ram, 0x31ee00, 8) |
| call_arg | callee: (register, 0x4040, 8) |

## Call Graph

```mermaid
flowchart LR
    jpeg_write_coefficients["jpeg_write_coefficients"]
    None_callee[""]
    jpeg_write_coefficients --->|"indirect"| None_callee
    jpeg_suppress_tables_callee["jpeg_suppress_tables"]
    jpeg_write_coefficients -->|"call"| jpeg_suppress_tables_callee
    None_callee[""]
    jpeg_write_coefficients --->|"indirect"| None_callee
    None_callee[""]
    jpeg_write_coefficients --->|"indirect"| None_callee
    jinit_c_master_control_callee["jinit_c_master_control"]
    jpeg_write_coefficients -->|"call"| jinit_c_master_control_callee
    None_callee[""]
    jpeg_write_coefficients --->|"indirect"| None_callee
    None_callee[""]
    jpeg_write_coefficients --->|"indirect"| None_callee
    None_callee[""]
    jpeg_write_coefficients --->|"indirect"| None_callee
    jzero_far_callee["jzero_far"]
    jpeg_write_coefficients -->|"call"| jzero_far_callee
    jinit_marker_writer_callee["jinit_marker_writer"]
    jpeg_write_coefficients -->|"call"| jinit_marker_writer_callee
    None_callee[""]
    jpeg_write_coefficients --->|"indirect"| None_callee
    None_callee[""]
    jpeg_write_coefficients --->|"indirect"| None_callee
    jinit_huff_encoder_callee["jinit_huff_encoder"]
    jpeg_write_coefficients -->|"call"| jinit_huff_encoder_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66a984` | Yes | No |  |
| `jpeg_suppress_tables` | `—` | `0x31d1d0` | `0x66a990` | No | Yes | jpeg_suppress_tables |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66a9a0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66a9b0` | Yes | No |  |
| `jinit_c_master_control` | `—` | `0x325150` | `0x66a9c4` | No | Yes | jinit_c_master_control |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66a9fc` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66aa14` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66aa4c` | Yes | No |  |
| `jzero_far` | `—` | `0x31c700` | `0x66aa58` | No | Yes | jzero_far |
| `jinit_marker_writer` | `—` | `0x31ee00` | `0x66aaa8` | No | Yes | jinit_marker_writer |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66aab8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66aac8` | Yes | No |  |
| `jinit_huff_encoder` | `—` | `0x31d2a0` | `0x66aaec` | No | Yes | jinit_huff_encoder |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b9e8` | — | — | INDIRECTION | No | Yes |
| `0x8dd8e0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | jpeg_write_coefficients | — | WRITE | Yes | Yes |
