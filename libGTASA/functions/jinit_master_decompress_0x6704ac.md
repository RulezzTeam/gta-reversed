# Function: `jinit_master_decompress`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6704ac` |
| **Signature** | `void jinit_master_decompress(j_decompress_ptr cinfo)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 261 |
| **Body Range** | `0x6704ac` .. `0x6708bf` |

## Function Metadata

**Comment:**

JDMASTER.C:543
DWARF DIE: c8fcae
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6704ac
 * Signature: void jinit_master_decompress(j_decompress_ptr cinfo)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: jinit_color_deconverter @ 0x328030 | (global)
 * CALLEE: jinit_upsampler @ 0x32a9f0 | (global)
 * CALLEE: jinit_d_post_controller @ 0x324000 | (global)
 * CALLEE: jinit_inverse_dct @ 0x32ca90 | (global)
 * CALLEE: jinit_d_coef_controller @ 0x31ac00 | (global)
 * CALLEE: jinit_d_main_controller @ 0x320420 | (global)
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * CALLEE: jinit_huff_decoder @ 0x3206c0 | (global)
 * TYPE: int * | int
 * TYPE: typedef boolean uchar | typedef boolean uchar
 * TYPE: jpeg_error_mgr * | jpeg_error_mgr
 * TYPE: typedef j_decompress_ptr jpeg_decompress_struct * | typedef j_decompress_ptr jpeg_decompress_struct
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: jpeg_decomp_master * | jpeg_decomp_master
 * TYPE: void * | void
 */

/* JDMASTER.C:543
   DWARF DIE: c8fcae
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void jinit_master_decompress(j_decompress_ptr cinfo)

{
  int *piVar1;
  int iVar2;
  boolean bVar3;
  uint uVar4;
  bool need_full_buffer;
  jpeg_decomp_master *pjVar5;
  void *__s;
  jpeg_error_mgr *pjVar6;
  int iVar7;
  
                    /* Unresolved local var: my_master_ptr.conflict master@[???] */
  pjVar5 = (*cinfo->mem->alloc_small)((j_common_ptr)cinfo,1,0x30);
  cinfo->master = pjVar5;
  pjVar5->finish_output_pass = finish_output_pass;
  pjVar5->prepare_for_output_pass = prepare_for_output_pass;
  pjVar5->is_dummy_pass = '\0';
                    /* Begin: inline void master_selection(j_decompress_ptr cinfo)
                       Unresolved local var: my_master_ptr.conflict master@[???]
                       Unresolved local var: long samplesperrow@[???]
                       Begin: inline void jpeg_calc_output_dimensions(j_decompress_ptr cinfo) */
  pjVar5 = cinfo->master;
  if (cinfo->global_state != 0xca) {
    cinfo->err->msg_code = 0x14;
    (cinfo->err->msg_parm).i[0] = cinfo->global_state;
    (*cinfo->err->error_exit)((j_common_ptr)cinfo);
  }
                    /* Begin: inline void prepare_range_limit_table(j_decompress_ptr cinfo)
                       Unresolved local var: JSAMPLE * table@[???]
                       Unresolved local var: int i@[???] */
  cinfo->output_width = cinfo->image_width;
  cinfo->output_height = cinfo->image_height;
  uVar4 = cinfo->out_color_space - JCS_GRAYSCALE;
  piVar1 = (int *)(&DAT_0085acb0 + (long)(int)uVar4 * 4);
  if (4 < uVar4) {
    piVar1 = &cinfo->num_components;
  }
  iVar2 = *piVar1;
  cinfo->rec_outbuf_height = 1;
  iVar7 = iVar2;
  if (cinfo->quantize_colors != '\0') {
    iVar7 = 1;
  }
  cinfo->out_color_components = iVar2;
  cinfo->output_components = iVar7;
  __s = (*cinfo->mem->alloc_small)((j_common_ptr)cinfo,1,0x580);
  cinfo->sample_range_limit = (JSAMPLE *)((long)__s + 0x100);
  memset(__s,0,0x100);
  *(undefined8 *)((long)__s + 0x108) = 0xf0e0d0c0b0a0908;
  *(undefined8 *)((long)__s + 0x100) = 0x706050403020100;
  *(undefined8 *)((long)__s + 0x118) = 0x1f1e1d1c1b1a1918;
  *(undefined8 *)((long)__s + 0x110) = 0x1716151413121110;
  *(undefined8 *)((long)__s + 0x128) = 0x2f2e2d2c2b2a2928;
  *(undefined8 *)((long)__s + 0x120) = 0x2726252423222120;
  *(undefined8 *)((long)__s + 0x138) = 0x3f3e3d3c3b3a3938;
  *(undefined8 *)((long)__s + 0x130) = 0x3736353433323130;
  *(undefined8 *)((long)__s + 0x148) = 0x4f4e4d4c4b4a4948;
  *(undefined8 *)((long)__s + 0x140) = 0x4746454443424140;
  *(undefined8 *)((long)__s + 0x158) = 0x5f5e5d5c5b5a5958;
  *(undefined8 *)((long)__s + 0x150) = 0x5756555453525150;
  *(undefined8 *)((long)__s + 0x1a8) = 0xafaeadacabaaa9a8;
  *(undefined8 *)((long)__s + 0x1a0) = 0xa7a6a5a4a3a2a1a0;
  *(undefined8 *)((long)__s + 0x1b8) = 0xbfbebdbcbbbab9b8;
  *(undefined8 *)((long)__s + 0x1b0) = 0xb7b6b5b4b3b2b1b0;
  *(undefined8 *)((long)__s + 0x168) = 0x6f6e6d6c6b6a6968;
  *(undefined8 *)((long)__s + 0x160) = 0x6766656463626160;
  *(undefined8 *)((long)__s + 0x178) = 0x7f7e7d7c7b7a7978;
  *(undefined8 *)((long)__s + 0x170) = 0x7776757473727170;
  *(undefined8 *)((long)__s + 0x188) = 0x8f8e8d8c8b8a8988;
  *(undefined8 *)((long)__s + 0x180) = 0x8786858483828180;
  *(undefined8 *)((long)__s + 0x198) = 0x9f9e9d9c9b9a9998;
  *(undefined8 *)((long)__s + 400) = 0x9796959493929190;
  *(undefined8 *)((long)__s + 0x1c8) = 0xcfcecdcccbcac9c8;
  *(undefined8 *)((long)__s + 0x1c0) = 0xc7c6c5c4c3c2c1c0;
  *(undefined8 *)((long)__s + 0x1d8) = 0xdfdedddcdbdad9d8;
  *(undefined8 *)((long)__s + 0x1d0) = 0xd7d6d5d4d3d2d1d0;
  *(undefined8 *)((long)__s + 0x1e8) = 0xefeeedecebeae9e8;
  *(undefined8 *)((long)__s + 0x1e0) = 0xe7e6e5e4e3e2e1e0;
  *(undefined8 *)((long)__s + 0x1f8) = 0xfffefdfcfbfaf9f8;
  *(undefined8 *)((long)__s + 0x1f0) = 0xf7f6f5f4f3f2f1f0;
  memset((void *)((long)__s + 0x200),0xff,0x180);
  memset((void *)((long)__s + 0x380),0,0x180);
  memcpy((void *)((long)__s + 0x500),cinfo->sample_range_limit,0x80);
  if (((long)cinfo->out_color_components * (ulong)cinfo->output_width & 0xffffffff00000000) != 0) {
    cinfo->err->msg_code = 0x46;
    (*cinfo->err->error_exit)((j_common_ptr)cinfo);
  }
  *(undefined4 *)&pjVar5[1].prepare_for_output_pass = 0;
  *(undefined1 *)((long)&pjVar5[1].prepare_for_output_pass + 4) = 0;
  pjVar5[1].finish_output_pass = (_func_void_j_decompress_ptr *)0x0;
  *(undefined8 *)&pjVar5[1].is_dummy_pass = 0;
  if (cinfo->quantize_colors == '\0') {
    cinfo->enable_1pass_quant = '\0';
    cinfo->enable_external_quant = '\0';
    cinfo->enable_2pass_quant = '\0';
    bVar3 = cinfo->raw_data_out;
  }
  else {
    if (cinfo->buffered_image == '\0') {
      cinfo->enable_1pass_quant = '\0';
      cinfo->enable_external_quant = '\0';
      cinfo->enable_2pass_quant = '\0';
    }
    if (cinfo->raw_data_out != '\0') {
      cinfo->err->msg_code = 0x2f;
      (*cinfo->err->error_exit)((j_common_ptr)cinfo);
    }
    if (cinfo->out_color_components == 3) {
      if (cinfo->colormap == (JSAMPARRAY)0x0) {
        if (cinfo->two_pass_quantize == '\0') {
          cinfo->enable_1pass_quant = '\x01';
          bVar3 = cinfo->enable_1pass_quant;
        }
        else {
          cinfo->enable_2pass_quant = '\x01';
          bVar3 = cinfo->enable_1pass_quant;
        }
      }
      else {
        cinfo->enable_external_quant = '\x01';
        bVar3 = cinfo->enable_1pass_quant;
      }
    }
    else {
      cinfo->enable_2pass_quant = '\0';
      cinfo->enable_1pass_quant = '\x01';
      cinfo->enable_external_quant = '\0';
      cinfo->colormap = (JSAMPARRAY)0x0;
      bVar3 = cinfo->enable_1pass_quant;
    }
    if (bVar3 != '\0') {
      cinfo->err->msg_code = 0x30;
      (*cinfo->err->error_exit)((j_common_ptr)cinfo);
    }
    if ((cinfo->enable_2pass_quant != '\0') || (cinfo->enable_external_quant != '\0')) {
      cinfo->err->msg_code = 0x30;
      (*cinfo->err->error_exit)((j_common_ptr)cinfo);
    }
    bVar3 = cinfo->raw_data_out;
  }
  if (bVar3 == '\0') {
    if (*(char *)((long)&pjVar5[1].prepare_for_output_pass + 4) == '\0') {
      jinit_color_deconverter(cinfo);
      jinit_upsampler(cinfo);
    }
    else {
      cinfo->err->msg_code = 0x30;
      (*cinfo->err->error_exit)((j_common_ptr)cinfo);
    }
    jinit_d_post_controller(cinfo,cinfo->enable_2pass_quant);
  }
  jinit_inverse_dct(cinfo);
  if (cinfo->arith_code == '\0') {
    if (cinfo->progressive_mode == '\0') {
      jinit_huff_decoder(cinfo);
      goto LAB_0067081c;
    }
    pjVar6 = cinfo->err;
    iVar7 = 0x30;
  }
  else {
    pjVar6 = cinfo->err;
    iVar7 = 1;
  }
  pjVar6->msg_code = iVar7;
  (*cinfo->err->error_exit)((j_common_ptr)cinfo);
LAB_0067081c:
  if (cinfo->inputctl->has_multiple_scans == '\0') {
    need_full_buffer = cinfo->buffered_image != '\0';
  }
  else {
    need_full_buffer = true;
  }
  jinit_d_coef_controller(cinfo,need_full_buffer);
  if (cinfo->raw_data_out == '\0') {
    jinit_d_main_controller(cinfo,'\0');
  }
  (*cinfo->mem->realize_virt_arrays)((j_common_ptr)cinfo);
                    /* WARNING: Could not recover jumptable at 0x00670880. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*cinfo->inputctl->start_input_pass)(cinfo);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6704c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6704c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6704d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000020d, 8)` | Load value from memory address |
| 3 | `0x6704d0` | **PTRSUB** | `(unique, 0x1000020d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6704d4` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (unique, 0x10000586, 8), (const, 0x1, 4), (con...` | Indirect (virtual/computed) function call |
| 5 | `0x6704d4` | **CAST** | `(unique, 0x10000586, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 6 | `0x6704f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 7 | `0x6704f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x200, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6704f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000de, 8), (unique, 0x100001f5, 8)` | Store value to memory address |
| 9 | `0x6704f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000021d, 8), (unique, 0x100001ed, 8)` | Store value to memory address |
| 10 | `0x6704f4` | **PTRSUB** | `(unique, 0x100001ed, 8)` | `(const, 0x0, 8), (const, 0x6708c0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6704f4` | **PTRSUB** | `(unique, 0x100001f5, 8)` | `(const, 0x0, 8), (const, 0x670a7c, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6704f4` | **PTRSUB** | `(unique, 0x1000021d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6704f4` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6704f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 15 | `0x6704f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6704fc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x6704fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x670500` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x670500` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x200, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x670504` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xca, 4)` | Integer inequality comparison (!=) |
| 21 | `0x670508` | **CBRANCH** | `` | `(ram, 0x670534, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x67050c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000245, 8)` | Load value from memory address |
| 23 | `0x67050c` | **PTRSUB** | `(unique, 0x10000245, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x670518` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x14, 4)` | Store value to memory address |
| 25 | `0x670518` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x67051c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 27 | `0x67051c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x670520` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000255, 8)` | Load value from memory address |
| 29 | `0x670520` | **PTRSUB** | `(unique, 0x10000255, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x670524` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000058e, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 31 | `0x670524` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x670524` | **PTRSUB** | `(unique, 0x1000058e, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 33 | `0x670528` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000025d, 8)` | Load value from memory address |
| 34 | `0x670528` | **PTRSUB** | `(unique, 0x1000025d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x67052c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100004d8, 8)` | Load value from memory address |
| 36 | `0x67052c` | **PTRSUB** | `(unique, 0x100004d8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x670530` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x10000596, 8)` | Indirect (virtual/computed) function call |
| 38 | `0x670530` | **CAST** | `(unique, 0x10000596, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 39 | `0x670534` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 40 | `0x670534` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 41 | `0x670534` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x670534` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x670538` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 44 | `0x670538` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x670544` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 46 | `0x670544` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 47 | `0x670544` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x670544` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x670550` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 50 | `0x670554` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x670558` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x1000059e, 4)` | Sign-extend integer to a larger bit-width |
| 52 | `0x670558` | **INT_MULT** | `(unique, 0xb900, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 53 | `0x670558` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x100001fd, 8), (unique, 0xb900, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x670558` | **PTRSUB** | `(unique, 0x100001fd, 8)` | `(const, 0x0, 8), (const, 0x85acb0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x670558` | **CAST** | `(unique, 0x1000059e, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 56 | `0x67055c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x4, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 57 | `0x670560` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 58 | `0x670560` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x62, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x670564` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 60 | `0x670564` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000572, 8), (unique, 0x1000057a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x670564` | **COPY** | `(unique, 0x10000572, 8)` | `(unique, 0x100005a2, 8)` | Direct copy/assignment of a value |
| 62 | `0x670564` | **COPY** | `(unique, 0x1000057a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 63 | `0x670564` | **CAST** | `(unique, 0x100005a2, 8)` | `(unique, 0x22800, 8)` | Type cast without changing bit representation |
| 64 | `0x670568` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 65 | `0x67056c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 66 | `0x67056c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x670570` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 68 | `0x670574` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 69 | `0x670574` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x670578` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 71 | `0x670578` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 72 | `0x670578` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x10000582, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x670578` | **COPY** | `(unique, 0x10000582, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 74 | `0x67057c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 75 | `0x67057c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x3c500, 4)` | Store value to memory address |
| 76 | `0x67057c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x67057c` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x670580` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002bd, 8)` | Load value from memory address |
| 79 | `0x670580` | **PTRSUB** | `(unique, 0x100002bd, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x670588` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (unique, 0x100005aa, 8), (const, 0x1, 4), (con...` | Indirect (virtual/computed) function call |
| 81 | `0x670588` | **CAST** | `(unique, 0x100005aa, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 82 | `0x670590` | **INT_ADD** | `(unique, 0x100005ba, 8)` | `(unique, 0x100005b2, 8), (const, 0x100, 8)` | Integer addition |
| 83 | `0x670590` | **CAST** | `(unique, 0x100005b2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 84 | `0x670590` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100005ba, 8)` | Type cast without changing bit representation |
| 85 | `0x67059c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 86 | `0x67059c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x188, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x6705a0` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 88 | `0x6705f8` | **INT_ADD** | `(unique, 0x100005ca, 8)` | `(unique, 0x100005c2, 8), (const, 0x100, 8)` | Integer addition |
| 89 | `0x6705f8` | **INT_ADD** | `(unique, 0x100005ea, 8)` | `(unique, 0x100005e2, 8), (const, 0x110, 8)` | Integer addition |
| 90 | `0x6705f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e6, 8), (const, 0xf0e0d0c0b0a0908...` | Store value to memory address |
| 91 | `0x6705f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x706050403020100, 8)` | Store value to memory address |
| 92 | `0x6705f8` | **INT_ADD** | `(unique, 0x100005da, 8)` | `(unique, 0x100005d2, 8), (const, 0x108, 8)` | Integer addition |
| 93 | `0x6705f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000010e, 8), (const, 0x1f1e1d1c1b1a191...` | Store value to memory address |
| 94 | `0x6705f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x1716151413121110, 8)` | Store value to memory address |
| 95 | `0x6705f8` | **INT_ADD** | `(unique, 0x100005fa, 8)` | `(unique, 0x100005f2, 8), (const, 0x118, 8)` | Integer addition |
| 96 | `0x6705f8` | **CAST** | `(unique, 0x100005c2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 97 | `0x6705f8` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100005ca, 8)` | Type cast without changing bit representation |
| 98 | `0x6705f8` | **CAST** | `(unique, 0x100005d2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 99 | `0x6705f8` | **CAST** | `(unique, 0x100000e6, 8)` | `(unique, 0x100005da, 8)` | Type cast without changing bit representation |
| 100 | `0x6705f8` | **CAST** | `(unique, 0x100005e2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 101 | `0x6705f8` | **CAST** | `(unique, 0x282300, 8)` | `(unique, 0x100005ea, 8)` | Type cast without changing bit representation |
| 102 | `0x6705f8` | **CAST** | `(unique, 0x100005f2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 103 | `0x6705f8` | **CAST** | `(unique, 0x1000010e, 8)` | `(unique, 0x100005fa, 8)` | Type cast without changing bit representation |
| 104 | `0x67060c` | **INT_ADD** | `(unique, 0x1000060a, 8)` | `(unique, 0x10000602, 8), (const, 0x120, 8)` | Integer addition |
| 105 | `0x67060c` | **INT_ADD** | `(unique, 0x1000062a, 8)` | `(unique, 0x10000622, 8), (const, 0x130, 8)` | Integer addition |
| 106 | `0x67060c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000012e, 8), (const, 0x2f2e2d2c2b2a292...` | Store value to memory address |
| 107 | `0x67060c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x2726252423222120, 8)` | Store value to memory address |
| 108 | `0x67060c` | **INT_ADD** | `(unique, 0x1000061a, 8)` | `(unique, 0x10000612, 8), (const, 0x128, 8)` | Integer addition |
| 109 | `0x67060c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000014e, 8), (const, 0x3f3e3d3c3b3a393...` | Store value to memory address |
| 110 | `0x67060c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x3736353433323130, 8)` | Store value to memory address |
| 111 | `0x67060c` | **INT_ADD** | `(unique, 0x1000063a, 8)` | `(unique, 0x10000632, 8), (const, 0x138, 8)` | Integer addition |
| 112 | `0x67060c` | **CAST** | `(unique, 0x10000602, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 113 | `0x67060c` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x1000060a, 8)` | Type cast without changing bit representation |
| 114 | `0x67060c` | **CAST** | `(unique, 0x10000612, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 115 | `0x67060c` | **CAST** | `(unique, 0x1000012e, 8)` | `(unique, 0x1000061a, 8)` | Type cast without changing bit representation |
| 116 | `0x67060c` | **CAST** | `(unique, 0x10000622, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 117 | `0x67060c` | **CAST** | `(unique, 0x282300, 8)` | `(unique, 0x1000062a, 8)` | Type cast without changing bit representation |
| 118 | `0x67060c` | **CAST** | `(unique, 0x10000632, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 119 | `0x67060c` | **CAST** | `(unique, 0x1000014e, 8)` | `(unique, 0x1000063a, 8)` | Type cast without changing bit representation |
| 120 | `0x670620` | **INT_ADD** | `(unique, 0x1000064a, 8)` | `(unique, 0x10000642, 8), (const, 0x140, 8)` | Integer addition |
| 121 | `0x670620` | **INT_ADD** | `(unique, 0x1000066a, 8)` | `(unique, 0x10000662, 8), (const, 0x150, 8)` | Integer addition |
| 122 | `0x670620` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000016e, 8), (const, 0x4f4e4d4c4b4a494...` | Store value to memory address |
| 123 | `0x670620` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x4746454443424140, 8)` | Store value to memory address |
| 124 | `0x670620` | **INT_ADD** | `(unique, 0x1000065a, 8)` | `(unique, 0x10000652, 8), (const, 0x148, 8)` | Integer addition |
| 125 | `0x670620` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000186, 8), (const, 0x5f5e5d5c5b5a595...` | Store value to memory address |
| 126 | `0x670620` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x5756555453525150, 8)` | Store value to memory address |
| 127 | `0x670620` | **INT_ADD** | `(unique, 0x1000067a, 8)` | `(unique, 0x10000672, 8), (const, 0x158, 8)` | Integer addition |
| 128 | `0x670620` | **CAST** | `(unique, 0x10000642, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 129 | `0x670620` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x1000064a, 8)` | Type cast without changing bit representation |
| 130 | `0x670620` | **CAST** | `(unique, 0x10000652, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 131 | `0x670620` | **CAST** | `(unique, 0x1000016e, 8)` | `(unique, 0x1000065a, 8)` | Type cast without changing bit representation |
| 132 | `0x670620` | **CAST** | `(unique, 0x10000662, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 133 | `0x670620` | **CAST** | `(unique, 0x282300, 8)` | `(unique, 0x1000066a, 8)` | Type cast without changing bit representation |
| 134 | `0x670620` | **CAST** | `(unique, 0x10000672, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 135 | `0x670620` | **CAST** | `(unique, 0x10000186, 8)` | `(unique, 0x1000067a, 8)` | Type cast without changing bit representation |
| 136 | `0x67062c` | **INT_ADD** | `(unique, 0x1000068a, 8)` | `(unique, 0x10000682, 8), (const, 0x1a0, 8)` | Integer addition |
| 137 | `0x67062c` | **INT_ADD** | `(unique, 0x100006aa, 8)` | `(unique, 0x100006a2, 8), (const, 0x1b0, 8)` | Integer addition |
| 138 | `0x67062c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ee, 8), (const, 0xafaeadacabaaa9a...` | Store value to memory address |
| 139 | `0x67062c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0xa7a6a5a4a3a2a1a0, 8)` | Store value to memory address |
| 140 | `0x67062c` | **INT_ADD** | `(unique, 0x1000069a, 8)` | `(unique, 0x10000692, 8), (const, 0x1a8, 8)` | Integer addition |
| 141 | `0x67062c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000116, 8), (const, 0xbfbebdbcbbbab9b...` | Store value to memory address |
| 142 | `0x67062c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0xb7b6b5b4b3b2b1b0, 8)` | Store value to memory address |
| 143 | `0x67062c` | **INT_ADD** | `(unique, 0x100006ba, 8)` | `(unique, 0x100006b2, 8), (const, 0x1b8, 8)` | Integer addition |
| 144 | `0x67062c` | **CAST** | `(unique, 0x10000682, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 145 | `0x67062c` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x1000068a, 8)` | Type cast without changing bit representation |
| 146 | `0x67062c` | **CAST** | `(unique, 0x10000692, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 147 | `0x67062c` | **CAST** | `(unique, 0x100000ee, 8)` | `(unique, 0x1000069a, 8)` | Type cast without changing bit representation |
| 148 | `0x67062c` | **CAST** | `(unique, 0x100006a2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 149 | `0x67062c` | **CAST** | `(unique, 0x282300, 8)` | `(unique, 0x100006aa, 8)` | Type cast without changing bit representation |
| 150 | `0x67062c` | **CAST** | `(unique, 0x100006b2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 151 | `0x67062c` | **CAST** | `(unique, 0x10000116, 8)` | `(unique, 0x100006ba, 8)` | Type cast without changing bit representation |
| 152 | `0x670634` | **INT_ADD** | `(unique, 0x100006ca, 8)` | `(unique, 0x100006c2, 8), (const, 0x200, 8)` | Integer addition |
| 153 | `0x670634` | **CAST** | `(unique, 0x100006c2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 154 | `0x670634` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100006ca, 8)` | Type cast without changing bit representation |
| 155 | `0x670640` | **INT_ADD** | `(unique, 0x100006da, 8)` | `(unique, 0x100006d2, 8), (const, 0x160, 8)` | Integer addition |
| 156 | `0x670640` | **INT_ADD** | `(unique, 0x100006fa, 8)` | `(unique, 0x100006f2, 8), (const, 0x170, 8)` | Integer addition |
| 157 | `0x670640` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000196, 8), (const, 0x6f6e6d6c6b6a696...` | Store value to memory address |
| 158 | `0x670640` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x6766656463626160, 8)` | Store value to memory address |
| 159 | `0x670640` | **INT_ADD** | `(unique, 0x100006ea, 8)` | `(unique, 0x100006e2, 8), (const, 0x168, 8)` | Integer addition |
| 160 | `0x670640` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a6, 8), (const, 0x7f7e7d7c7b7a797...` | Store value to memory address |
| 161 | `0x670640` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x7776757473727170, 8)` | Store value to memory address |
| 162 | `0x670640` | **INT_ADD** | `(unique, 0x1000070a, 8)` | `(unique, 0x10000702, 8), (const, 0x178, 8)` | Integer addition |
| 163 | `0x670640` | **CAST** | `(unique, 0x100006d2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 164 | `0x670640` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100006da, 8)` | Type cast without changing bit representation |
| 165 | `0x670640` | **CAST** | `(unique, 0x100006e2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 166 | `0x670640` | **CAST** | `(unique, 0x10000196, 8)` | `(unique, 0x100006ea, 8)` | Type cast without changing bit representation |
| 167 | `0x670640` | **CAST** | `(unique, 0x100006f2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 168 | `0x670640` | **CAST** | `(unique, 0x282300, 8)` | `(unique, 0x100006fa, 8)` | Type cast without changing bit representation |
| 169 | `0x670640` | **CAST** | `(unique, 0x10000702, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 170 | `0x670640` | **CAST** | `(unique, 0x100001a6, 8)` | `(unique, 0x1000070a, 8)` | Type cast without changing bit representation |
| 171 | `0x670644` | **INT_ADD** | `(unique, 0x1000071a, 8)` | `(unique, 0x10000712, 8), (const, 0x180, 8)` | Integer addition |
| 172 | `0x670644` | **INT_ADD** | `(unique, 0x1000073a, 8)` | `(unique, 0x10000732, 8), (const, 0x190, 8)` | Integer addition |
| 173 | `0x670644` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b6, 8), (const, 0x8f8e8d8c8b8a898...` | Store value to memory address |
| 174 | `0x670644` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x8786858483828180, 8)` | Store value to memory address |
| 175 | `0x670644` | **INT_ADD** | `(unique, 0x1000072a, 8)` | `(unique, 0x10000722, 8), (const, 0x188, 8)` | Integer addition |
| 176 | `0x670644` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c6, 8), (const, 0x9f9e9d9c9b9a999...` | Store value to memory address |
| 177 | `0x670644` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x9796959493929190, 8)` | Store value to memory address |
| 178 | `0x670644` | **INT_ADD** | `(unique, 0x1000074a, 8)` | `(unique, 0x10000742, 8), (const, 0x198, 8)` | Integer addition |
| 179 | `0x670644` | **CAST** | `(unique, 0x10000712, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 180 | `0x670644` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x1000071a, 8)` | Type cast without changing bit representation |
| 181 | `0x670644` | **CAST** | `(unique, 0x10000722, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 182 | `0x670644` | **CAST** | `(unique, 0x100001b6, 8)` | `(unique, 0x1000072a, 8)` | Type cast without changing bit representation |
| 183 | `0x670644` | **CAST** | `(unique, 0x10000732, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 184 | `0x670644` | **CAST** | `(unique, 0x282300, 8)` | `(unique, 0x1000073a, 8)` | Type cast without changing bit representation |
| 185 | `0x670644` | **CAST** | `(unique, 0x10000742, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 186 | `0x670644` | **CAST** | `(unique, 0x100001c6, 8)` | `(unique, 0x1000074a, 8)` | Type cast without changing bit representation |
| 187 | `0x670648` | **INT_ADD** | `(unique, 0x1000075a, 8)` | `(unique, 0x10000752, 8), (const, 0x1c0, 8)` | Integer addition |
| 188 | `0x670648` | **INT_ADD** | `(unique, 0x1000077a, 8)` | `(unique, 0x10000772, 8), (const, 0x1d0, 8)` | Integer addition |
| 189 | `0x670648` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000136, 8), (const, 0xcfcecdcccbcac9c...` | Store value to memory address |
| 190 | `0x670648` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0xc7c6c5c4c3c2c1c0, 8)` | Store value to memory address |
| 191 | `0x670648` | **INT_ADD** | `(unique, 0x1000076a, 8)` | `(unique, 0x10000762, 8), (const, 0x1c8, 8)` | Integer addition |
| 192 | `0x670648` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000156, 8), (const, 0xdfdedddcdbdad9d...` | Store value to memory address |
| 193 | `0x670648` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0xd7d6d5d4d3d2d1d0, 8)` | Store value to memory address |
| 194 | `0x670648` | **INT_ADD** | `(unique, 0x1000078a, 8)` | `(unique, 0x10000782, 8), (const, 0x1d8, 8)` | Integer addition |
| 195 | `0x670648` | **CAST** | `(unique, 0x10000752, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 196 | `0x670648` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x1000075a, 8)` | Type cast without changing bit representation |
| 197 | `0x670648` | **CAST** | `(unique, 0x10000762, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 198 | `0x670648` | **CAST** | `(unique, 0x10000136, 8)` | `(unique, 0x1000076a, 8)` | Type cast without changing bit representation |
| 199 | `0x670648` | **CAST** | `(unique, 0x10000772, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 200 | `0x670648` | **CAST** | `(unique, 0x282300, 8)` | `(unique, 0x1000077a, 8)` | Type cast without changing bit representation |
| 201 | `0x670648` | **CAST** | `(unique, 0x10000782, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 202 | `0x670648` | **CAST** | `(unique, 0x10000156, 8)` | `(unique, 0x1000078a, 8)` | Type cast without changing bit representation |
| 203 | `0x67064c` | **INT_ADD** | `(unique, 0x1000079a, 8)` | `(unique, 0x10000792, 8), (const, 0x1e0, 8)` | Integer addition |
| 204 | `0x67064c` | **INT_ADD** | `(unique, 0x100007ba, 8)` | `(unique, 0x100007b2, 8), (const, 0x1f0, 8)` | Integer addition |
| 205 | `0x67064c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f6, 8), (const, 0xfffefdfcfbfaf9f...` | Store value to memory address |
| 206 | `0x67064c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0xf7f6f5f4f3f2f1f0, 8)` | Store value to memory address |
| 207 | `0x67064c` | **INT_ADD** | `(unique, 0x100007ca, 8)` | `(unique, 0x100007c2, 8), (const, 0x1f8, 8)` | Integer addition |
| 208 | `0x67064c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000176, 8), (const, 0xefeeedecebeae9e...` | Store value to memory address |
| 209 | `0x67064c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0xe7e6e5e4e3e2e1e0, 8)` | Store value to memory address |
| 210 | `0x67064c` | **INT_ADD** | `(unique, 0x100007aa, 8)` | `(unique, 0x100007a2, 8), (const, 0x1e8, 8)` | Integer addition |
| 211 | `0x67064c` | **CAST** | `(unique, 0x10000792, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 212 | `0x67064c` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x1000079a, 8)` | Type cast without changing bit representation |
| 213 | `0x67064c` | **CAST** | `(unique, 0x100007a2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 214 | `0x67064c` | **CAST** | `(unique, 0x10000176, 8)` | `(unique, 0x100007aa, 8)` | Type cast without changing bit representation |
| 215 | `0x67064c` | **CAST** | `(unique, 0x100007b2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 216 | `0x67064c` | **CAST** | `(unique, 0x282300, 8)` | `(unique, 0x100007ba, 8)` | Type cast without changing bit representation |
| 217 | `0x67064c` | **CAST** | `(unique, 0x100007c2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 218 | `0x67064c` | **CAST** | `(unique, 0x100000f6, 8)` | `(unique, 0x100007ca, 8)` | Type cast without changing bit representation |
| 219 | `0x670650` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0xff, 4), (const, 0...` | Direct function call |
| 220 | `0x670654` | **INT_ADD** | `(unique, 0x100007da, 8)` | `(unique, 0x100007d2, 8), (const, 0x380, 8)` | Integer addition |
| 221 | `0x670654` | **CAST** | `(unique, 0x100007d2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 222 | `0x670654` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100007da, 8)` | Type cast without changing bit representation |
| 223 | `0x670660` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 224 | `0x670664` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 225 | `0x670664` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x188, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x670668` | **INT_ADD** | `(unique, 0x100007ea, 8)` | `(unique, 0x100007e2, 8), (const, 0x500, 8)` | Integer addition |
| 227 | `0x670668` | **CAST** | `(unique, 0x100007e2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 228 | `0x670668` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100007ea, 8)` | Type cast without changing bit representation |
| 229 | `0x670670` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (con...` | Direct function call |
| 230 | `0x670674` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 231 | `0x670674` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 232 | `0x670674` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x670678` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 234 | `0x670678` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 235 | `0x670678` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x67067c` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Integer multiplication |
| 237 | `0x670680` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xffffffff00000000, 8)` | Bitwise AND |
| 238 | `0x670684` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 239 | `0x670684` | **CBRANCH** | `` | `(ram, 0x6706a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 240 | `0x670688` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002e5, 8)` | Load value from memory address |
| 241 | `0x670688` | **PTRSUB** | `(unique, 0x100002e5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x670694` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x46, 4)` | Store value to memory address |
| 243 | `0x670694` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x670698` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002ed, 8)` | Load value from memory address |
| 245 | `0x670698` | **PTRSUB** | `(unique, 0x100002ed, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x67069c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100004e8, 8)` | Load value from memory address |
| 247 | `0x67069c` | **PTRSUB** | `(unique, 0x100004e8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x6706a0` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x100007f2, 8)` | Indirect (virtual/computed) function call |
| 249 | `0x6706a0` | **CAST** | `(unique, 0x100007f2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 250 | `0x6706a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007fa, 8), (const, 0x0, 4)` | Store value to memory address |
| 251 | `0x6706a4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 252 | `0x6706a4` | **PTRSUB** | `(unique, 0x100002fd, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x6706a4` | **CAST** | `(unique, 0x100007fa, 8)` | `(unique, 0x100002fd, 8)` | Type cast without changing bit representation |
| 254 | `0x6706a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 255 | `0x6706a8` | **PTRADD** | `(unique, 0x10000305, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 256 | `0x6706a8` | **PTRSUB** | `(unique, 0x1000030d, 8)` | `(unique, 0x10000305, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x6706a8` | **INT_ADD** | `(unique, 0x1000080a, 8)` | `(unique, 0x10000802, 8), (const, 0x4, 8)` | Integer addition |
| 258 | `0x6706a8` | **CAST** | `(unique, 0x10000802, 8)` | `(unique, 0x1000030d, 8)` | Type cast without changing bit representation |
| 259 | `0x6706a8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000080a, 8)` | Type cast without changing bit representation |
| 260 | `0x6706ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 261 | `0x6706ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000812, 8), (const, 0x0, 8)` | Store value to memory address |
| 262 | `0x6706ac` | **PTRADD** | `(unique, 0x1000031d, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 263 | `0x6706ac` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000031d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x6706ac` | **PTRADD** | `(unique, 0x1000032d, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 265 | `0x6706ac` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x1000032d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x6706ac` | **CAST** | `(unique, 0x10000812, 8)` | `(unique, 0x74100, 8)` | Type cast without changing bit representation |
| 267 | `0x6706b0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 268 | `0x6706b0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x62, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x6706b4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 270 | `0x6706b4` | **CBRANCH** | `` | `(ram, 0x670718, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 271 | `0x6706b8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 272 | `0x6706b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x6706bc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 274 | `0x6706bc` | **CBRANCH** | `` | `(ram, 0x6706c8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 275 | `0x6706c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000542, 8), (const, 0x0, 1)` | Store value to memory address |
| 276 | `0x6706c0` | **PTRSUB** | `(unique, 0x10000542, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x6706c0` | **PTRSUB** | `(unique, 0x1000054a, 8)` | `(register, 0x4000, 8), (const, 0x71, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x6706c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000054a, 8), (const, 0x0, 1)` | Store value to memory address |
| 279 | `0x6706c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 280 | `0x6706c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x72, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x6706cc` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 282 | `0x6706cc` | **PTRSUB** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (const, 0x59, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x6706d0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 284 | `0x6706d0` | **CBRANCH** | `` | `(ram, 0x6706f0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 285 | `0x6706d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000365, 8)` | Load value from memory address |
| 286 | `0x6706d4` | **PTRSUB** | `(unique, 0x10000365, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x6706e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2f, 4)` | Store value to memory address |
| 288 | `0x6706e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x6706e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000036d, 8)` | Load value from memory address |
| 290 | `0x6706e4` | **PTRSUB** | `(unique, 0x1000036d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x6706e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100004f8, 8)` | Load value from memory address |
| 292 | `0x6706e8` | **PTRSUB** | `(unique, 0x100004f8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x6706ec` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x1000081a, 8)` | Indirect (virtual/computed) function call |
| 294 | `0x6706ec` | **CAST** | `(unique, 0x1000081a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 295 | `0x6706f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 296 | `0x6706f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x6706f4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 298 | `0x6706f8` | **CBRANCH** | `` | `(ram, 0x670730, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 299 | `0x6706fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 300 | `0x6706fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x670700` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 302 | `0x670700` | **CBRANCH** | `` | `(ram, 0x670890, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 303 | `0x670708` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 304 | `0x670708` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x71, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x67070c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 306 | `0x67070c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x670718` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000552, 8), (const, 0x0, 1)` | Store value to memory address |
| 308 | `0x670718` | **PTRSUB** | `(unique, 0x10000552, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x670718` | **PTRSUB** | `(unique, 0x1000055a, 8)` | `(register, 0x4000, 8), (const, 0x71, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x670718` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000055a, 8), (const, 0x0, 1)` | Store value to memory address |
| 311 | `0x67071c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 312 | `0x67071c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x72, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x670720` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x59, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x670724` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 315 | `0x670728` | **INT_EQUAL** | `(unique, 0x100004bd, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 316 | `0x670728` | **CBRANCH** | `` | `(ram, 0x6707dc, 1), (unique, 0x100004bd, 1)` | Conditional branch based on boolean condition |
| 317 | `0x670728` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x670734` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 319 | `0x670734` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x72, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x670738` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000562, 8), (const, 0x1, 1)` | Store value to memory address |
| 321 | `0x670738` | **PTRSUB** | `(unique, 0x10000562, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x670738` | **PTRSUB** | `(unique, 0x1000056a, 8)` | `(register, 0x4000, 8), (const, 0x71, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x670738` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000056a, 8), (const, 0x0, 1)` | Store value to memory address |
| 324 | `0x67073c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 325 | `0x67073c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x670740` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 327 | `0x670740` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x670748` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100003cd, 8)` | Load value from memory address |
| 329 | `0x670748` | **PTRSUB** | `(unique, 0x100003cd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x670754` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x30, 4)` | Store value to memory address |
| 331 | `0x670754` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x670758` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100003d5, 8)` | Load value from memory address |
| 333 | `0x670758` | **PTRSUB** | `(unique, 0x100003d5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x67075c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000508, 8)` | Load value from memory address |
| 335 | `0x67075c` | **PTRSUB** | `(unique, 0x10000508, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x670760` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x10000822, 8)` | Indirect (virtual/computed) function call |
| 337 | `0x670760` | **CAST** | `(unique, 0x10000822, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 338 | `0x670764` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 339 | `0x670764` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x72, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x670768` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 341 | `0x670768` | **CBRANCH** | `` | `(ram, 0x670774, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 342 | `0x67076c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 343 | `0x67076c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x71, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x670770` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 345 | `0x670770` | **CBRANCH** | `` | `(ram, 0x670790, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 346 | `0x670774` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100003ed, 8)` | Load value from memory address |
| 347 | `0x670774` | **PTRSUB** | `(unique, 0x100003ed, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x670780` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x30, 4)` | Store value to memory address |
| 349 | `0x670780` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x670784` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100003f5, 8)` | Load value from memory address |
| 351 | `0x670784` | **PTRSUB** | `(unique, 0x100003f5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x670788` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000518, 8)` | Load value from memory address |
| 353 | `0x670788` | **PTRSUB** | `(unique, 0x10000518, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x67078c` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x1000082a, 8)` | Indirect (virtual/computed) function call |
| 355 | `0x67078c` | **CAST** | `(unique, 0x1000082a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 356 | `0x670790` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 357 | `0x670798` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 358 | `0x670798` | **PTRADD** | `(unique, 0x100003fd, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 359 | `0x670798` | **PTRSUB** | `(unique, 0x10000405, 8)` | `(unique, 0x100003fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x670798` | **INT_ADD** | `(unique, 0x1000083a, 8)` | `(unique, 0x10000832, 8), (const, 0x4, 8)` | Integer addition |
| 361 | `0x670798` | **CAST** | `(unique, 0x10000832, 8)` | `(unique, 0x10000405, 8)` | Type cast without changing bit representation |
| 362 | `0x670798` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000083a, 8)` | Type cast without changing bit representation |
| 363 | `0x67079c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 364 | `0x67079c` | **CBRANCH** | `` | `(ram, 0x6707c0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 365 | `0x6707a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000415, 8)` | Load value from memory address |
| 366 | `0x6707a0` | **PTRSUB** | `(unique, 0x10000415, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x6707ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x30, 4)` | Store value to memory address |
| 368 | `0x6707ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x6707b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000041d, 8)` | Load value from memory address |
| 370 | `0x6707b0` | **PTRSUB** | `(unique, 0x1000041d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x6707b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000528, 8)` | Load value from memory address |
| 372 | `0x6707b4` | **PTRSUB** | `(unique, 0x10000528, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x6707b8` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x10000842, 8)` | Indirect (virtual/computed) function call |
| 374 | `0x6707b8` | **CAST** | `(unique, 0x10000842, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 375 | `0x6707bc` | **BRANCH** | `` | `(ram, 0x6707d0, 1)` | Unconditional jump to target address |
| 376 | `0x6707c4` | **CALL** | `` | `(ram, 0x328030, 8), (register, 0x4000, 8)` | Direct function call |
| 377 | `0x6707cc` | **CALL** | `` | `(ram, 0x32a9f0, 8), (register, 0x4000, 8)` | Direct function call |
| 378 | `0x6707d0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 379 | `0x6707d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x72, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x6707d8` | **CALL** | `` | `(ram, 0x324000, 8), (register, 0x4000, 8), (unique, 0x4a100, 1)` | Direct function call |
| 381 | `0x6707dc` | **PTRSUB** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (const, 0x59, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x6707e0` | **CALL** | `` | `(ram, 0x32ca90, 8), (register, 0x4000, 8)` | Direct function call |
| 383 | `0x6707e4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 384 | `0x6707e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x129, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x6707e8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 386 | `0x6707e8` | **CBRANCH** | `` | `(ram, 0x6707f8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 387 | `0x6707ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000043d, 8)` | Load value from memory address |
| 388 | `0x6707ec` | **PTRSUB** | `(unique, 0x1000043d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x6707f0` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 390 | `0x6707f4` | **BRANCH** | `` | `(ram, 0x670808, 1)` | Unconditional jump to target address |
| 391 | `0x6707f8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 392 | `0x6707f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x6707fc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 394 | `0x6707fc` | **CBRANCH** | `` | `(ram, 0x670884, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 395 | `0x670800` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000044d, 8)` | Load value from memory address |
| 396 | `0x670800` | **PTRSUB** | `(unique, 0x1000044d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x670804` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x30, 4)` | Direct copy/assignment of a value |
| 398 | `0x670808` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4)` | Store value to memory address |
| 399 | `0x670808` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x670808` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 401 | `0x670808` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x67080c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000455, 8)` | Load value from memory address |
| 403 | `0x67080c` | **PTRSUB** | `(unique, 0x10000455, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x670814` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000538, 8)` | Load value from memory address |
| 405 | `0x670814` | **PTRSUB** | `(unique, 0x10000538, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x670818` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x1000084a, 8)` | Indirect (virtual/computed) function call |
| 407 | `0x670818` | **CAST** | `(unique, 0x1000084a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 408 | `0x67081c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 409 | `0x67081c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x220, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x670820` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 411 | `0x670820` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x670824` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 413 | `0x670824` | **CBRANCH** | `` | `(ram, 0x670830, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 414 | `0x670828` | **COPY** | `(register, 0x4008, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 415 | `0x67082c` | **BRANCH** | `` | `(ram, 0x67083c, 1)` | Unconditional jump to target address |
| 416 | `0x670830` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 417 | `0x670830` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x670834` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 419 | `0x67083c` | **MULTIEQUAL** | `(register, 0x4008, 1)` | `(register, 0x4008, 1), (register, 0x108, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 420 | `0x670840` | **CALL** | `` | `(ram, 0x31ac00, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 421 | `0x670844` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 422 | `0x670848` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 423 | `0x670848` | **CBRANCH** | `` | `(ram, 0x670858, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 424 | `0x670854` | **CALL** | `` | `(ram, 0x320420, 8), (register, 0x4000, 8), (const, 0x0, 1)` | Direct function call |
| 425 | `0x670858` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 426 | `0x670858` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x670860` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 428 | `0x670860` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x670864` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x10000852, 8)` | Indirect (virtual/computed) function call |
| 430 | `0x670864` | **CAST** | `(unique, 0x10000852, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 431 | `0x670868` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 432 | `0x670868` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x220, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x670878` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 434 | `0x670878` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x670880` | **CALLIND** | `` | `(register, 0x4008, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 436 | `0x670880` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 437 | `0x670888` | **CALL** | `` | `(ram, 0x3206c0, 8), (register, 0x4000, 8)` | Direct function call |
| 438 | `0x67088c` | **BRANCH** | `` | `(ram, 0x67081c, 1)` | Unconditional jump to target address |
| 439 | `0x670890` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 440 | `0x670890` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 441 | `0x670894` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 442 | `0x670894` | **CBRANCH** | `` | `(ram, 0x6708ac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 443 | `0x67089c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 444 | `0x67089c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x72, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x6708a0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 446 | `0x6708a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x6708b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 448 | `0x6708b0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x6708b4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 450 | `0x6708b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x6708b8` | **INT_NOTEQUAL** | `(unique, 0x10000540, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 452 | `0x6708b8` | **CBRANCH** | `` | `(ram, 0x670748, 1), (unique, 0x10000540, 1)` | Conditional branch based on boolean condition |
| 453 | `0x6708b8` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (un...` | SSA phi-node: merge values from multiple control-flow paths |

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
| INT_SUB | Integer subtraction |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_LESS | Unsigned integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| CALL | Direct function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| piVar1 | (unique, 0x3b500, 8) | ? | — | 167 | 945 | 778 |
| piVar1 | (unique, 0x10000572, 8) | ? | — | 945 | 3167 | 2222 |
| piVar1 | (unique, 0x1000057a, 8) | ? | — | 945 | 3168 | 2223 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 167 | 3169 | 3002 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 712 | 3135 | 2423 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 710 | 3135 | 2425 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 498 | 3135 | 2637 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 675 | 3157 | 2482 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 690 | 3157 | 2467 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 467 | 3157 | 2690 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 673 | 3157 | 2484 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 663 | 3157 | 2494 |
| pjVar6 | (register, 0x4040, 8) | ? | — | 1449 | 3153 | 1704 |
| pjVar6 | (register, 0x4040, 8) | ? | — | 538 | 1449 | 911 |
| pjVar6 | (register, 0x4040, 8) | ? | — | 624 | 1449 | 825 |
| iVar7 | (unique, 0x3c500, 4) | ? | — | 193 | 946 | 753 |
| iVar7 | (unique, 0x3c500, 4) | ? | — | 186 | 946 | 760 |
| iVar7 | (unique, 0x10000582, 4) | ? | — | 946 | 3169 | 2223 |
| iVar7 | (register, 0x4048, 4) | ? | — | 542 | 2858 | 2316 |
| iVar7 | (register, 0x4048, 4) | ? | — | 2858 | 2859 | 1 |
| iVar7 | (register, 0x4048, 4) | ? | — | 2857 | 2858 | 1 |
| cinfo | (register, 0x4000, 8) | ? | — | 528 | 3260 | 2732 |
| uVar4 | (unique, 0x78c00, 4) | ? | — | 129 | 3173 | 3044 |
| need_full_buffer | (register, 0x108, 1) | ? | — | 611 | 2862 | 2251 |
| need_full_buffer | (register, 0x4008, 1) | ? | — | 562 | 2862 | 2300 |
| need_full_buffer | (register, 0x4008, 1) | ? | — | 2862 | 2863 | 1 |
| pjVar5 | (register, 0x4000, 8) | ? | — | 34 | 3050 | 3016 |
| pjVar5 | (register, 0x40a8, 8) | ? | — | 70 | 3108 | 3038 |
| __s | (register, 0x4000, 8) | ? | — | 199 | 3246 | 3047 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cinfo | typedef j_decompress_ptr jpeg_decompress_struct * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| piVar1 | (unique, 0x3b500, 8) | 0x670564 | LOAD@0x670568 |
| bVar3 | (unique, 0x4a100, 1) | 0x670728 | INT_EQUAL@0x670728 |
| bVar3 | (unique, 0x4a100, 1) | 0x6708b8 | INT_NOTEQUAL@0x6708b8 |
| pjVar6 | (register, 0x4040, 8) | 0x670808 | PTRSUB@0x670808 |
| iVar7 | (unique, 0x3c500, 4) | 0x670578 | STORE@0x67057c |
| iVar7 | (register, 0x4048, 4) | 0x670808 | STORE@0x670808 |
| need_full_buffer | (register, 0x4008, 1) | 0x67083c | CALL@0x670840 |

### SSA Def-Use Graph

Nodes: 29 | Edges: 189

## Decompiler AST

Nodes: 953 | Edges: 952

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6704ac | — |
| block_1 | BlockNode | B1 | 0x67050c | — |
| block_2 | BlockNode | B2 | 0x670534 | — |
| block_3 | BlockNode | B3 | 0x670564 | — |
| block_4 | BlockNode | B4 | 0x670564 | — |
| block_5 | BlockNode | B5 | 0x670578 | — |
| block_6 | BlockNode | B6 | 0x670578 | — |
| block_7 | BlockNode | B7 | 0x670688 | — |
| block_8 | BlockNode | B8 | 0x6706a4 | — |
| block_9 | BlockNode | B9 | 0x670718 | — |
| block_10 | BlockNode | B10 | 0x6706b8 | — |
| block_11 | BlockNode | B11 | 0x6706c0 | — |
| block_12 | BlockNode | B12 | 0x6706c8 | — |
| block_13 | BlockNode | B13 | 0x6706d4 | — |
| block_14 | BlockNode | B14 | 0x6706f0 | — |
| block_15 | BlockNode | B15 | 0x670730 | — |
| block_16 | BlockNode | B16 | 0x6706fc | — |
| block_17 | BlockNode | B17 | 0x670704 | — |
| block_18 | BlockNode | B18 | 0x670890 | — |
| block_19 | BlockNode | B19 | 0x6708ac | — |
| block_20 | BlockNode | B20 | 0x670898 | — |
| block_21 | BlockNode | B21 | 0x6708b8 | — |
| block_22 | BlockNode | B22 | 0x670748 | — |
| block_23 | BlockNode | B23 | 0x670764 | — |
| block_24 | BlockNode | B24 | 0x67076c | — |
| block_25 | BlockNode | B25 | 0x670774 | — |
| block_26 | BlockNode | B26 | 0x670790 | — |
| block_27 | BlockNode | B27 | 0x670728 | — |
| block_28 | BlockNode | B28 | 0x670798 | — |
| block_29 | BlockNode | B29 | 0x6707c0 | — |
| block_30 | BlockNode | B30 | 0x6707a0 | — |
| block_31 | BlockNode | B31 | 0x6707d0 | — |
| block_32 | BlockNode | B32 | 0x6707dc | — |
| block_33 | BlockNode | B33 | 0x6707f8 | — |
| block_34 | BlockNode | B34 | 0x670884 | — |
| block_35 | BlockNode | B35 | 0x670800 | — |
| block_36 | BlockNode | B36 | 0x6707ec | — |
| block_37 | BlockNode | B37 | 0x670808 | — |
| block_38 | BlockNode | B38 | 0x67081c | — |
| block_39 | BlockNode | B39 | 0x670830 | — |
| block_40 | BlockNode | B40 | 0x670828 | — |
| block_41 | BlockNode | B41 | 0x67083c | — |
| block_42 | BlockNode | B42 | 0x67084c | — |
| block_43 | BlockNode | B43 | 0x670858 | — |
| stmt_0 | StmtNode | load | 0x6704c0 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6704c0 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | load | 0x6704d0 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000020d, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6704d0 | 3 |
| expr_7 | ExprNode | (unique, 0x1000020d, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | call | 0x6704d4 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (unique, 0x10000586, 8), (const,... | — | — |
| stmt_10 | StmtNode | assignment | 0x6704d4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000586, 8) (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | store | 0x6704f0 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6704f0 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x200, 8) | — | — |
| stmt_16 | StmtNode | store | 0x6704f4 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000de, 8), (unique, 0x100001f5, 8) | — | — |
| stmt_18 | StmtNode | store | 0x6704f4 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000021d, 8), (unique, 0x100001ed, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6704f4 | 10 |
| expr_21 | ExprNode | (unique, 0x100001ed, 8) (const, 0x0, 8), (const, 0x6708c0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6704f4 | 11 |
| expr_23 | ExprNode | (unique, 0x100001f5, 8) (const, 0x0, 8), (const, 0x670a7c, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6704f4 | 12 |
| expr_25 | ExprNode | (unique, 0x1000021d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6704f4 | 13 |
| expr_27 | ExprNode | (unique, 0x100000de, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | store | 0x6704f8 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x6704f8 | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_32 | StmtNode | load | 0x6704fc | 16 |
| expr_33 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6704fc | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_36 | StmtNode | load | 0x670500 | 18 |
| expr_37 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x670500 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x670504 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xca, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x670508 | 21 |
| expr_43 | ExprNode | None (ram, 0x670534, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | load | 0x67050c | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000245, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x67050c | 23 |
| expr_47 | ExprNode | (unique, 0x10000245, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | store | 0x670518 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x14, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x670518 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_52 | StmtNode | load | 0x67051c | 26 |
| expr_53 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x67051c | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_56 | StmtNode | load | 0x670520 | 28 |
| expr_57 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000255, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x670520 | 29 |
| expr_59 | ExprNode | (unique, 0x10000255, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | store | 0x670524 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000058e, 8), (unique, 0x48f00, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x670524 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x2c, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x670524 | 32 |
| expr_65 | ExprNode | (unique, 0x1000058e, 8) (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | load | 0x670528 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000025d, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x670528 | 34 |
| expr_69 | ExprNode | (unique, 0x1000025d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | load | 0x67052c | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100004d8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x67052c | 36 |
| expr_73 | ExprNode | (unique, 0x100004d8, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | call | 0x670530 | 37 |
| expr_75 | ExprNode | None (register, 0x4040, 8), (unique, 0x10000596, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x670530 | 38 |
| expr_77 | ExprNode | (unique, 0x10000596, 8) (register, 0x4000, 8) | — | — |
| stmt_78 | StmtNode | load | 0x670534 | 39 |
| expr_79 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_80 | StmtNode | load | 0x670534 | 40 |
| expr_81 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x670534 | 41 |
| expr_83 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x670534 | 42 |
| expr_85 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_86 | StmtNode | load | 0x670538 | 43 |
| expr_87 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x670538 | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_90 | StmtNode | store | 0x670544 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4) | — | — |
| stmt_92 | StmtNode | store | 0x670544 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x670544 | 47 |
| expr_95 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x670544 | 48 |
| expr_97 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x670550 | 49 |
| expr_99 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x670554 | 50 |
| expr_101 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x670558 | 51 |
| expr_103 | ExprNode | (unique, 0xb700, 8) (unique, 0x1000059e, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x670558 | 52 |
| expr_105 | ExprNode | (unique, 0xb900, 8) (unique, 0xb700, 8), (const, 0x4, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x670558 | 53 |
| expr_107 | ExprNode | (unique, 0x22800, 8) (unique, 0x100001fd, 8), (unique, 0xb900, 8), (const, 0x... | — | — |
| stmt_108 | StmtNode | assignment | 0x670558 | 54 |
| expr_109 | ExprNode | (unique, 0x100001fd, 8) (const, 0x0, 8), (const, 0x85acb0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x670558 | 55 |
| expr_111 | ExprNode | (unique, 0x1000059e, 4) (unique, 0x78c00, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x67055c | 56 |
| expr_113 | ExprNode | (register, 0x105, 1) (const, 0x4, 4), (unique, 0x78c00, 4) | — | — |
| stmt_114 | StmtNode | load | 0x670560 | 57 |
| expr_115 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x670560 | 58 |
| expr_117 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x62, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x670564 | 59 |
| expr_119 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x670564 | 60 |
| expr_121 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000572, 8), (unique, 0x1000057a, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x670564 | 61 |
| expr_123 | ExprNode | (unique, 0x10000572, 8) (unique, 0x100005a2, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x670564 | 62 |
| expr_125 | ExprNode | (unique, 0x1000057a, 8) (unique, 0x23700, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x670564 | 63 |
| expr_127 | ExprNode | (unique, 0x100005a2, 8) (unique, 0x22800, 8) | — | — |
| stmt_128 | StmtNode | load | 0x670568 | 64 |
| expr_129 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_130 | StmtNode | load | 0x67056c | 65 |
| expr_131 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x67056c | 66 |
| expr_133 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x670570 | 67 |
| expr_135 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_136 | StmtNode | store | 0x670574 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x670574 | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x84, 8) | — | — |
| stmt_140 | StmtNode | branch | 0x670578 | 70 |
| expr_141 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x670578 | 71 |
| expr_143 | ExprNode | (unique, 0x3c500, 4) (const, 0x1, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x670578 | 72 |
| expr_145 | ExprNode | (unique, 0x3c500, 4) (unique, 0x10000582, 4), (unique, 0x3c500, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x670578 | 73 |
| expr_147 | ExprNode | (unique, 0x10000582, 4) (unique, 0x48f00, 4) | — | — |
| stmt_148 | StmtNode | store | 0x67057c | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_150 | StmtNode | store | 0x67057c | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x3c500, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x67057c | 76 |
| expr_153 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x7c, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x67057c | 77 |
| expr_155 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_156 | StmtNode | load | 0x670580 | 78 |
| expr_157 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002bd, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x670580 | 79 |
| expr_159 | ExprNode | (unique, 0x100002bd, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | call | 0x670588 | 80 |
| expr_161 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (unique, 0x100005aa, 8), (const,... | — | — |
| stmt_162 | StmtNode | assignment | 0x670588 | 81 |
| expr_163 | ExprNode | (unique, 0x100005aa, 8) (register, 0x4000, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x670590 | 82 |
| expr_165 | ExprNode | (unique, 0x100005ba, 8) (unique, 0x100005b2, 8), (const, 0x100, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x670590 | 83 |
| expr_167 | ExprNode | (unique, 0x100005b2, 8) (register, 0x4000, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x670590 | 84 |
| expr_169 | ExprNode | (unique, 0x23700, 8) (unique, 0x100005ba, 8) | — | — |
| stmt_170 | StmtNode | store | 0x67059c | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x67059c | 86 |
| expr_173 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x188, 8) | — | — |
| stmt_174 | StmtNode | call | 0x6705a0 | 87 |
| expr_175 | ExprNode | None (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0x10... | — | — |
| stmt_176 | StmtNode | assignment | 0x6705f8 | 88 |
| expr_177 | ExprNode | (unique, 0x100005ca, 8) (unique, 0x100005c2, 8), (const, 0x100, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6705f8 | 89 |
| expr_179 | ExprNode | (unique, 0x100005ea, 8) (unique, 0x100005e2, 8), (const, 0x110, 8) | — | — |
| stmt_180 | StmtNode | store | 0x6705f8 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e6, 8), (const, 0xf0e0d0c0b0a0908, 8) | — | — |
| stmt_182 | StmtNode | store | 0x6705f8 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x706050403020100, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6705f8 | 92 |
| expr_185 | ExprNode | (unique, 0x100005da, 8) (unique, 0x100005d2, 8), (const, 0x108, 8) | — | — |
| stmt_186 | StmtNode | store | 0x6705f8 | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000010e, 8), (const, 0x1f1e1d1c1b1a1918, 8) | — | — |
| stmt_188 | StmtNode | store | 0x6705f8 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x1716151413121110, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6705f8 | 95 |
| expr_191 | ExprNode | (unique, 0x100005fa, 8) (unique, 0x100005f2, 8), (const, 0x118, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6705f8 | 96 |
| expr_193 | ExprNode | (unique, 0x100005c2, 8) (register, 0x4000, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6705f8 | 97 |
| expr_195 | ExprNode | (unique, 0xef00, 8) (unique, 0x100005ca, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6705f8 | 98 |
| expr_197 | ExprNode | (unique, 0x100005d2, 8) (register, 0x4000, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6705f8 | 99 |
| expr_199 | ExprNode | (unique, 0x100000e6, 8) (unique, 0x100005da, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6705f8 | 100 |
| expr_201 | ExprNode | (unique, 0x100005e2, 8) (register, 0x4000, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6705f8 | 101 |
| expr_203 | ExprNode | (unique, 0x282300, 8) (unique, 0x100005ea, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6705f8 | 102 |
| expr_205 | ExprNode | (unique, 0x100005f2, 8) (register, 0x4000, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6705f8 | 103 |
| expr_207 | ExprNode | (unique, 0x1000010e, 8) (unique, 0x100005fa, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x67060c | 104 |
| expr_209 | ExprNode | (unique, 0x1000060a, 8) (unique, 0x10000602, 8), (const, 0x120, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x67060c | 105 |
| expr_211 | ExprNode | (unique, 0x1000062a, 8) (unique, 0x10000622, 8), (const, 0x130, 8) | — | — |
| stmt_212 | StmtNode | store | 0x67060c | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000012e, 8), (const, 0x2f2e2d2c2b2a2928, 8) | — | — |
| stmt_214 | StmtNode | store | 0x67060c | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x2726252423222120, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x67060c | 108 |
| expr_217 | ExprNode | (unique, 0x1000061a, 8) (unique, 0x10000612, 8), (const, 0x128, 8) | — | — |
| stmt_218 | StmtNode | store | 0x67060c | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000014e, 8), (const, 0x3f3e3d3c3b3a3938, 8) | — | — |
| stmt_220 | StmtNode | store | 0x67060c | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x3736353433323130, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x67060c | 111 |
| expr_223 | ExprNode | (unique, 0x1000063a, 8) (unique, 0x10000632, 8), (const, 0x138, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x67060c | 112 |
| expr_225 | ExprNode | (unique, 0x10000602, 8) (register, 0x4000, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x67060c | 113 |
| expr_227 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000060a, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x67060c | 114 |
| expr_229 | ExprNode | (unique, 0x10000612, 8) (register, 0x4000, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x67060c | 115 |
| expr_231 | ExprNode | (unique, 0x1000012e, 8) (unique, 0x1000061a, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x67060c | 116 |
| expr_233 | ExprNode | (unique, 0x10000622, 8) (register, 0x4000, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x67060c | 117 |
| expr_235 | ExprNode | (unique, 0x282300, 8) (unique, 0x1000062a, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x67060c | 118 |
| expr_237 | ExprNode | (unique, 0x10000632, 8) (register, 0x4000, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x67060c | 119 |
| expr_239 | ExprNode | (unique, 0x1000014e, 8) (unique, 0x1000063a, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x670620 | 120 |
| expr_241 | ExprNode | (unique, 0x1000064a, 8) (unique, 0x10000642, 8), (const, 0x140, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x670620 | 121 |
| expr_243 | ExprNode | (unique, 0x1000066a, 8) (unique, 0x10000662, 8), (const, 0x150, 8) | — | — |
| stmt_244 | StmtNode | store | 0x670620 | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000016e, 8), (const, 0x4f4e4d4c4b4a4948, 8) | — | — |
| stmt_246 | StmtNode | store | 0x670620 | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x4746454443424140, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x670620 | 124 |
| expr_249 | ExprNode | (unique, 0x1000065a, 8) (unique, 0x10000652, 8), (const, 0x148, 8) | — | — |
| stmt_250 | StmtNode | store | 0x670620 | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000186, 8), (const, 0x5f5e5d5c5b5a5958, 8) | — | — |
| stmt_252 | StmtNode | store | 0x670620 | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x5756555453525150, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x670620 | 127 |
| expr_255 | ExprNode | (unique, 0x1000067a, 8) (unique, 0x10000672, 8), (const, 0x158, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x670620 | 128 |
| expr_257 | ExprNode | (unique, 0x10000642, 8) (register, 0x4000, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x670620 | 129 |
| expr_259 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000064a, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x670620 | 130 |
| expr_261 | ExprNode | (unique, 0x10000652, 8) (register, 0x4000, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x670620 | 131 |
| expr_263 | ExprNode | (unique, 0x1000016e, 8) (unique, 0x1000065a, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x670620 | 132 |
| expr_265 | ExprNode | (unique, 0x10000662, 8) (register, 0x4000, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x670620 | 133 |
| expr_267 | ExprNode | (unique, 0x282300, 8) (unique, 0x1000066a, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x670620 | 134 |
| expr_269 | ExprNode | (unique, 0x10000672, 8) (register, 0x4000, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x670620 | 135 |
| expr_271 | ExprNode | (unique, 0x10000186, 8) (unique, 0x1000067a, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x67062c | 136 |
| expr_273 | ExprNode | (unique, 0x1000068a, 8) (unique, 0x10000682, 8), (const, 0x1a0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x67062c | 137 |
| expr_275 | ExprNode | (unique, 0x100006aa, 8) (unique, 0x100006a2, 8), (const, 0x1b0, 8) | — | — |
| stmt_276 | StmtNode | store | 0x67062c | 138 |
| expr_277 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ee, 8), (const, 0xafaeadacabaaa9a8, 8) | — | — |
| stmt_278 | StmtNode | store | 0x67062c | 139 |
| expr_279 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0xa7a6a5a4a3a2a1a0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x67062c | 140 |
| expr_281 | ExprNode | (unique, 0x1000069a, 8) (unique, 0x10000692, 8), (const, 0x1a8, 8) | — | — |
| stmt_282 | StmtNode | store | 0x67062c | 141 |
| expr_283 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000116, 8), (const, 0xbfbebdbcbbbab9b8, 8) | — | — |
| stmt_284 | StmtNode | store | 0x67062c | 142 |
| expr_285 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0xb7b6b5b4b3b2b1b0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x67062c | 143 |
| expr_287 | ExprNode | (unique, 0x100006ba, 8) (unique, 0x100006b2, 8), (const, 0x1b8, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x67062c | 144 |
| expr_289 | ExprNode | (unique, 0x10000682, 8) (register, 0x4000, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x67062c | 145 |
| expr_291 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000068a, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x67062c | 146 |
| expr_293 | ExprNode | (unique, 0x10000692, 8) (register, 0x4000, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x67062c | 147 |
| expr_295 | ExprNode | (unique, 0x100000ee, 8) (unique, 0x1000069a, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x67062c | 148 |
| expr_297 | ExprNode | (unique, 0x100006a2, 8) (register, 0x4000, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x67062c | 149 |
| expr_299 | ExprNode | (unique, 0x282300, 8) (unique, 0x100006aa, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x67062c | 150 |
| expr_301 | ExprNode | (unique, 0x100006b2, 8) (register, 0x4000, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x67062c | 151 |
| expr_303 | ExprNode | (unique, 0x10000116, 8) (unique, 0x100006ba, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x670634 | 152 |
| expr_305 | ExprNode | (unique, 0x100006ca, 8) (unique, 0x100006c2, 8), (const, 0x200, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x670634 | 153 |
| expr_307 | ExprNode | (unique, 0x100006c2, 8) (register, 0x4000, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x670634 | 154 |
| expr_309 | ExprNode | (unique, 0x23700, 8) (unique, 0x100006ca, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x670640 | 155 |
| expr_311 | ExprNode | (unique, 0x100006da, 8) (unique, 0x100006d2, 8), (const, 0x160, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x670640 | 156 |
| expr_313 | ExprNode | (unique, 0x100006fa, 8) (unique, 0x100006f2, 8), (const, 0x170, 8) | — | — |
| stmt_314 | StmtNode | store | 0x670640 | 157 |
| expr_315 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000196, 8), (const, 0x6f6e6d6c6b6a6968, 8) | — | — |
| stmt_316 | StmtNode | store | 0x670640 | 158 |
| expr_317 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x6766656463626160, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x670640 | 159 |
| expr_319 | ExprNode | (unique, 0x100006ea, 8) (unique, 0x100006e2, 8), (const, 0x168, 8) | — | — |
| stmt_320 | StmtNode | store | 0x670640 | 160 |
| expr_321 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a6, 8), (const, 0x7f7e7d7c7b7a7978, 8) | — | — |
| stmt_322 | StmtNode | store | 0x670640 | 161 |
| expr_323 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x7776757473727170, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x670640 | 162 |
| expr_325 | ExprNode | (unique, 0x1000070a, 8) (unique, 0x10000702, 8), (const, 0x178, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x670640 | 163 |
| expr_327 | ExprNode | (unique, 0x100006d2, 8) (register, 0x4000, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x670640 | 164 |
| expr_329 | ExprNode | (unique, 0xef00, 8) (unique, 0x100006da, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x670640 | 165 |
| expr_331 | ExprNode | (unique, 0x100006e2, 8) (register, 0x4000, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x670640 | 166 |
| expr_333 | ExprNode | (unique, 0x10000196, 8) (unique, 0x100006ea, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x670640 | 167 |
| expr_335 | ExprNode | (unique, 0x100006f2, 8) (register, 0x4000, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x670640 | 168 |
| expr_337 | ExprNode | (unique, 0x282300, 8) (unique, 0x100006fa, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x670640 | 169 |
| expr_339 | ExprNode | (unique, 0x10000702, 8) (register, 0x4000, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x670640 | 170 |
| expr_341 | ExprNode | (unique, 0x100001a6, 8) (unique, 0x1000070a, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x670644 | 171 |
| expr_343 | ExprNode | (unique, 0x1000071a, 8) (unique, 0x10000712, 8), (const, 0x180, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x670644 | 172 |
| expr_345 | ExprNode | (unique, 0x1000073a, 8) (unique, 0x10000732, 8), (const, 0x190, 8) | — | — |
| stmt_346 | StmtNode | store | 0x670644 | 173 |
| expr_347 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b6, 8), (const, 0x8f8e8d8c8b8a8988, 8) | — | — |
| stmt_348 | StmtNode | store | 0x670644 | 174 |
| expr_349 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x8786858483828180, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x670644 | 175 |
| expr_351 | ExprNode | (unique, 0x1000072a, 8) (unique, 0x10000722, 8), (const, 0x188, 8) | — | — |
| stmt_352 | StmtNode | store | 0x670644 | 176 |
| expr_353 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c6, 8), (const, 0x9f9e9d9c9b9a9998, 8) | — | — |
| stmt_354 | StmtNode | store | 0x670644 | 177 |
| expr_355 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x9796959493929190, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x670644 | 178 |
| expr_357 | ExprNode | (unique, 0x1000074a, 8) (unique, 0x10000742, 8), (const, 0x198, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x670644 | 179 |
| expr_359 | ExprNode | (unique, 0x10000712, 8) (register, 0x4000, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x670644 | 180 |
| expr_361 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000071a, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x670644 | 181 |
| expr_363 | ExprNode | (unique, 0x10000722, 8) (register, 0x4000, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x670644 | 182 |
| expr_365 | ExprNode | (unique, 0x100001b6, 8) (unique, 0x1000072a, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x670644 | 183 |
| expr_367 | ExprNode | (unique, 0x10000732, 8) (register, 0x4000, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x670644 | 184 |
| expr_369 | ExprNode | (unique, 0x282300, 8) (unique, 0x1000073a, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x670644 | 185 |
| expr_371 | ExprNode | (unique, 0x10000742, 8) (register, 0x4000, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x670644 | 186 |
| expr_373 | ExprNode | (unique, 0x100001c6, 8) (unique, 0x1000074a, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x670648 | 187 |
| expr_375 | ExprNode | (unique, 0x1000075a, 8) (unique, 0x10000752, 8), (const, 0x1c0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x670648 | 188 |
| expr_377 | ExprNode | (unique, 0x1000077a, 8) (unique, 0x10000772, 8), (const, 0x1d0, 8) | — | — |
| stmt_378 | StmtNode | store | 0x670648 | 189 |
| expr_379 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000136, 8), (const, 0xcfcecdcccbcac9c8, 8) | — | — |
| stmt_380 | StmtNode | store | 0x670648 | 190 |
| expr_381 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0xc7c6c5c4c3c2c1c0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x670648 | 191 |
| expr_383 | ExprNode | (unique, 0x1000076a, 8) (unique, 0x10000762, 8), (const, 0x1c8, 8) | — | — |
| stmt_384 | StmtNode | store | 0x670648 | 192 |
| expr_385 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000156, 8), (const, 0xdfdedddcdbdad9d8, 8) | — | — |
| stmt_386 | StmtNode | store | 0x670648 | 193 |
| expr_387 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0xd7d6d5d4d3d2d1d0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x670648 | 194 |
| expr_389 | ExprNode | (unique, 0x1000078a, 8) (unique, 0x10000782, 8), (const, 0x1d8, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x670648 | 195 |
| expr_391 | ExprNode | (unique, 0x10000752, 8) (register, 0x4000, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x670648 | 196 |
| expr_393 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000075a, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x670648 | 197 |
| expr_395 | ExprNode | (unique, 0x10000762, 8) (register, 0x4000, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x670648 | 198 |
| expr_397 | ExprNode | (unique, 0x10000136, 8) (unique, 0x1000076a, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x670648 | 199 |
| expr_399 | ExprNode | (unique, 0x10000772, 8) (register, 0x4000, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x670648 | 200 |
| expr_401 | ExprNode | (unique, 0x282300, 8) (unique, 0x1000077a, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x670648 | 201 |
| expr_403 | ExprNode | (unique, 0x10000782, 8) (register, 0x4000, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x670648 | 202 |
| expr_405 | ExprNode | (unique, 0x10000156, 8) (unique, 0x1000078a, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x67064c | 203 |
| expr_407 | ExprNode | (unique, 0x1000079a, 8) (unique, 0x10000792, 8), (const, 0x1e0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x67064c | 204 |
| expr_409 | ExprNode | (unique, 0x100007ba, 8) (unique, 0x100007b2, 8), (const, 0x1f0, 8) | — | — |
| stmt_410 | StmtNode | store | 0x67064c | 205 |
| expr_411 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f6, 8), (const, 0xfffefdfcfbfaf9f8, 8) | — | — |
| stmt_412 | StmtNode | store | 0x67064c | 206 |
| expr_413 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0xf7f6f5f4f3f2f1f0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x67064c | 207 |
| expr_415 | ExprNode | (unique, 0x100007ca, 8) (unique, 0x100007c2, 8), (const, 0x1f8, 8) | — | — |
| stmt_416 | StmtNode | store | 0x67064c | 208 |
| expr_417 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000176, 8), (const, 0xefeeedecebeae9e8, 8) | — | — |
| stmt_418 | StmtNode | store | 0x67064c | 209 |
| expr_419 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0xe7e6e5e4e3e2e1e0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x67064c | 210 |
| expr_421 | ExprNode | (unique, 0x100007aa, 8) (unique, 0x100007a2, 8), (const, 0x1e8, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x67064c | 211 |
| expr_423 | ExprNode | (unique, 0x10000792, 8) (register, 0x4000, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x67064c | 212 |
| expr_425 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000079a, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x67064c | 213 |
| expr_427 | ExprNode | (unique, 0x100007a2, 8) (register, 0x4000, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x67064c | 214 |
| expr_429 | ExprNode | (unique, 0x10000176, 8) (unique, 0x100007aa, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x67064c | 215 |
| expr_431 | ExprNode | (unique, 0x100007b2, 8) (register, 0x4000, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x67064c | 216 |
| expr_433 | ExprNode | (unique, 0x282300, 8) (unique, 0x100007ba, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x67064c | 217 |
| expr_435 | ExprNode | (unique, 0x100007c2, 8) (register, 0x4000, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x67064c | 218 |
| expr_437 | ExprNode | (unique, 0x100000f6, 8) (unique, 0x100007ca, 8) | — | — |
| stmt_438 | StmtNode | call | 0x670650 | 219 |
| expr_439 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0xff, 4), (const, 0x18... | — | — |
| stmt_440 | StmtNode | assignment | 0x670654 | 220 |
| expr_441 | ExprNode | (unique, 0x100007da, 8) (unique, 0x100007d2, 8), (const, 0x380, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x670654 | 221 |
| expr_443 | ExprNode | (unique, 0x100007d2, 8) (register, 0x4000, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x670654 | 222 |
| expr_445 | ExprNode | (unique, 0x23700, 8) (unique, 0x100007da, 8) | — | — |
| stmt_446 | StmtNode | call | 0x670660 | 223 |
| expr_447 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x180... | — | — |
| stmt_448 | StmtNode | load | 0x670664 | 224 |
| expr_449 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x670664 | 225 |
| expr_451 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x188, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x670668 | 226 |
| expr_453 | ExprNode | (unique, 0x100007ea, 8) (unique, 0x100007e2, 8), (const, 0x500, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x670668 | 227 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6704c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6704c0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x6704d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000020d, 8) | exact |
| 3 | 0x6704d0 | (unique, 0x1000020d, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000020d, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6704d4 | (register, 0x4000, 8) = (register, 0x4040, 8)((unique, 0x10000586, 8), (const, 0x1, 4), (const, 0x30, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (unique, 0x10000586, 8), (const, 0x1, 4), (c... | inferred |
| 5 | 0x6704d4 | (unique, 0x10000586, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000586, 8) | (register, 0x4000, 8) | inferred |
| 6 | 0x6704f0 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 7 | 0x6704f0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x200, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x200, 8) | inferred |
| 8 | 0x6704f4 | *((unique, 0x100000de, 8)) = (unique, 0x100001f5, 8) |  | (const, 0x1b1, 4), (unique, 0x100000de, 8), (unique, 0x100001f5, 8) | exact |
| 9 | 0x6704f4 | *((unique, 0x1000021d, 8)) = (unique, 0x100001ed, 8) |  | (const, 0x1b1, 4), (unique, 0x1000021d, 8), (unique, 0x100001ed, 8) | exact |
| 10 | 0x6704f4 | (unique, 0x100001ed, 8) = ptrsub((const, 0x0, 8), (const, 0x6708c0, 8)) | (unique, 0x100001ed, 8) | (const, 0x0, 8), (const, 0x6708c0, 8) | inferred |
| 11 | 0x6704f4 | (unique, 0x100001f5, 8) = ptrsub((const, 0x0, 8), (const, 0x670a7c, 8)) | (unique, 0x100001f5, 8) | (const, 0x0, 8), (const, 0x670a7c, 8) | inferred |
| 12 | 0x6704f4 | (unique, 0x1000021d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000021d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6704f4 | (unique, 0x100000de, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100000de, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 14 | 0x6704f8 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 15 | 0x6704f8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 16 | 0x6704fc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x6704fc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 18 | 0x670500 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x670500 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x200, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x200, 8) | inferred |
| 20 | 0x670504 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0xca, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xca, 4) | inferred |
| 21 | 0x670508 | if ((register, 0x108, 1)) goto (ram, 0x670534, 1) |  | (ram, 0x670534, 1), (register, 0x108, 1) | inferred |
| 22 | 0x67050c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000245, 8) | exact |
| 23 | 0x67050c | (unique, 0x10000245, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000245, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x670518 | *((unique, 0xc000, 8)) = (const, 0x14, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x14, 4) | exact |
| 25 | 0x670518 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 26 | 0x67051c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 27 | 0x67051c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 28 | 0x670520 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000255, 8) | exact |
| 29 | 0x670520 | (unique, 0x10000255, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000255, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x670524 | *((unique, 0x1000058e, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000058e, 8), (unique, 0x48f00, 4) | exact |
| 31 | 0x670524 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x2c, 8) | inferred |
| 32 | 0x670524 | (unique, 0x1000058e, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 4)) | (unique, 0x1000058e, 8) | (unique, 0xc000, 8), (const, 0x0, 4) | inferred |
| 33 | 0x670528 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000025d, 8) | exact |
| 34 | 0x670528 | (unique, 0x1000025d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000025d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x67052c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100004d8, 8) | exact |
| 36 | 0x67052c | (unique, 0x100004d8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100004d8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 37 | 0x670530 | (register, 0x4040, 8)((unique, 0x10000596, 8)) |  | (register, 0x4040, 8), (unique, 0x10000596, 8) | inferred |
| 38 | 0x670530 | (unique, 0x10000596, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000596, 8) | (register, 0x4000, 8) | inferred |
| 39 | 0x670534 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 40 | 0x670534 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 41 | 0x670534 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 42 | 0x670534 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 43 | 0x670538 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 44 | 0x670538 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 45 | 0x670544 | *((unique, 0xef00, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4) | exact |
| 46 | 0x670544 | *((unique, 0x73e00, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | exact |
| 47 | 0x670544 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 48 | 0x670544 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 49 | 0x670550 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 50 | 0x670554 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 51 | 0x670558 | (unique, 0xb700, 8) = int_sext((unique, 0x1000059e, 4)) | (unique, 0xb700, 8) | (unique, 0x1000059e, 4) | inferred |
| 52 | 0x670558 | (unique, 0xb900, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xb900, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 53 | 0x670558 | (unique, 0x22800, 8) = ptradd((unique, 0x100001fd, 8), (unique, 0xb900, 8), (const, 0x1, 8)) | (unique, 0x22800, 8) | (unique, 0x100001fd, 8), (unique, 0xb900, 8), (const, 0x1, 8) | inferred |
| 54 | 0x670558 | (unique, 0x100001fd, 8) = ptrsub((const, 0x0, 8), (const, 0x85acb0, 8)) | (unique, 0x100001fd, 8) | (const, 0x0, 8), (const, 0x85acb0, 8) | inferred |
| 55 | 0x670558 | (unique, 0x1000059e, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x1000059e, 4) | (unique, 0x78c00, 4) | inferred |
| 56 | 0x67055c | (register, 0x105, 1) = int_less((const, 0x4, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x4, 4), (unique, 0x78c00, 4) | inferred |
| 57 | 0x670560 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 58 | 0x670560 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x62, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x62, 8) | inferred |
| 59 | 0x670564 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 60 | 0x670564 | (unique, 0x3b500, 8) = phi((unique, 0x10000572, 8), (unique, 0x1000057a, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000572, 8), (unique, 0x1000057a, 8) | inferred |
| 61 | 0x670564 | (unique, 0x10000572, 8) = copy((unique, 0x100005a2, 8)) | (unique, 0x10000572, 8) | (unique, 0x100005a2, 8) | inferred |
| 62 | 0x670564 | (unique, 0x1000057a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000057a, 8) | (unique, 0x23700, 8) | inferred |
| 63 | 0x670564 | (unique, 0x100005a2, 8) = cast((unique, 0x22800, 8)) | (unique, 0x100005a2, 8) | (unique, 0x22800, 8) | inferred |
| 64 | 0x670568 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 65 | 0x67056c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 66 | 0x67056c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 67 | 0x670570 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 68 | 0x670574 | *((unique, 0xc000, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | exact |
| 69 | 0x670574 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x84, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x84, 8) | inferred |
| 70 | 0x670578 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 71 | 0x670578 | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 72 | 0x670578 | (unique, 0x3c500, 4) = phi((unique, 0x10000582, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (unique, 0x10000582, 4), (unique, 0x3c500, 4) | inferred |
| 73 | 0x670578 | (unique, 0x10000582, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x10000582, 4) | (unique, 0x48f00, 4) | inferred |
| 74 | 0x67057c | *((unique, 0xef00, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48f00, 4) | exact |
| 75 | 0x67057c | *((unique, 0x73e00, 8)) = (unique, 0x3c500, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x3c500, 4) | exact |
| 76 | 0x67057c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x7c, 8) | inferred |
| 77 | 0x67057c | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 78 | 0x670580 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002bd, 8) | exact |
| 79 | 0x670580 | (unique, 0x100002bd, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100002bd, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 80 | 0x670588 | (register, 0x4000, 8) = (register, 0x4040, 8)((unique, 0x100005aa, 8), (const, 0x1, 4), (const, 0x580, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (unique, 0x100005aa, 8), (const, 0x1, 4), (c... | inferred |
| 81 | 0x670588 | (unique, 0x100005aa, 8) = cast((register, 0x4000, 8)) | (unique, 0x100005aa, 8) | (register, 0x4000, 8) | inferred |
| 82 | 0x670590 | (unique, 0x100005ba, 8) = (unique, 0x100005b2, 8) + (const, 0x100, 8) | (unique, 0x100005ba, 8) | (unique, 0x100005b2, 8), (const, 0x100, 8) | exact |
| 83 | 0x670590 | (unique, 0x100005b2, 8) = cast((register, 0x4000, 8)) | (unique, 0x100005b2, 8) | (register, 0x4000, 8) | inferred |
| 84 | 0x670590 | (unique, 0x23700, 8) = cast((unique, 0x100005ba, 8)) | (unique, 0x23700, 8) | (unique, 0x100005ba, 8) | inferred |
| 85 | 0x67059c | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 86 | 0x67059c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x188, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x188, 8) | inferred |
| 87 | 0x6705a0 | (ram, 0x31fff0, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x100, 8)) |  | (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 88 | 0x6705f8 | (unique, 0x100005ca, 8) = (unique, 0x100005c2, 8) + (const, 0x100, 8) | (unique, 0x100005ca, 8) | (unique, 0x100005c2, 8), (const, 0x100, 8) | exact |
| 89 | 0x6705f8 | (unique, 0x100005ea, 8) = (unique, 0x100005e2, 8) + (const, 0x110, 8) | (unique, 0x100005ea, 8) | (unique, 0x100005e2, 8), (const, 0x110, 8) | exact |
| 90 | 0x6705f8 | *((unique, 0x100000e6, 8)) = (const, 0xf0e0d0c0b0a0908, 8) |  | (const, 0x1b1, 4), (unique, 0x100000e6, 8), (const, 0xf0e0d0c0b0a09... | exact |
| 91 | 0x6705f8 | *((unique, 0xef00, 8)) = (const, 0x706050403020100, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x706050403020100, 8) | exact |
| 92 | 0x6705f8 | (unique, 0x100005da, 8) = (unique, 0x100005d2, 8) + (const, 0x108, 8) | (unique, 0x100005da, 8) | (unique, 0x100005d2, 8), (const, 0x108, 8) | exact |
| 93 | 0x6705f8 | *((unique, 0x1000010e, 8)) = (const, 0x1f1e1d1c1b1a1918, 8) |  | (const, 0x1b1, 4), (unique, 0x1000010e, 8), (const, 0x1f1e1d1c1b1a1... | exact |
| 94 | 0x6705f8 | *((unique, 0x282300, 8)) = (const, 0x1716151413121110, 8) |  | (const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x171615141312111... | exact |
| 95 | 0x6705f8 | (unique, 0x100005fa, 8) = (unique, 0x100005f2, 8) + (const, 0x118, 8) | (unique, 0x100005fa, 8) | (unique, 0x100005f2, 8), (const, 0x118, 8) | exact |
| 96 | 0x6705f8 | (unique, 0x100005c2, 8) = cast((register, 0x4000, 8)) | (unique, 0x100005c2, 8) | (register, 0x4000, 8) | inferred |
| 97 | 0x6705f8 | (unique, 0xef00, 8) = cast((unique, 0x100005ca, 8)) | (unique, 0xef00, 8) | (unique, 0x100005ca, 8) | inferred |
| 98 | 0x6705f8 | (unique, 0x100005d2, 8) = cast((register, 0x4000, 8)) | (unique, 0x100005d2, 8) | (register, 0x4000, 8) | inferred |
| 99 | 0x6705f8 | (unique, 0x100000e6, 8) = cast((unique, 0x100005da, 8)) | (unique, 0x100000e6, 8) | (unique, 0x100005da, 8) | inferred |
| 100 | 0x6705f8 | (unique, 0x100005e2, 8) = cast((register, 0x4000, 8)) | (unique, 0x100005e2, 8) | (register, 0x4000, 8) | inferred |
| 101 | 0x6705f8 | (unique, 0x282300, 8) = cast((unique, 0x100005ea, 8)) | (unique, 0x282300, 8) | (unique, 0x100005ea, 8) | inferred |
| 102 | 0x6705f8 | (unique, 0x100005f2, 8) = cast((register, 0x4000, 8)) | (unique, 0x100005f2, 8) | (register, 0x4000, 8) | inferred |
| 103 | 0x6705f8 | (unique, 0x1000010e, 8) = cast((unique, 0x100005fa, 8)) | (unique, 0x1000010e, 8) | (unique, 0x100005fa, 8) | inferred |
| 104 | 0x67060c | (unique, 0x1000060a, 8) = (unique, 0x10000602, 8) + (const, 0x120, 8) | (unique, 0x1000060a, 8) | (unique, 0x10000602, 8), (const, 0x120, 8) | exact |
| 105 | 0x67060c | (unique, 0x1000062a, 8) = (unique, 0x10000622, 8) + (const, 0x130, 8) | (unique, 0x1000062a, 8) | (unique, 0x10000622, 8), (const, 0x130, 8) | exact |
| 106 | 0x67060c | *((unique, 0x1000012e, 8)) = (const, 0x2f2e2d2c2b2a2928, 8) |  | (const, 0x1b1, 4), (unique, 0x1000012e, 8), (const, 0x2f2e2d2c2b2a2... | exact |
| 107 | 0x67060c | *((unique, 0xef00, 8)) = (const, 0x2726252423222120, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x2726252423222120, 8) | exact |
| 108 | 0x67060c | (unique, 0x1000061a, 8) = (unique, 0x10000612, 8) + (const, 0x128, 8) | (unique, 0x1000061a, 8) | (unique, 0x10000612, 8), (const, 0x128, 8) | exact |
| 109 | 0x67060c | *((unique, 0x1000014e, 8)) = (const, 0x3f3e3d3c3b3a3938, 8) |  | (const, 0x1b1, 4), (unique, 0x1000014e, 8), (const, 0x3f3e3d3c3b3a3... | exact |
| 110 | 0x67060c | *((unique, 0x282300, 8)) = (const, 0x3736353433323130, 8) |  | (const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x373635343332313... | exact |
| 111 | 0x67060c | (unique, 0x1000063a, 8) = (unique, 0x10000632, 8) + (const, 0x138, 8) | (unique, 0x1000063a, 8) | (unique, 0x10000632, 8), (const, 0x138, 8) | exact |
| 112 | 0x67060c | (unique, 0x10000602, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000602, 8) | (register, 0x4000, 8) | inferred |
| 113 | 0x67060c | (unique, 0xef00, 8) = cast((unique, 0x1000060a, 8)) | (unique, 0xef00, 8) | (unique, 0x1000060a, 8) | inferred |
| 114 | 0x67060c | (unique, 0x10000612, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000612, 8) | (register, 0x4000, 8) | inferred |
| 115 | 0x67060c | (unique, 0x1000012e, 8) = cast((unique, 0x1000061a, 8)) | (unique, 0x1000012e, 8) | (unique, 0x1000061a, 8) | inferred |
| 116 | 0x67060c | (unique, 0x10000622, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000622, 8) | (register, 0x4000, 8) | inferred |
| 117 | 0x67060c | (unique, 0x282300, 8) = cast((unique, 0x1000062a, 8)) | (unique, 0x282300, 8) | (unique, 0x1000062a, 8) | inferred |
| 118 | 0x67060c | (unique, 0x10000632, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000632, 8) | (register, 0x4000, 8) | inferred |
| 119 | 0x67060c | (unique, 0x1000014e, 8) = cast((unique, 0x1000063a, 8)) | (unique, 0x1000014e, 8) | (unique, 0x1000063a, 8) | inferred |
| 120 | 0x670620 | (unique, 0x1000064a, 8) = (unique, 0x10000642, 8) + (const, 0x140, 8) | (unique, 0x1000064a, 8) | (unique, 0x10000642, 8), (const, 0x140, 8) | exact |
| 121 | 0x670620 | (unique, 0x1000066a, 8) = (unique, 0x10000662, 8) + (const, 0x150, 8) | (unique, 0x1000066a, 8) | (unique, 0x10000662, 8), (const, 0x150, 8) | exact |
| 122 | 0x670620 | *((unique, 0x1000016e, 8)) = (const, 0x4f4e4d4c4b4a4948, 8) |  | (const, 0x1b1, 4), (unique, 0x1000016e, 8), (const, 0x4f4e4d4c4b4a4... | exact |
| 123 | 0x670620 | *((unique, 0xef00, 8)) = (const, 0x4746454443424140, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x4746454443424140, 8) | exact |
| 124 | 0x670620 | (unique, 0x1000065a, 8) = (unique, 0x10000652, 8) + (const, 0x148, 8) | (unique, 0x1000065a, 8) | (unique, 0x10000652, 8), (const, 0x148, 8) | exact |
| 125 | 0x670620 | *((unique, 0x10000186, 8)) = (const, 0x5f5e5d5c5b5a5958, 8) |  | (const, 0x1b1, 4), (unique, 0x10000186, 8), (const, 0x5f5e5d5c5b5a5... | exact |
| 126 | 0x670620 | *((unique, 0x282300, 8)) = (const, 0x5756555453525150, 8) |  | (const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x575655545352515... | exact |
| 127 | 0x670620 | (unique, 0x1000067a, 8) = (unique, 0x10000672, 8) + (const, 0x158, 8) | (unique, 0x1000067a, 8) | (unique, 0x10000672, 8), (const, 0x158, 8) | exact |
| 128 | 0x670620 | (unique, 0x10000642, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000642, 8) | (register, 0x4000, 8) | inferred |
| 129 | 0x670620 | (unique, 0xef00, 8) = cast((unique, 0x1000064a, 8)) | (unique, 0xef00, 8) | (unique, 0x1000064a, 8) | inferred |
| 130 | 0x670620 | (unique, 0x10000652, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000652, 8) | (register, 0x4000, 8) | inferred |
| 131 | 0x670620 | (unique, 0x1000016e, 8) = cast((unique, 0x1000065a, 8)) | (unique, 0x1000016e, 8) | (unique, 0x1000065a, 8) | inferred |
| 132 | 0x670620 | (unique, 0x10000662, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000662, 8) | (register, 0x4000, 8) | inferred |
| 133 | 0x670620 | (unique, 0x282300, 8) = cast((unique, 0x1000066a, 8)) | (unique, 0x282300, 8) | (unique, 0x1000066a, 8) | inferred |
| 134 | 0x670620 | (unique, 0x10000672, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000672, 8) | (register, 0x4000, 8) | inferred |
| 135 | 0x670620 | (unique, 0x10000186, 8) = cast((unique, 0x1000067a, 8)) | (unique, 0x10000186, 8) | (unique, 0x1000067a, 8) | inferred |
| 136 | 0x67062c | (unique, 0x1000068a, 8) = (unique, 0x10000682, 8) + (const, 0x1a0, 8) | (unique, 0x1000068a, 8) | (unique, 0x10000682, 8), (const, 0x1a0, 8) | exact |
| 137 | 0x67062c | (unique, 0x100006aa, 8) = (unique, 0x100006a2, 8) + (const, 0x1b0, 8) | (unique, 0x100006aa, 8) | (unique, 0x100006a2, 8), (const, 0x1b0, 8) | exact |
| 138 | 0x67062c | *((unique, 0x100000ee, 8)) = (const, 0xafaeadacabaaa9a8, 8) |  | (const, 0x1b1, 4), (unique, 0x100000ee, 8), (const, 0xafaeadacabaaa... | exact |
| 139 | 0x67062c | *((unique, 0xef00, 8)) = (const, 0xa7a6a5a4a3a2a1a0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0xa7a6a5a4a3a2a1a0, 8) | exact |
| 140 | 0x67062c | (unique, 0x1000069a, 8) = (unique, 0x10000692, 8) + (const, 0x1a8, 8) | (unique, 0x1000069a, 8) | (unique, 0x10000692, 8), (const, 0x1a8, 8) | exact |
| 141 | 0x67062c | *((unique, 0x10000116, 8)) = (const, 0xbfbebdbcbbbab9b8, 8) |  | (const, 0x1b1, 4), (unique, 0x10000116, 8), (const, 0xbfbebdbcbbbab... | exact |
| 142 | 0x67062c | *((unique, 0x282300, 8)) = (const, 0xb7b6b5b4b3b2b1b0, 8) |  | (const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0xb7b6b5b4b3b2b1b... | exact |
| 143 | 0x67062c | (unique, 0x100006ba, 8) = (unique, 0x100006b2, 8) + (const, 0x1b8, 8) | (unique, 0x100006ba, 8) | (unique, 0x100006b2, 8), (const, 0x1b8, 8) | exact |
| 144 | 0x67062c | (unique, 0x10000682, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000682, 8) | (register, 0x4000, 8) | inferred |
| 145 | 0x67062c | (unique, 0xef00, 8) = cast((unique, 0x1000068a, 8)) | (unique, 0xef00, 8) | (unique, 0x1000068a, 8) | inferred |
| 146 | 0x67062c | (unique, 0x10000692, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000692, 8) | (register, 0x4000, 8) | inferred |
| 147 | 0x67062c | (unique, 0x100000ee, 8) = cast((unique, 0x1000069a, 8)) | (unique, 0x100000ee, 8) | (unique, 0x1000069a, 8) | inferred |
| 148 | 0x67062c | (unique, 0x100006a2, 8) = cast((register, 0x4000, 8)) | (unique, 0x100006a2, 8) | (register, 0x4000, 8) | inferred |
| 149 | 0x67062c | (unique, 0x282300, 8) = cast((unique, 0x100006aa, 8)) | (unique, 0x282300, 8) | (unique, 0x100006aa, 8) | inferred |
| 150 | 0x67062c | (unique, 0x100006b2, 8) = cast((register, 0x4000, 8)) | (unique, 0x100006b2, 8) | (register, 0x4000, 8) | inferred |
| 151 | 0x67062c | (unique, 0x10000116, 8) = cast((unique, 0x100006ba, 8)) | (unique, 0x10000116, 8) | (unique, 0x100006ba, 8) | inferred |
| 152 | 0x670634 | (unique, 0x100006ca, 8) = (unique, 0x100006c2, 8) + (const, 0x200, 8) | (unique, 0x100006ca, 8) | (unique, 0x100006c2, 8), (const, 0x200, 8) | exact |
| 153 | 0x670634 | (unique, 0x100006c2, 8) = cast((register, 0x4000, 8)) | (unique, 0x100006c2, 8) | (register, 0x4000, 8) | inferred |
| 154 | 0x670634 | (unique, 0x23700, 8) = cast((unique, 0x100006ca, 8)) | (unique, 0x23700, 8) | (unique, 0x100006ca, 8) | inferred |
| 155 | 0x670640 | (unique, 0x100006da, 8) = (unique, 0x100006d2, 8) + (const, 0x160, 8) | (unique, 0x100006da, 8) | (unique, 0x100006d2, 8), (const, 0x160, 8) | exact |
| 156 | 0x670640 | (unique, 0x100006fa, 8) = (unique, 0x100006f2, 8) + (const, 0x170, 8) | (unique, 0x100006fa, 8) | (unique, 0x100006f2, 8), (const, 0x170, 8) | exact |
| 157 | 0x670640 | *((unique, 0x10000196, 8)) = (const, 0x6f6e6d6c6b6a6968, 8) |  | (const, 0x1b1, 4), (unique, 0x10000196, 8), (const, 0x6f6e6d6c6b6a6... | exact |
| 158 | 0x670640 | *((unique, 0xef00, 8)) = (const, 0x6766656463626160, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x6766656463626160, 8) | exact |
| 159 | 0x670640 | (unique, 0x100006ea, 8) = (unique, 0x100006e2, 8) + (const, 0x168, 8) | (unique, 0x100006ea, 8) | (unique, 0x100006e2, 8), (const, 0x168, 8) | exact |
| 160 | 0x670640 | *((unique, 0x100001a6, 8)) = (const, 0x7f7e7d7c7b7a7978, 8) |  | (const, 0x1b1, 4), (unique, 0x100001a6, 8), (const, 0x7f7e7d7c7b7a7... | exact |
| 161 | 0x670640 | *((unique, 0x282300, 8)) = (const, 0x7776757473727170, 8) |  | (const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x777675747372717... | exact |
| 162 | 0x670640 | (unique, 0x1000070a, 8) = (unique, 0x10000702, 8) + (const, 0x178, 8) | (unique, 0x1000070a, 8) | (unique, 0x10000702, 8), (const, 0x178, 8) | exact |
| 163 | 0x670640 | (unique, 0x100006d2, 8) = cast((register, 0x4000, 8)) | (unique, 0x100006d2, 8) | (register, 0x4000, 8) | inferred |
| 164 | 0x670640 | (unique, 0xef00, 8) = cast((unique, 0x100006da, 8)) | (unique, 0xef00, 8) | (unique, 0x100006da, 8) | inferred |
| 165 | 0x670640 | (unique, 0x100006e2, 8) = cast((register, 0x4000, 8)) | (unique, 0x100006e2, 8) | (register, 0x4000, 8) | inferred |
| 166 | 0x670640 | (unique, 0x10000196, 8) = cast((unique, 0x100006ea, 8)) | (unique, 0x10000196, 8) | (unique, 0x100006ea, 8) | inferred |
| 167 | 0x670640 | (unique, 0x100006f2, 8) = cast((register, 0x4000, 8)) | (unique, 0x100006f2, 8) | (register, 0x4000, 8) | inferred |
| 168 | 0x670640 | (unique, 0x282300, 8) = cast((unique, 0x100006fa, 8)) | (unique, 0x282300, 8) | (unique, 0x100006fa, 8) | inferred |
| 169 | 0x670640 | (unique, 0x10000702, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000702, 8) | (register, 0x4000, 8) | inferred |
| 170 | 0x670640 | (unique, 0x100001a6, 8) = cast((unique, 0x1000070a, 8)) | (unique, 0x100001a6, 8) | (unique, 0x1000070a, 8) | inferred |
| 171 | 0x670644 | (unique, 0x1000071a, 8) = (unique, 0x10000712, 8) + (const, 0x180, 8) | (unique, 0x1000071a, 8) | (unique, 0x10000712, 8), (const, 0x180, 8) | exact |
| 172 | 0x670644 | (unique, 0x1000073a, 8) = (unique, 0x10000732, 8) + (const, 0x190, 8) | (unique, 0x1000073a, 8) | (unique, 0x10000732, 8), (const, 0x190, 8) | exact |
| 173 | 0x670644 | *((unique, 0x100001b6, 8)) = (const, 0x8f8e8d8c8b8a8988, 8) |  | (const, 0x1b1, 4), (unique, 0x100001b6, 8), (const, 0x8f8e8d8c8b8a8... | exact |
| 174 | 0x670644 | *((unique, 0xef00, 8)) = (const, 0x8786858483828180, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x8786858483828180, 8) | exact |
| 175 | 0x670644 | (unique, 0x1000072a, 8) = (unique, 0x10000722, 8) + (const, 0x188, 8) | (unique, 0x1000072a, 8) | (unique, 0x10000722, 8), (const, 0x188, 8) | exact |
| 176 | 0x670644 | *((unique, 0x100001c6, 8)) = (const, 0x9f9e9d9c9b9a9998, 8) |  | (const, 0x1b1, 4), (unique, 0x100001c6, 8), (const, 0x9f9e9d9c9b9a9... | exact |
| 177 | 0x670644 | *((unique, 0x282300, 8)) = (const, 0x9796959493929190, 8) |  | (const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x979695949392919... | exact |
| 178 | 0x670644 | (unique, 0x1000074a, 8) = (unique, 0x10000742, 8) + (const, 0x198, 8) | (unique, 0x1000074a, 8) | (unique, 0x10000742, 8), (const, 0x198, 8) | exact |
| 179 | 0x670644 | (unique, 0x10000712, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000712, 8) | (register, 0x4000, 8) | inferred |
| 180 | 0x670644 | (unique, 0xef00, 8) = cast((unique, 0x1000071a, 8)) | (unique, 0xef00, 8) | (unique, 0x1000071a, 8) | inferred |
| 181 | 0x670644 | (unique, 0x10000722, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000722, 8) | (register, 0x4000, 8) | inferred |
| 182 | 0x670644 | (unique, 0x100001b6, 8) = cast((unique, 0x1000072a, 8)) | (unique, 0x100001b6, 8) | (unique, 0x1000072a, 8) | inferred |
| 183 | 0x670644 | (unique, 0x10000732, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000732, 8) | (register, 0x4000, 8) | inferred |
| 184 | 0x670644 | (unique, 0x282300, 8) = cast((unique, 0x1000073a, 8)) | (unique, 0x282300, 8) | (unique, 0x1000073a, 8) | inferred |
| 185 | 0x670644 | (unique, 0x10000742, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000742, 8) | (register, 0x4000, 8) | inferred |
| 186 | 0x670644 | (unique, 0x100001c6, 8) = cast((unique, 0x1000074a, 8)) | (unique, 0x100001c6, 8) | (unique, 0x1000074a, 8) | inferred |
| 187 | 0x670648 | (unique, 0x1000075a, 8) = (unique, 0x10000752, 8) + (const, 0x1c0, 8) | (unique, 0x1000075a, 8) | (unique, 0x10000752, 8), (const, 0x1c0, 8) | exact |
| 188 | 0x670648 | (unique, 0x1000077a, 8) = (unique, 0x10000772, 8) + (const, 0x1d0, 8) | (unique, 0x1000077a, 8) | (unique, 0x10000772, 8), (const, 0x1d0, 8) | exact |
| 189 | 0x670648 | *((unique, 0x10000136, 8)) = (const, 0xcfcecdcccbcac9c8, 8) |  | (const, 0x1b1, 4), (unique, 0x10000136, 8), (const, 0xcfcecdcccbcac... | exact |
| 190 | 0x670648 | *((unique, 0xef00, 8)) = (const, 0xc7c6c5c4c3c2c1c0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0xc7c6c5c4c3c2c1c0, 8) | exact |
| 191 | 0x670648 | (unique, 0x1000076a, 8) = (unique, 0x10000762, 8) + (const, 0x1c8, 8) | (unique, 0x1000076a, 8) | (unique, 0x10000762, 8), (const, 0x1c8, 8) | exact |
| 192 | 0x670648 | *((unique, 0x10000156, 8)) = (const, 0xdfdedddcdbdad9d8, 8) |  | (const, 0x1b1, 4), (unique, 0x10000156, 8), (const, 0xdfdedddcdbdad... | exact |
| 193 | 0x670648 | *((unique, 0x282300, 8)) = (const, 0xd7d6d5d4d3d2d1d0, 8) |  | (const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0xd7d6d5d4d3d2d1d... | exact |
| 194 | 0x670648 | (unique, 0x1000078a, 8) = (unique, 0x10000782, 8) + (const, 0x1d8, 8) | (unique, 0x1000078a, 8) | (unique, 0x10000782, 8), (const, 0x1d8, 8) | exact |
| 195 | 0x670648 | (unique, 0x10000752, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000752, 8) | (register, 0x4000, 8) | inferred |
| 196 | 0x670648 | (unique, 0xef00, 8) = cast((unique, 0x1000075a, 8)) | (unique, 0xef00, 8) | (unique, 0x1000075a, 8) | inferred |
| 197 | 0x670648 | (unique, 0x10000762, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000762, 8) | (register, 0x4000, 8) | inferred |
| 198 | 0x670648 | (unique, 0x10000136, 8) = cast((unique, 0x1000076a, 8)) | (unique, 0x10000136, 8) | (unique, 0x1000076a, 8) | inferred |
| 199 | 0x670648 | (unique, 0x10000772, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000772, 8) | (register, 0x4000, 8) | inferred |
| 200 | 0x670648 | (unique, 0x282300, 8) = cast((unique, 0x1000077a, 8)) | (unique, 0x282300, 8) | (unique, 0x1000077a, 8) | inferred |
| 201 | 0x670648 | (unique, 0x10000782, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000782, 8) | (register, 0x4000, 8) | inferred |
| 202 | 0x670648 | (unique, 0x10000156, 8) = cast((unique, 0x1000078a, 8)) | (unique, 0x10000156, 8) | (unique, 0x1000078a, 8) | inferred |
| 203 | 0x67064c | (unique, 0x1000079a, 8) = (unique, 0x10000792, 8) + (const, 0x1e0, 8) | (unique, 0x1000079a, 8) | (unique, 0x10000792, 8), (const, 0x1e0, 8) | exact |
| 204 | 0x67064c | (unique, 0x100007ba, 8) = (unique, 0x100007b2, 8) + (const, 0x1f0, 8) | (unique, 0x100007ba, 8) | (unique, 0x100007b2, 8), (const, 0x1f0, 8) | exact |
| 205 | 0x67064c | *((unique, 0x100000f6, 8)) = (const, 0xfffefdfcfbfaf9f8, 8) |  | (const, 0x1b1, 4), (unique, 0x100000f6, 8), (const, 0xfffefdfcfbfaf... | exact |
| 206 | 0x67064c | *((unique, 0x282300, 8)) = (const, 0xf7f6f5f4f3f2f1f0, 8) |  | (const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0xf7f6f5f4f3f2f1f... | exact |
| 207 | 0x67064c | (unique, 0x100007ca, 8) = (unique, 0x100007c2, 8) + (const, 0x1f8, 8) | (unique, 0x100007ca, 8) | (unique, 0x100007c2, 8), (const, 0x1f8, 8) | exact |
| 208 | 0x67064c | *((unique, 0x10000176, 8)) = (const, 0xefeeedecebeae9e8, 8) |  | (const, 0x1b1, 4), (unique, 0x10000176, 8), (const, 0xefeeedecebeae... | exact |
| 209 | 0x67064c | *((unique, 0xef00, 8)) = (const, 0xe7e6e5e4e3e2e1e0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0xe7e6e5e4e3e2e1e0, 8) | exact |
| 210 | 0x67064c | (unique, 0x100007aa, 8) = (unique, 0x100007a2, 8) + (const, 0x1e8, 8) | (unique, 0x100007aa, 8) | (unique, 0x100007a2, 8), (const, 0x1e8, 8) | exact |
| 211 | 0x67064c | (unique, 0x10000792, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000792, 8) | (register, 0x4000, 8) | inferred |
| 212 | 0x67064c | (unique, 0xef00, 8) = cast((unique, 0x1000079a, 8)) | (unique, 0xef00, 8) | (unique, 0x1000079a, 8) | inferred |
| 213 | 0x67064c | (unique, 0x100007a2, 8) = cast((register, 0x4000, 8)) | (unique, 0x100007a2, 8) | (register, 0x4000, 8) | inferred |
| 214 | 0x67064c | (unique, 0x10000176, 8) = cast((unique, 0x100007aa, 8)) | (unique, 0x10000176, 8) | (unique, 0x100007aa, 8) | inferred |
| 215 | 0x67064c | (unique, 0x100007b2, 8) = cast((register, 0x4000, 8)) | (unique, 0x100007b2, 8) | (register, 0x4000, 8) | inferred |
| 216 | 0x67064c | (unique, 0x282300, 8) = cast((unique, 0x100007ba, 8)) | (unique, 0x282300, 8) | (unique, 0x100007ba, 8) | inferred |
| 217 | 0x67064c | (unique, 0x100007c2, 8) = cast((register, 0x4000, 8)) | (unique, 0x100007c2, 8) | (register, 0x4000, 8) | inferred |
| 218 | 0x67064c | (unique, 0x100000f6, 8) = cast((unique, 0x100007ca, 8)) | (unique, 0x100000f6, 8) | (unique, 0x100007ca, 8) | inferred |
| 219 | 0x670650 | (ram, 0x31fff0, 8)((unique, 0x23700, 8), (const, 0xff, 4), (const, 0x180, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0xff, 4), (const,... | inferred |
| 220 | 0x670654 | (unique, 0x100007da, 8) = (unique, 0x100007d2, 8) + (const, 0x380, 8) | (unique, 0x100007da, 8) | (unique, 0x100007d2, 8), (const, 0x380, 8) | exact |
| 221 | 0x670654 | (unique, 0x100007d2, 8) = cast((register, 0x4000, 8)) | (unique, 0x100007d2, 8) | (register, 0x4000, 8) | inferred |
| 222 | 0x670654 | (unique, 0x23700, 8) = cast((unique, 0x100007da, 8)) | (unique, 0x23700, 8) | (unique, 0x100007da, 8) | inferred |
| 223 | 0x670660 | (ram, 0x31fff0, 8)((unique, 0x23700, 8), (const, 0x0, 4), (const, 0x180, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, ... | inferred |
| 224 | 0x670664 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 225 | 0x670664 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x188, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x188, 8) | inferred |
| 226 | 0x670668 | (unique, 0x100007ea, 8) = (unique, 0x100007e2, 8) + (const, 0x500, 8) | (unique, 0x100007ea, 8) | (unique, 0x100007e2, 8), (const, 0x500, 8) | exact |
| 227 | 0x670668 | (unique, 0x100007e2, 8) = cast((register, 0x4000, 8)) | (unique, 0x100007e2, 8) | (register, 0x4000, 8) | inferred |
| 228 | 0x670668 | (unique, 0x23700, 8) = cast((unique, 0x100007ea, 8)) | (unique, 0x23700, 8) | (unique, 0x100007ea, 8) | inferred |
| 229 | 0x670670 | (ram, 0x31bd80, 8)((unique, 0x23700, 8), (register, 0x4008, 8), (const, 0x80, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (c... | inferred |
| 230 | 0x670674 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 231 | 0x670674 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 232 | 0x670674 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 233 | 0x670678 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 234 | 0x670678 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 235 | 0x670678 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x7c, 8) | inferred |
| 236 | 0x67067c | (register, 0x4040, 8) = int_mult((register, 0x4048, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4048, 8), (register, 0x4040, 8) | inferred |
| 237 | 0x670680 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0xffffffff00000000, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xffffffff00000000, 8) | inferred |
| 238 | 0x670684 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 239 | 0x670684 | if ((unique, 0x31600, 1)) goto (ram, 0x6706a4, 1) |  | (ram, 0x6706a4, 1), (unique, 0x31600, 1) | inferred |
| 240 | 0x670688 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002e5, 8) | exact |
| 241 | 0x670688 | (unique, 0x100002e5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002e5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 242 | 0x670694 | *((unique, 0xc000, 8)) = (const, 0x46, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x46, 4) | exact |
| 243 | 0x670694 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 244 | 0x670698 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002ed, 8) | exact |
| 245 | 0x670698 | (unique, 0x100002ed, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002ed, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 246 | 0x67069c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100004e8, 8) | exact |
| 247 | 0x67069c | (unique, 0x100004e8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100004e8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 248 | 0x6706a0 | (register, 0x4040, 8)((unique, 0x100007f2, 8)) |  | (register, 0x4040, 8), (unique, 0x100007f2, 8) | inferred |
| 249 | 0x6706a0 | (unique, 0x100007f2, 8) = cast((register, 0x4000, 8)) | (unique, 0x100007f2, 8) | (register, 0x4000, 8) | inferred |
| 250 | 0x6706a4 | *((unique, 0x100007fa, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100007fa, 8), (const, 0x0, 4) | exact |
| 251 | 0x6706a4 | (unique, 0xc000, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 252 | 0x6706a4 | (unique, 0x100002fd, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002fd, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 253 | 0x6706a4 | (unique, 0x100007fa, 8) = cast((unique, 0x100002fd, 8)) | (unique, 0x100007fa, 8) | (unique, 0x100002fd, 8) | inferred |
| 254 | 0x6706a8 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 255 | 0x6706a8 | (unique, 0x10000305, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000305, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 256 | 0x6706a8 | (unique, 0x1000030d, 8) = ptrsub((unique, 0x10000305, 8), (const, 0x0, 8)) | (unique, 0x1000030d, 8) | (unique, 0x10000305, 8), (const, 0x0, 8) | inferred |
| 257 | 0x6706a8 | (unique, 0x1000080a, 8) = (unique, 0x10000802, 8) + (const, 0x4, 8) | (unique, 0x1000080a, 8) | (unique, 0x10000802, 8), (const, 0x4, 8) | exact |
| 258 | 0x6706a8 | (unique, 0x10000802, 8) = cast((unique, 0x1000030d, 8)) | (unique, 0x10000802, 8) | (unique, 0x1000030d, 8) | inferred |
| 259 | 0x6706a8 | (unique, 0xbc00, 8) = cast((unique, 0x1000080a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000080a, 8) | inferred |
| 260 | 0x6706ac | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 261 | 0x6706ac | *((unique, 0x10000812, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000812, 8), (const, 0x0, 8) | exact |
| 262 | 0x6706ac | (unique, 0x1000031d, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000031d, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 263 | 0x6706ac | (unique, 0xef00, 8) = ptrsub((unique, 0x1000031d, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x1000031d, 8), (const, 0x8, 8) | inferred |
| 264 | 0x6706ac | (unique, 0x1000032d, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000032d, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 265 | 0x6706ac | (unique, 0x74100, 8) = ptrsub((unique, 0x1000032d, 8), (const, 0x10, 8)) | (unique, 0x74100, 8) | (unique, 0x1000032d, 8), (const, 0x10, 8) | inferred |
| 266 | 0x6706ac | (unique, 0x10000812, 8) = cast((unique, 0x74100, 8)) | (unique, 0x10000812, 8) | (unique, 0x74100, 8) | inferred |
| 267 | 0x6706b0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 268 | 0x6706b0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x62, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x62, 8) | inferred |
| 269 | 0x6706b4 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 270 | 0x6706b4 | if ((unique, 0x31500, 1)) goto (ram, 0x670718, 1) |  | (ram, 0x670718, 1), (unique, 0x31500, 1) | inferred |
| 271 | 0x6706b8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 272 | 0x6706b8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 273 | 0x6706bc | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 274 | 0x6706bc | if ((unique, 0x31300, 1)) goto (ram, 0x6706c8, 1) |  | (ram, 0x6706c8, 1), (unique, 0x31300, 1) | inferred |
| 275 | 0x6706c0 | *((unique, 0x10000542, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000542, 8), (const, 0x0, 1) | exact |
| 276 | 0x6706c0 | (unique, 0x10000542, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x10000542, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 277 | 0x6706c0 | (unique, 0x1000054a, 8) = ptrsub((register, 0x4000, 8), (const, 0x71, 8)) | (unique, 0x1000054a, 8) | (register, 0x4000, 8), (const, 0x71, 8) | inferred |
| 278 | 0x6706c0 | *((unique, 0x1000054a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000054a, 8), (const, 0x0, 1) | exact |
| 279 | 0x6706c4 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 280 | 0x6706c4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x72, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x72, 8) | inferred |
| 281 | 0x6706cc | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 282 | 0x6706cc | (register, 0x40a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x59, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (const, 0x59, 8) | inferred |
| 283 | 0x6706d0 | (unique, 0x31500, 1) = int_notequal((unique, 0x49f00, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x49f00, 1), (const, 0x0, 1) | inferred |
| 284 | 0x6706d0 | if ((unique, 0x31500, 1)) goto (ram, 0x6706f0, 1) |  | (ram, 0x6706f0, 1), (unique, 0x31500, 1) | inferred |
| 285 | 0x6706d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000365, 8) | exact |
| 286 | 0x6706d4 | (unique, 0x10000365, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000365, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 287 | 0x6706e0 | *((unique, 0xc000, 8)) = (const, 0x2f, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2f, 4) | exact |
| 288 | 0x6706e0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 289 | 0x6706e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000036d, 8) | exact |
| 290 | 0x6706e4 | (unique, 0x1000036d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000036d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 291 | 0x6706e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100004f8, 8) | exact |
| 292 | 0x6706e8 | (unique, 0x100004f8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100004f8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 293 | 0x6706ec | (register, 0x4040, 8)((unique, 0x1000081a, 8)) |  | (register, 0x4040, 8), (unique, 0x1000081a, 8) | inferred |
| 294 | 0x6706ec | (unique, 0x1000081a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000081a, 8) | (register, 0x4000, 8) | inferred |
| 295 | 0x6706f0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 296 | 0x6706f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x7c, 8) | inferred |
| 297 | 0x6706f4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 298 | 0x6706f8 | if ((register, 0x108, 1)) goto (ram, 0x670730, 1) |  | (ram, 0x670730, 1), (register, 0x108, 1) | inferred |
| 299 | 0x6706fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 300 | 0x6706fc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 301 | 0x670700 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 302 | 0x670700 | if ((unique, 0x31600, 1)) goto (ram, 0x670890, 1) |  | (ram, 0x670890, 1), (unique, 0x31600, 1) | inferred |
| 303 | 0x670708 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 304 | 0x670708 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x71, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x71, 8) | inferred |
| 305 | 0x67070c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 306 | 0x67070c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 307 | 0x670718 | *((unique, 0x10000552, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000552, 8), (const, 0x0, 1) | exact |
| 308 | 0x670718 | (unique, 0x10000552, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x10000552, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 309 | 0x670718 | (unique, 0x1000055a, 8) = ptrsub((register, 0x4000, 8), (const, 0x71, 8)) | (unique, 0x1000055a, 8) | (register, 0x4000, 8), (const, 0x71, 8) | inferred |
| 310 | 0x670718 | *((unique, 0x1000055a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000055a, 8), (const, 0x0, 1) | exact |
| 311 | 0x67071c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 312 | 0x67071c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x72, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x72, 8) | inferred |
| 313 | 0x670720 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x59, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x59, 8) | inferred |
| 314 | 0x670724 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 315 | 0x670728 | (unique, 0x100004bd, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x100004bd, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 316 | 0x670728 | if ((unique, 0x100004bd, 1)) goto (ram, 0x6707dc, 1) |  | (ram, 0x6707dc, 1), (unique, 0x100004bd, 1) | inferred |
| 317 | 0x670728 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 318 | 0x670734 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 319 | 0x670734 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x72, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x72, 8) | inferred |
| 320 | 0x670738 | *((unique, 0x10000562, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x10000562, 8), (const, 0x1, 1) | exact |
| 321 | 0x670738 | (unique, 0x10000562, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x10000562, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 322 | 0x670738 | (unique, 0x1000056a, 8) = ptrsub((register, 0x4000, 8), (const, 0x71, 8)) | (unique, 0x1000056a, 8) | (register, 0x4000, 8), (const, 0x71, 8) | inferred |
| 323 | 0x670738 | *((unique, 0x1000056a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000056a, 8), (const, 0x0, 1) | exact |
| 324 | 0x67073c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 325 | 0x67073c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 326 | 0x670740 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 327 | 0x670740 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 328 | 0x670748 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100003cd, 8) | exact |
| 329 | 0x670748 | (unique, 0x100003cd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003cd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 330 | 0x670754 | *((unique, 0xc000, 8)) = (const, 0x30, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x30, 4) | exact |
| 331 | 0x670754 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 332 | 0x670758 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100003d5, 8) | exact |
| 333 | 0x670758 | (unique, 0x100003d5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003d5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 334 | 0x67075c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000508, 8) | exact |
| 335 | 0x67075c | (unique, 0x10000508, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000508, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 336 | 0x670760 | (register, 0x4040, 8)((unique, 0x10000822, 8)) |  | (register, 0x4040, 8), (unique, 0x10000822, 8) | inferred |
| 337 | 0x670760 | (unique, 0x10000822, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000822, 8) | (register, 0x4000, 8) | inferred |
| 338 | 0x670764 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 339 | 0x670764 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x72, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x72, 8) | inferred |
| 340 | 0x670768 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 341 | 0x670768 | if ((unique, 0x31300, 1)) goto (ram, 0x670774, 1) |  | (ram, 0x670774, 1), (unique, 0x31300, 1) | inferred |
| 342 | 0x67076c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 343 | 0x67076c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x71, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x71, 8) | inferred |
| 344 | 0x670770 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 345 | 0x670770 | if ((unique, 0x31500, 1)) goto (ram, 0x670790, 1) |  | (ram, 0x670790, 1), (unique, 0x31500, 1) | inferred |
| 346 | 0x670774 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100003ed, 8) | exact |
| 347 | 0x670774 | (unique, 0x100003ed, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003ed, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 348 | 0x670780 | *((unique, 0xc000, 8)) = (const, 0x30, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x30, 4) | exact |
| 349 | 0x670780 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 350 | 0x670784 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100003f5, 8) | exact |
| 351 | 0x670784 | (unique, 0x100003f5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003f5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 352 | 0x670788 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000518, 8) | exact |
| 353 | 0x670788 | (unique, 0x10000518, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000518, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 354 | 0x67078c | (register, 0x4040, 8)((unique, 0x1000082a, 8)) |  | (register, 0x4040, 8), (unique, 0x1000082a, 8) | inferred |
| 355 | 0x67078c | (unique, 0x1000082a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000082a, 8) | (register, 0x4000, 8) | inferred |
| 356 | 0x670790 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 357 | 0x670798 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 358 | 0x670798 | (unique, 0x100003fd, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100003fd, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 359 | 0x670798 | (unique, 0x10000405, 8) = ptrsub((unique, 0x100003fd, 8), (const, 0x0, 8)) | (unique, 0x10000405, 8) | (unique, 0x100003fd, 8), (const, 0x0, 8) | inferred |
| 360 | 0x670798 | (unique, 0x1000083a, 8) = (unique, 0x10000832, 8) + (const, 0x4, 8) | (unique, 0x1000083a, 8) | (unique, 0x10000832, 8), (const, 0x4, 8) | exact |
| 361 | 0x670798 | (unique, 0x10000832, 8) = cast((unique, 0x10000405, 8)) | (unique, 0x10000832, 8) | (unique, 0x10000405, 8) | inferred |
| 362 | 0x670798 | (unique, 0xbc00, 8) = cast((unique, 0x1000083a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000083a, 8) | inferred |
| 363 | 0x67079c | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 364 | 0x67079c | if ((unique, 0x31500, 1)) goto (ram, 0x6707c0, 1) |  | (ram, 0x6707c0, 1), (unique, 0x31500, 1) | inferred |
| 365 | 0x6707a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000415, 8) | exact |
| 366 | 0x6707a0 | (unique, 0x10000415, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000415, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 367 | 0x6707ac | *((unique, 0xc000, 8)) = (const, 0x30, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x30, 4) | exact |
| 368 | 0x6707ac | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 369 | 0x6707b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000041d, 8) | exact |
| 370 | 0x6707b0 | (unique, 0x1000041d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000041d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 371 | 0x6707b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000528, 8) | exact |
| 372 | 0x6707b4 | (unique, 0x10000528, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000528, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 373 | 0x6707b8 | (register, 0x4040, 8)((unique, 0x10000842, 8)) |  | (register, 0x4040, 8), (unique, 0x10000842, 8) | inferred |
| 374 | 0x6707b8 | (unique, 0x10000842, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000842, 8) | (register, 0x4000, 8) | inferred |
| 375 | 0x6707bc | branch((ram, 0x6707d0, 1)) |  | (ram, 0x6707d0, 1) | inferred |
| 376 | 0x6707c4 | (ram, 0x328030, 8)((register, 0x4000, 8)) |  | (ram, 0x328030, 8), (register, 0x4000, 8) | inferred |
| 377 | 0x6707cc | (ram, 0x32a9f0, 8)((register, 0x4000, 8)) |  | (ram, 0x32a9f0, 8), (register, 0x4000, 8) | inferred |
| 378 | 0x6707d0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 379 | 0x6707d0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x72, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x72, 8) | inferred |
| 380 | 0x6707d8 | (ram, 0x324000, 8)((register, 0x4000, 8), (unique, 0x4a100, 1)) |  | (ram, 0x324000, 8), (register, 0x4000, 8), (unique, 0x4a100, 1) | inferred |
| 381 | 0x6707dc | (register, 0x40a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x59, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (const, 0x59, 8) | inferred |
| 382 | 0x6707e0 | (ram, 0x32ca90, 8)((register, 0x4000, 8)) |  | (ram, 0x32ca90, 8), (register, 0x4000, 8) | inferred |
| 383 | 0x6707e4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 384 | 0x6707e4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x129, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x129, 8) | inferred |
| 385 | 0x6707e8 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 386 | 0x6707e8 | if ((unique, 0x31500, 1)) goto (ram, 0x6707f8, 1) |  | (ram, 0x6707f8, 1), (unique, 0x31500, 1) | inferred |
| 387 | 0x6707ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000043d, 8) | exact |
| 388 | 0x6707ec | (unique, 0x1000043d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000043d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 389 | 0x6707f0 | (register, 0x4048, 4) = copy((const, 0x1, 4)) | (register, 0x4048, 4) | (const, 0x1, 4) | inferred |
| 390 | 0x6707f4 | branch((ram, 0x670808, 1)) |  | (ram, 0x670808, 1) | inferred |
| 391 | 0x6707f8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 392 | 0x6707f8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x128, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x128, 8) | inferred |
| 393 | 0x6707fc | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 394 | 0x6707fc | if ((unique, 0x31500, 1)) goto (ram, 0x670884, 1) |  | (ram, 0x670884, 1), (unique, 0x31500, 1) | inferred |
| 395 | 0x670800 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000044d, 8) | exact |
| 396 | 0x670800 | (unique, 0x1000044d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000044d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 397 | 0x670804 | (register, 0x4048, 4) = copy((const, 0x30, 4)) | (register, 0x4048, 4) | (const, 0x30, 4) | inferred |
| 398 | 0x670808 | *((unique, 0xc000, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | exact |
| 399 | 0x670808 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 400 | 0x670808 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 401 | 0x670808 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 402 | 0x67080c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000455, 8) | exact |
| 403 | 0x67080c | (unique, 0x10000455, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000455, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 404 | 0x670814 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000538, 8) | exact |
| 405 | 0x670814 | (unique, 0x10000538, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000538, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 406 | 0x670818 | (register, 0x4040, 8)((unique, 0x1000084a, 8)) |  | (register, 0x4040, 8), (unique, 0x1000084a, 8) | inferred |
| 407 | 0x670818 | (unique, 0x1000084a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000084a, 8) | (register, 0x4000, 8) | inferred |
| 408 | 0x67081c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 409 | 0x67081c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x220, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x220, 8) | inferred |
| 410 | 0x670820 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 411 | 0x670820 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 412 | 0x670824 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 413 | 0x670824 | if ((unique, 0x31500, 1)) goto (ram, 0x670830, 1) |  | (ram, 0x670830, 1), (unique, 0x31500, 1) | inferred |
| 414 | 0x670828 | (register, 0x4008, 1) = copy((const, 0x1, 1)) | (register, 0x4008, 1) | (const, 0x1, 1) | inferred |
| 415 | 0x67082c | branch((ram, 0x67083c, 1)) |  | (ram, 0x67083c, 1) | inferred |
| 416 | 0x670830 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 417 | 0x670830 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 418 | 0x670834 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 419 | 0x67083c | (register, 0x4008, 1) = phi((register, 0x4008, 1), (register, 0x108, 1)) | (register, 0x4008, 1) | (register, 0x4008, 1), (register, 0x108, 1) | inferred |
| 420 | 0x670840 | (ram, 0x31ac00, 8)((register, 0x4000, 8), (register, 0x4008, 1)) |  | (ram, 0x31ac00, 8), (register, 0x4000, 8), (register, 0x4008, 1) | inferred |
| 421 | 0x670844 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 422 | 0x670848 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 423 | 0x670848 | if ((unique, 0x31300, 1)) goto (ram, 0x670858, 1) |  | (ram, 0x670858, 1), (unique, 0x31300, 1) | inferred |
| 424 | 0x670854 | (ram, 0x320420, 8)((register, 0x4000, 8), (const, 0x0, 1)) |  | (ram, 0x320420, 8), (register, 0x4000, 8), (const, 0x0, 1) | inferred |
| 425 | 0x670858 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 426 | 0x670858 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 427 | 0x670860 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 428 | 0x670860 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 429 | 0x670864 | (register, 0x4040, 8)((unique, 0x10000852, 8)) |  | (register, 0x4040, 8), (unique, 0x10000852, 8) | inferred |
| 430 | 0x670864 | (unique, 0x10000852, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000852, 8) | (register, 0x4000, 8) | inferred |
| 431 | 0x670868 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 432 | 0x670868 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x220, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x220, 8) | inferred |
| 433 | 0x670878 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 434 | 0x670878 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 435 | 0x670880 | (register, 0x4008, 8)((register, 0x4000, 8)) |  | (register, 0x4008, 8), (register, 0x4000, 8) | inferred |
| 436 | 0x670880 | return  |  | (const, 0x1, 4) | inferred |
| 437 | 0x670888 | (ram, 0x3206c0, 8)((register, 0x4000, 8)) |  | (ram, 0x3206c0, 8), (register, 0x4000, 8) | inferred |
| 438 | 0x67088c | branch((ram, 0x67081c, 1)) |  | (ram, 0x67081c, 1) | inferred |
| 439 | 0x670890 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 440 | 0x670890 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 441 | 0x670894 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 442 | 0x670894 | if ((unique, 0x31500, 1)) goto (ram, 0x6708ac, 1) |  | (ram, 0x6708ac, 1), (unique, 0x31500, 1) | inferred |
| 443 | 0x67089c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 444 | 0x67089c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x72, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x72, 8) | inferred |
| 445 | 0x6708a0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 446 | 0x6708a0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 447 | 0x6708b0 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 448 | 0x6708b0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 449 | 0x6708b4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 450 | 0x6708b4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 451 | 0x6708b8 | (unique, 0x10000540, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x10000540, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 452 | 0x6708b8 | if ((unique, 0x10000540, 1)) goto (ram, 0x670748, 1) |  | (ram, 0x670748, 1), (unique, 0x10000540, 1) | inferred |
| 453 | 0x6708b8 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (... | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 44 | **Edges:** 62

```mermaid
flowchart TD
    BB0["Block 0\n0x6704ac\n0x670508"]
    BB1["Block 1\n0x67050c\n0x670530"]
    BB2["Block 2\n0x670534\n0x670564"]
    BB3["Block 3\n0x670564\n0x670564"]
    BB4["Block 4\n0x670564\n0x670578"]
    BB5["Block 5\n0x670578\n0x670578"]
    BB6["Block 6\n0x670578\n0x670684"]
    BB7["Block 7\n0x670688\n0x6706a0"]
    BB8["Block 8\n0x6706a4\n0x6706b4"]
    BB9["Block 9\n0x670718\n0x670728"]
    BB10["Block 10\n0x6706b8\n0x6706bc"]
    BB11["Block 11\n0x6706c0\n0x6706c4"]
    BB12["Block 12\n0x6706c8\n0x6706d0"]
    BB13["Block 13\n0x6706d4\n0x6706ec"]
    BB14["Block 14\n0x6706f0\n0x6706f8"]
    BB15["Block 15\n0x670730\n0x670744"]
    BB16["Block 16\n0x6706fc\n0x670700"]
    BB17["Block 17\n0x670704\n0x670710"]
    BB18["Block 18\n0x670890\n0x670894"]
    BB19["Block 19\n0x6708ac\n0x6708b8"]
    BB20["Block 20\n0x670898\n0x6708a4"]
    BB21["Block 21\n0x6708b8\n0x6708b8"]
    BB22["Block 22\n0x670748\n0x670760"]
    BB23["Block 23\n0x670764\n0x670768"]
    BB24["Block 24\n0x67076c\n0x670770"]
    BB25["Block 25\n0x670774\n0x67078c"]
    BB26["Block 26\n0x670790\n0x670794"]
    BB27["Block 27\n0x670728\n0x670728"]
    BB28["Block 28\n0x670798\n0x67079c"]
    BB29["Block 29\n0x6707c0\n0x6707cc"]
    BB30["Block 30\n0x6707a0\n0x6707bc"]
    BB31["Block 31\n0x6707d0\n0x6707d8"]
    BB32["Block 32\n0x6707dc\n0x6707e8"]
    BB33["Block 33\n0x6707f8\n0x6707fc"]
    BB34["Block 34\n0x670884\n0x67088c"]
    BB35["Block 35\n0x670800\n0x670804"]
    BB36["Block 36\n0x6707ec\n0x6707f4"]
    BB37["Block 37\n0x670808\n0x670818"]
    BB38["Block 38\n0x67081c\n0x670824"]
    BB39["Block 39\n0x670830\n0x670838"]
    BB40["Block 40\n0x670828\n0x67082c"]
    BB41["Block 41\n0x67083c\n0x670848"]
    BB42["Block 42\n0x67084c\n0x670854"]
    BB43["Block 43\n0x670858\n0x670880"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB27
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB21
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB21
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB32
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB36
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB38
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB41
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6704ac | 0x670508 | 0 | 2 |
| 1 | 0x67050c | 0x670530 | 1 | 1 |
| 2 | 0x670534 | 0x670564 | 2 | 2 |
| 3 | 0x670564 | 0x670564 | 1 | 1 |
| 4 | 0x670564 | 0x670578 | 2 | 2 |
| 5 | 0x670578 | 0x670578 | 1 | 1 |
| 6 | 0x670578 | 0x670684 | 2 | 2 |
| 7 | 0x670688 | 0x6706a0 | 1 | 1 |
| 8 | 0x6706a4 | 0x6706b4 | 2 | 2 |
| 9 | 0x670718 | 0x670728 | 1 | 1 |
| 10 | 0x6706b8 | 0x6706bc | 1 | 2 |
| 11 | 0x6706c0 | 0x6706c4 | 1 | 1 |
| 12 | 0x6706c8 | 0x6706d0 | 2 | 2 |
| 13 | 0x6706d4 | 0x6706ec | 1 | 1 |
| 14 | 0x6706f0 | 0x6706f8 | 2 | 2 |
| 15 | 0x670730 | 0x670744 | 1 | 1 |
| 16 | 0x6706fc | 0x670700 | 1 | 2 |
| 17 | 0x670704 | 0x670710 | 1 | 1 |
| 18 | 0x670890 | 0x670894 | 1 | 2 |
| 19 | 0x6708ac | 0x6708b8 | 1 | 1 |
| 20 | 0x670898 | 0x6708a4 | 1 | 1 |
| 21 | 0x6708b8 | 0x6708b8 | 4 | 2 |
| 22 | 0x670748 | 0x670760 | 1 | 1 |
| 23 | 0x670764 | 0x670768 | 2 | 2 |
| 24 | 0x67076c | 0x670770 | 1 | 2 |
| 25 | 0x670774 | 0x67078c | 2 | 1 |
| 26 | 0x670790 | 0x670794 | 2 | 1 |
| 27 | 0x670728 | 0x670728 | 2 | 2 |
| 28 | 0x670798 | 0x67079c | 1 | 2 |
| 29 | 0x6707c0 | 0x6707cc | 1 | 1 |
| 30 | 0x6707a0 | 0x6707bc | 1 | 1 |
| 31 | 0x6707d0 | 0x6707d8 | 2 | 1 |
| 32 | 0x6707dc | 0x6707e8 | 2 | 2 |
| 33 | 0x6707f8 | 0x6707fc | 1 | 2 |
| 34 | 0x670884 | 0x67088c | 1 | 1 |
| 35 | 0x670800 | 0x670804 | 1 | 1 |
| 36 | 0x6707ec | 0x6707f4 | 1 | 1 |
| 37 | 0x670808 | 0x670818 | 2 | 1 |
| 38 | 0x67081c | 0x670824 | 2 | 2 |
| 39 | 0x670830 | 0x670838 | 1 | 1 |
| 40 | 0x670828 | 0x67082c | 1 | 1 |
| 41 | 0x67083c | 0x670848 | 2 | 2 |
| 42 | 0x67084c | 0x670854 | 1 | 1 |
| 43 | 0x670858 | 0x670880 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 42 | **Edges:** 62

```mermaid
flowchart TD
    BB0["Block 0\n0x6704ac\n0x67050b"]
    BB1["Block 1\n0x67050c\n0x670533"]
    BB2["Block 2\n0x670534\n0x670687"]
    BB3["Block 3\n0x670688\n0x6706a3"]
    BB4["Block 4\n0x6706a4\n0x6706b7"]
    BB5["Block 5\n0x6706b8\n0x6706bf"]
    BB6["Block 6\n0x6706c0\n0x6706c7"]
    BB7["Block 7\n0x6706c8\n0x6706d3"]
    BB8["Block 8\n0x6706d4\n0x6706ef"]
    BB9["Block 9\n0x6706f0\n0x6706fb"]
    BB10["Block 10\n0x6706fc\n0x670703"]
    BB11["Block 11\n0x670704\n0x670713"]
    BB12["Block 12\n0x670714\n0x670717"]
    BB13["Block 13\n0x670718\n0x67072b"]
    BB14["Block 14\n0x67072c\n0x67072f"]
    BB15["Block 15\n0x670730\n0x670747"]
    BB16["Block 16\n0x670748\n0x670763"]
    BB17["Block 17\n0x670764\n0x67076b"]
    BB18["Block 18\n0x67076c\n0x670773"]
    BB19["Block 19\n0x670774\n0x67078f"]
    BB20["Block 20\n0x670790\n0x670797"]
    BB21["Block 21\n0x670798\n0x67079f"]
    BB22["Block 22\n0x6707a0\n0x6707bf"]
    BB23["Block 23\n0x6707c0\n0x6707cf"]
    BB24["Block 24\n0x6707d0\n0x6707db"]
    BB25["Block 25\n0x6707dc\n0x6707eb"]
    BB26["Block 26\n0x6707ec\n0x6707f7"]
    BB27["Block 27\n0x6707f8\n0x6707ff"]
    BB28["Block 28\n0x670800\n0x670807"]
    BB29["Block 29\n0x670808\n0x67081b"]
    BB30["Block 30\n0x67081c\n0x670827"]
    BB31["Block 31\n0x670828\n0x67082f"]
    BB32["Block 32\n0x670830\n0x67083b"]
    BB33["Block 33\n0x67083c\n0x67084b"]
    BB34["Block 34\n0x67084c\n0x670857"]
    BB35["Block 35\n0x670858\n0x670883"]
    BB36["Block 36\n0x670884\n0x67088f"]
    BB37["Block 37\n0x670890\n0x670897"]
    BB38["Block 38\n0x670898\n0x6708a7"]
    BB39["Block 39\n0x6708a8\n0x6708ab"]
    BB40["Block 40\n0x6708ac\n0x6708bb"]
    BB41["Block 41\n0x6708bc\n0x6708bf"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB13
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB15
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB37
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB16
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB17
    BB13 -->|"CONDITIONAL JUMP"| BB25
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB21
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB25
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB24
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB29
    BB27 -->|"CONDITIONAL JUMP"| BB36
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB33
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB36 -->|"UNCONDITIONAL JUMP"| BB30
    BB37 -->|"CONDITIONAL JUMP"| BB40
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB16
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"UNCONDITIONAL JUMP"| BB17
    BB40 -->|"CONDITIONAL JUMP"| BB16
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"UNCONDITIONAL JUMP"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6704ac | 0x67050b | 24 |
| 1 | 0x67050c | 0x670533 | 10 |
| 2 | 0x670534 | 0x670687 | 85 |
| 3 | 0x670688 | 0x6706a3 | 7 |
| 4 | 0x6706a4 | 0x6706b7 | 5 |
| 5 | 0x6706b8 | 0x6706bf | 2 |
| 6 | 0x6706c0 | 0x6706c7 | 2 |
| 7 | 0x6706c8 | 0x6706d3 | 3 |
| 8 | 0x6706d4 | 0x6706ef | 7 |
| 9 | 0x6706f0 | 0x6706fb | 3 |
| 10 | 0x6706fc | 0x670703 | 2 |
| 11 | 0x670704 | 0x670713 | 4 |
| 12 | 0x670714 | 0x670717 | 1 |
| 13 | 0x670718 | 0x67072b | 5 |
| 14 | 0x67072c | 0x67072f | 1 |
| 15 | 0x670730 | 0x670747 | 6 |
| 16 | 0x670748 | 0x670763 | 7 |
| 17 | 0x670764 | 0x67076b | 2 |
| 18 | 0x67076c | 0x670773 | 2 |
| 19 | 0x670774 | 0x67078f | 7 |
| 20 | 0x670790 | 0x670797 | 2 |
| 21 | 0x670798 | 0x67079f | 2 |
| 22 | 0x6707a0 | 0x6707bf | 8 |
| 23 | 0x6707c0 | 0x6707cf | 4 |
| 24 | 0x6707d0 | 0x6707db | 3 |
| 25 | 0x6707dc | 0x6707eb | 4 |
| 26 | 0x6707ec | 0x6707f7 | 3 |
| 27 | 0x6707f8 | 0x6707ff | 2 |
| 28 | 0x670800 | 0x670807 | 2 |
| 29 | 0x670808 | 0x67081b | 5 |
| 30 | 0x67081c | 0x670827 | 3 |
| 31 | 0x670828 | 0x67082f | 2 |
| 32 | 0x670830 | 0x67083b | 3 |
| 33 | 0x67083c | 0x67084b | 4 |
| 34 | 0x67084c | 0x670857 | 3 |
| 35 | 0x670858 | 0x670883 | 11 |
| 36 | 0x670884 | 0x67088f | 3 |
| 37 | 0x670890 | 0x670897 | 2 |
| 38 | 0x670898 | 0x6708a7 | 4 |
| 39 | 0x6708a8 | 0x6708ab | 1 |
| 40 | 0x6708ac | 0x6708bb | 4 |
| 41 | 0x6708bc | 0x6708bf | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 18 | 20 |
| 14 | 21 |
| 21 | 22 |
| 21 | 23 |
| 23 | 24 |
| 23 | 25 |
| 23 | 26 |
| 8 | 27 |
| 27 | 28 |
| 28 | 29 |
| 28 | 30 |
| 28 | 31 |
| 27 | 32 |
| 32 | 33 |
| 33 | 34 |
| 33 | 35 |
| 32 | 36 |
| 32 | 37 |
| 32 | 38 |
| 38 | 39 |
| 38 | 40 |
| 38 | 41 |
| 41 | 42 |
| 41 | 43 |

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
| global_write | addr: (unique, 0x100000de, 8) |
| global_write | addr: (unique, 0x1000021d, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000058e, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| global_write | addr: (unique, 0x100000e6, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x1000010e, 8) |
| global_write | addr: (unique, 0x282300, 8) |
| global_write | addr: (unique, 0x1000012e, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x1000014e, 8) |
| global_write | addr: (unique, 0x282300, 8) |
| global_write | addr: (unique, 0x1000016e, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x10000186, 8) |
| global_write | addr: (unique, 0x282300, 8) |
| global_write | addr: (unique, 0x100000ee, 8) |
| global_write | addr: (unique, 0xef00, 8) |

## Call Graph

```mermaid
flowchart LR
    jinit_master_decompress["jinit_master_decompress"]
    jinit_master_decompress_caller["jinit_master_decompress"]
    jinit_master_decompress_caller --> jinit_master_decompress
    None_callee[""]
    jinit_master_decompress --->|"indirect"| None_callee
    None_callee[""]
    jinit_master_decompress --->|"indirect"| None_callee
    None_callee[""]
    jinit_master_decompress --->|"indirect"| None_callee
    memset_callee["memset"]
    jinit_master_decompress -->|"call"| memset_callee
    memset_callee["memset"]
    jinit_master_decompress -->|"call"| memset_callee
    memset_callee["memset"]
    jinit_master_decompress -->|"call"| memset_callee
    memcpy_callee["memcpy"]
    jinit_master_decompress -->|"call"| memcpy_callee
    None_callee[""]
    jinit_master_decompress --->|"indirect"| None_callee
    None_callee[""]
    jinit_master_decompress --->|"indirect"| None_callee
    None_callee[""]
    jinit_master_decompress --->|"indirect"| None_callee
    None_callee[""]
    jinit_master_decompress --->|"indirect"| None_callee
    None_callee[""]
    jinit_master_decompress --->|"indirect"| None_callee
    jinit_color_deconverter_callee["jinit_color_deconverter"]
    jinit_master_decompress -->|"call"| jinit_color_deconverter_callee
    jinit_upsampler_callee["jinit_upsampler"]
    jinit_master_decompress -->|"call"| jinit_upsampler_callee
    jinit_d_post_controller_callee["jinit_d_post_controller"]
    jinit_master_decompress -->|"call"| jinit_d_post_controller_callee
    jinit_inverse_dct_callee["jinit_inverse_dct"]
    jinit_master_decompress -->|"call"| jinit_inverse_dct_callee
    None_callee[""]
    jinit_master_decompress --->|"indirect"| None_callee
    jinit_d_coef_controller_callee["jinit_d_coef_controller"]
    jinit_master_decompress -->|"call"| jinit_d_coef_controller_callee
    jinit_d_main_controller_callee["jinit_d_main_controller"]
    jinit_master_decompress -->|"call"| jinit_d_main_controller_callee
    None_callee[""]
    jinit_master_decompress --->|"indirect"| None_callee
    None_callee[""]
    jinit_master_decompress --->|"indirect"| None_callee
    jinit_huff_decoder_callee["jinit_huff_decoder"]
    jinit_master_decompress -->|"call"| jinit_huff_decoder_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `jinit_master_decompress` | `—` | `0x32b750` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6704d4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x670530` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x670588` | Yes | No |  |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x6705a0` | No | Yes | memset |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x670650` | No | Yes | memset |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x670660` | No | Yes | memset |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x670670` | No | Yes | memcpy |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6706a0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6706ec` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x670760` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x67078c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6707b8` | Yes | No |  |
| `jinit_color_deconverter` | `—` | `0x328030` | `0x6707c4` | No | Yes | jinit_color_deconverter |
| `jinit_upsampler` | `—` | `0x32a9f0` | `0x6707cc` | No | Yes | jinit_upsampler |
| `jinit_d_post_controller` | `—` | `0x324000` | `0x6707d8` | No | Yes | jinit_d_post_controller |
| `jinit_inverse_dct` | `—` | `0x32ca90` | `0x6707e0` | No | Yes | jinit_inverse_dct |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x670818` | Yes | No |  |
| `jinit_d_coef_controller` | `—` | `0x31ac00` | `0x670840` | No | Yes | jinit_d_coef_controller |
| `jinit_d_main_controller` | `—` | `0x320420` | `0x670854` | No | Yes | jinit_d_main_controller |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x670864` | Yes | No |  |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x670880` | Yes | No |  |
| `jinit_huff_decoder` | `—` | `0x3206c0` | `0x670888` | No | Yes | jinit_huff_decoder |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946c58` | — | — | DATA | No | Yes |
| `0x32b75c` | jinit_master_decompress | — | COMPUTED_CALL | Yes | Yes |
| `0x87bbe8` | — | — | INDIRECTION | No | Yes |
| `0x8de1a0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | jinit_master_decompress | — | WRITE | Yes | Yes |
