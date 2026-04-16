# Function: `jpeg_copy_critical_parameters`

| Property | Value |
| -------- | ----- |
| **Address** | `0x66aaf4` |
| **Signature** | `void jpeg_copy_critical_parameters(j_decompress_ptr srcinfo, j_compress_ptr dstinfo)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 181 |
| **Body Range** | `0x66aaf4` .. `0x66adc7` |

## Function Metadata

**Comment:**

JCTRANS.C:63
DWARF DIE: c6ce93
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x66aaf4
 * Signature: void jpeg_copy_critical_parameters(j_decompress_ptr srcinfo, j_compress_ptr dstinfo)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: jpeg_set_defaults @ 0x32be30 | (global)
 * CALLEE: jpeg_set_colorspace @ 0x322820 | (global)
 * CALLEE: jpeg_alloc_quant_table @ 0x32fbd0 | (global)
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * TYPE: jpeg_component_info * | jpeg_component_info
 * TYPE: typedef j_compress_ptr jpeg_compress_struct * | typedef j_compress_ptr jpeg_compress_struct
 * TYPE: long | long
 * TYPE: uint | uint
 * TYPE: JQUANT_TBL * | JQUANT_TBL
 * TYPE: typedef j_decompress_ptr jpeg_decompress_struct * | typedef j_decompress_ptr jpeg_decompress_struct
 * TYPE: int | int
 */

/* JCTRANS.C:63
   DWARF DIE: c6ce93
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void jpeg_copy_critical_parameters(j_decompress_ptr srcinfo,j_compress_ptr dstinfo)

{
  uint uVar1;
  JQUANT_TBL *pJVar2;
  JQUANT_TBL *pJVar3;
  int iVar4;
  jpeg_component_info *pjVar5;
  jpeg_component_info *pjVar6;
  long lVar7;
  
                    /* Unresolved local var: int ci@[???]
                       Unresolved local var: jpeg_component_info * outcomp@[???]
                       Unresolved local var: jpeg_component_info * incomp@[???]
                       Unresolved local var: int tblno@[???]
                       Unresolved local var: JQUANT_TBL * c_quant@[???]
                       Unresolved local var: JQUANT_TBL * slot_quant@[???]
                       Unresolved local var: JQUANT_TBL * * qtblptr@[???]
                       Unresolved local var: int coefi@[???] */
  if (dstinfo->global_state != 100) {
    dstinfo->err->msg_code = 0x14;
    (dstinfo->err->msg_parm).i[0] = dstinfo->global_state;
    (*dstinfo->err->error_exit)((j_common_ptr)dstinfo);
  }
  dstinfo->image_width = srcinfo->image_width;
  dstinfo->image_height = srcinfo->image_height;
  dstinfo->input_components = srcinfo->num_components;
  dstinfo->in_color_space = srcinfo->jpeg_color_space;
  jpeg_set_defaults(dstinfo);
  jpeg_set_colorspace(dstinfo,srcinfo->jpeg_color_space);
  dstinfo->data_precision = srcinfo->data_precision;
  dstinfo->CCIR601_sampling = srcinfo->CCIR601_sampling;
  pJVar3 = srcinfo->quant_tbl_ptrs[0];
  if (pJVar3 != (JQUANT_TBL *)0x0) {
    pJVar2 = dstinfo->quant_tbl_ptrs[0];
    if (pJVar2 == (JQUANT_TBL *)0x0) {
      pJVar2 = jpeg_alloc_quant_table((j_common_ptr)dstinfo);
      dstinfo->quant_tbl_ptrs[0] = pJVar2;
      pJVar3 = srcinfo->quant_tbl_ptrs[0];
    }
    memcpy(pJVar2,pJVar3,0x80);
    dstinfo->quant_tbl_ptrs[0]->sent_table = '\0';
  }
  pJVar3 = srcinfo->quant_tbl_ptrs[1];
  if (pJVar3 != (JQUANT_TBL *)0x0) {
    pJVar2 = dstinfo->quant_tbl_ptrs[1];
    if (pJVar2 == (JQUANT_TBL *)0x0) {
      pJVar2 = jpeg_alloc_quant_table((j_common_ptr)dstinfo);
      dstinfo->quant_tbl_ptrs[1] = pJVar2;
      pJVar3 = srcinfo->quant_tbl_ptrs[1];
    }
    memcpy(pJVar2,pJVar3,0x80);
    dstinfo->quant_tbl_ptrs[1]->sent_table = '\0';
  }
  pJVar3 = srcinfo->quant_tbl_ptrs[2];
  if (pJVar3 != (JQUANT_TBL *)0x0) {
    pJVar2 = dstinfo->quant_tbl_ptrs[2];
    if (pJVar2 == (JQUANT_TBL *)0x0) {
      pJVar2 = jpeg_alloc_quant_table((j_common_ptr)dstinfo);
      dstinfo->quant_tbl_ptrs[2] = pJVar2;
      pJVar3 = srcinfo->quant_tbl_ptrs[2];
    }
    memcpy(pJVar2,pJVar3,0x80);
    dstinfo->quant_tbl_ptrs[2]->sent_table = '\0';
  }
  pJVar3 = srcinfo->quant_tbl_ptrs[3];
  if (pJVar3 != (JQUANT_TBL *)0x0) {
    pJVar2 = dstinfo->quant_tbl_ptrs[3];
    if (pJVar2 == (JQUANT_TBL *)0x0) {
      pJVar2 = jpeg_alloc_quant_table((j_common_ptr)dstinfo);
      dstinfo->quant_tbl_ptrs[3] = pJVar2;
      pJVar3 = srcinfo->quant_tbl_ptrs[3];
    }
    memcpy(pJVar2,pJVar3,0x80);
    dstinfo->quant_tbl_ptrs[3]->sent_table = '\0';
  }
  iVar4 = srcinfo->num_components;
  dstinfo->num_components = iVar4;
  if (3 < iVar4 - 1U) {
    dstinfo->err->msg_code = 0x1a;
    (dstinfo->err->msg_parm).i[0] = dstinfo->num_components;
    (dstinfo->err->msg_parm).i[1] = 4;
    (*dstinfo->err->error_exit)((j_common_ptr)dstinfo);
    if (dstinfo->num_components < 1) goto LAB_0066ad74;
  }
  pjVar5 = dstinfo->comp_info;
  pjVar6 = srcinfo->comp_info;
  iVar4 = 0;
  do {
    pjVar5->component_id = pjVar6->component_id;
    pjVar5->h_samp_factor = pjVar6->h_samp_factor;
    pjVar5->v_samp_factor = pjVar6->v_samp_factor;
    uVar1 = pjVar6->quant_tbl_no;
    pjVar5->quant_tbl_no = uVar1;
    if ((3 < uVar1) || (pJVar3 = srcinfo->quant_tbl_ptrs[(int)uVar1], pJVar3 == (JQUANT_TBL *)0x0))
    {
      dstinfo->err->msg_code = 0x34;
      (dstinfo->err->msg_parm).i[0] = uVar1;
      (*dstinfo->err->error_exit)((j_common_ptr)dstinfo);
      pJVar3 = srcinfo->quant_tbl_ptrs[(int)uVar1];
    }
    pJVar2 = pjVar6->quant_table;
    if (pJVar2 != (JQUANT_TBL *)0x0) {
      lVar7 = 0;
      do {
        if (*(short *)((long)pJVar2->quantval + lVar7) != *(short *)((long)pJVar3->quantval + lVar7)
           ) {
          dstinfo->err->msg_code = 0x2c;
          (dstinfo->err->msg_parm).i[0] = uVar1;
          (*dstinfo->err->error_exit)((j_common_ptr)dstinfo);
        }
        lVar7 = lVar7 + 2;
      } while (lVar7 != 0x80);
    }
    iVar4 = iVar4 + 1;
    pjVar6 = pjVar6 + 1;
    pjVar5 = pjVar5 + 1;
  } while (iVar4 < dstinfo->num_components);
LAB_0066ad74:
  if (srcinfo->saw_JFIF_marker != '\0') {
    if (srcinfo->JFIF_major_version == '\x01') {
      dstinfo->JFIF_major_version = '\x01';
      dstinfo->JFIF_minor_version = srcinfo->JFIF_minor_version;
    }
    dstinfo->density_unit = srcinfo->density_unit;
    dstinfo->X_density = srcinfo->X_density;
    dstinfo->Y_density = srcinfo->Y_density;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x66ab14` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x66ab14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x66ab1c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x64, 4)` | Integer inequality comparison (!=) |
| 3 | `0x66ab20` | **CBRANCH** | `` | `(ram, 0x66ab4c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x66ab24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000bd, 8)` | Load value from memory address |
| 5 | `0x66ab24` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x66ab30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x14, 4)` | Store value to memory address |
| 7 | `0x66ab30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x66ab34` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x66ab34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x66ab38` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100000cd, 8)` | Load value from memory address |
| 11 | `0x66ab38` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x66ab3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004ed, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 13 | `0x66ab3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x66ab3c` | **PTRSUB** | `(unique, 0x100004ed, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 15 | `0x66ab40` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d5, 8)` | Load value from memory address |
| 16 | `0x66ab40` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x66ab44` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100003f5, 8)` | Load value from memory address |
| 18 | `0x66ab44` | **PTRSUB** | `(unique, 0x100003f5, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x66ab48` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x100004f5, 8)` | Indirect (virtual/computed) function call |
| 20 | `0x66ab48` | **CAST** | `(unique, 0x100004f5, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 21 | `0x66ab4c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 22 | `0x66ab4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x66ab54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 24 | `0x66ab54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x66ab58` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 26 | `0x66ab58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x66ab5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 28 | `0x66ab5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x66ab60` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 30 | `0x66ab60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x66ab64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 32 | `0x66ab64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x66ab68` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 34 | `0x66ab68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x66ab6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 36 | `0x66ab6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x66ab70` | **CALL** | `` | `(ram, 0x32be30, 8), (register, 0x4008, 8)` | Direct function call |
| 38 | `0x66ab74` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 39 | `0x66ab74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x66ab7c` | **CALL** | `` | `(ram, 0x322820, 8), (register, 0x4008, 8), (unique, 0x48f00, 4)` | Direct function call |
| 41 | `0x66ab80` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 42 | `0x66ab80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x66ab84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 44 | `0x66ab84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x66ab88` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 46 | `0x66ab88` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x16a, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x66ab8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 48 | `0x66ab8c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x103, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x66ab90` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 50 | `0x66ab90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x66ab94` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 52 | `0x66ab94` | **CBRANCH** | `` | `(ram, 0x66abc0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 53 | `0x66ab98` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x66ab98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x66ab9c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 56 | `0x66ab9c` | **CBRANCH** | `` | `(ram, 0x66abb0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 57 | `0x66aba4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fbd0, 8), (unique, 0x100004fd, 8)` | Direct function call |
| 58 | `0x66aba4` | **CAST** | `(unique, 0x100004fd, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 59 | `0x66aba8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 60 | `0x66aba8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x66abac` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 62 | `0x66abac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x66abb0` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x66abb0` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x66abb4` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 66 | `0x66abb8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 67 | `0x66abb8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x66abbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 69 | `0x66abbc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x66abc0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 71 | `0x66abc0` | **PTRSUB** | `(unique, 0x10000175, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x66abc0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000175, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x66abc4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 74 | `0x66abc4` | **CBRANCH** | `` | `(ram, 0x66abf0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 75 | `0x66abc8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 76 | `0x66abc8` | **PTRSUB** | `(unique, 0x10000185, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x66abc8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000185, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x66abcc` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 79 | `0x66abcc` | **CBRANCH** | `` | `(ram, 0x66abe0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 80 | `0x66abd4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fbd0, 8), (unique, 0x10000505, 8)` | Direct function call |
| 81 | `0x66abd4` | **CAST** | `(unique, 0x10000505, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 82 | `0x66abd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 83 | `0x66abd8` | **PTRSUB** | `(unique, 0x10000195, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x66abd8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000195, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x66abdc` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 86 | `0x66abdc` | **PTRSUB** | `(unique, 0x100001a5, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x66abdc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001a5, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x66abe0` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x66abe0` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x66abe4` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 91 | `0x66abe8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 92 | `0x66abe8` | **PTRSUB** | `(unique, 0x100001b5, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x66abe8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001b5, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x66abec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 95 | `0x66abec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x66abf0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 97 | `0x66abf0` | **PTRSUB** | `(unique, 0x100001cd, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x66abf0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001cd, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x66abf4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 100 | `0x66abf4` | **CBRANCH** | `` | `(ram, 0x66ac20, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 101 | `0x66abf8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 102 | `0x66abf8` | **PTRSUB** | `(unique, 0x100001dd, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x66abf8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001dd, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x66abfc` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 105 | `0x66abfc` | **CBRANCH** | `` | `(ram, 0x66ac10, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 106 | `0x66ac04` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fbd0, 8), (unique, 0x1000050d, 8)` | Direct function call |
| 107 | `0x66ac04` | **CAST** | `(unique, 0x1000050d, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 108 | `0x66ac08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 109 | `0x66ac08` | **PTRSUB** | `(unique, 0x100001ed, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x66ac08` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001ed, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x66ac0c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 112 | `0x66ac0c` | **PTRSUB** | `(unique, 0x100001fd, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x66ac0c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001fd, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x66ac10` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x66ac10` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x66ac14` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 117 | `0x66ac18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 118 | `0x66ac18` | **PTRSUB** | `(unique, 0x1000020d, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x66ac18` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000020d, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x66ac1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 121 | `0x66ac1c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x66ac20` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 123 | `0x66ac20` | **PTRSUB** | `(unique, 0x10000225, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x66ac20` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000225, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x66ac24` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 126 | `0x66ac24` | **CBRANCH** | `` | `(ram, 0x66ac50, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 127 | `0x66ac28` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 128 | `0x66ac28` | **PTRSUB** | `(unique, 0x10000235, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x66ac28` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000235, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x66ac2c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 131 | `0x66ac2c` | **CBRANCH** | `` | `(ram, 0x66ac40, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 132 | `0x66ac34` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fbd0, 8), (unique, 0x10000515, 8)` | Direct function call |
| 133 | `0x66ac34` | **CAST** | `(unique, 0x10000515, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 134 | `0x66ac38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 135 | `0x66ac38` | **PTRSUB** | `(unique, 0x10000245, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x66ac38` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000245, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x66ac3c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 138 | `0x66ac3c` | **PTRSUB** | `(unique, 0x10000255, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x66ac3c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000255, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 140 | `0x66ac40` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x66ac40` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x66ac44` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 143 | `0x66ac48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 144 | `0x66ac48` | **PTRSUB** | `(unique, 0x10000265, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x66ac48` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000265, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 146 | `0x66ac4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 147 | `0x66ac4c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x66ac50` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 149 | `0x66ac50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x66ac54` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 151 | `0x66ac5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 152 | `0x66ac5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x66ac60` | **INT_LESS** | `(unique, 0x2000, 1)` | `(const, 0x3, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 154 | `0x66ac60` | **CBRANCH** | `` | `(ram, 0x66aca4, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 155 | `0x66ac64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000028d, 8)` | Load value from memory address |
| 156 | `0x66ac64` | **PTRSUB** | `(unique, 0x1000028d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x66ac70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1a, 4)` | Store value to memory address |
| 158 | `0x66ac70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x66ac74` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 160 | `0x66ac74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x66ac78` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000029d, 8)` | Load value from memory address |
| 162 | `0x66ac78` | **PTRSUB** | `(unique, 0x1000029d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x66ac7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000051d, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 164 | `0x66ac7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x66ac7c` | **PTRSUB** | `(unique, 0x1000051d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 166 | `0x66ac80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002a5, 8)` | Load value from memory address |
| 167 | `0x66ac80` | **PTRSUB** | `(unique, 0x100002a5, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x66ac88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4)` | Store value to memory address |
| 169 | `0x66ac88` | **PTRSUB** | `(unique, 0x10000485, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x66ac88` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000525, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 171 | `0x66ac88` | **PTRSUB** | `(unique, 0x10000525, 8)` | `(unique, 0x10000485, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 172 | `0x66ac8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002ad, 8)` | Load value from memory address |
| 173 | `0x66ac8c` | **PTRSUB** | `(unique, 0x100002ad, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x66ac90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000495, 8)` | Load value from memory address |
| 175 | `0x66ac90` | **PTRSUB** | `(unique, 0x10000495, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x66ac94` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x1000052d, 8)` | Indirect (virtual/computed) function call |
| 177 | `0x66ac94` | **CAST** | `(unique, 0x1000052d, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 178 | `0x66ac98` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 179 | `0x66ac98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x66aca0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 181 | `0x66aca0` | **CBRANCH** | `` | `(ram, 0x66ad74, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 182 | `0x66aca4` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 183 | `0x66aca4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x66aca8` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 185 | `0x66aca8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x66acac` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 187 | `0x66acb4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100002cd, 8)` | Load value from memory address |
| 188 | `0x66acb4` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x66acb4` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x66acb4` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x66acb4` | **PTRSUB** | `(unique, 0x100002cd, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x66acb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002d5, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 193 | `0x66acb8` | **PTRSUB** | `(unique, 0x100002d5, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x66acbc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 195 | `0x66acbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x66acc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 197 | `0x66acc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x66acc4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 199 | `0x66acc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b8, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x66acc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 201 | `0x66acc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x66accc` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 203 | `0x66accc` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(unique, 0x10000535, 4)` | Sign-extend integer to a larger bit-width |
| 204 | `0x66accc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x66accc` | **CAST** | `(unique, 0x10000535, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 206 | `0x66acd8` | **PTRSUB** | `(unique, 0x10000315, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x66acd8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000315, 8), (register, 0x40d0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 208 | `0x66acdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x4cd00, 4)` | Store value to memory address |
| 209 | `0x66acdc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x66ace0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x3, 4), (unique, 0x4cd00, 4)` | Unsigned integer less-than (<) |
| 211 | `0x66ace0` | **CBRANCH** | `` | `(ram, 0x66acec, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 212 | `0x66ace4` | **LOAD** | `(register, 0x40d8, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 213 | `0x66ace8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 214 | `0x66ace8` | **CBRANCH** | `` | `(ram, 0x66ad14, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 215 | `0x66acec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000032d, 8)` | Load value from memory address |
| 216 | `0x66acec` | **PTRSUB** | `(unique, 0x1000032d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x66acf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x34, 4)` | Store value to memory address |
| 218 | `0x66acf8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x66acfc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000335, 8)` | Load value from memory address |
| 220 | `0x66acfc` | **PTRSUB** | `(unique, 0x10000335, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x66ad00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000539, 8), (unique, 0x4cd00, 4)` | Store value to memory address |
| 222 | `0x66ad00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x66ad00` | **PTRSUB** | `(unique, 0x10000539, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 224 | `0x66ad04` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000033d, 8)` | Load value from memory address |
| 225 | `0x66ad04` | **PTRSUB** | `(unique, 0x1000033d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x66ad08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100004b5, 8)` | Load value from memory address |
| 227 | `0x66ad08` | **PTRSUB** | `(unique, 0x100004b5, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x66ad0c` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x10000541, 8)` | Indirect (virtual/computed) function call |
| 229 | `0x66ad0c` | **CAST** | `(unique, 0x10000541, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 230 | `0x66ad10` | **LOAD** | `(register, 0x40d8, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 231 | `0x66ad14` | **LOAD** | `(register, 0x40e0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 232 | `0x66ad14` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (register, 0x40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x66ad14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x66ad18` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40e0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 235 | `0x66ad18` | **CBRANCH** | `` | `(ram, 0x66ad5c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 236 | `0x66ad1c` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 237 | `0x66ad20` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 238 | `0x66ad20` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x66ad20` | **PTRSUB** | `(unique, 0x1000034d, 8)` | `(register, 0x40e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x66ad20` | **INT_ADD** | `(unique, 0x10000551, 8)` | `(unique, 0x10000549, 8), (register, 0x40c0, 8)` | Integer addition |
| 241 | `0x66ad20` | **CAST** | `(unique, 0x10000549, 8)` | `(unique, 0x1000034d, 8)` | Type cast without changing bit representation |
| 242 | `0x66ad20` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000551, 8)` | Type cast without changing bit representation |
| 243 | `0x66ad24` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 244 | `0x66ad24` | **PTRSUB** | `(unique, 0x100004dd, 8)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x66ad24` | **INT_ADD** | `(unique, 0x10000561, 8)` | `(unique, 0x10000559, 8), (register, 0x40c0, 8)` | Integer addition |
| 246 | `0x66ad24` | **CAST** | `(unique, 0x10000559, 8)` | `(unique, 0x100004dd, 8)` | Type cast without changing bit representation |
| 247 | `0x66ad24` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000561, 8)` | Type cast without changing bit representation |
| 248 | `0x66ad28` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a900, 2), (unique, 0x4a900, 2)` | Integer inequality comparison (!=) |
| 249 | `0x66ad2c` | **CBRANCH** | `` | `(ram, 0x66ad50, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 250 | `0x66ad30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000035d, 8)` | Load value from memory address |
| 251 | `0x66ad30` | **PTRSUB** | `(unique, 0x1000035d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x66ad38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2c, 4)` | Store value to memory address |
| 253 | `0x66ad38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x66ad3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000365, 8)` | Load value from memory address |
| 255 | `0x66ad3c` | **PTRSUB** | `(unique, 0x10000365, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x66ad40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000569, 8), (unique, 0x4cd00, 4)` | Store value to memory address |
| 257 | `0x66ad40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x66ad40` | **PTRSUB** | `(unique, 0x10000569, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 259 | `0x66ad44` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000036d, 8)` | Load value from memory address |
| 260 | `0x66ad44` | **PTRSUB** | `(unique, 0x1000036d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x66ad48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100004cd, 8)` | Load value from memory address |
| 262 | `0x66ad48` | **PTRSUB** | `(unique, 0x100004cd, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x66ad4c` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x10000571, 8)` | Indirect (virtual/computed) function call |
| 264 | `0x66ad4c` | **CAST** | `(unique, 0x10000571, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 265 | `0x66ad50` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x2, 8)` | Integer addition |
| 266 | `0x66ad54` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x80, 8)` | Integer inequality comparison (!=) |
| 267 | `0x66ad58` | **CBRANCH** | `` | `(ram, 0x66ad20, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 268 | `0x66ad5c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 269 | `0x66ad5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x66ad60` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Integer addition |
| 271 | `0x66ad64` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 272 | `0x66ad68` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 273 | `0x66ad70` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 274 | `0x66ad70` | **CBRANCH** | `` | `(ram, 0x66acb4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 275 | `0x66ad74` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 276 | `0x66ad74` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x160, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x66ad78` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 278 | `0x66ad78` | **CBRANCH** | `` | `(ram, 0x66adac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 279 | `0x66ad7c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 280 | `0x66ad7c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x161, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x66ad80` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 282 | `0x66ad84` | **CBRANCH** | `` | `(ram, 0x66ad94, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 283 | `0x66ad88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 284 | `0x66ad88` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x115, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x66ad8c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 286 | `0x66ad8c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x162, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x66ad90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 288 | `0x66ad90` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x116, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x66ad94` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 290 | `0x66ad94` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x163, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x66ad98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 292 | `0x66ad98` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x117, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x66ad9c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 294 | `0x66ad9c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x66ada0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 296 | `0x66ada0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x66ada4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 298 | `0x66ada4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x166, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x66ada8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 300 | `0x66ada8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x11a, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x66adc4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SLESS | Signed integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pjVar5 | (unique, 0x23700, 8) | ? | — | 1183 | 1732 | 549 |
| pjVar5 | (register, 0x40b0, 8) | ? | — | 1183 | 1732 | 549 |
| pjVar5 | (register, 0x40b0, 8) | ? | — | 276 | 1183 | 907 |
| dstinfo | (register, 0x4008, 8) | ? | — | 101 | 1794 | 1693 |
| pjVar6 | (unique, 0x23700, 8) | ? | — | 1185 | 1731 | 546 |
| pjVar6 | (register, 0x40b8, 8) | ? | — | 1185 | 1731 | 546 |
| pjVar6 | (register, 0x40b8, 8) | ? | — | 278 | 1185 | 907 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 399 | 1187 | 788 |
| lVar7 | (register, 0x40c0, 8) | ? | — | 399 | 1776 | 1377 |
| lVar7 | (register, 0x40c0, 8) | ? | — | 357 | 1187 | 830 |
| uVar1 | (unique, 0x4cd00, 4) | ? | — | 298 | 1786 | 1488 |
| pJVar2 | (register, 0x4000, 8) | ? | — | 136 | 1005 | 869 |
| pJVar2 | (register, 0x4000, 8) | ? | — | 124 | 1005 | 881 |
| pJVar2 | (register, 0x4000, 8) | ? | — | 129 | 1005 | 876 |
| pJVar2 | (register, 0x4000, 8) | ? | — | 160 | 1003 | 843 |
| pJVar2 | (register, 0x4000, 8) | ? | — | 148 | 1003 | 855 |
| pJVar2 | (register, 0x4000, 8) | ? | — | 153 | 1003 | 850 |
| pJVar2 | (register, 0x4000, 8) | ? | — | 184 | 1001 | 817 |
| pJVar2 | (register, 0x4000, 8) | ? | — | 172 | 1001 | 829 |
| pJVar2 | (register, 0x4000, 8) | ? | — | 177 | 1001 | 824 |
| pJVar2 | (register, 0x4000, 8) | ? | — | 208 | 999 | 791 |
| pJVar2 | (register, 0x4000, 8) | ? | — | 196 | 999 | 803 |
| pJVar2 | (register, 0x4000, 8) | ? | — | 201 | 999 | 798 |
| pJVar2 | (register, 0x40e0, 8) | ? | — | 354 | 1725 | 1371 |
| pJVar3 | (register, 0x4008, 8) | ? | — | 136 | 1036 | 900 |
| pJVar3 | (register, 0x4008, 8) | ? | — | 120 | 1036 | 916 |
| pJVar3 | (register, 0x4008, 8) | ? | — | 133 | 1036 | 903 |
| pJVar3 | (register, 0x4008, 8) | ? | — | 160 | 1034 | 874 |
| pJVar3 | (register, 0x4008, 8) | ? | — | 144 | 1034 | 890 |
| pJVar3 | (register, 0x4008, 8) | ? | — | 157 | 1034 | 877 |
| pJVar3 | (register, 0x4008, 8) | ? | — | 184 | 1032 | 848 |
| pJVar3 | (register, 0x4008, 8) | ? | — | 168 | 1032 | 864 |
| pJVar3 | (register, 0x4008, 8) | ? | — | 181 | 1032 | 851 |
| pJVar3 | (register, 0x4008, 8) | ? | — | 208 | 1030 | 822 |
| pJVar3 | (register, 0x4008, 8) | ? | — | 192 | 1030 | 838 |
| pJVar3 | (register, 0x4008, 8) | ? | — | 205 | 1030 | 825 |
| pJVar3 | (register, 0x40d8, 8) | ? | — | 1200 | 1775 | 575 |
| pJVar3 | (register, 0x40d8, 8) | ? | — | 331 | 1200 | 869 |
| pJVar3 | (register, 0x40d8, 8) | ? | — | 352 | 1200 | 848 |
| srcinfo | (register, 0x4000, 8) | ? | — | 1647 | 1742 | 95 |
| iVar4 | (unique, 0x22f00, 4) | ? | — | 421 | 1242 | 821 |
| iVar4 | (unique, 0x48f00, 4) | ? | — | 216 | 231 | 15 |
| iVar4 | (register, 0x40a8, 4) | ? | — | 421 | 1242 | 821 |
| iVar4 | (register, 0x40a8, 4) | ? | — | 1241 | 1242 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| dstinfo | typedef j_compress_ptr jpeg_compress_struct * | 1 |
| srcinfo | typedef j_decompress_ptr jpeg_decompress_struct * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pjVar5 | (register, 0x40b0, 8) | 0x66acb4 | PTRSUB@0x66acb8, PTRSUB@0x66acc0, PTRSUB@0x66acc8, PTRSUB@0x66acdc, PTRADD@0x66ad68 |
| pjVar6 | (register, 0x40b8, 8) | 0x66acb4 | PTRSUB@0x66acb4, PTRSUB@0x66acbc, PTRSUB@0x66acc4, PTRSUB@0x66accc, PTRSUB@0x66ad14, PT... |
| lVar7 | (register, 0x40c0, 8) | 0x66ad20 | INT_ADD@0x66ad20, INT_ADD@0x66ad24, INT_ADD@0x66ad50 |
| pJVar2 | (register, 0x4000, 8) | 0x66abb0 | CALL@0x66abb4 |
| pJVar2 | (register, 0x4000, 8) | 0x66abe0 | CALL@0x66abe4 |
| pJVar2 | (register, 0x4000, 8) | 0x66ac10 | CALL@0x66ac14 |
| pJVar2 | (register, 0x4000, 8) | 0x66ac40 | CALL@0x66ac44 |
| pJVar3 | (register, 0x4008, 8) | 0x66abb0 | CALL@0x66abb4 |
| pJVar3 | (register, 0x4008, 8) | 0x66abe0 | CALL@0x66abe4 |
| pJVar3 | (register, 0x4008, 8) | 0x66ac10 | CALL@0x66ac14 |
| pJVar3 | (register, 0x4008, 8) | 0x66ac40 | CALL@0x66ac44 |
| pJVar3 | (register, 0x40d8, 8) | 0x66ad14 | PTRSUB@0x66ad24 |
| iVar4 | (register, 0x40a8, 4) | 0x66acb4 | INT_ADD@0x66ad60 |

### SSA Def-Use Graph

Nodes: 44 | Edges: 193

## Decompiler AST

Nodes: 640 | Edges: 639

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x66aaf4 | — |
| block_1 | BlockNode | B1 | 0x66ab24 | — |
| block_2 | BlockNode | B2 | 0x66ab4c | — |
| block_3 | BlockNode | B3 | 0x66ab98 | — |
| block_4 | BlockNode | B4 | 0x66aba0 | — |
| block_5 | BlockNode | B5 | 0x66abb0 | — |
| block_6 | BlockNode | B6 | 0x66abc0 | — |
| block_7 | BlockNode | B7 | 0x66abc8 | — |
| block_8 | BlockNode | B8 | 0x66abd0 | — |
| block_9 | BlockNode | B9 | 0x66abe0 | — |
| block_10 | BlockNode | B10 | 0x66abf0 | — |
| block_11 | BlockNode | B11 | 0x66abf8 | — |
| block_12 | BlockNode | B12 | 0x66ac00 | — |
| block_13 | BlockNode | B13 | 0x66ac10 | — |
| block_14 | BlockNode | B14 | 0x66ac20 | — |
| block_15 | BlockNode | B15 | 0x66ac28 | — |
| block_16 | BlockNode | B16 | 0x66ac30 | — |
| block_17 | BlockNode | B17 | 0x66ac40 | — |
| block_18 | BlockNode | B18 | 0x66ac50 | — |
| block_19 | BlockNode | B19 | 0x66ac64 | — |
| block_20 | BlockNode | B20 | 0x66aca4 | — |
| block_21 | BlockNode | B21 | 0x66acb4 | — |
| block_22 | BlockNode | B22 | 0x66ace4 | — |
| block_23 | BlockNode | B23 | 0x66acec | — |
| block_24 | BlockNode | B24 | 0x66ad14 | — |
| block_25 | BlockNode | B25 | 0x66ad1c | — |
| block_26 | BlockNode | B26 | 0x66ad20 | — |
| block_27 | BlockNode | B27 | 0x66ad30 | — |
| block_28 | BlockNode | B28 | 0x66ad50 | — |
| block_29 | BlockNode | B29 | 0x66ad5c | — |
| block_30 | BlockNode | B30 | 0x66ad74 | — |
| block_31 | BlockNode | B31 | 0x66ad7c | — |
| block_32 | BlockNode | B32 | 0x66ad88 | — |
| block_33 | BlockNode | B33 | 0x66ad94 | — |
| block_34 | BlockNode | B34 | 0x66adac | — |
| stmt_0 | StmtNode | load | 0x66ab14 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x66ab14 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x24, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x66ab1c | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x64, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x66ab20 | 3 |
| expr_7 | ExprNode | None (ram, 0x66ab4c, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | load | 0x66ab24 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000bd, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x66ab24 | 5 |
| expr_11 | ExprNode | (unique, 0x100000bd, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | store | 0x66ab30 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x14, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x66ab30 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_16 | StmtNode | load | 0x66ab34 | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x66ab34 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x24, 8) | — | — |
| stmt_20 | StmtNode | load | 0x66ab38 | 10 |
| expr_21 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100000cd, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x66ab38 | 11 |
| expr_23 | ExprNode | (unique, 0x100000cd, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | store | 0x66ab3c | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004ed, 8), (unique, 0x48f00, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x66ab3c | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x2c, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x66ab3c | 14 |
| expr_29 | ExprNode | (unique, 0x100004ed, 8) (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | load | 0x66ab40 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000d5, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x66ab40 | 16 |
| expr_33 | ExprNode | (unique, 0x100000d5, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | load | 0x66ab44 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100003f5, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x66ab44 | 18 |
| expr_37 | ExprNode | (unique, 0x100003f5, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | call | 0x66ab48 | 19 |
| expr_39 | ExprNode | None (register, 0x4040, 8), (unique, 0x100004f5, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x66ab48 | 20 |
| expr_41 | ExprNode | (unique, 0x100004f5, 8) (register, 0x4008, 8) | — | — |
| stmt_42 | StmtNode | load | 0x66ab4c | 21 |
| expr_43 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x66ab4c | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_46 | StmtNode | store | 0x66ab54 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x66ab54 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_50 | StmtNode | load | 0x66ab58 | 25 |
| expr_51 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x66ab58 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_54 | StmtNode | store | 0x66ab5c | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x66ab5c | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x34, 8) | — | — |
| stmt_58 | StmtNode | load | 0x66ab60 | 29 |
| expr_59 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x66ab60 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_62 | StmtNode | store | 0x66ab64 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x66ab64 | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x38, 8) | — | — |
| stmt_66 | StmtNode | load | 0x66ab68 | 33 |
| expr_67 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x66ab68 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_70 | StmtNode | store | 0x66ab6c | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x66ab6c | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x3c, 8) | — | — |
| stmt_74 | StmtNode | call | 0x66ab70 | 37 |
| expr_75 | ExprNode | None (ram, 0x32be30, 8), (register, 0x4008, 8) | — | — |
| stmt_76 | StmtNode | load | 0x66ab74 | 38 |
| expr_77 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x66ab74 | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_80 | StmtNode | call | 0x66ab7c | 40 |
| expr_81 | ExprNode | None (ram, 0x322820, 8), (register, 0x4008, 8), (unique, 0x48f00, 4) | — | — |
| stmt_82 | StmtNode | load | 0x66ab80 | 41 |
| expr_83 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x66ab80 | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x118, 8) | — | — |
| stmt_86 | StmtNode | store | 0x66ab84 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x66ab84 | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x48, 8) | — | — |
| stmt_90 | StmtNode | load | 0x66ab88 | 45 |
| expr_91 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x66ab88 | 46 |
| expr_93 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x16a, 8) | — | — |
| stmt_94 | StmtNode | store | 0x66ab8c | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x66ab8c | 48 |
| expr_97 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x103, 8) | — | — |
| stmt_98 | StmtNode | load | 0x66ab90 | 49 |
| expr_99 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x66ab90 | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x66ab94 | 51 |
| expr_103 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x66ab94 | 52 |
| expr_105 | ExprNode | None (ram, 0x66abc0, 1), (unique, 0x31600, 1) | — | — |
| stmt_106 | StmtNode | load | 0x66ab98 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x66ab98 | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x66ab9c | 55 |
| expr_111 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | branch | 0x66ab9c | 56 |
| expr_113 | ExprNode | None (ram, 0x66abb0, 1), (unique, 0x31400, 1) | — | — |
| stmt_114 | StmtNode | call | 0x66aba4 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 8) (ram, 0x32fbd0, 8), (unique, 0x100004fd, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x66aba4 | 58 |
| expr_117 | ExprNode | (unique, 0x100004fd, 8) (register, 0x4008, 8) | — | — |
| stmt_118 | StmtNode | store | 0x66aba8 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x66aba8 | 60 |
| expr_121 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_122 | StmtNode | load | 0x66abac | 61 |
| expr_123 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x66abac | 62 |
| expr_125 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x66abb0 | 63 |
| expr_127 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x66abb0 | 64 |
| expr_129 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_130 | StmtNode | call | 0x66abb4 | 65 |
| expr_131 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_132 | StmtNode | load | 0x66abb8 | 66 |
| expr_133 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x66abb8 | 67 |
| expr_135 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_136 | StmtNode | store | 0x66abbc | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x66abbc | 69 |
| expr_139 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x80, 8) | — | — |
| stmt_140 | StmtNode | load | 0x66abc0 | 70 |
| expr_141 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x66abc0 | 71 |
| expr_143 | ExprNode | (unique, 0x10000175, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x66abc0 | 72 |
| expr_145 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000175, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x66abc4 | 73 |
| expr_147 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | branch | 0x66abc4 | 74 |
| expr_149 | ExprNode | None (ram, 0x66abf0, 1), (unique, 0x31600, 1) | — | — |
| stmt_150 | StmtNode | load | 0x66abc8 | 75 |
| expr_151 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x66abc8 | 76 |
| expr_153 | ExprNode | (unique, 0x10000185, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x66abc8 | 77 |
| expr_155 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000185, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x66abcc | 78 |
| expr_157 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | branch | 0x66abcc | 79 |
| expr_159 | ExprNode | None (ram, 0x66abe0, 1), (unique, 0x31400, 1) | — | — |
| stmt_160 | StmtNode | call | 0x66abd4 | 80 |
| expr_161 | ExprNode | (register, 0x4000, 8) (ram, 0x32fbd0, 8), (unique, 0x10000505, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x66abd4 | 81 |
| expr_163 | ExprNode | (unique, 0x10000505, 8) (register, 0x4008, 8) | — | — |
| stmt_164 | StmtNode | store | 0x66abd8 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x66abd8 | 83 |
| expr_167 | ExprNode | (unique, 0x10000195, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x66abd8 | 84 |
| expr_169 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000195, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_170 | StmtNode | load | 0x66abdc | 85 |
| expr_171 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x66abdc | 86 |
| expr_173 | ExprNode | (unique, 0x100001a5, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x66abdc | 87 |
| expr_175 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001a5, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x66abe0 | 88 |
| expr_177 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x66abe0 | 89 |
| expr_179 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_180 | StmtNode | call | 0x66abe4 | 90 |
| expr_181 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_182 | StmtNode | load | 0x66abe8 | 91 |
| expr_183 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x66abe8 | 92 |
| expr_185 | ExprNode | (unique, 0x100001b5, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x66abe8 | 93 |
| expr_187 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001b5, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_188 | StmtNode | store | 0x66abec | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x66abec | 95 |
| expr_191 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x80, 8) | — | — |
| stmt_192 | StmtNode | load | 0x66abf0 | 96 |
| expr_193 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x66abf0 | 97 |
| expr_195 | ExprNode | (unique, 0x100001cd, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x66abf0 | 98 |
| expr_197 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001cd, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x66abf4 | 99 |
| expr_199 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | branch | 0x66abf4 | 100 |
| expr_201 | ExprNode | None (ram, 0x66ac20, 1), (unique, 0x31600, 1) | — | — |
| stmt_202 | StmtNode | load | 0x66abf8 | 101 |
| expr_203 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x66abf8 | 102 |
| expr_205 | ExprNode | (unique, 0x100001dd, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x66abf8 | 103 |
| expr_207 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001dd, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x66abfc | 104 |
| expr_209 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | branch | 0x66abfc | 105 |
| expr_211 | ExprNode | None (ram, 0x66ac10, 1), (unique, 0x31400, 1) | — | — |
| stmt_212 | StmtNode | call | 0x66ac04 | 106 |
| expr_213 | ExprNode | (register, 0x4000, 8) (ram, 0x32fbd0, 8), (unique, 0x1000050d, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x66ac04 | 107 |
| expr_215 | ExprNode | (unique, 0x1000050d, 8) (register, 0x4008, 8) | — | — |
| stmt_216 | StmtNode | store | 0x66ac08 | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x66ac08 | 109 |
| expr_219 | ExprNode | (unique, 0x100001ed, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x66ac08 | 110 |
| expr_221 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001ed, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_222 | StmtNode | load | 0x66ac0c | 111 |
| expr_223 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x66ac0c | 112 |
| expr_225 | ExprNode | (unique, 0x100001fd, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x66ac0c | 113 |
| expr_227 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001fd, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x66ac10 | 114 |
| expr_229 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x66ac10 | 115 |
| expr_231 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_232 | StmtNode | call | 0x66ac14 | 116 |
| expr_233 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_234 | StmtNode | load | 0x66ac18 | 117 |
| expr_235 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x66ac18 | 118 |
| expr_237 | ExprNode | (unique, 0x1000020d, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x66ac18 | 119 |
| expr_239 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000020d, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_240 | StmtNode | store | 0x66ac1c | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x66ac1c | 121 |
| expr_243 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x80, 8) | — | — |
| stmt_244 | StmtNode | load | 0x66ac20 | 122 |
| expr_245 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x66ac20 | 123 |
| expr_247 | ExprNode | (unique, 0x10000225, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x66ac20 | 124 |
| expr_249 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000225, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x66ac24 | 125 |
| expr_251 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | branch | 0x66ac24 | 126 |
| expr_253 | ExprNode | None (ram, 0x66ac50, 1), (unique, 0x31600, 1) | — | — |
| stmt_254 | StmtNode | load | 0x66ac28 | 127 |
| expr_255 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x66ac28 | 128 |
| expr_257 | ExprNode | (unique, 0x10000235, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x66ac28 | 129 |
| expr_259 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000235, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x66ac2c | 130 |
| expr_261 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | branch | 0x66ac2c | 131 |
| expr_263 | ExprNode | None (ram, 0x66ac40, 1), (unique, 0x31400, 1) | — | — |
| stmt_264 | StmtNode | call | 0x66ac34 | 132 |
| expr_265 | ExprNode | (register, 0x4000, 8) (ram, 0x32fbd0, 8), (unique, 0x10000515, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x66ac34 | 133 |
| expr_267 | ExprNode | (unique, 0x10000515, 8) (register, 0x4008, 8) | — | — |
| stmt_268 | StmtNode | store | 0x66ac38 | 134 |
| expr_269 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x66ac38 | 135 |
| expr_271 | ExprNode | (unique, 0x10000245, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x66ac38 | 136 |
| expr_273 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000245, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_274 | StmtNode | load | 0x66ac3c | 137 |
| expr_275 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x66ac3c | 138 |
| expr_277 | ExprNode | (unique, 0x10000255, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x66ac3c | 139 |
| expr_279 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000255, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x66ac40 | 140 |
| expr_281 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x66ac40 | 141 |
| expr_283 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_284 | StmtNode | call | 0x66ac44 | 142 |
| expr_285 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_286 | StmtNode | load | 0x66ac48 | 143 |
| expr_287 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x66ac48 | 144 |
| expr_289 | ExprNode | (unique, 0x10000265, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x66ac48 | 145 |
| expr_291 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000265, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_292 | StmtNode | store | 0x66ac4c | 146 |
| expr_293 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x66ac4c | 147 |
| expr_295 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x80, 8) | — | — |
| stmt_296 | StmtNode | load | 0x66ac50 | 148 |
| expr_297 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x66ac50 | 149 |
| expr_299 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x66ac54 | 150 |
| expr_301 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_302 | StmtNode | store | 0x66ac5c | 151 |
| expr_303 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x66ac5c | 152 |
| expr_305 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x4c, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x66ac60 | 153 |
| expr_307 | ExprNode | (unique, 0x2000, 1) (const, 0x3, 4), (unique, 0x78c00, 4) | — | — |
| stmt_308 | StmtNode | branch | 0x66ac60 | 154 |
| expr_309 | ExprNode | None (ram, 0x66aca4, 1), (unique, 0x2000, 1) | — | — |
| stmt_310 | StmtNode | load | 0x66ac64 | 155 |
| expr_311 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000028d, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x66ac64 | 156 |
| expr_313 | ExprNode | (unique, 0x1000028d, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | store | 0x66ac70 | 157 |
| expr_315 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1a, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x66ac70 | 158 |
| expr_317 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_318 | StmtNode | load | 0x66ac74 | 159 |
| expr_319 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x66ac74 | 160 |
| expr_321 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x4c, 8) | — | — |
| stmt_322 | StmtNode | load | 0x66ac78 | 161 |
| expr_323 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000029d, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x66ac78 | 162 |
| expr_325 | ExprNode | (unique, 0x1000029d, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | store | 0x66ac7c | 163 |
| expr_327 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000051d, 8), (unique, 0x48f00, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x66ac7c | 164 |
| expr_329 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x2c, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x66ac7c | 165 |
| expr_331 | ExprNode | (unique, 0x1000051d, 8) (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_332 | StmtNode | load | 0x66ac80 | 166 |
| expr_333 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002a5, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x66ac80 | 167 |
| expr_335 | ExprNode | (unique, 0x100002a5, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | store | 0x66ac88 | 168 |
| expr_337 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x66ac88 | 169 |
| expr_339 | ExprNode | (unique, 0x10000485, 8) (register, 0x4040, 8), (const, 0x2c, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x66ac88 | 170 |
| expr_341 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000525, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x66ac88 | 171 |
| expr_343 | ExprNode | (unique, 0x10000525, 8) (unique, 0x10000485, 8), (const, 0x0, 4) | — | — |
| stmt_344 | StmtNode | load | 0x66ac8c | 172 |
| expr_345 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002ad, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x66ac8c | 173 |
| expr_347 | ExprNode | (unique, 0x100002ad, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | load | 0x66ac90 | 174 |
| expr_349 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000495, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x66ac90 | 175 |
| expr_351 | ExprNode | (unique, 0x10000495, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | call | 0x66ac94 | 176 |
| expr_353 | ExprNode | None (register, 0x4040, 8), (unique, 0x1000052d, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x66ac94 | 177 |
| expr_355 | ExprNode | (unique, 0x1000052d, 8) (register, 0x4008, 8) | — | — |
| stmt_356 | StmtNode | load | 0x66ac98 | 178 |
| expr_357 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x66ac98 | 179 |
| expr_359 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x4c, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x66aca0 | 180 |
| expr_361 | ExprNode | (unique, 0x2400, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_362 | StmtNode | branch | 0x66aca0 | 181 |
| expr_363 | ExprNode | None (ram, 0x66ad74, 1), (unique, 0x2400, 1) | — | — |
| stmt_364 | StmtNode | load | 0x66aca4 | 182 |
| expr_365 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x66aca4 | 183 |
| expr_367 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x58, 8) | — | — |
| stmt_368 | StmtNode | load | 0x66aca8 | 184 |
| expr_369 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x66aca8 | 185 |
| expr_371 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x120, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x66acac | 186 |
| expr_373 | ExprNode | (register, 0x40a8, 4) (const, 0x0, 4) | — | — |
| stmt_374 | StmtNode | load | 0x66acb4 | 187 |
| expr_375 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100002cd, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x66acb4 | 188 |
| expr_377 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x66acb4 | 189 |
| expr_379 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x66acb4 | 190 |
| expr_381 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x66acb4 | 191 |
| expr_383 | ExprNode | (unique, 0x100002cd, 8) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | store | 0x66acb8 | 192 |
| expr_385 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002d5, 8), (unique, 0x48f00, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x66acb8 | 193 |
| expr_387 | ExprNode | (unique, 0x100002d5, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | load | 0x66acbc | 194 |
| expr_389 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x66acbc | 195 |
| expr_391 | ExprNode | (unique, 0xc000, 8) (register, 0x40b8, 8), (const, 0x8, 8) | — | — |
| stmt_392 | StmtNode | store | 0x66acc0 | 196 |
| expr_393 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x66acc0 | 197 |
| expr_395 | ExprNode | (unique, 0xc000, 8) (register, 0x40b0, 8), (const, 0x8, 8) | — | — |
| stmt_396 | StmtNode | load | 0x66acc4 | 198 |
| expr_397 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x66acc4 | 199 |
| expr_399 | ExprNode | (unique, 0xc000, 8) (register, 0x40b8, 8), (const, 0xc, 8) | — | — |
| stmt_400 | StmtNode | store | 0x66acc8 | 200 |
| expr_401 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x66acc8 | 201 |
| expr_403 | ExprNode | (unique, 0xc000, 8) (register, 0x40b0, 8), (const, 0xc, 8) | — | — |
| stmt_404 | StmtNode | load | 0x66accc | 202 |
| expr_405 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x66accc | 203 |
| expr_407 | ExprNode | (register, 0x40d0, 8) (unique, 0x10000535, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x66accc | 204 |
| expr_409 | ExprNode | (unique, 0xc000, 8) (register, 0x40b8, 8), (const, 0x10, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x66accc | 205 |
| expr_411 | ExprNode | (unique, 0x10000535, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x66acd8 | 206 |
| expr_413 | ExprNode | (unique, 0x10000315, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x66acd8 | 207 |
| expr_415 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000315, 8), (register, 0x40d0, 8), (const, ... | — | — |
| stmt_416 | StmtNode | store | 0x66acdc | 208 |
| expr_417 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x4cd00, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x66acdc | 209 |
| expr_419 | ExprNode | (unique, 0xc000, 8) (register, 0x40b0, 8), (const, 0x10, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x66ace0 | 210 |
| expr_421 | ExprNode | (unique, 0x1d00, 1) (const, 0x3, 4), (unique, 0x4cd00, 4) | — | — |
| stmt_422 | StmtNode | branch | 0x66ace0 | 211 |
| expr_423 | ExprNode | None (ram, 0x66acec, 1), (unique, 0x1d00, 1) | — | — |
| stmt_424 | StmtNode | load | 0x66ace4 | 212 |
| expr_425 | ExprNode | (register, 0x40d8, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x66ace8 | 213 |
| expr_427 | ExprNode | (unique, 0x31400, 1) (register, 0x40d8, 8), (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | branch | 0x66ace8 | 214 |
| expr_429 | ExprNode | None (ram, 0x66ad14, 1), (unique, 0x31400, 1) | — | — |
| stmt_430 | StmtNode | load | 0x66acec | 215 |
| expr_431 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000032d, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x66acec | 216 |
| expr_433 | ExprNode | (unique, 0x1000032d, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_434 | StmtNode | store | 0x66acf8 | 217 |
| expr_435 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x34, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x66acf8 | 218 |
| expr_437 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_438 | StmtNode | load | 0x66acfc | 219 |
| expr_439 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000335, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x66acfc | 220 |
| expr_441 | ExprNode | (unique, 0x10000335, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_442 | StmtNode | store | 0x66ad00 | 221 |
| expr_443 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000539, 8), (unique, 0x4cd00, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x66ad00 | 222 |
| expr_445 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x2c, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x66ad00 | 223 |
| expr_447 | ExprNode | (unique, 0x10000539, 8) (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_448 | StmtNode | load | 0x66ad04 | 224 |
| expr_449 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000033d, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x66ad04 | 225 |
| expr_451 | ExprNode | (unique, 0x1000033d, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_452 | StmtNode | load | 0x66ad08 | 226 |
| expr_453 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100004b5, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x66ad08 | 227 |
| expr_455 | ExprNode | (unique, 0x100004b5, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_456 | StmtNode | call | 0x66ad0c | 228 |
| expr_457 | ExprNode | None (register, 0x4040, 8), (unique, 0x10000541, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x66ad0c | 229 |
| expr_459 | ExprNode | (unique, 0x10000541, 8) (register, 0x4008, 8) | — | — |
| stmt_460 | StmtNode | load | 0x66ad10 | 230 |
| expr_461 | ExprNode | (register, 0x40d8, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_462 | StmtNode | load | 0x66ad14 | 231 |
| expr_463 | ExprNode | (register, 0x40e0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x66ab14 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x66ab14 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x24, 8) | inferred |
| 2 | 0x66ab1c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x64, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x64, 4) | inferred |
| 3 | 0x66ab20 | if ((register, 0x108, 1)) goto (ram, 0x66ab4c, 1) |  | (ram, 0x66ab4c, 1), (register, 0x108, 1) | inferred |
| 4 | 0x66ab24 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000bd, 8) | exact |
| 5 | 0x66ab24 | (unique, 0x100000bd, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000bd, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 6 | 0x66ab30 | *((unique, 0xc000, 8)) = (const, 0x14, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x14, 4) | exact |
| 7 | 0x66ab30 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 8 | 0x66ab34 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x66ab34 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x24, 8) | inferred |
| 10 | 0x66ab38 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100000cd, 8) | exact |
| 11 | 0x66ab38 | (unique, 0x100000cd, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000cd, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 12 | 0x66ab3c | *((unique, 0x100004ed, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100004ed, 8), (unique, 0x48f00, 4) | exact |
| 13 | 0x66ab3c | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x2c, 8) | inferred |
| 14 | 0x66ab3c | (unique, 0x100004ed, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 4)) | (unique, 0x100004ed, 8) | (unique, 0xc000, 8), (const, 0x0, 4) | inferred |
| 15 | 0x66ab40 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000d5, 8) | exact |
| 16 | 0x66ab40 | (unique, 0x100000d5, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000d5, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 17 | 0x66ab44 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100003f5, 8) | exact |
| 18 | 0x66ab44 | (unique, 0x100003f5, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003f5, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 19 | 0x66ab48 | (register, 0x4040, 8)((unique, 0x100004f5, 8)) |  | (register, 0x4040, 8), (unique, 0x100004f5, 8) | inferred |
| 20 | 0x66ab48 | (unique, 0x100004f5, 8) = cast((register, 0x4008, 8)) | (unique, 0x100004f5, 8) | (register, 0x4008, 8) | inferred |
| 21 | 0x66ab4c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 22 | 0x66ab4c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 23 | 0x66ab54 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 24 | 0x66ab54 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 25 | 0x66ab58 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 26 | 0x66ab58 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 27 | 0x66ab5c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 28 | 0x66ab5c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x34, 8) | inferred |
| 29 | 0x66ab60 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 30 | 0x66ab60 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 31 | 0x66ab64 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 32 | 0x66ab64 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x38, 8) | inferred |
| 33 | 0x66ab68 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 34 | 0x66ab68 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 35 | 0x66ab6c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 36 | 0x66ab6c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x3c, 8) | inferred |
| 37 | 0x66ab70 | (ram, 0x32be30, 8)((register, 0x4008, 8)) |  | (ram, 0x32be30, 8), (register, 0x4008, 8) | inferred |
| 38 | 0x66ab74 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 39 | 0x66ab74 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 40 | 0x66ab7c | (ram, 0x322820, 8)((register, 0x4008, 8), (unique, 0x48f00, 4)) |  | (ram, 0x322820, 8), (register, 0x4008, 8), (unique, 0x48f00, 4) | inferred |
| 41 | 0x66ab80 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 42 | 0x66ab80 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 43 | 0x66ab84 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 44 | 0x66ab84 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x48, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x48, 8) | inferred |
| 45 | 0x66ab88 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 46 | 0x66ab88 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x16a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x16a, 8) | inferred |
| 47 | 0x66ab8c | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 48 | 0x66ab8c | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x103, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x103, 8) | inferred |
| 49 | 0x66ab90 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 50 | 0x66ab90 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 51 | 0x66ab94 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 52 | 0x66ab94 | if ((unique, 0x31600, 1)) goto (ram, 0x66abc0, 1) |  | (ram, 0x66abc0, 1), (unique, 0x31600, 1) | inferred |
| 53 | 0x66ab98 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x66ab98 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 55 | 0x66ab9c | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 56 | 0x66ab9c | if ((unique, 0x31400, 1)) goto (ram, 0x66abb0, 1) |  | (ram, 0x66abb0, 1), (unique, 0x31400, 1) | inferred |
| 57 | 0x66aba4 | (register, 0x4000, 8) = (ram, 0x32fbd0, 8)((unique, 0x100004fd, 8)) | (register, 0x4000, 8) | (ram, 0x32fbd0, 8), (unique, 0x100004fd, 8) | inferred |
| 58 | 0x66aba4 | (unique, 0x100004fd, 8) = cast((register, 0x4008, 8)) | (unique, 0x100004fd, 8) | (register, 0x4008, 8) | inferred |
| 59 | 0x66aba8 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 60 | 0x66aba8 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 61 | 0x66abac | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 62 | 0x66abac | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 63 | 0x66abb0 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 64 | 0x66abb0 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 65 | 0x66abb4 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x80, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 66 | 0x66abb8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 67 | 0x66abb8 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 68 | 0x66abbc | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 69 | 0x66abbc | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x80, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x80, 8) | inferred |
| 70 | 0x66abc0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 71 | 0x66abc0 | (unique, 0x10000175, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0x10000175, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 72 | 0x66abc0 | (unique, 0xc200, 8) = ptradd((unique, 0x10000175, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000175, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 73 | 0x66abc4 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 74 | 0x66abc4 | if ((unique, 0x31600, 1)) goto (ram, 0x66abf0, 1) |  | (ram, 0x66abf0, 1), (unique, 0x31600, 1) | inferred |
| 75 | 0x66abc8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 76 | 0x66abc8 | (unique, 0x10000185, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x10000185, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 77 | 0x66abc8 | (unique, 0xc200, 8) = ptradd((unique, 0x10000185, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000185, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 78 | 0x66abcc | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 79 | 0x66abcc | if ((unique, 0x31400, 1)) goto (ram, 0x66abe0, 1) |  | (ram, 0x66abe0, 1), (unique, 0x31400, 1) | inferred |
| 80 | 0x66abd4 | (register, 0x4000, 8) = (ram, 0x32fbd0, 8)((unique, 0x10000505, 8)) | (register, 0x4000, 8) | (ram, 0x32fbd0, 8), (unique, 0x10000505, 8) | inferred |
| 81 | 0x66abd4 | (unique, 0x10000505, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000505, 8) | (register, 0x4008, 8) | inferred |
| 82 | 0x66abd8 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 83 | 0x66abd8 | (unique, 0x10000195, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x10000195, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 84 | 0x66abd8 | (unique, 0xc200, 8) = ptradd((unique, 0x10000195, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000195, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 85 | 0x66abdc | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 86 | 0x66abdc | (unique, 0x100001a5, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0x100001a5, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 87 | 0x66abdc | (unique, 0xc200, 8) = ptradd((unique, 0x100001a5, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001a5, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 88 | 0x66abe0 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 89 | 0x66abe0 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 90 | 0x66abe4 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x80, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 91 | 0x66abe8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 92 | 0x66abe8 | (unique, 0x100001b5, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x100001b5, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 93 | 0x66abe8 | (unique, 0xc200, 8) = ptradd((unique, 0x100001b5, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001b5, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 94 | 0x66abec | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 95 | 0x66abec | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x80, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x80, 8) | inferred |
| 96 | 0x66abf0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 97 | 0x66abf0 | (unique, 0x100001cd, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0x100001cd, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 98 | 0x66abf0 | (unique, 0xc200, 8) = ptradd((unique, 0x100001cd, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001cd, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 99 | 0x66abf4 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 100 | 0x66abf4 | if ((unique, 0x31600, 1)) goto (ram, 0x66ac20, 1) |  | (ram, 0x66ac20, 1), (unique, 0x31600, 1) | inferred |
| 101 | 0x66abf8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 102 | 0x66abf8 | (unique, 0x100001dd, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x100001dd, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 103 | 0x66abf8 | (unique, 0xc200, 8) = ptradd((unique, 0x100001dd, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001dd, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 104 | 0x66abfc | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 105 | 0x66abfc | if ((unique, 0x31400, 1)) goto (ram, 0x66ac10, 1) |  | (ram, 0x66ac10, 1), (unique, 0x31400, 1) | inferred |
| 106 | 0x66ac04 | (register, 0x4000, 8) = (ram, 0x32fbd0, 8)((unique, 0x1000050d, 8)) | (register, 0x4000, 8) | (ram, 0x32fbd0, 8), (unique, 0x1000050d, 8) | inferred |
| 107 | 0x66ac04 | (unique, 0x1000050d, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000050d, 8) | (register, 0x4008, 8) | inferred |
| 108 | 0x66ac08 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 109 | 0x66ac08 | (unique, 0x100001ed, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x100001ed, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 110 | 0x66ac08 | (unique, 0xc200, 8) = ptradd((unique, 0x100001ed, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001ed, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 111 | 0x66ac0c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 112 | 0x66ac0c | (unique, 0x100001fd, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0x100001fd, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 113 | 0x66ac0c | (unique, 0xc200, 8) = ptradd((unique, 0x100001fd, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001fd, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 114 | 0x66ac10 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 115 | 0x66ac10 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 116 | 0x66ac14 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x80, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 117 | 0x66ac18 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 118 | 0x66ac18 | (unique, 0x1000020d, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x1000020d, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 119 | 0x66ac18 | (unique, 0xc200, 8) = ptradd((unique, 0x1000020d, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000020d, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 120 | 0x66ac1c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 121 | 0x66ac1c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x80, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x80, 8) | inferred |
| 122 | 0x66ac20 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 123 | 0x66ac20 | (unique, 0x10000225, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0x10000225, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 124 | 0x66ac20 | (unique, 0xc200, 8) = ptradd((unique, 0x10000225, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000225, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 125 | 0x66ac24 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 126 | 0x66ac24 | if ((unique, 0x31600, 1)) goto (ram, 0x66ac50, 1) |  | (ram, 0x66ac50, 1), (unique, 0x31600, 1) | inferred |
| 127 | 0x66ac28 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 128 | 0x66ac28 | (unique, 0x10000235, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x10000235, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 129 | 0x66ac28 | (unique, 0xc200, 8) = ptradd((unique, 0x10000235, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000235, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 130 | 0x66ac2c | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 131 | 0x66ac2c | if ((unique, 0x31400, 1)) goto (ram, 0x66ac40, 1) |  | (ram, 0x66ac40, 1), (unique, 0x31400, 1) | inferred |
| 132 | 0x66ac34 | (register, 0x4000, 8) = (ram, 0x32fbd0, 8)((unique, 0x10000515, 8)) | (register, 0x4000, 8) | (ram, 0x32fbd0, 8), (unique, 0x10000515, 8) | inferred |
| 133 | 0x66ac34 | (unique, 0x10000515, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000515, 8) | (register, 0x4008, 8) | inferred |
| 134 | 0x66ac38 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 135 | 0x66ac38 | (unique, 0x10000245, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x10000245, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 136 | 0x66ac38 | (unique, 0xc200, 8) = ptradd((unique, 0x10000245, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000245, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 137 | 0x66ac3c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 138 | 0x66ac3c | (unique, 0x10000255, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0x10000255, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 139 | 0x66ac3c | (unique, 0xc200, 8) = ptradd((unique, 0x10000255, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000255, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 140 | 0x66ac40 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 141 | 0x66ac40 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 142 | 0x66ac44 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x80, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 143 | 0x66ac48 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 144 | 0x66ac48 | (unique, 0x10000265, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x10000265, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 145 | 0x66ac48 | (unique, 0xc200, 8) = ptradd((unique, 0x10000265, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000265, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 146 | 0x66ac4c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 147 | 0x66ac4c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x80, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x80, 8) | inferred |
| 148 | 0x66ac50 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 149 | 0x66ac50 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 150 | 0x66ac54 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 151 | 0x66ac5c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 152 | 0x66ac5c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4c, 8) | inferred |
| 153 | 0x66ac60 | (unique, 0x2000, 1) = int_less((const, 0x3, 4), (unique, 0x78c00, 4)) | (unique, 0x2000, 1) | (const, 0x3, 4), (unique, 0x78c00, 4) | inferred |
| 154 | 0x66ac60 | if ((unique, 0x2000, 1)) goto (ram, 0x66aca4, 1) |  | (ram, 0x66aca4, 1), (unique, 0x2000, 1) | inferred |
| 155 | 0x66ac64 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000028d, 8) | exact |
| 156 | 0x66ac64 | (unique, 0x1000028d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000028d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 157 | 0x66ac70 | *((unique, 0xc000, 8)) = (const, 0x1a, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1a, 4) | exact |
| 158 | 0x66ac70 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 159 | 0x66ac74 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 160 | 0x66ac74 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4c, 8) | inferred |
| 161 | 0x66ac78 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000029d, 8) | exact |
| 162 | 0x66ac78 | (unique, 0x1000029d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000029d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 163 | 0x66ac7c | *((unique, 0x1000051d, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000051d, 8), (unique, 0x48f00, 4) | exact |
| 164 | 0x66ac7c | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x2c, 8) | inferred |
| 165 | 0x66ac7c | (unique, 0x1000051d, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 4)) | (unique, 0x1000051d, 8) | (unique, 0xc000, 8), (const, 0x0, 4) | inferred |
| 166 | 0x66ac80 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002a5, 8) | exact |
| 167 | 0x66ac80 | (unique, 0x100002a5, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002a5, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 168 | 0x66ac88 | *((unique, 0xc000, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4) | exact |
| 169 | 0x66ac88 | (unique, 0x10000485, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0x10000485, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 170 | 0x66ac88 | (unique, 0xc000, 8) = ptradd((unique, 0x10000525, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000525, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 171 | 0x66ac88 | (unique, 0x10000525, 8) = ptrsub((unique, 0x10000485, 8), (const, 0x0, 4)) | (unique, 0x10000525, 8) | (unique, 0x10000485, 8), (const, 0x0, 4) | inferred |
| 172 | 0x66ac8c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002ad, 8) | exact |
| 173 | 0x66ac8c | (unique, 0x100002ad, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002ad, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 174 | 0x66ac90 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000495, 8) | exact |
| 175 | 0x66ac90 | (unique, 0x10000495, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000495, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 176 | 0x66ac94 | (register, 0x4040, 8)((unique, 0x1000052d, 8)) |  | (register, 0x4040, 8), (unique, 0x1000052d, 8) | inferred |
| 177 | 0x66ac94 | (unique, 0x1000052d, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000052d, 8) | (register, 0x4008, 8) | inferred |
| 178 | 0x66ac98 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 179 | 0x66ac98 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4c, 8) | inferred |
| 180 | 0x66aca0 | (unique, 0x2400, 1) = int_sless((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 181 | 0x66aca0 | if ((unique, 0x2400, 1)) goto (ram, 0x66ad74, 1) |  | (ram, 0x66ad74, 1), (unique, 0x2400, 1) | inferred |
| 182 | 0x66aca4 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 183 | 0x66aca4 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x58, 8) | inferred |
| 184 | 0x66aca8 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 185 | 0x66aca8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x120, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x120, 8) | inferred |
| 186 | 0x66acac | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 187 | 0x66acb4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100002cd, 8) | exact |
| 188 | 0x66acb4 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 189 | 0x66acb4 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 190 | 0x66acb4 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (unique, 0x22f00, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (unique, 0x22f00, 4) | inferred |
| 191 | 0x66acb4 | (unique, 0x100002cd, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x100002cd, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 192 | 0x66acb8 | *((unique, 0x100002d5, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100002d5, 8), (unique, 0x48f00, 4) | exact |
| 193 | 0x66acb8 | (unique, 0x100002d5, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x100002d5, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 194 | 0x66acbc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 195 | 0x66acbc | (unique, 0xc000, 8) = ptrsub((register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 196 | 0x66acc0 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 197 | 0x66acc0 | (unique, 0xc000, 8) = ptrsub((register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 198 | 0x66acc4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 199 | 0x66acc4 | (unique, 0xc000, 8) = ptrsub((register, 0x40b8, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x40b8, 8), (const, 0xc, 8) | inferred |
| 200 | 0x66acc8 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 201 | 0x66acc8 | (unique, 0xc000, 8) = ptrsub((register, 0x40b0, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x40b0, 8), (const, 0xc, 8) | inferred |
| 202 | 0x66accc | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 203 | 0x66accc | (register, 0x40d0, 8) = int_sext((unique, 0x10000535, 4)) | (register, 0x40d0, 8) | (unique, 0x10000535, 4) | inferred |
| 204 | 0x66accc | (unique, 0xc000, 8) = ptrsub((register, 0x40b8, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x40b8, 8), (const, 0x10, 8) | inferred |
| 205 | 0x66accc | (unique, 0x10000535, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000535, 4) | (unique, 0x4cd00, 4) | inferred |
| 206 | 0x66acd8 | (unique, 0x10000315, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0x10000315, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 207 | 0x66acd8 | (unique, 0x23700, 8) = ptradd((unique, 0x10000315, 8), (register, 0x40d0, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000315, 8), (register, 0x40d0, 8), (const, 0x8, 8) | inferred |
| 208 | 0x66acdc | *((unique, 0xc000, 8)) = (unique, 0x4cd00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x4cd00, 4) | exact |
| 209 | 0x66acdc | (unique, 0xc000, 8) = ptrsub((register, 0x40b0, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x40b0, 8), (const, 0x10, 8) | inferred |
| 210 | 0x66ace0 | (unique, 0x1d00, 1) = int_less((const, 0x3, 4), (unique, 0x4cd00, 4)) | (unique, 0x1d00, 1) | (const, 0x3, 4), (unique, 0x4cd00, 4) | inferred |
| 211 | 0x66ace0 | if ((unique, 0x1d00, 1)) goto (ram, 0x66acec, 1) |  | (ram, 0x66acec, 1), (unique, 0x1d00, 1) | inferred |
| 212 | 0x66ace4 | (register, 0x40d8, 8) = *((const, 0x1b1, 4)) | (register, 0x40d8, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 213 | 0x66ace8 | (unique, 0x31400, 1) = int_equal((register, 0x40d8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40d8, 8), (const, 0x0, 8) | inferred |
| 214 | 0x66ace8 | if ((unique, 0x31400, 1)) goto (ram, 0x66ad14, 1) |  | (ram, 0x66ad14, 1), (unique, 0x31400, 1) | inferred |
| 215 | 0x66acec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000032d, 8) | exact |
| 216 | 0x66acec | (unique, 0x1000032d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000032d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 217 | 0x66acf8 | *((unique, 0xc000, 8)) = (const, 0x34, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x34, 4) | exact |
| 218 | 0x66acf8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 219 | 0x66acfc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000335, 8) | exact |
| 220 | 0x66acfc | (unique, 0x10000335, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000335, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 221 | 0x66ad00 | *((unique, 0x10000539, 8)) = (unique, 0x4cd00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000539, 8), (unique, 0x4cd00, 4) | exact |
| 222 | 0x66ad00 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 223 | 0x66ad00 | (unique, 0x10000539, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 4)) | (unique, 0x10000539, 8) | (unique, 0xc000, 8), (const, 0x0, 4) | inferred |
| 224 | 0x66ad04 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000033d, 8) | exact |
| 225 | 0x66ad04 | (unique, 0x1000033d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000033d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 226 | 0x66ad08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100004b5, 8) | exact |
| 227 | 0x66ad08 | (unique, 0x100004b5, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100004b5, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 228 | 0x66ad0c | (register, 0x4040, 8)((unique, 0x10000541, 8)) |  | (register, 0x4040, 8), (unique, 0x10000541, 8) | inferred |
| 229 | 0x66ad0c | (unique, 0x10000541, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000541, 8) | (register, 0x4008, 8) | inferred |
| 230 | 0x66ad10 | (register, 0x40d8, 8) = *((const, 0x1b1, 4)) | (register, 0x40d8, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 231 | 0x66ad14 | (register, 0x40e0, 8) = *((const, 0x1b1, 4)) | (register, 0x40e0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 232 | 0x66ad14 | (register, 0x40d8, 8) = phi((register, 0x40d8, 8), (register, 0x40d8, 8)) | (register, 0x40d8, 8) | (register, 0x40d8, 8), (register, 0x40d8, 8) | inferred |
| 233 | 0x66ad14 | (unique, 0xc200, 8) = ptrsub((register, 0x40b8, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x40b8, 8), (const, 0x50, 8) | inferred |
| 234 | 0x66ad18 | (unique, 0x31600, 1) = int_notequal((register, 0x40e0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40e0, 8), (const, 0x0, 8) | inferred |
| 235 | 0x66ad18 | if ((unique, 0x31600, 1)) goto (ram, 0x66ad5c, 1) |  | (ram, 0x66ad5c, 1), (unique, 0x31600, 1) | inferred |
| 236 | 0x66ad1c | (register, 0x40c0, 8) = copy((const, 0x0, 8)) | (register, 0x40c0, 8) | (const, 0x0, 8) | inferred |
| 237 | 0x66ad20 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 238 | 0x66ad20 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x23700, 8) | inferred |
| 239 | 0x66ad20 | (unique, 0x1000034d, 8) = ptrsub((register, 0x40e0, 8), (const, 0x0, 8)) | (unique, 0x1000034d, 8) | (register, 0x40e0, 8), (const, 0x0, 8) | inferred |
| 240 | 0x66ad20 | (unique, 0x10000551, 8) = (unique, 0x10000549, 8) + (register, 0x40c0, 8) | (unique, 0x10000551, 8) | (unique, 0x10000549, 8), (register, 0x40c0, 8) | exact |
| 241 | 0x66ad20 | (unique, 0x10000549, 8) = cast((unique, 0x1000034d, 8)) | (unique, 0x10000549, 8) | (unique, 0x1000034d, 8) | inferred |
| 242 | 0x66ad20 | (unique, 0xe300, 8) = cast((unique, 0x10000551, 8)) | (unique, 0xe300, 8) | (unique, 0x10000551, 8) | inferred |
| 243 | 0x66ad24 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 244 | 0x66ad24 | (unique, 0x100004dd, 8) = ptrsub((register, 0x40d8, 8), (const, 0x0, 8)) | (unique, 0x100004dd, 8) | (register, 0x40d8, 8), (const, 0x0, 8) | inferred |
| 245 | 0x66ad24 | (unique, 0x10000561, 8) = (unique, 0x10000559, 8) + (register, 0x40c0, 8) | (unique, 0x10000561, 8) | (unique, 0x10000559, 8), (register, 0x40c0, 8) | exact |
| 246 | 0x66ad24 | (unique, 0x10000559, 8) = cast((unique, 0x100004dd, 8)) | (unique, 0x10000559, 8) | (unique, 0x100004dd, 8) | inferred |
| 247 | 0x66ad24 | (unique, 0xe300, 8) = cast((unique, 0x10000561, 8)) | (unique, 0xe300, 8) | (unique, 0x10000561, 8) | inferred |
| 248 | 0x66ad28 | (register, 0x108, 1) = int_notequal((unique, 0x4a900, 2), (unique, 0x4a900, 2)) | (register, 0x108, 1) | (unique, 0x4a900, 2), (unique, 0x4a900, 2) | inferred |
| 249 | 0x66ad2c | if ((register, 0x108, 1)) goto (ram, 0x66ad50, 1) |  | (ram, 0x66ad50, 1), (register, 0x108, 1) | inferred |
| 250 | 0x66ad30 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000035d, 8) | exact |
| 251 | 0x66ad30 | (unique, 0x1000035d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000035d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 252 | 0x66ad38 | *((unique, 0xc000, 8)) = (const, 0x2c, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2c, 4) | exact |
| 253 | 0x66ad38 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 254 | 0x66ad3c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000365, 8) | exact |
| 255 | 0x66ad3c | (unique, 0x10000365, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000365, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 256 | 0x66ad40 | *((unique, 0x10000569, 8)) = (unique, 0x4cd00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000569, 8), (unique, 0x4cd00, 4) | exact |
| 257 | 0x66ad40 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 258 | 0x66ad40 | (unique, 0x10000569, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 4)) | (unique, 0x10000569, 8) | (unique, 0xc000, 8), (const, 0x0, 4) | inferred |
| 259 | 0x66ad44 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000036d, 8) | exact |
| 260 | 0x66ad44 | (unique, 0x1000036d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000036d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 261 | 0x66ad48 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100004cd, 8) | exact |
| 262 | 0x66ad48 | (unique, 0x100004cd, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100004cd, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 263 | 0x66ad4c | (register, 0x4040, 8)((unique, 0x10000571, 8)) |  | (register, 0x4040, 8), (unique, 0x10000571, 8) | inferred |
| 264 | 0x66ad4c | (unique, 0x10000571, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000571, 8) | (register, 0x4008, 8) | inferred |
| 265 | 0x66ad50 | (unique, 0x23700, 8) = (register, 0x40c0, 8) + (const, 0x2, 8) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x2, 8) | exact |
| 266 | 0x66ad54 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x80, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x80, 8) | inferred |
| 267 | 0x66ad58 | if ((register, 0x108, 1)) goto (ram, 0x66ad20, 1) |  | (ram, 0x66ad20, 1), (register, 0x108, 1) | inferred |
| 268 | 0x66ad5c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 269 | 0x66ad5c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4c, 8) | inferred |
| 270 | 0x66ad60 | (unique, 0x22f00, 4) = (register, 0x40a8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a8, 4), (const, 0x1, 4) | exact |
| 271 | 0x66ad64 | (unique, 0x23700, 8) = ptradd((register, 0x40b8, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 272 | 0x66ad68 | (unique, 0x23700, 8) = ptradd((register, 0x40b0, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 273 | 0x66ad70 | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 274 | 0x66ad70 | if ((unique, 0x2400, 1)) goto (ram, 0x66acb4, 1) |  | (ram, 0x66acb4, 1), (unique, 0x2400, 1) | inferred |
| 275 | 0x66ad74 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 276 | 0x66ad74 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x160, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x160, 8) | inferred |
| 277 | 0x66ad78 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 278 | 0x66ad78 | if ((unique, 0x31500, 1)) goto (ram, 0x66adac, 1) |  | (ram, 0x66adac, 1), (unique, 0x31500, 1) | inferred |
| 279 | 0x66ad7c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 280 | 0x66ad7c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x161, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x161, 8) | inferred |
| 281 | 0x66ad80 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 282 | 0x66ad84 | if ((register, 0x108, 1)) goto (ram, 0x66ad94, 1) |  | (ram, 0x66ad94, 1), (register, 0x108, 1) | inferred |
| 283 | 0x66ad88 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 284 | 0x66ad88 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x115, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x115, 8) | inferred |
| 285 | 0x66ad8c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 286 | 0x66ad8c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x162, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x162, 8) | inferred |
| 287 | 0x66ad90 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 288 | 0x66ad90 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x116, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x116, 8) | inferred |
| 289 | 0x66ad94 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 290 | 0x66ad94 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x163, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x163, 8) | inferred |
| 291 | 0x66ad98 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 292 | 0x66ad98 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x117, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x117, 8) | inferred |
| 293 | 0x66ad9c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 294 | 0x66ad9c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 295 | 0x66ada0 | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 296 | 0x66ada0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x118, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x118, 8) | inferred |
| 297 | 0x66ada4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 298 | 0x66ada4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x166, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x166, 8) | inferred |
| 299 | 0x66ada8 | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 300 | 0x66ada8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x11a, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x11a, 8) | inferred |
| 301 | 0x66adc4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 35 | **Edges:** 53

```mermaid
flowchart TD
    BB0["Block 0\n0x66aaf4\n0x66ab20"]
    BB1["Block 1\n0x66ab24\n0x66ab48"]
    BB2["Block 2\n0x66ab4c\n0x66ab94"]
    BB3["Block 3\n0x66ab98\n0x66ab9c"]
    BB4["Block 4\n0x66aba0\n0x66abac"]
    BB5["Block 5\n0x66abb0\n0x66abbc"]
    BB6["Block 6\n0x66abc0\n0x66abc4"]
    BB7["Block 7\n0x66abc8\n0x66abcc"]
    BB8["Block 8\n0x66abd0\n0x66abdc"]
    BB9["Block 9\n0x66abe0\n0x66abec"]
    BB10["Block 10\n0x66abf0\n0x66abf4"]
    BB11["Block 11\n0x66abf8\n0x66abfc"]
    BB12["Block 12\n0x66ac00\n0x66ac0c"]
    BB13["Block 13\n0x66ac10\n0x66ac1c"]
    BB14["Block 14\n0x66ac20\n0x66ac24"]
    BB15["Block 15\n0x66ac28\n0x66ac2c"]
    BB16["Block 16\n0x66ac30\n0x66ac3c"]
    BB17["Block 17\n0x66ac40\n0x66ac4c"]
    BB18["Block 18\n0x66ac50\n0x66ac60"]
    BB19["Block 19\n0x66ac64\n0x66aca0"]
    BB20["Block 20\n0x66aca4\n0x66acb0"]
    BB21["Block 21\n0x66acb4\n0x66ace0"]
    BB22["Block 22\n0x66ace4\n0x66ace8"]
    BB23["Block 23\n0x66acec\n0x66ad10"]
    BB24["Block 24\n0x66ad14\n0x66ad18"]
    BB25["Block 25\n0x66ad1c\n0x66ad1c"]
    BB26["Block 26\n0x66ad20\n0x66ad2c"]
    BB27["Block 27\n0x66ad30\n0x66ad4c"]
    BB28["Block 28\n0x66ad50\n0x66ad58"]
    BB29["Block 29\n0x66ad5c\n0x66ad70"]
    BB30["Block 30\n0x66ad74\n0x66ad78"]
    BB31["Block 31\n0x66ad7c\n0x66ad84"]
    BB32["Block 32\n0x66ad88\n0x66ad90"]
    BB33["Block 33\n0x66ad94\n0x66ada8"]
    BB34["Block 34\n0x66adac\n0x66adc4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB30
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB29
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB26
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB21
    BB30 -->|"branch false"| BB34
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"fallthrough"| BB34
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x66aaf4 | 0x66ab20 | 0 | 2 |
| 1 | 0x66ab24 | 0x66ab48 | 1 | 1 |
| 2 | 0x66ab4c | 0x66ab94 | 2 | 2 |
| 3 | 0x66ab98 | 0x66ab9c | 1 | 2 |
| 4 | 0x66aba0 | 0x66abac | 1 | 1 |
| 5 | 0x66abb0 | 0x66abbc | 2 | 1 |
| 6 | 0x66abc0 | 0x66abc4 | 2 | 2 |
| 7 | 0x66abc8 | 0x66abcc | 1 | 2 |
| 8 | 0x66abd0 | 0x66abdc | 1 | 1 |
| 9 | 0x66abe0 | 0x66abec | 2 | 1 |
| 10 | 0x66abf0 | 0x66abf4 | 2 | 2 |
| 11 | 0x66abf8 | 0x66abfc | 1 | 2 |
| 12 | 0x66ac00 | 0x66ac0c | 1 | 1 |
| 13 | 0x66ac10 | 0x66ac1c | 2 | 1 |
| 14 | 0x66ac20 | 0x66ac24 | 2 | 2 |
| 15 | 0x66ac28 | 0x66ac2c | 1 | 2 |
| 16 | 0x66ac30 | 0x66ac3c | 1 | 1 |
| 17 | 0x66ac40 | 0x66ac4c | 2 | 1 |
| 18 | 0x66ac50 | 0x66ac60 | 2 | 2 |
| 19 | 0x66ac64 | 0x66aca0 | 1 | 2 |
| 20 | 0x66aca4 | 0x66acb0 | 2 | 1 |
| 21 | 0x66acb4 | 0x66ace0 | 2 | 2 |
| 22 | 0x66ace4 | 0x66ace8 | 1 | 2 |
| 23 | 0x66acec | 0x66ad10 | 2 | 1 |
| 24 | 0x66ad14 | 0x66ad18 | 2 | 2 |
| 25 | 0x66ad1c | 0x66ad1c | 1 | 1 |
| 26 | 0x66ad20 | 0x66ad2c | 2 | 2 |
| 27 | 0x66ad30 | 0x66ad4c | 1 | 1 |
| 28 | 0x66ad50 | 0x66ad58 | 2 | 2 |
| 29 | 0x66ad5c | 0x66ad70 | 2 | 2 |
| 30 | 0x66ad74 | 0x66ad78 | 2 | 2 |
| 31 | 0x66ad7c | 0x66ad84 | 1 | 2 |
| 32 | 0x66ad88 | 0x66ad90 | 1 | 1 |
| 33 | 0x66ad94 | 0x66ada8 | 2 | 1 |
| 34 | 0x66adac | 0x66adc4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 35 | **Edges:** 53

```mermaid
flowchart TD
    BB0["Block 0\n0x66aaf4\n0x66ab23"]
    BB1["Block 1\n0x66ab24\n0x66ab4b"]
    BB2["Block 2\n0x66ab4c\n0x66ab97"]
    BB3["Block 3\n0x66ab98\n0x66ab9f"]
    BB4["Block 4\n0x66aba0\n0x66abaf"]
    BB5["Block 5\n0x66abb0\n0x66abbf"]
    BB6["Block 6\n0x66abc0\n0x66abc7"]
    BB7["Block 7\n0x66abc8\n0x66abcf"]
    BB8["Block 8\n0x66abd0\n0x66abdf"]
    BB9["Block 9\n0x66abe0\n0x66abef"]
    BB10["Block 10\n0x66abf0\n0x66abf7"]
    BB11["Block 11\n0x66abf8\n0x66abff"]
    BB12["Block 12\n0x66ac00\n0x66ac0f"]
    BB13["Block 13\n0x66ac10\n0x66ac1f"]
    BB14["Block 14\n0x66ac20\n0x66ac27"]
    BB15["Block 15\n0x66ac28\n0x66ac2f"]
    BB16["Block 16\n0x66ac30\n0x66ac3f"]
    BB17["Block 17\n0x66ac40\n0x66ac4f"]
    BB18["Block 18\n0x66ac50\n0x66ac63"]
    BB19["Block 19\n0x66ac64\n0x66aca3"]
    BB20["Block 20\n0x66aca4\n0x66acb3"]
    BB21["Block 21\n0x66acb4\n0x66ace3"]
    BB22["Block 22\n0x66ace4\n0x66aceb"]
    BB23["Block 23\n0x66acec\n0x66ad13"]
    BB24["Block 24\n0x66ad14\n0x66ad1b"]
    BB25["Block 25\n0x66ad1c\n0x66ad1f"]
    BB26["Block 26\n0x66ad20\n0x66ad2f"]
    BB27["Block 27\n0x66ad30\n0x66ad4f"]
    BB28["Block 28\n0x66ad50\n0x66ad5b"]
    BB29["Block 29\n0x66ad5c\n0x66ad73"]
    BB30["Block 30\n0x66ad74\n0x66ad7b"]
    BB31["Block 31\n0x66ad7c\n0x66ad87"]
    BB32["Block 32\n0x66ad88\n0x66ad93"]
    BB33["Block 33\n0x66ad94\n0x66adab"]
    BB34["Block 34\n0x66adac\n0x66adc7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB18
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB30
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB29
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB26
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB21
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB34
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x66aaf4 | 0x66ab23 | 12 |
| 1 | 0x66ab24 | 0x66ab4b | 10 |
| 2 | 0x66ab4c | 0x66ab97 | 19 |
| 3 | 0x66ab98 | 0x66ab9f | 2 |
| 4 | 0x66aba0 | 0x66abaf | 4 |
| 5 | 0x66abb0 | 0x66abbf | 4 |
| 6 | 0x66abc0 | 0x66abc7 | 2 |
| 7 | 0x66abc8 | 0x66abcf | 2 |
| 8 | 0x66abd0 | 0x66abdf | 4 |
| 9 | 0x66abe0 | 0x66abef | 4 |
| 10 | 0x66abf0 | 0x66abf7 | 2 |
| 11 | 0x66abf8 | 0x66abff | 2 |
| 12 | 0x66ac00 | 0x66ac0f | 4 |
| 13 | 0x66ac10 | 0x66ac1f | 4 |
| 14 | 0x66ac20 | 0x66ac27 | 2 |
| 15 | 0x66ac28 | 0x66ac2f | 2 |
| 16 | 0x66ac30 | 0x66ac3f | 4 |
| 17 | 0x66ac40 | 0x66ac4f | 4 |
| 18 | 0x66ac50 | 0x66ac63 | 5 |
| 19 | 0x66ac64 | 0x66aca3 | 16 |
| 20 | 0x66aca4 | 0x66acb3 | 4 |
| 21 | 0x66acb4 | 0x66ace3 | 12 |
| 22 | 0x66ace4 | 0x66aceb | 2 |
| 23 | 0x66acec | 0x66ad13 | 10 |
| 24 | 0x66ad14 | 0x66ad1b | 2 |
| 25 | 0x66ad1c | 0x66ad1f | 1 |
| 26 | 0x66ad20 | 0x66ad2f | 4 |
| 27 | 0x66ad30 | 0x66ad4f | 8 |
| 28 | 0x66ad50 | 0x66ad5b | 3 |
| 29 | 0x66ad5c | 0x66ad73 | 6 |
| 30 | 0x66ad74 | 0x66ad7b | 2 |
| 31 | 0x66ad7c | 0x66ad87 | 3 |
| 32 | 0x66ad88 | 0x66ad93 | 3 |
| 33 | 0x66ad94 | 0x66adab | 6 |
| 34 | 0x66adac | 0x66adc7 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 2 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 6 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 10 | 14 |
| 14 | 15 |
| 15 | 16 |
| 15 | 17 |
| 14 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 21 | 22 |
| 21 | 23 |
| 21 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 26 | 28 |
| 24 | 29 |
| 18 | 30 |
| 30 | 31 |
| 31 | 32 |
| 31 | 33 |
| 30 | 34 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | dstinfo | typedef j_compress_ptr jpeg_compress_... |
| parameter | srcinfo | typedef j_decompress_ptr jpeg_decompr... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100004ed, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32be30, 8) |
| call_arg | callee: (ram, 0x322820, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32fbd0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32fbd0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32fbd0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32fbd0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000051d, 8) |

## Call Graph

```mermaid
flowchart LR
    jpeg_copy_critical_parameters["jpeg_copy_critical_parameters"]
    None_callee[""]
    jpeg_copy_critical_parameters --->|"indirect"| None_callee
    jpeg_set_defaults_callee["jpeg_set_defaults"]
    jpeg_copy_critical_parameters -->|"call"| jpeg_set_defaults_callee
    jpeg_set_colorspace_callee["jpeg_set_colorspace"]
    jpeg_copy_critical_parameters -->|"call"| jpeg_set_colorspace_callee
    jpeg_alloc_quant_table_callee["jpeg_alloc_quant_table"]
    jpeg_copy_critical_parameters -->|"call"| jpeg_alloc_quant_table_callee
    memcpy_callee["memcpy"]
    jpeg_copy_critical_parameters -->|"call"| memcpy_callee
    jpeg_alloc_quant_table_callee["jpeg_alloc_quant_table"]
    jpeg_copy_critical_parameters -->|"call"| jpeg_alloc_quant_table_callee
    memcpy_callee["memcpy"]
    jpeg_copy_critical_parameters -->|"call"| memcpy_callee
    jpeg_alloc_quant_table_callee["jpeg_alloc_quant_table"]
    jpeg_copy_critical_parameters -->|"call"| jpeg_alloc_quant_table_callee
    memcpy_callee["memcpy"]
    jpeg_copy_critical_parameters -->|"call"| memcpy_callee
    jpeg_alloc_quant_table_callee["jpeg_alloc_quant_table"]
    jpeg_copy_critical_parameters -->|"call"| jpeg_alloc_quant_table_callee
    memcpy_callee["memcpy"]
    jpeg_copy_critical_parameters -->|"call"| memcpy_callee
    None_callee[""]
    jpeg_copy_critical_parameters --->|"indirect"| None_callee
    None_callee[""]
    jpeg_copy_critical_parameters --->|"indirect"| None_callee
    None_callee[""]
    jpeg_copy_critical_parameters --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66ab48` | Yes | No |  |
| `jpeg_set_defaults` | `—` | `0x32be30` | `0x66ab70` | No | Yes | jpeg_set_defaults |
| `jpeg_set_colorspace` | `—` | `0x322820` | `0x66ab7c` | No | Yes | jpeg_set_colorspace |
| `jpeg_alloc_quant_table` | `—` | `0x32fbd0` | `0x66aba4` | No | Yes | jpeg_alloc_quant_table |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x66abb4` | No | Yes | memcpy |
| `jpeg_alloc_quant_table` | `—` | `0x32fbd0` | `0x66abd4` | No | Yes | jpeg_alloc_quant_table |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x66abe4` | No | Yes | memcpy |
| `jpeg_alloc_quant_table` | `—` | `0x32fbd0` | `0x66ac04` | No | Yes | jpeg_alloc_quant_table |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x66ac14` | No | Yes | memcpy |
| `jpeg_alloc_quant_table` | `—` | `0x32fbd0` | `0x66ac34` | No | Yes | jpeg_alloc_quant_table |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x66ac44` | No | Yes | memcpy |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66ac94` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66ad0c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66ad4c` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b9f0` | — | — | INDIRECTION | No | Yes |
| `0x8dd900` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | jpeg_copy_critical_parameters | — | WRITE | Yes | Yes |
