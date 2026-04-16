# Function: `jpeg_consume_input`

| Property | Value |
| -------- | ----- |
| **Address** | `0x66b33c` |
| **Signature** | `int jpeg_consume_input(j_decompress_ptr cinfo)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 155 |
| **Body Range** | `0x66b33c` .. `0x66b5a7` |

## Function Metadata

**Comment:**

Jdapimin.c:287
DWARF DIE: c70093
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x66b33c
 * Signature: int jpeg_consume_input(j_decompress_ptr cinfo)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: int | int
 * TYPE: J_COLOR_SPACE | J_COLOR_SPACE
 * TYPE: typedef j_decompress_ptr jpeg_decompress_struct * | typedef j_decompress_ptr jpeg_decompress_struct
 * TYPE: jpeg_component_info * | jpeg_component_info
 * TYPE: jpeg_error_mgr * | jpeg_error_mgr
 */

/* Jdapimin.c:287
   DWARF DIE: c70093
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int jpeg_consume_input(j_decompress_ptr cinfo)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  J_COLOR_SPACE JVar5;
  J_COLOR_SPACE JVar6;
  jpeg_component_info *pjVar7;
  jpeg_error_mgr *pjVar8;
  
                    /* Unresolved local var: int retcode@[???] */
  iVar3 = 1;
  switch(cinfo->global_state) {
  case 200:
    break;
  case 0xc9:
    goto switchD_0066b370_caseD_c9;
  case 0xca:
    goto switchD_0066b370_caseD_ca;
  case 0xcb:
  case 0xcc:
  case 0xcd:
  case 0xce:
  case 0xcf:
  case 0xd0:
  case 0xd2:
                    /* WARNING: Could not recover jumptable at 0x0066b388. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar3 = (*cinfo->inputctl->consume_input)(cinfo);
    return iVar3;
  default:
    cinfo->err->msg_code = 0x14;
    (cinfo->err->msg_parm).i[0] = cinfo->global_state;
    (*cinfo->err->error_exit)((j_common_ptr)cinfo);
    iVar3 = 0;
    goto switchD_0066b370_caseD_ca;
  }
  (*cinfo->inputctl->reset_input_controller)(cinfo);
  (*cinfo->src->init_source)(cinfo);
  cinfo->global_state = 0xc9;
switchD_0066b370_caseD_c9:
  iVar3 = (*cinfo->inputctl->consume_input)(cinfo);
  if (iVar3 != 1) {
    return iVar3;
  }
                    /* Begin: inline void default_decompress_parms(j_decompress_ptr cinfo) */
  iVar3 = cinfo->num_components;
  if (iVar3 == 4) {
    if ((cinfo->saw_Adobe_marker == '\0') || (cinfo->Adobe_transform == '\0')) {
      JVar5 = JCS_CMYK;
      JVar6 = JCS_CMYK;
    }
    else {
      if (cinfo->Adobe_transform != '\x02') {
        cinfo->err->msg_code = 0x72;
        *(uint *)&cinfo->err->msg_parm = (uint)cinfo->Adobe_transform;
        (*cinfo->err->emit_message)((j_common_ptr)cinfo,-1);
      }
      JVar6 = JCS_CMYK;
      JVar5 = JCS_YCCK;
    }
  }
  else if (iVar3 == 3) {
    if (cinfo->saw_JFIF_marker == '\0') {
      if (cinfo->saw_Adobe_marker == '\0') {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: int cid0@[???]
                       Unresolved local var: int cid1@[???]
                       Unresolved local var: int cid2@[???] */
        pjVar7 = cinfo->comp_info;
        iVar3 = pjVar7->component_id;
        iVar1 = pjVar7[1].component_id;
        iVar2 = pjVar7[2].component_id;
        if (((iVar3 != 1) || (iVar1 != 2)) || (iVar2 != 3)) {
          if (((iVar3 != 0x52) || (iVar1 != 0x47)) || (iVar2 != 0x42)) {
            pjVar8 = cinfo->err;
            iVar4 = 1;
            (pjVar8->msg_parm).i[0] = iVar3;
            (pjVar8->msg_parm).i[1] = iVar1;
            (pjVar8->msg_parm).i[2] = iVar2;
            cinfo->err->msg_code = 0x6f;
            goto LAB_0066b594;
          }
          goto LAB_0066b56c;
        }
      }
      else {
        if (cinfo->Adobe_transform == '\0') {
LAB_0066b56c:
          JVar5 = JCS_RGB;
          JVar6 = JCS_RGB;
          goto LAB_0066b498;
        }
        if (cinfo->Adobe_transform != '\x01') {
          iVar4 = -1;
          cinfo->err->msg_code = 0x72;
          *(uint *)&cinfo->err->msg_parm = (uint)cinfo->Adobe_transform;
LAB_0066b594:
          (*cinfo->err->emit_message)((j_common_ptr)cinfo,iVar4);
        }
      }
    }
    JVar6 = JCS_RGB;
    JVar5 = JCS_YCbCr;
  }
  else if (iVar3 == 1) {
    JVar6 = JCS_GRAYSCALE;
    JVar5 = JCS_GRAYSCALE;
  }
  else {
    JVar5 = JCS_UNKNOWN;
    JVar6 = JCS_UNKNOWN;
  }
LAB_0066b498:
  cinfo->jpeg_color_space = JVar5;
  cinfo->out_color_space = JVar6;
  cinfo->output_gamma = 1.0;
  cinfo->do_fancy_upsampling = '\x01';
  cinfo->do_block_smoothing = '\x01';
  cinfo->dither_mode = JDITHER_FS;
  iVar3 = 1;
  cinfo->desired_number_of_colors = 0x100;
  cinfo->buffered_image = '\0';
  cinfo->raw_data_out = '\0';
  cinfo->dct_method = JDCT_ISLOW;
  cinfo->quantize_colors = '\0';
  cinfo->two_pass_quantize = '\0';
  cinfo->colormap = (JSAMPARRAY)0x0;
  cinfo->enable_1pass_quant = '\0';
  cinfo->enable_external_quant = '\0';
  cinfo->enable_2pass_quant = '\0';
  cinfo->scale_num = 1;
  cinfo->scale_denom = 1;
  cinfo->global_state = 0xca;
switchD_0066b370_caseD_ca:
  return iVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x66b34c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x66b34c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x66b368` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 3 | `0x66b370` | **BRANCHIND** | `` | `(unique, 0x48f00, 4)` | Indirect (computed) branch; target from register/memory |
| 4 | `0x66b374` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x66b374` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x220, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x66b380` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000008f, 8)` | Load value from memory address |
| 7 | `0x66b380` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x66b388` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4008, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 9 | `0x66b388` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 4)` | Return from current function |
| 10 | `0x66b388` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 11 | `0x66b38c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x66b38c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x220, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x66b394` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x66b394` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x66b398` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 16 | `0x66b39c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x66b39c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x66b3a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x66b3a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x66b3a8` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 21 | `0x66b3b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc9, 4)` | Store value to memory address |
| 22 | `0x66b3b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x66b3b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x66b3b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x220, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x66b3bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c7, 8)` | Load value from memory address |
| 26 | `0x66b3bc` | **PTRSUB** | `(unique, 0x100000c7, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x66b3c0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 28 | `0x66b3c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 29 | `0x66b3c8` | **CBRANCH** | `` | `(ram, 0x66b4e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x66b3cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 31 | `0x66b3cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x66b3d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 33 | `0x66b3d4` | **CBRANCH** | `` | `(ram, 0x66b420, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 34 | `0x66b3d8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 35 | `0x66b3dc` | **CBRANCH** | `` | `(ram, 0x66b470, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x66b3e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 37 | `0x66b3e4` | **CBRANCH** | `` | `(ram, 0x66b484, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 38 | `0x66b3e8` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 39 | `0x66b3ec` | **BRANCH** | `` | `(ram, 0x66b498, 1)` | Unconditional jump to target address |
| 40 | `0x66b3ec` | **COPY** | `(unique, 0x1000007b, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 41 | `0x66b3f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d7, 8)` | Load value from memory address |
| 42 | `0x66b3f0` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x66b3fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x14, 4)` | Store value to memory address |
| 44 | `0x66b3fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x66b400` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 46 | `0x66b400` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x66b404` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e7, 8)` | Load value from memory address |
| 48 | `0x66b404` | **PTRSUB** | `(unique, 0x100000e7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x66b408` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002df, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 50 | `0x66b408` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x66b408` | **PTRSUB** | `(unique, 0x100002df, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 52 | `0x66b40c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ef, 8)` | Load value from memory address |
| 53 | `0x66b40c` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x66b410` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000237, 8)` | Load value from memory address |
| 55 | `0x66b410` | **PTRSUB** | `(unique, 0x10000237, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x66b414` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x100002e7, 8)` | Indirect (virtual/computed) function call |
| 57 | `0x66b414` | **CAST** | `(unique, 0x100002e7, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 58 | `0x66b418` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 59 | `0x66b41c` | **BRANCH** | `` | `(ram, 0x66b4e8, 1)` | Unconditional jump to target address |
| 60 | `0x66b420` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 61 | `0x66b420` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x66b424` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 63 | `0x66b424` | **CBRANCH** | `` | `(ram, 0x66b490, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 64 | `0x66b428` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 65 | `0x66b428` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x169, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x66b42c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 67 | `0x66b42c` | **CBRANCH** | `` | `(ram, 0x66b490, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 68 | `0x66b430` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 69 | `0x66b434` | **CBRANCH** | `` | `(ram, 0x66b464, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 70 | `0x66b438` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000107, 8)` | Load value from memory address |
| 71 | `0x66b438` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x66b448` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x72, 4)` | Store value to memory address |
| 73 | `0x66b448` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x66b44c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 75 | `0x66b44c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x169, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x66b450` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000117, 8)` | Load value from memory address |
| 77 | `0x66b450` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x66b454` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ef, 8), (register, 0x4040, 4)` | Store value to memory address |
| 79 | `0x66b454` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 80 | `0x66b454` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x66b454` | **CAST** | `(unique, 0x100002ef, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 82 | `0x66b458` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000011f, 8)` | Load value from memory address |
| 83 | `0x66b458` | **PTRSUB** | `(unique, 0x1000011f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x66b45c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 85 | `0x66b45c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x66b460` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x100002f7, 8), (const, 0xffffffff, 4)` | Indirect (virtual/computed) function call |
| 87 | `0x66b460` | **CAST** | `(unique, 0x100002f7, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 88 | `0x66b464` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 89 | `0x66b468` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 90 | `0x66b46c` | **BRANCH** | `` | `(ram, 0x66b498, 1)` | Unconditional jump to target address |
| 91 | `0x66b470` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 92 | `0x66b470` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x160, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x66b474` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 94 | `0x66b474` | **CBRANCH** | `` | `(ram, 0x66b4f4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 95 | `0x66b478` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 96 | `0x66b47c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 97 | `0x66b480` | **BRANCH** | `` | `(ram, 0x66b498, 1)` | Unconditional jump to target address |
| 98 | `0x66b484` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 99 | `0x66b488` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 100 | `0x66b48c` | **BRANCH** | `` | `(ram, 0x66b498, 1)` | Unconditional jump to target address |
| 101 | `0x66b490` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 102 | `0x66b494` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 103 | `0x66b498` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4040, 4)` | Store value to memory address |
| 104 | `0x66b498` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4048, 4)` | Store value to memory address |
| 105 | `0x66b498` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x1000007b, 4), (register, 0x4040, 4), (register, 0x4040, 4)...` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x66b498` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x66b498` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x66b498` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x66b4a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x3ff0000000000000, 8)` | Store value to memory address |
| 110 | `0x66b4a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x66b4a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002af, 8), (const, 0x1, 1)` | Store value to memory address |
| 112 | `0x66b4a8` | **PTRSUB** | `(unique, 0x100002af, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x66b4a8` | **PTRSUB** | `(unique, 0x100002b7, 8)` | `(register, 0x4000, 8), (const, 0x61, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x66b4a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002b7, 8), (const, 0x1, 1)` | Store value to memory address |
| 115 | `0x66b4b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4)` | Store value to memory address |
| 116 | `0x66b4b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x66b4b8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 118 | `0x66b4bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x100, 4)` | Store value to memory address |
| 119 | `0x66b4bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x66b4c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002bf, 8), (const, 0x0, 1)` | Store value to memory address |
| 121 | `0x66b4c4` | **PTRSUB** | `(unique, 0x100002bf, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x66b4c4` | **PTRSUB** | `(unique, 0x100002c7, 8)` | `(register, 0x4000, 8), (const, 0x59, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x66b4c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002c7, 8), (const, 0x0, 1)` | Store value to memory address |
| 124 | `0x66b4c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 125 | `0x66b4c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x66b4cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 127 | `0x66b4cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x62, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x66b4d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 129 | `0x66b4d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x66b4d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 131 | `0x66b4d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x66b4d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002cf, 8), (const, 0x0, 1)` | Store value to memory address |
| 133 | `0x66b4d8` | **PTRSUB** | `(unique, 0x100002cf, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x66b4d8` | **PTRSUB** | `(unique, 0x100002d7, 8)` | `(register, 0x4000, 8), (const, 0x71, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x66b4d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002d7, 8), (const, 0x0, 1)` | Store value to memory address |
| 136 | `0x66b4dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 137 | `0x66b4dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x72, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x66b4e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x1, 4)` | Store value to memory address |
| 139 | `0x66b4e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x1, 4)` | Store value to memory address |
| 140 | `0x66b4e0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x66b4e0` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x66b4e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xca, 4)` | Store value to memory address |
| 143 | `0x66b4e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x66b4e8` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x66b4f0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 146 | `0x66b4f0` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 147 | `0x66b4f0` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 148 | `0x66b4f0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 149 | `0x66b4f4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 150 | `0x66b4f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x66b4f8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 152 | `0x66b4f8` | **CBRANCH** | `` | `(ram, 0x66b52c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 153 | `0x66b4fc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 154 | `0x66b4fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x169, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x66b500` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 156 | `0x66b500` | **CBRANCH** | `` | `(ram, 0x66b56c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 157 | `0x66b504` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 158 | `0x66b508` | **CBRANCH** | `` | `(ram, 0x66b478, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 159 | `0x66b50c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001bf, 8)` | Load value from memory address |
| 160 | `0x66b50c` | **PTRSUB** | `(unique, 0x100001bf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x66b514` | **COPY** | `(register, 0x4008, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 162 | `0x66b518` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x72, 4)` | Store value to memory address |
| 163 | `0x66b518` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x66b51c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 165 | `0x66b51c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x169, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x66b520` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100001cf, 8)` | Load value from memory address |
| 167 | `0x66b520` | **PTRSUB** | `(unique, 0x100001cf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x66b524` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000317, 8), (register, 0x4040, 4)` | Store value to memory address |
| 169 | `0x66b524` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 170 | `0x66b524` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x66b524` | **CAST** | `(unique, 0x10000317, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 172 | `0x66b528` | **BRANCH** | `` | `(ram, 0x66b594, 1)` | Unconditional jump to target address |
| 173 | `0x66b52c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 174 | `0x66b52c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x66b530` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001df, 8)` | Load value from memory address |
| 176 | `0x66b530` | **PTRSUB** | `(unique, 0x100001df, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x66b534` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001ef, 8)` | Load value from memory address |
| 178 | `0x66b534` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 179 | `0x66b534` | **PTRSUB** | `(unique, 0x100001ef, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x66b538` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001ff, 8)` | Load value from memory address |
| 181 | `0x66b538` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 182 | `0x66b538` | **PTRSUB** | `(unique, 0x100001ff, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x66b53c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 184 | `0x66b540` | **CBRANCH** | `` | `(ram, 0x66b554, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 185 | `0x66b544` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 186 | `0x66b548` | **CBRANCH** | `` | `(ram, 0x66b554, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 187 | `0x66b54c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 188 | `0x66b550` | **CBRANCH** | `` | `(ram, 0x66b478, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 189 | `0x66b554` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x52, 4)` | Integer inequality comparison (!=) |
| 190 | `0x66b558` | **CBRANCH** | `` | `(ram, 0x66b578, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 191 | `0x66b55c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x47, 4)` | Integer inequality comparison (!=) |
| 192 | `0x66b560` | **CBRANCH** | `` | `(ram, 0x66b578, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 193 | `0x66b564` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x42, 4)` | Integer inequality comparison (!=) |
| 194 | `0x66b568` | **CBRANCH** | `` | `(ram, 0x66b578, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 195 | `0x66b56c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 196 | `0x66b570` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 197 | `0x66b574` | **BRANCH** | `` | `(ram, 0x66b498, 1)` | Unconditional jump to target address |
| 198 | `0x66b578` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x10000207, 8)` | Load value from memory address |
| 199 | `0x66b578` | **PTRSUB** | `(unique, 0x10000207, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x66b57c` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 201 | `0x66b580` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ff, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 202 | `0x66b580` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 203 | `0x66b580` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4058, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x66b580` | **PTRSUB** | `(unique, 0x1000026f, 8)` | `(register, 0x4058, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x66b580` | **PTRADD** | `(unique, 0x73e00, 8)` | `(unique, 0x10000307, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 206 | `0x66b580` | **PTRSUB** | `(unique, 0x100002ff, 8)` | `(unique, 0xef00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 207 | `0x66b580` | **PTRSUB** | `(unique, 0x10000307, 8)` | `(unique, 0x1000026f, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 208 | `0x66b584` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 209 | `0x66b584` | **PTRSUB** | `(unique, 0x1000027f, 8)` | `(register, 0x4058, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x66b584` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000030f, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 211 | `0x66b584` | **PTRSUB** | `(unique, 0x1000030f, 8)` | `(unique, 0x1000027f, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 212 | `0x66b588` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000020f, 8)` | Load value from memory address |
| 213 | `0x66b588` | **PTRSUB** | `(unique, 0x1000020f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x66b590` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6f, 4)` | Store value to memory address |
| 215 | `0x66b590` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x66b594` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000217, 8)` | Load value from memory address |
| 217 | `0x66b594` | **PTRSUB** | `(unique, 0x10000217, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x66b594` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x66b598` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 220 | `0x66b598` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x66b5a0` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x1000031f, 8), (register, 0x4008, 4)` | Indirect (virtual/computed) function call |
| 222 | `0x66b5a0` | **CAST** | `(unique, 0x1000031f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 223 | `0x66b5a4` | **BRANCH** | `` | `(ram, 0x66b478, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| CAST | Type cast without changing bit representation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 295 | 378 | 83 |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 130 | 159 | 29 |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 289 | 374 | 85 |
| iVar3 | (register, 0x4000, 4) | ? | — | 735 | 915 | 180 |
| iVar3 | (register, 0x4000, 4) | ? | — | 912 | 915 | 3 |
| iVar3 | (register, 0x4000, 4) | ? | — | 913 | 915 | 2 |
| iVar3 | (register, 0x4000, 4) | ? | — | 914 | 915 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 108 | 736 | 628 |
| iVar3 | (register, 0x4000, 4) | ? | — | 116 | 1045 | 929 |
| iVar4 | (register, 0x4008, 4) | ? | — | 281 | 1026 | 745 |
| iVar4 | (register, 0x4008, 4) | ? | — | 1024 | 1026 | 2 |
| iVar4 | (register, 0x4008, 4) | ? | — | 1025 | 1026 | 1 |
| JVar5 | (unique, 0x1000007b, 4) | ? | — | 891 | 969 | 78 |
| JVar5 | (register, 0x4040, 4) | ? | — | 171 | 891 | 720 |
| JVar5 | (register, 0x4040, 4) | ? | — | 891 | 896 | 5 |
| JVar5 | (register, 0x4040, 4) | ? | — | 891 | 895 | 4 |
| JVar5 | (register, 0x4040, 4) | ? | — | 891 | 894 | 3 |
| JVar5 | (register, 0x4040, 4) | ? | — | 891 | 893 | 2 |
| JVar5 | (register, 0x4040, 4) | ? | — | 891 | 892 | 1 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 292 | 376 | 84 |
| cinfo | (register, 0x4000, 8) | ? | — | 108 | 1064 | 956 |
| JVar6 | (register, 0x4048, 4) | ? | — | 173 | 903 | 730 |
| JVar6 | (register, 0x4048, 4) | ? | — | 903 | 908 | 5 |
| JVar6 | (register, 0x4048, 4) | ? | — | 902 | 903 | 1 |
| JVar6 | (register, 0x4048, 4) | ? | — | 903 | 907 | 4 |
| JVar6 | (register, 0x4048, 4) | ? | — | 903 | 906 | 3 |
| JVar6 | (register, 0x4048, 4) | ? | — | 903 | 905 | 2 |
| JVar6 | (register, 0x4048, 4) | ? | — | 903 | 904 | 1 |
| pjVar7 | (register, 0x4050, 8) | ? | — | 287 | 1017 | 730 |
| pjVar8 | (register, 0x4058, 8) | ? | — | 369 | 1038 | 669 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cinfo | typedef j_decompress_ptr jpeg_decompress_struct * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar3 | int | (register, 0x4000, 4) |
| iVar3 | int | (register, 0x4000, 4) |
| iVar3 | int | (register, 0x4000, 4) |
| iVar3 | int | (register, 0x4000, 4) |
| iVar3 | int | (register, 0x4000, 4) |
| iVar3 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar3 | (register, 0x4000, 4) | 0x66b4e8 | COPY@0x66b4f0 |
| iVar4 | (register, 0x4008, 4) | 0x66b594 | CALLIND@0x66b5a0 |
| JVar5 | (register, 0x4040, 4) | 0x66b498 | STORE@0x66b498 |
| JVar6 | (register, 0x4048, 4) | 0x66b498 | STORE@0x66b498 |

### SSA Def-Use Graph

Nodes: 30 | Edges: 124

## Decompiler AST

Nodes: 483 | Edges: 482

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x66b33c | — |
| block_1 | BlockNode | B1 | 0x66b3f0 | — |
| block_2 | BlockNode | B2 | 0x66b374 | — |
| block_3 | BlockNode | B3 | 0x66b38c | — |
| block_4 | BlockNode | B4 | 0x66b3b4 | — |
| block_5 | BlockNode | B5 | 0x66b4e8 | — |
| block_6 | BlockNode | B6 | 0x66b3cc | — |
| block_7 | BlockNode | B7 | 0x66b420 | — |
| block_8 | BlockNode | B8 | 0x66b428 | — |
| block_9 | BlockNode | B9 | 0x66b490 | — |
| block_10 | BlockNode | B10 | 0x66b430 | — |
| block_11 | BlockNode | B11 | 0x66b438 | — |
| block_12 | BlockNode | B12 | 0x66b464 | — |
| block_13 | BlockNode | B13 | 0x66b3d8 | — |
| block_14 | BlockNode | B14 | 0x66b470 | — |
| block_15 | BlockNode | B15 | 0x66b4f4 | — |
| block_16 | BlockNode | B16 | 0x66b52c | — |
| block_17 | BlockNode | B17 | 0x66b544 | — |
| block_18 | BlockNode | B18 | 0x66b54c | — |
| block_19 | BlockNode | B19 | 0x66b554 | — |
| block_20 | BlockNode | B20 | 0x66b55c | — |
| block_21 | BlockNode | B21 | 0x66b564 | — |
| block_22 | BlockNode | B22 | 0x66b578 | — |
| block_23 | BlockNode | B23 | 0x66b4fc | — |
| block_24 | BlockNode | B24 | 0x66b56c | — |
| block_25 | BlockNode | B25 | 0x66b504 | — |
| block_26 | BlockNode | B26 | 0x66b50c | — |
| block_27 | BlockNode | B27 | 0x66b594 | — |
| block_28 | BlockNode | B28 | 0x66b478 | — |
| block_29 | BlockNode | B29 | 0x66b3e0 | — |
| block_30 | BlockNode | B30 | 0x66b484 | — |
| block_31 | BlockNode | B31 | 0x66b3e8 | — |
| block_32 | BlockNode | B32 | 0x66b498 | — |
| block_33 | BlockNode | B33 | 0x66b4e8 | — |
| stmt_0 | StmtNode | load | 0x66b34c | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x66b34c | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x66b368 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x66b370 | 3 |
| expr_7 | ExprNode | None (unique, 0x48f00, 4) | — | — |
| stmt_8 | StmtNode | load | 0x66b374 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x66b374 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x220, 8) | — | — |
| stmt_12 | StmtNode | load | 0x66b380 | 6 |
| expr_13 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x1000008f, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x66b380 | 7 |
| expr_15 | ExprNode | (unique, 0x1000008f, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | call | 0x66b388 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (register, 0x4008, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | return | 0x66b388 | 9 |
| expr_19 | ExprNode | None (const, 0x1, 4), (register, 0x4000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x66b388 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_22 | StmtNode | load | 0x66b38c | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x66b38c | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x220, 8) | — | — |
| stmt_26 | StmtNode | load | 0x66b394 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x66b394 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | call | 0x66b398 | 15 |
| expr_31 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | load | 0x66b39c | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x66b39c | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_36 | StmtNode | load | 0x66b3a4 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x66b3a4 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_40 | StmtNode | call | 0x66b3a8 | 20 |
| expr_41 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | store | 0x66b3b0 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc9, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x66b3b0 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_46 | StmtNode | load | 0x66b3b4 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x66b3b4 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x220, 8) | — | — |
| stmt_50 | StmtNode | load | 0x66b3bc | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000c7, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x66b3bc | 26 |
| expr_53 | ExprNode | (unique, 0x100000c7, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | call | 0x66b3c0 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x66b3c4 | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x66b3c8 | 29 |
| expr_59 | ExprNode | None (ram, 0x66b4e8, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | load | 0x66b3cc | 30 |
| expr_61 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x66b3cc | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x66b3d0 | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x66b3d4 | 33 |
| expr_67 | ExprNode | None (ram, 0x66b420, 1), (register, 0x108, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x66b3d8 | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x66b3dc | 35 |
| expr_71 | ExprNode | None (ram, 0x66b470, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x66b3e0 | 36 |
| expr_73 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x66b3e4 | 37 |
| expr_75 | ExprNode | None (ram, 0x66b484, 1), (register, 0x108, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x66b3e8 | 38 |
| expr_77 | ExprNode | (register, 0x4048, 4) (const, 0x1, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x66b3ec | 39 |
| expr_79 | ExprNode | None (ram, 0x66b498, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x66b3ec | 40 |
| expr_81 | ExprNode | (unique, 0x1000007b, 4) (const, 0x1, 4) | — | — |
| stmt_82 | StmtNode | load | 0x66b3f0 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000d7, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x66b3f0 | 42 |
| expr_85 | ExprNode | (unique, 0x100000d7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | store | 0x66b3fc | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x14, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x66b3fc | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_90 | StmtNode | load | 0x66b400 | 45 |
| expr_91 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x66b400 | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_94 | StmtNode | load | 0x66b404 | 47 |
| expr_95 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100000e7, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x66b404 | 48 |
| expr_97 | ExprNode | (unique, 0x100000e7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | store | 0x66b408 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002df, 8), (unique, 0x48f00, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x66b408 | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x2c, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x66b408 | 51 |
| expr_103 | ExprNode | (unique, 0x100002df, 8) (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | load | 0x66b40c | 52 |
| expr_105 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000ef, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x66b40c | 53 |
| expr_107 | ExprNode | (unique, 0x100000ef, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | load | 0x66b410 | 54 |
| expr_109 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000237, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x66b410 | 55 |
| expr_111 | ExprNode | (unique, 0x10000237, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | call | 0x66b414 | 56 |
| expr_113 | ExprNode | None (register, 0x4040, 8), (unique, 0x100002e7, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x66b414 | 57 |
| expr_115 | ExprNode | (unique, 0x100002e7, 8) (register, 0x4000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x66b418 | 58 |
| expr_117 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x66b41c | 59 |
| expr_119 | ExprNode | None (ram, 0x66b4e8, 1) | — | — |
| stmt_120 | StmtNode | load | 0x66b420 | 60 |
| expr_121 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x66b420 | 61 |
| expr_123 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x66b424 | 62 |
| expr_125 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_126 | StmtNode | branch | 0x66b424 | 63 |
| expr_127 | ExprNode | None (ram, 0x66b490, 1), (unique, 0x31500, 1) | — | — |
| stmt_128 | StmtNode | load | 0x66b428 | 64 |
| expr_129 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x66b428 | 65 |
| expr_131 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x169, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x66b42c | 66 |
| expr_133 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_134 | StmtNode | branch | 0x66b42c | 67 |
| expr_135 | ExprNode | None (ram, 0x66b490, 1), (unique, 0x31500, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x66b430 | 68 |
| expr_137 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_138 | StmtNode | branch | 0x66b434 | 69 |
| expr_139 | ExprNode | None (ram, 0x66b464, 1), (register, 0x108, 1) | — | — |
| stmt_140 | StmtNode | load | 0x66b438 | 70 |
| expr_141 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000107, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x66b438 | 71 |
| expr_143 | ExprNode | (unique, 0x10000107, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | store | 0x66b448 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x72, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x66b448 | 73 |
| expr_147 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_148 | StmtNode | load | 0x66b44c | 74 |
| expr_149 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x66b44c | 75 |
| expr_151 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x169, 8) | — | — |
| stmt_152 | StmtNode | load | 0x66b450 | 76 |
| expr_153 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000117, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x66b450 | 77 |
| expr_155 | ExprNode | (unique, 0x10000117, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | store | 0x66b454 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002ef, 8), (register, 0x4040, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x66b454 | 79 |
| expr_159 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x66b454 | 80 |
| expr_161 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x2c, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x66b454 | 81 |
| expr_163 | ExprNode | (unique, 0x100002ef, 8) (unique, 0xc000, 8) | — | — |
| stmt_164 | StmtNode | load | 0x66b458 | 82 |
| expr_165 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000011f, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x66b458 | 83 |
| expr_167 | ExprNode | (unique, 0x1000011f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | load | 0x66b45c | 84 |
| expr_169 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x66b45c | 85 |
| expr_171 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_172 | StmtNode | call | 0x66b460 | 86 |
| expr_173 | ExprNode | None (register, 0x4040, 8), (unique, 0x100002f7, 8), (const, 0xffffffff, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x66b460 | 87 |
| expr_175 | ExprNode | (unique, 0x100002f7, 8) (register, 0x4000, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x66b464 | 88 |
| expr_177 | ExprNode | (register, 0x4048, 4) (const, 0x4, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x66b468 | 89 |
| expr_179 | ExprNode | (register, 0x4040, 4) (const, 0x5, 4) | — | — |
| stmt_180 | StmtNode | branch | 0x66b46c | 90 |
| expr_181 | ExprNode | None (ram, 0x66b498, 1) | — | — |
| stmt_182 | StmtNode | load | 0x66b470 | 91 |
| expr_183 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x66b470 | 92 |
| expr_185 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x160, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x66b474 | 93 |
| expr_187 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_188 | StmtNode | branch | 0x66b474 | 94 |
| expr_189 | ExprNode | None (ram, 0x66b4f4, 1), (unique, 0x31500, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x66b478 | 95 |
| expr_191 | ExprNode | (register, 0x4048, 4) (const, 0x2, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x66b47c | 96 |
| expr_193 | ExprNode | (register, 0x4040, 4) (const, 0x3, 4) | — | — |
| stmt_194 | StmtNode | branch | 0x66b480 | 97 |
| expr_195 | ExprNode | None (ram, 0x66b498, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x66b484 | 98 |
| expr_197 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x66b488 | 99 |
| expr_199 | ExprNode | (register, 0x4048, 4) (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | branch | 0x66b48c | 100 |
| expr_201 | ExprNode | None (ram, 0x66b498, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x66b490 | 101 |
| expr_203 | ExprNode | (register, 0x4040, 4) (const, 0x4, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x66b494 | 102 |
| expr_205 | ExprNode | (register, 0x4048, 4) (const, 0x4, 4) | — | — |
| stmt_206 | StmtNode | store | 0x66b498 | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4040, 4) | — | — |
| stmt_208 | StmtNode | store | 0x66b498 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4048, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x66b498 | 105 |
| expr_211 | ExprNode | (register, 0x4040, 4) (unique, 0x1000007b, 4), (register, 0x4040, 4), (regist... | — | — |
| stmt_212 | StmtNode | assignment | 0x66b498 | 106 |
| expr_213 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (register, 0x4048, 4), (register... | — | — |
| stmt_214 | StmtNode | assignment | 0x66b498 | 107 |
| expr_215 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x66b498 | 108 |
| expr_217 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_218 | StmtNode | store | 0x66b4a0 | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x3ff0000000000000, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x66b4a0 | 110 |
| expr_221 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_222 | StmtNode | store | 0x66b4a8 | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002af, 8), (const, 0x1, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x66b4a8 | 112 |
| expr_225 | ExprNode | (unique, 0x100002af, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x66b4a8 | 113 |
| expr_227 | ExprNode | (unique, 0x100002b7, 8) (register, 0x4000, 8), (const, 0x61, 8) | — | — |
| stmt_228 | StmtNode | store | 0x66b4a8 | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002b7, 8), (const, 0x1, 1) | — | — |
| stmt_230 | StmtNode | store | 0x66b4b0 | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x66b4b0 | 116 |
| expr_233 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x66b4b8 | 117 |
| expr_235 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_236 | StmtNode | store | 0x66b4bc | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x100, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x66b4bc | 119 |
| expr_239 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_240 | StmtNode | store | 0x66b4c4 | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002bf, 8), (const, 0x0, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x66b4c4 | 121 |
| expr_243 | ExprNode | (unique, 0x100002bf, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x66b4c4 | 122 |
| expr_245 | ExprNode | (unique, 0x100002c7, 8) (register, 0x4000, 8), (const, 0x59, 8) | — | — |
| stmt_246 | StmtNode | store | 0x66b4c4 | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002c7, 8), (const, 0x0, 1) | — | — |
| stmt_248 | StmtNode | store | 0x66b4c8 | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x66b4c8 | 125 |
| expr_251 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_252 | StmtNode | store | 0x66b4cc | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x66b4cc | 127 |
| expr_255 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x62, 8) | — | — |
| stmt_256 | StmtNode | store | 0x66b4d0 | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x66b4d0 | 129 |
| expr_259 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_260 | StmtNode | store | 0x66b4d4 | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x66b4d4 | 131 |
| expr_263 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_264 | StmtNode | store | 0x66b4d8 | 132 |
| expr_265 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002cf, 8), (const, 0x0, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x66b4d8 | 133 |
| expr_267 | ExprNode | (unique, 0x100002cf, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x66b4d8 | 134 |
| expr_269 | ExprNode | (unique, 0x100002d7, 8) (register, 0x4000, 8), (const, 0x71, 8) | — | — |
| stmt_270 | StmtNode | store | 0x66b4d8 | 135 |
| expr_271 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002d7, 8), (const, 0x0, 1) | — | — |
| stmt_272 | StmtNode | store | 0x66b4dc | 136 |
| expr_273 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x66b4dc | 137 |
| expr_275 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x72, 8) | — | — |
| stmt_276 | StmtNode | store | 0x66b4e0 | 138 |
| expr_277 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x1, 4) | — | — |
| stmt_278 | StmtNode | store | 0x66b4e0 | 139 |
| expr_279 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x1, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x66b4e0 | 140 |
| expr_281 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x66b4e0 | 141 |
| expr_283 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_284 | StmtNode | store | 0x66b4e4 | 142 |
| expr_285 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xca, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x66b4e4 | 143 |
| expr_287 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x66b4e8 | 144 |
| expr_289 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4), (register... | — | — |
| stmt_290 | StmtNode | return | 0x66b4f0 | 145 |
| expr_291 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x66b4f0 | 146 |
| expr_293 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x66b4f0 | 147 |
| expr_295 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_296 | StmtNode | return | 0x66b4f0 | 148 |
| expr_297 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_298 | StmtNode | load | 0x66b4f4 | 149 |
| expr_299 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x66b4f4 | 150 |
| expr_301 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x66b4f8 | 151 |
| expr_303 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_304 | StmtNode | branch | 0x66b4f8 | 152 |
| expr_305 | ExprNode | None (ram, 0x66b52c, 1), (unique, 0x31500, 1) | — | — |
| stmt_306 | StmtNode | load | 0x66b4fc | 153 |
| expr_307 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x66b4fc | 154 |
| expr_309 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x169, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x66b500 | 155 |
| expr_311 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_312 | StmtNode | branch | 0x66b500 | 156 |
| expr_313 | ExprNode | None (ram, 0x66b56c, 1), (unique, 0x31500, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x66b504 | 157 |
| expr_315 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_316 | StmtNode | branch | 0x66b508 | 158 |
| expr_317 | ExprNode | None (ram, 0x66b478, 1), (register, 0x108, 1) | — | — |
| stmt_318 | StmtNode | load | 0x66b50c | 159 |
| expr_319 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001bf, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x66b50c | 160 |
| expr_321 | ExprNode | (unique, 0x100001bf, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x66b514 | 161 |
| expr_323 | ExprNode | (register, 0x4008, 4) (const, 0xffffffff, 4) | — | — |
| stmt_324 | StmtNode | store | 0x66b518 | 162 |
| expr_325 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x72, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x66b518 | 163 |
| expr_327 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_328 | StmtNode | load | 0x66b51c | 164 |
| expr_329 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x66b51c | 165 |
| expr_331 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x169, 8) | — | — |
| stmt_332 | StmtNode | load | 0x66b520 | 166 |
| expr_333 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100001cf, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x66b520 | 167 |
| expr_335 | ExprNode | (unique, 0x100001cf, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | store | 0x66b524 | 168 |
| expr_337 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000317, 8), (register, 0x4040, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x66b524 | 169 |
| expr_339 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x66b524 | 170 |
| expr_341 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x2c, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x66b524 | 171 |
| expr_343 | ExprNode | (unique, 0x10000317, 8) (unique, 0xc000, 8) | — | — |
| stmt_344 | StmtNode | branch | 0x66b528 | 172 |
| expr_345 | ExprNode | None (ram, 0x66b594, 1) | — | — |
| stmt_346 | StmtNode | load | 0x66b52c | 173 |
| expr_347 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x66b52c | 174 |
| expr_349 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x120, 8) | — | — |
| stmt_350 | StmtNode | load | 0x66b530 | 175 |
| expr_351 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100001df, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x66b530 | 176 |
| expr_353 | ExprNode | (unique, 0x100001df, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | load | 0x66b534 | 177 |
| expr_355 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100001ef, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x66b534 | 178 |
| expr_357 | ExprNode | (unique, 0xc000, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x66b534 | 179 |
| expr_359 | ExprNode | (unique, 0x100001ef, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | load | 0x66b538 | 180 |
| expr_361 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100001ff, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x66b538 | 181 |
| expr_363 | ExprNode | (unique, 0xc000, 8) (register, 0x4050, 8), (const, 0x2, 8), (const, 0x60, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x66b538 | 182 |
| expr_365 | ExprNode | (unique, 0x100001ff, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x66b53c | 183 |
| expr_367 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_368 | StmtNode | branch | 0x66b540 | 184 |
| expr_369 | ExprNode | None (ram, 0x66b554, 1), (register, 0x108, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x66b544 | 185 |
| expr_371 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_372 | StmtNode | branch | 0x66b548 | 186 |
| expr_373 | ExprNode | None (ram, 0x66b554, 1), (register, 0x108, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x66b54c | 187 |
| expr_375 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_376 | StmtNode | branch | 0x66b550 | 188 |
| expr_377 | ExprNode | None (ram, 0x66b478, 1), (register, 0x108, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x66b554 | 189 |
| expr_379 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x52, 4) | — | — |
| stmt_380 | StmtNode | branch | 0x66b558 | 190 |
| expr_381 | ExprNode | None (ram, 0x66b578, 1), (register, 0x108, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x66b55c | 191 |
| expr_383 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x47, 4) | — | — |
| stmt_384 | StmtNode | branch | 0x66b560 | 192 |
| expr_385 | ExprNode | None (ram, 0x66b578, 1), (register, 0x108, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x66b564 | 193 |
| expr_387 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x42, 4) | — | — |
| stmt_388 | StmtNode | branch | 0x66b568 | 194 |
| expr_389 | ExprNode | None (ram, 0x66b578, 1), (register, 0x108, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x66b56c | 195 |
| expr_391 | ExprNode | (register, 0x4040, 4) (const, 0x2, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x66b570 | 196 |
| expr_393 | ExprNode | (register, 0x4048, 4) (const, 0x2, 4) | — | — |
| stmt_394 | StmtNode | branch | 0x66b574 | 197 |
| expr_395 | ExprNode | None (ram, 0x66b498, 1) | — | — |
| stmt_396 | StmtNode | load | 0x66b578 | 198 |
| expr_397 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x10000207, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x66b578 | 199 |
| expr_399 | ExprNode | (unique, 0x10000207, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x66b57c | 200 |
| expr_401 | ExprNode | (register, 0x4008, 4) (const, 0x1, 4) | — | — |
| stmt_402 | StmtNode | store | 0x66b580 | 201 |
| expr_403 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002ff, 8), (unique, 0x48f00, 4) | — | — |
| stmt_404 | StmtNode | store | 0x66b580 | 202 |
| expr_405 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x66b580 | 203 |
| expr_407 | ExprNode | (unique, 0xef00, 8) (register, 0x4058, 8), (const, 0x2c, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x66b580 | 204 |
| expr_409 | ExprNode | (unique, 0x1000026f, 8) (register, 0x4058, 8), (const, 0x2c, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x66b580 | 205 |
| expr_411 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000307, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x66b580 | 206 |
| expr_413 | ExprNode | (unique, 0x100002ff, 8) (unique, 0xef00, 8), (const, 0x0, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x66b580 | 207 |
| expr_415 | ExprNode | (unique, 0x10000307, 8) (unique, 0x1000026f, 8), (const, 0x0, 4) | — | — |
| stmt_416 | StmtNode | store | 0x66b584 | 208 |
| expr_417 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x66b584 | 209 |
| expr_419 | ExprNode | (unique, 0x1000027f, 8) (register, 0x4058, 8), (const, 0x2c, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x66b584 | 210 |
| expr_421 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000030f, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x66b584 | 211 |
| expr_423 | ExprNode | (unique, 0x1000030f, 8) (unique, 0x1000027f, 8), (const, 0x0, 4) | — | — |
| stmt_424 | StmtNode | load | 0x66b588 | 212 |
| expr_425 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000020f, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x66b588 | 213 |
| expr_427 | ExprNode | (unique, 0x1000020f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | store | 0x66b590 | 214 |
| expr_429 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6f, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x66b590 | 215 |
| expr_431 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_432 | StmtNode | load | 0x66b594 | 216 |
| expr_433 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000217, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x66b594 | 217 |
| expr_435 | ExprNode | (unique, 0x10000217, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x66b594 | 218 |
| expr_437 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4) | — | — |
| stmt_438 | StmtNode | load | 0x66b598 | 219 |
| expr_439 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x66b598 | 220 |
| expr_441 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_442 | StmtNode | call | 0x66b5a0 | 221 |
| expr_443 | ExprNode | None (register, 0x4040, 8), (unique, 0x1000031f, 8), (register, 0x4008, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x66b5a0 | 222 |
| expr_445 | ExprNode | (unique, 0x1000031f, 8) (register, 0x4000, 8) | — | — |
| stmt_446 | StmtNode | branch | 0x66b5a4 | 223 |
| expr_447 | ExprNode | None (ram, 0x66b478, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x66b34c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x66b34c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 2 | 0x66b368 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 3 | 0x66b370 | goto *((unique, 0x48f00, 4)) |  | (unique, 0x48f00, 4) | inferred |
| 4 | 0x66b374 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x66b374 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x220, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x220, 8) | inferred |
| 6 | 0x66b380 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x1000008f, 8) | exact |
| 7 | 0x66b380 | (unique, 0x1000008f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000008f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 8 | 0x66b388 | (register, 0x4000, 4) = (register, 0x4008, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4008, 8), (register, 0x4000, 8) | inferred |
| 9 | 0x66b388 | return (register, 0x4000, 4) |  | (const, 0x1, 4), (register, 0x4000, 4) | inferred |
| 10 | 0x66b388 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 11 | 0x66b38c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x66b38c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x220, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x220, 8) | inferred |
| 13 | 0x66b394 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x66b394 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 15 | 0x66b398 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 16 | 0x66b39c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x66b39c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 18 | 0x66b3a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x66b3a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 20 | 0x66b3a8 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 21 | 0x66b3b0 | *((unique, 0xc000, 8)) = (const, 0xc9, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc9, 4) | exact |
| 22 | 0x66b3b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 23 | 0x66b3b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x66b3b4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x220, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x220, 8) | inferred |
| 25 | 0x66b3bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000c7, 8) | exact |
| 26 | 0x66b3bc | (unique, 0x100000c7, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000c7, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 27 | 0x66b3c0 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 28 | 0x66b3c4 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 29 | 0x66b3c8 | if ((register, 0x108, 1)) goto (ram, 0x66b4e8, 1) |  | (ram, 0x66b4e8, 1), (register, 0x108, 1) | inferred |
| 30 | 0x66b3cc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 31 | 0x66b3cc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 32 | 0x66b3d0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 33 | 0x66b3d4 | if ((register, 0x108, 1)) goto (ram, 0x66b420, 1) |  | (ram, 0x66b420, 1), (register, 0x108, 1) | inferred |
| 34 | 0x66b3d8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 35 | 0x66b3dc | if ((register, 0x108, 1)) goto (ram, 0x66b470, 1) |  | (ram, 0x66b470, 1), (register, 0x108, 1) | inferred |
| 36 | 0x66b3e0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 37 | 0x66b3e4 | if ((register, 0x108, 1)) goto (ram, 0x66b484, 1) |  | (ram, 0x66b484, 1), (register, 0x108, 1) | inferred |
| 38 | 0x66b3e8 | (register, 0x4048, 4) = copy((const, 0x1, 4)) | (register, 0x4048, 4) | (const, 0x1, 4) | inferred |
| 39 | 0x66b3ec | branch((ram, 0x66b498, 1)) |  | (ram, 0x66b498, 1) | inferred |
| 40 | 0x66b3ec | (unique, 0x1000007b, 4) = copy((const, 0x1, 4)) | (unique, 0x1000007b, 4) | (const, 0x1, 4) | inferred |
| 41 | 0x66b3f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000d7, 8) | exact |
| 42 | 0x66b3f0 | (unique, 0x100000d7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 43 | 0x66b3fc | *((unique, 0xc000, 8)) = (const, 0x14, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x14, 4) | exact |
| 44 | 0x66b3fc | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 45 | 0x66b400 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 46 | 0x66b400 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 47 | 0x66b404 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100000e7, 8) | exact |
| 48 | 0x66b404 | (unique, 0x100000e7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x66b408 | *((unique, 0x100002df, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100002df, 8), (unique, 0x48f00, 4) | exact |
| 50 | 0x66b408 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x2c, 8) | inferred |
| 51 | 0x66b408 | (unique, 0x100002df, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 4)) | (unique, 0x100002df, 8) | (unique, 0xc000, 8), (const, 0x0, 4) | inferred |
| 52 | 0x66b40c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000ef, 8) | exact |
| 53 | 0x66b40c | (unique, 0x100000ef, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ef, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 54 | 0x66b410 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000237, 8) | exact |
| 55 | 0x66b410 | (unique, 0x10000237, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000237, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 56 | 0x66b414 | (register, 0x4040, 8)((unique, 0x100002e7, 8)) |  | (register, 0x4040, 8), (unique, 0x100002e7, 8) | inferred |
| 57 | 0x66b414 | (unique, 0x100002e7, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002e7, 8) | (register, 0x4000, 8) | inferred |
| 58 | 0x66b418 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 59 | 0x66b41c | branch((ram, 0x66b4e8, 1)) |  | (ram, 0x66b4e8, 1) | inferred |
| 60 | 0x66b420 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 61 | 0x66b420 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 62 | 0x66b424 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 63 | 0x66b424 | if ((unique, 0x31500, 1)) goto (ram, 0x66b490, 1) |  | (ram, 0x66b490, 1), (unique, 0x31500, 1) | inferred |
| 64 | 0x66b428 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 65 | 0x66b428 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x169, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x169, 8) | inferred |
| 66 | 0x66b42c | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 67 | 0x66b42c | if ((unique, 0x31500, 1)) goto (ram, 0x66b490, 1) |  | (ram, 0x66b490, 1), (unique, 0x31500, 1) | inferred |
| 68 | 0x66b430 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 69 | 0x66b434 | if ((register, 0x108, 1)) goto (ram, 0x66b464, 1) |  | (ram, 0x66b464, 1), (register, 0x108, 1) | inferred |
| 70 | 0x66b438 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000107, 8) | exact |
| 71 | 0x66b438 | (unique, 0x10000107, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000107, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 72 | 0x66b448 | *((unique, 0xc000, 8)) = (const, 0x72, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x72, 4) | exact |
| 73 | 0x66b448 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 74 | 0x66b44c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 75 | 0x66b44c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x169, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x169, 8) | inferred |
| 76 | 0x66b450 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000117, 8) | exact |
| 77 | 0x66b450 | (unique, 0x10000117, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000117, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 78 | 0x66b454 | *((unique, 0x100002ef, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0x100002ef, 8), (register, 0x4040, 4) | exact |
| 79 | 0x66b454 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 80 | 0x66b454 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x2c, 8) | inferred |
| 81 | 0x66b454 | (unique, 0x100002ef, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100002ef, 8) | (unique, 0xc000, 8) | inferred |
| 82 | 0x66b458 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000011f, 8) | exact |
| 83 | 0x66b458 | (unique, 0x1000011f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000011f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 84 | 0x66b45c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 85 | 0x66b45c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 86 | 0x66b460 | (register, 0x4040, 8)((unique, 0x100002f7, 8), (const, 0xffffffff, 4)) |  | (register, 0x4040, 8), (unique, 0x100002f7, 8), (const, 0xffffffff, 4) | inferred |
| 87 | 0x66b460 | (unique, 0x100002f7, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002f7, 8) | (register, 0x4000, 8) | inferred |
| 88 | 0x66b464 | (register, 0x4048, 4) = copy((const, 0x4, 4)) | (register, 0x4048, 4) | (const, 0x4, 4) | inferred |
| 89 | 0x66b468 | (register, 0x4040, 4) = copy((const, 0x5, 4)) | (register, 0x4040, 4) | (const, 0x5, 4) | inferred |
| 90 | 0x66b46c | branch((ram, 0x66b498, 1)) |  | (ram, 0x66b498, 1) | inferred |
| 91 | 0x66b470 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 92 | 0x66b470 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x160, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x160, 8) | inferred |
| 93 | 0x66b474 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 94 | 0x66b474 | if ((unique, 0x31500, 1)) goto (ram, 0x66b4f4, 1) |  | (ram, 0x66b4f4, 1), (unique, 0x31500, 1) | inferred |
| 95 | 0x66b478 | (register, 0x4048, 4) = copy((const, 0x2, 4)) | (register, 0x4048, 4) | (const, 0x2, 4) | inferred |
| 96 | 0x66b47c | (register, 0x4040, 4) = copy((const, 0x3, 4)) | (register, 0x4040, 4) | (const, 0x3, 4) | inferred |
| 97 | 0x66b480 | branch((ram, 0x66b498, 1)) |  | (ram, 0x66b498, 1) | inferred |
| 98 | 0x66b484 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 99 | 0x66b488 | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 100 | 0x66b48c | branch((ram, 0x66b498, 1)) |  | (ram, 0x66b498, 1) | inferred |
| 101 | 0x66b490 | (register, 0x4040, 4) = copy((const, 0x4, 4)) | (register, 0x4040, 4) | (const, 0x4, 4) | inferred |
| 102 | 0x66b494 | (register, 0x4048, 4) = copy((const, 0x4, 4)) | (register, 0x4048, 4) | (const, 0x4, 4) | inferred |
| 103 | 0x66b498 | *((unique, 0xef00, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4040, 4) | exact |
| 104 | 0x66b498 | *((unique, 0x73e00, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4048, 4) | exact |
| 105 | 0x66b498 | (register, 0x4040, 4) = phi((unique, 0x1000007b, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x1000007b, 4), (register, 0x4040, 4), (register, 0x4040, ... | inferred |
| 106 | 0x66b498 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4)... | inferred |
| 107 | 0x66b498 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 108 | 0x66b498 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 109 | 0x66b4a0 | *((unique, 0xc200, 8)) = (const, 0x3ff0000000000000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x3ff0000000000000, 8) | exact |
| 110 | 0x66b4a0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 111 | 0x66b4a8 | *((unique, 0x100002af, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x100002af, 8), (const, 0x1, 1) | exact |
| 112 | 0x66b4a8 | (unique, 0x100002af, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x100002af, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 113 | 0x66b4a8 | (unique, 0x100002b7, 8) = ptrsub((register, 0x4000, 8), (const, 0x61, 8)) | (unique, 0x100002b7, 8) | (register, 0x4000, 8), (const, 0x61, 8) | inferred |
| 114 | 0x66b4a8 | *((unique, 0x100002b7, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x100002b7, 8), (const, 0x1, 1) | exact |
| 115 | 0x66b4b0 | *((unique, 0xc000, 8)) = (const, 0x2, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4) | exact |
| 116 | 0x66b4b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 117 | 0x66b4b8 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 118 | 0x66b4bc | *((unique, 0xc000, 8)) = (const, 0x100, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x100, 4) | exact |
| 119 | 0x66b4bc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 120 | 0x66b4c4 | *((unique, 0x100002bf, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002bf, 8), (const, 0x0, 1) | exact |
| 121 | 0x66b4c4 | (unique, 0x100002bf, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0x100002bf, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 122 | 0x66b4c4 | (unique, 0x100002c7, 8) = ptrsub((register, 0x4000, 8), (const, 0x59, 8)) | (unique, 0x100002c7, 8) | (register, 0x4000, 8), (const, 0x59, 8) | inferred |
| 123 | 0x66b4c4 | *((unique, 0x100002c7, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002c7, 8), (const, 0x0, 1) | exact |
| 124 | 0x66b4c8 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 125 | 0x66b4c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 126 | 0x66b4cc | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 127 | 0x66b4cc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x62, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x62, 8) | inferred |
| 128 | 0x66b4d0 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 129 | 0x66b4d0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 130 | 0x66b4d4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 131 | 0x66b4d4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 132 | 0x66b4d8 | *((unique, 0x100002cf, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002cf, 8), (const, 0x0, 1) | exact |
| 133 | 0x66b4d8 | (unique, 0x100002cf, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x100002cf, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 134 | 0x66b4d8 | (unique, 0x100002d7, 8) = ptrsub((register, 0x4000, 8), (const, 0x71, 8)) | (unique, 0x100002d7, 8) | (register, 0x4000, 8), (const, 0x71, 8) | inferred |
| 135 | 0x66b4d8 | *((unique, 0x100002d7, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002d7, 8), (const, 0x0, 1) | exact |
| 136 | 0x66b4dc | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 137 | 0x66b4dc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x72, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x72, 8) | inferred |
| 138 | 0x66b4e0 | *((unique, 0xef00, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x1, 4) | exact |
| 139 | 0x66b4e0 | *((unique, 0x73e00, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x1, 4) | exact |
| 140 | 0x66b4e0 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 141 | 0x66b4e0 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 142 | 0x66b4e4 | *((unique, 0xc000, 8)) = (const, 0xca, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xca, 4) | exact |
| 143 | 0x66b4e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 144 | 0x66b4e8 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 145 | 0x66b4f0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 146 | 0x66b4f0 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 147 | 0x66b4f0 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 148 | 0x66b4f0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 149 | 0x66b4f4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 150 | 0x66b4f4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 151 | 0x66b4f8 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 152 | 0x66b4f8 | if ((unique, 0x31500, 1)) goto (ram, 0x66b52c, 1) |  | (ram, 0x66b52c, 1), (unique, 0x31500, 1) | inferred |
| 153 | 0x66b4fc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 154 | 0x66b4fc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x169, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x169, 8) | inferred |
| 155 | 0x66b500 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 156 | 0x66b500 | if ((unique, 0x31500, 1)) goto (ram, 0x66b56c, 1) |  | (ram, 0x66b56c, 1), (unique, 0x31500, 1) | inferred |
| 157 | 0x66b504 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 158 | 0x66b508 | if ((register, 0x108, 1)) goto (ram, 0x66b478, 1) |  | (ram, 0x66b478, 1), (register, 0x108, 1) | inferred |
| 159 | 0x66b50c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001bf, 8) | exact |
| 160 | 0x66b50c | (unique, 0x100001bf, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001bf, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 161 | 0x66b514 | (register, 0x4008, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4008, 4) | (const, 0xffffffff, 4) | inferred |
| 162 | 0x66b518 | *((unique, 0xc000, 8)) = (const, 0x72, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x72, 4) | exact |
| 163 | 0x66b518 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 164 | 0x66b51c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 165 | 0x66b51c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x169, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x169, 8) | inferred |
| 166 | 0x66b520 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100001cf, 8) | exact |
| 167 | 0x66b520 | (unique, 0x100001cf, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001cf, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 168 | 0x66b524 | *((unique, 0x10000317, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0x10000317, 8), (register, 0x4040, 4) | exact |
| 169 | 0x66b524 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 170 | 0x66b524 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x2c, 8) | inferred |
| 171 | 0x66b524 | (unique, 0x10000317, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000317, 8) | (unique, 0xc000, 8) | inferred |
| 172 | 0x66b528 | branch((ram, 0x66b594, 1)) |  | (ram, 0x66b594, 1) | inferred |
| 173 | 0x66b52c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 174 | 0x66b52c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x120, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x120, 8) | inferred |
| 175 | 0x66b530 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100001df, 8) | exact |
| 176 | 0x66b530 | (unique, 0x100001df, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100001df, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 177 | 0x66b534 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100001ef, 8) | exact |
| 178 | 0x66b534 | (unique, 0xc000, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 179 | 0x66b534 | (unique, 0x100001ef, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001ef, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 180 | 0x66b538 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100001ff, 8) | exact |
| 181 | 0x66b538 | (unique, 0xc000, 8) = ptradd((register, 0x4050, 8), (const, 0x2, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x2, 8), (const, 0x60, 8) | inferred |
| 182 | 0x66b538 | (unique, 0x100001ff, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001ff, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 183 | 0x66b53c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 184 | 0x66b540 | if ((register, 0x108, 1)) goto (ram, 0x66b554, 1) |  | (ram, 0x66b554, 1), (register, 0x108, 1) | inferred |
| 185 | 0x66b544 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 186 | 0x66b548 | if ((register, 0x108, 1)) goto (ram, 0x66b554, 1) |  | (ram, 0x66b554, 1), (register, 0x108, 1) | inferred |
| 187 | 0x66b54c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 188 | 0x66b550 | if ((register, 0x108, 1)) goto (ram, 0x66b478, 1) |  | (ram, 0x66b478, 1), (register, 0x108, 1) | inferred |
| 189 | 0x66b554 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x52, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x52, 4) | inferred |
| 190 | 0x66b558 | if ((register, 0x108, 1)) goto (ram, 0x66b578, 1) |  | (ram, 0x66b578, 1), (register, 0x108, 1) | inferred |
| 191 | 0x66b55c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x47, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x47, 4) | inferred |
| 192 | 0x66b560 | if ((register, 0x108, 1)) goto (ram, 0x66b578, 1) |  | (ram, 0x66b578, 1), (register, 0x108, 1) | inferred |
| 193 | 0x66b564 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x42, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x42, 4) | inferred |
| 194 | 0x66b568 | if ((register, 0x108, 1)) goto (ram, 0x66b578, 1) |  | (ram, 0x66b578, 1), (register, 0x108, 1) | inferred |
| 195 | 0x66b56c | (register, 0x4040, 4) = copy((const, 0x2, 4)) | (register, 0x4040, 4) | (const, 0x2, 4) | inferred |
| 196 | 0x66b570 | (register, 0x4048, 4) = copy((const, 0x2, 4)) | (register, 0x4048, 4) | (const, 0x2, 4) | inferred |
| 197 | 0x66b574 | branch((ram, 0x66b498, 1)) |  | (ram, 0x66b498, 1) | inferred |
| 198 | 0x66b578 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x10000207, 8) | exact |
| 199 | 0x66b578 | (unique, 0x10000207, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000207, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 200 | 0x66b57c | (register, 0x4008, 4) = copy((const, 0x1, 4)) | (register, 0x4008, 4) | (const, 0x1, 4) | inferred |
| 201 | 0x66b580 | *((unique, 0x100002ff, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100002ff, 8), (unique, 0x48f00, 4) | exact |
| 202 | 0x66b580 | *((unique, 0x73e00, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | exact |
| 203 | 0x66b580 | (unique, 0xef00, 8) = ptrsub((register, 0x4058, 8), (const, 0x2c, 8)) | (unique, 0xef00, 8) | (register, 0x4058, 8), (const, 0x2c, 8) | inferred |
| 204 | 0x66b580 | (unique, 0x1000026f, 8) = ptrsub((register, 0x4058, 8), (const, 0x2c, 8)) | (unique, 0x1000026f, 8) | (register, 0x4058, 8), (const, 0x2c, 8) | inferred |
| 205 | 0x66b580 | (unique, 0x73e00, 8) = ptradd((unique, 0x10000307, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000307, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 206 | 0x66b580 | (unique, 0x100002ff, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 4)) | (unique, 0x100002ff, 8) | (unique, 0xef00, 8), (const, 0x0, 4) | inferred |
| 207 | 0x66b580 | (unique, 0x10000307, 8) = ptrsub((unique, 0x1000026f, 8), (const, 0x0, 4)) | (unique, 0x10000307, 8) | (unique, 0x1000026f, 8), (const, 0x0, 4) | inferred |
| 208 | 0x66b584 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 209 | 0x66b584 | (unique, 0x1000027f, 8) = ptrsub((register, 0x4058, 8), (const, 0x2c, 8)) | (unique, 0x1000027f, 8) | (register, 0x4058, 8), (const, 0x2c, 8) | inferred |
| 210 | 0x66b584 | (unique, 0xc000, 8) = ptradd((unique, 0x1000030f, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000030f, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 211 | 0x66b584 | (unique, 0x1000030f, 8) = ptrsub((unique, 0x1000027f, 8), (const, 0x0, 4)) | (unique, 0x1000030f, 8) | (unique, 0x1000027f, 8), (const, 0x0, 4) | inferred |
| 212 | 0x66b588 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000020f, 8) | exact |
| 213 | 0x66b588 | (unique, 0x1000020f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000020f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 214 | 0x66b590 | *((unique, 0xc000, 8)) = (const, 0x6f, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6f, 4) | exact |
| 215 | 0x66b590 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 216 | 0x66b594 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000217, 8) | exact |
| 217 | 0x66b594 | (unique, 0x10000217, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000217, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 218 | 0x66b594 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4) | inferred |
| 219 | 0x66b598 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 220 | 0x66b598 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 221 | 0x66b5a0 | (register, 0x4040, 8)((unique, 0x1000031f, 8), (register, 0x4008, 4)) |  | (register, 0x4040, 8), (unique, 0x1000031f, 8), (register, 0x4008, 4) | inferred |
| 222 | 0x66b5a0 | (unique, 0x1000031f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000031f, 8) | (register, 0x4000, 8) | inferred |
| 223 | 0x66b5a4 | branch((ram, 0x66b478, 1)) |  | (ram, 0x66b478, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 34 | **Edges:** 52

```mermaid
flowchart TD
    BB0["Block 0\n0x66b33c\n0x66b370"]
    BB1["Block 1\n0x66b3f0\n0x66b41c"]
    BB2["Block 2\n0x66b374\n0x66b388"]
    BB3["Block 3\n0x66b38c\n0x66b3b0"]
    BB4["Block 4\n0x66b3b4\n0x66b3c8"]
    BB5["Block 5\n0x66b4e8\n0x66b4f0"]
    BB6["Block 6\n0x66b3cc\n0x66b3d4"]
    BB7["Block 7\n0x66b420\n0x66b424"]
    BB8["Block 8\n0x66b428\n0x66b42c"]
    BB9["Block 9\n0x66b490\n0x66b494"]
    BB10["Block 10\n0x66b430\n0x66b434"]
    BB11["Block 11\n0x66b438\n0x66b460"]
    BB12["Block 12\n0x66b464\n0x66b46c"]
    BB13["Block 13\n0x66b3d8\n0x66b3dc"]
    BB14["Block 14\n0x66b470\n0x66b474"]
    BB15["Block 15\n0x66b4f4\n0x66b4f8"]
    BB16["Block 16\n0x66b52c\n0x66b540"]
    BB17["Block 17\n0x66b544\n0x66b548"]
    BB18["Block 18\n0x66b54c\n0x66b550"]
    BB19["Block 19\n0x66b554\n0x66b558"]
    BB20["Block 20\n0x66b55c\n0x66b560"]
    BB21["Block 21\n0x66b564\n0x66b568"]
    BB22["Block 22\n0x66b578\n0x66b590"]
    BB23["Block 23\n0x66b4fc\n0x66b500"]
    BB24["Block 24\n0x66b56c\n0x66b574"]
    BB25["Block 25\n0x66b504\n0x66b508"]
    BB26["Block 26\n0x66b50c\n0x66b528"]
    BB27["Block 27\n0x66b594\n0x66b5a4"]
    BB28["Block 28\n0x66b478\n0x66b480"]
    BB29["Block 29\n0x66b3e0\n0x66b3e4"]
    BB30["Block 30\n0x66b484\n0x66b48c"]
    BB31["Block 31\n0x66b3e8\n0x66b3ec"]
    BB32["Block 32\n0x66b498\n0x66b4e4"]
    BB33["Block 33\n0x66b4e8\n0x66b4f0"]
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB33
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB1 -->|"fallthrough"| BB33
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB33
    BB6 -->|"branch false"| BB13
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB32
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB32
    BB13 -->|"branch false"| BB29
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB28
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB23
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB19
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB28
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB22
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB27
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB32
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB32
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB31
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"fallthrough"| BB33
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x66b33c | 0x66b370 | 0 | 5 |
| 1 | 0x66b3f0 | 0x66b41c | 1 | 1 |
| 2 | 0x66b374 | 0x66b388 | 1 | 0 |
| 3 | 0x66b38c | 0x66b3b0 | 1 | 1 |
| 4 | 0x66b3b4 | 0x66b3c8 | 2 | 2 |
| 5 | 0x66b4e8 | 0x66b4f0 | 1 | 0 |
| 6 | 0x66b3cc | 0x66b3d4 | 1 | 2 |
| 7 | 0x66b420 | 0x66b424 | 1 | 2 |
| 8 | 0x66b428 | 0x66b42c | 1 | 2 |
| 9 | 0x66b490 | 0x66b494 | 2 | 1 |
| 10 | 0x66b430 | 0x66b434 | 1 | 2 |
| 11 | 0x66b438 | 0x66b460 | 1 | 1 |
| 12 | 0x66b464 | 0x66b46c | 2 | 1 |
| 13 | 0x66b3d8 | 0x66b3dc | 1 | 2 |
| 14 | 0x66b470 | 0x66b474 | 1 | 2 |
| 15 | 0x66b4f4 | 0x66b4f8 | 1 | 2 |
| 16 | 0x66b52c | 0x66b540 | 1 | 2 |
| 17 | 0x66b544 | 0x66b548 | 1 | 2 |
| 18 | 0x66b54c | 0x66b550 | 1 | 2 |
| 19 | 0x66b554 | 0x66b558 | 3 | 2 |
| 20 | 0x66b55c | 0x66b560 | 1 | 2 |
| 21 | 0x66b564 | 0x66b568 | 1 | 2 |
| 22 | 0x66b578 | 0x66b590 | 3 | 1 |
| 23 | 0x66b4fc | 0x66b500 | 1 | 2 |
| 24 | 0x66b56c | 0x66b574 | 2 | 1 |
| 25 | 0x66b504 | 0x66b508 | 1 | 2 |
| 26 | 0x66b50c | 0x66b528 | 1 | 1 |
| 27 | 0x66b594 | 0x66b5a4 | 2 | 1 |
| 28 | 0x66b478 | 0x66b480 | 4 | 1 |
| 29 | 0x66b3e0 | 0x66b3e4 | 1 | 2 |
| 30 | 0x66b484 | 0x66b48c | 1 | 1 |
| 31 | 0x66b3e8 | 0x66b3ec | 1 | 1 |
| 32 | 0x66b498 | 0x66b4e4 | 6 | 1 |
| 33 | 0x66b4e8 | 0x66b4f0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 35 | **Edges:** 55

```mermaid
flowchart TD
    BB0["Block 0\n0x66b33c\n0x66b35b"]
    BB1["Block 1\n0x66b35c\n0x66b36f"]
    BB2["Block 2\n0x66b370\n0x66b373"]
    BB3["Block 3\n0x66b374\n0x66b38b"]
    BB4["Block 4\n0x66b38c\n0x66b3b3"]
    BB5["Block 5\n0x66b3b4\n0x66b3cb"]
    BB6["Block 6\n0x66b3cc\n0x66b3d7"]
    BB7["Block 7\n0x66b3d8\n0x66b3df"]
    BB8["Block 8\n0x66b3e0\n0x66b3e7"]
    BB9["Block 9\n0x66b3e8\n0x66b3ef"]
    BB10["Block 10\n0x66b3f0\n0x66b41f"]
    BB11["Block 11\n0x66b420\n0x66b427"]
    BB12["Block 12\n0x66b428\n0x66b42f"]
    BB13["Block 13\n0x66b430\n0x66b437"]
    BB14["Block 14\n0x66b438\n0x66b463"]
    BB15["Block 15\n0x66b464\n0x66b46f"]
    BB16["Block 16\n0x66b470\n0x66b477"]
    BB17["Block 17\n0x66b478\n0x66b483"]
    BB18["Block 18\n0x66b484\n0x66b48f"]
    BB19["Block 19\n0x66b490\n0x66b497"]
    BB20["Block 20\n0x66b498\n0x66b4e7"]
    BB21["Block 21\n0x66b4e8\n0x66b4f3"]
    BB22["Block 22\n0x66b4f4\n0x66b4fb"]
    BB23["Block 23\n0x66b4fc\n0x66b503"]
    BB24["Block 24\n0x66b504\n0x66b50b"]
    BB25["Block 25\n0x66b50c\n0x66b52b"]
    BB26["Block 26\n0x66b52c\n0x66b543"]
    BB27["Block 27\n0x66b544\n0x66b54b"]
    BB28["Block 28\n0x66b54c\n0x66b553"]
    BB29["Block 29\n0x66b554\n0x66b55b"]
    BB30["Block 30\n0x66b55c\n0x66b563"]
    BB31["Block 31\n0x66b564\n0x66b56b"]
    BB32["Block 32\n0x66b56c\n0x66b577"]
    BB33["Block 33\n0x66b578\n0x66b593"]
    BB34["Block 34\n0x66b594\n0x66b5a7"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB4
    BB2 -->|"COMPUTED JUMP"| BB5
    BB2 -->|"COMPUTED JUMP"| BB21
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB21
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB16
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB18
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB20
    BB10 -->|"UNCONDITIONAL JUMP"| BB21
    BB11 -->|"CONDITIONAL JUMP"| BB19
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB19
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB20
    BB16 -->|"CONDITIONAL JUMP"| BB22
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB20
    BB18 -->|"UNCONDITIONAL JUMP"| BB20
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB22 -->|"CONDITIONAL JUMP"| BB26
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB32
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB17
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB34
    BB26 -->|"CONDITIONAL JUMP"| BB29
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB17
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB33
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB33
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB20
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"UNCONDITIONAL JUMP"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x66b33c | 0x66b35b | 8 |
| 1 | 0x66b35c | 0x66b36f | 5 |
| 2 | 0x66b370 | 0x66b373 | 1 |
| 3 | 0x66b374 | 0x66b38b | 6 |
| 4 | 0x66b38c | 0x66b3b3 | 10 |
| 5 | 0x66b3b4 | 0x66b3cb | 6 |
| 6 | 0x66b3cc | 0x66b3d7 | 3 |
| 7 | 0x66b3d8 | 0x66b3df | 2 |
| 8 | 0x66b3e0 | 0x66b3e7 | 2 |
| 9 | 0x66b3e8 | 0x66b3ef | 2 |
| 10 | 0x66b3f0 | 0x66b41f | 12 |
| 11 | 0x66b420 | 0x66b427 | 2 |
| 12 | 0x66b428 | 0x66b42f | 2 |
| 13 | 0x66b430 | 0x66b437 | 2 |
| 14 | 0x66b438 | 0x66b463 | 11 |
| 15 | 0x66b464 | 0x66b46f | 3 |
| 16 | 0x66b470 | 0x66b477 | 2 |
| 17 | 0x66b478 | 0x66b483 | 3 |
| 18 | 0x66b484 | 0x66b48f | 3 |
| 19 | 0x66b490 | 0x66b497 | 2 |
| 20 | 0x66b498 | 0x66b4e7 | 20 |
| 21 | 0x66b4e8 | 0x66b4f3 | 3 |
| 22 | 0x66b4f4 | 0x66b4fb | 2 |
| 23 | 0x66b4fc | 0x66b503 | 2 |
| 24 | 0x66b504 | 0x66b50b | 2 |
| 25 | 0x66b50c | 0x66b52b | 8 |
| 26 | 0x66b52c | 0x66b543 | 6 |
| 27 | 0x66b544 | 0x66b54b | 2 |
| 28 | 0x66b54c | 0x66b553 | 2 |
| 29 | 0x66b554 | 0x66b55b | 2 |
| 30 | 0x66b55c | 0x66b563 | 2 |
| 31 | 0x66b564 | 0x66b56b | 2 |
| 32 | 0x66b56c | 0x66b577 | 3 |
| 33 | 0x66b578 | 0x66b593 | 7 |
| 34 | 0x66b594 | 0x66b5a7 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 0 | 4 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 6 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 16 | 19 |
| 19 | 20 |
| 20 | 21 |
| 19 | 22 |
| 15 | 23 |
| 15 | 24 |
| 23 | 25 |
| 25 | 26 |
| 15 | 27 |
| 14 | 28 |
| 13 | 29 |
| 29 | 30 |
| 29 | 31 |
| 6 | 32 |
| 0 | 33 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 5 | 0..4 | 3, 4, 33, 2, 1 | out_edges=5 |
| jump_table_candidate | 0 | 0x66b370 | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | cinfo | typedef j_decompress_ptr jpeg_decompr... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4008, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x4000,  |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100002df, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100002ef, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100002af, 8) |
| global_write | addr: (unique, 0x100002b7, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100002bf, 8) |
| global_write | addr: (unique, 0x100002c7, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100002cf, 8) |
| global_write | addr: (unique, 0x100002d7, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |

## Call Graph

```mermaid
flowchart LR
    jpeg_consume_input["jpeg_consume_input"]
    jpeg_read_header_caller["jpeg_read_header"]
    jpeg_read_header_caller --> jpeg_consume_input
    None_callee[""]
    jpeg_consume_input --->|"indirect"| None_callee
    None_callee[""]
    jpeg_consume_input --->|"indirect"| None_callee
    None_callee[""]
    jpeg_consume_input --->|"indirect"| None_callee
    None_callee[""]
    jpeg_consume_input --->|"indirect"| None_callee
    None_callee[""]
    jpeg_consume_input --->|"indirect"| None_callee
    None_callee[""]
    jpeg_consume_input --->|"indirect"| None_callee
    None_callee[""]
    jpeg_consume_input --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `jpeg_read_header` | `—` | `0x66b29c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x66b388` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66b398` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66b3a8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66b3c0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66b414` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66b460` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66b5a0` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87ba28` | — | — | INDIRECTION | No | Yes |
| `0x8dd9f0` | — | — | DATA | No | Yes |
| `0x66b2ec` | jpeg_read_header | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | jpeg_consume_input | — | WRITE | Yes | Yes |
