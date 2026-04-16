# Function: `jinit_c_master_control`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6687cc` |
| **Signature** | `void jinit_c_master_control(j_compress_ptr cinfo, boolean transcode_only)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 231 |
| **Body Range** | `0x6687cc` .. `0x668b67` |

## Function Metadata

**Comment:**

JCMASTER.C:543
DWARF DIE: c5d78b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6687cc
 * Signature: void jinit_c_master_control(j_compress_ptr cinfo, boolean transcode_only)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: jdiv_round_up @ 0x31b810 | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: typedef boolean uchar | typedef boolean uchar
 * TYPE: undefined4 | undefined4
 * TYPE: typedef j_compress_ptr jpeg_compress_struct * | typedef j_compress_ptr jpeg_compress_struct
 * TYPE: jpeg_comp_master * | jpeg_comp_master
 * TYPE: long | long
 * TYPE: typedef JDIMENSION uint | typedef JDIMENSION uint
 * TYPE: JDIMENSION * | JDIMENSION
 */

/* JCMASTER.C:543
   DWARF DIE: c5d78b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void jinit_c_master_control(j_compress_ptr cinfo,boolean transcode_only)

{
  jpeg_comp_master *pjVar1;
  long lVar2;
  JDIMENSION JVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  JDIMENSION *pJVar12;
  
                    /* Unresolved local var: my_master_ptr master@[???] */
  pjVar1 = (*cinfo->mem->alloc_small)((j_common_ptr)cinfo,1,0x30);
  cinfo->master = pjVar1;
  pjVar1->finish_pass = finish_pass_master;
  pjVar1->pass_startup = pass_startup;
  pjVar1->prepare_for_pass = prepare_for_pass;
  pjVar1->is_last_pass = '\0';
                    /* Begin: inline void initial_setup(j_compress_ptr cinfo)
                       Unresolved local var: long samplesperrow@[???]
                       Unresolved local var: int ci@[???] */
  JVar3 = cinfo->image_height;
  if ((((JVar3 == 0) || (cinfo->image_width == 0)) || (cinfo->num_components < 1)) ||
     (cinfo->input_components < 1)) {
    cinfo->err->msg_code = 0x20;
    (*cinfo->err->error_exit)((j_common_ptr)cinfo);
    JVar3 = cinfo->image_height;
  }
  if ((0xffdc < JVar3) || (uVar4 = cinfo->image_width, 0xffdc < uVar4)) {
    cinfo->err->msg_code = 0x29;
    (cinfo->err->msg_parm).i[0] = 0xffdc;
    (*cinfo->err->error_exit)((j_common_ptr)cinfo);
    uVar4 = cinfo->image_width;
  }
  if (((long)cinfo->input_components * (ulong)uVar4 & 0xffffffff00000000) != 0) {
    cinfo->err->msg_code = 0x46;
    (*cinfo->err->error_exit)((j_common_ptr)cinfo);
  }
  if (cinfo->data_precision != 8) {
    cinfo->err->msg_code = 0xf;
    (cinfo->err->msg_parm).i[0] = cinfo->data_precision;
    (*cinfo->err->error_exit)((j_common_ptr)cinfo);
  }
  iVar5 = cinfo->num_components;
  if (4 < iVar5) {
    cinfo->err->msg_code = 0x1a;
    (cinfo->err->msg_parm).i[0] = cinfo->num_components;
    (cinfo->err->msg_parm).i[1] = 4;
    (*cinfo->err->error_exit)((j_common_ptr)cinfo);
    iVar5 = cinfo->num_components;
  }
  cinfo->max_h_samp_factor = 1;
  cinfo->max_v_samp_factor = 1;
  if (iVar5 < 1) {
    iVar7 = 1;
  }
  else {
    iVar10 = 0;
    iVar7 = 1;
    iVar8 = 1;
    piVar11 = &cinfo->comp_info->v_samp_factor;
    do {
      iVar9 = piVar11[-1];
      if ((3 < iVar9 - 1U) || (3 < *piVar11 - 1U)) {
        cinfo->err->msg_code = 0x12;
        (*cinfo->err->error_exit)((j_common_ptr)cinfo);
        iVar8 = cinfo->max_h_samp_factor;
        iVar9 = piVar11[-1];
        iVar7 = cinfo->max_v_samp_factor;
        iVar5 = cinfo->num_components;
      }
      if (iVar8 <= iVar9) {
        iVar8 = iVar9;
      }
      cinfo->max_h_samp_factor = iVar8;
      iVar10 = iVar10 + 1;
      if (iVar7 <= *piVar11) {
        iVar7 = *piVar11;
      }
      cinfo->max_v_samp_factor = iVar7;
      piVar11 = piVar11 + 0x18;
    } while (iVar10 < iVar5);
    if (0 < iVar5) {
      iVar5 = 0;
      pJVar12 = &cinfo->comp_info->width_in_blocks;
      do {
        pJVar12[-6] = iVar5;
        pJVar12[2] = 8;
        lVar2 = jdiv_round_up((long)(int)pJVar12[-5] * (ulong)cinfo->image_width,
                              (long)cinfo->max_h_samp_factor << 3);
        *pJVar12 = (JDIMENSION)lVar2;
        lVar2 = jdiv_round_up((long)(int)pJVar12[-4] * (ulong)cinfo->image_height,
                              (long)cinfo->max_v_samp_factor << 3);
        pJVar12[1] = (JDIMENSION)lVar2;
        lVar2 = jdiv_round_up((long)(int)pJVar12[-5] * (ulong)cinfo->image_width,
                              (long)cinfo->max_h_samp_factor);
        pJVar12[3] = (JDIMENSION)lVar2;
        lVar2 = jdiv_round_up((long)(int)pJVar12[-4] * (ulong)cinfo->image_height,
                              (long)cinfo->max_v_samp_factor);
        pJVar12[4] = (JDIMENSION)lVar2;
        *(boolean *)(pJVar12 + 5) = '\x01';
        iVar5 = iVar5 + 1;
        pJVar12 = pJVar12 + 0x18;
      } while (iVar5 < cinfo->num_components);
      iVar7 = cinfo->max_v_samp_factor;
    }
  }
  lVar2 = jdiv_round_up((ulong)cinfo->image_height,(long)(iVar7 << 3));
  cinfo->total_iMCU_rows = (JDIMENSION)lVar2;
  if (cinfo->scan_info == (jpeg_scan_info *)0x0) {
    cinfo->progressive_mode = '\0';
    cinfo->num_scans = 1;
  }
  else {
    cinfo->err->msg_code = 0x30;
    (*cinfo->err->error_exit)((j_common_ptr)cinfo);
    if (cinfo->progressive_mode != '\0') {
      cinfo->optimize_coding = '\x01';
    }
  }
  if (transcode_only == '\0') {
    *(undefined4 *)&pjVar1[1].prepare_for_pass = 0;
  }
  else {
    uVar6 = 1;
    if (cinfo->optimize_coding == '\0') {
      uVar6 = 2;
    }
    *(undefined4 *)&pjVar1[1].prepare_for_pass = uVar6;
  }
  *(undefined4 *)((long)&pjVar1[1].pass_startup + 4) = 0;
  *(undefined4 *)((long)&pjVar1[1].prepare_for_pass + 4) = 0;
  *(int *)&pjVar1[1].pass_startup = cinfo->num_scans << (cinfo->optimize_coding != '\0');
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6687e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6687e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6687f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000eb, 8)` | Load value from memory address |
| 3 | `0x6687f8` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6687fc` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (unique, 0x100004a7, 8), (const, 0x1, 4), (con...` | Indirect (virtual/computed) function call |
| 5 | `0x6687fc` | **CAST** | `(unique, 0x100004a7, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 6 | `0x668824` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 7 | `0x668824` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1a0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x668828` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000db, 8)` | Store value to memory address |
| 9 | `0x668828` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(const, 0x0, 8), (const, 0x668f3c, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x668828` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x66882c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000075, 8), (unique, 0x100000d3, 8)` | Store value to memory address |
| 12 | `0x66882c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000103, 8), (unique, 0x100000cb, 8)` | Store value to memory address |
| 13 | `0x66882c` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(const, 0x0, 8), (const, 0x668b68, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x66882c` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(const, 0x0, 8), (const, 0x668f00, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x66882c` | **PTRSUB** | `(unique, 0x10000103, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x66882c` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x668830` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 18 | `0x668830` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x19, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x668834` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 20 | `0x668834` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x668838` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 22 | `0x668838` | **CBRANCH** | `` | `(ram, 0x66885c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 23 | `0x66883c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 24 | `0x66883c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x668840` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 26 | `0x668840` | **CBRANCH** | `` | `(ram, 0x66885c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 27 | `0x668844` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 28 | `0x668844` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x66884c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 30 | `0x66884c` | **CBRANCH** | `` | `(ram, 0x66885c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 31 | `0x668850` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 32 | `0x668850` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x668858` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 34 | `0x668858` | **CBRANCH** | `` | `(ram, 0x66887c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 35 | `0x66885c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000013b, 8)` | Load value from memory address |
| 36 | `0x66885c` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x668868` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x20, 4)` | Store value to memory address |
| 38 | `0x668868` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x66886c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000143, 8)` | Load value from memory address |
| 40 | `0x66886c` | **PTRSUB** | `(unique, 0x10000143, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x668870` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100003df, 8)` | Load value from memory address |
| 42 | `0x668870` | **PTRSUB** | `(unique, 0x100003df, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x668874` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x100004af, 8)` | Indirect (virtual/computed) function call |
| 44 | `0x668874` | **CAST** | `(unique, 0x100004af, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 45 | `0x668878` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 46 | `0x668878` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x66887c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x668884` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0xffdc, 4), (register, 0x4040, 4)` | Unsigned integer less-than (<) |
| 49 | `0x668884` | **CBRANCH** | `` | `(ram, 0x668898, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 50 | `0x668888` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 51 | `0x668888` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x668890` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xffdc, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 53 | `0x668894` | **CBRANCH** | `` | `(ram, 0x6688c0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 54 | `0x668898` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000015b, 8)` | Load value from memory address |
| 55 | `0x668898` | **PTRSUB** | `(unique, 0x1000015b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x6688a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x29, 4)` | Store value to memory address |
| 57 | `0x6688a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6688a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000163, 8)` | Load value from memory address |
| 59 | `0x6688a8` | **PTRSUB** | `(unique, 0x10000163, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6688ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004b7, 8), (const, 0xffdc, 4)` | Store value to memory address |
| 61 | `0x6688ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6688ac` | **PTRSUB** | `(unique, 0x100004b7, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 63 | `0x6688b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000016b, 8)` | Load value from memory address |
| 64 | `0x6688b0` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6688b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100003f7, 8)` | Load value from memory address |
| 66 | `0x6688b4` | **PTRSUB** | `(unique, 0x100003f7, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6688b8` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x100004bf, 8)` | Indirect (virtual/computed) function call |
| 68 | `0x6688b8` | **CAST** | `(unique, 0x100004bf, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 69 | `0x6688bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 70 | `0x6688bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x6688c0` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 72 | `0x6688c0` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 73 | `0x6688c0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x6688c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x6688c4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 76 | `0x6688c8` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Integer multiplication |
| 77 | `0x6688cc` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xffffffff00000000, 8)` | Bitwise AND |
| 78 | `0x6688d0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 79 | `0x6688d0` | **CBRANCH** | `` | `(ram, 0x6688f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 80 | `0x6688d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000183, 8)` | Load value from memory address |
| 81 | `0x6688d4` | **PTRSUB** | `(unique, 0x10000183, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x6688e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x46, 4)` | Store value to memory address |
| 83 | `0x6688e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x6688e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000018b, 8)` | Load value from memory address |
| 85 | `0x6688e4` | **PTRSUB** | `(unique, 0x1000018b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x6688e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000407, 8)` | Load value from memory address |
| 87 | `0x6688e8` | **PTRSUB** | `(unique, 0x10000407, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x6688ec` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x100004c7, 8)` | Indirect (virtual/computed) function call |
| 89 | `0x6688ec` | **CAST** | `(unique, 0x100004c7, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 90 | `0x6688f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 91 | `0x6688f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x6688f4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Integer inequality comparison (!=) |
| 93 | `0x6688f8` | **CBRANCH** | `` | `(ram, 0x668924, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 94 | `0x6688fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000019b, 8)` | Load value from memory address |
| 95 | `0x6688fc` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x668908` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xf, 4)` | Store value to memory address |
| 97 | `0x668908` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x66890c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 99 | `0x66890c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x668910` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100001ab, 8)` | Load value from memory address |
| 101 | `0x668910` | **PTRSUB** | `(unique, 0x100001ab, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x668914` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004cf, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 103 | `0x668914` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x668914` | **PTRSUB** | `(unique, 0x100004cf, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 105 | `0x668918` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001b3, 8)` | Load value from memory address |
| 106 | `0x668918` | **PTRSUB** | `(unique, 0x100001b3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x66891c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000041f, 8)` | Load value from memory address |
| 108 | `0x66891c` | **PTRSUB** | `(unique, 0x1000041f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x668920` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x100004d7, 8)` | Indirect (virtual/computed) function call |
| 110 | `0x668920` | **CAST** | `(unique, 0x100004d7, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 111 | `0x668924` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 112 | `0x668924` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x66892c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x4, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 114 | `0x66892c` | **CBRANCH** | `` | `(ram, 0x668968, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 115 | `0x668930` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001c3, 8)` | Load value from memory address |
| 116 | `0x668930` | **PTRSUB** | `(unique, 0x100001c3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x66893c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1a, 4)` | Store value to memory address |
| 118 | `0x66893c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x668940` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 120 | `0x668940` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x668944` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100001d3, 8)` | Load value from memory address |
| 122 | `0x668944` | **PTRSUB** | `(unique, 0x100001d3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x668948` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004df, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 124 | `0x668948` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x668948` | **PTRSUB** | `(unique, 0x100004df, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 126 | `0x66894c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001db, 8)` | Load value from memory address |
| 127 | `0x66894c` | **PTRSUB** | `(unique, 0x100001db, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x668954` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4)` | Store value to memory address |
| 129 | `0x668954` | **PTRSUB** | `(unique, 0x10000437, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x668954` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100004e7, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x668954` | **PTRSUB** | `(unique, 0x100004e7, 8)` | `(unique, 0x10000437, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 132 | `0x668958` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001e3, 8)` | Load value from memory address |
| 133 | `0x668958` | **PTRSUB** | `(unique, 0x100001e3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x66895c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000447, 8)` | Load value from memory address |
| 135 | `0x66895c` | **PTRSUB** | `(unique, 0x10000447, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x668960` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x100004ef, 8)` | Indirect (virtual/computed) function call |
| 137 | `0x668960` | **CAST** | `(unique, 0x100004ef, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 138 | `0x668964` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 139 | `0x668964` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x668968` | **MULTIEQUAL** | `(unique, 0x48f00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x668970` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000477, 8), (const, 0x1, 4)` | Store value to memory address |
| 142 | `0x668970` | **PTRSUB** | `(unique, 0x10000477, 8)` | `(register, 0x4000, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x668970` | **PTRSUB** | `(unique, 0x1000047f, 8)` | `(register, 0x4000, 8), (const, 0x12c, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x668970` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000047f, 8), (const, 0x1, 4)` | Store value to memory address |
| 145 | `0x668974` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 146 | `0x668974` | **CBRANCH** | `` | `(ram, 0x668aac, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 147 | `0x668978` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 148 | `0x668978` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x66897c` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 150 | `0x668980` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 151 | `0x668988` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x66898c` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 153 | `0x66898c` | **COPY** | `(unique, 0x10000497, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 154 | `0x668990` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 155 | `0x668990` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x10000497, 8), (unique, 0x1000049f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x668990` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x668990` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x668990` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x668990` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x668990` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 161 | `0x668994` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x49100, 4), (const, 0x1, 4)` | Integer subtraction |
| 162 | `0x66899c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x3, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 163 | `0x66899c` | **CBRANCH** | `` | `(ram, 0x6689b0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 164 | `0x6689a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 165 | `0x6689a4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 166 | `0x6689a8` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x3, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 167 | `0x6689ac` | **CBRANCH** | `` | `(ram, 0x6689d8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 168 | `0x6689b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000213, 8)` | Load value from memory address |
| 169 | `0x6689b0` | **PTRSUB** | `(unique, 0x10000213, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x6689b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x12, 4)` | Store value to memory address |
| 171 | `0x6689b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x6689bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000021b, 8)` | Load value from memory address |
| 173 | `0x6689bc` | **PTRSUB** | `(unique, 0x1000021b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x6689c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000457, 8)` | Load value from memory address |
| 175 | `0x6689c0` | **PTRSUB** | `(unique, 0x10000457, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x6689c4` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x100004f7, 8)` | Indirect (virtual/computed) function call |
| 177 | `0x6689c4` | **CAST** | `(unique, 0x100004f7, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 178 | `0x6689c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 179 | `0x6689c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x6689cc` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 181 | `0x6689cc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 182 | `0x6689d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 183 | `0x6689d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x12c, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x6689d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 185 | `0x6689d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x6689d8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x6689d8` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x49100, 4), (unique, 0x49100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x6689d8` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x6689d8` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x6689dc` | **INT_SLESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x4050, 4), (register, 0x4058, 4)` | Signed integer less-than-or-equal (<=) |
| 191 | `0x6689dc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 192 | `0x6689dc` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000048f, 4), (unique, 0x10000493, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x6689dc` | **COPY** | `(unique, 0x1000048f, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 194 | `0x6689dc` | **COPY** | `(unique, 0x10000493, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 195 | `0x6689e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 196 | `0x6689e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x6689e4` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 198 | `0x6689e4` | **PTRADD** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (const, 0x18, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 199 | `0x6689e8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer addition |
| 200 | `0x6689f0` | **INT_SLESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x4048, 4), (unique, 0x49300, 4)` | Signed integer less-than-or-equal (<=) |
| 201 | `0x6689f0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 202 | `0x6689f0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000487, 4), (unique, 0x1000048b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x6689f0` | **COPY** | `(unique, 0x10000487, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 204 | `0x6689f0` | **COPY** | `(unique, 0x1000048b, 4)` | `(unique, 0x49300, 4)` | Direct copy/assignment of a value |
| 205 | `0x6689f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 206 | `0x6689f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x12c, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x6689fc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 208 | `0x6689fc` | **CBRANCH** | `` | `(ram, 0x668990, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 209 | `0x6689fc` | **COPY** | `(unique, 0x1000049f, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 210 | `0x668a04` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 211 | `0x668a04` | **CBRANCH** | `` | `(ram, 0x668ab0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 212 | `0x668a08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 213 | `0x668a08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x668a0c` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 215 | `0x668a18` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x668a1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x40b0, 4)` | Store value to memory address |
| 217 | `0x668a1c` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x668a1c` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x668a1c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40c0, 8), (const, 0xfffffffffffffffa, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 220 | `0x668a20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x8, 4)` | Store value to memory address |
| 221 | `0x668a20` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40c0, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 222 | `0x668a24` | **LOAD** | `(unique, 0x4d800, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 223 | `0x668a24` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x100004ff, 4)` | Sign-extend integer to a larger bit-width |
| 224 | `0x668a24` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40c0, 8), (const, 0xfffffffffffffffb, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 225 | `0x668a24` | **CAST** | `(unique, 0x100004ff, 4)` | `(unique, 0x4d800, 4)` | Type cast without changing bit representation |
| 226 | `0x668a28` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 227 | `0x668a28` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 228 | `0x668a28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x668a2c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 230 | `0x668a2c` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 231 | `0x668a2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x668a30` | **INT_MULT** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer multiplication |
| 233 | `0x668a34` | **INT_LEFT** | `(register, 0x4008, 8)` | `(register, 0x4050, 8), (const, 0x3, 8)` | Left bit shift |
| 234 | `0x668a38` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31b810, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 235 | `0x668a3c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c0, 8), (register, 0x4000, 4)` | Store value to memory address |
| 236 | `0x668a3c` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 237 | `0x668a40` | **LOAD** | `(unique, 0x4d800, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 238 | `0x668a40` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000503, 4)` | Sign-extend integer to a larger bit-width |
| 239 | `0x668a40` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40c0, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 240 | `0x668a40` | **CAST** | `(unique, 0x10000503, 4)` | `(unique, 0x4d800, 4)` | Type cast without changing bit representation |
| 241 | `0x668a44` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 242 | `0x668a44` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 243 | `0x668a44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x668a48` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 245 | `0x668a48` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 246 | `0x668a48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x12c, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x668a4c` | **INT_MULT** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer multiplication |
| 248 | `0x668a50` | **INT_LEFT** | `(register, 0x4008, 8)` | `(register, 0x4050, 8), (const, 0x3, 8)` | Left bit shift |
| 249 | `0x668a54` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31b810, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 250 | `0x668a58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 251 | `0x668a58` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 252 | `0x668a58` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 253 | `0x668a5c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 254 | `0x668a5c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 255 | `0x668a5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x668a60` | **LOAD** | `(unique, 0x4d800, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 257 | `0x668a60` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x10000507, 4)` | Sign-extend integer to a larger bit-width |
| 258 | `0x668a60` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40c0, 8), (const, 0xfffffffffffffffb, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 259 | `0x668a60` | **CAST** | `(unique, 0x10000507, 4)` | `(unique, 0x4d800, 4)` | Type cast without changing bit representation |
| 260 | `0x668a64` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 261 | `0x668a64` | **INT_SEXT** | `(register, 0x4008, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 262 | `0x668a64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x668a68` | **INT_MULT** | `(register, 0x4000, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Integer multiplication |
| 264 | `0x668a6c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31b810, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 265 | `0x668a70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 266 | `0x668a70` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 267 | `0x668a70` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40c0, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 268 | `0x668a74` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 269 | `0x668a74` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 270 | `0x668a74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x668a78` | **LOAD** | `(unique, 0x4d800, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 272 | `0x668a78` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x1000050b, 4)` | Sign-extend integer to a larger bit-width |
| 273 | `0x668a78` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40c0, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 274 | `0x668a78` | **CAST** | `(unique, 0x1000050b, 4)` | `(unique, 0x4d800, 4)` | Type cast without changing bit representation |
| 275 | `0x668a7c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 276 | `0x668a7c` | **INT_SEXT** | `(register, 0x4008, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 277 | `0x668a7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x12c, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x668a80` | **INT_MULT** | `(register, 0x4000, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Integer multiplication |
| 279 | `0x668a84` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31b810, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 280 | `0x668a88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 281 | `0x668a88` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 282 | `0x668a88` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40c0, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 283 | `0x668a8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000050f, 8), (const, 0x1, 1)` | Store value to memory address |
| 284 | `0x668a8c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x40c0, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 285 | `0x668a8c` | **CAST** | `(unique, 0x1000050f, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 286 | `0x668a90` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 287 | `0x668a90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x668a94` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer addition |
| 289 | `0x668a98` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x18, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 290 | `0x668aa0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 291 | `0x668aa0` | **CBRANCH** | `` | `(ram, 0x668a1c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 292 | `0x668aa4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 293 | `0x668aa4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x12c, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x668aa8` | **BRANCH** | `` | `(ram, 0x668ab0, 1)` | Unconditional jump to target address |
| 295 | `0x668aac` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 296 | `0x668ab0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 297 | `0x668ab0` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 298 | `0x668ab0` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x3b200, 4), (unique, 0x48f00, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x668ab0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x668ab4` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4048, 4), (const, 0x3, 4)` | Left bit shift |
| 301 | `0x668ab8` | **INT_SEXT** | `(register, 0x4008, 8)` | `(unique, 0x4fd00, 4)` | Sign-extend integer to a larger bit-width |
| 302 | `0x668abc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31b810, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 303 | `0x668ac0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 304 | `0x668ac0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x668ac4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 306 | `0x668ac4` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 307 | `0x668ac4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x130, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x668ac8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 309 | `0x668ac8` | **CBRANCH** | `` | `(ram, 0x668b18, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 310 | `0x668acc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000032b, 8)` | Load value from memory address |
| 311 | `0x668acc` | **PTRSUB** | `(unique, 0x1000032b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x668ad8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x30, 4)` | Store value to memory address |
| 313 | `0x668ad8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x668adc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000333, 8)` | Load value from memory address |
| 315 | `0x668adc` | **PTRSUB** | `(unique, 0x10000333, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x668ae0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000467, 8)` | Load value from memory address |
| 317 | `0x668ae0` | **PTRSUB** | `(unique, 0x10000467, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x668ae4` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x10000517, 8)` | Indirect (virtual/computed) function call |
| 319 | `0x668ae4` | **CAST** | `(unique, 0x10000517, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 320 | `0x668ae8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 321 | `0x668ae8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x124, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x668aec` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 323 | `0x668aec` | **CBRANCH** | `` | `(ram, 0x668af8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 324 | `0x668af4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 325 | `0x668af4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x102, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x668b00` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 327 | `0x668b00` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x102, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x668b04` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 329 | `0x668b0c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 330 | `0x668b0c` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 331 | `0x668b0c` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x4040, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x668b0c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 333 | `0x668b10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000527, 8), (unique, 0x34700, 4)` | Store value to memory address |
| 334 | `0x668b10` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 335 | `0x668b10` | **PTRSUB** | `(unique, 0x1000035b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x668b10` | **CAST** | `(unique, 0x10000527, 8)` | `(unique, 0x1000035b, 8)` | Type cast without changing bit representation |
| 337 | `0x668b14` | **BRANCH** | `` | `(ram, 0x668b30, 1)` | Unconditional jump to target address |
| 338 | `0x668b1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 339 | `0x668b1c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x124, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x668b20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 341 | `0x668b20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x668b28` | **INT_EQUAL** | `(unique, 0x100000ca, 1)` | `(register, 0x4008, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 343 | `0x668b28` | **CBRANCH** | `` | `(ram, 0x668b00, 1), (unique, 0x100000ca, 1)` | Conditional branch based on boolean condition |
| 344 | `0x668b2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000051f, 8), (const, 0x0, 4)` | Store value to memory address |
| 345 | `0x668b2c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 346 | `0x668b2c` | **PTRSUB** | `(unique, 0x1000037b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x668b2c` | **CAST** | `(unique, 0x1000051f, 8)` | `(unique, 0x1000037b, 8)` | Type cast without changing bit representation |
| 348 | `0x668b30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 349 | `0x668b30` | **PTRADD** | `(unique, 0x10000383, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 350 | `0x668b30` | **PTRSUB** | `(unique, 0x1000038b, 8)` | `(unique, 0x10000383, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x668b30` | **INT_ADD** | `(unique, 0x10000537, 8)` | `(unique, 0x1000052f, 8), (const, 0x4, 8)` | Integer addition |
| 352 | `0x668b30` | **CAST** | `(unique, 0x1000052f, 8)` | `(unique, 0x1000038b, 8)` | Type cast without changing bit representation |
| 353 | `0x668b30` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000537, 8)` | Type cast without changing bit representation |
| 354 | `0x668b34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 355 | `0x668b34` | **PTRADD** | `(unique, 0x1000039b, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 356 | `0x668b34` | **PTRSUB** | `(unique, 0x100003a3, 8)` | `(unique, 0x1000039b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x668b34` | **INT_ADD** | `(unique, 0x10000547, 8)` | `(unique, 0x1000053f, 8), (const, 0x4, 8)` | Integer addition |
| 358 | `0x668b34` | **CAST** | `(unique, 0x1000053f, 8)` | `(unique, 0x100003a3, 8)` | Type cast without changing bit representation |
| 359 | `0x668b34` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000547, 8)` | Type cast without changing bit representation |
| 360 | `0x668b38` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 361 | `0x668b38` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x102, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x668b3c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 363 | `0x668b3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x668b40` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 365 | `0x668b48` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(unique, 0x48f00, 4), (register, 0x108, 1)` | Left bit shift |
| 366 | `0x668b4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000054f, 8), (unique, 0x4f200, 4)` | Store value to memory address |
| 367 | `0x668b4c` | **PTRADD** | `(unique, 0x100003c3, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 368 | `0x668b4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003c3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x668b4c` | **CAST** | `(unique, 0x1000054f, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 370 | `0x668b64` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLIND | Indirect (virtual/computed) function call |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SLESS | Signed integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| INT_SUB | Integer subtraction |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| INT_ADD | Integer addition |
| INT_LEFT | Left bit shift |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar4 | (unique, 0x48f00, 4) | ? | — | 161 | 1598 | 1437 |
| uVar4 | (unique, 0x48f00, 4) | ? | — | 193 | 1598 | 1405 |
| uVar4 | (register, 0x4040, 4) | ? | — | 198 | 1598 | 1400 |
| iVar5 | (unique, 0x22f00, 4) | ? | — | 538 | 1645 | 1107 |
| iVar5 | (unique, 0x48f00, 4) | ? | — | 308 | 1612 | 1304 |
| iVar5 | (unique, 0x48f00, 4) | ? | — | 381 | 1607 | 1226 |
| iVar5 | (unique, 0x48f00, 4) | ? | — | 253 | 1612 | 1359 |
| iVar5 | (unique, 0x48f00, 4) | ? | — | 293 | 1612 | 1319 |
| iVar5 | (register, 0x4040, 4) | ? | — | 1606 | 1607 | 1 |
| iVar5 | (register, 0x4040, 4) | ? | — | 439 | 1607 | 1168 |
| iVar5 | (register, 0x40b0, 4) | ? | — | 468 | 1645 | 1177 |
| iVar5 | (register, 0x40b0, 4) | ? | — | 1644 | 1645 | 1 |
| transcode_only | (register, 0x4008, 1) | ? | — | 699 | 699 | 0 |
| uVar6 | (unique, 0x34700, 4) | ? | — | 626 | 831 | 205 |
| uVar6 | (unique, 0x34700, 4) | ? | — | 623 | 831 | 208 |
| uVar6 | (register, 0x4040, 4) | ? | — | 831 | 1261 | 430 |
| cinfo | (register, 0x4000, 8) | ? | — | 1907 | 2047 | 140 |
| iVar7 | (unique, 0x3b200, 4) | ? | — | 438 | 1635 | 1197 |
| iVar7 | (unique, 0x48f00, 4) | ? | — | 378 | 1632 | 1254 |
| iVar7 | (unique, 0x48f00, 4) | ? | — | 561 | 1635 | 1074 |
| iVar7 | (unique, 0x10000487, 4) | ? | — | 853 | 2025 | 1172 |
| iVar7 | (unique, 0x1000048b, 4) | ? | — | 853 | 2026 | 1173 |
| iVar7 | (register, 0x4048, 4) | ? | — | 567 | 1635 | 1068 |
| iVar7 | (register, 0x4048, 4) | ? | — | 423 | 2025 | 1602 |
| iVar7 | (register, 0x4048, 4) | ? | — | 1632 | 1633 | 1 |
| iVar7 | (register, 0x4048, 4) | ? | — | 1633 | 1638 | 5 |
| iVar7 | (register, 0x4048, 4) | ? | — | 1635 | 1636 | 1 |
| pjVar1 | (register, 0x4000, 8) | ? | — | 46 | 1999 | 1953 |
| lVar2 | (register, 0x4000, 8) | ? | — | 483 | 1149 | 666 |
| lVar2 | (register, 0x4000, 8) | ? | — | 498 | 1150 | 652 |
| lVar2 | (register, 0x4000, 8) | ? | — | 512 | 1151 | 639 |
| lVar2 | (register, 0x4000, 8) | ? | — | 526 | 1152 | 626 |
| lVar2 | (register, 0x4000, 8) | ? | — | 571 | 1153 | 582 |
| JVar3 | (unique, 0x48f00, 4) | ? | — | 90 | 1589 | 1499 |
| JVar3 | (unique, 0x48f00, 4) | ? | — | 145 | 1589 | 1444 |
| JVar3 | (register, 0x4040, 4) | ? | — | 158 | 1589 | 1431 |
| pJVar12 | (unique, 0x23700, 8) | ? | — | 1471 | 1955 | 484 |
| pJVar12 | (unique, 0x23700, 8) | ? | — | 1471 | 1975 | 504 |
| pJVar12 | (register, 0x40c0, 8) | ? | — | 485 | 1975 | 1490 |
| iVar8 | (unique, 0x3b200, 4) | ? | — | 400 | 1628 | 1228 |
| iVar8 | (unique, 0x48f00, 4) | ? | — | 372 | 1627 | 1255 |
| iVar8 | (unique, 0x1000048f, 4) | ? | — | 856 | 2027 | 1171 |
| iVar8 | (unique, 0x10000493, 4) | ? | — | 856 | 2028 | 1172 |
| iVar8 | (register, 0x4050, 4) | ? | — | 394 | 2027 | 1633 |
| iVar8 | (register, 0x4050, 4) | ? | — | 1627 | 1628 | 1 |
| iVar8 | (register, 0x4050, 4) | ? | — | 1628 | 1630 | 2 |
| iVar9 | (unique, 0x49100, 4) | ? | — | 325 | 1618 | 1293 |
| iVar9 | (unique, 0x49100, 4) | ? | — | 375 | 1618 | 1243 |
| iVar9 | (register, 0x4058, 4) | ? | — | 394 | 2028 | 1634 |
| iVar10 | (unique, 0x22f00, 4) | ? | — | 408 | 1615 | 1207 |
| iVar10 | (register, 0x40b0, 4) | ? | — | 408 | 1615 | 1207 |
| iVar10 | (register, 0x40b0, 4) | ? | — | 1614 | 1615 | 1 |
| piVar11 | (unique, 0x10000497, 8) | ? | — | 1473 | 2029 | 556 |
| piVar11 | (unique, 0x1000049f, 8) | ? | — | 1473 | 2030 | 557 |
| piVar11 | (register, 0x40c0, 8) | ? | — | 343 | 1952 | 1609 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| transcode_only | typedef boolean uchar | 1 |
| cinfo | typedef j_compress_ptr jpeg_compress_struct * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar4 | (register, 0x4040, 4) | 0x6688c0 | INT_ZEXT@0x6688c4 |
| iVar5 | (unique, 0x48f00, 4) | 0x668968 | INT_SLESS@0x668974, MULTIEQUAL@0x668990 |
| iVar5 | (register, 0x4040, 4) | 0x668990 | MULTIEQUAL@0x6689d8 |
| iVar5 | (register, 0x4040, 4) | 0x6689d8 | MULTIEQUAL@0x668990, INT_SLESS@0x6689fc, INT_SLESS@0x668a04 |
| iVar5 | (register, 0x40b0, 4) | 0x668a1c | STORE@0x668a1c, INT_ADD@0x668a94 |
| uVar6 | (unique, 0x34700, 4) | 0x668b0c | STORE@0x668b10 |
| iVar7 | (unique, 0x3b200, 4) | 0x6689f0 | MULTIEQUAL@0x668990, STORE@0x6689f8, MULTIEQUAL@0x668ab0 |
| iVar7 | (register, 0x4048, 4) | 0x668ab0 | INT_LEFT@0x668ab4 |
| iVar7 | (register, 0x4048, 4) | 0x6689d8 | INT_SLESSEQUAL@0x6689f0, COPY@0x6689f0 |
| iVar7 | (register, 0x4048, 4) | 0x668990 | MULTIEQUAL@0x6689d8 |
| JVar3 | (register, 0x4040, 4) | 0x66887c | INT_LESS@0x668884 |
| pJVar12 | (register, 0x40c0, 8) | 0x668a1c | PTRADD@0x668a1c, PTRADD@0x668a20, PTRADD@0x668a24, STORE@0x668a3c, PTRADD@0x668a40, PTR... |
| iVar8 | (unique, 0x3b200, 4) | 0x6689dc | MULTIEQUAL@0x668990, STORE@0x6689e0 |
| iVar8 | (register, 0x4050, 4) | 0x6689d8 | INT_SLESSEQUAL@0x6689dc, COPY@0x6689dc |
| iVar8 | (register, 0x4050, 4) | 0x668990 | MULTIEQUAL@0x6689d8 |
| iVar9 | (register, 0x4058, 4) | 0x6689d8 | INT_SLESSEQUAL@0x6689dc, COPY@0x6689dc |
| iVar10 | (register, 0x40b0, 4) | 0x668990 | INT_ADD@0x6689e8 |
| piVar11 | (register, 0x40c0, 8) | 0x668990 | PTRADD@0x668990, LOAD@0x6689a0, PTRADD@0x6689cc, PTRADD@0x6689e4, LOAD@0x6689e4 |

### SSA Def-Use Graph

Nodes: 55 | Edges: 217

## Decompiler AST

Nodes: 782 | Edges: 781

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6687cc | — |
| block_1 | BlockNode | B1 | 0x66883c | — |
| block_2 | BlockNode | B2 | 0x668844 | — |
| block_3 | BlockNode | B3 | 0x668850 | — |
| block_4 | BlockNode | B4 | 0x66885c | — |
| block_5 | BlockNode | B5 | 0x66887c | — |
| block_6 | BlockNode | B6 | 0x668888 | — |
| block_7 | BlockNode | B7 | 0x668898 | — |
| block_8 | BlockNode | B8 | 0x6688c0 | — |
| block_9 | BlockNode | B9 | 0x6688d4 | — |
| block_10 | BlockNode | B10 | 0x6688f0 | — |
| block_11 | BlockNode | B11 | 0x6688fc | — |
| block_12 | BlockNode | B12 | 0x668924 | — |
| block_13 | BlockNode | B13 | 0x668930 | — |
| block_14 | BlockNode | B14 | 0x668968 | — |
| block_15 | BlockNode | B15 | 0x668aac | — |
| block_16 | BlockNode | B16 | 0x668978 | — |
| block_17 | BlockNode | B17 | 0x668990 | — |
| block_18 | BlockNode | B18 | 0x6689a0 | — |
| block_19 | BlockNode | B19 | 0x6689b0 | — |
| block_20 | BlockNode | B20 | 0x6689d8 | — |
| block_21 | BlockNode | B21 | 0x6689dc | — |
| block_22 | BlockNode | B22 | 0x6689dc | — |
| block_23 | BlockNode | B23 | 0x6689f0 | — |
| block_24 | BlockNode | B24 | 0x6689f0 | — |
| block_25 | BlockNode | B25 | 0x668a00 | — |
| block_26 | BlockNode | B26 | 0x668a08 | — |
| block_27 | BlockNode | B27 | 0x668a1c | — |
| block_28 | BlockNode | B28 | 0x668aa4 | — |
| block_29 | BlockNode | B29 | 0x668ab0 | — |
| block_30 | BlockNode | B30 | 0x668b18 | — |
| block_31 | BlockNode | B31 | 0x668acc | — |
| block_32 | BlockNode | B32 | 0x668af0 | — |
| block_33 | BlockNode | B33 | 0x668b28 | — |
| block_34 | BlockNode | B34 | 0x668b2c | — |
| block_35 | BlockNode | B35 | 0x668b00 | — |
| block_36 | BlockNode | B36 | 0x668b0c | — |
| block_37 | BlockNode | B37 | 0x668b0c | — |
| block_38 | BlockNode | B38 | 0x668b30 | — |
| stmt_0 | StmtNode | load | 0x6687e8 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6687e8 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | load | 0x6687f8 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000eb, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6687f8 | 3 |
| expr_7 | ExprNode | (unique, 0x100000eb, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | call | 0x6687fc | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (unique, 0x100004a7, 8), (const,... | — | — |
| stmt_10 | StmtNode | assignment | 0x6687fc | 5 |
| expr_11 | ExprNode | (unique, 0x100004a7, 8) (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | store | 0x668824 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x668824 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1a0, 8) | — | — |
| stmt_16 | StmtNode | store | 0x668828 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000db, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x668828 | 9 |
| expr_19 | ExprNode | (unique, 0x100000db, 8) (const, 0x0, 8), (const, 0x668f3c, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x668828 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_22 | StmtNode | store | 0x66882c | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000075, 8), (unique, 0x100000d3, 8) | — | — |
| stmt_24 | StmtNode | store | 0x66882c | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000103, 8), (unique, 0x100000cb, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x66882c | 13 |
| expr_27 | ExprNode | (unique, 0x100000cb, 8) (const, 0x0, 8), (const, 0x668b68, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x66882c | 14 |
| expr_29 | ExprNode | (unique, 0x100000d3, 8) (const, 0x0, 8), (const, 0x668f00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x66882c | 15 |
| expr_31 | ExprNode | (unique, 0x10000103, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x66882c | 16 |
| expr_33 | ExprNode | (unique, 0x10000075, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | store | 0x668830 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x668830 | 18 |
| expr_37 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x19, 8) | — | — |
| stmt_38 | StmtNode | load | 0x668834 | 19 |
| expr_39 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x668834 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x668838 | 21 |
| expr_43 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x668838 | 22 |
| expr_45 | ExprNode | None (ram, 0x66885c, 1), (unique, 0x31500, 1) | — | — |
| stmt_46 | StmtNode | load | 0x66883c | 23 |
| expr_47 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x66883c | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x668840 | 25 |
| expr_51 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x668840 | 26 |
| expr_53 | ExprNode | None (ram, 0x66885c, 1), (unique, 0x31500, 1) | — | — |
| stmt_54 | StmtNode | load | 0x668844 | 27 |
| expr_55 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x668844 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x66884c | 29 |
| expr_59 | ExprNode | (unique, 0x2400, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x66884c | 30 |
| expr_61 | ExprNode | None (ram, 0x66885c, 1), (unique, 0x2400, 1) | — | — |
| stmt_62 | StmtNode | load | 0x668850 | 31 |
| expr_63 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x668850 | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x668858 | 33 |
| expr_67 | ExprNode | (unique, 0x2800, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x668858 | 34 |
| expr_69 | ExprNode | None (ram, 0x66887c, 1), (unique, 0x2800, 1) | — | — |
| stmt_70 | StmtNode | load | 0x66885c | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000013b, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x66885c | 36 |
| expr_73 | ExprNode | (unique, 0x1000013b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | store | 0x668868 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x20, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x668868 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_78 | StmtNode | load | 0x66886c | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000143, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x66886c | 40 |
| expr_81 | ExprNode | (unique, 0x10000143, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | load | 0x668870 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100003df, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x668870 | 42 |
| expr_85 | ExprNode | (unique, 0x100003df, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | call | 0x668874 | 43 |
| expr_87 | ExprNode | None (register, 0x4040, 8), (unique, 0x100004af, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x668874 | 44 |
| expr_89 | ExprNode | (unique, 0x100004af, 8) (register, 0x4000, 8) | — | — |
| stmt_90 | StmtNode | load | 0x668878 | 45 |
| expr_91 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x668878 | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x66887c | 47 |
| expr_95 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x668884 | 48 |
| expr_97 | ExprNode | (unique, 0x1d00, 1) (const, 0xffdc, 4), (register, 0x4040, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x668884 | 49 |
| expr_99 | ExprNode | None (ram, 0x668898, 1), (unique, 0x1d00, 1) | — | — |
| stmt_100 | StmtNode | load | 0x668888 | 50 |
| expr_101 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x668888 | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x668890 | 52 |
| expr_105 | ExprNode | (register, 0x105, 1) (const, 0xffdc, 4), (unique, 0x48f00, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x668894 | 53 |
| expr_107 | ExprNode | None (ram, 0x6688c0, 1), (register, 0x105, 1) | — | — |
| stmt_108 | StmtNode | load | 0x668898 | 54 |
| expr_109 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000015b, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x668898 | 55 |
| expr_111 | ExprNode | (unique, 0x1000015b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | store | 0x6688a4 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x29, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x6688a4 | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_116 | StmtNode | load | 0x6688a8 | 58 |
| expr_117 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000163, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6688a8 | 59 |
| expr_119 | ExprNode | (unique, 0x10000163, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | store | 0x6688ac | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004b7, 8), (const, 0xffdc, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x6688ac | 61 |
| expr_123 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x2c, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6688ac | 62 |
| expr_125 | ExprNode | (unique, 0x100004b7, 8) (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | load | 0x6688b0 | 63 |
| expr_127 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000016b, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6688b0 | 64 |
| expr_129 | ExprNode | (unique, 0x1000016b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | load | 0x6688b4 | 65 |
| expr_131 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100003f7, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6688b4 | 66 |
| expr_133 | ExprNode | (unique, 0x100003f7, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | call | 0x6688b8 | 67 |
| expr_135 | ExprNode | None (register, 0x4040, 8), (unique, 0x100004bf, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6688b8 | 68 |
| expr_137 | ExprNode | (unique, 0x100004bf, 8) (register, 0x4000, 8) | — | — |
| stmt_138 | StmtNode | load | 0x6688bc | 69 |
| expr_139 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6688bc | 70 |
| expr_141 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_142 | StmtNode | load | 0x6688c0 | 71 |
| expr_143 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6688c0 | 72 |
| expr_145 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6688c0 | 73 |
| expr_147 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6688c0 | 74 |
| expr_149 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6688c4 | 75 |
| expr_151 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6688c8 | 76 |
| expr_153 | ExprNode | (register, 0x4040, 8) (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6688cc | 77 |
| expr_155 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xffffffff00000000, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6688d0 | 78 |
| expr_157 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | branch | 0x6688d0 | 79 |
| expr_159 | ExprNode | None (ram, 0x6688f0, 1), (unique, 0x31600, 1) | — | — |
| stmt_160 | StmtNode | load | 0x6688d4 | 80 |
| expr_161 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000183, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6688d4 | 81 |
| expr_163 | ExprNode | (unique, 0x10000183, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | store | 0x6688e0 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x46, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6688e0 | 83 |
| expr_167 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_168 | StmtNode | load | 0x6688e4 | 84 |
| expr_169 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000018b, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6688e4 | 85 |
| expr_171 | ExprNode | (unique, 0x1000018b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | load | 0x6688e8 | 86 |
| expr_173 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000407, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6688e8 | 87 |
| expr_175 | ExprNode | (unique, 0x10000407, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | call | 0x6688ec | 88 |
| expr_177 | ExprNode | None (register, 0x4040, 8), (unique, 0x100004c7, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6688ec | 89 |
| expr_179 | ExprNode | (unique, 0x100004c7, 8) (register, 0x4000, 8) | — | — |
| stmt_180 | StmtNode | load | 0x6688f0 | 90 |
| expr_181 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6688f0 | 91 |
| expr_183 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6688f4 | 92 |
| expr_185 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_186 | StmtNode | branch | 0x6688f8 | 93 |
| expr_187 | ExprNode | None (ram, 0x668924, 1), (register, 0x108, 1) | — | — |
| stmt_188 | StmtNode | load | 0x6688fc | 94 |
| expr_189 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000019b, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6688fc | 95 |
| expr_191 | ExprNode | (unique, 0x1000019b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | store | 0x668908 | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xf, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x668908 | 97 |
| expr_195 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_196 | StmtNode | load | 0x66890c | 98 |
| expr_197 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x66890c | 99 |
| expr_199 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_200 | StmtNode | load | 0x668910 | 100 |
| expr_201 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100001ab, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x668910 | 101 |
| expr_203 | ExprNode | (unique, 0x100001ab, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | store | 0x668914 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004cf, 8), (unique, 0x48f00, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x668914 | 103 |
| expr_207 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x2c, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x668914 | 104 |
| expr_209 | ExprNode | (unique, 0x100004cf, 8) (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_210 | StmtNode | load | 0x668918 | 105 |
| expr_211 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001b3, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x668918 | 106 |
| expr_213 | ExprNode | (unique, 0x100001b3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | load | 0x66891c | 107 |
| expr_215 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000041f, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x66891c | 108 |
| expr_217 | ExprNode | (unique, 0x1000041f, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | call | 0x668920 | 109 |
| expr_219 | ExprNode | None (register, 0x4040, 8), (unique, 0x100004d7, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x668920 | 110 |
| expr_221 | ExprNode | (unique, 0x100004d7, 8) (register, 0x4000, 8) | — | — |
| stmt_222 | StmtNode | load | 0x668924 | 111 |
| expr_223 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x668924 | 112 |
| expr_225 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x66892c | 113 |
| expr_227 | ExprNode | (unique, 0x2400, 1) (const, 0x4, 4), (unique, 0x48f00, 4) | — | — |
| stmt_228 | StmtNode | branch | 0x66892c | 114 |
| expr_229 | ExprNode | None (ram, 0x668968, 1), (unique, 0x2400, 1) | — | — |
| stmt_230 | StmtNode | load | 0x668930 | 115 |
| expr_231 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001c3, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x668930 | 116 |
| expr_233 | ExprNode | (unique, 0x100001c3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | store | 0x66893c | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1a, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x66893c | 118 |
| expr_237 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_238 | StmtNode | load | 0x668940 | 119 |
| expr_239 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x668940 | 120 |
| expr_241 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_242 | StmtNode | load | 0x668944 | 121 |
| expr_243 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100001d3, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x668944 | 122 |
| expr_245 | ExprNode | (unique, 0x100001d3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | store | 0x668948 | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004df, 8), (unique, 0x48f00, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x668948 | 124 |
| expr_249 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x2c, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x668948 | 125 |
| expr_251 | ExprNode | (unique, 0x100004df, 8) (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_252 | StmtNode | load | 0x66894c | 126 |
| expr_253 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001db, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x66894c | 127 |
| expr_255 | ExprNode | (unique, 0x100001db, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | store | 0x668954 | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x668954 | 129 |
| expr_259 | ExprNode | (unique, 0x10000437, 8) (register, 0x4040, 8), (const, 0x2c, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x668954 | 130 |
| expr_261 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004e7, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x668954 | 131 |
| expr_263 | ExprNode | (unique, 0x100004e7, 8) (unique, 0x10000437, 8), (const, 0x0, 4) | — | — |
| stmt_264 | StmtNode | load | 0x668958 | 132 |
| expr_265 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001e3, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x668958 | 133 |
| expr_267 | ExprNode | (unique, 0x100001e3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | load | 0x66895c | 134 |
| expr_269 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000447, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x66895c | 135 |
| expr_271 | ExprNode | (unique, 0x10000447, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | call | 0x668960 | 136 |
| expr_273 | ExprNode | None (register, 0x4040, 8), (unique, 0x100004ef, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x668960 | 137 |
| expr_275 | ExprNode | (unique, 0x100004ef, 8) (register, 0x4000, 8) | — | — |
| stmt_276 | StmtNode | load | 0x668964 | 138 |
| expr_277 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x668964 | 139 |
| expr_279 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x668968 | 140 |
| expr_281 | ExprNode | (unique, 0x48f00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_282 | StmtNode | store | 0x668970 | 141 |
| expr_283 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000477, 8), (const, 0x1, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x668970 | 142 |
| expr_285 | ExprNode | (unique, 0x10000477, 8) (register, 0x4000, 8), (const, 0x128, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x668970 | 143 |
| expr_287 | ExprNode | (unique, 0x1000047f, 8) (register, 0x4000, 8), (const, 0x12c, 8) | — | — |
| stmt_288 | StmtNode | store | 0x668970 | 144 |
| expr_289 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000047f, 8), (const, 0x1, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x668974 | 145 |
| expr_291 | ExprNode | (unique, 0x2400, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_292 | StmtNode | branch | 0x668974 | 146 |
| expr_293 | ExprNode | None (ram, 0x668aac, 1), (unique, 0x2400, 1) | — | — |
| stmt_294 | StmtNode | load | 0x668978 | 147 |
| expr_295 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x668978 | 148 |
| expr_297 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x66897c | 149 |
| expr_299 | ExprNode | (register, 0x40b0, 4) (const, 0x0, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x668980 | 150 |
| expr_301 | ExprNode | (register, 0x4048, 4) (const, 0x1, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x668988 | 151 |
| expr_303 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0xc, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x66898c | 152 |
| expr_305 | ExprNode | (register, 0x4050, 4) (const, 0x1, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x66898c | 153 |
| expr_307 | ExprNode | (unique, 0x10000497, 8) (unique, 0x23700, 8) | — | — |
| stmt_308 | StmtNode | load | 0x668990 | 154 |
| expr_309 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x668990 | 155 |
| expr_311 | ExprNode | (register, 0x40c0, 8) (unique, 0x10000497, 8), (unique, 0x1000049f, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x668990 | 156 |
| expr_313 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (register, 0x4040, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x668990 | 157 |
| expr_315 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x668990 | 158 |
| expr_317 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (unique, 0x3b200, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x668990 | 159 |
| expr_319 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x3b200, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x668990 | 160 |
| expr_321 | ExprNode | (unique, 0xcb00, 8) (register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_322 | StmtNode | assignment | 0x668994 | 161 |
| expr_323 | ExprNode | (unique, 0x78c00, 4) (unique, 0x49100, 4), (const, 0x1, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x66899c | 162 |
| expr_325 | ExprNode | (unique, 0x1d00, 1) (const, 0x3, 4), (unique, 0x78c00, 4) | — | — |
| stmt_326 | StmtNode | branch | 0x66899c | 163 |
| expr_327 | ExprNode | None (ram, 0x6689b0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_328 | StmtNode | load | 0x6689a0 | 164 |
| expr_329 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x40c0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x6689a4 | 165 |
| expr_331 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x6689a8 | 166 |
| expr_333 | ExprNode | (register, 0x105, 1) (const, 0x3, 4), (unique, 0x78c00, 4) | — | — |
| stmt_334 | StmtNode | branch | 0x6689ac | 167 |
| expr_335 | ExprNode | None (ram, 0x6689d8, 1), (register, 0x105, 1) | — | — |
| stmt_336 | StmtNode | load | 0x6689b0 | 168 |
| expr_337 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000213, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x6689b0 | 169 |
| expr_339 | ExprNode | (unique, 0x10000213, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | store | 0x6689b8 | 170 |
| expr_341 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x12, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x6689b8 | 171 |
| expr_343 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_344 | StmtNode | load | 0x6689bc | 172 |
| expr_345 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000021b, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x6689bc | 173 |
| expr_347 | ExprNode | (unique, 0x1000021b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | load | 0x6689c0 | 174 |
| expr_349 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000457, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x6689c0 | 175 |
| expr_351 | ExprNode | (unique, 0x10000457, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | call | 0x6689c4 | 176 |
| expr_353 | ExprNode | None (register, 0x4040, 8), (unique, 0x100004f7, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x6689c4 | 177 |
| expr_355 | ExprNode | (unique, 0x100004f7, 8) (register, 0x4000, 8) | — | — |
| stmt_356 | StmtNode | load | 0x6689c8 | 178 |
| expr_357 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x6689c8 | 179 |
| expr_359 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x128, 8) | — | — |
| stmt_360 | StmtNode | load | 0x6689cc | 180 |
| expr_361 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x6689cc | 181 |
| expr_363 | ExprNode | (unique, 0xcb00, 8) (register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_364 | StmtNode | load | 0x6689d0 | 182 |
| expr_365 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x6689d0 | 183 |
| expr_367 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x12c, 8) | — | — |
| stmt_368 | StmtNode | load | 0x6689d4 | 184 |
| expr_369 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x6689d4 | 185 |
| expr_371 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x6689d8 | 186 |
| expr_373 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x48f00, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x6689d8 | 187 |
| expr_375 | ExprNode | (register, 0x4058, 4) (unique, 0x49100, 4), (unique, 0x49100, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x6689d8 | 188 |
| expr_377 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (unique, 0x48f00, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x6689d8 | 189 |
| expr_379 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x48f00, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x6689dc | 190 |
| expr_381 | ExprNode | (unique, 0x4100, 1) (register, 0x4050, 4), (register, 0x4058, 4) | — | — |
| stmt_382 | StmtNode | branch | 0x6689dc | 191 |
| expr_383 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x6689dc | 192 |
| expr_385 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000048f, 4), (unique, 0x10000493, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x6689dc | 193 |
| expr_387 | ExprNode | (unique, 0x1000048f, 4) (register, 0x4050, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x6689dc | 194 |
| expr_389 | ExprNode | (unique, 0x10000493, 4) (register, 0x4058, 4) | — | — |
| stmt_390 | StmtNode | store | 0x6689e0 | 195 |
| expr_391 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x6689e0 | 196 |
| expr_393 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x128, 8) | — | — |
| stmt_394 | StmtNode | load | 0x6689e4 | 197 |
| expr_395 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x40c0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x6689e4 | 198 |
| expr_397 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (const, 0x18, 8), (const, 0x4, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x6689e8 | 199 |
| expr_399 | ExprNode | (unique, 0x22f00, 4) (register, 0x40b0, 4), (const, 0x1, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x6689f0 | 200 |
| expr_401 | ExprNode | (unique, 0x4100, 1) (register, 0x4048, 4), (unique, 0x49300, 4) | — | — |
| stmt_402 | StmtNode | branch | 0x6689f0 | 201 |
| expr_403 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x6689f0 | 202 |
| expr_405 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000487, 4), (unique, 0x1000048b, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x6689f0 | 203 |
| expr_407 | ExprNode | (unique, 0x10000487, 4) (register, 0x4048, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x6689f0 | 204 |
| expr_409 | ExprNode | (unique, 0x1000048b, 4) (unique, 0x49300, 4) | — | — |
| stmt_410 | StmtNode | store | 0x6689f8 | 205 |
| expr_411 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x6689f8 | 206 |
| expr_413 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x12c, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x6689fc | 207 |
| expr_415 | ExprNode | (unique, 0x2400, 1) (unique, 0x22f00, 4), (register, 0x4040, 4) | — | — |
| stmt_416 | StmtNode | branch | 0x6689fc | 208 |
| expr_417 | ExprNode | None (ram, 0x668990, 1), (unique, 0x2400, 1) | — | — |
| stmt_418 | StmtNode | assignment | 0x6689fc | 209 |
| expr_419 | ExprNode | (unique, 0x1000049f, 8) (register, 0x40c0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x668a04 | 210 |
| expr_421 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4040, 4) | — | — |
| stmt_422 | StmtNode | branch | 0x668a04 | 211 |
| expr_423 | ExprNode | None (ram, 0x668ab0, 1), (unique, 0x2400, 1) | — | — |
| stmt_424 | StmtNode | load | 0x668a08 | 212 |
| expr_425 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x668a08 | 213 |
| expr_427 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x668a0c | 214 |
| expr_429 | ExprNode | (register, 0x40b0, 4) (const, 0x0, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x668a18 | 215 |
| expr_431 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1c, 8) | — | — |
| stmt_432 | StmtNode | store | 0x668a1c | 216 |
| expr_433 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x40b0, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x668a1c | 217 |
| expr_435 | ExprNode | (register, 0x40c0, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x668a1c | 218 |
| expr_437 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x668a1c | 219 |
| expr_439 | ExprNode | (unique, 0xcb00, 8) (register, 0x40c0, 8), (const, 0xfffffffffffffffa, 8), (c... | — | — |
| stmt_440 | StmtNode | store | 0x668a20 | 220 |
| expr_441 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x8, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x668a20 | 221 |
| expr_443 | ExprNode | (unique, 0xc000, 8) (register, 0x40c0, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_444 | StmtNode | load | 0x668a24 | 222 |
| expr_445 | ExprNode | (unique, 0x4d800, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x668a24 | 223 |
| expr_447 | ExprNode | (register, 0x4040, 8) (unique, 0x100004ff, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x668a24 | 224 |
| expr_449 | ExprNode | (unique, 0xcb00, 8) (register, 0x40c0, 8), (const, 0xfffffffffffffffb, 8), (c... | — | — |
| stmt_450 | StmtNode | assignment | 0x668a24 | 225 |
| expr_451 | ExprNode | (unique, 0x100004ff, 4) (unique, 0x4d800, 4) | — | — |
| stmt_452 | StmtNode | load | 0x668a28 | 226 |
| expr_453 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x668a28 | 227 |
| expr_455 | ExprNode | (register, 0x4048, 8) (unique, 0x48f00, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x668a28 | 228 |
| expr_457 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_458 | StmtNode | load | 0x668a2c | 229 |
| expr_459 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6687e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6687e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x6687f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000eb, 8) | exact |
| 3 | 0x6687f8 | (unique, 0x100000eb, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000eb, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6687fc | (register, 0x4000, 8) = (register, 0x4040, 8)((unique, 0x100004a7, 8), (const, 0x1, 4), (const, 0x30, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (unique, 0x100004a7, 8), (const, 0x1, 4), (c... | inferred |
| 5 | 0x6687fc | (unique, 0x100004a7, 8) = cast((register, 0x4000, 8)) | (unique, 0x100004a7, 8) | (register, 0x4000, 8) | inferred |
| 6 | 0x668824 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 7 | 0x668824 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1a0, 8) | inferred |
| 8 | 0x668828 | *((unique, 0xc200, 8)) = (unique, 0x100000db, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000db, 8) | exact |
| 9 | 0x668828 | (unique, 0x100000db, 8) = ptrsub((const, 0x0, 8), (const, 0x668f3c, 8)) | (unique, 0x100000db, 8) | (const, 0x0, 8), (const, 0x668f3c, 8) | inferred |
| 10 | 0x668828 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 11 | 0x66882c | *((unique, 0x10000075, 8)) = (unique, 0x100000d3, 8) |  | (const, 0x1b1, 4), (unique, 0x10000075, 8), (unique, 0x100000d3, 8) | exact |
| 12 | 0x66882c | *((unique, 0x10000103, 8)) = (unique, 0x100000cb, 8) |  | (const, 0x1b1, 4), (unique, 0x10000103, 8), (unique, 0x100000cb, 8) | exact |
| 13 | 0x66882c | (unique, 0x100000cb, 8) = ptrsub((const, 0x0, 8), (const, 0x668b68, 8)) | (unique, 0x100000cb, 8) | (const, 0x0, 8), (const, 0x668b68, 8) | inferred |
| 14 | 0x66882c | (unique, 0x100000d3, 8) = ptrsub((const, 0x0, 8), (const, 0x668f00, 8)) | (unique, 0x100000d3, 8) | (const, 0x0, 8), (const, 0x668f00, 8) | inferred |
| 15 | 0x66882c | (unique, 0x10000103, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000103, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x66882c | (unique, 0x10000075, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000075, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 17 | 0x668830 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 18 | 0x668830 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x19, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x19, 8) | inferred |
| 19 | 0x668834 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 20 | 0x668834 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 21 | 0x668838 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 22 | 0x668838 | if ((unique, 0x31500, 1)) goto (ram, 0x66885c, 1) |  | (ram, 0x66885c, 1), (unique, 0x31500, 1) | inferred |
| 23 | 0x66883c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 24 | 0x66883c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 25 | 0x668840 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 26 | 0x668840 | if ((unique, 0x31500, 1)) goto (ram, 0x66885c, 1) |  | (ram, 0x66885c, 1), (unique, 0x31500, 1) | inferred |
| 27 | 0x668844 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 28 | 0x668844 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 29 | 0x66884c | (unique, 0x2400, 1) = int_sless((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 30 | 0x66884c | if ((unique, 0x2400, 1)) goto (ram, 0x66885c, 1) |  | (ram, 0x66885c, 1), (unique, 0x2400, 1) | inferred |
| 31 | 0x668850 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 32 | 0x668850 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 33 | 0x668858 | (unique, 0x2800, 1) = int_sless((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x2800, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 34 | 0x668858 | if ((unique, 0x2800, 1)) goto (ram, 0x66887c, 1) |  | (ram, 0x66887c, 1), (unique, 0x2800, 1) | inferred |
| 35 | 0x66885c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000013b, 8) | exact |
| 36 | 0x66885c | (unique, 0x1000013b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000013b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x668868 | *((unique, 0xc000, 8)) = (const, 0x20, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x20, 4) | exact |
| 38 | 0x668868 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 39 | 0x66886c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000143, 8) | exact |
| 40 | 0x66886c | (unique, 0x10000143, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000143, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x668870 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100003df, 8) | exact |
| 42 | 0x668870 | (unique, 0x100003df, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003df, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 43 | 0x668874 | (register, 0x4040, 8)((unique, 0x100004af, 8)) |  | (register, 0x4040, 8), (unique, 0x100004af, 8) | inferred |
| 44 | 0x668874 | (unique, 0x100004af, 8) = cast((register, 0x4000, 8)) | (unique, 0x100004af, 8) | (register, 0x4000, 8) | inferred |
| 45 | 0x668878 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 46 | 0x668878 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 47 | 0x66887c | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 48 | 0x668884 | (unique, 0x1d00, 1) = int_less((const, 0xffdc, 4), (register, 0x4040, 4)) | (unique, 0x1d00, 1) | (const, 0xffdc, 4), (register, 0x4040, 4) | inferred |
| 49 | 0x668884 | if ((unique, 0x1d00, 1)) goto (ram, 0x668898, 1) |  | (ram, 0x668898, 1), (unique, 0x1d00, 1) | inferred |
| 50 | 0x668888 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 51 | 0x668888 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 52 | 0x668890 | (register, 0x105, 1) = int_less((const, 0xffdc, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (const, 0xffdc, 4), (unique, 0x48f00, 4) | inferred |
| 53 | 0x668894 | if ((register, 0x105, 1)) goto (ram, 0x6688c0, 1) |  | (ram, 0x6688c0, 1), (register, 0x105, 1) | inferred |
| 54 | 0x668898 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000015b, 8) | exact |
| 55 | 0x668898 | (unique, 0x1000015b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000015b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 56 | 0x6688a4 | *((unique, 0xc000, 8)) = (const, 0x29, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x29, 4) | exact |
| 57 | 0x6688a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 58 | 0x6688a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000163, 8) | exact |
| 59 | 0x6688a8 | (unique, 0x10000163, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000163, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 60 | 0x6688ac | *((unique, 0x100004b7, 8)) = (const, 0xffdc, 4) |  | (const, 0x1b1, 4), (unique, 0x100004b7, 8), (const, 0xffdc, 4) | exact |
| 61 | 0x6688ac | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 62 | 0x6688ac | (unique, 0x100004b7, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 4)) | (unique, 0x100004b7, 8) | (unique, 0xc000, 8), (const, 0x0, 4) | inferred |
| 63 | 0x6688b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000016b, 8) | exact |
| 64 | 0x6688b0 | (unique, 0x1000016b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000016b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 65 | 0x6688b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100003f7, 8) | exact |
| 66 | 0x6688b4 | (unique, 0x100003f7, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003f7, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 67 | 0x6688b8 | (register, 0x4040, 8)((unique, 0x100004bf, 8)) |  | (register, 0x4040, 8), (unique, 0x100004bf, 8) | inferred |
| 68 | 0x6688b8 | (unique, 0x100004bf, 8) = cast((register, 0x4000, 8)) | (unique, 0x100004bf, 8) | (register, 0x4000, 8) | inferred |
| 69 | 0x6688bc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 70 | 0x6688bc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 71 | 0x6688c0 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 72 | 0x6688c0 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 73 | 0x6688c0 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 74 | 0x6688c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 75 | 0x6688c4 | (register, 0x4040, 8) = int_zext((register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4040, 4) | inferred |
| 76 | 0x6688c8 | (register, 0x4040, 8) = int_mult((register, 0x4048, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4048, 8), (register, 0x4040, 8) | inferred |
| 77 | 0x6688cc | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0xffffffff00000000, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xffffffff00000000, 8) | inferred |
| 78 | 0x6688d0 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 79 | 0x6688d0 | if ((unique, 0x31600, 1)) goto (ram, 0x6688f0, 1) |  | (ram, 0x6688f0, 1), (unique, 0x31600, 1) | inferred |
| 80 | 0x6688d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000183, 8) | exact |
| 81 | 0x6688d4 | (unique, 0x10000183, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000183, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 82 | 0x6688e0 | *((unique, 0xc000, 8)) = (const, 0x46, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x46, 4) | exact |
| 83 | 0x6688e0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 84 | 0x6688e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000018b, 8) | exact |
| 85 | 0x6688e4 | (unique, 0x1000018b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000018b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 86 | 0x6688e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000407, 8) | exact |
| 87 | 0x6688e8 | (unique, 0x10000407, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000407, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 88 | 0x6688ec | (register, 0x4040, 8)((unique, 0x100004c7, 8)) |  | (register, 0x4040, 8), (unique, 0x100004c7, 8) | inferred |
| 89 | 0x6688ec | (unique, 0x100004c7, 8) = cast((register, 0x4000, 8)) | (unique, 0x100004c7, 8) | (register, 0x4000, 8) | inferred |
| 90 | 0x6688f0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 91 | 0x6688f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 92 | 0x6688f4 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x8, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 93 | 0x6688f8 | if ((register, 0x108, 1)) goto (ram, 0x668924, 1) |  | (ram, 0x668924, 1), (register, 0x108, 1) | inferred |
| 94 | 0x6688fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000019b, 8) | exact |
| 95 | 0x6688fc | (unique, 0x1000019b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000019b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 96 | 0x668908 | *((unique, 0xc000, 8)) = (const, 0xf, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xf, 4) | exact |
| 97 | 0x668908 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 98 | 0x66890c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 99 | 0x66890c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 100 | 0x668910 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100001ab, 8) | exact |
| 101 | 0x668910 | (unique, 0x100001ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ab, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 102 | 0x668914 | *((unique, 0x100004cf, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100004cf, 8), (unique, 0x48f00, 4) | exact |
| 103 | 0x668914 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x2c, 8) | inferred |
| 104 | 0x668914 | (unique, 0x100004cf, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 4)) | (unique, 0x100004cf, 8) | (unique, 0xc000, 8), (const, 0x0, 4) | inferred |
| 105 | 0x668918 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001b3, 8) | exact |
| 106 | 0x668918 | (unique, 0x100001b3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 107 | 0x66891c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000041f, 8) | exact |
| 108 | 0x66891c | (unique, 0x1000041f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000041f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 109 | 0x668920 | (register, 0x4040, 8)((unique, 0x100004d7, 8)) |  | (register, 0x4040, 8), (unique, 0x100004d7, 8) | inferred |
| 110 | 0x668920 | (unique, 0x100004d7, 8) = cast((register, 0x4000, 8)) | (unique, 0x100004d7, 8) | (register, 0x4000, 8) | inferred |
| 111 | 0x668924 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 112 | 0x668924 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 113 | 0x66892c | (unique, 0x2400, 1) = int_sless((const, 0x4, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x4, 4), (unique, 0x48f00, 4) | inferred |
| 114 | 0x66892c | if ((unique, 0x2400, 1)) goto (ram, 0x668968, 1) |  | (ram, 0x668968, 1), (unique, 0x2400, 1) | inferred |
| 115 | 0x668930 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001c3, 8) | exact |
| 116 | 0x668930 | (unique, 0x100001c3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 117 | 0x66893c | *((unique, 0xc000, 8)) = (const, 0x1a, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1a, 4) | exact |
| 118 | 0x66893c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 119 | 0x668940 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 120 | 0x668940 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 121 | 0x668944 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100001d3, 8) | exact |
| 122 | 0x668944 | (unique, 0x100001d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001d3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 123 | 0x668948 | *((unique, 0x100004df, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100004df, 8), (unique, 0x48f00, 4) | exact |
| 124 | 0x668948 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x2c, 8) | inferred |
| 125 | 0x668948 | (unique, 0x100004df, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 4)) | (unique, 0x100004df, 8) | (unique, 0xc000, 8), (const, 0x0, 4) | inferred |
| 126 | 0x66894c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001db, 8) | exact |
| 127 | 0x66894c | (unique, 0x100001db, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001db, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 128 | 0x668954 | *((unique, 0xc000, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4) | exact |
| 129 | 0x668954 | (unique, 0x10000437, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0x10000437, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 130 | 0x668954 | (unique, 0xc000, 8) = ptradd((unique, 0x100004e7, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100004e7, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 131 | 0x668954 | (unique, 0x100004e7, 8) = ptrsub((unique, 0x10000437, 8), (const, 0x0, 4)) | (unique, 0x100004e7, 8) | (unique, 0x10000437, 8), (const, 0x0, 4) | inferred |
| 132 | 0x668958 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001e3, 8) | exact |
| 133 | 0x668958 | (unique, 0x100001e3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001e3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 134 | 0x66895c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000447, 8) | exact |
| 135 | 0x66895c | (unique, 0x10000447, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000447, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 136 | 0x668960 | (register, 0x4040, 8)((unique, 0x100004ef, 8)) |  | (register, 0x4040, 8), (unique, 0x100004ef, 8) | inferred |
| 137 | 0x668960 | (unique, 0x100004ef, 8) = cast((register, 0x4000, 8)) | (unique, 0x100004ef, 8) | (register, 0x4000, 8) | inferred |
| 138 | 0x668964 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 139 | 0x668964 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 140 | 0x668968 | (unique, 0x48f00, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x48f00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 141 | 0x668970 | *((unique, 0x10000477, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x10000477, 8), (const, 0x1, 4) | exact |
| 142 | 0x668970 | (unique, 0x10000477, 8) = ptrsub((register, 0x4000, 8), (const, 0x128, 8)) | (unique, 0x10000477, 8) | (register, 0x4000, 8), (const, 0x128, 8) | inferred |
| 143 | 0x668970 | (unique, 0x1000047f, 8) = ptrsub((register, 0x4000, 8), (const, 0x12c, 8)) | (unique, 0x1000047f, 8) | (register, 0x4000, 8), (const, 0x12c, 8) | inferred |
| 144 | 0x668970 | *((unique, 0x1000047f, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x1000047f, 8), (const, 0x1, 4) | exact |
| 145 | 0x668974 | (unique, 0x2400, 1) = int_sless((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 146 | 0x668974 | if ((unique, 0x2400, 1)) goto (ram, 0x668aac, 1) |  | (ram, 0x668aac, 1), (unique, 0x2400, 1) | inferred |
| 147 | 0x668978 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 148 | 0x668978 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 149 | 0x66897c | (register, 0x40b0, 4) = copy((const, 0x0, 4)) | (register, 0x40b0, 4) | (const, 0x0, 4) | inferred |
| 150 | 0x668980 | (register, 0x4048, 4) = copy((const, 0x1, 4)) | (register, 0x4048, 4) | (const, 0x1, 4) | inferred |
| 151 | 0x668988 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0xc, 8) | inferred |
| 152 | 0x66898c | (register, 0x4050, 4) = copy((const, 0x1, 4)) | (register, 0x4050, 4) | (const, 0x1, 4) | inferred |
| 153 | 0x66898c | (unique, 0x10000497, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000497, 8) | (unique, 0x23700, 8) | inferred |
| 154 | 0x668990 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 155 | 0x668990 | (register, 0x40c0, 8) = phi((unique, 0x10000497, 8), (unique, 0x1000049f, 8)) | (register, 0x40c0, 8) | (unique, 0x10000497, 8), (unique, 0x1000049f, 8) | inferred |
| 156 | 0x668990 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (register, 0x4040, 4) | inferred |
| 157 | 0x668990 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (unique, 0x22f00, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (unique, 0x22f00, 4) | inferred |
| 158 | 0x668990 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (unique, 0x3b200, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (unique, 0x3b200, 4) | inferred |
| 159 | 0x668990 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x3b200, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x3b200, 4) | inferred |
| 160 | 0x668990 | (unique, 0xcb00, 8) = ptradd((register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 161 | 0x668994 | (unique, 0x78c00, 4) = (unique, 0x49100, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x49100, 4), (const, 0x1, 4) | exact |
| 162 | 0x66899c | (unique, 0x1d00, 1) = int_less((const, 0x3, 4), (unique, 0x78c00, 4)) | (unique, 0x1d00, 1) | (const, 0x3, 4), (unique, 0x78c00, 4) | inferred |
| 163 | 0x66899c | if ((unique, 0x1d00, 1)) goto (ram, 0x6689b0, 1) |  | (ram, 0x6689b0, 1), (unique, 0x1d00, 1) | inferred |
| 164 | 0x6689a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40c0, 8) | exact |
| 165 | 0x6689a4 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 166 | 0x6689a8 | (register, 0x105, 1) = int_less((const, 0x3, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x3, 4), (unique, 0x78c00, 4) | inferred |
| 167 | 0x6689ac | if ((register, 0x105, 1)) goto (ram, 0x6689d8, 1) |  | (ram, 0x6689d8, 1), (register, 0x105, 1) | inferred |
| 168 | 0x6689b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000213, 8) | exact |
| 169 | 0x6689b0 | (unique, 0x10000213, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000213, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 170 | 0x6689b8 | *((unique, 0xc000, 8)) = (const, 0x12, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x12, 4) | exact |
| 171 | 0x6689b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 172 | 0x6689bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000021b, 8) | exact |
| 173 | 0x6689bc | (unique, 0x1000021b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000021b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 174 | 0x6689c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000457, 8) | exact |
| 175 | 0x6689c0 | (unique, 0x10000457, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000457, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 176 | 0x6689c4 | (register, 0x4040, 8)((unique, 0x100004f7, 8)) |  | (register, 0x4040, 8), (unique, 0x100004f7, 8) | inferred |
| 177 | 0x6689c4 | (unique, 0x100004f7, 8) = cast((register, 0x4000, 8)) | (unique, 0x100004f7, 8) | (register, 0x4000, 8) | inferred |
| 178 | 0x6689c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 179 | 0x6689c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x128, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x128, 8) | inferred |
| 180 | 0x6689cc | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 181 | 0x6689cc | (unique, 0xcb00, 8) = ptradd((register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 182 | 0x6689d0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 183 | 0x6689d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x12c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x12c, 8) | inferred |
| 184 | 0x6689d4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 185 | 0x6689d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 186 | 0x6689d8 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x48f00, 4) | inferred |
| 187 | 0x6689d8 | (register, 0x4058, 4) = phi((unique, 0x49100, 4), (unique, 0x49100, 4)) | (register, 0x4058, 4) | (unique, 0x49100, 4), (unique, 0x49100, 4) | inferred |
| 188 | 0x6689d8 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (unique, 0x48f00, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (unique, 0x48f00, 4) | inferred |
| 189 | 0x6689d8 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x48f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x48f00, 4) | inferred |
| 190 | 0x6689dc | (unique, 0x4100, 1) = int_slessequal((register, 0x4050, 4), (register, 0x4058, 4)) | (unique, 0x4100, 1) | (register, 0x4050, 4), (register, 0x4058, 4) | inferred |
| 191 | 0x6689dc | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 192 | 0x6689dc | (unique, 0x3b200, 4) = phi((unique, 0x1000048f, 4), (unique, 0x10000493, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000048f, 4), (unique, 0x10000493, 4) | inferred |
| 193 | 0x6689dc | (unique, 0x1000048f, 4) = copy((register, 0x4050, 4)) | (unique, 0x1000048f, 4) | (register, 0x4050, 4) | inferred |
| 194 | 0x6689dc | (unique, 0x10000493, 4) = copy((register, 0x4058, 4)) | (unique, 0x10000493, 4) | (register, 0x4058, 4) | inferred |
| 195 | 0x6689e0 | *((unique, 0xc000, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4) | exact |
| 196 | 0x6689e0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x128, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x128, 8) | inferred |
| 197 | 0x6689e4 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x40c0, 8) | exact |
| 198 | 0x6689e4 | (register, 0x40c0, 8) = ptradd((register, 0x40c0, 8), (const, 0x18, 8), (const, 0x4, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (const, 0x18, 8), (const, 0x4, 8) | inferred |
| 199 | 0x6689e8 | (unique, 0x22f00, 4) = (register, 0x40b0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b0, 4), (const, 0x1, 4) | exact |
| 200 | 0x6689f0 | (unique, 0x4100, 1) = int_slessequal((register, 0x4048, 4), (unique, 0x49300, 4)) | (unique, 0x4100, 1) | (register, 0x4048, 4), (unique, 0x49300, 4) | inferred |
| 201 | 0x6689f0 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 202 | 0x6689f0 | (unique, 0x3b200, 4) = phi((unique, 0x10000487, 4), (unique, 0x1000048b, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000487, 4), (unique, 0x1000048b, 4) | inferred |
| 203 | 0x6689f0 | (unique, 0x10000487, 4) = copy((register, 0x4048, 4)) | (unique, 0x10000487, 4) | (register, 0x4048, 4) | inferred |
| 204 | 0x6689f0 | (unique, 0x1000048b, 4) = copy((unique, 0x49300, 4)) | (unique, 0x1000048b, 4) | (unique, 0x49300, 4) | inferred |
| 205 | 0x6689f8 | *((unique, 0xc000, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4) | exact |
| 206 | 0x6689f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x12c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x12c, 8) | inferred |
| 207 | 0x6689fc | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (register, 0x4040, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (register, 0x4040, 4) | inferred |
| 208 | 0x6689fc | if ((unique, 0x2400, 1)) goto (ram, 0x668990, 1) |  | (ram, 0x668990, 1), (unique, 0x2400, 1) | inferred |
| 209 | 0x6689fc | (unique, 0x1000049f, 8) = copy((register, 0x40c0, 8)) | (unique, 0x1000049f, 8) | (register, 0x40c0, 8) | inferred |
| 210 | 0x668a04 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4040, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4040, 4) | inferred |
| 211 | 0x668a04 | if ((unique, 0x2400, 1)) goto (ram, 0x668ab0, 1) |  | (ram, 0x668ab0, 1), (unique, 0x2400, 1) | inferred |
| 212 | 0x668a08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 213 | 0x668a08 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 214 | 0x668a0c | (register, 0x40b0, 4) = copy((const, 0x0, 4)) | (register, 0x40b0, 4) | (const, 0x0, 4) | inferred |
| 215 | 0x668a18 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x1c, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1c, 8) | inferred |
| 216 | 0x668a1c | *((unique, 0xcb00, 8)) = (register, 0x40b0, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x40b0, 4) | exact |
| 217 | 0x668a1c | (register, 0x40c0, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 218 | 0x668a1c | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (unique, 0x22f00, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (unique, 0x22f00, 4) | inferred |
| 219 | 0x668a1c | (unique, 0xcb00, 8) = ptradd((register, 0x40c0, 8), (const, 0xfffffffffffffffa, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x40c0, 8), (const, 0xfffffffffffffffa, 8), (const, 0x4, 8) | inferred |
| 220 | 0x668a20 | *((unique, 0xc000, 8)) = (const, 0x8, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x8, 4) | exact |
| 221 | 0x668a20 | (unique, 0xc000, 8) = ptradd((register, 0x40c0, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x40c0, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 222 | 0x668a24 | (unique, 0x4d800, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d800, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 223 | 0x668a24 | (register, 0x4040, 8) = int_sext((unique, 0x100004ff, 4)) | (register, 0x4040, 8) | (unique, 0x100004ff, 4) | inferred |
| 224 | 0x668a24 | (unique, 0xcb00, 8) = ptradd((register, 0x40c0, 8), (const, 0xfffffffffffffffb, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x40c0, 8), (const, 0xfffffffffffffffb, 8), (const, 0x4, 8) | inferred |
| 225 | 0x668a24 | (unique, 0x100004ff, 4) = cast((unique, 0x4d800, 4)) | (unique, 0x100004ff, 4) | (unique, 0x4d800, 4) | inferred |
| 226 | 0x668a28 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 227 | 0x668a28 | (register, 0x4048, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4048, 8) | (unique, 0x48f00, 4) | inferred |
| 228 | 0x668a28 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 229 | 0x668a2c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 230 | 0x668a2c | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 231 | 0x668a2c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x128, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x128, 8) | inferred |
| 232 | 0x668a30 | (register, 0x4000, 8) = int_mult((register, 0x4040, 8), (register, 0x4048, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 233 | 0x668a34 | (register, 0x4008, 8) = int_left((register, 0x4050, 8), (const, 0x3, 8)) | (register, 0x4008, 8) | (register, 0x4050, 8), (const, 0x3, 8) | inferred |
| 234 | 0x668a38 | (register, 0x4000, 8) = (ram, 0x31b810, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x31b810, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 235 | 0x668a3c | *((register, 0x40c0, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x40c0, 8), (register, 0x4000, 4) | exact |
| 236 | 0x668a3c | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 237 | 0x668a40 | (unique, 0x4d800, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d800, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 238 | 0x668a40 | (register, 0x4040, 8) = int_sext((unique, 0x10000503, 4)) | (register, 0x4040, 8) | (unique, 0x10000503, 4) | inferred |
| 239 | 0x668a40 | (unique, 0xcb00, 8) = ptradd((register, 0x40c0, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x40c0, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8) | inferred |
| 240 | 0x668a40 | (unique, 0x10000503, 4) = cast((unique, 0x4d800, 4)) | (unique, 0x10000503, 4) | (unique, 0x4d800, 4) | inferred |
| 241 | 0x668a44 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 242 | 0x668a44 | (register, 0x4048, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4048, 8) | (unique, 0x48f00, 4) | inferred |
| 243 | 0x668a44 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 244 | 0x668a48 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 245 | 0x668a48 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 246 | 0x668a48 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x12c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x12c, 8) | inferred |
| 247 | 0x668a4c | (register, 0x4000, 8) = int_mult((register, 0x4040, 8), (register, 0x4048, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 248 | 0x668a50 | (register, 0x4008, 8) = int_left((register, 0x4050, 8), (const, 0x3, 8)) | (register, 0x4008, 8) | (register, 0x4050, 8), (const, 0x3, 8) | inferred |
| 249 | 0x668a54 | (register, 0x4000, 8) = (ram, 0x31b810, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x31b810, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 250 | 0x668a58 | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 251 | 0x668a58 | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 252 | 0x668a58 | (unique, 0xc000, 8) = ptradd((register, 0x40c0, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x40c0, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 253 | 0x668a5c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 254 | 0x668a5c | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 255 | 0x668a5c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 256 | 0x668a60 | (unique, 0x4d800, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d800, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 257 | 0x668a60 | (register, 0x4048, 8) = int_sext((unique, 0x10000507, 4)) | (register, 0x4048, 8) | (unique, 0x10000507, 4) | inferred |
| 258 | 0x668a60 | (unique, 0xcb00, 8) = ptradd((register, 0x40c0, 8), (const, 0xfffffffffffffffb, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x40c0, 8), (const, 0xfffffffffffffffb, 8), (const, 0x4, 8) | inferred |
| 259 | 0x668a60 | (unique, 0x10000507, 4) = cast((unique, 0x4d800, 4)) | (unique, 0x10000507, 4) | (unique, 0x4d800, 4) | inferred |
| 260 | 0x668a64 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 261 | 0x668a64 | (register, 0x4008, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4008, 8) | (unique, 0x4cd00, 4) | inferred |
| 262 | 0x668a64 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x128, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x128, 8) | inferred |
| 263 | 0x668a68 | (register, 0x4000, 8) = int_mult((register, 0x4048, 8), (register, 0x4040, 8)) | (register, 0x4000, 8) | (register, 0x4048, 8), (register, 0x4040, 8) | inferred |
| 264 | 0x668a6c | (register, 0x4000, 8) = (ram, 0x31b810, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x31b810, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 265 | 0x668a70 | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 266 | 0x668a70 | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 267 | 0x668a70 | (unique, 0xc000, 8) = ptradd((register, 0x40c0, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x40c0, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 268 | 0x668a74 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 269 | 0x668a74 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 270 | 0x668a74 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 271 | 0x668a78 | (unique, 0x4d800, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d800, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 272 | 0x668a78 | (register, 0x4048, 8) = int_sext((unique, 0x1000050b, 4)) | (register, 0x4048, 8) | (unique, 0x1000050b, 4) | inferred |
| 273 | 0x668a78 | (unique, 0xcb00, 8) = ptradd((register, 0x40c0, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x40c0, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8) | inferred |
| 274 | 0x668a78 | (unique, 0x1000050b, 4) = cast((unique, 0x4d800, 4)) | (unique, 0x1000050b, 4) | (unique, 0x4d800, 4) | inferred |
| 275 | 0x668a7c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 276 | 0x668a7c | (register, 0x4008, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4008, 8) | (unique, 0x4cd00, 4) | inferred |
| 277 | 0x668a7c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x12c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x12c, 8) | inferred |
| 278 | 0x668a80 | (register, 0x4000, 8) = int_mult((register, 0x4048, 8), (register, 0x4040, 8)) | (register, 0x4000, 8) | (register, 0x4048, 8), (register, 0x4040, 8) | inferred |
| 279 | 0x668a84 | (register, 0x4000, 8) = (ram, 0x31b810, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x31b810, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 280 | 0x668a88 | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 281 | 0x668a88 | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 282 | 0x668a88 | (unique, 0xc000, 8) = ptradd((register, 0x40c0, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x40c0, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 283 | 0x668a8c | *((unique, 0x1000050f, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x1000050f, 8), (const, 0x1, 1) | exact |
| 284 | 0x668a8c | (unique, 0xbc00, 8) = ptradd((register, 0x40c0, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (register, 0x40c0, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 285 | 0x668a8c | (unique, 0x1000050f, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x1000050f, 8) | (unique, 0xbc00, 8) | inferred |
| 286 | 0x668a90 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 287 | 0x668a90 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 288 | 0x668a94 | (unique, 0x22f00, 4) = (register, 0x40b0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b0, 4), (const, 0x1, 4) | exact |
| 289 | 0x668a98 | (unique, 0x23700, 8) = ptradd((register, 0x40c0, 8), (const, 0x18, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x18, 8), (const, 0x4, 8) | inferred |
| 290 | 0x668aa0 | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 291 | 0x668aa0 | if ((unique, 0x2400, 1)) goto (ram, 0x668a1c, 1) |  | (ram, 0x668a1c, 1), (unique, 0x2400, 1) | inferred |
| 292 | 0x668aa4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 293 | 0x668aa4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x12c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x12c, 8) | inferred |
| 294 | 0x668aa8 | branch((ram, 0x668ab0, 1)) |  | (ram, 0x668ab0, 1) | inferred |
| 295 | 0x668aac | (register, 0x4048, 4) = copy((const, 0x1, 4)) | (register, 0x4048, 4) | (const, 0x1, 4) | inferred |
| 296 | 0x668ab0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 297 | 0x668ab0 | (register, 0x4000, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4000, 8) | (unique, 0x48f00, 4) | inferred |
| 298 | 0x668ab0 | (register, 0x4048, 4) = phi((unique, 0x3b200, 4), (unique, 0x48f00, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (unique, 0x3b200, 4), (unique, 0x48f00, 4), (register, 0x4048, 4) | inferred |
| 299 | 0x668ab0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 300 | 0x668ab4 | (unique, 0x4fd00, 4) = int_left((register, 0x4048, 4), (const, 0x3, 4)) | (unique, 0x4fd00, 4) | (register, 0x4048, 4), (const, 0x3, 4) | inferred |
| 301 | 0x668ab8 | (register, 0x4008, 8) = int_sext((unique, 0x4fd00, 4)) | (register, 0x4008, 8) | (unique, 0x4fd00, 4) | inferred |
| 302 | 0x668abc | (register, 0x4000, 8) = (ram, 0x31b810, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x31b810, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 303 | 0x668ac0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 304 | 0x668ac0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 305 | 0x668ac4 | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 306 | 0x668ac4 | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 307 | 0x668ac4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x130, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x130, 8) | inferred |
| 308 | 0x668ac8 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 309 | 0x668ac8 | if ((unique, 0x31600, 1)) goto (ram, 0x668b18, 1) |  | (ram, 0x668b18, 1), (unique, 0x31600, 1) | inferred |
| 310 | 0x668acc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000032b, 8) | exact |
| 311 | 0x668acc | (unique, 0x1000032b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000032b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 312 | 0x668ad8 | *((unique, 0xc000, 8)) = (const, 0x30, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x30, 4) | exact |
| 313 | 0x668ad8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 314 | 0x668adc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000333, 8) | exact |
| 315 | 0x668adc | (unique, 0x10000333, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000333, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 316 | 0x668ae0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000467, 8) | exact |
| 317 | 0x668ae0 | (unique, 0x10000467, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000467, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 318 | 0x668ae4 | (register, 0x4040, 8)((unique, 0x10000517, 8)) |  | (register, 0x4040, 8), (unique, 0x10000517, 8) | inferred |
| 319 | 0x668ae4 | (unique, 0x10000517, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000517, 8) | (register, 0x4000, 8) | inferred |
| 320 | 0x668ae8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 321 | 0x668ae8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x124, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x124, 8) | inferred |
| 322 | 0x668aec | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 323 | 0x668aec | if ((unique, 0x31500, 1)) goto (ram, 0x668af8, 1) |  | (ram, 0x668af8, 1), (unique, 0x31500, 1) | inferred |
| 324 | 0x668af4 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 325 | 0x668af4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x102, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x102, 8) | inferred |
| 326 | 0x668b00 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 327 | 0x668b00 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x102, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x102, 8) | inferred |
| 328 | 0x668b04 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 329 | 0x668b0c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 330 | 0x668b0c | (unique, 0x34700, 4) = copy((const, 0x2, 4)) | (unique, 0x34700, 4) | (const, 0x2, 4) | inferred |
| 331 | 0x668b0c | (unique, 0x34700, 4) = phi((register, 0x4040, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (register, 0x4040, 4), (unique, 0x34700, 4) | inferred |
| 332 | 0x668b0c | (register, 0x4040, 4) = copy((const, 0x1, 4)) | (register, 0x4040, 4) | (const, 0x1, 4) | inferred |
| 333 | 0x668b10 | *((unique, 0x10000527, 8)) = (unique, 0x34700, 4) |  | (const, 0x1b1, 4), (unique, 0x10000527, 8), (unique, 0x34700, 4) | exact |
| 334 | 0x668b10 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 335 | 0x668b10 | (unique, 0x1000035b, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000035b, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 336 | 0x668b10 | (unique, 0x10000527, 8) = cast((unique, 0x1000035b, 8)) | (unique, 0x10000527, 8) | (unique, 0x1000035b, 8) | inferred |
| 337 | 0x668b14 | branch((ram, 0x668b30, 1)) |  | (ram, 0x668b30, 1) | inferred |
| 338 | 0x668b1c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 339 | 0x668b1c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x124, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x124, 8) | inferred |
| 340 | 0x668b20 | *((unique, 0xc000, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | exact |
| 341 | 0x668b20 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 342 | 0x668b28 | (unique, 0x100000ca, 1) = int_equal((register, 0x4008, 1), (const, 0x0, 1)) | (unique, 0x100000ca, 1) | (register, 0x4008, 1), (const, 0x0, 1) | inferred |
| 343 | 0x668b28 | if ((unique, 0x100000ca, 1)) goto (ram, 0x668b00, 1) |  | (ram, 0x668b00, 1), (unique, 0x100000ca, 1) | inferred |
| 344 | 0x668b2c | *((unique, 0x1000051f, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000051f, 8), (const, 0x0, 4) | exact |
| 345 | 0x668b2c | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 346 | 0x668b2c | (unique, 0x1000037b, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000037b, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 347 | 0x668b2c | (unique, 0x1000051f, 8) = cast((unique, 0x1000037b, 8)) | (unique, 0x1000051f, 8) | (unique, 0x1000037b, 8) | inferred |
| 348 | 0x668b30 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 349 | 0x668b30 | (unique, 0x10000383, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x10000383, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 350 | 0x668b30 | (unique, 0x1000038b, 8) = ptrsub((unique, 0x10000383, 8), (const, 0x8, 8)) | (unique, 0x1000038b, 8) | (unique, 0x10000383, 8), (const, 0x8, 8) | inferred |
| 351 | 0x668b30 | (unique, 0x10000537, 8) = (unique, 0x1000052f, 8) + (const, 0x4, 8) | (unique, 0x10000537, 8) | (unique, 0x1000052f, 8), (const, 0x4, 8) | exact |
| 352 | 0x668b30 | (unique, 0x1000052f, 8) = cast((unique, 0x1000038b, 8)) | (unique, 0x1000052f, 8) | (unique, 0x1000038b, 8) | inferred |
| 353 | 0x668b30 | (unique, 0xc000, 8) = cast((unique, 0x10000537, 8)) | (unique, 0xc000, 8) | (unique, 0x10000537, 8) | inferred |
| 354 | 0x668b34 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 355 | 0x668b34 | (unique, 0x1000039b, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x1000039b, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 356 | 0x668b34 | (unique, 0x100003a3, 8) = ptrsub((unique, 0x1000039b, 8), (const, 0x0, 8)) | (unique, 0x100003a3, 8) | (unique, 0x1000039b, 8), (const, 0x0, 8) | inferred |
| 357 | 0x668b34 | (unique, 0x10000547, 8) = (unique, 0x1000053f, 8) + (const, 0x4, 8) | (unique, 0x10000547, 8) | (unique, 0x1000053f, 8), (const, 0x4, 8) | exact |
| 358 | 0x668b34 | (unique, 0x1000053f, 8) = cast((unique, 0x100003a3, 8)) | (unique, 0x1000053f, 8) | (unique, 0x100003a3, 8) | inferred |
| 359 | 0x668b34 | (unique, 0xc000, 8) = cast((unique, 0x10000547, 8)) | (unique, 0xc000, 8) | (unique, 0x10000547, 8) | inferred |
| 360 | 0x668b38 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 361 | 0x668b38 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x102, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x102, 8) | inferred |
| 362 | 0x668b3c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 363 | 0x668b3c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 364 | 0x668b40 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 365 | 0x668b48 | (unique, 0x4f200, 4) = int_left((unique, 0x48f00, 4), (register, 0x108, 1)) | (unique, 0x4f200, 4) | (unique, 0x48f00, 4), (register, 0x108, 1) | inferred |
| 366 | 0x668b4c | *((unique, 0x1000054f, 8)) = (unique, 0x4f200, 4) |  | (const, 0x1b1, 4), (unique, 0x1000054f, 8), (unique, 0x4f200, 4) | exact |
| 367 | 0x668b4c | (unique, 0x100003c3, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x100003c3, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 368 | 0x668b4c | (unique, 0xc000, 8) = ptrsub((unique, 0x100003c3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003c3, 8), (const, 0x8, 8) | inferred |
| 369 | 0x668b4c | (unique, 0x1000054f, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000054f, 8) | (unique, 0xc000, 8) | inferred |
| 370 | 0x668b64 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 39 | **Edges:** 59

```mermaid
flowchart TD
    BB0["Block 0\n0x6687cc\n0x668838"]
    BB1["Block 1\n0x66883c\n0x668840"]
    BB2["Block 2\n0x668844\n0x66884c"]
    BB3["Block 3\n0x668850\n0x668858"]
    BB4["Block 4\n0x66885c\n0x668878"]
    BB5["Block 5\n0x66887c\n0x668884"]
    BB6["Block 6\n0x668888\n0x668894"]
    BB7["Block 7\n0x668898\n0x6688bc"]
    BB8["Block 8\n0x6688c0\n0x6688d0"]
    BB9["Block 9\n0x6688d4\n0x6688ec"]
    BB10["Block 10\n0x6688f0\n0x6688f8"]
    BB11["Block 11\n0x6688fc\n0x668920"]
    BB12["Block 12\n0x668924\n0x66892c"]
    BB13["Block 13\n0x668930\n0x668964"]
    BB14["Block 14\n0x668968\n0x668974"]
    BB15["Block 15\n0x668aac\n0x668aac"]
    BB16["Block 16\n0x668978\n0x66898c"]
    BB17["Block 17\n0x668990\n0x66899c"]
    BB18["Block 18\n0x6689a0\n0x6689ac"]
    BB19["Block 19\n0x6689b0\n0x6689d4"]
    BB20["Block 20\n0x6689d8\n0x6689dc"]
    BB21["Block 21\n0x6689dc\n0x6689dc"]
    BB22["Block 22\n0x6689dc\n0x6689f0"]
    BB23["Block 23\n0x6689f0\n0x6689f0"]
    BB24["Block 24\n0x6689f0\n0x6689fc"]
    BB25["Block 25\n0x668a00\n0x668a04"]
    BB26["Block 26\n0x668a08\n0x668a18"]
    BB27["Block 27\n0x668a1c\n0x668aa0"]
    BB28["Block 28\n0x668aa4\n0x668aa8"]
    BB29["Block 29\n0x668ab0\n0x668ac8"]
    BB30["Block 30\n0x668b18\n0x668b28"]
    BB31["Block 31\n0x668acc\n0x668aec"]
    BB32["Block 32\n0x668af0\n0x668af4"]
    BB33["Block 33\n0x668b28\n0x668b28"]
    BB34["Block 34\n0x668b2c\n0x668b2c"]
    BB35["Block 35\n0x668b00\n0x668b0c"]
    BB36["Block 36\n0x668b0c\n0x668b0c"]
    BB37["Block 37\n0x668b0c\n0x668b14"]
    BB38["Block 38\n0x668b30\n0x668b64"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB29
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB17
    BB25 -->|"branch false"| BB29
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB27
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB33
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB38
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"fallthrough"| BB38
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6687cc | 0x668838 | 0 | 2 |
| 1 | 0x66883c | 0x668840 | 1 | 2 |
| 2 | 0x668844 | 0x66884c | 1 | 2 |
| 3 | 0x668850 | 0x668858 | 1 | 2 |
| 4 | 0x66885c | 0x668878 | 4 | 1 |
| 5 | 0x66887c | 0x668884 | 2 | 2 |
| 6 | 0x668888 | 0x668894 | 1 | 2 |
| 7 | 0x668898 | 0x6688bc | 2 | 1 |
| 8 | 0x6688c0 | 0x6688d0 | 2 | 2 |
| 9 | 0x6688d4 | 0x6688ec | 1 | 1 |
| 10 | 0x6688f0 | 0x6688f8 | 2 | 2 |
| 11 | 0x6688fc | 0x668920 | 1 | 1 |
| 12 | 0x668924 | 0x66892c | 2 | 2 |
| 13 | 0x668930 | 0x668964 | 1 | 1 |
| 14 | 0x668968 | 0x668974 | 2 | 2 |
| 15 | 0x668aac | 0x668aac | 1 | 1 |
| 16 | 0x668978 | 0x66898c | 1 | 1 |
| 17 | 0x668990 | 0x66899c | 2 | 2 |
| 18 | 0x6689a0 | 0x6689ac | 1 | 2 |
| 19 | 0x6689b0 | 0x6689d4 | 2 | 1 |
| 20 | 0x6689d8 | 0x6689dc | 2 | 2 |
| 21 | 0x6689dc | 0x6689dc | 1 | 1 |
| 22 | 0x6689dc | 0x6689f0 | 2 | 2 |
| 23 | 0x6689f0 | 0x6689f0 | 1 | 1 |
| 24 | 0x6689f0 | 0x6689fc | 2 | 2 |
| 25 | 0x668a00 | 0x668a04 | 1 | 2 |
| 26 | 0x668a08 | 0x668a18 | 1 | 1 |
| 27 | 0x668a1c | 0x668aa0 | 2 | 2 |
| 28 | 0x668aa4 | 0x668aa8 | 1 | 1 |
| 29 | 0x668ab0 | 0x668ac8 | 3 | 2 |
| 30 | 0x668b18 | 0x668b28 | 1 | 1 |
| 31 | 0x668acc | 0x668aec | 1 | 2 |
| 32 | 0x668af0 | 0x668af4 | 1 | 1 |
| 33 | 0x668b28 | 0x668b28 | 3 | 2 |
| 34 | 0x668b2c | 0x668b2c | 1 | 1 |
| 35 | 0x668b00 | 0x668b0c | 1 | 2 |
| 36 | 0x668b0c | 0x668b0c | 1 | 1 |
| 37 | 0x668b0c | 0x668b14 | 2 | 1 |
| 38 | 0x668b30 | 0x668b64 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 33 | **Edges:** 51

```mermaid
flowchart TD
    BB0["Block 0\n0x6687cc\n0x66883b"]
    BB1["Block 1\n0x66883c\n0x668843"]
    BB2["Block 2\n0x668844\n0x66884f"]
    BB3["Block 3\n0x668850\n0x66885b"]
    BB4["Block 4\n0x66885c\n0x66887b"]
    BB5["Block 5\n0x66887c\n0x668887"]
    BB6["Block 6\n0x668888\n0x668897"]
    BB7["Block 7\n0x668898\n0x6688bf"]
    BB8["Block 8\n0x6688c0\n0x6688d3"]
    BB9["Block 9\n0x6688d4\n0x6688ef"]
    BB10["Block 10\n0x6688f0\n0x6688fb"]
    BB11["Block 11\n0x6688fc\n0x668923"]
    BB12["Block 12\n0x668924\n0x66892f"]
    BB13["Block 13\n0x668930\n0x668967"]
    BB14["Block 14\n0x668968\n0x668977"]
    BB15["Block 15\n0x668978\n0x66898f"]
    BB16["Block 16\n0x668990\n0x66899f"]
    BB17["Block 17\n0x6689a0\n0x6689af"]
    BB18["Block 18\n0x6689b0\n0x6689d7"]
    BB19["Block 19\n0x6689d8\n0x6689ff"]
    BB20["Block 20\n0x668a00\n0x668a07"]
    BB21["Block 21\n0x668a08\n0x668a1b"]
    BB22["Block 22\n0x668a1c\n0x668aa3"]
    BB23["Block 23\n0x668aa4\n0x668aab"]
    BB24["Block 24\n0x668aac\n0x668aaf"]
    BB25["Block 25\n0x668ab0\n0x668acb"]
    BB26["Block 26\n0x668acc\n0x668aef"]
    BB27["Block 27\n0x668af0\n0x668af7"]
    BB28["Block 28\n0x668af8\n0x668aff"]
    BB29["Block 29\n0x668b00\n0x668b17"]
    BB30["Block 30\n0x668b18\n0x668b2b"]
    BB31["Block 31\n0x668b2c\n0x668b2f"]
    BB32["Block 32\n0x668b30\n0x668b67"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB24
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB16
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB25
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB25
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB30
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB31
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB32
    BB30 -->|"CONDITIONAL JUMP"| BB29
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6687cc | 0x66883b | 28 |
| 1 | 0x66883c | 0x668843 | 2 |
| 2 | 0x668844 | 0x66884f | 3 |
| 3 | 0x668850 | 0x66885b | 3 |
| 4 | 0x66885c | 0x66887b | 8 |
| 5 | 0x66887c | 0x668887 | 3 |
| 6 | 0x668888 | 0x668897 | 4 |
| 7 | 0x668898 | 0x6688bf | 10 |
| 8 | 0x6688c0 | 0x6688d3 | 5 |
| 9 | 0x6688d4 | 0x6688ef | 7 |
| 10 | 0x6688f0 | 0x6688fb | 3 |
| 11 | 0x6688fc | 0x668923 | 10 |
| 12 | 0x668924 | 0x66892f | 3 |
| 13 | 0x668930 | 0x668967 | 14 |
| 14 | 0x668968 | 0x668977 | 4 |
| 15 | 0x668978 | 0x66898f | 6 |
| 16 | 0x668990 | 0x66899f | 4 |
| 17 | 0x6689a0 | 0x6689af | 4 |
| 18 | 0x6689b0 | 0x6689d7 | 10 |
| 19 | 0x6689d8 | 0x6689ff | 10 |
| 20 | 0x668a00 | 0x668a07 | 2 |
| 21 | 0x668a08 | 0x668a1b | 5 |
| 22 | 0x668a1c | 0x668aa3 | 34 |
| 23 | 0x668aa4 | 0x668aab | 2 |
| 24 | 0x668aac | 0x668aaf | 1 |
| 25 | 0x668ab0 | 0x668acb | 7 |
| 26 | 0x668acc | 0x668aef | 9 |
| 27 | 0x668af0 | 0x668af7 | 2 |
| 28 | 0x668af8 | 0x668aff | 2 |
| 29 | 0x668b00 | 0x668b17 | 6 |
| 30 | 0x668b18 | 0x668b2b | 5 |
| 31 | 0x668b2c | 0x668b2f | 1 |
| 32 | 0x668b30 | 0x668b67 | 14 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |
| 0 | 5 |
| 5 | 6 |
| 5 | 7 |
| 5 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 17 | 18 |
| 17 | 19 |
| 17 | 20 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 29 | 30 |
| 29 | 31 |
| 31 | 32 |
| 29 | 33 |
| 33 | 34 |
| 33 | 35 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | transcode_only | typedef boolean uchar |
| parameter | cinfo | typedef j_compress_ptr jpeg_compress_... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000075, 8) |
| global_write | addr: (unique, 0x10000103, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100004b7, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100004cf, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100004df, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10000477, 8) |
| global_write | addr: (unique, 0x1000047f, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31b810, 8) |
| global_write | addr: (register, 0x40c0, 8) |

## Call Graph

```mermaid
flowchart LR
    jinit_c_master_control["jinit_c_master_control"]
    jinit_c_master_control_caller["jinit_c_master_control"]
    jinit_c_master_control_caller --> jinit_c_master_control
    None_callee[""]
    jinit_c_master_control --->|"indirect"| None_callee
    None_callee[""]
    jinit_c_master_control --->|"indirect"| None_callee
    None_callee[""]
    jinit_c_master_control --->|"indirect"| None_callee
    None_callee[""]
    jinit_c_master_control --->|"indirect"| None_callee
    None_callee[""]
    jinit_c_master_control --->|"indirect"| None_callee
    None_callee[""]
    jinit_c_master_control --->|"indirect"| None_callee
    None_callee[""]
    jinit_c_master_control --->|"indirect"| None_callee
    jdiv_round_up_callee["jdiv_round_up"]
    jinit_c_master_control -->|"call"| jdiv_round_up_callee
    jdiv_round_up_callee["jdiv_round_up"]
    jinit_c_master_control -->|"call"| jdiv_round_up_callee
    jdiv_round_up_callee["jdiv_round_up"]
    jinit_c_master_control -->|"call"| jdiv_round_up_callee
    jdiv_round_up_callee["jdiv_round_up"]
    jinit_c_master_control -->|"call"| jdiv_round_up_callee
    jdiv_round_up_callee["jdiv_round_up"]
    jinit_c_master_control -->|"call"| jdiv_round_up_callee
    None_callee[""]
    jinit_c_master_control --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `jinit_c_master_control` | `—` | `0x325150` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6687fc` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x668874` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6688b8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6688ec` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x668920` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x668960` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6689c4` | Yes | No |  |
| `jdiv_round_up` | `—` | `0x31b810` | `0x668a38` | No | Yes | jdiv_round_up |
| `jdiv_round_up` | `—` | `0x31b810` | `0x668a54` | No | Yes | jdiv_round_up |
| `jdiv_round_up` | `—` | `0x31b810` | `0x668a6c` | No | Yes | jdiv_round_up |
| `jdiv_round_up` | `—` | `0x31b810` | `0x668a84` | No | Yes | jdiv_round_up |
| `jdiv_round_up` | `—` | `0x31b810` | `0x668abc` | No | Yes | jdiv_round_up |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x668ae4` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943958` | — | — | DATA | No | Yes |
| `0x32515c` | jinit_c_master_control | — | COMPUTED_CALL | Yes | Yes |
| `0x87b910` | — | — | INDIRECTION | No | Yes |
| `0x8dd508` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | jinit_c_master_control | — | WRITE | Yes | Yes |
