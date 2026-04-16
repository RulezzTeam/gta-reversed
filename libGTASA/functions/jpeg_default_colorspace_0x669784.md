# Function: `jpeg_default_colorspace`

| Property | Value |
| -------- | ----- |
| **Address** | `0x669784` |
| **Signature** | `void jpeg_default_colorspace(j_compress_ptr cinfo)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 216 |
| **Body Range** | `0x669784` .. `0x669ae3` |

## Function Metadata

**Comment:**

JCPARAM.C:359
DWARF DIE: c62bdb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x669784
 * Signature: void jpeg_default_colorspace(j_compress_ptr cinfo)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: jpeg_component_info * | jpeg_component_info
 * TYPE: undefined8 | undefined8
 * TYPE: typedef j_compress_ptr jpeg_compress_struct * | typedef j_compress_ptr jpeg_compress_struct
 */

/* JCPARAM.C:359
   DWARF DIE: c62bdb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void jpeg_default_colorspace(j_compress_ptr cinfo)

{
  undefined4 *puVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  jpeg_component_info *pjVar5;
  undefined8 uVar6;
  
  switch(cinfo->in_color_space) {
  case JCS_UNKNOWN:
                    /* Begin: inline void jpeg_set_colorspace(j_compress_ptr cinfo, J_COLOR_SPACE
                       colorspace)
                       Unresolved local var: int ci@[???] */
    if (cinfo->global_state != 100) {
      cinfo->err->msg_code = 0x14;
      (cinfo->err->msg_parm).i[0] = cinfo->global_state;
      (*cinfo->err->error_exit)((j_common_ptr)cinfo);
    }
    cinfo->write_JFIF_header = '\0';
    cinfo->write_Adobe_marker = '\0';
    cinfo->num_components = cinfo->input_components;
    cinfo->jpeg_color_space = JCS_UNKNOWN;
    if (3 < cinfo->input_components - 1U) {
      cinfo->err->msg_code = 0x1a;
      (cinfo->err->msg_parm).i[0] = cinfo->num_components;
      (cinfo->err->msg_parm).i[1] = 4;
      (*cinfo->err->error_exit)((j_common_ptr)cinfo);
      if (cinfo->num_components < 1) {
        return;
      }
    }
    lVar2 = 0;
    lVar4 = 0;
    do {
      puVar1 = (undefined4 *)((long)&cinfo->comp_info->component_id + lVar2);
      *puVar1 = (int)lVar4;
      *(undefined8 *)(puVar1 + 4) = 0;
      *(undefined8 *)(puVar1 + 2) = 0x100000001;
      puVar1[6] = 0;
      lVar4 = lVar4 + 1;
      lVar2 = lVar2 + 0x60;
    } while (lVar4 < cinfo->num_components);
    break;
  case JCS_GRAYSCALE:
                    /* Begin: inline void jpeg_set_colorspace(j_compress_ptr cinfo, J_COLOR_SPACE
                       colorspace)
                       Unresolved local var: jpeg_component_info * compptr@[???] */
    if (cinfo->global_state != 100) {
      cinfo->err->msg_code = 0x14;
      (cinfo->err->msg_parm).i[0] = cinfo->global_state;
      (*cinfo->err->error_exit)((j_common_ptr)cinfo);
    }
    pjVar5 = cinfo->comp_info;
    cinfo->write_Adobe_marker = '\0';
    cinfo->write_JFIF_header = '\x01';
    cinfo->num_components = 1;
    cinfo->jpeg_color_space = JCS_GRAYSCALE;
    pjVar5->component_id = 1;
    pjVar5->quant_tbl_no = 0;
    pjVar5->dc_tbl_no = 0;
    pjVar5->h_samp_factor = 1;
    pjVar5->v_samp_factor = 1;
    pjVar5->ac_tbl_no = 0;
    break;
  case JCS_RGB:
  case JCS_YCbCr:
                    /* Begin: inline void jpeg_set_colorspace(j_compress_ptr cinfo, J_COLOR_SPACE
                       colorspace)
                       Unresolved local var: jpeg_component_info * compptr@[???] */
    if (cinfo->global_state != 100) {
      cinfo->err->msg_code = 0x14;
      (cinfo->err->msg_parm).i[0] = cinfo->global_state;
      (*cinfo->err->error_exit)((j_common_ptr)cinfo);
    }
    pjVar5 = cinfo->comp_info;
    cinfo->write_Adobe_marker = '\0';
    cinfo->write_JFIF_header = '\x01';
    cinfo->num_components = 3;
    cinfo->jpeg_color_space = JCS_YCbCr;
    pjVar5->component_id = 1;
    pjVar5->ac_tbl_no = 0;
    pjVar5->quant_tbl_no = 0;
    pjVar5->dc_tbl_no = 0;
    pjVar5->h_samp_factor = 2;
    pjVar5->v_samp_factor = 2;
    pjVar5 = cinfo->comp_info;
    pjVar5[1].component_id = 2;
    pjVar5[1].quant_tbl_no = 1;
    pjVar5[1].dc_tbl_no = 1;
    pjVar5[1].h_samp_factor = 1;
    pjVar5[1].v_samp_factor = 1;
    pjVar5[1].ac_tbl_no = 1;
    pjVar5 = cinfo->comp_info;
    pjVar5[2].component_id = 3;
    pjVar5[2].quant_tbl_no = 1;
    pjVar5[2].dc_tbl_no = 1;
    pjVar5[2].h_samp_factor = 1;
    pjVar5[2].v_samp_factor = 1;
    pjVar5[2].ac_tbl_no = 1;
    break;
  case JCS_CMYK:
                    /* Begin: inline void jpeg_set_colorspace(j_compress_ptr cinfo, J_COLOR_SPACE
                       colorspace)
                       Unresolved local var: jpeg_component_info * compptr@[???] */
    if (cinfo->global_state != 100) {
      cinfo->err->msg_code = 0x14;
      (cinfo->err->msg_parm).i[0] = cinfo->global_state;
      (*cinfo->err->error_exit)((j_common_ptr)cinfo);
    }
    cinfo->num_components = 4;
    cinfo->jpeg_color_space = JCS_CMYK;
    cinfo->write_Adobe_marker = '\x01';
    pjVar5 = cinfo->comp_info;
    uVar6 = 0x100000001;
    cinfo->write_JFIF_header = '\0';
    pjVar5->component_id = 0x43;
    pjVar5->ac_tbl_no = 0;
    pjVar5->quant_tbl_no = 0;
    pjVar5->dc_tbl_no = 0;
    pjVar5->h_samp_factor = 1;
    pjVar5->v_samp_factor = 1;
    pjVar5 = cinfo->comp_info;
    pjVar5[1].component_id = 0x4d;
    pjVar5[1].quant_tbl_no = 0;
    pjVar5[1].dc_tbl_no = 0;
    pjVar5[1].h_samp_factor = 1;
    pjVar5[1].v_samp_factor = 1;
    pjVar5[1].ac_tbl_no = 0;
    pjVar5 = cinfo->comp_info;
    pjVar5[2].component_id = 0x59;
    pjVar5[2].quant_tbl_no = 0;
    pjVar5[2].dc_tbl_no = 0;
    pjVar5[2].h_samp_factor = 1;
    pjVar5[2].v_samp_factor = 1;
    pjVar5[2].ac_tbl_no = 0;
    pjVar5 = cinfo->comp_info;
    iVar3 = 0x4b;
    goto LAB_00669aa4;
  case JCS_YCCK:
                    /* Begin: inline void jpeg_set_colorspace(j_compress_ptr cinfo, J_COLOR_SPACE
                       colorspace)
                       Unresolved local var: jpeg_component_info * compptr@[???] */
    if (cinfo->global_state != 100) {
      cinfo->err->msg_code = 0x14;
      (cinfo->err->msg_parm).i[0] = cinfo->global_state;
      (*cinfo->err->error_exit)((j_common_ptr)cinfo);
    }
    pjVar5 = cinfo->comp_info;
    uVar6 = 0x200000002;
    cinfo->write_JFIF_header = '\0';
    cinfo->write_Adobe_marker = '\x01';
    cinfo->num_components = 4;
    cinfo->jpeg_color_space = JCS_YCCK;
    pjVar5->component_id = 1;
    pjVar5->ac_tbl_no = 0;
    pjVar5->quant_tbl_no = 0;
    pjVar5->dc_tbl_no = 0;
    pjVar5->h_samp_factor = 2;
    pjVar5->v_samp_factor = 2;
    pjVar5 = cinfo->comp_info;
    pjVar5[1].component_id = 2;
    pjVar5[1].quant_tbl_no = 1;
    pjVar5[1].dc_tbl_no = 1;
    pjVar5[1].h_samp_factor = 1;
    pjVar5[1].v_samp_factor = 1;
    pjVar5[1].ac_tbl_no = 1;
    pjVar5 = cinfo->comp_info;
    pjVar5[2].component_id = 3;
    pjVar5[2].quant_tbl_no = 1;
    pjVar5[2].dc_tbl_no = 1;
    pjVar5[2].h_samp_factor = 1;
    pjVar5[2].v_samp_factor = 1;
    pjVar5[2].ac_tbl_no = 1;
    pjVar5 = cinfo->comp_info;
    iVar3 = 4;
LAB_00669aa4:
    pjVar5[3].component_id = iVar3;
    pjVar5[3].quant_tbl_no = 0;
    pjVar5[3].dc_tbl_no = 0;
    pjVar5[3].h_samp_factor = (int)uVar6;
    pjVar5[3].v_samp_factor = (int)((ulong)uVar6 >> 0x20);
    pjVar5[3].ac_tbl_no = 0;
    break;
  default:
    cinfo->err->msg_code = 9;
                    /* WARNING: Could not recover jumptable at 0x00669ae0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*cinfo->err->error_exit)((j_common_ptr)cinfo);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x669794` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x669794` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6697b0` | **BRANCHIND** | `` | `(unique, 0x48f00, 4)` | Indirect (computed) branch; target from register/memory |
| 3 | `0x6697b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x6697b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6697b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x64, 4)` | Integer inequality comparison (!=) |
| 6 | `0x6697bc` | **CBRANCH** | `` | `(ram, 0x6697e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x6697c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000125, 8)` | Load value from memory address |
| 8 | `0x6697c0` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6697cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x14, 4)` | Store value to memory address |
| 10 | `0x6697cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6697d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x6697d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6697d4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000135, 8)` | Load value from memory address |
| 14 | `0x6697d4` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6697d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008f5, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 16 | `0x6697d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6697d8` | **PTRSUB** | `(unique, 0x100008f5, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 18 | `0x6697dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000013d, 8)` | Load value from memory address |
| 19 | `0x6697dc` | **PTRSUB** | `(unique, 0x1000013d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6697e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000595, 8)` | Load value from memory address |
| 21 | `0x6697e0` | **PTRSUB** | `(unique, 0x10000595, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6697e4` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x100008fd, 8)` | Indirect (virtual/computed) function call |
| 23 | `0x6697e4` | **CAST** | `(unique, 0x100008fd, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 24 | `0x6697ec` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x6697ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6697fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 27 | `0x6697fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x11c, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x669800` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 29 | `0x669800` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x114, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x669804` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000063d, 8), (const, 0x3, 4)` | Store value to memory address |
| 31 | `0x669804` | **PTRSUB** | `(unique, 0x1000063d, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x669804` | **PTRSUB** | `(unique, 0x10000645, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x669804` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000645, 8), (const, 0x3, 4)` | Store value to memory address |
| 34 | `0x669808` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000165, 8), (const, 0x1, 4)` | Store value to memory address |
| 35 | `0x669808` | **PTRSUB** | `(unique, 0x10000165, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x66980c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 37 | `0x66980c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x669810` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000064d, 8), (const, 0x0, 4)` | Store value to memory address |
| 39 | `0x669810` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000065d, 8), (const, 0x2, 4)` | Store value to memory address |
| 40 | `0x669810` | **PTRSUB** | `(unique, 0x1000064d, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x669810` | **PTRSUB** | `(unique, 0x10000655, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x669810` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000655, 8), (const, 0x0, 4)` | Store value to memory address |
| 43 | `0x669810` | **PTRSUB** | `(unique, 0x1000065d, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x669810` | **PTRSUB** | `(unique, 0x10000665, 8)` | `(register, 0x4048, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x669810` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000665, 8), (const, 0x2, 4)` | Store value to memory address |
| 46 | `0x669814` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 47 | `0x669814` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x669820` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000195, 8), (const, 0x2, 4)` | Store value to memory address |
| 49 | `0x669820` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x669820` | **PTRSUB** | `(unique, 0x10000195, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x669824` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000675, 8), (const, 0x1, 4)` | Store value to memory address |
| 52 | `0x669824` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000695, 8), (const, 0x1, 4)` | Store value to memory address |
| 53 | `0x669824` | **PTRADD** | `(unique, 0x1000066d, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x669824` | **PTRSUB** | `(unique, 0x10000675, 8)` | `(unique, 0x1000066d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x669824` | **PTRADD** | `(unique, 0x1000067d, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x669824` | **PTRSUB** | `(unique, 0x10000685, 8)` | `(unique, 0x1000067d, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x669824` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000685, 8), (const, 0x1, 4)` | Store value to memory address |
| 58 | `0x669824` | **PTRADD** | `(unique, 0x1000068d, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x669824` | **PTRSUB** | `(unique, 0x10000695, 8)` | `(unique, 0x1000068d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x669824` | **PTRADD** | `(unique, 0x1000069d, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x669824` | **PTRSUB** | `(unique, 0x100006a5, 8)` | `(unique, 0x1000069d, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x669824` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006a5, 8), (const, 0x1, 4)` | Store value to memory address |
| 63 | `0x669828` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 64 | `0x669828` | **PTRADD** | `(unique, 0x100001bd, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x669828` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001bd, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x66982c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 67 | `0x66982c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x669834` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001dd, 8), (const, 0x3, 4)` | Store value to memory address |
| 69 | `0x669834` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x669834` | **PTRSUB** | `(unique, 0x100001dd, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x669838` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006b5, 8), (const, 0x1, 4)` | Store value to memory address |
| 72 | `0x669838` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006d5, 8), (const, 0x1, 4)` | Store value to memory address |
| 73 | `0x669838` | **PTRADD** | `(unique, 0x100006ad, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x669838` | **PTRSUB** | `(unique, 0x100006b5, 8)` | `(unique, 0x100006ad, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x669838` | **PTRADD** | `(unique, 0x100006bd, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x669838` | **PTRSUB** | `(unique, 0x100006c5, 8)` | `(unique, 0x100006bd, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x669838` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006c5, 8), (const, 0x1, 4)` | Store value to memory address |
| 78 | `0x669838` | **PTRADD** | `(unique, 0x100006cd, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x669838` | **PTRSUB** | `(unique, 0x100006d5, 8)` | `(unique, 0x100006cd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x669838` | **PTRADD** | `(unique, 0x100006dd, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x669838` | **PTRSUB** | `(unique, 0x100006e5, 8)` | `(unique, 0x100006dd, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x669838` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006e5, 8), (const, 0x1, 4)` | Store value to memory address |
| 83 | `0x66983c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 84 | `0x66983c` | **PTRADD** | `(unique, 0x10000205, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x66983c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000205, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x669840` | **BRANCH** | `` | `(ram, 0x669ab4, 1)` | Unconditional jump to target address |
| 87 | `0x669844` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 88 | `0x669844` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x669848` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x64, 4)` | Integer inequality comparison (!=) |
| 90 | `0x66984c` | **CBRANCH** | `` | `(ram, 0x669878, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 91 | `0x669850` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000021d, 8)` | Load value from memory address |
| 92 | `0x669850` | **PTRSUB** | `(unique, 0x1000021d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x66985c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x14, 4)` | Store value to memory address |
| 94 | `0x66985c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x669860` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 96 | `0x669860` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x669864` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000022d, 8)` | Load value from memory address |
| 98 | `0x669864` | **PTRSUB** | `(unique, 0x1000022d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x669868` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000915, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 100 | `0x669868` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x669868` | **PTRSUB** | `(unique, 0x10000915, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 102 | `0x66986c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000235, 8)` | Load value from memory address |
| 103 | `0x66986c` | **PTRSUB** | `(unique, 0x10000235, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x669870` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100005ad, 8)` | Load value from memory address |
| 105 | `0x669870` | **PTRSUB** | `(unique, 0x100005ad, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x669874` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x1000091d, 8)` | Indirect (virtual/computed) function call |
| 107 | `0x669874` | **CAST** | `(unique, 0x1000091d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 108 | `0x669878` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 109 | `0x669878` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x66987c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 111 | `0x66987c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x114, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x669880` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 113 | `0x669880` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x11c, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x669884` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 115 | `0x669884` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4)` | Store value to memory address |
| 116 | `0x669884` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x669884` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x669888` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 119 | `0x66988c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x3, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 120 | `0x669890` | **CBRANCH** | `` | `(ram, 0x6698d4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 121 | `0x669894` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000265, 8)` | Load value from memory address |
| 122 | `0x669894` | **PTRSUB** | `(unique, 0x10000265, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x6698a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1a, 4)` | Store value to memory address |
| 124 | `0x6698a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x6698a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 126 | `0x6698a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x6698a8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000275, 8)` | Load value from memory address |
| 128 | `0x6698a8` | **PTRSUB** | `(unique, 0x10000275, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x6698ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000925, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 130 | `0x6698ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x6698ac` | **PTRSUB** | `(unique, 0x10000925, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 132 | `0x6698b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000027d, 8)` | Load value from memory address |
| 133 | `0x6698b0` | **PTRSUB** | `(unique, 0x1000027d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x6698b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4)` | Store value to memory address |
| 135 | `0x6698b8` | **PTRSUB** | `(unique, 0x100005c5, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x6698b8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000092d, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x6698b8` | **PTRSUB** | `(unique, 0x1000092d, 8)` | `(unique, 0x100005c5, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 138 | `0x6698bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000285, 8)` | Load value from memory address |
| 139 | `0x6698bc` | **PTRSUB** | `(unique, 0x10000285, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x6698c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100005d5, 8)` | Load value from memory address |
| 141 | `0x6698c0` | **PTRSUB** | `(unique, 0x100005d5, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x6698c4` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x10000935, 8)` | Indirect (virtual/computed) function call |
| 143 | `0x6698c4` | **CAST** | `(unique, 0x10000935, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 144 | `0x6698c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 145 | `0x6698c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x6698d0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 147 | `0x6698d0` | **CBRANCH** | `` | `(ram, 0x669ab4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 148 | `0x6698dc` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 149 | `0x6698e0` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 150 | `0x6698e4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 151 | `0x6698e4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x6698e4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x6698e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x6698e8` | **PTRSUB** | `(unique, 0x1000029d, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x6698e8` | **INT_ADD** | `(unique, 0x10000945, 8)` | `(unique, 0x1000093d, 8), (register, 0x4040, 8)` | Integer addition |
| 156 | `0x6698e8` | **CAST** | `(unique, 0x1000093d, 8)` | `(unique, 0x1000029d, 8)` | Type cast without changing bit representation |
| 157 | `0x6698e8` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000945, 8)` | Type cast without changing bit representation |
| 158 | `0x6698ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4048, 4)` | Store value to memory address |
| 159 | `0x6698ec` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 160 | `0x6698f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000094d, 8), (const, 0x0, 8)` | Store value to memory address |
| 161 | `0x6698f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000955, 8), (const, 0x100000001, 8)` | Store value to memory address |
| 162 | `0x6698f0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 163 | `0x6698f0` | **PTRADD** | `(unique, 0x100000af, 8)` | `(unique, 0x24100, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 164 | `0x6698f0` | **CAST** | `(unique, 0x1000094d, 8)` | `(unique, 0x100000af, 8)` | Type cast without changing bit representation |
| 165 | `0x6698f0` | **CAST** | `(unique, 0x10000955, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 166 | `0x6698f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 167 | `0x6698f4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 168 | `0x6698f8` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 169 | `0x6698f8` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 170 | `0x6698f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x6698fc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 172 | `0x669900` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x60, 8)` | Integer addition |
| 173 | `0x669908` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4050, 8)` | Signed integer less-than (<) |
| 174 | `0x669908` | **CBRANCH** | `` | `(ram, 0x6698e4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 175 | `0x669910` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 176 | `0x669910` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x669914` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x64, 4)` | Integer inequality comparison (!=) |
| 178 | `0x669918` | **CBRANCH** | `` | `(ram, 0x669944, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 179 | `0x66991c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002d5, 8)` | Load value from memory address |
| 180 | `0x66991c` | **PTRSUB** | `(unique, 0x100002d5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x669928` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x14, 4)` | Store value to memory address |
| 182 | `0x669928` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x66992c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 184 | `0x66992c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x669930` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100002e5, 8)` | Load value from memory address |
| 186 | `0x669930` | **PTRSUB** | `(unique, 0x100002e5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x669934` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000905, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 188 | `0x669934` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x669934` | **PTRSUB** | `(unique, 0x10000905, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 190 | `0x669938` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002ed, 8)` | Load value from memory address |
| 191 | `0x669938` | **PTRSUB** | `(unique, 0x100002ed, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x66993c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100005ed, 8)` | Load value from memory address |
| 193 | `0x66993c` | **PTRSUB** | `(unique, 0x100005ed, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x669940` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x1000090d, 8)` | Indirect (virtual/computed) function call |
| 195 | `0x669940` | **CAST** | `(unique, 0x1000090d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 196 | `0x669948` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 197 | `0x669948` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x669958` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 199 | `0x669958` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x11c, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x66995c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 201 | `0x66995c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x114, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x669960` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006ed, 8), (const, 0x1, 4)` | Store value to memory address |
| 203 | `0x669960` | **PTRSUB** | `(unique, 0x100006ed, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x669960` | **PTRSUB** | `(unique, 0x100006f5, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x669960` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006f5, 8), (const, 0x1, 4)` | Store value to memory address |
| 206 | `0x669964` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000315, 8), (const, 0x1, 4)` | Store value to memory address |
| 207 | `0x669964` | **PTRSUB** | `(unique, 0x10000315, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x669968` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006fd, 8), (const, 0x0, 4)` | Store value to memory address |
| 209 | `0x669968` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000070d, 8), (const, 0x1, 4)` | Store value to memory address |
| 210 | `0x669968` | **PTRSUB** | `(unique, 0x100006fd, 8)` | `(register, 0x4050, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x669968` | **PTRSUB** | `(unique, 0x10000705, 8)` | `(register, 0x4050, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x669968` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000705, 8), (const, 0x0, 4)` | Store value to memory address |
| 213 | `0x669968` | **PTRSUB** | `(unique, 0x1000070d, 8)` | `(register, 0x4050, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x669968` | **PTRSUB** | `(unique, 0x10000715, 8)` | `(register, 0x4050, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x669968` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000715, 8), (const, 0x1, 4)` | Store value to memory address |
| 216 | `0x66996c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 217 | `0x66996c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x669970` | **BRANCH** | `` | `(ram, 0x669ab4, 1)` | Unconditional jump to target address |
| 219 | `0x669974` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 220 | `0x669974` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x669978` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x64, 4)` | Integer inequality comparison (!=) |
| 222 | `0x66997c` | **CBRANCH** | `` | `(ram, 0x6699a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 223 | `0x669980` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000033d, 8)` | Load value from memory address |
| 224 | `0x669980` | **PTRSUB** | `(unique, 0x1000033d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x66998c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x14, 4)` | Store value to memory address |
| 226 | `0x66998c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x669990` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 228 | `0x669990` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x669994` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000034d, 8)` | Load value from memory address |
| 230 | `0x669994` | **PTRSUB** | `(unique, 0x1000034d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x669998` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008dd, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 232 | `0x669998` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x669998` | **PTRSUB** | `(unique, 0x100008dd, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 234 | `0x66999c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000355, 8)` | Load value from memory address |
| 235 | `0x66999c` | **PTRSUB** | `(unique, 0x10000355, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x6699a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000605, 8)` | Load value from memory address |
| 237 | `0x6699a0` | **PTRSUB** | `(unique, 0x10000605, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x6699a4` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x100008e5, 8)` | Indirect (virtual/computed) function call |
| 239 | `0x6699a4` | **CAST** | `(unique, 0x100008e5, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 240 | `0x6699b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000071d, 8), (const, 0x4, 4)` | Store value to memory address |
| 241 | `0x6699b0` | **PTRSUB** | `(unique, 0x1000071d, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x6699b0` | **PTRSUB** | `(unique, 0x10000725, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x6699b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000725, 8), (const, 0x4, 4)` | Store value to memory address |
| 244 | `0x6699b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 245 | `0x6699b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x11c, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x6699bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 247 | `0x6699bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x6699c0` | **COPY** | `(register, 0x5000, 8)` | `(const, 0x100000001, 8)` | Direct copy/assignment of a value |
| 249 | `0x6699c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 250 | `0x6699c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x114, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x6699cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000037d, 8), (const, 0x43, 4)` | Store value to memory address |
| 252 | `0x6699cc` | **PTRSUB** | `(unique, 0x1000037d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x6699d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 254 | `0x6699d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x6699d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000072d, 8), (const, 0x0, 4)` | Store value to memory address |
| 256 | `0x6699d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000073d, 8), (const, 0x1, 4)` | Store value to memory address |
| 257 | `0x6699d4` | **PTRSUB** | `(unique, 0x1000072d, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x6699d4` | **PTRSUB** | `(unique, 0x10000735, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x6699d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000735, 8), (const, 0x0, 4)` | Store value to memory address |
| 260 | `0x6699d4` | **PTRSUB** | `(unique, 0x1000073d, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x6699d4` | **PTRSUB** | `(unique, 0x10000745, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x6699d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000745, 8), (const, 0x1, 4)` | Store value to memory address |
| 263 | `0x6699d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 264 | `0x6699d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x6699e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003ad, 8), (const, 0x4d, 4)` | Store value to memory address |
| 266 | `0x6699e0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 267 | `0x6699e0` | **PTRSUB** | `(unique, 0x100003ad, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x6699e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000755, 8), (const, 0x0, 4)` | Store value to memory address |
| 269 | `0x6699e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000775, 8), (const, 0x1, 4)` | Store value to memory address |
| 270 | `0x6699e4` | **PTRADD** | `(unique, 0x1000074d, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 271 | `0x6699e4` | **PTRSUB** | `(unique, 0x10000755, 8)` | `(unique, 0x1000074d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x6699e4` | **PTRADD** | `(unique, 0x1000075d, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 273 | `0x6699e4` | **PTRSUB** | `(unique, 0x10000765, 8)` | `(unique, 0x1000075d, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x6699e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000765, 8), (const, 0x0, 4)` | Store value to memory address |
| 275 | `0x6699e4` | **PTRADD** | `(unique, 0x1000076d, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 276 | `0x6699e4` | **PTRSUB** | `(unique, 0x10000775, 8)` | `(unique, 0x1000076d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x6699e4` | **PTRADD** | `(unique, 0x1000077d, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 278 | `0x6699e4` | **PTRSUB** | `(unique, 0x10000785, 8)` | `(unique, 0x1000077d, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x6699e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000785, 8), (const, 0x1, 4)` | Store value to memory address |
| 280 | `0x6699e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 281 | `0x6699e8` | **PTRADD** | `(unique, 0x100003d5, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 282 | `0x6699e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003d5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x6699ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 284 | `0x6699ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x6699f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003f5, 8), (const, 0x59, 4)` | Store value to memory address |
| 286 | `0x6699f4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 287 | `0x6699f4` | **PTRSUB** | `(unique, 0x100003f5, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x6699f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000795, 8), (const, 0x0, 4)` | Store value to memory address |
| 289 | `0x6699f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007b5, 8), (const, 0x1, 4)` | Store value to memory address |
| 290 | `0x6699f8` | **PTRADD** | `(unique, 0x1000078d, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 291 | `0x6699f8` | **PTRSUB** | `(unique, 0x10000795, 8)` | `(unique, 0x1000078d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x6699f8` | **PTRADD** | `(unique, 0x1000079d, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 293 | `0x6699f8` | **PTRSUB** | `(unique, 0x100007a5, 8)` | `(unique, 0x1000079d, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x6699f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007a5, 8), (const, 0x0, 4)` | Store value to memory address |
| 295 | `0x6699f8` | **PTRADD** | `(unique, 0x100007ad, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 296 | `0x6699f8` | **PTRSUB** | `(unique, 0x100007b5, 8)` | `(unique, 0x100007ad, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x6699f8` | **PTRADD** | `(unique, 0x100007bd, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 298 | `0x6699f8` | **PTRSUB** | `(unique, 0x100007c5, 8)` | `(unique, 0x100007bd, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x6699f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007c5, 8), (const, 0x1, 4)` | Store value to memory address |
| 300 | `0x6699fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 301 | `0x6699fc` | **PTRADD** | `(unique, 0x1000041d, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 302 | `0x6699fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000041d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x669a00` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 304 | `0x669a00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x669a04` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x4b, 4)` | Direct copy/assignment of a value |
| 306 | `0x669a08` | **BRANCH** | `` | `(ram, 0x669aa4, 1)` | Unconditional jump to target address |
| 307 | `0x669a0c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 308 | `0x669a0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x669a10` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x64, 4)` | Integer inequality comparison (!=) |
| 310 | `0x669a14` | **CBRANCH** | `` | `(ram, 0x669a40, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 311 | `0x669a18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000043d, 8)` | Load value from memory address |
| 312 | `0x669a18` | **PTRSUB** | `(unique, 0x1000043d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x669a24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x14, 4)` | Store value to memory address |
| 314 | `0x669a24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x669a28` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 316 | `0x669a28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x669a2c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000044d, 8)` | Load value from memory address |
| 318 | `0x669a2c` | **PTRSUB** | `(unique, 0x1000044d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x669a30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008cd, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 320 | `0x669a30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x669a30` | **PTRSUB** | `(unique, 0x100008cd, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 322 | `0x669a34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000455, 8)` | Load value from memory address |
| 323 | `0x669a34` | **PTRSUB** | `(unique, 0x10000455, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x669a38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000061d, 8)` | Load value from memory address |
| 325 | `0x669a38` | **PTRSUB** | `(unique, 0x1000061d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x669a3c` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x100008d5, 8)` | Indirect (virtual/computed) function call |
| 327 | `0x669a3c` | **CAST** | `(unique, 0x100008d5, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 328 | `0x669a44` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 329 | `0x669a44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x669a48` | **COPY** | `(register, 0x5000, 8)` | `(const, 0x200000002, 8)` | Direct copy/assignment of a value |
| 331 | `0x669a58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 332 | `0x669a58` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x114, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x669a5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 334 | `0x669a5c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x11c, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x669a60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007cd, 8), (const, 0x4, 4)` | Store value to memory address |
| 336 | `0x669a60` | **PTRSUB** | `(unique, 0x100007cd, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x669a60` | **PTRSUB** | `(unique, 0x100007d5, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x669a60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007d5, 8), (const, 0x5, 4)` | Store value to memory address |
| 339 | `0x669a64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000047d, 8), (const, 0x1, 4)` | Store value to memory address |
| 340 | `0x669a64` | **PTRSUB** | `(unique, 0x1000047d, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x669a68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 342 | `0x669a68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x669a6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007dd, 8), (const, 0x0, 4)` | Store value to memory address |
| 344 | `0x669a6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007ed, 8), (const, 0x2, 4)` | Store value to memory address |
| 345 | `0x669a6c` | **PTRSUB** | `(unique, 0x100007dd, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x669a6c` | **PTRSUB** | `(unique, 0x100007e5, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x669a6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007e5, 8), (const, 0x0, 4)` | Store value to memory address |
| 348 | `0x669a6c` | **PTRSUB** | `(unique, 0x100007ed, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x669a6c` | **PTRSUB** | `(unique, 0x100007f5, 8)` | `(register, 0x4048, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x669a6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007f5, 8), (const, 0x2, 4)` | Store value to memory address |
| 351 | `0x669a70` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 352 | `0x669a70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x669a7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004ad, 8), (const, 0x2, 4)` | Store value to memory address |
| 354 | `0x669a7c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 355 | `0x669a7c` | **PTRSUB** | `(unique, 0x100004ad, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x669a80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000805, 8), (const, 0x1, 4)` | Store value to memory address |
| 357 | `0x669a80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000825, 8), (const, 0x1, 4)` | Store value to memory address |
| 358 | `0x669a80` | **PTRADD** | `(unique, 0x100007fd, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 359 | `0x669a80` | **PTRSUB** | `(unique, 0x10000805, 8)` | `(unique, 0x100007fd, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x669a80` | **PTRADD** | `(unique, 0x1000080d, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 361 | `0x669a80` | **PTRSUB** | `(unique, 0x10000815, 8)` | `(unique, 0x1000080d, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x669a80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000815, 8), (const, 0x1, 4)` | Store value to memory address |
| 363 | `0x669a80` | **PTRADD** | `(unique, 0x1000081d, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 364 | `0x669a80` | **PTRSUB** | `(unique, 0x10000825, 8)` | `(unique, 0x1000081d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x669a80` | **PTRADD** | `(unique, 0x1000082d, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 366 | `0x669a80` | **PTRSUB** | `(unique, 0x10000835, 8)` | `(unique, 0x1000082d, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x669a80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000835, 8), (const, 0x1, 4)` | Store value to memory address |
| 368 | `0x669a84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 369 | `0x669a84` | **PTRADD** | `(unique, 0x100004d5, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 370 | `0x669a84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004d5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x669a88` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 372 | `0x669a88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x669a90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004f5, 8), (const, 0x3, 4)` | Store value to memory address |
| 374 | `0x669a90` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 375 | `0x669a90` | **PTRSUB** | `(unique, 0x100004f5, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x669a94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000845, 8), (const, 0x1, 4)` | Store value to memory address |
| 377 | `0x669a94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000865, 8), (const, 0x1, 4)` | Store value to memory address |
| 378 | `0x669a94` | **PTRADD** | `(unique, 0x1000083d, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 379 | `0x669a94` | **PTRSUB** | `(unique, 0x10000845, 8)` | `(unique, 0x1000083d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x669a94` | **PTRADD** | `(unique, 0x1000084d, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 381 | `0x669a94` | **PTRSUB** | `(unique, 0x10000855, 8)` | `(unique, 0x1000084d, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x669a94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000855, 8), (const, 0x1, 4)` | Store value to memory address |
| 383 | `0x669a94` | **PTRADD** | `(unique, 0x1000085d, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 384 | `0x669a94` | **PTRSUB** | `(unique, 0x10000865, 8)` | `(unique, 0x1000085d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x669a94` | **PTRADD** | `(unique, 0x1000086d, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 386 | `0x669a94` | **PTRSUB** | `(unique, 0x10000875, 8)` | `(unique, 0x1000086d, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x669a94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000875, 8), (const, 0x1, 4)` | Store value to memory address |
| 388 | `0x669a98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 389 | `0x669a98` | **PTRADD** | `(unique, 0x1000051d, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 390 | `0x669a98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000051d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x669a9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 392 | `0x669a9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x669aa0` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 394 | `0x669aa4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000053d, 8), (register, 0x4048, 4)` | Store value to memory address |
| 395 | `0x669aa4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x669aa4` | **MULTIEQUAL** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x669aa4` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x669aa4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 399 | `0x669aa4` | **PTRSUB** | `(unique, 0x1000053d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x669aac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000885, 8), (const, 0x0, 4)` | Store value to memory address |
| 401 | `0x669aac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008a5, 8), (register, 0x5000, 4)` | Store value to memory address |
| 402 | `0x669aac` | **PTRADD** | `(unique, 0x1000087d, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 403 | `0x669aac` | **PTRSUB** | `(unique, 0x10000885, 8)` | `(unique, 0x1000087d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x669aac` | **PTRADD** | `(unique, 0x1000088d, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 405 | `0x669aac` | **PTRSUB** | `(unique, 0x10000895, 8)` | `(unique, 0x1000088d, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x669aac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000895, 8), (const, 0x0, 4)` | Store value to memory address |
| 407 | `0x669aac` | **SUBPIECE** | `(register, 0x5000, 4)` | `(register, 0x5000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 408 | `0x669aac` | **SUBPIECE** | `(register, 0x5004, 4)` | `(unique, 0x100008bd, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 409 | `0x669aac` | **PTRADD** | `(unique, 0x1000089d, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 410 | `0x669aac` | **PTRSUB** | `(unique, 0x100008a5, 8)` | `(unique, 0x1000089d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x669aac` | **PTRADD** | `(unique, 0x100008ad, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 412 | `0x669aac` | **PTRSUB** | `(unique, 0x100008b5, 8)` | `(unique, 0x100008ad, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x669aac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008b5, 8), (register, 0x5004, 4)` | Store value to memory address |
| 414 | `0x669aac` | **INT_RIGHT** | `(unique, 0x100008bd, 8)` | `(unique, 0x100008ed, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 415 | `0x669aac` | **CAST** | `(unique, 0x100008ed, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 416 | `0x669ab0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 417 | `0x669ab0` | **PTRADD** | `(unique, 0x10000565, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 418 | `0x669ab0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000565, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x669abc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 420 | `0x669abc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 421 | `0x669ac0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000575, 8)` | Load value from memory address |
| 422 | `0x669ac0` | **PTRSUB** | `(unique, 0x10000575, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x669acc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x9, 4)` | Store value to memory address |
| 424 | `0x669acc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x669ad0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000057d, 8)` | Load value from memory address |
| 426 | `0x669ad0` | **PTRSUB** | `(unique, 0x1000057d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x669ad8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000062d, 8)` | Load value from memory address |
| 428 | `0x669ad8` | **PTRSUB** | `(unique, 0x1000062d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x669ae0` | **CALLIND** | `` | `(register, 0x4008, 8), (unique, 0x100008c5, 8)` | Indirect (virtual/computed) function call |
| 430 | `0x669ae0` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 431 | `0x669ae0` | **CAST** | `(unique, 0x100008c5, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| CALLIND | Indirect (virtual/computed) function call |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SLESS | Signed integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_RIGHT | Unsigned (logical) right bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| puVar1 | (unique, 0x24100, 8) | ? | — | 551 | 1579 | 1028 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 570 | 963 | 393 |
| lVar2 | (register, 0x4040, 8) | ? | — | 570 | 1338 | 768 |
| lVar2 | (register, 0x4040, 8) | ? | — | 539 | 963 | 424 |
| iVar3 | (register, 0x4048, 4) | ? | — | 170 | 1236 | 1066 |
| iVar3 | (register, 0x4048, 4) | ? | — | 1234 | 1236 | 2 |
| iVar3 | (register, 0x4048, 4) | ? | — | 1235 | 1236 | 1 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 563 | 992 | 429 |
| lVar4 | (register, 0x4048, 8) | ? | — | 563 | 992 | 429 |
| lVar4 | (register, 0x4048, 8) | ? | — | 540 | 992 | 452 |
| pjVar5 | (register, 0x4040, 8) | ? | — | 966 | 1559 | 593 |
| pjVar5 | (register, 0x4040, 8) | ? | — | 167 | 966 | 799 |
| pjVar5 | (register, 0x4040, 8) | ? | — | 276 | 966 | 690 |
| pjVar5 | (register, 0x4040, 8) | ? | — | 238 | 1499 | 1261 |
| pjVar5 | (register, 0x4040, 8) | ? | — | 256 | 1508 | 1252 |
| pjVar5 | (register, 0x4040, 8) | ? | — | 266 | 1518 | 1252 |
| pjVar5 | (register, 0x4048, 8) | ? | — | 114 | 1528 | 1414 |
| pjVar5 | (register, 0x4048, 8) | ? | — | 141 | 1537 | 1396 |
| pjVar5 | (register, 0x4048, 8) | ? | — | 156 | 1547 | 1391 |
| pjVar5 | (register, 0x4048, 8) | ? | — | 315 | 1461 | 1146 |
| pjVar5 | (register, 0x4048, 8) | ? | — | 341 | 1470 | 1129 |
| pjVar5 | (register, 0x4048, 8) | ? | — | 356 | 1480 | 1124 |
| pjVar5 | (register, 0x4050, 8) | ? | — | 403 | 1490 | 1087 |
| uVar6 | (register, 0x5000, 8) | ? | — | 1062 | 1568 | 506 |
| uVar6 | (register, 0x5000, 8) | ? | — | 613 | 1062 | 449 |
| uVar6 | (register, 0x5000, 8) | ? | — | 610 | 1062 | 452 |
| cinfo | (register, 0x4000, 8) | ? | — | 1288 | 1577 | 289 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cinfo | typedef j_compress_ptr jpeg_compress_struct * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x4040, 8) | 0x6698e4 | INT_ADD@0x6698e8, INT_ADD@0x669900 |
| iVar3 | (register, 0x4048, 4) | 0x669aa4 | STORE@0x669aa4 |
| lVar4 | (register, 0x4048, 8) | 0x6698e4 | SUBPIECE@0x6698ec, INT_ADD@0x6698fc |
| pjVar5 | (register, 0x4040, 8) | 0x669aa4 | PTRADD@0x669aa4, PTRADD@0x669aac, PTRADD@0x669aac, PTRADD@0x669aac, PTRADD@0x669aac, PT... |
| uVar6 | (register, 0x5000, 8) | 0x669aa4 | SUBPIECE@0x669aac, CAST@0x669aac |

### SSA Def-Use Graph

Nodes: 27 | Edges: 190

## Decompiler AST

Nodes: 888 | Edges: 887

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x669784 | — |
| block_1 | BlockNode | B1 | 0x669ac0 | — |
| block_2 | BlockNode | B2 | 0x669a0c | — |
| block_3 | BlockNode | B3 | 0x669a18 | — |
| block_4 | BlockNode | B4 | 0x669a40 | — |
| block_5 | BlockNode | B5 | 0x669974 | — |
| block_6 | BlockNode | B6 | 0x669980 | — |
| block_7 | BlockNode | B7 | 0x6699a8 | — |
| block_8 | BlockNode | B8 | 0x669aa4 | — |
| block_9 | BlockNode | B9 | 0x6697b4 | — |
| block_10 | BlockNode | B10 | 0x6697c0 | — |
| block_11 | BlockNode | B11 | 0x6697e8 | — |
| block_12 | BlockNode | B12 | 0x669910 | — |
| block_13 | BlockNode | B13 | 0x66991c | — |
| block_14 | BlockNode | B14 | 0x669944 | — |
| block_15 | BlockNode | B15 | 0x669844 | — |
| block_16 | BlockNode | B16 | 0x669850 | — |
| block_17 | BlockNode | B17 | 0x669878 | — |
| block_18 | BlockNode | B18 | 0x669894 | — |
| block_19 | BlockNode | B19 | 0x669ab4 | — |
| block_20 | BlockNode | B20 | 0x6698d4 | — |
| block_21 | BlockNode | B21 | 0x6698e4 | — |
| block_22 | BlockNode | B22 | 0x669ab4 | — |
| stmt_0 | StmtNode | load | 0x669794 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x669794 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x6697b0 | 2 |
| expr_5 | ExprNode | None (unique, 0x48f00, 4) | — | — |
| stmt_6 | StmtNode | load | 0x6697b4 | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6697b4 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6697b8 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x64, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x6697bc | 6 |
| expr_13 | ExprNode | None (ram, 0x6697e8, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | load | 0x6697c0 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000125, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6697c0 | 8 |
| expr_17 | ExprNode | (unique, 0x10000125, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | store | 0x6697cc | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x14, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6697cc | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_22 | StmtNode | load | 0x6697d0 | 11 |
| expr_23 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6697d0 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_26 | StmtNode | load | 0x6697d4 | 13 |
| expr_27 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000135, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6697d4 | 14 |
| expr_29 | ExprNode | (unique, 0x10000135, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | store | 0x6697d8 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100008f5, 8), (unique, 0x48f00, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6697d8 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x2c, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6697d8 | 17 |
| expr_35 | ExprNode | (unique, 0x100008f5, 8) (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | load | 0x6697dc | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000013d, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6697dc | 19 |
| expr_39 | ExprNode | (unique, 0x1000013d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | load | 0x6697e0 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000595, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6697e0 | 21 |
| expr_43 | ExprNode | (unique, 0x10000595, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | call | 0x6697e4 | 22 |
| expr_45 | ExprNode | None (register, 0x4040, 8), (unique, 0x100008fd, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6697e4 | 23 |
| expr_47 | ExprNode | (unique, 0x100008fd, 8) (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | load | 0x6697ec | 24 |
| expr_49 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6697ec | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_52 | StmtNode | store | 0x6697fc | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x6697fc | 27 |
| expr_55 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x11c, 8) | — | — |
| stmt_56 | StmtNode | store | 0x669800 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x669800 | 29 |
| expr_59 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x114, 8) | — | — |
| stmt_60 | StmtNode | store | 0x669804 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000063d, 8), (const, 0x3, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x669804 | 31 |
| expr_63 | ExprNode | (unique, 0x1000063d, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x669804 | 32 |
| expr_65 | ExprNode | (unique, 0x10000645, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_66 | StmtNode | store | 0x669804 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000645, 8), (const, 0x3, 4) | — | — |
| stmt_68 | StmtNode | store | 0x669808 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000165, 8), (const, 0x1, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x669808 | 35 |
| expr_71 | ExprNode | (unique, 0x10000165, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | store | 0x66980c | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x66980c | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x18, 8) | — | — |
| stmt_76 | StmtNode | store | 0x669810 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000064d, 8), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | store | 0x669810 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000065d, 8), (const, 0x2, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x669810 | 40 |
| expr_81 | ExprNode | (unique, 0x1000064d, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x669810 | 41 |
| expr_83 | ExprNode | (unique, 0x10000655, 8) (register, 0x4048, 8), (const, 0x14, 8) | — | — |
| stmt_84 | StmtNode | store | 0x669810 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000655, 8), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x669810 | 43 |
| expr_87 | ExprNode | (unique, 0x1000065d, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x669810 | 44 |
| expr_89 | ExprNode | (unique, 0x10000665, 8) (register, 0x4048, 8), (const, 0xc, 8) | — | — |
| stmt_90 | StmtNode | store | 0x669810 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000665, 8), (const, 0x2, 4) | — | — |
| stmt_92 | StmtNode | load | 0x669814 | 46 |
| expr_93 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x669814 | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_96 | StmtNode | store | 0x669820 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000195, 8), (const, 0x2, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x669820 | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x669820 | 50 |
| expr_101 | ExprNode | (unique, 0x10000195, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | store | 0x669824 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000675, 8), (const, 0x1, 4) | — | — |
| stmt_104 | StmtNode | store | 0x669824 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000695, 8), (const, 0x1, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x669824 | 53 |
| expr_107 | ExprNode | (unique, 0x1000066d, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x669824 | 54 |
| expr_109 | ExprNode | (unique, 0x10000675, 8) (unique, 0x1000066d, 8), (const, 0x10, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x669824 | 55 |
| expr_111 | ExprNode | (unique, 0x1000067d, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x669824 | 56 |
| expr_113 | ExprNode | (unique, 0x10000685, 8) (unique, 0x1000067d, 8), (const, 0x14, 8) | — | — |
| stmt_114 | StmtNode | store | 0x669824 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000685, 8), (const, 0x1, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x669824 | 58 |
| expr_117 | ExprNode | (unique, 0x1000068d, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x669824 | 59 |
| expr_119 | ExprNode | (unique, 0x10000695, 8) (unique, 0x1000068d, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x669824 | 60 |
| expr_121 | ExprNode | (unique, 0x1000069d, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x669824 | 61 |
| expr_123 | ExprNode | (unique, 0x100006a5, 8) (unique, 0x1000069d, 8), (const, 0xc, 8) | — | — |
| stmt_124 | StmtNode | store | 0x669824 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006a5, 8), (const, 0x1, 4) | — | — |
| stmt_126 | StmtNode | store | 0x669828 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x669828 | 64 |
| expr_129 | ExprNode | (unique, 0x100001bd, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x669828 | 65 |
| expr_131 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001bd, 8), (const, 0x18, 8) | — | — |
| stmt_132 | StmtNode | load | 0x66982c | 66 |
| expr_133 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x66982c | 67 |
| expr_135 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_136 | StmtNode | store | 0x669834 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001dd, 8), (const, 0x3, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x669834 | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x2, 8), (const, 0x60, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x669834 | 70 |
| expr_141 | ExprNode | (unique, 0x100001dd, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | store | 0x669838 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006b5, 8), (const, 0x1, 4) | — | — |
| stmt_144 | StmtNode | store | 0x669838 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006d5, 8), (const, 0x1, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x669838 | 73 |
| expr_147 | ExprNode | (unique, 0x100006ad, 8) (register, 0x4048, 8), (const, 0x2, 8), (const, 0x60, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x669838 | 74 |
| expr_149 | ExprNode | (unique, 0x100006b5, 8) (unique, 0x100006ad, 8), (const, 0x10, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x669838 | 75 |
| expr_151 | ExprNode | (unique, 0x100006bd, 8) (register, 0x4048, 8), (const, 0x2, 8), (const, 0x60, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x669838 | 76 |
| expr_153 | ExprNode | (unique, 0x100006c5, 8) (unique, 0x100006bd, 8), (const, 0x14, 8) | — | — |
| stmt_154 | StmtNode | store | 0x669838 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006c5, 8), (const, 0x1, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x669838 | 78 |
| expr_157 | ExprNode | (unique, 0x100006cd, 8) (register, 0x4048, 8), (const, 0x2, 8), (const, 0x60, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x669838 | 79 |
| expr_159 | ExprNode | (unique, 0x100006d5, 8) (unique, 0x100006cd, 8), (const, 0x8, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x669838 | 80 |
| expr_161 | ExprNode | (unique, 0x100006dd, 8) (register, 0x4048, 8), (const, 0x2, 8), (const, 0x60, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x669838 | 81 |
| expr_163 | ExprNode | (unique, 0x100006e5, 8) (unique, 0x100006dd, 8), (const, 0xc, 8) | — | — |
| stmt_164 | StmtNode | store | 0x669838 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006e5, 8), (const, 0x1, 4) | — | — |
| stmt_166 | StmtNode | store | 0x66983c | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x66983c | 84 |
| expr_169 | ExprNode | (unique, 0x10000205, 8) (register, 0x4048, 8), (const, 0x2, 8), (const, 0x60, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x66983c | 85 |
| expr_171 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000205, 8), (const, 0x18, 8) | — | — |
| stmt_172 | StmtNode | branch | 0x669840 | 86 |
| expr_173 | ExprNode | None (ram, 0x669ab4, 1) | — | — |
| stmt_174 | StmtNode | load | 0x669844 | 87 |
| expr_175 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x669844 | 88 |
| expr_177 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x669848 | 89 |
| expr_179 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x64, 4) | — | — |
| stmt_180 | StmtNode | branch | 0x66984c | 90 |
| expr_181 | ExprNode | None (ram, 0x669878, 1), (register, 0x108, 1) | — | — |
| stmt_182 | StmtNode | load | 0x669850 | 91 |
| expr_183 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000021d, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x669850 | 92 |
| expr_185 | ExprNode | (unique, 0x1000021d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | store | 0x66985c | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x14, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x66985c | 94 |
| expr_189 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_190 | StmtNode | load | 0x669860 | 95 |
| expr_191 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x669860 | 96 |
| expr_193 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_194 | StmtNode | load | 0x669864 | 97 |
| expr_195 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000022d, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x669864 | 98 |
| expr_197 | ExprNode | (unique, 0x1000022d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | store | 0x669868 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000915, 8), (unique, 0x48f00, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x669868 | 100 |
| expr_201 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x2c, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x669868 | 101 |
| expr_203 | ExprNode | (unique, 0x10000915, 8) (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_204 | StmtNode | load | 0x66986c | 102 |
| expr_205 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000235, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x66986c | 103 |
| expr_207 | ExprNode | (unique, 0x10000235, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | load | 0x669870 | 104 |
| expr_209 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100005ad, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x669870 | 105 |
| expr_211 | ExprNode | (unique, 0x100005ad, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | call | 0x669874 | 106 |
| expr_213 | ExprNode | None (register, 0x4040, 8), (unique, 0x1000091d, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x669874 | 107 |
| expr_215 | ExprNode | (unique, 0x1000091d, 8) (register, 0x4000, 8) | — | — |
| stmt_216 | StmtNode | load | 0x669878 | 108 |
| expr_217 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x669878 | 109 |
| expr_219 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_220 | StmtNode | store | 0x66987c | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x66987c | 111 |
| expr_223 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x114, 8) | — | — |
| stmt_224 | StmtNode | store | 0x669880 | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x669880 | 113 |
| expr_227 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x11c, 8) | — | — |
| stmt_228 | StmtNode | store | 0x669884 | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_230 | StmtNode | store | 0x669884 | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x669884 | 116 |
| expr_233 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x669884 | 117 |
| expr_235 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x669888 | 118 |
| expr_237 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x66988c | 119 |
| expr_239 | ExprNode | (register, 0x105, 1) (const, 0x3, 4), (unique, 0x78c00, 4) | — | — |
| stmt_240 | StmtNode | branch | 0x669890 | 120 |
| expr_241 | ExprNode | None (ram, 0x6698d4, 1), (register, 0x105, 1) | — | — |
| stmt_242 | StmtNode | load | 0x669894 | 121 |
| expr_243 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000265, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x669894 | 122 |
| expr_245 | ExprNode | (unique, 0x10000265, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | store | 0x6698a0 | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1a, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x6698a0 | 124 |
| expr_249 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_250 | StmtNode | load | 0x6698a4 | 125 |
| expr_251 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x6698a4 | 126 |
| expr_253 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_254 | StmtNode | load | 0x6698a8 | 127 |
| expr_255 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000275, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6698a8 | 128 |
| expr_257 | ExprNode | (unique, 0x10000275, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | store | 0x6698ac | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000925, 8), (unique, 0x48f00, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x6698ac | 130 |
| expr_261 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x2c, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x6698ac | 131 |
| expr_263 | ExprNode | (unique, 0x10000925, 8) (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_264 | StmtNode | load | 0x6698b0 | 132 |
| expr_265 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000027d, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x6698b0 | 133 |
| expr_267 | ExprNode | (unique, 0x1000027d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | store | 0x6698b8 | 134 |
| expr_269 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x6698b8 | 135 |
| expr_271 | ExprNode | (unique, 0x100005c5, 8) (register, 0x4040, 8), (const, 0x2c, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6698b8 | 136 |
| expr_273 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000092d, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x6698b8 | 137 |
| expr_275 | ExprNode | (unique, 0x1000092d, 8) (unique, 0x100005c5, 8), (const, 0x0, 4) | — | — |
| stmt_276 | StmtNode | load | 0x6698bc | 138 |
| expr_277 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000285, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x6698bc | 139 |
| expr_279 | ExprNode | (unique, 0x10000285, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | load | 0x6698c0 | 140 |
| expr_281 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100005d5, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x6698c0 | 141 |
| expr_283 | ExprNode | (unique, 0x100005d5, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | call | 0x6698c4 | 142 |
| expr_285 | ExprNode | None (register, 0x4040, 8), (unique, 0x10000935, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x6698c4 | 143 |
| expr_287 | ExprNode | (unique, 0x10000935, 8) (register, 0x4000, 8) | — | — |
| stmt_288 | StmtNode | load | 0x6698c8 | 144 |
| expr_289 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x6698c8 | 145 |
| expr_291 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x6698d0 | 146 |
| expr_293 | ExprNode | (unique, 0x2400, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_294 | StmtNode | branch | 0x6698d0 | 147 |
| expr_295 | ExprNode | None (ram, 0x669ab4, 1), (unique, 0x2400, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x6698dc | 148 |
| expr_297 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x6698e0 | 149 |
| expr_299 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | load | 0x6698e4 | 150 |
| expr_301 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x6698e4 | 151 |
| expr_303 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x6698e4 | 152 |
| expr_305 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x6698e4 | 153 |
| expr_307 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x6698e8 | 154 |
| expr_309 | ExprNode | (unique, 0x1000029d, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x6698e8 | 155 |
| expr_311 | ExprNode | (unique, 0x10000945, 8) (unique, 0x1000093d, 8), (register, 0x4040, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x6698e8 | 156 |
| expr_313 | ExprNode | (unique, 0x1000093d, 8) (unique, 0x1000029d, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x6698e8 | 157 |
| expr_315 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000945, 8) | — | — |
| stmt_316 | StmtNode | store | 0x6698ec | 158 |
| expr_317 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4048, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x6698ec | 159 |
| expr_319 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_320 | StmtNode | store | 0x6698f0 | 160 |
| expr_321 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000094d, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | store | 0x6698f0 | 161 |
| expr_323 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000955, 8), (const, 0x100000001, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x6698f0 | 162 |
| expr_325 | ExprNode | (unique, 0xcb00, 8) (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x6698f0 | 163 |
| expr_327 | ExprNode | (unique, 0x100000af, 8) (unique, 0x24100, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x6698f0 | 164 |
| expr_329 | ExprNode | (unique, 0x1000094d, 8) (unique, 0x100000af, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x6698f0 | 165 |
| expr_331 | ExprNode | (unique, 0x10000955, 8) (unique, 0xcb00, 8) | — | — |
| stmt_332 | StmtNode | store | 0x6698f4 | 166 |
| expr_333 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x6698f4 | 167 |
| expr_335 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x6, 8), (const, 0x4, 8) | — | — |
| stmt_336 | StmtNode | load | 0x6698f8 | 168 |
| expr_337 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x6698f8 | 169 |
| expr_339 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x6698f8 | 170 |
| expr_341 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x6698fc | 171 |
| expr_343 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x669900 | 172 |
| expr_345 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x60, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x669908 | 173 |
| expr_347 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4050, 8) | — | — |
| stmt_348 | StmtNode | branch | 0x669908 | 174 |
| expr_349 | ExprNode | None (ram, 0x6698e4, 1), (unique, 0x2400, 1) | — | — |
| stmt_350 | StmtNode | load | 0x669910 | 175 |
| expr_351 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x669910 | 176 |
| expr_353 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x669914 | 177 |
| expr_355 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x64, 4) | — | — |
| stmt_356 | StmtNode | branch | 0x669918 | 178 |
| expr_357 | ExprNode | None (ram, 0x669944, 1), (register, 0x108, 1) | — | — |
| stmt_358 | StmtNode | load | 0x66991c | 179 |
| expr_359 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002d5, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x66991c | 180 |
| expr_361 | ExprNode | (unique, 0x100002d5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | store | 0x669928 | 181 |
| expr_363 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x14, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x669928 | 182 |
| expr_365 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_366 | StmtNode | load | 0x66992c | 183 |
| expr_367 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x66992c | 184 |
| expr_369 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_370 | StmtNode | load | 0x669930 | 185 |
| expr_371 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100002e5, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x669930 | 186 |
| expr_373 | ExprNode | (unique, 0x100002e5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | store | 0x669934 | 187 |
| expr_375 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000905, 8), (unique, 0x48f00, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x669934 | 188 |
| expr_377 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x2c, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x669934 | 189 |
| expr_379 | ExprNode | (unique, 0x10000905, 8) (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_380 | StmtNode | load | 0x669938 | 190 |
| expr_381 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002ed, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x669938 | 191 |
| expr_383 | ExprNode | (unique, 0x100002ed, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | load | 0x66993c | 192 |
| expr_385 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100005ed, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x66993c | 193 |
| expr_387 | ExprNode | (unique, 0x100005ed, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | call | 0x669940 | 194 |
| expr_389 | ExprNode | None (register, 0x4040, 8), (unique, 0x1000090d, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x669940 | 195 |
| expr_391 | ExprNode | (unique, 0x1000090d, 8) (register, 0x4000, 8) | — | — |
| stmt_392 | StmtNode | load | 0x669948 | 196 |
| expr_393 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x669948 | 197 |
| expr_395 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_396 | StmtNode | store | 0x669958 | 198 |
| expr_397 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x669958 | 199 |
| expr_399 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x11c, 8) | — | — |
| stmt_400 | StmtNode | store | 0x66995c | 200 |
| expr_401 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x66995c | 201 |
| expr_403 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x114, 8) | — | — |
| stmt_404 | StmtNode | store | 0x669960 | 202 |
| expr_405 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006ed, 8), (const, 0x1, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x669960 | 203 |
| expr_407 | ExprNode | (unique, 0x100006ed, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x669960 | 204 |
| expr_409 | ExprNode | (unique, 0x100006f5, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_410 | StmtNode | store | 0x669960 | 205 |
| expr_411 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006f5, 8), (const, 0x1, 4) | — | — |
| stmt_412 | StmtNode | store | 0x669964 | 206 |
| expr_413 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000315, 8), (const, 0x1, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x669964 | 207 |
| expr_415 | ExprNode | (unique, 0x10000315, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | store | 0x669968 | 208 |
| expr_417 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006fd, 8), (const, 0x0, 4) | — | — |
| stmt_418 | StmtNode | store | 0x669968 | 209 |
| expr_419 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000070d, 8), (const, 0x1, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x669968 | 210 |
| expr_421 | ExprNode | (unique, 0x100006fd, 8) (register, 0x4050, 8), (const, 0x10, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x669968 | 211 |
| expr_423 | ExprNode | (unique, 0x10000705, 8) (register, 0x4050, 8), (const, 0x14, 8) | — | — |
| stmt_424 | StmtNode | store | 0x669968 | 212 |
| expr_425 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000705, 8), (const, 0x0, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x669968 | 213 |
| expr_427 | ExprNode | (unique, 0x1000070d, 8) (register, 0x4050, 8), (const, 0x8, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x669968 | 214 |
| expr_429 | ExprNode | (unique, 0x10000715, 8) (register, 0x4050, 8), (const, 0xc, 8) | — | — |
| stmt_430 | StmtNode | store | 0x669968 | 215 |
| expr_431 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000715, 8), (const, 0x1, 4) | — | — |
| stmt_432 | StmtNode | store | 0x66996c | 216 |
| expr_433 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x66996c | 217 |
| expr_435 | ExprNode | (unique, 0xc000, 8) (register, 0x4050, 8), (const, 0x18, 8) | — | — |
| stmt_436 | StmtNode | branch | 0x669970 | 218 |
| expr_437 | ExprNode | None (ram, 0x669ab4, 1) | — | — |
| stmt_438 | StmtNode | load | 0x669974 | 219 |
| expr_439 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x669974 | 220 |
| expr_441 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x669978 | 221 |
| expr_443 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x64, 4) | — | — |
| stmt_444 | StmtNode | branch | 0x66997c | 222 |
| expr_445 | ExprNode | None (ram, 0x6699a8, 1), (register, 0x108, 1) | — | — |
| stmt_446 | StmtNode | load | 0x669980 | 223 |
| expr_447 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000033d, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x669980 | 224 |
| expr_449 | ExprNode | (unique, 0x1000033d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_450 | StmtNode | store | 0x66998c | 225 |
| expr_451 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x14, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x66998c | 226 |
| expr_453 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_454 | StmtNode | load | 0x669990 | 227 |
| expr_455 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x669990 | 228 |
| expr_457 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_458 | StmtNode | load | 0x669994 | 229 |
| expr_459 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000034d, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x669994 | 230 |
| expr_461 | ExprNode | (unique, 0x1000034d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_462 | StmtNode | store | 0x669998 | 231 |
| expr_463 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100008dd, 8), (unique, 0x48f00, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x669998 | 232 |
| expr_465 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x2c, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x669998 | 233 |
| expr_467 | ExprNode | (unique, 0x100008dd, 8) (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_468 | StmtNode | load | 0x66999c | 234 |
| expr_469 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000355, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x66999c | 235 |
| expr_471 | ExprNode | (unique, 0x10000355, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_472 | StmtNode | load | 0x6699a0 | 236 |
| expr_473 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000605, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x6699a0 | 237 |
| expr_475 | ExprNode | (unique, 0x10000605, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x669794 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x669794 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 2 | 0x6697b0 | goto *((unique, 0x48f00, 4)) |  | (unique, 0x48f00, 4) | inferred |
| 3 | 0x6697b4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x6697b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 5 | 0x6697b8 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x64, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x64, 4) | inferred |
| 6 | 0x6697bc | if ((register, 0x108, 1)) goto (ram, 0x6697e8, 1) |  | (ram, 0x6697e8, 1), (register, 0x108, 1) | inferred |
| 7 | 0x6697c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000125, 8) | exact |
| 8 | 0x6697c0 | (unique, 0x10000125, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000125, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6697cc | *((unique, 0xc000, 8)) = (const, 0x14, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x14, 4) | exact |
| 10 | 0x6697cc | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 11 | 0x6697d0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x6697d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 13 | 0x6697d4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000135, 8) | exact |
| 14 | 0x6697d4 | (unique, 0x10000135, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000135, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x6697d8 | *((unique, 0x100008f5, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100008f5, 8), (unique, 0x48f00, 4) | exact |
| 16 | 0x6697d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x2c, 8) | inferred |
| 17 | 0x6697d8 | (unique, 0x100008f5, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 4)) | (unique, 0x100008f5, 8) | (unique, 0xc000, 8), (const, 0x0, 4) | inferred |
| 18 | 0x6697dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000013d, 8) | exact |
| 19 | 0x6697dc | (unique, 0x1000013d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000013d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x6697e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000595, 8) | exact |
| 21 | 0x6697e0 | (unique, 0x10000595, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000595, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 22 | 0x6697e4 | (register, 0x4040, 8)((unique, 0x100008fd, 8)) |  | (register, 0x4040, 8), (unique, 0x100008fd, 8) | inferred |
| 23 | 0x6697e4 | (unique, 0x100008fd, 8) = cast((register, 0x4000, 8)) | (unique, 0x100008fd, 8) | (register, 0x4000, 8) | inferred |
| 24 | 0x6697ec | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x6697ec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 26 | 0x6697fc | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 27 | 0x6697fc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x11c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x11c, 8) | inferred |
| 28 | 0x669800 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 29 | 0x669800 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x114, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x114, 8) | inferred |
| 30 | 0x669804 | *((unique, 0x1000063d, 8)) = (const, 0x3, 4) |  | (const, 0x1b1, 4), (unique, 0x1000063d, 8), (const, 0x3, 4) | exact |
| 31 | 0x669804 | (unique, 0x1000063d, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0x1000063d, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 32 | 0x669804 | (unique, 0x10000645, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x10000645, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 33 | 0x669804 | *((unique, 0x10000645, 8)) = (const, 0x3, 4) |  | (const, 0x1b1, 4), (unique, 0x10000645, 8), (const, 0x3, 4) | exact |
| 34 | 0x669808 | *((unique, 0x10000165, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x10000165, 8), (const, 0x1, 4) | exact |
| 35 | 0x669808 | (unique, 0x10000165, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000165, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 36 | 0x66980c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 37 | 0x66980c | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 38 | 0x669810 | *((unique, 0x1000064d, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000064d, 8), (const, 0x0, 4) | exact |
| 39 | 0x669810 | *((unique, 0x1000065d, 8)) = (const, 0x2, 4) |  | (const, 0x1b1, 4), (unique, 0x1000065d, 8), (const, 0x2, 4) | exact |
| 40 | 0x669810 | (unique, 0x1000064d, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0x1000064d, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 41 | 0x669810 | (unique, 0x10000655, 8) = ptrsub((register, 0x4048, 8), (const, 0x14, 8)) | (unique, 0x10000655, 8) | (register, 0x4048, 8), (const, 0x14, 8) | inferred |
| 42 | 0x669810 | *((unique, 0x10000655, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000655, 8), (const, 0x0, 4) | exact |
| 43 | 0x669810 | (unique, 0x1000065d, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0x1000065d, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 44 | 0x669810 | (unique, 0x10000665, 8) = ptrsub((register, 0x4048, 8), (const, 0xc, 8)) | (unique, 0x10000665, 8) | (register, 0x4048, 8), (const, 0xc, 8) | inferred |
| 45 | 0x669810 | *((unique, 0x10000665, 8)) = (const, 0x2, 4) |  | (const, 0x1b1, 4), (unique, 0x10000665, 8), (const, 0x2, 4) | exact |
| 46 | 0x669814 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 47 | 0x669814 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 48 | 0x669820 | *((unique, 0x10000195, 8)) = (const, 0x2, 4) |  | (const, 0x1b1, 4), (unique, 0x10000195, 8), (const, 0x2, 4) | exact |
| 49 | 0x669820 | (unique, 0xc000, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 50 | 0x669820 | (unique, 0x10000195, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000195, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 51 | 0x669824 | *((unique, 0x10000675, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x10000675, 8), (const, 0x1, 4) | exact |
| 52 | 0x669824 | *((unique, 0x10000695, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x10000695, 8), (const, 0x1, 4) | exact |
| 53 | 0x669824 | (unique, 0x1000066d, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x1000066d, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 54 | 0x669824 | (unique, 0x10000675, 8) = ptrsub((unique, 0x1000066d, 8), (const, 0x10, 8)) | (unique, 0x10000675, 8) | (unique, 0x1000066d, 8), (const, 0x10, 8) | inferred |
| 55 | 0x669824 | (unique, 0x1000067d, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x1000067d, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 56 | 0x669824 | (unique, 0x10000685, 8) = ptrsub((unique, 0x1000067d, 8), (const, 0x14, 8)) | (unique, 0x10000685, 8) | (unique, 0x1000067d, 8), (const, 0x14, 8) | inferred |
| 57 | 0x669824 | *((unique, 0x10000685, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x10000685, 8), (const, 0x1, 4) | exact |
| 58 | 0x669824 | (unique, 0x1000068d, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x1000068d, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 59 | 0x669824 | (unique, 0x10000695, 8) = ptrsub((unique, 0x1000068d, 8), (const, 0x8, 8)) | (unique, 0x10000695, 8) | (unique, 0x1000068d, 8), (const, 0x8, 8) | inferred |
| 60 | 0x669824 | (unique, 0x1000069d, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x1000069d, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 61 | 0x669824 | (unique, 0x100006a5, 8) = ptrsub((unique, 0x1000069d, 8), (const, 0xc, 8)) | (unique, 0x100006a5, 8) | (unique, 0x1000069d, 8), (const, 0xc, 8) | inferred |
| 62 | 0x669824 | *((unique, 0x100006a5, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x100006a5, 8), (const, 0x1, 4) | exact |
| 63 | 0x669828 | *((unique, 0xc000, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | exact |
| 64 | 0x669828 | (unique, 0x100001bd, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x100001bd, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 65 | 0x669828 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001bd, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x100001bd, 8), (const, 0x18, 8) | inferred |
| 66 | 0x66982c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 67 | 0x66982c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 68 | 0x669834 | *((unique, 0x100001dd, 8)) = (const, 0x3, 4) |  | (const, 0x1b1, 4), (unique, 0x100001dd, 8), (const, 0x3, 4) | exact |
| 69 | 0x669834 | (unique, 0xc000, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x60, 8) | inferred |
| 70 | 0x669834 | (unique, 0x100001dd, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001dd, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 71 | 0x669838 | *((unique, 0x100006b5, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x100006b5, 8), (const, 0x1, 4) | exact |
| 72 | 0x669838 | *((unique, 0x100006d5, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x100006d5, 8), (const, 0x1, 4) | exact |
| 73 | 0x669838 | (unique, 0x100006ad, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x60, 8)) | (unique, 0x100006ad, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x60, 8) | inferred |
| 74 | 0x669838 | (unique, 0x100006b5, 8) = ptrsub((unique, 0x100006ad, 8), (const, 0x10, 8)) | (unique, 0x100006b5, 8) | (unique, 0x100006ad, 8), (const, 0x10, 8) | inferred |
| 75 | 0x669838 | (unique, 0x100006bd, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x60, 8)) | (unique, 0x100006bd, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x60, 8) | inferred |
| 76 | 0x669838 | (unique, 0x100006c5, 8) = ptrsub((unique, 0x100006bd, 8), (const, 0x14, 8)) | (unique, 0x100006c5, 8) | (unique, 0x100006bd, 8), (const, 0x14, 8) | inferred |
| 77 | 0x669838 | *((unique, 0x100006c5, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x100006c5, 8), (const, 0x1, 4) | exact |
| 78 | 0x669838 | (unique, 0x100006cd, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x60, 8)) | (unique, 0x100006cd, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x60, 8) | inferred |
| 79 | 0x669838 | (unique, 0x100006d5, 8) = ptrsub((unique, 0x100006cd, 8), (const, 0x8, 8)) | (unique, 0x100006d5, 8) | (unique, 0x100006cd, 8), (const, 0x8, 8) | inferred |
| 80 | 0x669838 | (unique, 0x100006dd, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x60, 8)) | (unique, 0x100006dd, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x60, 8) | inferred |
| 81 | 0x669838 | (unique, 0x100006e5, 8) = ptrsub((unique, 0x100006dd, 8), (const, 0xc, 8)) | (unique, 0x100006e5, 8) | (unique, 0x100006dd, 8), (const, 0xc, 8) | inferred |
| 82 | 0x669838 | *((unique, 0x100006e5, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x100006e5, 8), (const, 0x1, 4) | exact |
| 83 | 0x66983c | *((unique, 0xc000, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | exact |
| 84 | 0x66983c | (unique, 0x10000205, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x60, 8)) | (unique, 0x10000205, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x60, 8) | inferred |
| 85 | 0x66983c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000205, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x10000205, 8), (const, 0x18, 8) | inferred |
| 86 | 0x669840 | branch((ram, 0x669ab4, 1)) |  | (ram, 0x669ab4, 1) | inferred |
| 87 | 0x669844 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 88 | 0x669844 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 89 | 0x669848 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x64, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x64, 4) | inferred |
| 90 | 0x66984c | if ((register, 0x108, 1)) goto (ram, 0x669878, 1) |  | (ram, 0x669878, 1), (register, 0x108, 1) | inferred |
| 91 | 0x669850 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000021d, 8) | exact |
| 92 | 0x669850 | (unique, 0x1000021d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000021d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 93 | 0x66985c | *((unique, 0xc000, 8)) = (const, 0x14, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x14, 4) | exact |
| 94 | 0x66985c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 95 | 0x669860 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 96 | 0x669860 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 97 | 0x669864 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000022d, 8) | exact |
| 98 | 0x669864 | (unique, 0x1000022d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000022d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 99 | 0x669868 | *((unique, 0x10000915, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000915, 8), (unique, 0x48f00, 4) | exact |
| 100 | 0x669868 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x2c, 8) | inferred |
| 101 | 0x669868 | (unique, 0x10000915, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 4)) | (unique, 0x10000915, 8) | (unique, 0xc000, 8), (const, 0x0, 4) | inferred |
| 102 | 0x66986c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000235, 8) | exact |
| 103 | 0x66986c | (unique, 0x10000235, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000235, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 104 | 0x669870 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100005ad, 8) | exact |
| 105 | 0x669870 | (unique, 0x100005ad, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100005ad, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 106 | 0x669874 | (register, 0x4040, 8)((unique, 0x1000091d, 8)) |  | (register, 0x4040, 8), (unique, 0x1000091d, 8) | inferred |
| 107 | 0x669874 | (unique, 0x1000091d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000091d, 8) | (register, 0x4000, 8) | inferred |
| 108 | 0x669878 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 109 | 0x669878 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 110 | 0x66987c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 111 | 0x66987c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x114, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x114, 8) | inferred |
| 112 | 0x669880 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 113 | 0x669880 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x11c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x11c, 8) | inferred |
| 114 | 0x669884 | *((unique, 0xef00, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48f00, 4) | exact |
| 115 | 0x669884 | *((unique, 0x73e00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | exact |
| 116 | 0x669884 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 117 | 0x669884 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 118 | 0x669888 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 119 | 0x66988c | (register, 0x105, 1) = int_less((const, 0x3, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x3, 4), (unique, 0x78c00, 4) | inferred |
| 120 | 0x669890 | if ((register, 0x105, 1)) goto (ram, 0x6698d4, 1) |  | (ram, 0x6698d4, 1), (register, 0x105, 1) | inferred |
| 121 | 0x669894 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000265, 8) | exact |
| 122 | 0x669894 | (unique, 0x10000265, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000265, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 123 | 0x6698a0 | *((unique, 0xc000, 8)) = (const, 0x1a, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1a, 4) | exact |
| 124 | 0x6698a0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 125 | 0x6698a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 126 | 0x6698a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 127 | 0x6698a8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000275, 8) | exact |
| 128 | 0x6698a8 | (unique, 0x10000275, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000275, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 129 | 0x6698ac | *((unique, 0x10000925, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000925, 8), (unique, 0x48f00, 4) | exact |
| 130 | 0x6698ac | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x2c, 8) | inferred |
| 131 | 0x6698ac | (unique, 0x10000925, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 4)) | (unique, 0x10000925, 8) | (unique, 0xc000, 8), (const, 0x0, 4) | inferred |
| 132 | 0x6698b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000027d, 8) | exact |
| 133 | 0x6698b0 | (unique, 0x1000027d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000027d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 134 | 0x6698b8 | *((unique, 0xc000, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4) | exact |
| 135 | 0x6698b8 | (unique, 0x100005c5, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0x100005c5, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 136 | 0x6698b8 | (unique, 0xc000, 8) = ptradd((unique, 0x1000092d, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000092d, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 137 | 0x6698b8 | (unique, 0x1000092d, 8) = ptrsub((unique, 0x100005c5, 8), (const, 0x0, 4)) | (unique, 0x1000092d, 8) | (unique, 0x100005c5, 8), (const, 0x0, 4) | inferred |
| 138 | 0x6698bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000285, 8) | exact |
| 139 | 0x6698bc | (unique, 0x10000285, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000285, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 140 | 0x6698c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100005d5, 8) | exact |
| 141 | 0x6698c0 | (unique, 0x100005d5, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100005d5, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 142 | 0x6698c4 | (register, 0x4040, 8)((unique, 0x10000935, 8)) |  | (register, 0x4040, 8), (unique, 0x10000935, 8) | inferred |
| 143 | 0x6698c4 | (unique, 0x10000935, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000935, 8) | (register, 0x4000, 8) | inferred |
| 144 | 0x6698c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 145 | 0x6698c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 146 | 0x6698d0 | (unique, 0x2400, 1) = int_sless((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 147 | 0x6698d0 | if ((unique, 0x2400, 1)) goto (ram, 0x669ab4, 1) |  | (ram, 0x669ab4, 1), (unique, 0x2400, 1) | inferred |
| 148 | 0x6698dc | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 149 | 0x6698e0 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 150 | 0x6698e4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 151 | 0x6698e4 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 152 | 0x6698e4 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 153 | 0x6698e4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 154 | 0x6698e8 | (unique, 0x1000029d, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x1000029d, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 155 | 0x6698e8 | (unique, 0x10000945, 8) = (unique, 0x1000093d, 8) + (register, 0x4040, 8) | (unique, 0x10000945, 8) | (unique, 0x1000093d, 8), (register, 0x4040, 8) | exact |
| 156 | 0x6698e8 | (unique, 0x1000093d, 8) = cast((unique, 0x1000029d, 8)) | (unique, 0x1000093d, 8) | (unique, 0x1000029d, 8) | inferred |
| 157 | 0x6698e8 | (unique, 0x24100, 8) = cast((unique, 0x10000945, 8)) | (unique, 0x24100, 8) | (unique, 0x10000945, 8) | inferred |
| 158 | 0x6698ec | *((unique, 0x24100, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4048, 4) | exact |
| 159 | 0x6698ec | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 160 | 0x6698f0 | *((unique, 0x1000094d, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000094d, 8), (const, 0x0, 8) | exact |
| 161 | 0x6698f0 | *((unique, 0x10000955, 8)) = (const, 0x100000001, 8) |  | (const, 0x1b1, 4), (unique, 0x10000955, 8), (const, 0x100000001, 8) | exact |
| 162 | 0x6698f0 | (unique, 0xcb00, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 163 | 0x6698f0 | (unique, 0x100000af, 8) = ptradd((unique, 0x24100, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0x100000af, 8) | (unique, 0x24100, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 164 | 0x6698f0 | (unique, 0x1000094d, 8) = cast((unique, 0x100000af, 8)) | (unique, 0x1000094d, 8) | (unique, 0x100000af, 8) | inferred |
| 165 | 0x6698f0 | (unique, 0x10000955, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000955, 8) | (unique, 0xcb00, 8) | inferred |
| 166 | 0x6698f4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 167 | 0x6698f4 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 168 | 0x6698f8 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 169 | 0x6698f8 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 170 | 0x6698f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 171 | 0x6698fc | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 172 | 0x669900 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x60, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x60, 8) | exact |
| 173 | 0x669908 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4050, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4050, 8) | inferred |
| 174 | 0x669908 | if ((unique, 0x2400, 1)) goto (ram, 0x6698e4, 1) |  | (ram, 0x6698e4, 1), (unique, 0x2400, 1) | inferred |
| 175 | 0x669910 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 176 | 0x669910 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 177 | 0x669914 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x64, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x64, 4) | inferred |
| 178 | 0x669918 | if ((register, 0x108, 1)) goto (ram, 0x669944, 1) |  | (ram, 0x669944, 1), (register, 0x108, 1) | inferred |
| 179 | 0x66991c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002d5, 8) | exact |
| 180 | 0x66991c | (unique, 0x100002d5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002d5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 181 | 0x669928 | *((unique, 0xc000, 8)) = (const, 0x14, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x14, 4) | exact |
| 182 | 0x669928 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 183 | 0x66992c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 184 | 0x66992c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 185 | 0x669930 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100002e5, 8) | exact |
| 186 | 0x669930 | (unique, 0x100002e5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002e5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 187 | 0x669934 | *((unique, 0x10000905, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000905, 8), (unique, 0x48f00, 4) | exact |
| 188 | 0x669934 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x2c, 8) | inferred |
| 189 | 0x669934 | (unique, 0x10000905, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 4)) | (unique, 0x10000905, 8) | (unique, 0xc000, 8), (const, 0x0, 4) | inferred |
| 190 | 0x669938 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002ed, 8) | exact |
| 191 | 0x669938 | (unique, 0x100002ed, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002ed, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 192 | 0x66993c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100005ed, 8) | exact |
| 193 | 0x66993c | (unique, 0x100005ed, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100005ed, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 194 | 0x669940 | (register, 0x4040, 8)((unique, 0x1000090d, 8)) |  | (register, 0x4040, 8), (unique, 0x1000090d, 8) | inferred |
| 195 | 0x669940 | (unique, 0x1000090d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000090d, 8) | (register, 0x4000, 8) | inferred |
| 196 | 0x669948 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 197 | 0x669948 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 198 | 0x669958 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 199 | 0x669958 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x11c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x11c, 8) | inferred |
| 200 | 0x66995c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 201 | 0x66995c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x114, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x114, 8) | inferred |
| 202 | 0x669960 | *((unique, 0x100006ed, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x100006ed, 8), (const, 0x1, 4) | exact |
| 203 | 0x669960 | (unique, 0x100006ed, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0x100006ed, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 204 | 0x669960 | (unique, 0x100006f5, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x100006f5, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 205 | 0x669960 | *((unique, 0x100006f5, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x100006f5, 8), (const, 0x1, 4) | exact |
| 206 | 0x669964 | *((unique, 0x10000315, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x10000315, 8), (const, 0x1, 4) | exact |
| 207 | 0x669964 | (unique, 0x10000315, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000315, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 208 | 0x669968 | *((unique, 0x100006fd, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100006fd, 8), (const, 0x0, 4) | exact |
| 209 | 0x669968 | *((unique, 0x1000070d, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x1000070d, 8), (const, 0x1, 4) | exact |
| 210 | 0x669968 | (unique, 0x100006fd, 8) = ptrsub((register, 0x4050, 8), (const, 0x10, 8)) | (unique, 0x100006fd, 8) | (register, 0x4050, 8), (const, 0x10, 8) | inferred |
| 211 | 0x669968 | (unique, 0x10000705, 8) = ptrsub((register, 0x4050, 8), (const, 0x14, 8)) | (unique, 0x10000705, 8) | (register, 0x4050, 8), (const, 0x14, 8) | inferred |
| 212 | 0x669968 | *((unique, 0x10000705, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000705, 8), (const, 0x0, 4) | exact |
| 213 | 0x669968 | (unique, 0x1000070d, 8) = ptrsub((register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0x1000070d, 8) | (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 214 | 0x669968 | (unique, 0x10000715, 8) = ptrsub((register, 0x4050, 8), (const, 0xc, 8)) | (unique, 0x10000715, 8) | (register, 0x4050, 8), (const, 0xc, 8) | inferred |
| 215 | 0x669968 | *((unique, 0x10000715, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x10000715, 8), (const, 0x1, 4) | exact |
| 216 | 0x66996c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 217 | 0x66996c | (unique, 0xc000, 8) = ptrsub((register, 0x4050, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x18, 8) | inferred |
| 218 | 0x669970 | branch((ram, 0x669ab4, 1)) |  | (ram, 0x669ab4, 1) | inferred |
| 219 | 0x669974 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 220 | 0x669974 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 221 | 0x669978 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x64, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x64, 4) | inferred |
| 222 | 0x66997c | if ((register, 0x108, 1)) goto (ram, 0x6699a8, 1) |  | (ram, 0x6699a8, 1), (register, 0x108, 1) | inferred |
| 223 | 0x669980 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000033d, 8) | exact |
| 224 | 0x669980 | (unique, 0x1000033d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000033d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 225 | 0x66998c | *((unique, 0xc000, 8)) = (const, 0x14, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x14, 4) | exact |
| 226 | 0x66998c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 227 | 0x669990 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 228 | 0x669990 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 229 | 0x669994 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000034d, 8) | exact |
| 230 | 0x669994 | (unique, 0x1000034d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000034d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 231 | 0x669998 | *((unique, 0x100008dd, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100008dd, 8), (unique, 0x48f00, 4) | exact |
| 232 | 0x669998 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x2c, 8) | inferred |
| 233 | 0x669998 | (unique, 0x100008dd, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 4)) | (unique, 0x100008dd, 8) | (unique, 0xc000, 8), (const, 0x0, 4) | inferred |
| 234 | 0x66999c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000355, 8) | exact |
| 235 | 0x66999c | (unique, 0x10000355, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000355, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 236 | 0x6699a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000605, 8) | exact |
| 237 | 0x6699a0 | (unique, 0x10000605, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000605, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 238 | 0x6699a4 | (register, 0x4040, 8)((unique, 0x100008e5, 8)) |  | (register, 0x4040, 8), (unique, 0x100008e5, 8) | inferred |
| 239 | 0x6699a4 | (unique, 0x100008e5, 8) = cast((register, 0x4000, 8)) | (unique, 0x100008e5, 8) | (register, 0x4000, 8) | inferred |
| 240 | 0x6699b0 | *((unique, 0x1000071d, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0x1000071d, 8), (const, 0x4, 4) | exact |
| 241 | 0x6699b0 | (unique, 0x1000071d, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0x1000071d, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 242 | 0x6699b0 | (unique, 0x10000725, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x10000725, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 243 | 0x6699b0 | *((unique, 0x10000725, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0x10000725, 8), (const, 0x4, 4) | exact |
| 244 | 0x6699b8 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 245 | 0x6699b8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x11c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x11c, 8) | inferred |
| 246 | 0x6699bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 247 | 0x6699bc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 248 | 0x6699c0 | (register, 0x5000, 8) = copy((const, 0x100000001, 8)) | (register, 0x5000, 8) | (const, 0x100000001, 8) | inferred |
| 249 | 0x6699c8 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 250 | 0x6699c8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x114, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x114, 8) | inferred |
| 251 | 0x6699cc | *((unique, 0x1000037d, 8)) = (const, 0x43, 4) |  | (const, 0x1b1, 4), (unique, 0x1000037d, 8), (const, 0x43, 4) | exact |
| 252 | 0x6699cc | (unique, 0x1000037d, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000037d, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 253 | 0x6699d0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 254 | 0x6699d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 255 | 0x6699d4 | *((unique, 0x1000072d, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000072d, 8), (const, 0x0, 4) | exact |
| 256 | 0x6699d4 | *((unique, 0x1000073d, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x1000073d, 8), (const, 0x1, 4) | exact |
| 257 | 0x6699d4 | (unique, 0x1000072d, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x1000072d, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 258 | 0x6699d4 | (unique, 0x10000735, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x10000735, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 259 | 0x6699d4 | *((unique, 0x10000735, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000735, 8), (const, 0x0, 4) | exact |
| 260 | 0x6699d4 | (unique, 0x1000073d, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x1000073d, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 261 | 0x6699d4 | (unique, 0x10000745, 8) = ptrsub((register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0x10000745, 8) | (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 262 | 0x6699d4 | *((unique, 0x10000745, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x10000745, 8), (const, 0x1, 4) | exact |
| 263 | 0x6699d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 264 | 0x6699d8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 265 | 0x6699e0 | *((unique, 0x100003ad, 8)) = (const, 0x4d, 4) |  | (const, 0x1b1, 4), (unique, 0x100003ad, 8), (const, 0x4d, 4) | exact |
| 266 | 0x6699e0 | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 267 | 0x6699e0 | (unique, 0x100003ad, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100003ad, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 268 | 0x6699e4 | *((unique, 0x10000755, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000755, 8), (const, 0x0, 4) | exact |
| 269 | 0x6699e4 | *((unique, 0x10000775, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x10000775, 8), (const, 0x1, 4) | exact |
| 270 | 0x6699e4 | (unique, 0x1000074d, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x1000074d, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 271 | 0x6699e4 | (unique, 0x10000755, 8) = ptrsub((unique, 0x1000074d, 8), (const, 0x10, 8)) | (unique, 0x10000755, 8) | (unique, 0x1000074d, 8), (const, 0x10, 8) | inferred |
| 272 | 0x6699e4 | (unique, 0x1000075d, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x1000075d, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 273 | 0x6699e4 | (unique, 0x10000765, 8) = ptrsub((unique, 0x1000075d, 8), (const, 0x14, 8)) | (unique, 0x10000765, 8) | (unique, 0x1000075d, 8), (const, 0x14, 8) | inferred |
| 274 | 0x6699e4 | *((unique, 0x10000765, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000765, 8), (const, 0x0, 4) | exact |
| 275 | 0x6699e4 | (unique, 0x1000076d, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x1000076d, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 276 | 0x6699e4 | (unique, 0x10000775, 8) = ptrsub((unique, 0x1000076d, 8), (const, 0x8, 8)) | (unique, 0x10000775, 8) | (unique, 0x1000076d, 8), (const, 0x8, 8) | inferred |
| 277 | 0x6699e4 | (unique, 0x1000077d, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x1000077d, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 278 | 0x6699e4 | (unique, 0x10000785, 8) = ptrsub((unique, 0x1000077d, 8), (const, 0xc, 8)) | (unique, 0x10000785, 8) | (unique, 0x1000077d, 8), (const, 0xc, 8) | inferred |
| 279 | 0x6699e4 | *((unique, 0x10000785, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x10000785, 8), (const, 0x1, 4) | exact |
| 280 | 0x6699e8 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 281 | 0x6699e8 | (unique, 0x100003d5, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x100003d5, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 282 | 0x6699e8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003d5, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x100003d5, 8), (const, 0x18, 8) | inferred |
| 283 | 0x6699ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 284 | 0x6699ec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 285 | 0x6699f4 | *((unique, 0x100003f5, 8)) = (const, 0x59, 4) |  | (const, 0x1b1, 4), (unique, 0x100003f5, 8), (const, 0x59, 4) | exact |
| 286 | 0x6699f4 | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x60, 8) | inferred |
| 287 | 0x6699f4 | (unique, 0x100003f5, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100003f5, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 288 | 0x6699f8 | *((unique, 0x10000795, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000795, 8), (const, 0x0, 4) | exact |
| 289 | 0x6699f8 | *((unique, 0x100007b5, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x100007b5, 8), (const, 0x1, 4) | exact |
| 290 | 0x6699f8 | (unique, 0x1000078d, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x60, 8)) | (unique, 0x1000078d, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x60, 8) | inferred |
| 291 | 0x6699f8 | (unique, 0x10000795, 8) = ptrsub((unique, 0x1000078d, 8), (const, 0x10, 8)) | (unique, 0x10000795, 8) | (unique, 0x1000078d, 8), (const, 0x10, 8) | inferred |
| 292 | 0x6699f8 | (unique, 0x1000079d, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x60, 8)) | (unique, 0x1000079d, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x60, 8) | inferred |
| 293 | 0x6699f8 | (unique, 0x100007a5, 8) = ptrsub((unique, 0x1000079d, 8), (const, 0x14, 8)) | (unique, 0x100007a5, 8) | (unique, 0x1000079d, 8), (const, 0x14, 8) | inferred |
| 294 | 0x6699f8 | *((unique, 0x100007a5, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100007a5, 8), (const, 0x0, 4) | exact |
| 295 | 0x6699f8 | (unique, 0x100007ad, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x60, 8)) | (unique, 0x100007ad, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x60, 8) | inferred |
| 296 | 0x6699f8 | (unique, 0x100007b5, 8) = ptrsub((unique, 0x100007ad, 8), (const, 0x8, 8)) | (unique, 0x100007b5, 8) | (unique, 0x100007ad, 8), (const, 0x8, 8) | inferred |
| 297 | 0x6699f8 | (unique, 0x100007bd, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x60, 8)) | (unique, 0x100007bd, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x60, 8) | inferred |
| 298 | 0x6699f8 | (unique, 0x100007c5, 8) = ptrsub((unique, 0x100007bd, 8), (const, 0xc, 8)) | (unique, 0x100007c5, 8) | (unique, 0x100007bd, 8), (const, 0xc, 8) | inferred |
| 299 | 0x6699f8 | *((unique, 0x100007c5, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x100007c5, 8), (const, 0x1, 4) | exact |
| 300 | 0x6699fc | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 301 | 0x6699fc | (unique, 0x1000041d, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x60, 8)) | (unique, 0x1000041d, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x60, 8) | inferred |
| 302 | 0x6699fc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000041d, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x1000041d, 8), (const, 0x18, 8) | inferred |
| 303 | 0x669a00 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 304 | 0x669a00 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 305 | 0x669a04 | (register, 0x4048, 4) = copy((const, 0x4b, 4)) | (register, 0x4048, 4) | (const, 0x4b, 4) | inferred |
| 306 | 0x669a08 | branch((ram, 0x669aa4, 1)) |  | (ram, 0x669aa4, 1) | inferred |
| 307 | 0x669a0c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 308 | 0x669a0c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 309 | 0x669a10 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x64, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x64, 4) | inferred |
| 310 | 0x669a14 | if ((register, 0x108, 1)) goto (ram, 0x669a40, 1) |  | (ram, 0x669a40, 1), (register, 0x108, 1) | inferred |
| 311 | 0x669a18 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000043d, 8) | exact |
| 312 | 0x669a18 | (unique, 0x1000043d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000043d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 313 | 0x669a24 | *((unique, 0xc000, 8)) = (const, 0x14, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x14, 4) | exact |
| 314 | 0x669a24 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 315 | 0x669a28 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 316 | 0x669a28 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 317 | 0x669a2c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000044d, 8) | exact |
| 318 | 0x669a2c | (unique, 0x1000044d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000044d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 319 | 0x669a30 | *((unique, 0x100008cd, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100008cd, 8), (unique, 0x48f00, 4) | exact |
| 320 | 0x669a30 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x2c, 8) | inferred |
| 321 | 0x669a30 | (unique, 0x100008cd, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 4)) | (unique, 0x100008cd, 8) | (unique, 0xc000, 8), (const, 0x0, 4) | inferred |
| 322 | 0x669a34 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000455, 8) | exact |
| 323 | 0x669a34 | (unique, 0x10000455, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000455, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 324 | 0x669a38 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000061d, 8) | exact |
| 325 | 0x669a38 | (unique, 0x1000061d, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000061d, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 326 | 0x669a3c | (register, 0x4040, 8)((unique, 0x100008d5, 8)) |  | (register, 0x4040, 8), (unique, 0x100008d5, 8) | inferred |
| 327 | 0x669a3c | (unique, 0x100008d5, 8) = cast((register, 0x4000, 8)) | (unique, 0x100008d5, 8) | (register, 0x4000, 8) | inferred |
| 328 | 0x669a44 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 329 | 0x669a44 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 330 | 0x669a48 | (register, 0x5000, 8) = copy((const, 0x200000002, 8)) | (register, 0x5000, 8) | (const, 0x200000002, 8) | inferred |
| 331 | 0x669a58 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 332 | 0x669a58 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x114, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x114, 8) | inferred |
| 333 | 0x669a5c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 334 | 0x669a5c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x11c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x11c, 8) | inferred |
| 335 | 0x669a60 | *((unique, 0x100007cd, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0x100007cd, 8), (const, 0x4, 4) | exact |
| 336 | 0x669a60 | (unique, 0x100007cd, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0x100007cd, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 337 | 0x669a60 | (unique, 0x100007d5, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x100007d5, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 338 | 0x669a60 | *((unique, 0x100007d5, 8)) = (const, 0x5, 4) |  | (const, 0x1b1, 4), (unique, 0x100007d5, 8), (const, 0x5, 4) | exact |
| 339 | 0x669a64 | *((unique, 0x1000047d, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x1000047d, 8), (const, 0x1, 4) | exact |
| 340 | 0x669a64 | (unique, 0x1000047d, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000047d, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 341 | 0x669a68 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 342 | 0x669a68 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 343 | 0x669a6c | *((unique, 0x100007dd, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100007dd, 8), (const, 0x0, 4) | exact |
| 344 | 0x669a6c | *((unique, 0x100007ed, 8)) = (const, 0x2, 4) |  | (const, 0x1b1, 4), (unique, 0x100007ed, 8), (const, 0x2, 4) | exact |
| 345 | 0x669a6c | (unique, 0x100007dd, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0x100007dd, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 346 | 0x669a6c | (unique, 0x100007e5, 8) = ptrsub((register, 0x4048, 8), (const, 0x14, 8)) | (unique, 0x100007e5, 8) | (register, 0x4048, 8), (const, 0x14, 8) | inferred |
| 347 | 0x669a6c | *((unique, 0x100007e5, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100007e5, 8), (const, 0x0, 4) | exact |
| 348 | 0x669a6c | (unique, 0x100007ed, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0x100007ed, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 349 | 0x669a6c | (unique, 0x100007f5, 8) = ptrsub((register, 0x4048, 8), (const, 0xc, 8)) | (unique, 0x100007f5, 8) | (register, 0x4048, 8), (const, 0xc, 8) | inferred |
| 350 | 0x669a6c | *((unique, 0x100007f5, 8)) = (const, 0x2, 4) |  | (const, 0x1b1, 4), (unique, 0x100007f5, 8), (const, 0x2, 4) | exact |
| 351 | 0x669a70 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 352 | 0x669a70 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 353 | 0x669a7c | *((unique, 0x100004ad, 8)) = (const, 0x2, 4) |  | (const, 0x1b1, 4), (unique, 0x100004ad, 8), (const, 0x2, 4) | exact |
| 354 | 0x669a7c | (unique, 0xc000, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 355 | 0x669a7c | (unique, 0x100004ad, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100004ad, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 356 | 0x669a80 | *((unique, 0x10000805, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x10000805, 8), (const, 0x1, 4) | exact |
| 357 | 0x669a80 | *((unique, 0x10000825, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x10000825, 8), (const, 0x1, 4) | exact |
| 358 | 0x669a80 | (unique, 0x100007fd, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x100007fd, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 359 | 0x669a80 | (unique, 0x10000805, 8) = ptrsub((unique, 0x100007fd, 8), (const, 0x10, 8)) | (unique, 0x10000805, 8) | (unique, 0x100007fd, 8), (const, 0x10, 8) | inferred |
| 360 | 0x669a80 | (unique, 0x1000080d, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x1000080d, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 361 | 0x669a80 | (unique, 0x10000815, 8) = ptrsub((unique, 0x1000080d, 8), (const, 0x14, 8)) | (unique, 0x10000815, 8) | (unique, 0x1000080d, 8), (const, 0x14, 8) | inferred |
| 362 | 0x669a80 | *((unique, 0x10000815, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x10000815, 8), (const, 0x1, 4) | exact |
| 363 | 0x669a80 | (unique, 0x1000081d, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x1000081d, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 364 | 0x669a80 | (unique, 0x10000825, 8) = ptrsub((unique, 0x1000081d, 8), (const, 0x8, 8)) | (unique, 0x10000825, 8) | (unique, 0x1000081d, 8), (const, 0x8, 8) | inferred |
| 365 | 0x669a80 | (unique, 0x1000082d, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x1000082d, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 366 | 0x669a80 | (unique, 0x10000835, 8) = ptrsub((unique, 0x1000082d, 8), (const, 0xc, 8)) | (unique, 0x10000835, 8) | (unique, 0x1000082d, 8), (const, 0xc, 8) | inferred |
| 367 | 0x669a80 | *((unique, 0x10000835, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x10000835, 8), (const, 0x1, 4) | exact |
| 368 | 0x669a84 | *((unique, 0xc000, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | exact |
| 369 | 0x669a84 | (unique, 0x100004d5, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x100004d5, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 370 | 0x669a84 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004d5, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x100004d5, 8), (const, 0x18, 8) | inferred |
| 371 | 0x669a88 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 372 | 0x669a88 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 373 | 0x669a90 | *((unique, 0x100004f5, 8)) = (const, 0x3, 4) |  | (const, 0x1b1, 4), (unique, 0x100004f5, 8), (const, 0x3, 4) | exact |
| 374 | 0x669a90 | (unique, 0xc000, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x60, 8) | inferred |
| 375 | 0x669a90 | (unique, 0x100004f5, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100004f5, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 376 | 0x669a94 | *((unique, 0x10000845, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x10000845, 8), (const, 0x1, 4) | exact |
| 377 | 0x669a94 | *((unique, 0x10000865, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x10000865, 8), (const, 0x1, 4) | exact |
| 378 | 0x669a94 | (unique, 0x1000083d, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x60, 8)) | (unique, 0x1000083d, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x60, 8) | inferred |
| 379 | 0x669a94 | (unique, 0x10000845, 8) = ptrsub((unique, 0x1000083d, 8), (const, 0x10, 8)) | (unique, 0x10000845, 8) | (unique, 0x1000083d, 8), (const, 0x10, 8) | inferred |
| 380 | 0x669a94 | (unique, 0x1000084d, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x60, 8)) | (unique, 0x1000084d, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x60, 8) | inferred |
| 381 | 0x669a94 | (unique, 0x10000855, 8) = ptrsub((unique, 0x1000084d, 8), (const, 0x14, 8)) | (unique, 0x10000855, 8) | (unique, 0x1000084d, 8), (const, 0x14, 8) | inferred |
| 382 | 0x669a94 | *((unique, 0x10000855, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x10000855, 8), (const, 0x1, 4) | exact |
| 383 | 0x669a94 | (unique, 0x1000085d, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x60, 8)) | (unique, 0x1000085d, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x60, 8) | inferred |
| 384 | 0x669a94 | (unique, 0x10000865, 8) = ptrsub((unique, 0x1000085d, 8), (const, 0x8, 8)) | (unique, 0x10000865, 8) | (unique, 0x1000085d, 8), (const, 0x8, 8) | inferred |
| 385 | 0x669a94 | (unique, 0x1000086d, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x60, 8)) | (unique, 0x1000086d, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x60, 8) | inferred |
| 386 | 0x669a94 | (unique, 0x10000875, 8) = ptrsub((unique, 0x1000086d, 8), (const, 0xc, 8)) | (unique, 0x10000875, 8) | (unique, 0x1000086d, 8), (const, 0xc, 8) | inferred |
| 387 | 0x669a94 | *((unique, 0x10000875, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x10000875, 8), (const, 0x1, 4) | exact |
| 388 | 0x669a98 | *((unique, 0xc000, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | exact |
| 389 | 0x669a98 | (unique, 0x1000051d, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x60, 8)) | (unique, 0x1000051d, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x60, 8) | inferred |
| 390 | 0x669a98 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000051d, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x1000051d, 8), (const, 0x18, 8) | inferred |
| 391 | 0x669a9c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 392 | 0x669a9c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 393 | 0x669aa0 | (register, 0x4048, 4) = copy((const, 0x4, 4)) | (register, 0x4048, 4) | (const, 0x4, 4) | inferred |
| 394 | 0x669aa4 | *((unique, 0x1000053d, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (unique, 0x1000053d, 8), (register, 0x4048, 4) | exact |
| 395 | 0x669aa4 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 396 | 0x669aa4 | (register, 0x5000, 8) = phi((register, 0x5000, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5000, 8) | inferred |
| 397 | 0x669aa4 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 398 | 0x669aa4 | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x60, 8) | inferred |
| 399 | 0x669aa4 | (unique, 0x1000053d, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000053d, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 400 | 0x669aac | *((unique, 0x10000885, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000885, 8), (const, 0x0, 4) | exact |
| 401 | 0x669aac | *((unique, 0x100008a5, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100008a5, 8), (register, 0x5000, 4) | exact |
| 402 | 0x669aac | (unique, 0x1000087d, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x60, 8)) | (unique, 0x1000087d, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x60, 8) | inferred |
| 403 | 0x669aac | (unique, 0x10000885, 8) = ptrsub((unique, 0x1000087d, 8), (const, 0x10, 8)) | (unique, 0x10000885, 8) | (unique, 0x1000087d, 8), (const, 0x10, 8) | inferred |
| 404 | 0x669aac | (unique, 0x1000088d, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x60, 8)) | (unique, 0x1000088d, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x60, 8) | inferred |
| 405 | 0x669aac | (unique, 0x10000895, 8) = ptrsub((unique, 0x1000088d, 8), (const, 0x14, 8)) | (unique, 0x10000895, 8) | (unique, 0x1000088d, 8), (const, 0x14, 8) | inferred |
| 406 | 0x669aac | *((unique, 0x10000895, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000895, 8), (const, 0x0, 4) | exact |
| 407 | 0x669aac | (register, 0x5000, 4) = subpiece((register, 0x5000, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 8), (const, 0x0, 4) | inferred |
| 408 | 0x669aac | (register, 0x5004, 4) = subpiece((unique, 0x100008bd, 8), (const, 0x0, 4)) | (register, 0x5004, 4) | (unique, 0x100008bd, 8), (const, 0x0, 4) | inferred |
| 409 | 0x669aac | (unique, 0x1000089d, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x60, 8)) | (unique, 0x1000089d, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x60, 8) | inferred |
| 410 | 0x669aac | (unique, 0x100008a5, 8) = ptrsub((unique, 0x1000089d, 8), (const, 0x8, 8)) | (unique, 0x100008a5, 8) | (unique, 0x1000089d, 8), (const, 0x8, 8) | inferred |
| 411 | 0x669aac | (unique, 0x100008ad, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x60, 8)) | (unique, 0x100008ad, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x60, 8) | inferred |
| 412 | 0x669aac | (unique, 0x100008b5, 8) = ptrsub((unique, 0x100008ad, 8), (const, 0xc, 8)) | (unique, 0x100008b5, 8) | (unique, 0x100008ad, 8), (const, 0xc, 8) | inferred |
| 413 | 0x669aac | *((unique, 0x100008b5, 8)) = (register, 0x5004, 4) |  | (const, 0x1b1, 4), (unique, 0x100008b5, 8), (register, 0x5004, 4) | exact |
| 414 | 0x669aac | (unique, 0x100008bd, 8) = int_right((unique, 0x100008ed, 8), (const, 0x20, 4)) | (unique, 0x100008bd, 8) | (unique, 0x100008ed, 8), (const, 0x20, 4) | inferred |
| 415 | 0x669aac | (unique, 0x100008ed, 8) = cast((register, 0x5000, 8)) | (unique, 0x100008ed, 8) | (register, 0x5000, 8) | inferred |
| 416 | 0x669ab0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 417 | 0x669ab0 | (unique, 0x10000565, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x60, 8)) | (unique, 0x10000565, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x60, 8) | inferred |
| 418 | 0x669ab0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000565, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x10000565, 8), (const, 0x18, 8) | inferred |
| 419 | 0x669abc | return  |  | (const, 0x0, 8) | inferred |
| 420 | 0x669abc | return  |  | (const, 0x0, 8) | inferred |
| 421 | 0x669ac0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000575, 8) | exact |
| 422 | 0x669ac0 | (unique, 0x10000575, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000575, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 423 | 0x669acc | *((unique, 0xc000, 8)) = (const, 0x9, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x9, 4) | exact |
| 424 | 0x669acc | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 425 | 0x669ad0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000057d, 8) | exact |
| 426 | 0x669ad0 | (unique, 0x1000057d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000057d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 427 | 0x669ad8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x1000062d, 8) | exact |
| 428 | 0x669ad8 | (unique, 0x1000062d, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000062d, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 429 | 0x669ae0 | (register, 0x4008, 8)((unique, 0x100008c5, 8)) |  | (register, 0x4008, 8), (unique, 0x100008c5, 8) | inferred |
| 430 | 0x669ae0 | return  |  | (const, 0x1, 4) | inferred |
| 431 | 0x669ae0 | (unique, 0x100008c5, 8) = cast((register, 0x4000, 8)) | (unique, 0x100008c5, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x669784\n0x6697b0"]
    BB1["Block 1\n0x669ac0\n0x669ae0"]
    BB2["Block 2\n0x669a0c\n0x669a14"]
    BB3["Block 3\n0x669a18\n0x669a3c"]
    BB4["Block 4\n0x669a40\n0x669aa0"]
    BB5["Block 5\n0x669974\n0x66997c"]
    BB6["Block 6\n0x669980\n0x6699a4"]
    BB7["Block 7\n0x6699a8\n0x669a08"]
    BB8["Block 8\n0x669aa4\n0x669ab0"]
    BB9["Block 9\n0x6697b4\n0x6697bc"]
    BB10["Block 10\n0x6697c0\n0x6697e4"]
    BB11["Block 11\n0x6697e8\n0x669840"]
    BB12["Block 12\n0x669910\n0x669918"]
    BB13["Block 13\n0x66991c\n0x669940"]
    BB14["Block 14\n0x669944\n0x669970"]
    BB15["Block 15\n0x669844\n0x66984c"]
    BB16["Block 16\n0x669850\n0x669874"]
    BB17["Block 17\n0x669878\n0x669890"]
    BB18["Block 18\n0x669894\n0x6698d0"]
    BB19["Block 19\n0x669ab4\n0x669abc"]
    BB20["Block 20\n0x6698d4\n0x6698e0"]
    BB21["Block 21\n0x6698e4\n0x669908"]
    BB22["Block 22\n0x669ab4\n0x669abc"]
    BB0 -->|"switch case"| BB15
    BB0 -->|"switch case"| BB12
    BB0 -->|"switch case"| BB9
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB8
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB22
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB22
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB22
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB22
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x669784 | 0x6697b0 | 0 | 6 |
| 1 | 0x669ac0 | 0x669ae0 | 1 | 0 |
| 2 | 0x669a0c | 0x669a14 | 1 | 2 |
| 3 | 0x669a18 | 0x669a3c | 1 | 1 |
| 4 | 0x669a40 | 0x669aa0 | 2 | 1 |
| 5 | 0x669974 | 0x66997c | 1 | 2 |
| 6 | 0x669980 | 0x6699a4 | 1 | 1 |
| 7 | 0x6699a8 | 0x669a08 | 2 | 1 |
| 8 | 0x669aa4 | 0x669ab0 | 2 | 1 |
| 9 | 0x6697b4 | 0x6697bc | 1 | 2 |
| 10 | 0x6697c0 | 0x6697e4 | 1 | 1 |
| 11 | 0x6697e8 | 0x669840 | 2 | 1 |
| 12 | 0x669910 | 0x669918 | 1 | 2 |
| 13 | 0x66991c | 0x669940 | 1 | 1 |
| 14 | 0x669944 | 0x669970 | 2 | 1 |
| 15 | 0x669844 | 0x66984c | 1 | 2 |
| 16 | 0x669850 | 0x669874 | 1 | 1 |
| 17 | 0x669878 | 0x669890 | 2 | 2 |
| 18 | 0x669894 | 0x6698d0 | 1 | 2 |
| 19 | 0x669ab4 | 0x669abc | 1 | 0 |
| 20 | 0x6698d4 | 0x6698e0 | 2 | 1 |
| 21 | 0x6698e4 | 0x669908 | 2 | 2 |
| 22 | 0x669ab4 | 0x669abc | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 25 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x669784\n0x66979f"]
    BB1["Block 1\n0x6697a0\n0x6697af"]
    BB2["Block 2\n0x6697b0\n0x6697b3"]
    BB3["Block 3\n0x6697b4\n0x6697bf"]
    BB4["Block 4\n0x6697c0\n0x6697e7"]
    BB5["Block 5\n0x6697e8\n0x669843"]
    BB6["Block 6\n0x669844\n0x66984f"]
    BB7["Block 7\n0x669850\n0x669877"]
    BB8["Block 8\n0x669878\n0x669893"]
    BB9["Block 9\n0x669894\n0x6698d3"]
    BB10["Block 10\n0x6698d4\n0x6698e3"]
    BB11["Block 11\n0x6698e4\n0x66990b"]
    BB12["Block 12\n0x66990c\n0x66990f"]
    BB13["Block 13\n0x669910\n0x66991b"]
    BB14["Block 14\n0x66991c\n0x669943"]
    BB15["Block 15\n0x669944\n0x669973"]
    BB16["Block 16\n0x669974\n0x66997f"]
    BB17["Block 17\n0x669980\n0x6699a7"]
    BB18["Block 18\n0x6699a8\n0x669a0b"]
    BB19["Block 19\n0x669a0c\n0x669a17"]
    BB20["Block 20\n0x669a18\n0x669a3f"]
    BB21["Block 21\n0x669a40\n0x669aa3"]
    BB22["Block 22\n0x669aa4\n0x669ab3"]
    BB23["Block 23\n0x669ab4\n0x669abf"]
    BB24["Block 24\n0x669ac0\n0x669ae3"]
    BB0 -->|"CONDITIONAL JUMP"| BB24
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB6
    BB2 -->|"COMPUTED JUMP"| BB13
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB16
    BB2 -->|"COMPUTED JUMP"| BB19
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB23
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB23
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB23
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB23
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB22
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x669784 | 0x66979f | 7 |
| 1 | 0x6697a0 | 0x6697af | 4 |
| 2 | 0x6697b0 | 0x6697b3 | 1 |
| 3 | 0x6697b4 | 0x6697bf | 3 |
| 4 | 0x6697c0 | 0x6697e7 | 10 |
| 5 | 0x6697e8 | 0x669843 | 23 |
| 6 | 0x669844 | 0x66984f | 3 |
| 7 | 0x669850 | 0x669877 | 10 |
| 8 | 0x669878 | 0x669893 | 7 |
| 9 | 0x669894 | 0x6698d3 | 16 |
| 10 | 0x6698d4 | 0x6698e3 | 4 |
| 11 | 0x6698e4 | 0x66990b | 10 |
| 12 | 0x66990c | 0x66990f | 1 |
| 13 | 0x669910 | 0x66991b | 3 |
| 14 | 0x66991c | 0x669943 | 10 |
| 15 | 0x669944 | 0x669973 | 12 |
| 16 | 0x669974 | 0x66997f | 3 |
| 17 | 0x669980 | 0x6699a7 | 10 |
| 18 | 0x6699a8 | 0x669a0b | 25 |
| 19 | 0x669a0c | 0x669a17 | 3 |
| 20 | 0x669a18 | 0x669a3f | 10 |
| 21 | 0x669a40 | 0x669aa3 | 25 |
| 22 | 0x669aa4 | 0x669ab3 | 4 |
| 23 | 0x669ab4 | 0x669abf | 3 |
| 24 | 0x669ac0 | 0x669ae3 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |
| 5 | 6 |
| 5 | 7 |
| 0 | 8 |
| 0 | 9 |
| 9 | 10 |
| 9 | 11 |
| 0 | 12 |
| 12 | 13 |
| 12 | 14 |
| 0 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 17 | 20 |
| 20 | 21 |
| 0 | 22 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 6 | 0..5 | 15, 12, 9, 5, 2, 1 | out_edges=6 |
| jump_table_candidate | 0 | 0x6697b0 | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | cinfo | typedef j_compress_ptr jpeg_compress_... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100008f5, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000063d, 8) |
| global_write | addr: (unique, 0x10000645, 8) |
| global_write | addr: (unique, 0x10000165, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000064d, 8) |
| global_write | addr: (unique, 0x1000065d, 8) |
| global_write | addr: (unique, 0x10000655, 8) |
| global_write | addr: (unique, 0x10000665, 8) |
| global_write | addr: (unique, 0x10000195, 8) |
| global_write | addr: (unique, 0x10000675, 8) |
| global_write | addr: (unique, 0x10000695, 8) |
| global_write | addr: (unique, 0x10000685, 8) |
| global_write | addr: (unique, 0x100006a5, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100001dd, 8) |
| global_write | addr: (unique, 0x100006b5, 8) |
| global_write | addr: (unique, 0x100006d5, 8) |
| global_write | addr: (unique, 0x100006c5, 8) |
| global_write | addr: (unique, 0x100006e5, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000915, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |

## Call Graph

```mermaid
flowchart LR
    jpeg_default_colorspace["jpeg_default_colorspace"]
    jpeg_set_defaults_caller["jpeg_set_defaults"]
    jpeg_set_defaults_caller --> jpeg_default_colorspace
    None_callee[""]
    jpeg_default_colorspace --->|"indirect"| None_callee
    None_callee[""]
    jpeg_default_colorspace --->|"indirect"| None_callee
    None_callee[""]
    jpeg_default_colorspace --->|"indirect"| None_callee
    None_callee[""]
    jpeg_default_colorspace --->|"indirect"| None_callee
    None_callee[""]
    jpeg_default_colorspace --->|"indirect"| None_callee
    None_callee[""]
    jpeg_default_colorspace --->|"indirect"| None_callee
    None_callee[""]
    jpeg_default_colorspace --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `jpeg_set_defaults` | `—` | `0x6695a8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6697e4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x669874` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6698c4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x669940` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6699a4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x669a3c` | Yes | No |  |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x669ae0` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b980` | — | — | INDIRECTION | No | Yes |
| `0x8dd6d0` | — | — | DATA | No | Yes |
| `0x669780` | jpeg_set_defaults | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | jpeg_default_colorspace | — | WRITE | Yes | Yes |
