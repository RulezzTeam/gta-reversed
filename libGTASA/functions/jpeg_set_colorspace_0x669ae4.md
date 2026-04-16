# Function: `jpeg_set_colorspace`

| Property | Value |
| -------- | ----- |
| **Address** | `0x669ae4` |
| **Signature** | `void jpeg_set_colorspace(j_compress_ptr cinfo, J_COLOR_SPACE colorspace)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 180 |
| **Body Range** | `0x669ae4` .. `0x669db3` |

## Function Metadata

**Comment:**

JCPARAM.C:391
DWARF DIE: c62ce4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x669ae4
 * Signature: void jpeg_set_colorspace(j_compress_ptr cinfo, J_COLOR_SPACE colorspace)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * TYPE: jpeg_component_info * | jpeg_component_info
 * TYPE: undefined8 | undefined8
 * TYPE: undefined4 * | undefined4
 * TYPE: long | long
 * TYPE: typedef j_compress_ptr jpeg_compress_struct * | typedef j_compress_ptr jpeg_compress_struct
 * TYPE: int | int
 * TYPE: J_COLOR_SPACE | J_COLOR_SPACE
 */

/* JCPARAM.C:391
   DWARF DIE: c62ce4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void jpeg_set_colorspace(j_compress_ptr cinfo,J_COLOR_SPACE colorspace)

{
  undefined4 *puVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  jpeg_component_info *pjVar5;
  undefined8 uVar6;
  
                    /* Unresolved local var: int ci@[???]
                       Unresolved local var: jpeg_component_info * compptr@[???] */
  if (cinfo->global_state != 100) {
    cinfo->err->msg_code = 0x14;
    (cinfo->err->msg_parm).i[0] = cinfo->global_state;
    (*cinfo->err->error_exit)((j_common_ptr)cinfo);
  }
  cinfo->jpeg_color_space = colorspace;
  cinfo->write_JFIF_header = '\0';
  cinfo->write_Adobe_marker = '\0';
  switch(colorspace) {
  case JCS_UNKNOWN:
    cinfo->num_components = cinfo->input_components;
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
    pjVar5 = cinfo->comp_info;
    cinfo->write_JFIF_header = '\x01';
    cinfo->num_components = 1;
    pjVar5->component_id = 1;
    pjVar5->quant_tbl_no = 0;
    pjVar5->dc_tbl_no = 0;
    pjVar5->h_samp_factor = 1;
    pjVar5->v_samp_factor = 1;
    pjVar5->ac_tbl_no = 0;
    break;
  case JCS_RGB:
    cinfo->num_components = 3;
    cinfo->write_Adobe_marker = '\x01';
    pjVar5 = cinfo->comp_info;
    pjVar5->component_id = 0x52;
    pjVar5->ac_tbl_no = 0;
    pjVar5->quant_tbl_no = 0;
    pjVar5->dc_tbl_no = 0;
    pjVar5->h_samp_factor = 1;
    pjVar5->v_samp_factor = 1;
    pjVar5 = cinfo->comp_info;
    pjVar5[1].component_id = 0x47;
    pjVar5[1].quant_tbl_no = 0;
    pjVar5[1].dc_tbl_no = 0;
    pjVar5[1].h_samp_factor = 1;
    pjVar5[1].v_samp_factor = 1;
    pjVar5[1].ac_tbl_no = 0;
    pjVar5 = cinfo->comp_info;
    pjVar5[2].component_id = 0x42;
    pjVar5[2].quant_tbl_no = 0;
    pjVar5[2].dc_tbl_no = 0;
    pjVar5[2].h_samp_factor = 1;
    pjVar5[2].v_samp_factor = 1;
    pjVar5[2].ac_tbl_no = 0;
    break;
  case JCS_YCbCr:
    pjVar5 = cinfo->comp_info;
    cinfo->write_JFIF_header = '\x01';
    cinfo->num_components = 3;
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
    cinfo->num_components = 4;
    cinfo->write_Adobe_marker = '\x01';
    pjVar5 = cinfo->comp_info;
    uVar6 = 0x100000001;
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
    goto LAB_00669d98;
  case JCS_YCCK:
    pjVar5 = cinfo->comp_info;
    uVar6 = 0x200000002;
    iVar3 = 4;
    cinfo->write_Adobe_marker = '\x01';
    cinfo->num_components = 4;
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
LAB_00669d98:
    pjVar5[3].component_id = iVar3;
    pjVar5[3].quant_tbl_no = 0;
    pjVar5[3].dc_tbl_no = 0;
    pjVar5[3].h_samp_factor = (int)uVar6;
    pjVar5[3].v_samp_factor = (int)((ulong)uVar6 >> 0x20);
    pjVar5[3].ac_tbl_no = 0;
    break;
  default:
    cinfo->err->msg_code = 10;
                    /* WARNING: Could not recover jumptable at 0x00669d3c. Too many branches */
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
| 0 | `0x669af4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x669af4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x669afc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x64, 4)` | Integer inequality comparison (!=) |
| 3 | `0x669b00` | **CBRANCH** | `` | `(ram, 0x669b2c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x669b04` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000105, 8)` | Load value from memory address |
| 5 | `0x669b04` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x669b10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x14, 4)` | Store value to memory address |
| 7 | `0x669b10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x669b14` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x669b14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x669b18` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000115, 8)` | Load value from memory address |
| 11 | `0x669b18` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x669b1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008ad, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 13 | `0x669b1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x669b1c` | **PTRSUB** | `(unique, 0x100008ad, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 15 | `0x669b20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000011d, 8)` | Load value from memory address |
| 16 | `0x669b20` | **PTRSUB** | `(unique, 0x1000011d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x669b24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000057d, 8)` | Load value from memory address |
| 18 | `0x669b24` | **PTRSUB** | `(unique, 0x1000057d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x669b28` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x100008b5, 8)` | Indirect (virtual/computed) function call |
| 20 | `0x669b28` | **CAST** | `(unique, 0x100008b5, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 21 | `0x669b30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4)` | Store value to memory address |
| 22 | `0x669b30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x669b34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 24 | `0x669b34` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x114, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x669b38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 26 | `0x669b38` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x11c, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x669b54` | **BRANCHIND** | `` | `(register, 0x4008, 4)` | Indirect (computed) branch; target from register/memory |
| 28 | `0x669b58` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 29 | `0x669b58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x669b5c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 31 | `0x669b60` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x3, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 32 | `0x669b64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 33 | `0x669b64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x669b68` | **CBRANCH** | `` | `(ram, 0x669bac, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 35 | `0x669b6c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000014d, 8)` | Load value from memory address |
| 36 | `0x669b6c` | **PTRSUB** | `(unique, 0x1000014d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x669b78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1a, 4)` | Store value to memory address |
| 38 | `0x669b78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x669b7c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 40 | `0x669b7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x669b80` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000015d, 8)` | Load value from memory address |
| 42 | `0x669b80` | **PTRSUB** | `(unique, 0x1000015d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x669b84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008cd, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 44 | `0x669b84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x669b84` | **PTRSUB** | `(unique, 0x100008cd, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 46 | `0x669b88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000165, 8)` | Load value from memory address |
| 47 | `0x669b88` | **PTRSUB** | `(unique, 0x10000165, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x669b90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4)` | Store value to memory address |
| 49 | `0x669b90` | **PTRSUB** | `(unique, 0x10000595, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x669b90` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100008d5, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x669b90` | **PTRSUB** | `(unique, 0x100008d5, 8)` | `(unique, 0x10000595, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 52 | `0x669b94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000016d, 8)` | Load value from memory address |
| 53 | `0x669b94` | **PTRSUB** | `(unique, 0x1000016d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x669b98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100005a5, 8)` | Load value from memory address |
| 55 | `0x669b98` | **PTRSUB** | `(unique, 0x100005a5, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x669b9c` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x100008dd, 8)` | Indirect (virtual/computed) function call |
| 57 | `0x669b9c` | **CAST** | `(unique, 0x100008dd, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 58 | `0x669ba0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 59 | `0x669ba0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x669ba8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 61 | `0x669ba8` | **CBRANCH** | `` | `(ram, 0x669da8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 62 | `0x669bb4` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 63 | `0x669bb8` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 64 | `0x669bbc` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 65 | `0x669bbc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x669bbc` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x669bbc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x669bc0` | **PTRSUB** | `(unique, 0x10000185, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x669bc0` | **INT_ADD** | `(unique, 0x100008ed, 8)` | `(unique, 0x100008e5, 8), (register, 0x4040, 8)` | Integer addition |
| 70 | `0x669bc0` | **CAST** | `(unique, 0x100008e5, 8)` | `(unique, 0x10000185, 8)` | Type cast without changing bit representation |
| 71 | `0x669bc0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100008ed, 8)` | Type cast without changing bit representation |
| 72 | `0x669bc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4048, 4)` | Store value to memory address |
| 73 | `0x669bc4` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 74 | `0x669bc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008f5, 8), (const, 0x0, 8)` | Store value to memory address |
| 75 | `0x669bc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008fd, 8), (const, 0x100000001, 8)` | Store value to memory address |
| 76 | `0x669bc8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x669bc8` | **PTRADD** | `(unique, 0x100000ab, 8)` | `(unique, 0x24100, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x669bc8` | **CAST** | `(unique, 0x100008f5, 8)` | `(unique, 0x100000ab, 8)` | Type cast without changing bit representation |
| 79 | `0x669bc8` | **CAST** | `(unique, 0x100008fd, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 80 | `0x669bcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 81 | `0x669bcc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x669bd0` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 83 | `0x669bd0` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 84 | `0x669bd0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x669bd4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 86 | `0x669bd8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x60, 8)` | Integer addition |
| 87 | `0x669be0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4050, 8)` | Signed integer less-than (<) |
| 88 | `0x669be0` | **CBRANCH** | `` | `(ram, 0x669bbc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 89 | `0x669bec` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 90 | `0x669bec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x669bf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 92 | `0x669bf8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x114, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x669bfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 94 | `0x669bfc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x669c00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001cd, 8), (const, 0x1, 4)` | Store value to memory address |
| 96 | `0x669c00` | **PTRSUB** | `(unique, 0x100001cd, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x669c04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005c5, 8), (const, 0x0, 4)` | Store value to memory address |
| 98 | `0x669c04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005d5, 8), (const, 0x1, 4)` | Store value to memory address |
| 99 | `0x669c04` | **PTRSUB** | `(unique, 0x100005c5, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x669c04` | **PTRSUB** | `(unique, 0x100005cd, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x669c04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005cd, 8), (const, 0x0, 4)` | Store value to memory address |
| 102 | `0x669c04` | **PTRSUB** | `(unique, 0x100005d5, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x669c04` | **PTRSUB** | `(unique, 0x100005dd, 8)` | `(register, 0x4048, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x669c04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005dd, 8), (const, 0x1, 4)` | Store value to memory address |
| 105 | `0x669c08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 106 | `0x669c08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x669c0c` | **BRANCH** | `` | `(ram, 0x669da8, 1)` | Unconditional jump to target address |
| 108 | `0x669c18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3, 4)` | Store value to memory address |
| 109 | `0x669c18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x669c20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 111 | `0x669c20` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x11c, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x669c24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 113 | `0x669c24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x669c30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000205, 8), (const, 0x52, 4)` | Store value to memory address |
| 115 | `0x669c30` | **PTRSUB** | `(unique, 0x10000205, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x669c34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 117 | `0x669c34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x669c38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005e5, 8), (const, 0x0, 4)` | Store value to memory address |
| 119 | `0x669c38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005f5, 8), (const, 0x1, 4)` | Store value to memory address |
| 120 | `0x669c38` | **PTRSUB** | `(unique, 0x100005e5, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x669c38` | **PTRSUB** | `(unique, 0x100005ed, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x669c38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005ed, 8), (const, 0x0, 4)` | Store value to memory address |
| 123 | `0x669c38` | **PTRSUB** | `(unique, 0x100005f5, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x669c38` | **PTRSUB** | `(unique, 0x100005fd, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x669c38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005fd, 8), (const, 0x1, 4)` | Store value to memory address |
| 126 | `0x669c3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 127 | `0x669c3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x669c44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000235, 8), (const, 0x47, 4)` | Store value to memory address |
| 129 | `0x669c44` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x669c44` | **PTRSUB** | `(unique, 0x10000235, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x669c48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000060d, 8), (const, 0x0, 4)` | Store value to memory address |
| 132 | `0x669c48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000062d, 8), (const, 0x1, 4)` | Store value to memory address |
| 133 | `0x669c48` | **PTRADD** | `(unique, 0x10000605, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x669c48` | **PTRSUB** | `(unique, 0x1000060d, 8)` | `(unique, 0x10000605, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x669c48` | **PTRADD** | `(unique, 0x10000615, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 136 | `0x669c48` | **PTRSUB** | `(unique, 0x1000061d, 8)` | `(unique, 0x10000615, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x669c48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000061d, 8), (const, 0x0, 4)` | Store value to memory address |
| 138 | `0x669c48` | **PTRADD** | `(unique, 0x10000625, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x669c48` | **PTRSUB** | `(unique, 0x1000062d, 8)` | `(unique, 0x10000625, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x669c48` | **PTRADD** | `(unique, 0x10000635, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 141 | `0x669c48` | **PTRSUB** | `(unique, 0x1000063d, 8)` | `(unique, 0x10000635, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x669c48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000063d, 8), (const, 0x1, 4)` | Store value to memory address |
| 143 | `0x669c4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 144 | `0x669c4c` | **PTRADD** | `(unique, 0x1000025d, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 145 | `0x669c4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000025d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x669c50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 147 | `0x669c50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x669c58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000027d, 8), (const, 0x42, 4)` | Store value to memory address |
| 149 | `0x669c58` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 150 | `0x669c58` | **PTRSUB** | `(unique, 0x1000027d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x669c5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000064d, 8), (const, 0x0, 4)` | Store value to memory address |
| 152 | `0x669c5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000066d, 8), (const, 0x1, 4)` | Store value to memory address |
| 153 | `0x669c5c` | **PTRADD** | `(unique, 0x10000645, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 154 | `0x669c5c` | **PTRSUB** | `(unique, 0x1000064d, 8)` | `(unique, 0x10000645, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x669c5c` | **PTRADD** | `(unique, 0x10000655, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 156 | `0x669c5c` | **PTRSUB** | `(unique, 0x1000065d, 8)` | `(unique, 0x10000655, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x669c5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000065d, 8), (const, 0x0, 4)` | Store value to memory address |
| 158 | `0x669c5c` | **PTRADD** | `(unique, 0x10000665, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 159 | `0x669c5c` | **PTRSUB** | `(unique, 0x1000066d, 8)` | `(unique, 0x10000665, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x669c5c` | **PTRADD** | `(unique, 0x10000675, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 161 | `0x669c5c` | **PTRSUB** | `(unique, 0x1000067d, 8)` | `(unique, 0x10000675, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x669c5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000067d, 8), (const, 0x1, 4)` | Store value to memory address |
| 163 | `0x669c60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 164 | `0x669c60` | **PTRADD** | `(unique, 0x100002a5, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 165 | `0x669c60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002a5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x669c64` | **BRANCH** | `` | `(ram, 0x669da8, 1)` | Unconditional jump to target address |
| 167 | `0x669c6c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 168 | `0x669c6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x669c7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 170 | `0x669c7c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x114, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x669c80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3, 4)` | Store value to memory address |
| 172 | `0x669c80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x669c84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002cd, 8), (const, 0x1, 4)` | Store value to memory address |
| 174 | `0x669c84` | **PTRSUB** | `(unique, 0x100002cd, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x669c88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 176 | `0x669c88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x669c8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000685, 8), (const, 0x0, 4)` | Store value to memory address |
| 178 | `0x669c8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000695, 8), (const, 0x2, 4)` | Store value to memory address |
| 179 | `0x669c8c` | **PTRSUB** | `(unique, 0x10000685, 8)` | `(register, 0x4050, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x669c8c` | **PTRSUB** | `(unique, 0x1000068d, 8)` | `(register, 0x4050, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x669c8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000068d, 8), (const, 0x0, 4)` | Store value to memory address |
| 182 | `0x669c8c` | **PTRSUB** | `(unique, 0x10000695, 8)` | `(register, 0x4050, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x669c8c` | **PTRSUB** | `(unique, 0x1000069d, 8)` | `(register, 0x4050, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x669c8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000069d, 8), (const, 0x2, 4)` | Store value to memory address |
| 185 | `0x669c90` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 186 | `0x669c90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x669c9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002fd, 8), (const, 0x2, 4)` | Store value to memory address |
| 188 | `0x669c9c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 189 | `0x669c9c` | **PTRSUB** | `(unique, 0x100002fd, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x669ca0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006ad, 8), (const, 0x1, 4)` | Store value to memory address |
| 191 | `0x669ca0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006cd, 8), (const, 0x1, 4)` | Store value to memory address |
| 192 | `0x669ca0` | **PTRADD** | `(unique, 0x100006a5, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 193 | `0x669ca0` | **PTRSUB** | `(unique, 0x100006ad, 8)` | `(unique, 0x100006a5, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x669ca0` | **PTRADD** | `(unique, 0x100006b5, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 195 | `0x669ca0` | **PTRSUB** | `(unique, 0x100006bd, 8)` | `(unique, 0x100006b5, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x669ca0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006bd, 8), (const, 0x1, 4)` | Store value to memory address |
| 197 | `0x669ca0` | **PTRADD** | `(unique, 0x100006c5, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 198 | `0x669ca0` | **PTRSUB** | `(unique, 0x100006cd, 8)` | `(unique, 0x100006c5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x669ca0` | **PTRADD** | `(unique, 0x100006d5, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 200 | `0x669ca0` | **PTRSUB** | `(unique, 0x100006dd, 8)` | `(unique, 0x100006d5, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x669ca0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006dd, 8), (const, 0x1, 4)` | Store value to memory address |
| 202 | `0x669ca4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 203 | `0x669ca4` | **PTRADD** | `(unique, 0x10000325, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 204 | `0x669ca4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000325, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x669ca8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 206 | `0x669ca8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x669cac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000345, 8), (const, 0x3, 4)` | Store value to memory address |
| 208 | `0x669cac` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 209 | `0x669cac` | **PTRSUB** | `(unique, 0x10000345, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x669cb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006ed, 8), (const, 0x1, 4)` | Store value to memory address |
| 211 | `0x669cb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000070d, 8), (const, 0x1, 4)` | Store value to memory address |
| 212 | `0x669cb0` | **PTRADD** | `(unique, 0x100006e5, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 213 | `0x669cb0` | **PTRSUB** | `(unique, 0x100006ed, 8)` | `(unique, 0x100006e5, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x669cb0` | **PTRADD** | `(unique, 0x100006f5, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 215 | `0x669cb0` | **PTRSUB** | `(unique, 0x100006fd, 8)` | `(unique, 0x100006f5, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x669cb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006fd, 8), (const, 0x1, 4)` | Store value to memory address |
| 217 | `0x669cb0` | **PTRADD** | `(unique, 0x10000705, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 218 | `0x669cb0` | **PTRSUB** | `(unique, 0x1000070d, 8)` | `(unique, 0x10000705, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x669cb0` | **PTRADD** | `(unique, 0x10000715, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 220 | `0x669cb0` | **PTRSUB** | `(unique, 0x1000071d, 8)` | `(unique, 0x10000715, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x669cb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000071d, 8), (const, 0x1, 4)` | Store value to memory address |
| 222 | `0x669cb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 223 | `0x669cb4` | **PTRADD** | `(unique, 0x1000036d, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 224 | `0x669cb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000036d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x669cb8` | **BRANCH** | `` | `(ram, 0x669da8, 1)` | Unconditional jump to target address |
| 226 | `0x669cc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4)` | Store value to memory address |
| 227 | `0x669cc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x669ccc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 229 | `0x669ccc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x11c, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x669cd0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 231 | `0x669cd0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x669cd4` | **COPY** | `(register, 0x5000, 8)` | `(const, 0x100000001, 8)` | Direct copy/assignment of a value |
| 233 | `0x669cdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000395, 8), (const, 0x43, 4)` | Store value to memory address |
| 234 | `0x669cdc` | **PTRSUB** | `(unique, 0x10000395, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x669ce0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 236 | `0x669ce0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x669ce4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000725, 8), (const, 0x0, 4)` | Store value to memory address |
| 238 | `0x669ce4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000735, 8), (const, 0x1, 4)` | Store value to memory address |
| 239 | `0x669ce4` | **PTRSUB** | `(unique, 0x10000725, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x669ce4` | **PTRSUB** | `(unique, 0x1000072d, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x669ce4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000072d, 8), (const, 0x0, 4)` | Store value to memory address |
| 242 | `0x669ce4` | **PTRSUB** | `(unique, 0x10000735, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x669ce4` | **PTRSUB** | `(unique, 0x1000073d, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x669ce4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000073d, 8), (const, 0x1, 4)` | Store value to memory address |
| 245 | `0x669ce8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 246 | `0x669ce8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x669cf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003c5, 8), (const, 0x4d, 4)` | Store value to memory address |
| 248 | `0x669cf0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 249 | `0x669cf0` | **PTRSUB** | `(unique, 0x100003c5, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x669cf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000074d, 8), (const, 0x0, 4)` | Store value to memory address |
| 251 | `0x669cf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000076d, 8), (const, 0x1, 4)` | Store value to memory address |
| 252 | `0x669cf4` | **PTRADD** | `(unique, 0x10000745, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 253 | `0x669cf4` | **PTRSUB** | `(unique, 0x1000074d, 8)` | `(unique, 0x10000745, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x669cf4` | **PTRADD** | `(unique, 0x10000755, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 255 | `0x669cf4` | **PTRSUB** | `(unique, 0x1000075d, 8)` | `(unique, 0x10000755, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x669cf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000075d, 8), (const, 0x0, 4)` | Store value to memory address |
| 257 | `0x669cf4` | **PTRADD** | `(unique, 0x10000765, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 258 | `0x669cf4` | **PTRSUB** | `(unique, 0x1000076d, 8)` | `(unique, 0x10000765, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x669cf4` | **PTRADD** | `(unique, 0x10000775, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 260 | `0x669cf4` | **PTRSUB** | `(unique, 0x1000077d, 8)` | `(unique, 0x10000775, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x669cf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000077d, 8), (const, 0x1, 4)` | Store value to memory address |
| 262 | `0x669cf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 263 | `0x669cf8` | **PTRADD** | `(unique, 0x100003ed, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 264 | `0x669cf8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003ed, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x669cfc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 266 | `0x669cfc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x669d04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000040d, 8), (const, 0x59, 4)` | Store value to memory address |
| 268 | `0x669d04` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 269 | `0x669d04` | **PTRSUB** | `(unique, 0x1000040d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x669d08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000078d, 8), (const, 0x0, 4)` | Store value to memory address |
| 271 | `0x669d08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007ad, 8), (const, 0x1, 4)` | Store value to memory address |
| 272 | `0x669d08` | **PTRADD** | `(unique, 0x10000785, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 273 | `0x669d08` | **PTRSUB** | `(unique, 0x1000078d, 8)` | `(unique, 0x10000785, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x669d08` | **PTRADD** | `(unique, 0x10000795, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 275 | `0x669d08` | **PTRSUB** | `(unique, 0x1000079d, 8)` | `(unique, 0x10000795, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x669d08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000079d, 8), (const, 0x0, 4)` | Store value to memory address |
| 277 | `0x669d08` | **PTRADD** | `(unique, 0x100007a5, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 278 | `0x669d08` | **PTRSUB** | `(unique, 0x100007ad, 8)` | `(unique, 0x100007a5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x669d08` | **PTRADD** | `(unique, 0x100007b5, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 280 | `0x669d08` | **PTRSUB** | `(unique, 0x100007bd, 8)` | `(unique, 0x100007b5, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x669d08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007bd, 8), (const, 0x1, 4)` | Store value to memory address |
| 282 | `0x669d0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 283 | `0x669d0c` | **PTRADD** | `(unique, 0x10000435, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 284 | `0x669d0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000435, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x669d10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 286 | `0x669d10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x669d14` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x4b, 4)` | Direct copy/assignment of a value |
| 288 | `0x669d18` | **BRANCH** | `` | `(ram, 0x669d98, 1)` | Unconditional jump to target address |
| 289 | `0x669d1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000044d, 8)` | Load value from memory address |
| 290 | `0x669d1c` | **PTRSUB** | `(unique, 0x1000044d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x669d28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xa, 4)` | Store value to memory address |
| 292 | `0x669d28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x669d2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000455, 8)` | Load value from memory address |
| 294 | `0x669d2c` | **PTRSUB** | `(unique, 0x10000455, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x669d34` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x100005b5, 8)` | Load value from memory address |
| 296 | `0x669d34` | **PTRSUB** | `(unique, 0x100005b5, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x669d3c` | **CALLIND** | `` | `(register, 0x4008, 8), (unique, 0x100008bd, 8)` | Indirect (virtual/computed) function call |
| 298 | `0x669d3c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 299 | `0x669d3c` | **CAST** | `(unique, 0x100008bd, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 300 | `0x669d44` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 301 | `0x669d44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x669d48` | **COPY** | `(register, 0x5000, 8)` | `(const, 0x200000002, 8)` | Direct copy/assignment of a value |
| 303 | `0x669d50` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 304 | `0x669d54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 305 | `0x669d54` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x11c, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x669d58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4)` | Store value to memory address |
| 307 | `0x669d58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x669d5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000475, 8), (const, 0x1, 4)` | Store value to memory address |
| 309 | `0x669d5c` | **PTRSUB** | `(unique, 0x10000475, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x669d60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 311 | `0x669d60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x669d64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007c5, 8), (const, 0x0, 4)` | Store value to memory address |
| 313 | `0x669d64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007d5, 8), (const, 0x2, 4)` | Store value to memory address |
| 314 | `0x669d64` | **PTRSUB** | `(unique, 0x100007c5, 8)` | `(register, 0x4050, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x669d64` | **PTRSUB** | `(unique, 0x100007cd, 8)` | `(register, 0x4050, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x669d64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007cd, 8), (const, 0x0, 4)` | Store value to memory address |
| 317 | `0x669d64` | **PTRSUB** | `(unique, 0x100007d5, 8)` | `(register, 0x4050, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x669d64` | **PTRSUB** | `(unique, 0x100007dd, 8)` | `(register, 0x4050, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x669d64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007dd, 8), (const, 0x2, 4)` | Store value to memory address |
| 320 | `0x669d68` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 321 | `0x669d68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x669d74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004a5, 8), (const, 0x2, 4)` | Store value to memory address |
| 323 | `0x669d74` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 324 | `0x669d74` | **PTRSUB** | `(unique, 0x100004a5, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x669d78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007ed, 8), (const, 0x1, 4)` | Store value to memory address |
| 326 | `0x669d78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000080d, 8), (const, 0x1, 4)` | Store value to memory address |
| 327 | `0x669d78` | **PTRADD** | `(unique, 0x100007e5, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 328 | `0x669d78` | **PTRSUB** | `(unique, 0x100007ed, 8)` | `(unique, 0x100007e5, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x669d78` | **PTRADD** | `(unique, 0x100007f5, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 330 | `0x669d78` | **PTRSUB** | `(unique, 0x100007fd, 8)` | `(unique, 0x100007f5, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x669d78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007fd, 8), (const, 0x1, 4)` | Store value to memory address |
| 332 | `0x669d78` | **PTRADD** | `(unique, 0x10000805, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 333 | `0x669d78` | **PTRSUB** | `(unique, 0x1000080d, 8)` | `(unique, 0x10000805, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x669d78` | **PTRADD** | `(unique, 0x10000815, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 335 | `0x669d78` | **PTRSUB** | `(unique, 0x1000081d, 8)` | `(unique, 0x10000815, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x669d78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000081d, 8), (const, 0x1, 4)` | Store value to memory address |
| 337 | `0x669d7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 338 | `0x669d7c` | **PTRADD** | `(unique, 0x100004cd, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 339 | `0x669d7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004cd, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x669d80` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 341 | `0x669d80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x669d88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004ed, 8), (const, 0x3, 4)` | Store value to memory address |
| 343 | `0x669d88` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 344 | `0x669d88` | **PTRSUB** | `(unique, 0x100004ed, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x669d8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000082d, 8), (const, 0x1, 4)` | Store value to memory address |
| 346 | `0x669d8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000084d, 8), (const, 0x1, 4)` | Store value to memory address |
| 347 | `0x669d8c` | **PTRADD** | `(unique, 0x10000825, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 348 | `0x669d8c` | **PTRSUB** | `(unique, 0x1000082d, 8)` | `(unique, 0x10000825, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x669d8c` | **PTRADD** | `(unique, 0x10000835, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 350 | `0x669d8c` | **PTRSUB** | `(unique, 0x1000083d, 8)` | `(unique, 0x10000835, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x669d8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000083d, 8), (const, 0x1, 4)` | Store value to memory address |
| 352 | `0x669d8c` | **PTRADD** | `(unique, 0x10000845, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 353 | `0x669d8c` | **PTRSUB** | `(unique, 0x1000084d, 8)` | `(unique, 0x10000845, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x669d8c` | **PTRADD** | `(unique, 0x10000855, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 355 | `0x669d8c` | **PTRSUB** | `(unique, 0x1000085d, 8)` | `(unique, 0x10000855, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x669d8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000085d, 8), (const, 0x1, 4)` | Store value to memory address |
| 357 | `0x669d90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 358 | `0x669d90` | **PTRADD** | `(unique, 0x10000515, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 359 | `0x669d90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000515, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x669d94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 361 | `0x669d94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x669d98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000535, 8), (register, 0x4048, 4)` | Store value to memory address |
| 363 | `0x669d98` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x669d98` | **MULTIEQUAL** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x669d98` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x669d98` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 367 | `0x669d98` | **PTRSUB** | `(unique, 0x10000535, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x669da0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000086d, 8), (const, 0x0, 4)` | Store value to memory address |
| 369 | `0x669da0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000088d, 8), (register, 0x5000, 4)` | Store value to memory address |
| 370 | `0x669da0` | **PTRADD** | `(unique, 0x10000865, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 371 | `0x669da0` | **PTRSUB** | `(unique, 0x1000086d, 8)` | `(unique, 0x10000865, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x669da0` | **PTRADD** | `(unique, 0x10000875, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 373 | `0x669da0` | **PTRSUB** | `(unique, 0x1000087d, 8)` | `(unique, 0x10000875, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x669da0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000087d, 8), (const, 0x0, 4)` | Store value to memory address |
| 375 | `0x669da0` | **SUBPIECE** | `(register, 0x5000, 4)` | `(register, 0x5000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 376 | `0x669da0` | **SUBPIECE** | `(register, 0x5004, 4)` | `(unique, 0x100008a5, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 377 | `0x669da0` | **PTRADD** | `(unique, 0x10000885, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 378 | `0x669da0` | **PTRSUB** | `(unique, 0x1000088d, 8)` | `(unique, 0x10000885, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x669da0` | **PTRADD** | `(unique, 0x10000895, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 380 | `0x669da0` | **PTRSUB** | `(unique, 0x1000089d, 8)` | `(unique, 0x10000895, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x669da0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000089d, 8), (register, 0x5004, 4)` | Store value to memory address |
| 382 | `0x669da0` | **INT_RIGHT** | `(unique, 0x100008a5, 8)` | `(unique, 0x100008c5, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 383 | `0x669da0` | **CAST** | `(unique, 0x100008c5, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 384 | `0x669da4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 385 | `0x669da4` | **PTRADD** | `(unique, 0x1000055d, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 386 | `0x669da4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000055d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x669db0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 388 | `0x669db0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| INT_RIGHT | Unsigned (logical) right bit shift |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pjVar5 | (register, 0x4040, 8) | ? | — | 713 | 1173 | 460 |
| pjVar5 | (register, 0x4040, 8) | ? | — | 176 | 713 | 537 |
| pjVar5 | (register, 0x4040, 8) | ? | — | 249 | 713 | 464 |
| pjVar5 | (register, 0x4040, 8) | ? | — | 215 | 1116 | 901 |
| pjVar5 | (register, 0x4040, 8) | ? | — | 229 | 1125 | 896 |
| pjVar5 | (register, 0x4040, 8) | ? | — | 239 | 1135 | 896 |
| pjVar5 | (register, 0x4040, 8) | ? | — | 310 | 1064 | 754 |
| pjVar5 | (register, 0x4040, 8) | ? | — | 324 | 1073 | 749 |
| pjVar5 | (register, 0x4040, 8) | ? | — | 334 | 1083 | 749 |
| pjVar5 | (register, 0x4048, 8) | ? | — | 346 | 1058 | 712 |
| pjVar5 | (register, 0x4050, 8) | ? | — | 130 | 1142 | 1012 |
| pjVar5 | (register, 0x4050, 8) | ? | — | 150 | 1151 | 1001 |
| pjVar5 | (register, 0x4050, 8) | ? | — | 165 | 1161 | 996 |
| pjVar5 | (register, 0x4050, 8) | ? | — | 254 | 1090 | 836 |
| pjVar5 | (register, 0x4050, 8) | ? | — | 276 | 1099 | 823 |
| pjVar5 | (register, 0x4050, 8) | ? | — | 291 | 1109 | 818 |
| uVar6 | (register, 0x5000, 8) | ? | — | 778 | 1180 | 402 |
| uVar6 | (register, 0x5000, 8) | ? | — | 499 | 778 | 279 |
| uVar6 | (register, 0x5000, 8) | ? | — | 496 | 778 | 282 |
| puVar1 | (unique, 0x24100, 8) | ? | — | 441 | 1185 | 744 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 460 | 710 | 250 |
| lVar2 | (register, 0x4040, 8) | ? | — | 460 | 918 | 458 |
| lVar2 | (register, 0x4040, 8) | ? | — | 429 | 710 | 281 |
| cinfo | (register, 0x4000, 8) | ? | — | 900 | 1183 | 283 |
| iVar3 | (register, 0x4048, 4) | ? | — | 178 | 873 | 695 |
| iVar3 | (register, 0x4048, 4) | ? | — | 871 | 873 | 2 |
| iVar3 | (register, 0x4048, 4) | ? | — | 872 | 873 | 1 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 453 | 738 | 285 |
| lVar4 | (register, 0x4048, 8) | ? | — | 453 | 738 | 285 |
| lVar4 | (register, 0x4048, 8) | ? | — | 430 | 738 | 308 |
| colorspace | (register, 0x4008, 4) | ? | — | 66 | 101 | 35 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cinfo | typedef j_compress_ptr jpeg_compress_struct * | 1 |
| colorspace | J_COLOR_SPACE | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pjVar5 | (register, 0x4040, 8) | 0x669d98 | PTRADD@0x669d98, PTRADD@0x669da0, PTRADD@0x669da0, PTRADD@0x669da0, PTRADD@0x669da0, PT... |
| uVar6 | (register, 0x5000, 8) | 0x669d98 | SUBPIECE@0x669da0, CAST@0x669da0 |
| lVar2 | (register, 0x4040, 8) | 0x669bbc | INT_ADD@0x669bc0, INT_ADD@0x669bd8 |
| iVar3 | (register, 0x4048, 4) | 0x669d98 | STORE@0x669d98 |
| lVar4 | (register, 0x4048, 8) | 0x669bbc | SUBPIECE@0x669bc4, INT_ADD@0x669bd4 |

### SSA Def-Use Graph

Nodes: 31 | Edges: 185

## Decompiler AST

Nodes: 795 | Edges: 794

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x669ae4 | — |
| block_1 | BlockNode | B1 | 0x669b04 | — |
| block_2 | BlockNode | B2 | 0x669b2c | — |
| block_3 | BlockNode | B3 | 0x669d1c | — |
| block_4 | BlockNode | B4 | 0x669d40 | — |
| block_5 | BlockNode | B5 | 0x669cbc | — |
| block_6 | BlockNode | B6 | 0x669d98 | — |
| block_7 | BlockNode | B7 | 0x669c68 | — |
| block_8 | BlockNode | B8 | 0x669c10 | — |
| block_9 | BlockNode | B9 | 0x669be8 | — |
| block_10 | BlockNode | B10 | 0x669b58 | — |
| block_11 | BlockNode | B11 | 0x669b6c | — |
| block_12 | BlockNode | B12 | 0x669da8 | — |
| block_13 | BlockNode | B13 | 0x669bac | — |
| block_14 | BlockNode | B14 | 0x669bbc | — |
| block_15 | BlockNode | B15 | 0x669da8 | — |
| stmt_0 | StmtNode | load | 0x669af4 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x669af4 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x669afc | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x64, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x669b00 | 3 |
| expr_7 | ExprNode | None (ram, 0x669b2c, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | load | 0x669b04 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000105, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x669b04 | 5 |
| expr_11 | ExprNode | (unique, 0x10000105, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | store | 0x669b10 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x14, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x669b10 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_16 | StmtNode | load | 0x669b14 | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x669b14 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_20 | StmtNode | load | 0x669b18 | 10 |
| expr_21 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000115, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x669b18 | 11 |
| expr_23 | ExprNode | (unique, 0x10000115, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | store | 0x669b1c | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100008ad, 8), (unique, 0x48f00, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x669b1c | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x2c, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x669b1c | 14 |
| expr_29 | ExprNode | (unique, 0x100008ad, 8) (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | load | 0x669b20 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000011d, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x669b20 | 16 |
| expr_33 | ExprNode | (unique, 0x1000011d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | load | 0x669b24 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000057d, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x669b24 | 18 |
| expr_37 | ExprNode | (unique, 0x1000057d, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | call | 0x669b28 | 19 |
| expr_39 | ExprNode | None (register, 0x4040, 8), (unique, 0x100008b5, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x669b28 | 20 |
| expr_41 | ExprNode | (unique, 0x100008b5, 8) (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | store | 0x669b30 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x669b30 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_46 | StmtNode | store | 0x669b34 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x669b34 | 24 |
| expr_49 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x114, 8) | — | — |
| stmt_50 | StmtNode | store | 0x669b38 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x669b38 | 26 |
| expr_53 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x11c, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x669b54 | 27 |
| expr_55 | ExprNode | None (register, 0x4008, 4) | — | — |
| stmt_56 | StmtNode | load | 0x669b58 | 28 |
| expr_57 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x669b58 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x669b5c | 30 |
| expr_61 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x669b60 | 31 |
| expr_63 | ExprNode | (register, 0x105, 1) (const, 0x3, 4), (unique, 0x78c00, 4) | — | — |
| stmt_64 | StmtNode | store | 0x669b64 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x669b64 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x669b68 | 34 |
| expr_69 | ExprNode | None (ram, 0x669bac, 1), (register, 0x105, 1) | — | — |
| stmt_70 | StmtNode | load | 0x669b6c | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000014d, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x669b6c | 36 |
| expr_73 | ExprNode | (unique, 0x1000014d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | store | 0x669b78 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1a, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x669b78 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_78 | StmtNode | load | 0x669b7c | 39 |
| expr_79 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x669b7c | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_82 | StmtNode | load | 0x669b80 | 41 |
| expr_83 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000015d, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x669b80 | 42 |
| expr_85 | ExprNode | (unique, 0x1000015d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | store | 0x669b84 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100008cd, 8), (unique, 0x48f00, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x669b84 | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x2c, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x669b84 | 45 |
| expr_91 | ExprNode | (unique, 0x100008cd, 8) (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | load | 0x669b88 | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000165, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x669b88 | 47 |
| expr_95 | ExprNode | (unique, 0x10000165, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | store | 0x669b90 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x669b90 | 49 |
| expr_99 | ExprNode | (unique, 0x10000595, 8) (register, 0x4040, 8), (const, 0x2c, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x669b90 | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (unique, 0x100008d5, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x669b90 | 51 |
| expr_103 | ExprNode | (unique, 0x100008d5, 8) (unique, 0x10000595, 8), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | load | 0x669b94 | 52 |
| expr_105 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000016d, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x669b94 | 53 |
| expr_107 | ExprNode | (unique, 0x1000016d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | load | 0x669b98 | 54 |
| expr_109 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100005a5, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x669b98 | 55 |
| expr_111 | ExprNode | (unique, 0x100005a5, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | call | 0x669b9c | 56 |
| expr_113 | ExprNode | None (register, 0x4040, 8), (unique, 0x100008dd, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x669b9c | 57 |
| expr_115 | ExprNode | (unique, 0x100008dd, 8) (register, 0x4000, 8) | — | — |
| stmt_116 | StmtNode | load | 0x669ba0 | 58 |
| expr_117 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x669ba0 | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x669ba8 | 60 |
| expr_121 | ExprNode | (unique, 0x2400, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x669ba8 | 61 |
| expr_123 | ExprNode | None (ram, 0x669da8, 1), (unique, 0x2400, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x669bb4 | 62 |
| expr_125 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x669bb8 | 63 |
| expr_127 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | load | 0x669bbc | 64 |
| expr_129 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x669bbc | 65 |
| expr_131 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x669bbc | 66 |
| expr_133 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x669bbc | 67 |
| expr_135 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x669bc0 | 68 |
| expr_137 | ExprNode | (unique, 0x10000185, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x669bc0 | 69 |
| expr_139 | ExprNode | (unique, 0x100008ed, 8) (unique, 0x100008e5, 8), (register, 0x4040, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x669bc0 | 70 |
| expr_141 | ExprNode | (unique, 0x100008e5, 8) (unique, 0x10000185, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x669bc0 | 71 |
| expr_143 | ExprNode | (unique, 0x24100, 8) (unique, 0x100008ed, 8) | — | — |
| stmt_144 | StmtNode | store | 0x669bc4 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4048, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x669bc4 | 73 |
| expr_147 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | store | 0x669bc8 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100008f5, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | store | 0x669bc8 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100008fd, 8), (const, 0x100000001, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x669bc8 | 76 |
| expr_153 | ExprNode | (unique, 0xcb00, 8) (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x669bc8 | 77 |
| expr_155 | ExprNode | (unique, 0x100000ab, 8) (unique, 0x24100, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x669bc8 | 78 |
| expr_157 | ExprNode | (unique, 0x100008f5, 8) (unique, 0x100000ab, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x669bc8 | 79 |
| expr_159 | ExprNode | (unique, 0x100008fd, 8) (unique, 0xcb00, 8) | — | — |
| stmt_160 | StmtNode | store | 0x669bcc | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x669bcc | 81 |
| expr_163 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x6, 8), (const, 0x4, 8) | — | — |
| stmt_164 | StmtNode | load | 0x669bd0 | 82 |
| expr_165 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x669bd0 | 83 |
| expr_167 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x669bd0 | 84 |
| expr_169 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x669bd4 | 85 |
| expr_171 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x669bd8 | 86 |
| expr_173 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x60, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x669be0 | 87 |
| expr_175 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4050, 8) | — | — |
| stmt_176 | StmtNode | branch | 0x669be0 | 88 |
| expr_177 | ExprNode | None (ram, 0x669bbc, 1), (unique, 0x2400, 1) | — | — |
| stmt_178 | StmtNode | load | 0x669bec | 89 |
| expr_179 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x669bec | 90 |
| expr_181 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_182 | StmtNode | store | 0x669bf8 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x669bf8 | 92 |
| expr_185 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x114, 8) | — | — |
| stmt_186 | StmtNode | store | 0x669bfc | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x669bfc | 94 |
| expr_189 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_190 | StmtNode | store | 0x669c00 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001cd, 8), (const, 0x1, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x669c00 | 96 |
| expr_193 | ExprNode | (unique, 0x100001cd, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | store | 0x669c04 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005c5, 8), (const, 0x0, 4) | — | — |
| stmt_196 | StmtNode | store | 0x669c04 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005d5, 8), (const, 0x1, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x669c04 | 99 |
| expr_199 | ExprNode | (unique, 0x100005c5, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x669c04 | 100 |
| expr_201 | ExprNode | (unique, 0x100005cd, 8) (register, 0x4048, 8), (const, 0x14, 8) | — | — |
| stmt_202 | StmtNode | store | 0x669c04 | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005cd, 8), (const, 0x0, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x669c04 | 102 |
| expr_205 | ExprNode | (unique, 0x100005d5, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x669c04 | 103 |
| expr_207 | ExprNode | (unique, 0x100005dd, 8) (register, 0x4048, 8), (const, 0xc, 8) | — | — |
| stmt_208 | StmtNode | store | 0x669c04 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005dd, 8), (const, 0x1, 4) | — | — |
| stmt_210 | StmtNode | store | 0x669c08 | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x669c08 | 106 |
| expr_213 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x18, 8) | — | — |
| stmt_214 | StmtNode | branch | 0x669c0c | 107 |
| expr_215 | ExprNode | None (ram, 0x669da8, 1) | — | — |
| stmt_216 | StmtNode | store | 0x669c18 | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x669c18 | 109 |
| expr_219 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_220 | StmtNode | store | 0x669c20 | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x669c20 | 111 |
| expr_223 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x11c, 8) | — | — |
| stmt_224 | StmtNode | load | 0x669c24 | 112 |
| expr_225 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x669c24 | 113 |
| expr_227 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_228 | StmtNode | store | 0x669c30 | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000205, 8), (const, 0x52, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x669c30 | 115 |
| expr_231 | ExprNode | (unique, 0x10000205, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | store | 0x669c34 | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x669c34 | 117 |
| expr_235 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_236 | StmtNode | store | 0x669c38 | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005e5, 8), (const, 0x0, 4) | — | — |
| stmt_238 | StmtNode | store | 0x669c38 | 119 |
| expr_239 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005f5, 8), (const, 0x1, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x669c38 | 120 |
| expr_241 | ExprNode | (unique, 0x100005e5, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x669c38 | 121 |
| expr_243 | ExprNode | (unique, 0x100005ed, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_244 | StmtNode | store | 0x669c38 | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005ed, 8), (const, 0x0, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x669c38 | 123 |
| expr_247 | ExprNode | (unique, 0x100005f5, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x669c38 | 124 |
| expr_249 | ExprNode | (unique, 0x100005fd, 8) (register, 0x4040, 8), (const, 0xc, 8) | — | — |
| stmt_250 | StmtNode | store | 0x669c38 | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005fd, 8), (const, 0x1, 4) | — | — |
| stmt_252 | StmtNode | load | 0x669c3c | 126 |
| expr_253 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x669c3c | 127 |
| expr_255 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_256 | StmtNode | store | 0x669c44 | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000235, 8), (const, 0x47, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x669c44 | 129 |
| expr_259 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x669c44 | 130 |
| expr_261 | ExprNode | (unique, 0x10000235, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | store | 0x669c48 | 131 |
| expr_263 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000060d, 8), (const, 0x0, 4) | — | — |
| stmt_264 | StmtNode | store | 0x669c48 | 132 |
| expr_265 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000062d, 8), (const, 0x1, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x669c48 | 133 |
| expr_267 | ExprNode | (unique, 0x10000605, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x669c48 | 134 |
| expr_269 | ExprNode | (unique, 0x1000060d, 8) (unique, 0x10000605, 8), (const, 0x10, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x669c48 | 135 |
| expr_271 | ExprNode | (unique, 0x10000615, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x669c48 | 136 |
| expr_273 | ExprNode | (unique, 0x1000061d, 8) (unique, 0x10000615, 8), (const, 0x14, 8) | — | — |
| stmt_274 | StmtNode | store | 0x669c48 | 137 |
| expr_275 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000061d, 8), (const, 0x0, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x669c48 | 138 |
| expr_277 | ExprNode | (unique, 0x10000625, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x669c48 | 139 |
| expr_279 | ExprNode | (unique, 0x1000062d, 8) (unique, 0x10000625, 8), (const, 0x8, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x669c48 | 140 |
| expr_281 | ExprNode | (unique, 0x10000635, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x669c48 | 141 |
| expr_283 | ExprNode | (unique, 0x1000063d, 8) (unique, 0x10000635, 8), (const, 0xc, 8) | — | — |
| stmt_284 | StmtNode | store | 0x669c48 | 142 |
| expr_285 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000063d, 8), (const, 0x1, 4) | — | — |
| stmt_286 | StmtNode | store | 0x669c4c | 143 |
| expr_287 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x669c4c | 144 |
| expr_289 | ExprNode | (unique, 0x1000025d, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x669c4c | 145 |
| expr_291 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000025d, 8), (const, 0x18, 8) | — | — |
| stmt_292 | StmtNode | load | 0x669c50 | 146 |
| expr_293 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x669c50 | 147 |
| expr_295 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_296 | StmtNode | store | 0x669c58 | 148 |
| expr_297 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000027d, 8), (const, 0x42, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x669c58 | 149 |
| expr_299 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x60, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x669c58 | 150 |
| expr_301 | ExprNode | (unique, 0x1000027d, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | store | 0x669c5c | 151 |
| expr_303 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000064d, 8), (const, 0x0, 4) | — | — |
| stmt_304 | StmtNode | store | 0x669c5c | 152 |
| expr_305 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000066d, 8), (const, 0x1, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x669c5c | 153 |
| expr_307 | ExprNode | (unique, 0x10000645, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x60, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x669c5c | 154 |
| expr_309 | ExprNode | (unique, 0x1000064d, 8) (unique, 0x10000645, 8), (const, 0x10, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x669c5c | 155 |
| expr_311 | ExprNode | (unique, 0x10000655, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x60, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x669c5c | 156 |
| expr_313 | ExprNode | (unique, 0x1000065d, 8) (unique, 0x10000655, 8), (const, 0x14, 8) | — | — |
| stmt_314 | StmtNode | store | 0x669c5c | 157 |
| expr_315 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000065d, 8), (const, 0x0, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x669c5c | 158 |
| expr_317 | ExprNode | (unique, 0x10000665, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x60, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x669c5c | 159 |
| expr_319 | ExprNode | (unique, 0x1000066d, 8) (unique, 0x10000665, 8), (const, 0x8, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x669c5c | 160 |
| expr_321 | ExprNode | (unique, 0x10000675, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x60, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x669c5c | 161 |
| expr_323 | ExprNode | (unique, 0x1000067d, 8) (unique, 0x10000675, 8), (const, 0xc, 8) | — | — |
| stmt_324 | StmtNode | store | 0x669c5c | 162 |
| expr_325 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000067d, 8), (const, 0x1, 4) | — | — |
| stmt_326 | StmtNode | store | 0x669c60 | 163 |
| expr_327 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x669c60 | 164 |
| expr_329 | ExprNode | (unique, 0x100002a5, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x60, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x669c60 | 165 |
| expr_331 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002a5, 8), (const, 0x18, 8) | — | — |
| stmt_332 | StmtNode | branch | 0x669c64 | 166 |
| expr_333 | ExprNode | None (ram, 0x669da8, 1) | — | — |
| stmt_334 | StmtNode | load | 0x669c6c | 167 |
| expr_335 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x669c6c | 168 |
| expr_337 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_338 | StmtNode | store | 0x669c7c | 169 |
| expr_339 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x669c7c | 170 |
| expr_341 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x114, 8) | — | — |
| stmt_342 | StmtNode | store | 0x669c80 | 171 |
| expr_343 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x669c80 | 172 |
| expr_345 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_346 | StmtNode | store | 0x669c84 | 173 |
| expr_347 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002cd, 8), (const, 0x1, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x669c84 | 174 |
| expr_349 | ExprNode | (unique, 0x100002cd, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | store | 0x669c88 | 175 |
| expr_351 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x669c88 | 176 |
| expr_353 | ExprNode | (unique, 0xc000, 8) (register, 0x4050, 8), (const, 0x18, 8) | — | — |
| stmt_354 | StmtNode | store | 0x669c8c | 177 |
| expr_355 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000685, 8), (const, 0x0, 4) | — | — |
| stmt_356 | StmtNode | store | 0x669c8c | 178 |
| expr_357 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000695, 8), (const, 0x2, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x669c8c | 179 |
| expr_359 | ExprNode | (unique, 0x10000685, 8) (register, 0x4050, 8), (const, 0x10, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x669c8c | 180 |
| expr_361 | ExprNode | (unique, 0x1000068d, 8) (register, 0x4050, 8), (const, 0x14, 8) | — | — |
| stmt_362 | StmtNode | store | 0x669c8c | 181 |
| expr_363 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000068d, 8), (const, 0x0, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x669c8c | 182 |
| expr_365 | ExprNode | (unique, 0x10000695, 8) (register, 0x4050, 8), (const, 0x8, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x669c8c | 183 |
| expr_367 | ExprNode | (unique, 0x1000069d, 8) (register, 0x4050, 8), (const, 0xc, 8) | — | — |
| stmt_368 | StmtNode | store | 0x669c8c | 184 |
| expr_369 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000069d, 8), (const, 0x2, 4) | — | — |
| stmt_370 | StmtNode | load | 0x669c90 | 185 |
| expr_371 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x669c90 | 186 |
| expr_373 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_374 | StmtNode | store | 0x669c9c | 187 |
| expr_375 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002fd, 8), (const, 0x2, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x669c9c | 188 |
| expr_377 | ExprNode | (unique, 0xc000, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x669c9c | 189 |
| expr_379 | ExprNode | (unique, 0x100002fd, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | store | 0x669ca0 | 190 |
| expr_381 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006ad, 8), (const, 0x1, 4) | — | — |
| stmt_382 | StmtNode | store | 0x669ca0 | 191 |
| expr_383 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006cd, 8), (const, 0x1, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x669ca0 | 192 |
| expr_385 | ExprNode | (unique, 0x100006a5, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x669ca0 | 193 |
| expr_387 | ExprNode | (unique, 0x100006ad, 8) (unique, 0x100006a5, 8), (const, 0x10, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x669ca0 | 194 |
| expr_389 | ExprNode | (unique, 0x100006b5, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x669ca0 | 195 |
| expr_391 | ExprNode | (unique, 0x100006bd, 8) (unique, 0x100006b5, 8), (const, 0x14, 8) | — | — |
| stmt_392 | StmtNode | store | 0x669ca0 | 196 |
| expr_393 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006bd, 8), (const, 0x1, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x669ca0 | 197 |
| expr_395 | ExprNode | (unique, 0x100006c5, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x669ca0 | 198 |
| expr_397 | ExprNode | (unique, 0x100006cd, 8) (unique, 0x100006c5, 8), (const, 0x8, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x669ca0 | 199 |
| expr_399 | ExprNode | (unique, 0x100006d5, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x669ca0 | 200 |
| expr_401 | ExprNode | (unique, 0x100006dd, 8) (unique, 0x100006d5, 8), (const, 0xc, 8) | — | — |
| stmt_402 | StmtNode | store | 0x669ca0 | 201 |
| expr_403 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006dd, 8), (const, 0x1, 4) | — | — |
| stmt_404 | StmtNode | store | 0x669ca4 | 202 |
| expr_405 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x669ca4 | 203 |
| expr_407 | ExprNode | (unique, 0x10000325, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x669ca4 | 204 |
| expr_409 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000325, 8), (const, 0x18, 8) | — | — |
| stmt_410 | StmtNode | load | 0x669ca8 | 205 |
| expr_411 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x669ca8 | 206 |
| expr_413 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_414 | StmtNode | store | 0x669cac | 207 |
| expr_415 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000345, 8), (const, 0x3, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x669cac | 208 |
| expr_417 | ExprNode | (unique, 0xc000, 8) (register, 0x4050, 8), (const, 0x2, 8), (const, 0x60, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x669cac | 209 |
| expr_419 | ExprNode | (unique, 0x10000345, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | store | 0x669cb0 | 210 |
| expr_421 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006ed, 8), (const, 0x1, 4) | — | — |
| stmt_422 | StmtNode | store | 0x669cb0 | 211 |
| expr_423 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000070d, 8), (const, 0x1, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x669cb0 | 212 |
| expr_425 | ExprNode | (unique, 0x100006e5, 8) (register, 0x4050, 8), (const, 0x2, 8), (const, 0x60, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x669cb0 | 213 |
| expr_427 | ExprNode | (unique, 0x100006ed, 8) (unique, 0x100006e5, 8), (const, 0x10, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x669cb0 | 214 |
| expr_429 | ExprNode | (unique, 0x100006f5, 8) (register, 0x4050, 8), (const, 0x2, 8), (const, 0x60, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x669cb0 | 215 |
| expr_431 | ExprNode | (unique, 0x100006fd, 8) (unique, 0x100006f5, 8), (const, 0x14, 8) | — | — |
| stmt_432 | StmtNode | store | 0x669cb0 | 216 |
| expr_433 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006fd, 8), (const, 0x1, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x669cb0 | 217 |
| expr_435 | ExprNode | (unique, 0x10000705, 8) (register, 0x4050, 8), (const, 0x2, 8), (const, 0x60, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x669cb0 | 218 |
| expr_437 | ExprNode | (unique, 0x1000070d, 8) (unique, 0x10000705, 8), (const, 0x8, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x669cb0 | 219 |
| expr_439 | ExprNode | (unique, 0x10000715, 8) (register, 0x4050, 8), (const, 0x2, 8), (const, 0x60, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x669cb0 | 220 |
| expr_441 | ExprNode | (unique, 0x1000071d, 8) (unique, 0x10000715, 8), (const, 0xc, 8) | — | — |
| stmt_442 | StmtNode | store | 0x669cb0 | 221 |
| expr_443 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000071d, 8), (const, 0x1, 4) | — | — |
| stmt_444 | StmtNode | store | 0x669cb4 | 222 |
| expr_445 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x669cb4 | 223 |
| expr_447 | ExprNode | (unique, 0x1000036d, 8) (register, 0x4050, 8), (const, 0x2, 8), (const, 0x60, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x669cb4 | 224 |
| expr_449 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000036d, 8), (const, 0x18, 8) | — | — |
| stmt_450 | StmtNode | branch | 0x669cb8 | 225 |
| expr_451 | ExprNode | None (ram, 0x669da8, 1) | — | — |
| stmt_452 | StmtNode | store | 0x669cc4 | 226 |
| expr_453 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x669cc4 | 227 |
| expr_455 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_456 | StmtNode | store | 0x669ccc | 228 |
| expr_457 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_458 | StmtNode | assignment | 0x669ccc | 229 |
| expr_459 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x11c, 8) | — | — |
| stmt_460 | StmtNode | load | 0x669cd0 | 230 |
| expr_461 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x669cd0 | 231 |
| expr_463 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x669cd4 | 232 |
| expr_465 | ExprNode | (register, 0x5000, 8) (const, 0x100000001, 8) | — | — |
| stmt_466 | StmtNode | store | 0x669cdc | 233 |
| expr_467 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000395, 8), (const, 0x43, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x669cdc | 234 |
| expr_469 | ExprNode | (unique, 0x10000395, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_470 | StmtNode | store | 0x669ce0 | 235 |
| expr_471 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x669ce0 | 236 |
| expr_473 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_474 | StmtNode | store | 0x669ce4 | 237 |
| expr_475 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000725, 8), (const, 0x0, 4) | — | — |
| stmt_476 | StmtNode | store | 0x669ce4 | 238 |
| expr_477 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000735, 8), (const, 0x1, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x669ce4 | 239 |
| expr_479 | ExprNode | (unique, 0x10000725, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_480 | StmtNode | assignment | 0x669ce4 | 240 |
| expr_481 | ExprNode | (unique, 0x1000072d, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_482 | StmtNode | store | 0x669ce4 | 241 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x669af4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x669af4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 2 | 0x669afc | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x64, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x64, 4) | inferred |
| 3 | 0x669b00 | if ((register, 0x108, 1)) goto (ram, 0x669b2c, 1) |  | (ram, 0x669b2c, 1), (register, 0x108, 1) | inferred |
| 4 | 0x669b04 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000105, 8) | exact |
| 5 | 0x669b04 | (unique, 0x10000105, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000105, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x669b10 | *((unique, 0xc000, 8)) = (const, 0x14, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x14, 4) | exact |
| 7 | 0x669b10 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 8 | 0x669b14 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x669b14 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 10 | 0x669b18 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000115, 8) | exact |
| 11 | 0x669b18 | (unique, 0x10000115, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000115, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x669b1c | *((unique, 0x100008ad, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100008ad, 8), (unique, 0x48f00, 4) | exact |
| 13 | 0x669b1c | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x2c, 8) | inferred |
| 14 | 0x669b1c | (unique, 0x100008ad, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 4)) | (unique, 0x100008ad, 8) | (unique, 0xc000, 8), (const, 0x0, 4) | inferred |
| 15 | 0x669b20 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000011d, 8) | exact |
| 16 | 0x669b20 | (unique, 0x1000011d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000011d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x669b24 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000057d, 8) | exact |
| 18 | 0x669b24 | (unique, 0x1000057d, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000057d, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 19 | 0x669b28 | (register, 0x4040, 8)((unique, 0x100008b5, 8)) |  | (register, 0x4040, 8), (unique, 0x100008b5, 8) | inferred |
| 20 | 0x669b28 | (unique, 0x100008b5, 8) = cast((register, 0x4000, 8)) | (unique, 0x100008b5, 8) | (register, 0x4000, 8) | inferred |
| 21 | 0x669b30 | *((unique, 0xc000, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | exact |
| 22 | 0x669b30 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 23 | 0x669b34 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 24 | 0x669b34 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x114, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x114, 8) | inferred |
| 25 | 0x669b38 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 26 | 0x669b38 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x11c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x11c, 8) | inferred |
| 27 | 0x669b54 | goto *((register, 0x4008, 4)) |  | (register, 0x4008, 4) | inferred |
| 28 | 0x669b58 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 29 | 0x669b58 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 30 | 0x669b5c | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 31 | 0x669b60 | (register, 0x105, 1) = int_less((const, 0x3, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x3, 4), (unique, 0x78c00, 4) | inferred |
| 32 | 0x669b64 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 33 | 0x669b64 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 34 | 0x669b68 | if ((register, 0x105, 1)) goto (ram, 0x669bac, 1) |  | (ram, 0x669bac, 1), (register, 0x105, 1) | inferred |
| 35 | 0x669b6c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000014d, 8) | exact |
| 36 | 0x669b6c | (unique, 0x1000014d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000014d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x669b78 | *((unique, 0xc000, 8)) = (const, 0x1a, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1a, 4) | exact |
| 38 | 0x669b78 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 39 | 0x669b7c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 40 | 0x669b7c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 41 | 0x669b80 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000015d, 8) | exact |
| 42 | 0x669b80 | (unique, 0x1000015d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000015d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 43 | 0x669b84 | *((unique, 0x100008cd, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100008cd, 8), (unique, 0x48f00, 4) | exact |
| 44 | 0x669b84 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x2c, 8) | inferred |
| 45 | 0x669b84 | (unique, 0x100008cd, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 4)) | (unique, 0x100008cd, 8) | (unique, 0xc000, 8), (const, 0x0, 4) | inferred |
| 46 | 0x669b88 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000165, 8) | exact |
| 47 | 0x669b88 | (unique, 0x10000165, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000165, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x669b90 | *((unique, 0xc000, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4) | exact |
| 49 | 0x669b90 | (unique, 0x10000595, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0x10000595, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 50 | 0x669b90 | (unique, 0xc000, 8) = ptradd((unique, 0x100008d5, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100008d5, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 51 | 0x669b90 | (unique, 0x100008d5, 8) = ptrsub((unique, 0x10000595, 8), (const, 0x0, 4)) | (unique, 0x100008d5, 8) | (unique, 0x10000595, 8), (const, 0x0, 4) | inferred |
| 52 | 0x669b94 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000016d, 8) | exact |
| 53 | 0x669b94 | (unique, 0x1000016d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000016d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 54 | 0x669b98 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100005a5, 8) | exact |
| 55 | 0x669b98 | (unique, 0x100005a5, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100005a5, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 56 | 0x669b9c | (register, 0x4040, 8)((unique, 0x100008dd, 8)) |  | (register, 0x4040, 8), (unique, 0x100008dd, 8) | inferred |
| 57 | 0x669b9c | (unique, 0x100008dd, 8) = cast((register, 0x4000, 8)) | (unique, 0x100008dd, 8) | (register, 0x4000, 8) | inferred |
| 58 | 0x669ba0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 59 | 0x669ba0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 60 | 0x669ba8 | (unique, 0x2400, 1) = int_sless((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 61 | 0x669ba8 | if ((unique, 0x2400, 1)) goto (ram, 0x669da8, 1) |  | (ram, 0x669da8, 1), (unique, 0x2400, 1) | inferred |
| 62 | 0x669bb4 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 63 | 0x669bb8 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 64 | 0x669bbc | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 65 | 0x669bbc | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 66 | 0x669bbc | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 67 | 0x669bbc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 68 | 0x669bc0 | (unique, 0x10000185, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000185, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 69 | 0x669bc0 | (unique, 0x100008ed, 8) = (unique, 0x100008e5, 8) + (register, 0x4040, 8) | (unique, 0x100008ed, 8) | (unique, 0x100008e5, 8), (register, 0x4040, 8) | exact |
| 70 | 0x669bc0 | (unique, 0x100008e5, 8) = cast((unique, 0x10000185, 8)) | (unique, 0x100008e5, 8) | (unique, 0x10000185, 8) | inferred |
| 71 | 0x669bc0 | (unique, 0x24100, 8) = cast((unique, 0x100008ed, 8)) | (unique, 0x24100, 8) | (unique, 0x100008ed, 8) | inferred |
| 72 | 0x669bc4 | *((unique, 0x24100, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4048, 4) | exact |
| 73 | 0x669bc4 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 74 | 0x669bc8 | *((unique, 0x100008f5, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100008f5, 8), (const, 0x0, 8) | exact |
| 75 | 0x669bc8 | *((unique, 0x100008fd, 8)) = (const, 0x100000001, 8) |  | (const, 0x1b1, 4), (unique, 0x100008fd, 8), (const, 0x100000001, 8) | exact |
| 76 | 0x669bc8 | (unique, 0xcb00, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 77 | 0x669bc8 | (unique, 0x100000ab, 8) = ptradd((unique, 0x24100, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0x100000ab, 8) | (unique, 0x24100, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 78 | 0x669bc8 | (unique, 0x100008f5, 8) = cast((unique, 0x100000ab, 8)) | (unique, 0x100008f5, 8) | (unique, 0x100000ab, 8) | inferred |
| 79 | 0x669bc8 | (unique, 0x100008fd, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100008fd, 8) | (unique, 0xcb00, 8) | inferred |
| 80 | 0x669bcc | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 81 | 0x669bcc | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 82 | 0x669bd0 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 83 | 0x669bd0 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 84 | 0x669bd0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 85 | 0x669bd4 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 86 | 0x669bd8 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x60, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x60, 8) | exact |
| 87 | 0x669be0 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4050, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4050, 8) | inferred |
| 88 | 0x669be0 | if ((unique, 0x2400, 1)) goto (ram, 0x669bbc, 1) |  | (ram, 0x669bbc, 1), (unique, 0x2400, 1) | inferred |
| 89 | 0x669bec | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 90 | 0x669bec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 91 | 0x669bf8 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 92 | 0x669bf8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x114, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x114, 8) | inferred |
| 93 | 0x669bfc | *((unique, 0xc000, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | exact |
| 94 | 0x669bfc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 95 | 0x669c00 | *((unique, 0x100001cd, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x100001cd, 8), (const, 0x1, 4) | exact |
| 96 | 0x669c00 | (unique, 0x100001cd, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100001cd, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 97 | 0x669c04 | *((unique, 0x100005c5, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100005c5, 8), (const, 0x0, 4) | exact |
| 98 | 0x669c04 | *((unique, 0x100005d5, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x100005d5, 8), (const, 0x1, 4) | exact |
| 99 | 0x669c04 | (unique, 0x100005c5, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0x100005c5, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 100 | 0x669c04 | (unique, 0x100005cd, 8) = ptrsub((register, 0x4048, 8), (const, 0x14, 8)) | (unique, 0x100005cd, 8) | (register, 0x4048, 8), (const, 0x14, 8) | inferred |
| 101 | 0x669c04 | *((unique, 0x100005cd, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100005cd, 8), (const, 0x0, 4) | exact |
| 102 | 0x669c04 | (unique, 0x100005d5, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0x100005d5, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 103 | 0x669c04 | (unique, 0x100005dd, 8) = ptrsub((register, 0x4048, 8), (const, 0xc, 8)) | (unique, 0x100005dd, 8) | (register, 0x4048, 8), (const, 0xc, 8) | inferred |
| 104 | 0x669c04 | *((unique, 0x100005dd, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x100005dd, 8), (const, 0x1, 4) | exact |
| 105 | 0x669c08 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 106 | 0x669c08 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 107 | 0x669c0c | branch((ram, 0x669da8, 1)) |  | (ram, 0x669da8, 1) | inferred |
| 108 | 0x669c18 | *((unique, 0xc000, 8)) = (const, 0x3, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3, 4) | exact |
| 109 | 0x669c18 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 110 | 0x669c20 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 111 | 0x669c20 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x11c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x11c, 8) | inferred |
| 112 | 0x669c24 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 113 | 0x669c24 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 114 | 0x669c30 | *((unique, 0x10000205, 8)) = (const, 0x52, 4) |  | (const, 0x1b1, 4), (unique, 0x10000205, 8), (const, 0x52, 4) | exact |
| 115 | 0x669c30 | (unique, 0x10000205, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000205, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 116 | 0x669c34 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 117 | 0x669c34 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 118 | 0x669c38 | *((unique, 0x100005e5, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100005e5, 8), (const, 0x0, 4) | exact |
| 119 | 0x669c38 | *((unique, 0x100005f5, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x100005f5, 8), (const, 0x1, 4) | exact |
| 120 | 0x669c38 | (unique, 0x100005e5, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x100005e5, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 121 | 0x669c38 | (unique, 0x100005ed, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x100005ed, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 122 | 0x669c38 | *((unique, 0x100005ed, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100005ed, 8), (const, 0x0, 4) | exact |
| 123 | 0x669c38 | (unique, 0x100005f5, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x100005f5, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 124 | 0x669c38 | (unique, 0x100005fd, 8) = ptrsub((register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0x100005fd, 8) | (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 125 | 0x669c38 | *((unique, 0x100005fd, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x100005fd, 8), (const, 0x1, 4) | exact |
| 126 | 0x669c3c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 127 | 0x669c3c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 128 | 0x669c44 | *((unique, 0x10000235, 8)) = (const, 0x47, 4) |  | (const, 0x1b1, 4), (unique, 0x10000235, 8), (const, 0x47, 4) | exact |
| 129 | 0x669c44 | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 130 | 0x669c44 | (unique, 0x10000235, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000235, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 131 | 0x669c48 | *((unique, 0x1000060d, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000060d, 8), (const, 0x0, 4) | exact |
| 132 | 0x669c48 | *((unique, 0x1000062d, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x1000062d, 8), (const, 0x1, 4) | exact |
| 133 | 0x669c48 | (unique, 0x10000605, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x10000605, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 134 | 0x669c48 | (unique, 0x1000060d, 8) = ptrsub((unique, 0x10000605, 8), (const, 0x10, 8)) | (unique, 0x1000060d, 8) | (unique, 0x10000605, 8), (const, 0x10, 8) | inferred |
| 135 | 0x669c48 | (unique, 0x10000615, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x10000615, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 136 | 0x669c48 | (unique, 0x1000061d, 8) = ptrsub((unique, 0x10000615, 8), (const, 0x14, 8)) | (unique, 0x1000061d, 8) | (unique, 0x10000615, 8), (const, 0x14, 8) | inferred |
| 137 | 0x669c48 | *((unique, 0x1000061d, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000061d, 8), (const, 0x0, 4) | exact |
| 138 | 0x669c48 | (unique, 0x10000625, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x10000625, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 139 | 0x669c48 | (unique, 0x1000062d, 8) = ptrsub((unique, 0x10000625, 8), (const, 0x8, 8)) | (unique, 0x1000062d, 8) | (unique, 0x10000625, 8), (const, 0x8, 8) | inferred |
| 140 | 0x669c48 | (unique, 0x10000635, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x10000635, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 141 | 0x669c48 | (unique, 0x1000063d, 8) = ptrsub((unique, 0x10000635, 8), (const, 0xc, 8)) | (unique, 0x1000063d, 8) | (unique, 0x10000635, 8), (const, 0xc, 8) | inferred |
| 142 | 0x669c48 | *((unique, 0x1000063d, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x1000063d, 8), (const, 0x1, 4) | exact |
| 143 | 0x669c4c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 144 | 0x669c4c | (unique, 0x1000025d, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x1000025d, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 145 | 0x669c4c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000025d, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x1000025d, 8), (const, 0x18, 8) | inferred |
| 146 | 0x669c50 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 147 | 0x669c50 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 148 | 0x669c58 | *((unique, 0x1000027d, 8)) = (const, 0x42, 4) |  | (const, 0x1b1, 4), (unique, 0x1000027d, 8), (const, 0x42, 4) | exact |
| 149 | 0x669c58 | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x60, 8) | inferred |
| 150 | 0x669c58 | (unique, 0x1000027d, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000027d, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 151 | 0x669c5c | *((unique, 0x1000064d, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000064d, 8), (const, 0x0, 4) | exact |
| 152 | 0x669c5c | *((unique, 0x1000066d, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x1000066d, 8), (const, 0x1, 4) | exact |
| 153 | 0x669c5c | (unique, 0x10000645, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x60, 8)) | (unique, 0x10000645, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x60, 8) | inferred |
| 154 | 0x669c5c | (unique, 0x1000064d, 8) = ptrsub((unique, 0x10000645, 8), (const, 0x10, 8)) | (unique, 0x1000064d, 8) | (unique, 0x10000645, 8), (const, 0x10, 8) | inferred |
| 155 | 0x669c5c | (unique, 0x10000655, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x60, 8)) | (unique, 0x10000655, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x60, 8) | inferred |
| 156 | 0x669c5c | (unique, 0x1000065d, 8) = ptrsub((unique, 0x10000655, 8), (const, 0x14, 8)) | (unique, 0x1000065d, 8) | (unique, 0x10000655, 8), (const, 0x14, 8) | inferred |
| 157 | 0x669c5c | *((unique, 0x1000065d, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000065d, 8), (const, 0x0, 4) | exact |
| 158 | 0x669c5c | (unique, 0x10000665, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x60, 8)) | (unique, 0x10000665, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x60, 8) | inferred |
| 159 | 0x669c5c | (unique, 0x1000066d, 8) = ptrsub((unique, 0x10000665, 8), (const, 0x8, 8)) | (unique, 0x1000066d, 8) | (unique, 0x10000665, 8), (const, 0x8, 8) | inferred |
| 160 | 0x669c5c | (unique, 0x10000675, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x60, 8)) | (unique, 0x10000675, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x60, 8) | inferred |
| 161 | 0x669c5c | (unique, 0x1000067d, 8) = ptrsub((unique, 0x10000675, 8), (const, 0xc, 8)) | (unique, 0x1000067d, 8) | (unique, 0x10000675, 8), (const, 0xc, 8) | inferred |
| 162 | 0x669c5c | *((unique, 0x1000067d, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x1000067d, 8), (const, 0x1, 4) | exact |
| 163 | 0x669c60 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 164 | 0x669c60 | (unique, 0x100002a5, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x60, 8)) | (unique, 0x100002a5, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x60, 8) | inferred |
| 165 | 0x669c60 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002a5, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x100002a5, 8), (const, 0x18, 8) | inferred |
| 166 | 0x669c64 | branch((ram, 0x669da8, 1)) |  | (ram, 0x669da8, 1) | inferred |
| 167 | 0x669c6c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 168 | 0x669c6c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 169 | 0x669c7c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 170 | 0x669c7c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x114, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x114, 8) | inferred |
| 171 | 0x669c80 | *((unique, 0xc000, 8)) = (const, 0x3, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3, 4) | exact |
| 172 | 0x669c80 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 173 | 0x669c84 | *((unique, 0x100002cd, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x100002cd, 8), (const, 0x1, 4) | exact |
| 174 | 0x669c84 | (unique, 0x100002cd, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100002cd, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 175 | 0x669c88 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 176 | 0x669c88 | (unique, 0xc000, 8) = ptrsub((register, 0x4050, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x18, 8) | inferred |
| 177 | 0x669c8c | *((unique, 0x10000685, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000685, 8), (const, 0x0, 4) | exact |
| 178 | 0x669c8c | *((unique, 0x10000695, 8)) = (const, 0x2, 4) |  | (const, 0x1b1, 4), (unique, 0x10000695, 8), (const, 0x2, 4) | exact |
| 179 | 0x669c8c | (unique, 0x10000685, 8) = ptrsub((register, 0x4050, 8), (const, 0x10, 8)) | (unique, 0x10000685, 8) | (register, 0x4050, 8), (const, 0x10, 8) | inferred |
| 180 | 0x669c8c | (unique, 0x1000068d, 8) = ptrsub((register, 0x4050, 8), (const, 0x14, 8)) | (unique, 0x1000068d, 8) | (register, 0x4050, 8), (const, 0x14, 8) | inferred |
| 181 | 0x669c8c | *((unique, 0x1000068d, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000068d, 8), (const, 0x0, 4) | exact |
| 182 | 0x669c8c | (unique, 0x10000695, 8) = ptrsub((register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0x10000695, 8) | (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 183 | 0x669c8c | (unique, 0x1000069d, 8) = ptrsub((register, 0x4050, 8), (const, 0xc, 8)) | (unique, 0x1000069d, 8) | (register, 0x4050, 8), (const, 0xc, 8) | inferred |
| 184 | 0x669c8c | *((unique, 0x1000069d, 8)) = (const, 0x2, 4) |  | (const, 0x1b1, 4), (unique, 0x1000069d, 8), (const, 0x2, 4) | exact |
| 185 | 0x669c90 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 186 | 0x669c90 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 187 | 0x669c9c | *((unique, 0x100002fd, 8)) = (const, 0x2, 4) |  | (const, 0x1b1, 4), (unique, 0x100002fd, 8), (const, 0x2, 4) | exact |
| 188 | 0x669c9c | (unique, 0xc000, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 189 | 0x669c9c | (unique, 0x100002fd, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002fd, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 190 | 0x669ca0 | *((unique, 0x100006ad, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x100006ad, 8), (const, 0x1, 4) | exact |
| 191 | 0x669ca0 | *((unique, 0x100006cd, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x100006cd, 8), (const, 0x1, 4) | exact |
| 192 | 0x669ca0 | (unique, 0x100006a5, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x100006a5, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 193 | 0x669ca0 | (unique, 0x100006ad, 8) = ptrsub((unique, 0x100006a5, 8), (const, 0x10, 8)) | (unique, 0x100006ad, 8) | (unique, 0x100006a5, 8), (const, 0x10, 8) | inferred |
| 194 | 0x669ca0 | (unique, 0x100006b5, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x100006b5, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 195 | 0x669ca0 | (unique, 0x100006bd, 8) = ptrsub((unique, 0x100006b5, 8), (const, 0x14, 8)) | (unique, 0x100006bd, 8) | (unique, 0x100006b5, 8), (const, 0x14, 8) | inferred |
| 196 | 0x669ca0 | *((unique, 0x100006bd, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x100006bd, 8), (const, 0x1, 4) | exact |
| 197 | 0x669ca0 | (unique, 0x100006c5, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x100006c5, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 198 | 0x669ca0 | (unique, 0x100006cd, 8) = ptrsub((unique, 0x100006c5, 8), (const, 0x8, 8)) | (unique, 0x100006cd, 8) | (unique, 0x100006c5, 8), (const, 0x8, 8) | inferred |
| 199 | 0x669ca0 | (unique, 0x100006d5, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x100006d5, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 200 | 0x669ca0 | (unique, 0x100006dd, 8) = ptrsub((unique, 0x100006d5, 8), (const, 0xc, 8)) | (unique, 0x100006dd, 8) | (unique, 0x100006d5, 8), (const, 0xc, 8) | inferred |
| 201 | 0x669ca0 | *((unique, 0x100006dd, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x100006dd, 8), (const, 0x1, 4) | exact |
| 202 | 0x669ca4 | *((unique, 0xc000, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | exact |
| 203 | 0x669ca4 | (unique, 0x10000325, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x10000325, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 204 | 0x669ca4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000325, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x10000325, 8), (const, 0x18, 8) | inferred |
| 205 | 0x669ca8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 206 | 0x669ca8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 207 | 0x669cac | *((unique, 0x10000345, 8)) = (const, 0x3, 4) |  | (const, 0x1b1, 4), (unique, 0x10000345, 8), (const, 0x3, 4) | exact |
| 208 | 0x669cac | (unique, 0xc000, 8) = ptradd((register, 0x4050, 8), (const, 0x2, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x2, 8), (const, 0x60, 8) | inferred |
| 209 | 0x669cac | (unique, 0x10000345, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000345, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 210 | 0x669cb0 | *((unique, 0x100006ed, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x100006ed, 8), (const, 0x1, 4) | exact |
| 211 | 0x669cb0 | *((unique, 0x1000070d, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x1000070d, 8), (const, 0x1, 4) | exact |
| 212 | 0x669cb0 | (unique, 0x100006e5, 8) = ptradd((register, 0x4050, 8), (const, 0x2, 8), (const, 0x60, 8)) | (unique, 0x100006e5, 8) | (register, 0x4050, 8), (const, 0x2, 8), (const, 0x60, 8) | inferred |
| 213 | 0x669cb0 | (unique, 0x100006ed, 8) = ptrsub((unique, 0x100006e5, 8), (const, 0x10, 8)) | (unique, 0x100006ed, 8) | (unique, 0x100006e5, 8), (const, 0x10, 8) | inferred |
| 214 | 0x669cb0 | (unique, 0x100006f5, 8) = ptradd((register, 0x4050, 8), (const, 0x2, 8), (const, 0x60, 8)) | (unique, 0x100006f5, 8) | (register, 0x4050, 8), (const, 0x2, 8), (const, 0x60, 8) | inferred |
| 215 | 0x669cb0 | (unique, 0x100006fd, 8) = ptrsub((unique, 0x100006f5, 8), (const, 0x14, 8)) | (unique, 0x100006fd, 8) | (unique, 0x100006f5, 8), (const, 0x14, 8) | inferred |
| 216 | 0x669cb0 | *((unique, 0x100006fd, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x100006fd, 8), (const, 0x1, 4) | exact |
| 217 | 0x669cb0 | (unique, 0x10000705, 8) = ptradd((register, 0x4050, 8), (const, 0x2, 8), (const, 0x60, 8)) | (unique, 0x10000705, 8) | (register, 0x4050, 8), (const, 0x2, 8), (const, 0x60, 8) | inferred |
| 218 | 0x669cb0 | (unique, 0x1000070d, 8) = ptrsub((unique, 0x10000705, 8), (const, 0x8, 8)) | (unique, 0x1000070d, 8) | (unique, 0x10000705, 8), (const, 0x8, 8) | inferred |
| 219 | 0x669cb0 | (unique, 0x10000715, 8) = ptradd((register, 0x4050, 8), (const, 0x2, 8), (const, 0x60, 8)) | (unique, 0x10000715, 8) | (register, 0x4050, 8), (const, 0x2, 8), (const, 0x60, 8) | inferred |
| 220 | 0x669cb0 | (unique, 0x1000071d, 8) = ptrsub((unique, 0x10000715, 8), (const, 0xc, 8)) | (unique, 0x1000071d, 8) | (unique, 0x10000715, 8), (const, 0xc, 8) | inferred |
| 221 | 0x669cb0 | *((unique, 0x1000071d, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x1000071d, 8), (const, 0x1, 4) | exact |
| 222 | 0x669cb4 | *((unique, 0xc000, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | exact |
| 223 | 0x669cb4 | (unique, 0x1000036d, 8) = ptradd((register, 0x4050, 8), (const, 0x2, 8), (const, 0x60, 8)) | (unique, 0x1000036d, 8) | (register, 0x4050, 8), (const, 0x2, 8), (const, 0x60, 8) | inferred |
| 224 | 0x669cb4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000036d, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x1000036d, 8), (const, 0x18, 8) | inferred |
| 225 | 0x669cb8 | branch((ram, 0x669da8, 1)) |  | (ram, 0x669da8, 1) | inferred |
| 226 | 0x669cc4 | *((unique, 0xc000, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4) | exact |
| 227 | 0x669cc4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 228 | 0x669ccc | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 229 | 0x669ccc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x11c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x11c, 8) | inferred |
| 230 | 0x669cd0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 231 | 0x669cd0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 232 | 0x669cd4 | (register, 0x5000, 8) = copy((const, 0x100000001, 8)) | (register, 0x5000, 8) | (const, 0x100000001, 8) | inferred |
| 233 | 0x669cdc | *((unique, 0x10000395, 8)) = (const, 0x43, 4) |  | (const, 0x1b1, 4), (unique, 0x10000395, 8), (const, 0x43, 4) | exact |
| 234 | 0x669cdc | (unique, 0x10000395, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000395, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 235 | 0x669ce0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 236 | 0x669ce0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 237 | 0x669ce4 | *((unique, 0x10000725, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000725, 8), (const, 0x0, 4) | exact |
| 238 | 0x669ce4 | *((unique, 0x10000735, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x10000735, 8), (const, 0x1, 4) | exact |
| 239 | 0x669ce4 | (unique, 0x10000725, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x10000725, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 240 | 0x669ce4 | (unique, 0x1000072d, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1000072d, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 241 | 0x669ce4 | *((unique, 0x1000072d, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000072d, 8), (const, 0x0, 4) | exact |
| 242 | 0x669ce4 | (unique, 0x10000735, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x10000735, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 243 | 0x669ce4 | (unique, 0x1000073d, 8) = ptrsub((register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0x1000073d, 8) | (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 244 | 0x669ce4 | *((unique, 0x1000073d, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x1000073d, 8), (const, 0x1, 4) | exact |
| 245 | 0x669ce8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 246 | 0x669ce8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 247 | 0x669cf0 | *((unique, 0x100003c5, 8)) = (const, 0x4d, 4) |  | (const, 0x1b1, 4), (unique, 0x100003c5, 8), (const, 0x4d, 4) | exact |
| 248 | 0x669cf0 | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 249 | 0x669cf0 | (unique, 0x100003c5, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100003c5, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 250 | 0x669cf4 | *((unique, 0x1000074d, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000074d, 8), (const, 0x0, 4) | exact |
| 251 | 0x669cf4 | *((unique, 0x1000076d, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x1000076d, 8), (const, 0x1, 4) | exact |
| 252 | 0x669cf4 | (unique, 0x10000745, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x10000745, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 253 | 0x669cf4 | (unique, 0x1000074d, 8) = ptrsub((unique, 0x10000745, 8), (const, 0x10, 8)) | (unique, 0x1000074d, 8) | (unique, 0x10000745, 8), (const, 0x10, 8) | inferred |
| 254 | 0x669cf4 | (unique, 0x10000755, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x10000755, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 255 | 0x669cf4 | (unique, 0x1000075d, 8) = ptrsub((unique, 0x10000755, 8), (const, 0x14, 8)) | (unique, 0x1000075d, 8) | (unique, 0x10000755, 8), (const, 0x14, 8) | inferred |
| 256 | 0x669cf4 | *((unique, 0x1000075d, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000075d, 8), (const, 0x0, 4) | exact |
| 257 | 0x669cf4 | (unique, 0x10000765, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x10000765, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 258 | 0x669cf4 | (unique, 0x1000076d, 8) = ptrsub((unique, 0x10000765, 8), (const, 0x8, 8)) | (unique, 0x1000076d, 8) | (unique, 0x10000765, 8), (const, 0x8, 8) | inferred |
| 259 | 0x669cf4 | (unique, 0x10000775, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x10000775, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 260 | 0x669cf4 | (unique, 0x1000077d, 8) = ptrsub((unique, 0x10000775, 8), (const, 0xc, 8)) | (unique, 0x1000077d, 8) | (unique, 0x10000775, 8), (const, 0xc, 8) | inferred |
| 261 | 0x669cf4 | *((unique, 0x1000077d, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x1000077d, 8), (const, 0x1, 4) | exact |
| 262 | 0x669cf8 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 263 | 0x669cf8 | (unique, 0x100003ed, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x100003ed, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 264 | 0x669cf8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003ed, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x100003ed, 8), (const, 0x18, 8) | inferred |
| 265 | 0x669cfc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 266 | 0x669cfc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 267 | 0x669d04 | *((unique, 0x1000040d, 8)) = (const, 0x59, 4) |  | (const, 0x1b1, 4), (unique, 0x1000040d, 8), (const, 0x59, 4) | exact |
| 268 | 0x669d04 | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x60, 8) | inferred |
| 269 | 0x669d04 | (unique, 0x1000040d, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000040d, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 270 | 0x669d08 | *((unique, 0x1000078d, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000078d, 8), (const, 0x0, 4) | exact |
| 271 | 0x669d08 | *((unique, 0x100007ad, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x100007ad, 8), (const, 0x1, 4) | exact |
| 272 | 0x669d08 | (unique, 0x10000785, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x60, 8)) | (unique, 0x10000785, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x60, 8) | inferred |
| 273 | 0x669d08 | (unique, 0x1000078d, 8) = ptrsub((unique, 0x10000785, 8), (const, 0x10, 8)) | (unique, 0x1000078d, 8) | (unique, 0x10000785, 8), (const, 0x10, 8) | inferred |
| 274 | 0x669d08 | (unique, 0x10000795, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x60, 8)) | (unique, 0x10000795, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x60, 8) | inferred |
| 275 | 0x669d08 | (unique, 0x1000079d, 8) = ptrsub((unique, 0x10000795, 8), (const, 0x14, 8)) | (unique, 0x1000079d, 8) | (unique, 0x10000795, 8), (const, 0x14, 8) | inferred |
| 276 | 0x669d08 | *((unique, 0x1000079d, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000079d, 8), (const, 0x0, 4) | exact |
| 277 | 0x669d08 | (unique, 0x100007a5, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x60, 8)) | (unique, 0x100007a5, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x60, 8) | inferred |
| 278 | 0x669d08 | (unique, 0x100007ad, 8) = ptrsub((unique, 0x100007a5, 8), (const, 0x8, 8)) | (unique, 0x100007ad, 8) | (unique, 0x100007a5, 8), (const, 0x8, 8) | inferred |
| 279 | 0x669d08 | (unique, 0x100007b5, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x60, 8)) | (unique, 0x100007b5, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x60, 8) | inferred |
| 280 | 0x669d08 | (unique, 0x100007bd, 8) = ptrsub((unique, 0x100007b5, 8), (const, 0xc, 8)) | (unique, 0x100007bd, 8) | (unique, 0x100007b5, 8), (const, 0xc, 8) | inferred |
| 281 | 0x669d08 | *((unique, 0x100007bd, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x100007bd, 8), (const, 0x1, 4) | exact |
| 282 | 0x669d0c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 283 | 0x669d0c | (unique, 0x10000435, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x60, 8)) | (unique, 0x10000435, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x60, 8) | inferred |
| 284 | 0x669d0c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000435, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x10000435, 8), (const, 0x18, 8) | inferred |
| 285 | 0x669d10 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 286 | 0x669d10 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 287 | 0x669d14 | (register, 0x4048, 4) = copy((const, 0x4b, 4)) | (register, 0x4048, 4) | (const, 0x4b, 4) | inferred |
| 288 | 0x669d18 | branch((ram, 0x669d98, 1)) |  | (ram, 0x669d98, 1) | inferred |
| 289 | 0x669d1c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000044d, 8) | exact |
| 290 | 0x669d1c | (unique, 0x1000044d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000044d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 291 | 0x669d28 | *((unique, 0xc000, 8)) = (const, 0xa, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xa, 4) | exact |
| 292 | 0x669d28 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 293 | 0x669d2c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000455, 8) | exact |
| 294 | 0x669d2c | (unique, 0x10000455, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000455, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 295 | 0x669d34 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x100005b5, 8) | exact |
| 296 | 0x669d34 | (unique, 0x100005b5, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100005b5, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 297 | 0x669d3c | (register, 0x4008, 8)((unique, 0x100008bd, 8)) |  | (register, 0x4008, 8), (unique, 0x100008bd, 8) | inferred |
| 298 | 0x669d3c | return  |  | (const, 0x1, 4) | inferred |
| 299 | 0x669d3c | (unique, 0x100008bd, 8) = cast((register, 0x4000, 8)) | (unique, 0x100008bd, 8) | (register, 0x4000, 8) | inferred |
| 300 | 0x669d44 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 301 | 0x669d44 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 302 | 0x669d48 | (register, 0x5000, 8) = copy((const, 0x200000002, 8)) | (register, 0x5000, 8) | (const, 0x200000002, 8) | inferred |
| 303 | 0x669d50 | (register, 0x4048, 4) = copy((const, 0x4, 4)) | (register, 0x4048, 4) | (const, 0x4, 4) | inferred |
| 304 | 0x669d54 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 305 | 0x669d54 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x11c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x11c, 8) | inferred |
| 306 | 0x669d58 | *((unique, 0xc000, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4) | exact |
| 307 | 0x669d58 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 308 | 0x669d5c | *((unique, 0x10000475, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x10000475, 8), (const, 0x1, 4) | exact |
| 309 | 0x669d5c | (unique, 0x10000475, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000475, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 310 | 0x669d60 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 311 | 0x669d60 | (unique, 0xc000, 8) = ptrsub((register, 0x4050, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x18, 8) | inferred |
| 312 | 0x669d64 | *((unique, 0x100007c5, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100007c5, 8), (const, 0x0, 4) | exact |
| 313 | 0x669d64 | *((unique, 0x100007d5, 8)) = (const, 0x2, 4) |  | (const, 0x1b1, 4), (unique, 0x100007d5, 8), (const, 0x2, 4) | exact |
| 314 | 0x669d64 | (unique, 0x100007c5, 8) = ptrsub((register, 0x4050, 8), (const, 0x10, 8)) | (unique, 0x100007c5, 8) | (register, 0x4050, 8), (const, 0x10, 8) | inferred |
| 315 | 0x669d64 | (unique, 0x100007cd, 8) = ptrsub((register, 0x4050, 8), (const, 0x14, 8)) | (unique, 0x100007cd, 8) | (register, 0x4050, 8), (const, 0x14, 8) | inferred |
| 316 | 0x669d64 | *((unique, 0x100007cd, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100007cd, 8), (const, 0x0, 4) | exact |
| 317 | 0x669d64 | (unique, 0x100007d5, 8) = ptrsub((register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0x100007d5, 8) | (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 318 | 0x669d64 | (unique, 0x100007dd, 8) = ptrsub((register, 0x4050, 8), (const, 0xc, 8)) | (unique, 0x100007dd, 8) | (register, 0x4050, 8), (const, 0xc, 8) | inferred |
| 319 | 0x669d64 | *((unique, 0x100007dd, 8)) = (const, 0x2, 4) |  | (const, 0x1b1, 4), (unique, 0x100007dd, 8), (const, 0x2, 4) | exact |
| 320 | 0x669d68 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 321 | 0x669d68 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 322 | 0x669d74 | *((unique, 0x100004a5, 8)) = (const, 0x2, 4) |  | (const, 0x1b1, 4), (unique, 0x100004a5, 8), (const, 0x2, 4) | exact |
| 323 | 0x669d74 | (unique, 0xc000, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 324 | 0x669d74 | (unique, 0x100004a5, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100004a5, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 325 | 0x669d78 | *((unique, 0x100007ed, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x100007ed, 8), (const, 0x1, 4) | exact |
| 326 | 0x669d78 | *((unique, 0x1000080d, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x1000080d, 8), (const, 0x1, 4) | exact |
| 327 | 0x669d78 | (unique, 0x100007e5, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x100007e5, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 328 | 0x669d78 | (unique, 0x100007ed, 8) = ptrsub((unique, 0x100007e5, 8), (const, 0x10, 8)) | (unique, 0x100007ed, 8) | (unique, 0x100007e5, 8), (const, 0x10, 8) | inferred |
| 329 | 0x669d78 | (unique, 0x100007f5, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x100007f5, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 330 | 0x669d78 | (unique, 0x100007fd, 8) = ptrsub((unique, 0x100007f5, 8), (const, 0x14, 8)) | (unique, 0x100007fd, 8) | (unique, 0x100007f5, 8), (const, 0x14, 8) | inferred |
| 331 | 0x669d78 | *((unique, 0x100007fd, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x100007fd, 8), (const, 0x1, 4) | exact |
| 332 | 0x669d78 | (unique, 0x10000805, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x10000805, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 333 | 0x669d78 | (unique, 0x1000080d, 8) = ptrsub((unique, 0x10000805, 8), (const, 0x8, 8)) | (unique, 0x1000080d, 8) | (unique, 0x10000805, 8), (const, 0x8, 8) | inferred |
| 334 | 0x669d78 | (unique, 0x10000815, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x10000815, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 335 | 0x669d78 | (unique, 0x1000081d, 8) = ptrsub((unique, 0x10000815, 8), (const, 0xc, 8)) | (unique, 0x1000081d, 8) | (unique, 0x10000815, 8), (const, 0xc, 8) | inferred |
| 336 | 0x669d78 | *((unique, 0x1000081d, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x1000081d, 8), (const, 0x1, 4) | exact |
| 337 | 0x669d7c | *((unique, 0xc000, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | exact |
| 338 | 0x669d7c | (unique, 0x100004cd, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x100004cd, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 339 | 0x669d7c | (unique, 0xc000, 8) = ptrsub((unique, 0x100004cd, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x100004cd, 8), (const, 0x18, 8) | inferred |
| 340 | 0x669d80 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 341 | 0x669d80 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 342 | 0x669d88 | *((unique, 0x100004ed, 8)) = (const, 0x3, 4) |  | (const, 0x1b1, 4), (unique, 0x100004ed, 8), (const, 0x3, 4) | exact |
| 343 | 0x669d88 | (unique, 0xc000, 8) = ptradd((register, 0x4050, 8), (const, 0x2, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x2, 8), (const, 0x60, 8) | inferred |
| 344 | 0x669d88 | (unique, 0x100004ed, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100004ed, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 345 | 0x669d8c | *((unique, 0x1000082d, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x1000082d, 8), (const, 0x1, 4) | exact |
| 346 | 0x669d8c | *((unique, 0x1000084d, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x1000084d, 8), (const, 0x1, 4) | exact |
| 347 | 0x669d8c | (unique, 0x10000825, 8) = ptradd((register, 0x4050, 8), (const, 0x2, 8), (const, 0x60, 8)) | (unique, 0x10000825, 8) | (register, 0x4050, 8), (const, 0x2, 8), (const, 0x60, 8) | inferred |
| 348 | 0x669d8c | (unique, 0x1000082d, 8) = ptrsub((unique, 0x10000825, 8), (const, 0x10, 8)) | (unique, 0x1000082d, 8) | (unique, 0x10000825, 8), (const, 0x10, 8) | inferred |
| 349 | 0x669d8c | (unique, 0x10000835, 8) = ptradd((register, 0x4050, 8), (const, 0x2, 8), (const, 0x60, 8)) | (unique, 0x10000835, 8) | (register, 0x4050, 8), (const, 0x2, 8), (const, 0x60, 8) | inferred |
| 350 | 0x669d8c | (unique, 0x1000083d, 8) = ptrsub((unique, 0x10000835, 8), (const, 0x14, 8)) | (unique, 0x1000083d, 8) | (unique, 0x10000835, 8), (const, 0x14, 8) | inferred |
| 351 | 0x669d8c | *((unique, 0x1000083d, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x1000083d, 8), (const, 0x1, 4) | exact |
| 352 | 0x669d8c | (unique, 0x10000845, 8) = ptradd((register, 0x4050, 8), (const, 0x2, 8), (const, 0x60, 8)) | (unique, 0x10000845, 8) | (register, 0x4050, 8), (const, 0x2, 8), (const, 0x60, 8) | inferred |
| 353 | 0x669d8c | (unique, 0x1000084d, 8) = ptrsub((unique, 0x10000845, 8), (const, 0x8, 8)) | (unique, 0x1000084d, 8) | (unique, 0x10000845, 8), (const, 0x8, 8) | inferred |
| 354 | 0x669d8c | (unique, 0x10000855, 8) = ptradd((register, 0x4050, 8), (const, 0x2, 8), (const, 0x60, 8)) | (unique, 0x10000855, 8) | (register, 0x4050, 8), (const, 0x2, 8), (const, 0x60, 8) | inferred |
| 355 | 0x669d8c | (unique, 0x1000085d, 8) = ptrsub((unique, 0x10000855, 8), (const, 0xc, 8)) | (unique, 0x1000085d, 8) | (unique, 0x10000855, 8), (const, 0xc, 8) | inferred |
| 356 | 0x669d8c | *((unique, 0x1000085d, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x1000085d, 8), (const, 0x1, 4) | exact |
| 357 | 0x669d90 | *((unique, 0xc000, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | exact |
| 358 | 0x669d90 | (unique, 0x10000515, 8) = ptradd((register, 0x4050, 8), (const, 0x2, 8), (const, 0x60, 8)) | (unique, 0x10000515, 8) | (register, 0x4050, 8), (const, 0x2, 8), (const, 0x60, 8) | inferred |
| 359 | 0x669d90 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000515, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x10000515, 8), (const, 0x18, 8) | inferred |
| 360 | 0x669d94 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 361 | 0x669d94 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 362 | 0x669d98 | *((unique, 0x10000535, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (unique, 0x10000535, 8), (register, 0x4048, 4) | exact |
| 363 | 0x669d98 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 364 | 0x669d98 | (register, 0x5000, 8) = phi((register, 0x5000, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5000, 8) | inferred |
| 365 | 0x669d98 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 366 | 0x669d98 | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x60, 8) | inferred |
| 367 | 0x669d98 | (unique, 0x10000535, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000535, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 368 | 0x669da0 | *((unique, 0x1000086d, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000086d, 8), (const, 0x0, 4) | exact |
| 369 | 0x669da0 | *((unique, 0x1000088d, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000088d, 8), (register, 0x5000, 4) | exact |
| 370 | 0x669da0 | (unique, 0x10000865, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x60, 8)) | (unique, 0x10000865, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x60, 8) | inferred |
| 371 | 0x669da0 | (unique, 0x1000086d, 8) = ptrsub((unique, 0x10000865, 8), (const, 0x10, 8)) | (unique, 0x1000086d, 8) | (unique, 0x10000865, 8), (const, 0x10, 8) | inferred |
| 372 | 0x669da0 | (unique, 0x10000875, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x60, 8)) | (unique, 0x10000875, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x60, 8) | inferred |
| 373 | 0x669da0 | (unique, 0x1000087d, 8) = ptrsub((unique, 0x10000875, 8), (const, 0x14, 8)) | (unique, 0x1000087d, 8) | (unique, 0x10000875, 8), (const, 0x14, 8) | inferred |
| 374 | 0x669da0 | *((unique, 0x1000087d, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000087d, 8), (const, 0x0, 4) | exact |
| 375 | 0x669da0 | (register, 0x5000, 4) = subpiece((register, 0x5000, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 8), (const, 0x0, 4) | inferred |
| 376 | 0x669da0 | (register, 0x5004, 4) = subpiece((unique, 0x100008a5, 8), (const, 0x0, 4)) | (register, 0x5004, 4) | (unique, 0x100008a5, 8), (const, 0x0, 4) | inferred |
| 377 | 0x669da0 | (unique, 0x10000885, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x60, 8)) | (unique, 0x10000885, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x60, 8) | inferred |
| 378 | 0x669da0 | (unique, 0x1000088d, 8) = ptrsub((unique, 0x10000885, 8), (const, 0x8, 8)) | (unique, 0x1000088d, 8) | (unique, 0x10000885, 8), (const, 0x8, 8) | inferred |
| 379 | 0x669da0 | (unique, 0x10000895, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x60, 8)) | (unique, 0x10000895, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x60, 8) | inferred |
| 380 | 0x669da0 | (unique, 0x1000089d, 8) = ptrsub((unique, 0x10000895, 8), (const, 0xc, 8)) | (unique, 0x1000089d, 8) | (unique, 0x10000895, 8), (const, 0xc, 8) | inferred |
| 381 | 0x669da0 | *((unique, 0x1000089d, 8)) = (register, 0x5004, 4) |  | (const, 0x1b1, 4), (unique, 0x1000089d, 8), (register, 0x5004, 4) | exact |
| 382 | 0x669da0 | (unique, 0x100008a5, 8) = int_right((unique, 0x100008c5, 8), (const, 0x20, 4)) | (unique, 0x100008a5, 8) | (unique, 0x100008c5, 8), (const, 0x20, 4) | inferred |
| 383 | 0x669da0 | (unique, 0x100008c5, 8) = cast((register, 0x5000, 8)) | (unique, 0x100008c5, 8) | (register, 0x5000, 8) | inferred |
| 384 | 0x669da4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 385 | 0x669da4 | (unique, 0x1000055d, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x60, 8)) | (unique, 0x1000055d, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x60, 8) | inferred |
| 386 | 0x669da4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000055d, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x1000055d, 8), (const, 0x18, 8) | inferred |
| 387 | 0x669db0 | return  |  | (const, 0x0, 8) | inferred |
| 388 | 0x669db0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x669ae4\n0x669b00"]
    BB1["Block 1\n0x669b04\n0x669b28"]
    BB2["Block 2\n0x669b2c\n0x669b54"]
    BB3["Block 3\n0x669d1c\n0x669d3c"]
    BB4["Block 4\n0x669d40\n0x669d94"]
    BB5["Block 5\n0x669cbc\n0x669d18"]
    BB6["Block 6\n0x669d98\n0x669da4"]
    BB7["Block 7\n0x669c68\n0x669cb8"]
    BB8["Block 8\n0x669c10\n0x669c64"]
    BB9["Block 9\n0x669be8\n0x669c0c"]
    BB10["Block 10\n0x669b58\n0x669b68"]
    BB11["Block 11\n0x669b6c\n0x669ba8"]
    BB12["Block 12\n0x669da8\n0x669db0"]
    BB13["Block 13\n0x669bac\n0x669bb8"]
    BB14["Block 14\n0x669bbc\n0x669be0"]
    BB15["Block 15\n0x669da8\n0x669db0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"switch case"| BB10
    BB2 -->|"switch case"| BB9
    BB2 -->|"switch case"| BB8
    BB2 -->|"switch case"| BB7
    BB2 -->|"switch case"| BB5
    BB2 -->|"switch case"| BB4
    BB2 -->|"switch case"| BB3
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB15
    BB7 -->|"fallthrough"| BB15
    BB8 -->|"fallthrough"| BB15
    BB9 -->|"fallthrough"| BB15
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB15
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x669ae4 | 0x669b00 | 0 | 2 |
| 1 | 0x669b04 | 0x669b28 | 1 | 1 |
| 2 | 0x669b2c | 0x669b54 | 2 | 7 |
| 3 | 0x669d1c | 0x669d3c | 1 | 0 |
| 4 | 0x669d40 | 0x669d94 | 1 | 1 |
| 5 | 0x669cbc | 0x669d18 | 1 | 1 |
| 6 | 0x669d98 | 0x669da4 | 2 | 1 |
| 7 | 0x669c68 | 0x669cb8 | 1 | 1 |
| 8 | 0x669c10 | 0x669c64 | 1 | 1 |
| 9 | 0x669be8 | 0x669c0c | 1 | 1 |
| 10 | 0x669b58 | 0x669b68 | 1 | 2 |
| 11 | 0x669b6c | 0x669ba8 | 1 | 2 |
| 12 | 0x669da8 | 0x669db0 | 1 | 0 |
| 13 | 0x669bac | 0x669bb8 | 2 | 1 |
| 14 | 0x669bbc | 0x669be0 | 2 | 2 |
| 15 | 0x669da8 | 0x669db0 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x669ae4\n0x669b03"]
    BB1["Block 1\n0x669b04\n0x669b2b"]
    BB2["Block 2\n0x669b2c\n0x669b3f"]
    BB3["Block 3\n0x669b40\n0x669b53"]
    BB4["Block 4\n0x669b54\n0x669b57"]
    BB5["Block 5\n0x669b58\n0x669b6b"]
    BB6["Block 6\n0x669b6c\n0x669bab"]
    BB7["Block 7\n0x669bac\n0x669bbb"]
    BB8["Block 8\n0x669bbc\n0x669be3"]
    BB9["Block 9\n0x669be4\n0x669be7"]
    BB10["Block 10\n0x669be8\n0x669c0f"]
    BB11["Block 11\n0x669c10\n0x669c67"]
    BB12["Block 12\n0x669c68\n0x669cbb"]
    BB13["Block 13\n0x669cbc\n0x669d1b"]
    BB14["Block 14\n0x669d1c\n0x669d3f"]
    BB15["Block 15\n0x669d40\n0x669d97"]
    BB16["Block 16\n0x669d98\n0x669da7"]
    BB17["Block 17\n0x669da8\n0x669db3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB14
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"COMPUTED JUMP"| BB5
    BB4 -->|"COMPUTED JUMP"| BB10
    BB4 -->|"COMPUTED JUMP"| BB11
    BB4 -->|"COMPUTED JUMP"| BB12
    BB4 -->|"COMPUTED JUMP"| BB13
    BB4 -->|"COMPUTED JUMP"| BB15
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB17
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB17
    BB10 -->|"UNCONDITIONAL JUMP"| BB17
    BB11 -->|"UNCONDITIONAL JUMP"| BB17
    BB12 -->|"UNCONDITIONAL JUMP"| BB17
    BB13 -->|"UNCONDITIONAL JUMP"| BB16
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x669ae4 | 0x669b03 | 8 |
| 1 | 0x669b04 | 0x669b2b | 10 |
| 2 | 0x669b2c | 0x669b3f | 5 |
| 3 | 0x669b40 | 0x669b53 | 5 |
| 4 | 0x669b54 | 0x669b57 | 1 |
| 5 | 0x669b58 | 0x669b6b | 5 |
| 6 | 0x669b6c | 0x669bab | 16 |
| 7 | 0x669bac | 0x669bbb | 4 |
| 8 | 0x669bbc | 0x669be3 | 10 |
| 9 | 0x669be4 | 0x669be7 | 1 |
| 10 | 0x669be8 | 0x669c0f | 10 |
| 11 | 0x669c10 | 0x669c67 | 22 |
| 12 | 0x669c68 | 0x669cbb | 21 |
| 13 | 0x669cbc | 0x669d1b | 24 |
| 14 | 0x669d1c | 0x669d3f | 9 |
| 15 | 0x669d40 | 0x669d97 | 22 |
| 16 | 0x669d98 | 0x669da7 | 4 |
| 17 | 0x669da8 | 0x669db3 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 2 | 6 |
| 2 | 7 |
| 2 | 8 |
| 2 | 9 |
| 2 | 10 |
| 10 | 11 |
| 10 | 13 |
| 13 | 14 |
| 2 | 15 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 2 | — | 7 | 0..6 | 10, 9, 8, 7, 5, 4, 3 | out_edges=7 |
| jump_table_candidate | 2 | 0x669b54 | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | cinfo | typedef j_compress_ptr jpeg_compress_... |
| parameter | colorspace | J_COLOR_SPACE |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100008ad, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100008cd, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x100008f5, 8) |
| global_write | addr: (unique, 0x100008fd, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100001cd, 8) |
| global_write | addr: (unique, 0x100005c5, 8) |
| global_write | addr: (unique, 0x100005d5, 8) |
| global_write | addr: (unique, 0x100005cd, 8) |
| global_write | addr: (unique, 0x100005dd, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000205, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100005e5, 8) |
| global_write | addr: (unique, 0x100005f5, 8) |
| global_write | addr: (unique, 0x100005ed, 8) |

## Call Graph

```mermaid
flowchart LR
    jpeg_set_colorspace["jpeg_set_colorspace"]
    jpeg_set_colorspace_caller["jpeg_set_colorspace"]
    jpeg_set_colorspace_caller --> jpeg_set_colorspace
    None_callee[""]
    jpeg_set_colorspace --->|"indirect"| None_callee
    None_callee[""]
    jpeg_set_colorspace --->|"indirect"| None_callee
    None_callee[""]
    jpeg_set_colorspace --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `jpeg_set_colorspace` | `—` | `0x322820` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x669b28` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x669b9c` | Yes | No |  |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x669d3c` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9424c0` | — | — | DATA | No | Yes |
| `0x32282c` | jpeg_set_colorspace | — | COMPUTED_CALL | Yes | Yes |
| `0x87b988` | — | — | INDIRECTION | No | Yes |
| `0x8dd6f0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | jpeg_set_colorspace | — | WRITE | Yes | Yes |
