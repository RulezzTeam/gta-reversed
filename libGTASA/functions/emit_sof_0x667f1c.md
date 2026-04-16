# Function: `emit_sof`

| Property | Value |
| -------- | ----- |
| **Address** | `0x667f1c` |
| **Signature** | `void emit_sof(j_compress_ptr cinfo, JPEG_MARKER code)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 324 |
| **Body Range** | `0x667f1c` .. `0x66842b` |

## Function Metadata

**Comment:**

JCMARKER.C:277
DWARF DIE: c5a749
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x667f1c
 * Signature: void emit_sof(j_compress_ptr cinfo, JPEG_MARKER code)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: int | int
 * TYPE: short | short
 * TYPE: typedef boolean uchar | typedef boolean uchar
 * TYPE: jpeg_destination_mgr * | jpeg_destination_mgr
 * TYPE: JOCTET * | JOCTET
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: jpeg_component_info * | jpeg_component_info
 * TYPE: typedef j_compress_ptr jpeg_compress_struct * | typedef j_compress_ptr jpeg_compress_struct
 * TYPE: JPEG_MARKER | JPEG_MARKER
 * TYPE: typedef JDIMENSION uint | typedef JDIMENSION uint
 */

/* JCMARKER.C:277
   DWARF DIE: c5a749
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void emit_sof(j_compress_ptr cinfo,JPEG_MARKER code)

{
  int iVar1;
  JDIMENSION JVar2;
  int iVar3;
  short sVar4;
  boolean bVar5;
  jpeg_destination_mgr *pjVar6;
  JOCTET *pJVar7;
  size_t sVar8;
  int iVar9;
  jpeg_component_info *pjVar10;
  
                    /* Unresolved local var: int ci@[???]
                       Unresolved local var: jpeg_component_info * compptr@[???] */
                    /* Begin: inline void emit_marker(j_compress_ptr cinfo, JPEG_MARKER mark)
                       Begin: inline void emit_byte(j_compress_ptr cinfo, int val)
                       Unresolved local var: jpeg_destination_mgr * dest@[???] */
  pjVar6 = cinfo->dest;
  pJVar7 = pjVar6->next_output_byte;
  pjVar6->next_output_byte = pJVar7 + 1;
  *pJVar7 = 0xff;
  sVar8 = pjVar6->free_in_buffer - 1;
  pjVar6->free_in_buffer = sVar8;
  if ((sVar8 == 0) && (bVar5 = (*pjVar6->empty_output_buffer)(cinfo), bVar5 == '\0')) {
    cinfo->err->msg_code = 0x18;
    (*cinfo->err->error_exit)((j_common_ptr)cinfo);
  }
                    /* Begin: inline void emit_byte(j_compress_ptr cinfo, int val)
                       Unresolved local var: jpeg_destination_mgr * dest@[???] */
  pjVar6 = cinfo->dest;
  pJVar7 = pjVar6->next_output_byte;
  pjVar6->next_output_byte = pJVar7 + 1;
  *pJVar7 = (JOCTET)code;
  sVar8 = pjVar6->free_in_buffer - 1;
  pjVar6->free_in_buffer = sVar8;
  if ((sVar8 == 0) && (bVar5 = (*pjVar6->empty_output_buffer)(cinfo), bVar5 == '\0')) {
    cinfo->err->msg_code = 0x18;
    (*cinfo->err->error_exit)((j_common_ptr)cinfo);
  }
                    /* Begin: inline void emit_2bytes(j_compress_ptr cinfo, int value)
                       Begin: inline void emit_byte(j_compress_ptr cinfo, int val)
                       Unresolved local var: jpeg_destination_mgr * dest@[???] */
  pjVar6 = cinfo->dest;
  pJVar7 = pjVar6->next_output_byte;
  iVar9 = cinfo->num_components * 3 + 8;
  pjVar6->next_output_byte = pJVar7 + 1;
  *pJVar7 = (JOCTET)((uint)iVar9 >> 8);
  sVar8 = pjVar6->free_in_buffer - 1;
  pjVar6->free_in_buffer = sVar8;
  if ((sVar8 == 0) && (bVar5 = (*pjVar6->empty_output_buffer)(cinfo), bVar5 == '\0')) {
    cinfo->err->msg_code = 0x18;
    (*cinfo->err->error_exit)((j_common_ptr)cinfo);
  }
                    /* Begin: inline void emit_byte(j_compress_ptr cinfo, int val)
                       Unresolved local var: jpeg_destination_mgr * dest@[???] */
  pjVar6 = cinfo->dest;
  pJVar7 = pjVar6->next_output_byte;
  pjVar6->next_output_byte = pJVar7 + 1;
  *pJVar7 = (JOCTET)iVar9;
  sVar8 = pjVar6->free_in_buffer - 1;
  pjVar6->free_in_buffer = sVar8;
  if ((sVar8 == 0) && (bVar5 = (*pjVar6->empty_output_buffer)(cinfo), bVar5 == '\0')) {
    cinfo->err->msg_code = 0x18;
    (*cinfo->err->error_exit)((j_common_ptr)cinfo);
    sVar4 = *(short *)((long)&cinfo->image_height + 2);
  }
  else {
    sVar4 = *(short *)((long)&cinfo->image_height + 2);
  }
  if ((sVar4 != 0) || (0xffff < cinfo->image_width)) {
    cinfo->err->msg_code = 0x29;
    (cinfo->err->msg_parm).i[0] = 0xffff;
    (*cinfo->err->error_exit)((j_common_ptr)cinfo);
  }
                    /* Begin: inline void emit_byte(j_compress_ptr cinfo, int val)
                       Unresolved local var: jpeg_destination_mgr * dest@[???] */
  pjVar6 = cinfo->dest;
  iVar9 = cinfo->data_precision;
  pJVar7 = pjVar6->next_output_byte;
  pjVar6->next_output_byte = pJVar7 + 1;
  *pJVar7 = (JOCTET)iVar9;
  sVar8 = pjVar6->free_in_buffer - 1;
  pjVar6->free_in_buffer = sVar8;
  if ((sVar8 == 0) && (bVar5 = (*pjVar6->empty_output_buffer)(cinfo), bVar5 == '\0')) {
    cinfo->err->msg_code = 0x18;
    (*cinfo->err->error_exit)((j_common_ptr)cinfo);
  }
                    /* Begin: inline void emit_2bytes(j_compress_ptr cinfo, int value)
                       Begin: inline void emit_byte(j_compress_ptr cinfo, int val)
                       Unresolved local var: jpeg_destination_mgr * dest@[???] */
  pjVar6 = cinfo->dest;
  JVar2 = cinfo->image_height;
  pJVar7 = pjVar6->next_output_byte;
  pjVar6->next_output_byte = pJVar7 + 1;
  *pJVar7 = (JOCTET)(JVar2 >> 8);
  sVar8 = pjVar6->free_in_buffer - 1;
  pjVar6->free_in_buffer = sVar8;
  if ((sVar8 == 0) && (bVar5 = (*pjVar6->empty_output_buffer)(cinfo), bVar5 == '\0')) {
    cinfo->err->msg_code = 0x18;
    (*cinfo->err->error_exit)((j_common_ptr)cinfo);
  }
                    /* Begin: inline void emit_byte(j_compress_ptr cinfo, int val)
                       Unresolved local var: jpeg_destination_mgr * dest@[???] */
  pjVar6 = cinfo->dest;
  pJVar7 = pjVar6->next_output_byte;
  pjVar6->next_output_byte = pJVar7 + 1;
  *pJVar7 = (JOCTET)JVar2;
  sVar8 = pjVar6->free_in_buffer - 1;
  pjVar6->free_in_buffer = sVar8;
  if ((sVar8 == 0) && (bVar5 = (*pjVar6->empty_output_buffer)(cinfo), bVar5 == '\0')) {
    cinfo->err->msg_code = 0x18;
    (*cinfo->err->error_exit)((j_common_ptr)cinfo);
  }
                    /* Begin: inline void emit_2bytes(j_compress_ptr cinfo, int value)
                       Begin: inline void emit_byte(j_compress_ptr cinfo, int val)
                       Unresolved local var: jpeg_destination_mgr * dest@[???] */
  pjVar6 = cinfo->dest;
  JVar2 = cinfo->image_width;
  pJVar7 = pjVar6->next_output_byte;
  pjVar6->next_output_byte = pJVar7 + 1;
  *pJVar7 = (JOCTET)(JVar2 >> 8);
  sVar8 = pjVar6->free_in_buffer - 1;
  pjVar6->free_in_buffer = sVar8;
  if ((sVar8 == 0) && (bVar5 = (*pjVar6->empty_output_buffer)(cinfo), bVar5 == '\0')) {
    cinfo->err->msg_code = 0x18;
    (*cinfo->err->error_exit)((j_common_ptr)cinfo);
  }
                    /* Begin: inline void emit_byte(j_compress_ptr cinfo, int val)
                       Unresolved local var: jpeg_destination_mgr * dest@[???] */
  pjVar6 = cinfo->dest;
  pJVar7 = pjVar6->next_output_byte;
  pjVar6->next_output_byte = pJVar7 + 1;
  *pJVar7 = (JOCTET)JVar2;
  sVar8 = pjVar6->free_in_buffer - 1;
  pjVar6->free_in_buffer = sVar8;
  if ((sVar8 == 0) && (bVar5 = (*pjVar6->empty_output_buffer)(cinfo), bVar5 == '\0')) {
    cinfo->err->msg_code = 0x18;
    (*cinfo->err->error_exit)((j_common_ptr)cinfo);
  }
                    /* Begin: inline void emit_byte(j_compress_ptr cinfo, int val)
                       Unresolved local var: jpeg_destination_mgr * dest@[???] */
  pjVar6 = cinfo->dest;
  iVar9 = cinfo->num_components;
  pJVar7 = pjVar6->next_output_byte;
  pjVar6->next_output_byte = pJVar7 + 1;
  *pJVar7 = (JOCTET)iVar9;
  sVar8 = pjVar6->free_in_buffer - 1;
  pjVar6->free_in_buffer = sVar8;
  if ((sVar8 == 0) && (bVar5 = (*pjVar6->empty_output_buffer)(cinfo), bVar5 == '\0')) {
    cinfo->err->msg_code = 0x18;
    (*cinfo->err->error_exit)((j_common_ptr)cinfo);
  }
  if (0 < cinfo->num_components) {
    pjVar10 = cinfo->comp_info;
    iVar9 = 0;
    do {
                    /* Begin: inline void emit_byte(j_compress_ptr cinfo, int val)
                       Unresolved local var: jpeg_destination_mgr * dest@[???] */
      pjVar6 = cinfo->dest;
      iVar3 = pjVar10->component_id;
      pJVar7 = pjVar6->next_output_byte;
      pjVar6->next_output_byte = pJVar7 + 1;
      *pJVar7 = (JOCTET)iVar3;
      sVar8 = pjVar6->free_in_buffer - 1;
      pjVar6->free_in_buffer = sVar8;
      if ((sVar8 == 0) && (bVar5 = (*pjVar6->empty_output_buffer)(cinfo), bVar5 == '\0')) {
        cinfo->err->msg_code = 0x18;
        (*cinfo->err->error_exit)((j_common_ptr)cinfo);
      }
                    /* Begin: inline void emit_byte(j_compress_ptr cinfo, int val)
                       Unresolved local var: jpeg_destination_mgr * dest@[???] */
      pjVar6 = cinfo->dest;
      iVar3 = pjVar10->h_samp_factor;
      iVar1 = pjVar10->v_samp_factor;
      pJVar7 = pjVar6->next_output_byte;
      pjVar6->next_output_byte = pJVar7 + 1;
      *pJVar7 = (char)iVar1 + (char)(iVar3 << 4);
      sVar8 = pjVar6->free_in_buffer - 1;
      pjVar6->free_in_buffer = sVar8;
      if ((sVar8 == 0) && (bVar5 = (*pjVar6->empty_output_buffer)(cinfo), bVar5 == '\0')) {
        cinfo->err->msg_code = 0x18;
        (*cinfo->err->error_exit)((j_common_ptr)cinfo);
      }
                    /* Begin: inline void emit_byte(j_compress_ptr cinfo, int val)
                       Unresolved local var: jpeg_destination_mgr * dest@[???] */
      pjVar6 = cinfo->dest;
      iVar3 = pjVar10->quant_tbl_no;
      pJVar7 = pjVar6->next_output_byte;
      pjVar6->next_output_byte = pJVar7 + 1;
      *pJVar7 = (JOCTET)iVar3;
      sVar8 = pjVar6->free_in_buffer - 1;
      pjVar6->free_in_buffer = sVar8;
      if ((sVar8 == 0) && (bVar5 = (*pjVar6->empty_output_buffer)(cinfo), bVar5 == '\0')) {
        cinfo->err->msg_code = 0x18;
        (*cinfo->err->error_exit)((j_common_ptr)cinfo);
      }
      iVar9 = iVar9 + 1;
      pjVar10 = pjVar10 + 1;
    } while (iVar9 < cinfo->num_components);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x667f30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x667f30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x667f3c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000190, 8)` | Load value from memory address |
| 3 | `0x667f3c` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x667f40` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x667f44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000198, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 6 | `0x667f44` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x667f48` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (const, 0xff, 1)` | Store value to memory address |
| 8 | `0x667f4c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x667f4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x667f50` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 11 | `0x667f54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 12 | `0x667f54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x667f58` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 14 | `0x667f58` | **CBRANCH** | `` | `(ram, 0x667f8c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 15 | `0x667f5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x667f5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x667f64` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 18 | `0x667f6c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 19 | `0x667f6c` | **CBRANCH** | `` | `(ram, 0x667f8c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 20 | `0x667f70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001b8, 8)` | Load value from memory address |
| 21 | `0x667f70` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x667f7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4)` | Store value to memory address |
| 23 | `0x667f7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x667f80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001c0, 8)` | Load value from memory address |
| 25 | `0x667f80` | **PTRSUB** | `(unique, 0x100001c0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x667f84` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000578, 8)` | Load value from memory address |
| 27 | `0x667f84` | **PTRSUB** | `(unique, 0x10000578, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x667f88` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x10000664, 8)` | Indirect (virtual/computed) function call |
| 29 | `0x667f88` | **CAST** | `(unique, 0x10000664, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 30 | `0x667f8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x667f8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x667f90` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100001d0, 8)` | Load value from memory address |
| 33 | `0x667f90` | **PTRSUB** | `(unique, 0x100001d0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x667f94` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x667f98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d8, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 36 | `0x667f98` | **PTRSUB** | `(unique, 0x100001d8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x667f9c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 38 | `0x667f9c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 39 | `0x667fa0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 40 | `0x667fa0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x667fa4` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 42 | `0x667fa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 43 | `0x667fa8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x667fac` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 45 | `0x667fac` | **CBRANCH** | `` | `(ram, 0x667fe0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 46 | `0x667fb0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 47 | `0x667fb0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x667fb8` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 49 | `0x667fc0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 50 | `0x667fc0` | **CBRANCH** | `` | `(ram, 0x667fe0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 51 | `0x667fc4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001f8, 8)` | Load value from memory address |
| 52 | `0x667fc4` | **PTRSUB** | `(unique, 0x100001f8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x667fd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4)` | Store value to memory address |
| 54 | `0x667fd0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x667fd4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000200, 8)` | Load value from memory address |
| 56 | `0x667fd4` | **PTRSUB** | `(unique, 0x10000200, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x667fd8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000588, 8)` | Load value from memory address |
| 58 | `0x667fd8` | **PTRSUB** | `(unique, 0x10000588, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x667fdc` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x1000066c, 8)` | Indirect (virtual/computed) function call |
| 60 | `0x667fdc` | **CAST** | `(unique, 0x1000066c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 61 | `0x667fe0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 62 | `0x667fe0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x667fe4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 64 | `0x667fe4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x667fe8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000218, 8)` | Load value from memory address |
| 66 | `0x667fe8` | **PTRSUB** | `(unique, 0x10000218, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x667fec` | **INT_MULT** | `(unique, 0x10000165, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer multiplication |
| 68 | `0x667ff0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000165, 4), (const, 0x8, 4)` | Integer addition |
| 69 | `0x667ff8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x667ffc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000220, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 71 | `0x667ffc` | **PTRSUB** | `(unique, 0x10000220, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x668000` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 73 | `0x668000` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x10000658, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 74 | `0x668000` | **INT_RIGHT** | `(unique, 0x10000658, 4)` | `(unique, 0x10000674, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 75 | `0x668000` | **CAST** | `(unique, 0x10000674, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 76 | `0x668004` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 77 | `0x668004` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x668008` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 79 | `0x66800c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 80 | `0x66800c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x668010` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 82 | `0x668010` | **CBRANCH** | `` | `(ram, 0x668044, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 83 | `0x668014` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 84 | `0x668014` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x66801c` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 86 | `0x668024` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 87 | `0x668024` | **CBRANCH** | `` | `(ram, 0x668044, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 88 | `0x668028` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000240, 8)` | Load value from memory address |
| 89 | `0x668028` | **PTRSUB** | `(unique, 0x10000240, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x668034` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4)` | Store value to memory address |
| 91 | `0x668034` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x668038` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000248, 8)` | Load value from memory address |
| 93 | `0x668038` | **PTRSUB** | `(unique, 0x10000248, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x66803c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000598, 8)` | Load value from memory address |
| 95 | `0x66803c` | **PTRSUB** | `(unique, 0x10000598, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x668040` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x10000678, 8)` | Indirect (virtual/computed) function call |
| 97 | `0x668040` | **CAST** | `(unique, 0x10000678, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 98 | `0x668044` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 99 | `0x668044` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x668048` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000258, 8)` | Load value from memory address |
| 101 | `0x668048` | **PTRSUB** | `(unique, 0x10000258, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x66804c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x668050` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000260, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 104 | `0x668050` | **PTRSUB** | `(unique, 0x10000260, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x668054` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 106 | `0x668054` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x22f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 107 | `0x668058` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 108 | `0x668058` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x66805c` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 110 | `0x668060` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 111 | `0x668060` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x668064` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 113 | `0x668064` | **CBRANCH** | `` | `(ram, 0x66807c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 114 | `0x668068` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 115 | `0x668068` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x668070` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 117 | `0x668078` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 118 | `0x668078` | **CBRANCH** | `` | `(ram, 0x668094, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 119 | `0x66807c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 120 | `0x66807c` | **PTRSUB** | `(unique, 0x10000280, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x66807c` | **INT_ADD** | `(unique, 0x10000688, 8)` | `(unique, 0x10000680, 8), (const, 0x2, 8)` | Integer addition |
| 122 | `0x66807c` | **CAST** | `(unique, 0x10000680, 8)` | `(unique, 0x10000280, 8)` | Type cast without changing bit representation |
| 123 | `0x66807c` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000688, 8)` | Type cast without changing bit representation |
| 124 | `0x668084` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 125 | `0x668084` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x668088` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xffff, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 127 | `0x66808c` | **CBRANCH** | `` | `(ram, 0x6680b8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 128 | `0x668094` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000298, 8)` | Load value from memory address |
| 129 | `0x668094` | **PTRSUB** | `(unique, 0x10000298, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x6680a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4)` | Store value to memory address |
| 131 | `0x6680a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x6680a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002a0, 8)` | Load value from memory address |
| 133 | `0x6680a4` | **PTRSUB** | `(unique, 0x100002a0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x6680a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100005a8, 8)` | Load value from memory address |
| 135 | `0x6680a8` | **PTRSUB** | `(unique, 0x100005a8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x6680ac` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x10000690, 8)` | Indirect (virtual/computed) function call |
| 137 | `0x6680ac` | **CAST** | `(unique, 0x10000690, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 138 | `0x6680b0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 139 | `0x6680b0` | **PTRSUB** | `(unique, 0x100002a8, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x6680b0` | **INT_ADD** | `(unique, 0x100006a0, 8)` | `(unique, 0x10000698, 8), (const, 0x2, 8)` | Integer addition |
| 141 | `0x6680b0` | **CAST** | `(unique, 0x10000698, 8)` | `(unique, 0x100002a8, 8)` | Type cast without changing bit representation |
| 142 | `0x6680b0` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100006a0, 8)` | Type cast without changing bit representation |
| 143 | `0x6680b4` | **INT_NOTEQUAL** | `(unique, 0x10000185, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 144 | `0x6680b4` | **CBRANCH** | `` | `(ram, 0x668084, 1), (unique, 0x10000185, 1)` | Conditional branch based on boolean condition |
| 145 | `0x6680b4` | **MULTIEQUAL** | `(unique, 0x4a500, 2)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x6680b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002b8, 8)` | Load value from memory address |
| 147 | `0x6680b8` | **PTRSUB** | `(unique, 0x100002b8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x6680c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x29, 4)` | Store value to memory address |
| 149 | `0x6680c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x6680c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002c0, 8)` | Load value from memory address |
| 151 | `0x6680c8` | **PTRSUB** | `(unique, 0x100002c0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x6680d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006a8, 8), (const, 0xffff, 4)` | Store value to memory address |
| 153 | `0x6680d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x6680d0` | **PTRSUB** | `(unique, 0x100006a8, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 155 | `0x6680d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002c8, 8)` | Load value from memory address |
| 156 | `0x6680d4` | **PTRSUB** | `(unique, 0x100002c8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x6680d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100005c0, 8)` | Load value from memory address |
| 158 | `0x6680d8` | **PTRSUB** | `(unique, 0x100005c0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x6680dc` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x100006b0, 8)` | Indirect (virtual/computed) function call |
| 160 | `0x6680dc` | **CAST** | `(unique, 0x100006b0, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 161 | `0x6680e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 162 | `0x6680e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x6680e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 164 | `0x6680e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x6680e8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100002e0, 8)` | Load value from memory address |
| 166 | `0x6680e8` | **PTRSUB** | `(unique, 0x100002e0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x6680ec` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 168 | `0x6680f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002e8, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 169 | `0x6680f0` | **PTRSUB** | `(unique, 0x100002e8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x6680f4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 171 | `0x6680f4` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 172 | `0x6680f8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 173 | `0x6680f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x6680fc` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 175 | `0x668100` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 176 | `0x668100` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x668104` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 178 | `0x668104` | **CBRANCH** | `` | `(ram, 0x668138, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 179 | `0x668108` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 180 | `0x668108` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x668110` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 182 | `0x668118` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 183 | `0x668118` | **CBRANCH** | `` | `(ram, 0x668138, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 184 | `0x66811c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000308, 8)` | Load value from memory address |
| 185 | `0x66811c` | **PTRSUB** | `(unique, 0x10000308, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x668128` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4)` | Store value to memory address |
| 187 | `0x668128` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x66812c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000310, 8)` | Load value from memory address |
| 189 | `0x66812c` | **PTRSUB** | `(unique, 0x10000310, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x668130` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100005d0, 8)` | Load value from memory address |
| 191 | `0x668130` | **PTRSUB** | `(unique, 0x100005d0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x668134` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x100006b8, 8)` | Indirect (virtual/computed) function call |
| 193 | `0x668134` | **CAST** | `(unique, 0x100006b8, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 194 | `0x668138` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 195 | `0x668138` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x66813c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 197 | `0x66813c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x668140` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000328, 8)` | Load value from memory address |
| 199 | `0x668140` | **PTRSUB** | `(unique, 0x10000328, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x668148` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 201 | `0x66814c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000330, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 202 | `0x66814c` | **PTRSUB** | `(unique, 0x10000330, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x668150` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 204 | `0x668150` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x1000065c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 205 | `0x668150` | **INT_RIGHT** | `(unique, 0x1000065c, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 206 | `0x668154` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 207 | `0x668154` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x668158` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 209 | `0x66815c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 210 | `0x66815c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x668160` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 212 | `0x668160` | **CBRANCH** | `` | `(ram, 0x668194, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 213 | `0x668164` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 214 | `0x668164` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x66816c` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 216 | `0x668174` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 217 | `0x668174` | **CBRANCH** | `` | `(ram, 0x668194, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 218 | `0x668178` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000350, 8)` | Load value from memory address |
| 219 | `0x668178` | **PTRSUB** | `(unique, 0x10000350, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x668184` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4)` | Store value to memory address |
| 221 | `0x668184` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x668188` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000358, 8)` | Load value from memory address |
| 223 | `0x668188` | **PTRSUB** | `(unique, 0x10000358, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x66818c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100005e0, 8)` | Load value from memory address |
| 225 | `0x66818c` | **PTRSUB** | `(unique, 0x100005e0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x668190` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x100006c0, 8)` | Indirect (virtual/computed) function call |
| 227 | `0x668190` | **CAST** | `(unique, 0x100006c0, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 228 | `0x668194` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 229 | `0x668194` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x668198` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000368, 8)` | Load value from memory address |
| 231 | `0x668198` | **PTRSUB** | `(unique, 0x10000368, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x66819c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 233 | `0x6681a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000370, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 234 | `0x6681a0` | **PTRSUB** | `(unique, 0x10000370, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x6681a4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 236 | `0x6681a4` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 237 | `0x6681a8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 238 | `0x6681a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x6681ac` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 240 | `0x6681b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 241 | `0x6681b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x6681b4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 243 | `0x6681b4` | **CBRANCH** | `` | `(ram, 0x6681e8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 244 | `0x6681b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 245 | `0x6681b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x6681c0` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 247 | `0x6681c8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 248 | `0x6681c8` | **CBRANCH** | `` | `(ram, 0x6681e8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 249 | `0x6681cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000390, 8)` | Load value from memory address |
| 250 | `0x6681cc` | **PTRSUB** | `(unique, 0x10000390, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x6681d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4)` | Store value to memory address |
| 252 | `0x6681d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x6681dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000398, 8)` | Load value from memory address |
| 254 | `0x6681dc` | **PTRSUB** | `(unique, 0x10000398, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x6681e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100005f0, 8)` | Load value from memory address |
| 256 | `0x6681e0` | **PTRSUB** | `(unique, 0x100005f0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x6681e4` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x100006c8, 8)` | Indirect (virtual/computed) function call |
| 258 | `0x6681e4` | **CAST** | `(unique, 0x100006c8, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 259 | `0x6681e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 260 | `0x6681e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x6681ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 262 | `0x6681ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x6681f0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100003b0, 8)` | Load value from memory address |
| 264 | `0x6681f0` | **PTRSUB** | `(unique, 0x100003b0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x6681f8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 266 | `0x6681fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003b8, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 267 | `0x6681fc` | **PTRSUB** | `(unique, 0x100003b8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x668200` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 269 | `0x668200` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x10000660, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 270 | `0x668200` | **INT_RIGHT** | `(unique, 0x10000660, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 271 | `0x668204` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 272 | `0x668204` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x668208` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 274 | `0x66820c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 275 | `0x66820c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x668210` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 277 | `0x668210` | **CBRANCH** | `` | `(ram, 0x668244, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 278 | `0x668214` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 279 | `0x668214` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x66821c` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 281 | `0x668224` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 282 | `0x668224` | **CBRANCH** | `` | `(ram, 0x668244, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 283 | `0x668228` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100003d8, 8)` | Load value from memory address |
| 284 | `0x668228` | **PTRSUB** | `(unique, 0x100003d8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x668234` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4)` | Store value to memory address |
| 286 | `0x668234` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x668238` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100003e0, 8)` | Load value from memory address |
| 288 | `0x668238` | **PTRSUB** | `(unique, 0x100003e0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x66823c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000600, 8)` | Load value from memory address |
| 290 | `0x66823c` | **PTRSUB** | `(unique, 0x10000600, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x668240` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x100006d0, 8)` | Indirect (virtual/computed) function call |
| 292 | `0x668240` | **CAST** | `(unique, 0x100006d0, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 293 | `0x668244` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 294 | `0x668244` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x668248` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100003f0, 8)` | Load value from memory address |
| 296 | `0x668248` | **PTRSUB** | `(unique, 0x100003f0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x66824c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 298 | `0x668250` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003f8, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 299 | `0x668250` | **PTRSUB** | `(unique, 0x100003f8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x668254` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 301 | `0x668254` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 302 | `0x668258` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 303 | `0x668258` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x66825c` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 305 | `0x668260` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 306 | `0x668260` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x668264` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 308 | `0x668264` | **CBRANCH** | `` | `(ram, 0x668298, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 309 | `0x668268` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 310 | `0x668268` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x668270` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 312 | `0x668278` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 313 | `0x668278` | **CBRANCH** | `` | `(ram, 0x668298, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 314 | `0x66827c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000418, 8)` | Load value from memory address |
| 315 | `0x66827c` | **PTRSUB** | `(unique, 0x10000418, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x668288` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4)` | Store value to memory address |
| 317 | `0x668288` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x66828c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000420, 8)` | Load value from memory address |
| 319 | `0x66828c` | **PTRSUB** | `(unique, 0x10000420, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x668290` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000610, 8)` | Load value from memory address |
| 321 | `0x668290` | **PTRSUB** | `(unique, 0x10000610, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x668294` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x100006d8, 8)` | Indirect (virtual/computed) function call |
| 323 | `0x668294` | **CAST** | `(unique, 0x100006d8, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 324 | `0x668298` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 325 | `0x668298` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x66829c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 327 | `0x66829c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x6682a0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000438, 8)` | Load value from memory address |
| 329 | `0x6682a0` | **PTRSUB** | `(unique, 0x10000438, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x6682a4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 331 | `0x6682a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000440, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 332 | `0x6682a8` | **PTRSUB** | `(unique, 0x10000440, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x6682ac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 334 | `0x6682ac` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 335 | `0x6682b0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 336 | `0x6682b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x6682b4` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 338 | `0x6682b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 339 | `0x6682b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x6682bc` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 341 | `0x6682bc` | **CBRANCH** | `` | `(ram, 0x6682f0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 342 | `0x6682c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 343 | `0x6682c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x6682c8` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 345 | `0x6682d0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 346 | `0x6682d0` | **CBRANCH** | `` | `(ram, 0x6682f0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 347 | `0x6682d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000460, 8)` | Load value from memory address |
| 348 | `0x6682d4` | **PTRSUB** | `(unique, 0x10000460, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x6682e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4)` | Store value to memory address |
| 350 | `0x6682e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x6682e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000468, 8)` | Load value from memory address |
| 352 | `0x6682e4` | **PTRSUB** | `(unique, 0x10000468, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x6682e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000620, 8)` | Load value from memory address |
| 354 | `0x6682e8` | **PTRSUB** | `(unique, 0x10000620, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x6682ec` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x100006e0, 8)` | Indirect (virtual/computed) function call |
| 356 | `0x6682ec` | **CAST** | `(unique, 0x100006e0, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 357 | `0x6682f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 358 | `0x6682f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x6682f8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 360 | `0x6682f8` | **CBRANCH** | `` | `(ram, 0x66841c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 361 | `0x6682fc` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 362 | `0x6682fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x668300` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 364 | `0x668308` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 365 | `0x668308` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x668308` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x668308` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x66830c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000488, 8)` | Load value from memory address |
| 369 | `0x66830c` | **PTRSUB** | `(unique, 0x10000488, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x668310` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000490, 8)` | Load value from memory address |
| 371 | `0x668310` | **PTRSUB** | `(unique, 0x10000490, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x668314` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 373 | `0x668318` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000498, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 374 | `0x668318` | **PTRSUB** | `(unique, 0x10000498, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x66831c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 376 | `0x66831c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 377 | `0x668320` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 378 | `0x668320` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x668324` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 380 | `0x668328` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 381 | `0x668328` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x66832c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 383 | `0x66832c` | **CBRANCH** | `` | `(ram, 0x66835c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 384 | `0x668330` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 385 | `0x668330` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x668338` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 387 | `0x668340` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 388 | `0x668340` | **CBRANCH** | `` | `(ram, 0x66835c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 389 | `0x668344` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100004b8, 8)` | Load value from memory address |
| 390 | `0x668344` | **PTRSUB** | `(unique, 0x100004b8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x66834c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4)` | Store value to memory address |
| 392 | `0x66834c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x668350` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100004c0, 8)` | Load value from memory address |
| 394 | `0x668350` | **PTRSUB** | `(unique, 0x100004c0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x668354` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000630, 8)` | Load value from memory address |
| 396 | `0x668354` | **PTRSUB** | `(unique, 0x10000630, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x668358` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x100006e8, 8)` | Indirect (virtual/computed) function call |
| 398 | `0x668358` | **CAST** | `(unique, 0x100006e8, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 399 | `0x66835c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 400 | `0x66835c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x668360` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 402 | `0x668360` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 403 | `0x668360` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x668360` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x40a8, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x668364` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x100004e0, 8)` | Load value from memory address |
| 406 | `0x668364` | **PTRSUB** | `(unique, 0x100004e0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x668368` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(unique, 0x47c00, 4), (const, 0x4, 4)` | Left bit shift |
| 408 | `0x668368` | **INT_ADD** | `(unique, 0x74700, 1)` | `(unique, 0x10000163, 1), (unique, 0x10000164, 1)` | Integer addition |
| 409 | `0x66836c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 410 | `0x668370` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004e8, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 411 | `0x668370` | **PTRSUB** | `(unique, 0x100004e8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x668374` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4058, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 413 | `0x668374` | **SUBPIECE** | `(unique, 0x10000163, 1)` | `(unique, 0x48000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 414 | `0x668374` | **SUBPIECE** | `(unique, 0x10000164, 1)` | `(unique, 0x7d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 415 | `0x668378` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 416 | `0x668378` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x66837c` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 418 | `0x668380` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 419 | `0x668380` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x668384` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 421 | `0x668384` | **CBRANCH** | `` | `(ram, 0x6683b4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 422 | `0x668388` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 423 | `0x668388` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x668390` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 425 | `0x668398` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 426 | `0x668398` | **CBRANCH** | `` | `(ram, 0x6683b4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 427 | `0x66839c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000508, 8)` | Load value from memory address |
| 428 | `0x66839c` | **PTRSUB** | `(unique, 0x10000508, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x6683a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4)` | Store value to memory address |
| 430 | `0x6683a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 431 | `0x6683a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000510, 8)` | Load value from memory address |
| 432 | `0x6683a8` | **PTRSUB** | `(unique, 0x10000510, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x6683ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000640, 8)` | Load value from memory address |
| 434 | `0x6683ac` | **PTRSUB** | `(unique, 0x10000640, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x6683b0` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x100006f0, 8)` | Indirect (virtual/computed) function call |
| 436 | `0x6683b0` | **CAST** | `(unique, 0x100006f0, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 437 | `0x6683b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 438 | `0x6683b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x6683b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 440 | `0x6683b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 441 | `0x6683bc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000528, 8)` | Load value from memory address |
| 442 | `0x6683bc` | **PTRSUB** | `(unique, 0x10000528, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x6683c0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 444 | `0x6683c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000530, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 445 | `0x6683c4` | **PTRSUB** | `(unique, 0x10000530, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x6683c8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 447 | `0x6683c8` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 448 | `0x6683cc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 449 | `0x6683cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x6683d0` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 451 | `0x6683d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 452 | `0x6683d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x6683d8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 454 | `0x6683d8` | **CBRANCH** | `` | `(ram, 0x668408, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 455 | `0x6683dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 456 | `0x6683dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x6683e4` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 458 | `0x6683ec` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 459 | `0x6683ec` | **CBRANCH** | `` | `(ram, 0x668408, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 460 | `0x6683f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000550, 8)` | Load value from memory address |
| 461 | `0x6683f0` | **PTRSUB** | `(unique, 0x10000550, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x6683f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4)` | Store value to memory address |
| 463 | `0x6683f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x6683fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000558, 8)` | Load value from memory address |
| 465 | `0x6683fc` | **PTRSUB** | `(unique, 0x10000558, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x668400` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000650, 8)` | Load value from memory address |
| 467 | `0x668400` | **PTRSUB** | `(unique, 0x10000650, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x668404` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x100006f8, 8)` | Indirect (virtual/computed) function call |
| 469 | `0x668404` | **CAST** | `(unique, 0x100006f8, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 470 | `0x668408` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 471 | `0x668408` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 472 | `0x66840c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer addition |
| 473 | `0x668410` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 474 | `0x668418` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 475 | `0x668418` | **CBRANCH** | `` | `(ram, 0x668308, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 476 | `0x668428` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| INT_SUB | Integer subtraction |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALLIND | Indirect (virtual/computed) function call |
| CAST | Type cast without changing bit representation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_LESS | Unsigned integer less-than (<) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESS | Signed integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| INT_LEFT | Left bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar3 | (unique, 0x47c00, 4) | ? | — | 625 | 634 | 9 |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 577 | 1055 | 478 |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 686 | 1057 | 371 |
| sVar4 | (unique, 0x4a500, 2) | ? | — | 818 | 2224 | 1406 |
| sVar4 | (unique, 0x4a500, 2) | ? | — | 816 | 2224 | 1408 |
| sVar4 | (unique, 0x4a500, 2) | ? | — | 228 | 2224 | 1996 |
| bVar5 | (register, 0x4000, 1) | ? | — | 58 | 61 | 3 |
| bVar5 | (register, 0x4000, 1) | ? | — | 106 | 109 | 3 |
| bVar5 | (register, 0x4000, 1) | ? | — | 174 | 177 | 3 |
| bVar5 | (register, 0x4000, 1) | ? | — | 222 | 225 | 3 |
| bVar5 | (register, 0x4000, 1) | ? | — | 279 | 282 | 3 |
| bVar5 | (register, 0x4000, 1) | ? | — | 332 | 335 | 3 |
| bVar5 | (register, 0x4000, 1) | ? | — | 380 | 383 | 3 |
| bVar5 | (register, 0x4000, 1) | ? | — | 433 | 436 | 3 |
| bVar5 | (register, 0x4000, 1) | ? | — | 481 | 484 | 3 |
| bVar5 | (register, 0x4000, 1) | ? | — | 532 | 535 | 3 |
| bVar5 | (register, 0x4000, 1) | ? | — | 605 | 608 | 3 |
| bVar5 | (register, 0x4000, 1) | ? | — | 666 | 669 | 3 |
| bVar5 | (register, 0x4000, 1) | ? | — | 714 | 717 | 3 |
| pjVar6 | (register, 0x4040, 8) | ? | — | 27 | 2258 | 2231 |
| pjVar6 | (register, 0x4040, 8) | ? | — | 79 | 2266 | 2187 |
| pjVar6 | (register, 0x4040, 8) | ? | — | 127 | 2275 | 2148 |
| pjVar6 | (register, 0x4040, 8) | ? | — | 195 | 2283 | 2088 |
| pjVar6 | (register, 0x4040, 8) | ? | — | 249 | 2300 | 2051 |
| pjVar6 | (register, 0x4040, 8) | ? | — | 300 | 2309 | 2009 |
| pjVar6 | (register, 0x4040, 8) | ? | — | 353 | 2317 | 1964 |
| pjVar6 | (register, 0x4040, 8) | ? | — | 401 | 2326 | 1925 |
| pjVar6 | (register, 0x4040, 8) | ? | — | 454 | 2334 | 1880 |
| pjVar6 | (register, 0x4040, 8) | ? | — | 502 | 2343 | 1841 |
| pjVar6 | (register, 0x4040, 8) | ? | — | 575 | 2354 | 1779 |
| pjVar6 | (register, 0x4040, 8) | ? | — | 623 | 2364 | 1741 |
| pjVar6 | (register, 0x4040, 8) | ? | — | 684 | 2373 | 1689 |
| pJVar7 | (register, 0x4048, 8) | ? | — | 33 | 45 | 12 |
| pJVar7 | (register, 0x4048, 8) | ? | — | 81 | 93 | 12 |
| pJVar7 | (register, 0x4048, 8) | ? | — | 197 | 209 | 12 |
| pJVar7 | (register, 0x4048, 8) | ? | — | 254 | 266 | 12 |
| pJVar7 | (register, 0x4048, 8) | ? | — | 305 | 319 | 14 |
| pJVar7 | (register, 0x4048, 8) | ? | — | 355 | 367 | 12 |
| pJVar7 | (register, 0x4048, 8) | ? | — | 406 | 420 | 14 |
| pJVar7 | (register, 0x4048, 8) | ? | — | 456 | 468 | 12 |
| pJVar7 | (register, 0x4048, 8) | ? | — | 507 | 519 | 12 |
| pJVar7 | (register, 0x4048, 8) | ? | — | 580 | 592 | 12 |
| pJVar7 | (register, 0x4048, 8) | ? | — | 689 | 701 | 12 |
| pJVar7 | (register, 0x4050, 8) | ? | — | 132 | 161 | 29 |
| pJVar7 | (register, 0x4058, 8) | ? | — | 633 | 653 | 20 |
| sVar8 | (register, 0x4048, 8) | ? | — | 48 | 51 | 3 |
| sVar8 | (register, 0x4048, 8) | ? | — | 96 | 99 | 3 |
| sVar8 | (register, 0x4048, 8) | ? | — | 164 | 167 | 3 |
| sVar8 | (register, 0x4048, 8) | ? | — | 212 | 215 | 3 |
| sVar8 | (register, 0x4048, 8) | ? | — | 269 | 272 | 3 |
| sVar8 | (register, 0x4048, 8) | ? | — | 322 | 325 | 3 |
| sVar8 | (register, 0x4048, 8) | ? | — | 370 | 373 | 3 |
| sVar8 | (register, 0x4048, 8) | ? | — | 423 | 426 | 3 |
| sVar8 | (register, 0x4048, 8) | ? | — | 471 | 474 | 3 |
| sVar8 | (register, 0x4048, 8) | ? | — | 522 | 525 | 3 |
| sVar8 | (register, 0x4048, 8) | ? | — | 595 | 598 | 3 |
| sVar8 | (register, 0x4048, 8) | ? | — | 656 | 659 | 3 |
| sVar8 | (register, 0x4048, 8) | ? | — | 704 | 707 | 3 |
| iVar9 | (unique, 0x22f00, 4) | ? | — | 144 | 2412 | 2268 |
| iVar9 | (unique, 0x22f00, 4) | ? | — | 737 | 1901 | 1164 |
| iVar9 | (unique, 0x48f00, 4) | ? | — | 251 | 1049 | 798 |
| iVar9 | (unique, 0x48f00, 4) | ? | — | 504 | 1054 | 550 |
| iVar9 | (register, 0x40a0, 4) | ? | — | 737 | 1901 | 1164 |
| iVar9 | (register, 0x40a0, 4) | ? | — | 1900 | 1901 | 1 |
| pjVar10 | (unique, 0x23700, 8) | ? | — | 1822 | 2377 | 555 |
| pjVar10 | (register, 0x40a8, 8) | ? | — | 1822 | 2377 | 555 |
| pjVar10 | (register, 0x40a8, 8) | ? | — | 568 | 1822 | 1254 |
| cinfo | (register, 0x4000, 8) | ? | — | 58 | 2429 | 2371 |
| code | (register, 0x4008, 4) | ? | — | 1046 | 1046 | 0 |
| iVar1 | (unique, 0x48000, 4) | ? | — | 628 | 1922 | 1294 |
| JVar2 | (unique, 0x48f00, 4) | ? | — | 302 | 2408 | 2106 |
| JVar2 | (unique, 0x48f00, 4) | ? | — | 403 | 2409 | 2006 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cinfo | typedef j_compress_ptr jpeg_compress_struct * | 1 |
| code | JPEG_MARKER | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| sVar4 | (unique, 0x4a500, 2) | 0x6680b4 | INT_NOTEQUAL@0x6680b4 |
| iVar9 | (register, 0x40a0, 4) | 0x668308 | INT_ADD@0x66840c |
| pjVar10 | (register, 0x40a8, 8) | 0x668308 | PTRSUB@0x66830c, PTRSUB@0x668360, PTRSUB@0x668360, PTRSUB@0x6683b8, PTRADD@0x668410 |

### SSA Def-Use Graph

Nodes: 72 | Edges: 307

## Decompiler AST

Nodes: 1002 | Edges: 1001

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x667f1c | — |
| block_1 | BlockNode | B1 | 0x667f5c | — |
| block_2 | BlockNode | B2 | 0x667f70 | — |
| block_3 | BlockNode | B3 | 0x667f8c | — |
| block_4 | BlockNode | B4 | 0x667fb0 | — |
| block_5 | BlockNode | B5 | 0x667fc4 | — |
| block_6 | BlockNode | B6 | 0x667fe0 | — |
| block_7 | BlockNode | B7 | 0x668014 | — |
| block_8 | BlockNode | B8 | 0x668028 | — |
| block_9 | BlockNode | B9 | 0x668044 | — |
| block_10 | BlockNode | B10 | 0x668068 | — |
| block_11 | BlockNode | B11 | 0x66807c | — |
| block_12 | BlockNode | B12 | 0x668094 | — |
| block_13 | BlockNode | B13 | 0x6680b4 | — |
| block_14 | BlockNode | B14 | 0x668084 | — |
| block_15 | BlockNode | B15 | 0x6680b8 | — |
| block_16 | BlockNode | B16 | 0x6680e0 | — |
| block_17 | BlockNode | B17 | 0x668108 | — |
| block_18 | BlockNode | B18 | 0x66811c | — |
| block_19 | BlockNode | B19 | 0x668138 | — |
| block_20 | BlockNode | B20 | 0x668164 | — |
| block_21 | BlockNode | B21 | 0x668178 | — |
| block_22 | BlockNode | B22 | 0x668194 | — |
| block_23 | BlockNode | B23 | 0x6681b8 | — |
| block_24 | BlockNode | B24 | 0x6681cc | — |
| block_25 | BlockNode | B25 | 0x6681e8 | — |
| block_26 | BlockNode | B26 | 0x668214 | — |
| block_27 | BlockNode | B27 | 0x668228 | — |
| block_28 | BlockNode | B28 | 0x668244 | — |
| block_29 | BlockNode | B29 | 0x668268 | — |
| block_30 | BlockNode | B30 | 0x66827c | — |
| block_31 | BlockNode | B31 | 0x668298 | — |
| block_32 | BlockNode | B32 | 0x6682c0 | — |
| block_33 | BlockNode | B33 | 0x6682d4 | — |
| block_34 | BlockNode | B34 | 0x6682f0 | — |
| block_35 | BlockNode | B35 | 0x6682fc | — |
| block_36 | BlockNode | B36 | 0x668308 | — |
| block_37 | BlockNode | B37 | 0x668330 | — |
| block_38 | BlockNode | B38 | 0x668344 | — |
| block_39 | BlockNode | B39 | 0x66835c | — |
| block_40 | BlockNode | B40 | 0x668388 | — |
| block_41 | BlockNode | B41 | 0x66839c | — |
| block_42 | BlockNode | B42 | 0x6683b4 | — |
| block_43 | BlockNode | B43 | 0x6683dc | — |
| block_44 | BlockNode | B44 | 0x6683f0 | — |
| block_45 | BlockNode | B45 | 0x668408 | — |
| block_46 | BlockNode | B46 | 0x66841c | — |
| stmt_0 | StmtNode | load | 0x667f30 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x667f30 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x667f3c | 2 |
| expr_5 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000190, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x667f3c | 3 |
| expr_7 | ExprNode | (unique, 0x10000190, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x667f40 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_10 | StmtNode | store | 0x667f44 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000198, 8), (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x667f44 | 6 |
| expr_13 | ExprNode | (unique, 0x10000198, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | store | 0x667f48 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (register, 0x4048, 8), (const, 0xff, 1) | — | — |
| stmt_16 | StmtNode | load | 0x667f4c | 8 |
| expr_17 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x667f4c | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x667f50 | 10 |
| expr_21 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_22 | StmtNode | store | 0x667f54 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x667f54 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x667f58 | 13 |
| expr_27 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x667f58 | 14 |
| expr_29 | ExprNode | None (ram, 0x667f8c, 1), (unique, 0x31400, 1) | — | — |
| stmt_30 | StmtNode | load | 0x667f5c | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x667f5c | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_34 | StmtNode | call | 0x667f64 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x667f6c | 18 |
| expr_37 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x667f6c | 19 |
| expr_39 | ExprNode | None (ram, 0x667f8c, 1), (unique, 0x31300, 1) | — | — |
| stmt_40 | StmtNode | load | 0x667f70 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001b8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x667f70 | 21 |
| expr_43 | ExprNode | (unique, 0x100001b8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | store | 0x667f7c | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x667f7c | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_48 | StmtNode | load | 0x667f80 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001c0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x667f80 | 25 |
| expr_51 | ExprNode | (unique, 0x100001c0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | load | 0x667f84 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000578, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x667f84 | 27 |
| expr_55 | ExprNode | (unique, 0x10000578, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | call | 0x667f88 | 28 |
| expr_57 | ExprNode | None (register, 0x4040, 8), (unique, 0x10000664, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x667f88 | 29 |
| expr_59 | ExprNode | (unique, 0x10000664, 8) (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | load | 0x667f8c | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x667f8c | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_64 | StmtNode | load | 0x667f90 | 32 |
| expr_65 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100001d0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x667f90 | 33 |
| expr_67 | ExprNode | (unique, 0x100001d0, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x667f94 | 34 |
| expr_69 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_70 | StmtNode | store | 0x667f98 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d8, 8), (unique, 0x23700, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x667f98 | 36 |
| expr_73 | ExprNode | (unique, 0x100001d8, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | store | 0x667f9c | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x74700, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x667f9c | 38 |
| expr_77 | ExprNode | (unique, 0x74700, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | load | 0x667fa0 | 39 |
| expr_79 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x667fa0 | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x667fa4 | 41 |
| expr_83 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_84 | StmtNode | store | 0x667fa8 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x667fa8 | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x667fac | 44 |
| expr_89 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x667fac | 45 |
| expr_91 | ExprNode | None (ram, 0x667fe0, 1), (unique, 0x31400, 1) | — | — |
| stmt_92 | StmtNode | load | 0x667fb0 | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x667fb0 | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_96 | StmtNode | call | 0x667fb8 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x667fc0 | 49 |
| expr_99 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_100 | StmtNode | branch | 0x667fc0 | 50 |
| expr_101 | ExprNode | None (ram, 0x667fe0, 1), (unique, 0x31300, 1) | — | — |
| stmt_102 | StmtNode | load | 0x667fc4 | 51 |
| expr_103 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001f8, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x667fc4 | 52 |
| expr_105 | ExprNode | (unique, 0x100001f8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | store | 0x667fd0 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x667fd0 | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_110 | StmtNode | load | 0x667fd4 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000200, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x667fd4 | 56 |
| expr_113 | ExprNode | (unique, 0x10000200, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | load | 0x667fd8 | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000588, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x667fd8 | 58 |
| expr_117 | ExprNode | (unique, 0x10000588, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | call | 0x667fdc | 59 |
| expr_119 | ExprNode | None (register, 0x4040, 8), (unique, 0x1000066c, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x667fdc | 60 |
| expr_121 | ExprNode | (unique, 0x1000066c, 8) (register, 0x4000, 8) | — | — |
| stmt_122 | StmtNode | load | 0x667fe0 | 61 |
| expr_123 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x667fe0 | 62 |
| expr_125 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_126 | StmtNode | load | 0x667fe4 | 63 |
| expr_127 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x667fe4 | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_130 | StmtNode | load | 0x667fe8 | 65 |
| expr_131 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x10000218, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x667fe8 | 66 |
| expr_133 | ExprNode | (unique, 0x10000218, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x667fec | 67 |
| expr_135 | ExprNode | (unique, 0x10000165, 4) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x667ff0 | 68 |
| expr_137 | ExprNode | (unique, 0x22f00, 4) (unique, 0x10000165, 4), (const, 0x8, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x667ff8 | 69 |
| expr_139 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_140 | StmtNode | store | 0x667ffc | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000220, 8), (unique, 0x23700, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x667ffc | 71 |
| expr_143 | ExprNode | (unique, 0x10000220, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | store | 0x668000 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x74700, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x668000 | 73 |
| expr_147 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000658, 4), (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x668000 | 74 |
| expr_149 | ExprNode | (unique, 0x10000658, 4) (unique, 0x10000674, 4), (const, 0x8, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x668000 | 75 |
| expr_151 | ExprNode | (unique, 0x10000674, 4) (unique, 0x22f00, 4) | — | — |
| stmt_152 | StmtNode | load | 0x668004 | 76 |
| expr_153 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x668004 | 77 |
| expr_155 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x668008 | 78 |
| expr_157 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_158 | StmtNode | store | 0x66800c | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x66800c | 80 |
| expr_161 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x668010 | 81 |
| expr_163 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | branch | 0x668010 | 82 |
| expr_165 | ExprNode | None (ram, 0x668044, 1), (unique, 0x31400, 1) | — | — |
| stmt_166 | StmtNode | load | 0x668014 | 83 |
| expr_167 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x668014 | 84 |
| expr_169 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_170 | StmtNode | call | 0x66801c | 85 |
| expr_171 | ExprNode | (register, 0x4000, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x668024 | 86 |
| expr_173 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_174 | StmtNode | branch | 0x668024 | 87 |
| expr_175 | ExprNode | None (ram, 0x668044, 1), (unique, 0x31300, 1) | — | — |
| stmt_176 | StmtNode | load | 0x668028 | 88 |
| expr_177 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000240, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x668028 | 89 |
| expr_179 | ExprNode | (unique, 0x10000240, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | store | 0x668034 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x668034 | 91 |
| expr_183 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_184 | StmtNode | load | 0x668038 | 92 |
| expr_185 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000248, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x668038 | 93 |
| expr_187 | ExprNode | (unique, 0x10000248, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | load | 0x66803c | 94 |
| expr_189 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000598, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x66803c | 95 |
| expr_191 | ExprNode | (unique, 0x10000598, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | call | 0x668040 | 96 |
| expr_193 | ExprNode | None (register, 0x4040, 8), (unique, 0x10000678, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x668040 | 97 |
| expr_195 | ExprNode | (unique, 0x10000678, 8) (register, 0x4000, 8) | — | — |
| stmt_196 | StmtNode | load | 0x668044 | 98 |
| expr_197 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x668044 | 99 |
| expr_199 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_200 | StmtNode | load | 0x668048 | 100 |
| expr_201 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000258, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x668048 | 101 |
| expr_203 | ExprNode | (unique, 0x10000258, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x66804c | 102 |
| expr_205 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_206 | StmtNode | store | 0x668050 | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000260, 8), (unique, 0x23700, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x668050 | 104 |
| expr_209 | ExprNode | (unique, 0x10000260, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | store | 0x668054 | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x74700, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x668054 | 106 |
| expr_213 | ExprNode | (unique, 0x74700, 1) (unique, 0x22f00, 4), (const, 0x0, 4) | — | — |
| stmt_214 | StmtNode | load | 0x668058 | 107 |
| expr_215 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x668058 | 108 |
| expr_217 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x66805c | 109 |
| expr_219 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_220 | StmtNode | store | 0x668060 | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x668060 | 111 |
| expr_223 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x668064 | 112 |
| expr_225 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | branch | 0x668064 | 113 |
| expr_227 | ExprNode | None (ram, 0x66807c, 1), (unique, 0x31400, 1) | — | — |
| stmt_228 | StmtNode | load | 0x668068 | 114 |
| expr_229 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x668068 | 115 |
| expr_231 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_232 | StmtNode | call | 0x668070 | 116 |
| expr_233 | ExprNode | (register, 0x4000, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x668078 | 117 |
| expr_235 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_236 | StmtNode | branch | 0x668078 | 118 |
| expr_237 | ExprNode | None (ram, 0x668094, 1), (unique, 0x31500, 1) | — | — |
| stmt_238 | StmtNode | load | 0x66807c | 119 |
| expr_239 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x66807c | 120 |
| expr_241 | ExprNode | (unique, 0x10000280, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x66807c | 121 |
| expr_243 | ExprNode | (unique, 0x10000688, 8) (unique, 0x10000680, 8), (const, 0x2, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x66807c | 122 |
| expr_245 | ExprNode | (unique, 0x10000680, 8) (unique, 0x10000280, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x66807c | 123 |
| expr_247 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000688, 8) | — | — |
| stmt_248 | StmtNode | load | 0x668084 | 124 |
| expr_249 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x668084 | 125 |
| expr_251 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x668088 | 126 |
| expr_253 | ExprNode | (register, 0x105, 1) (const, 0xffff, 4), (unique, 0x48f00, 4) | — | — |
| stmt_254 | StmtNode | branch | 0x66808c | 127 |
| expr_255 | ExprNode | None (ram, 0x6680b8, 1), (register, 0x105, 1) | — | — |
| stmt_256 | StmtNode | load | 0x668094 | 128 |
| expr_257 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000298, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x668094 | 129 |
| expr_259 | ExprNode | (unique, 0x10000298, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | store | 0x6680a0 | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x6680a0 | 131 |
| expr_263 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_264 | StmtNode | load | 0x6680a4 | 132 |
| expr_265 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002a0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x6680a4 | 133 |
| expr_267 | ExprNode | (unique, 0x100002a0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | load | 0x6680a8 | 134 |
| expr_269 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100005a8, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x6680a8 | 135 |
| expr_271 | ExprNode | (unique, 0x100005a8, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | call | 0x6680ac | 136 |
| expr_273 | ExprNode | None (register, 0x4040, 8), (unique, 0x10000690, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x6680ac | 137 |
| expr_275 | ExprNode | (unique, 0x10000690, 8) (register, 0x4000, 8) | — | — |
| stmt_276 | StmtNode | load | 0x6680b0 | 138 |
| expr_277 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x6680b0 | 139 |
| expr_279 | ExprNode | (unique, 0x100002a8, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x6680b0 | 140 |
| expr_281 | ExprNode | (unique, 0x100006a0, 8) (unique, 0x10000698, 8), (const, 0x2, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x6680b0 | 141 |
| expr_283 | ExprNode | (unique, 0x10000698, 8) (unique, 0x100002a8, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x6680b0 | 142 |
| expr_285 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100006a0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x6680b4 | 143 |
| expr_287 | ExprNode | (unique, 0x10000185, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_288 | StmtNode | branch | 0x6680b4 | 144 |
| expr_289 | ExprNode | None (ram, 0x668084, 1), (unique, 0x10000185, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x6680b4 | 145 |
| expr_291 | ExprNode | (unique, 0x4a500, 2) (unique, 0x4a500, 2), (unique, 0x4a500, 2) | — | — |
| stmt_292 | StmtNode | load | 0x6680b8 | 146 |
| expr_293 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002b8, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x6680b8 | 147 |
| expr_295 | ExprNode | (unique, 0x100002b8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | store | 0x6680c4 | 148 |
| expr_297 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x29, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x6680c4 | 149 |
| expr_299 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_300 | StmtNode | load | 0x6680c8 | 150 |
| expr_301 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002c0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x6680c8 | 151 |
| expr_303 | ExprNode | (unique, 0x100002c0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | store | 0x6680d0 | 152 |
| expr_305 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006a8, 8), (const, 0xffff, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x6680d0 | 153 |
| expr_307 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x2c, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x6680d0 | 154 |
| expr_309 | ExprNode | (unique, 0x100006a8, 8) (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_310 | StmtNode | load | 0x6680d4 | 155 |
| expr_311 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002c8, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x6680d4 | 156 |
| expr_313 | ExprNode | (unique, 0x100002c8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | load | 0x6680d8 | 157 |
| expr_315 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100005c0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x6680d8 | 158 |
| expr_317 | ExprNode | (unique, 0x100005c0, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | call | 0x6680dc | 159 |
| expr_319 | ExprNode | None (register, 0x4040, 8), (unique, 0x100006b0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x6680dc | 160 |
| expr_321 | ExprNode | (unique, 0x100006b0, 8) (register, 0x4000, 8) | — | — |
| stmt_322 | StmtNode | load | 0x6680e0 | 161 |
| expr_323 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x6680e0 | 162 |
| expr_325 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_326 | StmtNode | load | 0x6680e4 | 163 |
| expr_327 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x6680e4 | 164 |
| expr_329 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_330 | StmtNode | load | 0x6680e8 | 165 |
| expr_331 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100002e0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x6680e8 | 166 |
| expr_333 | ExprNode | (unique, 0x100002e0, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x6680ec | 167 |
| expr_335 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_336 | StmtNode | store | 0x6680f0 | 168 |
| expr_337 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002e8, 8), (unique, 0x23700, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x6680f0 | 169 |
| expr_339 | ExprNode | (unique, 0x100002e8, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | store | 0x6680f4 | 170 |
| expr_341 | ExprNode | None (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x74700, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x6680f4 | 171 |
| expr_343 | ExprNode | (unique, 0x74700, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_344 | StmtNode | load | 0x6680f8 | 172 |
| expr_345 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x6680f8 | 173 |
| expr_347 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x6680fc | 174 |
| expr_349 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_350 | StmtNode | store | 0x668100 | 175 |
| expr_351 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x668100 | 176 |
| expr_353 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x668104 | 177 |
| expr_355 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | branch | 0x668104 | 178 |
| expr_357 | ExprNode | None (ram, 0x668138, 1), (unique, 0x31400, 1) | — | — |
| stmt_358 | StmtNode | load | 0x668108 | 179 |
| expr_359 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x668108 | 180 |
| expr_361 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_362 | StmtNode | call | 0x668110 | 181 |
| expr_363 | ExprNode | (register, 0x4000, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x668118 | 182 |
| expr_365 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_366 | StmtNode | branch | 0x668118 | 183 |
| expr_367 | ExprNode | None (ram, 0x668138, 1), (unique, 0x31300, 1) | — | — |
| stmt_368 | StmtNode | load | 0x66811c | 184 |
| expr_369 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000308, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x66811c | 185 |
| expr_371 | ExprNode | (unique, 0x10000308, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | store | 0x668128 | 186 |
| expr_373 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x668128 | 187 |
| expr_375 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_376 | StmtNode | load | 0x66812c | 188 |
| expr_377 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000310, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x66812c | 189 |
| expr_379 | ExprNode | (unique, 0x10000310, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | load | 0x668130 | 190 |
| expr_381 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100005d0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x668130 | 191 |
| expr_383 | ExprNode | (unique, 0x100005d0, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | call | 0x668134 | 192 |
| expr_385 | ExprNode | None (register, 0x4040, 8), (unique, 0x100006b8, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x668134 | 193 |
| expr_387 | ExprNode | (unique, 0x100006b8, 8) (register, 0x4000, 8) | — | — |
| stmt_388 | StmtNode | load | 0x668138 | 194 |
| expr_389 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x668138 | 195 |
| expr_391 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_392 | StmtNode | load | 0x66813c | 196 |
| expr_393 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x66813c | 197 |
| expr_395 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_396 | StmtNode | load | 0x668140 | 198 |
| expr_397 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000328, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x668140 | 199 |
| expr_399 | ExprNode | (unique, 0x10000328, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x668148 | 200 |
| expr_401 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_402 | StmtNode | store | 0x66814c | 201 |
| expr_403 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000330, 8), (unique, 0x23700, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x66814c | 202 |
| expr_405 | ExprNode | (unique, 0x10000330, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | store | 0x668150 | 203 |
| expr_407 | ExprNode | None (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x74700, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x668150 | 204 |
| expr_409 | ExprNode | (unique, 0x74700, 1) (unique, 0x1000065c, 4), (const, 0x0, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x668150 | 205 |
| expr_411 | ExprNode | (unique, 0x1000065c, 4) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_412 | StmtNode | load | 0x668154 | 206 |
| expr_413 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x668154 | 207 |
| expr_415 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x668158 | 208 |
| expr_417 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_418 | StmtNode | store | 0x66815c | 209 |
| expr_419 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x66815c | 210 |
| expr_421 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x668160 | 211 |
| expr_423 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | branch | 0x668160 | 212 |
| expr_425 | ExprNode | None (ram, 0x668194, 1), (unique, 0x31400, 1) | — | — |
| stmt_426 | StmtNode | load | 0x668164 | 213 |
| expr_427 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x668164 | 214 |
| expr_429 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_430 | StmtNode | call | 0x66816c | 215 |
| expr_431 | ExprNode | (register, 0x4000, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x668174 | 216 |
| expr_433 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_434 | StmtNode | branch | 0x668174 | 217 |
| expr_435 | ExprNode | None (ram, 0x668194, 1), (unique, 0x31300, 1) | — | — |
| stmt_436 | StmtNode | load | 0x668178 | 218 |
| expr_437 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000350, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x668178 | 219 |
| expr_439 | ExprNode | (unique, 0x10000350, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_440 | StmtNode | store | 0x668184 | 220 |
| expr_441 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x668184 | 221 |
| expr_443 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_444 | StmtNode | load | 0x668188 | 222 |
| expr_445 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000358, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x668188 | 223 |
| expr_447 | ExprNode | (unique, 0x10000358, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_448 | StmtNode | load | 0x66818c | 224 |
| expr_449 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100005e0, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x66818c | 225 |
| expr_451 | ExprNode | (unique, 0x100005e0, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x667f30 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x667f30 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 2 | 0x667f3c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000190, 8) | exact |
| 3 | 0x667f3c | (unique, 0x10000190, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000190, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 4 | 0x667f40 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 5 | 0x667f44 | *((unique, 0x10000198, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x10000198, 8), (unique, 0x23700, 8) | exact |
| 6 | 0x667f44 | (unique, 0x10000198, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000198, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 7 | 0x667f48 | *((register, 0x4048, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (const, 0xff, 1) | exact |
| 8 | 0x667f4c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x667f4c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 10 | 0x667f50 | (register, 0x4048, 8) = (register, 0x4048, 8) - (const, 0x1, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 11 | 0x667f54 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 12 | 0x667f54 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 13 | 0x667f58 | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 14 | 0x667f58 | if ((unique, 0x31400, 1)) goto (ram, 0x667f8c, 1) |  | (ram, 0x667f8c, 1), (unique, 0x31400, 1) | inferred |
| 15 | 0x667f5c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x667f5c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 17 | 0x667f64 | (register, 0x4000, 1) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 18 | 0x667f6c | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 19 | 0x667f6c | if ((unique, 0x31300, 1)) goto (ram, 0x667f8c, 1) |  | (ram, 0x667f8c, 1), (unique, 0x31300, 1) | inferred |
| 20 | 0x667f70 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001b8, 8) | exact |
| 21 | 0x667f70 | (unique, 0x100001b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x667f7c | *((unique, 0xc000, 8)) = (const, 0x18, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4) | exact |
| 23 | 0x667f7c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 24 | 0x667f80 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001c0, 8) | exact |
| 25 | 0x667f80 | (unique, 0x100001c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x667f84 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000578, 8) | exact |
| 27 | 0x667f84 | (unique, 0x10000578, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000578, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 28 | 0x667f88 | (register, 0x4040, 8)((unique, 0x10000664, 8)) |  | (register, 0x4040, 8), (unique, 0x10000664, 8) | inferred |
| 29 | 0x667f88 | (unique, 0x10000664, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000664, 8) | (register, 0x4000, 8) | inferred |
| 30 | 0x667f8c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x667f8c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 32 | 0x667f90 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100001d0, 8) | exact |
| 33 | 0x667f90 | (unique, 0x100001d0, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001d0, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 34 | 0x667f94 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 35 | 0x667f98 | *((unique, 0x100001d8, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x100001d8, 8), (unique, 0x23700, 8) | exact |
| 36 | 0x667f98 | (unique, 0x100001d8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001d8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 37 | 0x667f9c | *((register, 0x4048, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x74700, 1) | exact |
| 38 | 0x667f9c | (unique, 0x74700, 1) = subpiece((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 39 | 0x667fa0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 40 | 0x667fa0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 41 | 0x667fa4 | (register, 0x4048, 8) = (register, 0x4048, 8) - (const, 0x1, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 42 | 0x667fa8 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 43 | 0x667fa8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 44 | 0x667fac | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 45 | 0x667fac | if ((unique, 0x31400, 1)) goto (ram, 0x667fe0, 1) |  | (ram, 0x667fe0, 1), (unique, 0x31400, 1) | inferred |
| 46 | 0x667fb0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 47 | 0x667fb0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 48 | 0x667fb8 | (register, 0x4000, 1) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 49 | 0x667fc0 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 50 | 0x667fc0 | if ((unique, 0x31300, 1)) goto (ram, 0x667fe0, 1) |  | (ram, 0x667fe0, 1), (unique, 0x31300, 1) | inferred |
| 51 | 0x667fc4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001f8, 8) | exact |
| 52 | 0x667fc4 | (unique, 0x100001f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 53 | 0x667fd0 | *((unique, 0xc000, 8)) = (const, 0x18, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4) | exact |
| 54 | 0x667fd0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 55 | 0x667fd4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000200, 8) | exact |
| 56 | 0x667fd4 | (unique, 0x10000200, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000200, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 57 | 0x667fd8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000588, 8) | exact |
| 58 | 0x667fd8 | (unique, 0x10000588, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000588, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 59 | 0x667fdc | (register, 0x4040, 8)((unique, 0x1000066c, 8)) |  | (register, 0x4040, 8), (unique, 0x1000066c, 8) | inferred |
| 60 | 0x667fdc | (unique, 0x1000066c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000066c, 8) | (register, 0x4000, 8) | inferred |
| 61 | 0x667fe0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 62 | 0x667fe0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 63 | 0x667fe4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 64 | 0x667fe4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 65 | 0x667fe8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000218, 8) | exact |
| 66 | 0x667fe8 | (unique, 0x10000218, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000218, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 67 | 0x667fec | (unique, 0x10000165, 4) = int_mult((unique, 0x48f00, 4), (const, 0x3, 4)) | (unique, 0x10000165, 4) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 68 | 0x667ff0 | (unique, 0x22f00, 4) = (unique, 0x10000165, 4) + (const, 0x8, 4) | (unique, 0x22f00, 4) | (unique, 0x10000165, 4), (const, 0x8, 4) | exact |
| 69 | 0x667ff8 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 70 | 0x667ffc | *((unique, 0x10000220, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x10000220, 8), (unique, 0x23700, 8) | exact |
| 71 | 0x667ffc | (unique, 0x10000220, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000220, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 72 | 0x668000 | *((register, 0x4050, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x74700, 1) | exact |
| 73 | 0x668000 | (unique, 0x74700, 1) = subpiece((unique, 0x10000658, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x10000658, 4), (const, 0x0, 4) | inferred |
| 74 | 0x668000 | (unique, 0x10000658, 4) = int_right((unique, 0x10000674, 4), (const, 0x8, 4)) | (unique, 0x10000658, 4) | (unique, 0x10000674, 4), (const, 0x8, 4) | inferred |
| 75 | 0x668000 | (unique, 0x10000674, 4) = cast((unique, 0x22f00, 4)) | (unique, 0x10000674, 4) | (unique, 0x22f00, 4) | inferred |
| 76 | 0x668004 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 77 | 0x668004 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 78 | 0x668008 | (register, 0x4048, 8) = (register, 0x4048, 8) - (const, 0x1, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 79 | 0x66800c | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 80 | 0x66800c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 81 | 0x668010 | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 82 | 0x668010 | if ((unique, 0x31400, 1)) goto (ram, 0x668044, 1) |  | (ram, 0x668044, 1), (unique, 0x31400, 1) | inferred |
| 83 | 0x668014 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 84 | 0x668014 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 85 | 0x66801c | (register, 0x4000, 1) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 86 | 0x668024 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 87 | 0x668024 | if ((unique, 0x31300, 1)) goto (ram, 0x668044, 1) |  | (ram, 0x668044, 1), (unique, 0x31300, 1) | inferred |
| 88 | 0x668028 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000240, 8) | exact |
| 89 | 0x668028 | (unique, 0x10000240, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000240, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 90 | 0x668034 | *((unique, 0xc000, 8)) = (const, 0x18, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4) | exact |
| 91 | 0x668034 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 92 | 0x668038 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000248, 8) | exact |
| 93 | 0x668038 | (unique, 0x10000248, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000248, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 94 | 0x66803c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000598, 8) | exact |
| 95 | 0x66803c | (unique, 0x10000598, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000598, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 96 | 0x668040 | (register, 0x4040, 8)((unique, 0x10000678, 8)) |  | (register, 0x4040, 8), (unique, 0x10000678, 8) | inferred |
| 97 | 0x668040 | (unique, 0x10000678, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000678, 8) | (register, 0x4000, 8) | inferred |
| 98 | 0x668044 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 99 | 0x668044 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 100 | 0x668048 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000258, 8) | exact |
| 101 | 0x668048 | (unique, 0x10000258, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000258, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 102 | 0x66804c | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 103 | 0x668050 | *((unique, 0x10000260, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x10000260, 8), (unique, 0x23700, 8) | exact |
| 104 | 0x668050 | (unique, 0x10000260, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000260, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 105 | 0x668054 | *((register, 0x4048, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x74700, 1) | exact |
| 106 | 0x668054 | (unique, 0x74700, 1) = subpiece((unique, 0x22f00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x22f00, 4), (const, 0x0, 4) | inferred |
| 107 | 0x668058 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 108 | 0x668058 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 109 | 0x66805c | (register, 0x4048, 8) = (register, 0x4048, 8) - (const, 0x1, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 110 | 0x668060 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 111 | 0x668060 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 112 | 0x668064 | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 113 | 0x668064 | if ((unique, 0x31400, 1)) goto (ram, 0x66807c, 1) |  | (ram, 0x66807c, 1), (unique, 0x31400, 1) | inferred |
| 114 | 0x668068 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 115 | 0x668068 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 116 | 0x668070 | (register, 0x4000, 1) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 117 | 0x668078 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 118 | 0x668078 | if ((unique, 0x31500, 1)) goto (ram, 0x668094, 1) |  | (ram, 0x668094, 1), (unique, 0x31500, 1) | inferred |
| 119 | 0x66807c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 120 | 0x66807c | (unique, 0x10000280, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x10000280, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 121 | 0x66807c | (unique, 0x10000688, 8) = (unique, 0x10000680, 8) + (const, 0x2, 8) | (unique, 0x10000688, 8) | (unique, 0x10000680, 8), (const, 0x2, 8) | exact |
| 122 | 0x66807c | (unique, 0x10000680, 8) = cast((unique, 0x10000280, 8)) | (unique, 0x10000680, 8) | (unique, 0x10000280, 8) | inferred |
| 123 | 0x66807c | (unique, 0xbe00, 8) = cast((unique, 0x10000688, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000688, 8) | inferred |
| 124 | 0x668084 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 125 | 0x668084 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 126 | 0x668088 | (register, 0x105, 1) = int_less((const, 0xffff, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (const, 0xffff, 4), (unique, 0x48f00, 4) | inferred |
| 127 | 0x66808c | if ((register, 0x105, 1)) goto (ram, 0x6680b8, 1) |  | (ram, 0x6680b8, 1), (register, 0x105, 1) | inferred |
| 128 | 0x668094 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000298, 8) | exact |
| 129 | 0x668094 | (unique, 0x10000298, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000298, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 130 | 0x6680a0 | *((unique, 0xc000, 8)) = (const, 0x18, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4) | exact |
| 131 | 0x6680a0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 132 | 0x6680a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002a0, 8) | exact |
| 133 | 0x6680a4 | (unique, 0x100002a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002a0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 134 | 0x6680a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100005a8, 8) | exact |
| 135 | 0x6680a8 | (unique, 0x100005a8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100005a8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 136 | 0x6680ac | (register, 0x4040, 8)((unique, 0x10000690, 8)) |  | (register, 0x4040, 8), (unique, 0x10000690, 8) | inferred |
| 137 | 0x6680ac | (unique, 0x10000690, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000690, 8) | (register, 0x4000, 8) | inferred |
| 138 | 0x6680b0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 139 | 0x6680b0 | (unique, 0x100002a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x100002a8, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 140 | 0x6680b0 | (unique, 0x100006a0, 8) = (unique, 0x10000698, 8) + (const, 0x2, 8) | (unique, 0x100006a0, 8) | (unique, 0x10000698, 8), (const, 0x2, 8) | exact |
| 141 | 0x6680b0 | (unique, 0x10000698, 8) = cast((unique, 0x100002a8, 8)) | (unique, 0x10000698, 8) | (unique, 0x100002a8, 8) | inferred |
| 142 | 0x6680b0 | (unique, 0xbe00, 8) = cast((unique, 0x100006a0, 8)) | (unique, 0xbe00, 8) | (unique, 0x100006a0, 8) | inferred |
| 143 | 0x6680b4 | (unique, 0x10000185, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x10000185, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 144 | 0x6680b4 | if ((unique, 0x10000185, 1)) goto (ram, 0x668084, 1) |  | (ram, 0x668084, 1), (unique, 0x10000185, 1) | inferred |
| 145 | 0x6680b4 | (unique, 0x4a500, 2) = phi((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (unique, 0x4a500, 2) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 146 | 0x6680b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002b8, 8) | exact |
| 147 | 0x6680b8 | (unique, 0x100002b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002b8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 148 | 0x6680c4 | *((unique, 0xc000, 8)) = (const, 0x29, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x29, 4) | exact |
| 149 | 0x6680c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 150 | 0x6680c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002c0, 8) | exact |
| 151 | 0x6680c8 | (unique, 0x100002c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002c0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 152 | 0x6680d0 | *((unique, 0x100006a8, 8)) = (const, 0xffff, 4) |  | (const, 0x1b1, 4), (unique, 0x100006a8, 8), (const, 0xffff, 4) | exact |
| 153 | 0x6680d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 154 | 0x6680d0 | (unique, 0x100006a8, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 4)) | (unique, 0x100006a8, 8) | (unique, 0xc000, 8), (const, 0x0, 4) | inferred |
| 155 | 0x6680d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002c8, 8) | exact |
| 156 | 0x6680d4 | (unique, 0x100002c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002c8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 157 | 0x6680d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100005c0, 8) | exact |
| 158 | 0x6680d8 | (unique, 0x100005c0, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100005c0, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 159 | 0x6680dc | (register, 0x4040, 8)((unique, 0x100006b0, 8)) |  | (register, 0x4040, 8), (unique, 0x100006b0, 8) | inferred |
| 160 | 0x6680dc | (unique, 0x100006b0, 8) = cast((register, 0x4000, 8)) | (unique, 0x100006b0, 8) | (register, 0x4000, 8) | inferred |
| 161 | 0x6680e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 162 | 0x6680e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 163 | 0x6680e4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 164 | 0x6680e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 165 | 0x6680e8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100002e0, 8) | exact |
| 166 | 0x6680e8 | (unique, 0x100002e0, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002e0, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 167 | 0x6680ec | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 168 | 0x6680f0 | *((unique, 0x100002e8, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x100002e8, 8), (unique, 0x23700, 8) | exact |
| 169 | 0x6680f0 | (unique, 0x100002e8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002e8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 170 | 0x6680f4 | *((register, 0x4048, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x74700, 1) | exact |
| 171 | 0x6680f4 | (unique, 0x74700, 1) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 172 | 0x6680f8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 173 | 0x6680f8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 174 | 0x6680fc | (register, 0x4048, 8) = (register, 0x4048, 8) - (const, 0x1, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 175 | 0x668100 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 176 | 0x668100 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 177 | 0x668104 | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 178 | 0x668104 | if ((unique, 0x31400, 1)) goto (ram, 0x668138, 1) |  | (ram, 0x668138, 1), (unique, 0x31400, 1) | inferred |
| 179 | 0x668108 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 180 | 0x668108 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 181 | 0x668110 | (register, 0x4000, 1) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 182 | 0x668118 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 183 | 0x668118 | if ((unique, 0x31300, 1)) goto (ram, 0x668138, 1) |  | (ram, 0x668138, 1), (unique, 0x31300, 1) | inferred |
| 184 | 0x66811c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000308, 8) | exact |
| 185 | 0x66811c | (unique, 0x10000308, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000308, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 186 | 0x668128 | *((unique, 0xc000, 8)) = (const, 0x18, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4) | exact |
| 187 | 0x668128 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 188 | 0x66812c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000310, 8) | exact |
| 189 | 0x66812c | (unique, 0x10000310, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000310, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 190 | 0x668130 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100005d0, 8) | exact |
| 191 | 0x668130 | (unique, 0x100005d0, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100005d0, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 192 | 0x668134 | (register, 0x4040, 8)((unique, 0x100006b8, 8)) |  | (register, 0x4040, 8), (unique, 0x100006b8, 8) | inferred |
| 193 | 0x668134 | (unique, 0x100006b8, 8) = cast((register, 0x4000, 8)) | (unique, 0x100006b8, 8) | (register, 0x4000, 8) | inferred |
| 194 | 0x668138 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 195 | 0x668138 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 196 | 0x66813c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 197 | 0x66813c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 198 | 0x668140 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000328, 8) | exact |
| 199 | 0x668140 | (unique, 0x10000328, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000328, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 200 | 0x668148 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 201 | 0x66814c | *((unique, 0x10000330, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x10000330, 8), (unique, 0x23700, 8) | exact |
| 202 | 0x66814c | (unique, 0x10000330, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000330, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 203 | 0x668150 | *((register, 0x4048, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x74700, 1) | exact |
| 204 | 0x668150 | (unique, 0x74700, 1) = subpiece((unique, 0x1000065c, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x1000065c, 4), (const, 0x0, 4) | inferred |
| 205 | 0x668150 | (unique, 0x1000065c, 4) = int_right((unique, 0x48f00, 4), (const, 0x8, 4)) | (unique, 0x1000065c, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 206 | 0x668154 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 207 | 0x668154 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 208 | 0x668158 | (register, 0x4048, 8) = (register, 0x4048, 8) - (const, 0x1, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 209 | 0x66815c | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 210 | 0x66815c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 211 | 0x668160 | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 212 | 0x668160 | if ((unique, 0x31400, 1)) goto (ram, 0x668194, 1) |  | (ram, 0x668194, 1), (unique, 0x31400, 1) | inferred |
| 213 | 0x668164 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 214 | 0x668164 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 215 | 0x66816c | (register, 0x4000, 1) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 216 | 0x668174 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 217 | 0x668174 | if ((unique, 0x31300, 1)) goto (ram, 0x668194, 1) |  | (ram, 0x668194, 1), (unique, 0x31300, 1) | inferred |
| 218 | 0x668178 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000350, 8) | exact |
| 219 | 0x668178 | (unique, 0x10000350, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000350, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 220 | 0x668184 | *((unique, 0xc000, 8)) = (const, 0x18, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4) | exact |
| 221 | 0x668184 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 222 | 0x668188 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000358, 8) | exact |
| 223 | 0x668188 | (unique, 0x10000358, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000358, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 224 | 0x66818c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100005e0, 8) | exact |
| 225 | 0x66818c | (unique, 0x100005e0, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100005e0, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 226 | 0x668190 | (register, 0x4040, 8)((unique, 0x100006c0, 8)) |  | (register, 0x4040, 8), (unique, 0x100006c0, 8) | inferred |
| 227 | 0x668190 | (unique, 0x100006c0, 8) = cast((register, 0x4000, 8)) | (unique, 0x100006c0, 8) | (register, 0x4000, 8) | inferred |
| 228 | 0x668194 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 229 | 0x668194 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 230 | 0x668198 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000368, 8) | exact |
| 231 | 0x668198 | (unique, 0x10000368, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000368, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 232 | 0x66819c | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 233 | 0x6681a0 | *((unique, 0x10000370, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x10000370, 8), (unique, 0x23700, 8) | exact |
| 234 | 0x6681a0 | (unique, 0x10000370, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000370, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 235 | 0x6681a4 | *((register, 0x4048, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x74700, 1) | exact |
| 236 | 0x6681a4 | (unique, 0x74700, 1) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 237 | 0x6681a8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 238 | 0x6681a8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 239 | 0x6681ac | (register, 0x4048, 8) = (register, 0x4048, 8) - (const, 0x1, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 240 | 0x6681b0 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 241 | 0x6681b0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 242 | 0x6681b4 | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 243 | 0x6681b4 | if ((unique, 0x31400, 1)) goto (ram, 0x6681e8, 1) |  | (ram, 0x6681e8, 1), (unique, 0x31400, 1) | inferred |
| 244 | 0x6681b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 245 | 0x6681b8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 246 | 0x6681c0 | (register, 0x4000, 1) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 247 | 0x6681c8 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 248 | 0x6681c8 | if ((unique, 0x31300, 1)) goto (ram, 0x6681e8, 1) |  | (ram, 0x6681e8, 1), (unique, 0x31300, 1) | inferred |
| 249 | 0x6681cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000390, 8) | exact |
| 250 | 0x6681cc | (unique, 0x10000390, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000390, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 251 | 0x6681d8 | *((unique, 0xc000, 8)) = (const, 0x18, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4) | exact |
| 252 | 0x6681d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 253 | 0x6681dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000398, 8) | exact |
| 254 | 0x6681dc | (unique, 0x10000398, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000398, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 255 | 0x6681e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100005f0, 8) | exact |
| 256 | 0x6681e0 | (unique, 0x100005f0, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100005f0, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 257 | 0x6681e4 | (register, 0x4040, 8)((unique, 0x100006c8, 8)) |  | (register, 0x4040, 8), (unique, 0x100006c8, 8) | inferred |
| 258 | 0x6681e4 | (unique, 0x100006c8, 8) = cast((register, 0x4000, 8)) | (unique, 0x100006c8, 8) | (register, 0x4000, 8) | inferred |
| 259 | 0x6681e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 260 | 0x6681e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 261 | 0x6681ec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 262 | 0x6681ec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 263 | 0x6681f0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100003b0, 8) | exact |
| 264 | 0x6681f0 | (unique, 0x100003b0, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003b0, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 265 | 0x6681f8 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 266 | 0x6681fc | *((unique, 0x100003b8, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x100003b8, 8), (unique, 0x23700, 8) | exact |
| 267 | 0x6681fc | (unique, 0x100003b8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003b8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 268 | 0x668200 | *((register, 0x4048, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x74700, 1) | exact |
| 269 | 0x668200 | (unique, 0x74700, 1) = subpiece((unique, 0x10000660, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x10000660, 4), (const, 0x0, 4) | inferred |
| 270 | 0x668200 | (unique, 0x10000660, 4) = int_right((unique, 0x48f00, 4), (const, 0x8, 4)) | (unique, 0x10000660, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 271 | 0x668204 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 272 | 0x668204 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 273 | 0x668208 | (register, 0x4048, 8) = (register, 0x4048, 8) - (const, 0x1, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 274 | 0x66820c | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 275 | 0x66820c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 276 | 0x668210 | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 277 | 0x668210 | if ((unique, 0x31400, 1)) goto (ram, 0x668244, 1) |  | (ram, 0x668244, 1), (unique, 0x31400, 1) | inferred |
| 278 | 0x668214 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 279 | 0x668214 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 280 | 0x66821c | (register, 0x4000, 1) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 281 | 0x668224 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 282 | 0x668224 | if ((unique, 0x31300, 1)) goto (ram, 0x668244, 1) |  | (ram, 0x668244, 1), (unique, 0x31300, 1) | inferred |
| 283 | 0x668228 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100003d8, 8) | exact |
| 284 | 0x668228 | (unique, 0x100003d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003d8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 285 | 0x668234 | *((unique, 0xc000, 8)) = (const, 0x18, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4) | exact |
| 286 | 0x668234 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 287 | 0x668238 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100003e0, 8) | exact |
| 288 | 0x668238 | (unique, 0x100003e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003e0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 289 | 0x66823c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000600, 8) | exact |
| 290 | 0x66823c | (unique, 0x10000600, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000600, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 291 | 0x668240 | (register, 0x4040, 8)((unique, 0x100006d0, 8)) |  | (register, 0x4040, 8), (unique, 0x100006d0, 8) | inferred |
| 292 | 0x668240 | (unique, 0x100006d0, 8) = cast((register, 0x4000, 8)) | (unique, 0x100006d0, 8) | (register, 0x4000, 8) | inferred |
| 293 | 0x668244 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 294 | 0x668244 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 295 | 0x668248 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100003f0, 8) | exact |
| 296 | 0x668248 | (unique, 0x100003f0, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003f0, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 297 | 0x66824c | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 298 | 0x668250 | *((unique, 0x100003f8, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x100003f8, 8), (unique, 0x23700, 8) | exact |
| 299 | 0x668250 | (unique, 0x100003f8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003f8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 300 | 0x668254 | *((register, 0x4048, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x74700, 1) | exact |
| 301 | 0x668254 | (unique, 0x74700, 1) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 302 | 0x668258 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 303 | 0x668258 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 304 | 0x66825c | (register, 0x4048, 8) = (register, 0x4048, 8) - (const, 0x1, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 305 | 0x668260 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 306 | 0x668260 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 307 | 0x668264 | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 308 | 0x668264 | if ((unique, 0x31400, 1)) goto (ram, 0x668298, 1) |  | (ram, 0x668298, 1), (unique, 0x31400, 1) | inferred |
| 309 | 0x668268 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 310 | 0x668268 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 311 | 0x668270 | (register, 0x4000, 1) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 312 | 0x668278 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 313 | 0x668278 | if ((unique, 0x31300, 1)) goto (ram, 0x668298, 1) |  | (ram, 0x668298, 1), (unique, 0x31300, 1) | inferred |
| 314 | 0x66827c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000418, 8) | exact |
| 315 | 0x66827c | (unique, 0x10000418, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000418, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 316 | 0x668288 | *((unique, 0xc000, 8)) = (const, 0x18, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4) | exact |
| 317 | 0x668288 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 318 | 0x66828c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000420, 8) | exact |
| 319 | 0x66828c | (unique, 0x10000420, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000420, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 320 | 0x668290 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000610, 8) | exact |
| 321 | 0x668290 | (unique, 0x10000610, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000610, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 322 | 0x668294 | (register, 0x4040, 8)((unique, 0x100006d8, 8)) |  | (register, 0x4040, 8), (unique, 0x100006d8, 8) | inferred |
| 323 | 0x668294 | (unique, 0x100006d8, 8) = cast((register, 0x4000, 8)) | (unique, 0x100006d8, 8) | (register, 0x4000, 8) | inferred |
| 324 | 0x668298 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 325 | 0x668298 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 326 | 0x66829c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 327 | 0x66829c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 328 | 0x6682a0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000438, 8) | exact |
| 329 | 0x6682a0 | (unique, 0x10000438, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000438, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 330 | 0x6682a4 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 331 | 0x6682a8 | *((unique, 0x10000440, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x10000440, 8), (unique, 0x23700, 8) | exact |
| 332 | 0x6682a8 | (unique, 0x10000440, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000440, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 333 | 0x6682ac | *((register, 0x4048, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x74700, 1) | exact |
| 334 | 0x6682ac | (unique, 0x74700, 1) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 335 | 0x6682b0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 336 | 0x6682b0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 337 | 0x6682b4 | (register, 0x4048, 8) = (register, 0x4048, 8) - (const, 0x1, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 338 | 0x6682b8 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 339 | 0x6682b8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 340 | 0x6682bc | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 341 | 0x6682bc | if ((unique, 0x31400, 1)) goto (ram, 0x6682f0, 1) |  | (ram, 0x6682f0, 1), (unique, 0x31400, 1) | inferred |
| 342 | 0x6682c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 343 | 0x6682c0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 344 | 0x6682c8 | (register, 0x4000, 1) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 345 | 0x6682d0 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 346 | 0x6682d0 | if ((unique, 0x31300, 1)) goto (ram, 0x6682f0, 1) |  | (ram, 0x6682f0, 1), (unique, 0x31300, 1) | inferred |
| 347 | 0x6682d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000460, 8) | exact |
| 348 | 0x6682d4 | (unique, 0x10000460, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000460, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 349 | 0x6682e0 | *((unique, 0xc000, 8)) = (const, 0x18, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4) | exact |
| 350 | 0x6682e0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 351 | 0x6682e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000468, 8) | exact |
| 352 | 0x6682e4 | (unique, 0x10000468, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000468, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 353 | 0x6682e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000620, 8) | exact |
| 354 | 0x6682e8 | (unique, 0x10000620, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000620, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 355 | 0x6682ec | (register, 0x4040, 8)((unique, 0x100006e0, 8)) |  | (register, 0x4040, 8), (unique, 0x100006e0, 8) | inferred |
| 356 | 0x6682ec | (unique, 0x100006e0, 8) = cast((register, 0x4000, 8)) | (unique, 0x100006e0, 8) | (register, 0x4000, 8) | inferred |
| 357 | 0x6682f0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 358 | 0x6682f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 359 | 0x6682f8 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 360 | 0x6682f8 | if ((unique, 0x2400, 1)) goto (ram, 0x66841c, 1) |  | (ram, 0x66841c, 1), (unique, 0x2400, 1) | inferred |
| 361 | 0x6682fc | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 362 | 0x6682fc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 363 | 0x668300 | (register, 0x40a0, 4) = copy((const, 0x0, 4)) | (register, 0x40a0, 4) | (const, 0x0, 4) | inferred |
| 364 | 0x668308 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 365 | 0x668308 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 366 | 0x668308 | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (unique, 0x22f00, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (unique, 0x22f00, 4) | inferred |
| 367 | 0x668308 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 368 | 0x66830c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000488, 8) | exact |
| 369 | 0x66830c | (unique, 0x10000488, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000488, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 370 | 0x668310 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000490, 8) | exact |
| 371 | 0x668310 | (unique, 0x10000490, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000490, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 372 | 0x668314 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 373 | 0x668318 | *((unique, 0x10000498, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x10000498, 8), (unique, 0x23700, 8) | exact |
| 374 | 0x668318 | (unique, 0x10000498, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000498, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 375 | 0x66831c | *((register, 0x4048, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x74700, 1) | exact |
| 376 | 0x66831c | (unique, 0x74700, 1) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 377 | 0x668320 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 378 | 0x668320 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 379 | 0x668324 | (register, 0x4048, 8) = (register, 0x4048, 8) - (const, 0x1, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 380 | 0x668328 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 381 | 0x668328 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 382 | 0x66832c | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 383 | 0x66832c | if ((unique, 0x31400, 1)) goto (ram, 0x66835c, 1) |  | (ram, 0x66835c, 1), (unique, 0x31400, 1) | inferred |
| 384 | 0x668330 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 385 | 0x668330 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 386 | 0x668338 | (register, 0x4000, 1) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 387 | 0x668340 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 388 | 0x668340 | if ((unique, 0x31300, 1)) goto (ram, 0x66835c, 1) |  | (ram, 0x66835c, 1), (unique, 0x31300, 1) | inferred |
| 389 | 0x668344 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100004b8, 8) | exact |
| 390 | 0x668344 | (unique, 0x100004b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004b8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 391 | 0x66834c | *((unique, 0xc000, 8)) = (const, 0x18, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4) | exact |
| 392 | 0x66834c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 393 | 0x668350 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100004c0, 8) | exact |
| 394 | 0x668350 | (unique, 0x100004c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004c0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 395 | 0x668354 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000630, 8) | exact |
| 396 | 0x668354 | (unique, 0x10000630, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000630, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 397 | 0x668358 | (register, 0x4040, 8)((unique, 0x100006e8, 8)) |  | (register, 0x4040, 8), (unique, 0x100006e8, 8) | inferred |
| 398 | 0x668358 | (unique, 0x100006e8, 8) = cast((register, 0x4000, 8)) | (unique, 0x100006e8, 8) | (register, 0x4000, 8) | inferred |
| 399 | 0x66835c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 400 | 0x66835c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 401 | 0x668360 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 402 | 0x668360 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 403 | 0x668360 | (unique, 0xef00, 8) = ptrsub((register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 404 | 0x668360 | (unique, 0x47f00, 8) = ptrsub((register, 0x40a8, 8), (const, 0xc, 8)) | (unique, 0x47f00, 8) | (register, 0x40a8, 8), (const, 0xc, 8) | inferred |
| 405 | 0x668364 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x100004e0, 8) | exact |
| 406 | 0x668364 | (unique, 0x100004e0, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100004e0, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 407 | 0x668368 | (unique, 0x7d00, 4) = int_left((unique, 0x47c00, 4), (const, 0x4, 4)) | (unique, 0x7d00, 4) | (unique, 0x47c00, 4), (const, 0x4, 4) | inferred |
| 408 | 0x668368 | (unique, 0x74700, 1) = (unique, 0x10000163, 1) + (unique, 0x10000164, 1) | (unique, 0x74700, 1) | (unique, 0x10000163, 1), (unique, 0x10000164, 1) | exact |
| 409 | 0x66836c | (unique, 0x23700, 8) = ptradd((register, 0x4058, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 410 | 0x668370 | *((unique, 0x100004e8, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x100004e8, 8), (unique, 0x23700, 8) | exact |
| 411 | 0x668370 | (unique, 0x100004e8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100004e8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 412 | 0x668374 | *((register, 0x4058, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (register, 0x4058, 8), (unique, 0x74700, 1) | exact |
| 413 | 0x668374 | (unique, 0x10000163, 1) = subpiece((unique, 0x48000, 4), (const, 0x0, 4)) | (unique, 0x10000163, 1) | (unique, 0x48000, 4), (const, 0x0, 4) | inferred |
| 414 | 0x668374 | (unique, 0x10000164, 1) = subpiece((unique, 0x7d00, 4), (const, 0x0, 4)) | (unique, 0x10000164, 1) | (unique, 0x7d00, 4), (const, 0x0, 4) | inferred |
| 415 | 0x668378 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 416 | 0x668378 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 417 | 0x66837c | (register, 0x4048, 8) = (register, 0x4048, 8) - (const, 0x1, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 418 | 0x668380 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 419 | 0x668380 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 420 | 0x668384 | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 421 | 0x668384 | if ((unique, 0x31400, 1)) goto (ram, 0x6683b4, 1) |  | (ram, 0x6683b4, 1), (unique, 0x31400, 1) | inferred |
| 422 | 0x668388 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 423 | 0x668388 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 424 | 0x668390 | (register, 0x4000, 1) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 425 | 0x668398 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 426 | 0x668398 | if ((unique, 0x31300, 1)) goto (ram, 0x6683b4, 1) |  | (ram, 0x6683b4, 1), (unique, 0x31300, 1) | inferred |
| 427 | 0x66839c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000508, 8) | exact |
| 428 | 0x66839c | (unique, 0x10000508, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000508, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 429 | 0x6683a4 | *((unique, 0xc000, 8)) = (const, 0x18, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4) | exact |
| 430 | 0x6683a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 431 | 0x6683a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000510, 8) | exact |
| 432 | 0x6683a8 | (unique, 0x10000510, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000510, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 433 | 0x6683ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000640, 8) | exact |
| 434 | 0x6683ac | (unique, 0x10000640, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000640, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 435 | 0x6683b0 | (register, 0x4040, 8)((unique, 0x100006f0, 8)) |  | (register, 0x4040, 8), (unique, 0x100006f0, 8) | inferred |
| 436 | 0x6683b0 | (unique, 0x100006f0, 8) = cast((register, 0x4000, 8)) | (unique, 0x100006f0, 8) | (register, 0x4000, 8) | inferred |
| 437 | 0x6683b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 438 | 0x6683b4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 439 | 0x6683b8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 440 | 0x6683b8 | (unique, 0xc000, 8) = ptrsub((register, 0x40a8, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x40a8, 8), (const, 0x10, 8) | inferred |
| 441 | 0x6683bc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000528, 8) | exact |
| 442 | 0x6683bc | (unique, 0x10000528, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000528, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 443 | 0x6683c0 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 444 | 0x6683c4 | *((unique, 0x10000530, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x10000530, 8), (unique, 0x23700, 8) | exact |
| 445 | 0x6683c4 | (unique, 0x10000530, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000530, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 446 | 0x6683c8 | *((register, 0x4048, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x74700, 1) | exact |
| 447 | 0x6683c8 | (unique, 0x74700, 1) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 448 | 0x6683cc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 449 | 0x6683cc | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 450 | 0x6683d0 | (register, 0x4048, 8) = (register, 0x4048, 8) - (const, 0x1, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 451 | 0x6683d4 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 452 | 0x6683d4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 453 | 0x6683d8 | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 454 | 0x6683d8 | if ((unique, 0x31400, 1)) goto (ram, 0x668408, 1) |  | (ram, 0x668408, 1), (unique, 0x31400, 1) | inferred |
| 455 | 0x6683dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 456 | 0x6683dc | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 457 | 0x6683e4 | (register, 0x4000, 1) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 458 | 0x6683ec | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 459 | 0x6683ec | if ((unique, 0x31300, 1)) goto (ram, 0x668408, 1) |  | (ram, 0x668408, 1), (unique, 0x31300, 1) | inferred |
| 460 | 0x6683f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000550, 8) | exact |
| 461 | 0x6683f0 | (unique, 0x10000550, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000550, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 462 | 0x6683f8 | *((unique, 0xc000, 8)) = (const, 0x18, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4) | exact |
| 463 | 0x6683f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 464 | 0x6683fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000558, 8) | exact |
| 465 | 0x6683fc | (unique, 0x10000558, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000558, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 466 | 0x668400 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000650, 8) | exact |
| 467 | 0x668400 | (unique, 0x10000650, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000650, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 468 | 0x668404 | (register, 0x4040, 8)((unique, 0x100006f8, 8)) |  | (register, 0x4040, 8), (unique, 0x100006f8, 8) | inferred |
| 469 | 0x668404 | (unique, 0x100006f8, 8) = cast((register, 0x4000, 8)) | (unique, 0x100006f8, 8) | (register, 0x4000, 8) | inferred |
| 470 | 0x668408 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 471 | 0x668408 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 472 | 0x66840c | (unique, 0x22f00, 4) = (register, 0x40a0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a0, 4), (const, 0x1, 4) | exact |
| 473 | 0x668410 | (unique, 0x23700, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 474 | 0x668418 | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 475 | 0x668418 | if ((unique, 0x2400, 1)) goto (ram, 0x668308, 1) |  | (ram, 0x668308, 1), (unique, 0x2400, 1) | inferred |
| 476 | 0x668428 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 47 | **Edges:** 76

```mermaid
flowchart TD
    BB0["Block 0\n0x667f1c\n0x667f58"]
    BB1["Block 1\n0x667f5c\n0x667f6c"]
    BB2["Block 2\n0x667f70\n0x667f88"]
    BB3["Block 3\n0x667f8c\n0x667fac"]
    BB4["Block 4\n0x667fb0\n0x667fc0"]
    BB5["Block 5\n0x667fc4\n0x667fdc"]
    BB6["Block 6\n0x667fe0\n0x668010"]
    BB7["Block 7\n0x668014\n0x668024"]
    BB8["Block 8\n0x668028\n0x668040"]
    BB9["Block 9\n0x668044\n0x668064"]
    BB10["Block 10\n0x668068\n0x668078"]
    BB11["Block 11\n0x66807c\n0x668080"]
    BB12["Block 12\n0x668094\n0x6680b4"]
    BB13["Block 13\n0x6680b4\n0x6680b4"]
    BB14["Block 14\n0x668084\n0x66808c"]
    BB15["Block 15\n0x6680b8\n0x6680dc"]
    BB16["Block 16\n0x6680e0\n0x668104"]
    BB17["Block 17\n0x668108\n0x668118"]
    BB18["Block 18\n0x66811c\n0x668134"]
    BB19["Block 19\n0x668138\n0x668160"]
    BB20["Block 20\n0x668164\n0x668174"]
    BB21["Block 21\n0x668178\n0x668190"]
    BB22["Block 22\n0x668194\n0x6681b4"]
    BB23["Block 23\n0x6681b8\n0x6681c8"]
    BB24["Block 24\n0x6681cc\n0x6681e4"]
    BB25["Block 25\n0x6681e8\n0x668210"]
    BB26["Block 26\n0x668214\n0x668224"]
    BB27["Block 27\n0x668228\n0x668240"]
    BB28["Block 28\n0x668244\n0x668264"]
    BB29["Block 29\n0x668268\n0x668278"]
    BB30["Block 30\n0x66827c\n0x668294"]
    BB31["Block 31\n0x668298\n0x6682bc"]
    BB32["Block 32\n0x6682c0\n0x6682d0"]
    BB33["Block 33\n0x6682d4\n0x6682ec"]
    BB34["Block 34\n0x6682f0\n0x6682f8"]
    BB35["Block 35\n0x6682fc\n0x668304"]
    BB36["Block 36\n0x668308\n0x66832c"]
    BB37["Block 37\n0x668330\n0x668340"]
    BB38["Block 38\n0x668344\n0x668358"]
    BB39["Block 39\n0x66835c\n0x668384"]
    BB40["Block 40\n0x668388\n0x668398"]
    BB41["Block 41\n0x66839c\n0x6683b0"]
    BB42["Block 42\n0x6683b4\n0x6683d8"]
    BB43["Block 43\n0x6683dc\n0x6683ec"]
    BB44["Block 44\n0x6683f0\n0x668404"]
    BB45["Block 45\n0x668408\n0x668418"]
    BB46["Block 46\n0x66841c\n0x668428"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB31
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB34
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB46
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB39
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB42
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB45
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB36
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x667f1c | 0x667f58 | 0 | 2 |
| 1 | 0x667f5c | 0x667f6c | 1 | 2 |
| 2 | 0x667f70 | 0x667f88 | 1 | 1 |
| 3 | 0x667f8c | 0x667fac | 3 | 2 |
| 4 | 0x667fb0 | 0x667fc0 | 1 | 2 |
| 5 | 0x667fc4 | 0x667fdc | 1 | 1 |
| 6 | 0x667fe0 | 0x668010 | 3 | 2 |
| 7 | 0x668014 | 0x668024 | 1 | 2 |
| 8 | 0x668028 | 0x668040 | 1 | 1 |
| 9 | 0x668044 | 0x668064 | 3 | 2 |
| 10 | 0x668068 | 0x668078 | 1 | 2 |
| 11 | 0x66807c | 0x668080 | 2 | 1 |
| 12 | 0x668094 | 0x6680b4 | 1 | 1 |
| 13 | 0x6680b4 | 0x6680b4 | 2 | 2 |
| 14 | 0x668084 | 0x66808c | 1 | 2 |
| 15 | 0x6680b8 | 0x6680dc | 2 | 1 |
| 16 | 0x6680e0 | 0x668104 | 2 | 2 |
| 17 | 0x668108 | 0x668118 | 1 | 2 |
| 18 | 0x66811c | 0x668134 | 1 | 1 |
| 19 | 0x668138 | 0x668160 | 3 | 2 |
| 20 | 0x668164 | 0x668174 | 1 | 2 |
| 21 | 0x668178 | 0x668190 | 1 | 1 |
| 22 | 0x668194 | 0x6681b4 | 3 | 2 |
| 23 | 0x6681b8 | 0x6681c8 | 1 | 2 |
| 24 | 0x6681cc | 0x6681e4 | 1 | 1 |
| 25 | 0x6681e8 | 0x668210 | 3 | 2 |
| 26 | 0x668214 | 0x668224 | 1 | 2 |
| 27 | 0x668228 | 0x668240 | 1 | 1 |
| 28 | 0x668244 | 0x668264 | 3 | 2 |
| 29 | 0x668268 | 0x668278 | 1 | 2 |
| 30 | 0x66827c | 0x668294 | 1 | 1 |
| 31 | 0x668298 | 0x6682bc | 3 | 2 |
| 32 | 0x6682c0 | 0x6682d0 | 1 | 2 |
| 33 | 0x6682d4 | 0x6682ec | 1 | 1 |
| 34 | 0x6682f0 | 0x6682f8 | 3 | 2 |
| 35 | 0x6682fc | 0x668304 | 1 | 1 |
| 36 | 0x668308 | 0x66832c | 2 | 2 |
| 37 | 0x668330 | 0x668340 | 1 | 2 |
| 38 | 0x668344 | 0x668358 | 1 | 1 |
| 39 | 0x66835c | 0x668384 | 3 | 2 |
| 40 | 0x668388 | 0x668398 | 1 | 2 |
| 41 | 0x66839c | 0x6683b0 | 1 | 1 |
| 42 | 0x6683b4 | 0x6683d8 | 3 | 2 |
| 43 | 0x6683dc | 0x6683ec | 1 | 2 |
| 44 | 0x6683f0 | 0x668404 | 1 | 1 |
| 45 | 0x668408 | 0x668418 | 3 | 2 |
| 46 | 0x66841c | 0x668428 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 47 | **Edges:** 77

```mermaid
flowchart TD
    BB0["Block 0\n0x667f1c\n0x667f5b"]
    BB1["Block 1\n0x667f5c\n0x667f6f"]
    BB2["Block 2\n0x667f70\n0x667f8b"]
    BB3["Block 3\n0x667f8c\n0x667faf"]
    BB4["Block 4\n0x667fb0\n0x667fc3"]
    BB5["Block 5\n0x667fc4\n0x667fdf"]
    BB6["Block 6\n0x667fe0\n0x668013"]
    BB7["Block 7\n0x668014\n0x668027"]
    BB8["Block 8\n0x668028\n0x668043"]
    BB9["Block 9\n0x668044\n0x668067"]
    BB10["Block 10\n0x668068\n0x66807b"]
    BB11["Block 11\n0x66807c\n0x668083"]
    BB12["Block 12\n0x668084\n0x66808f"]
    BB13["Block 13\n0x668090\n0x668093"]
    BB14["Block 14\n0x668094\n0x6680b7"]
    BB15["Block 15\n0x6680b8\n0x6680df"]
    BB16["Block 16\n0x6680e0\n0x668107"]
    BB17["Block 17\n0x668108\n0x66811b"]
    BB18["Block 18\n0x66811c\n0x668137"]
    BB19["Block 19\n0x668138\n0x668163"]
    BB20["Block 20\n0x668164\n0x668177"]
    BB21["Block 21\n0x668178\n0x668193"]
    BB22["Block 22\n0x668194\n0x6681b7"]
    BB23["Block 23\n0x6681b8\n0x6681cb"]
    BB24["Block 24\n0x6681cc\n0x6681e7"]
    BB25["Block 25\n0x6681e8\n0x668213"]
    BB26["Block 26\n0x668214\n0x668227"]
    BB27["Block 27\n0x668228\n0x668243"]
    BB28["Block 28\n0x668244\n0x668267"]
    BB29["Block 29\n0x668268\n0x66827b"]
    BB30["Block 30\n0x66827c\n0x668297"]
    BB31["Block 31\n0x668298\n0x6682bf"]
    BB32["Block 32\n0x6682c0\n0x6682d3"]
    BB33["Block 33\n0x6682d4\n0x6682ef"]
    BB34["Block 34\n0x6682f0\n0x6682fb"]
    BB35["Block 35\n0x6682fc\n0x668307"]
    BB36["Block 36\n0x668308\n0x66832f"]
    BB37["Block 37\n0x668330\n0x668343"]
    BB38["Block 38\n0x668344\n0x66835b"]
    BB39["Block 39\n0x66835c\n0x668387"]
    BB40["Block 40\n0x668388\n0x66839b"]
    BB41["Block 41\n0x66839c\n0x6683b3"]
    BB42["Block 42\n0x6683b4\n0x6683db"]
    BB43["Block 43\n0x6683dc\n0x6683ef"]
    BB44["Block 44\n0x6683f0\n0x668407"]
    BB45["Block 45\n0x668408\n0x66841b"]
    BB46["Block 46\n0x66841c\n0x66842b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB16
    BB14 -->|"CONDITIONAL JUMP"| BB12
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB25
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB28
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB31
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB34
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB46
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB39
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB39
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB42
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB42
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB45
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB45
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB36
    BB45 -->|"FALL THROUGH"| BB46
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x667f1c | 0x667f5b | 16 |
| 1 | 0x667f5c | 0x667f6f | 5 |
| 2 | 0x667f70 | 0x667f8b | 7 |
| 3 | 0x667f8c | 0x667faf | 9 |
| 4 | 0x667fb0 | 0x667fc3 | 5 |
| 5 | 0x667fc4 | 0x667fdf | 7 |
| 6 | 0x667fe0 | 0x668013 | 13 |
| 7 | 0x668014 | 0x668027 | 5 |
| 8 | 0x668028 | 0x668043 | 7 |
| 9 | 0x668044 | 0x668067 | 9 |
| 10 | 0x668068 | 0x66807b | 5 |
| 11 | 0x66807c | 0x668083 | 2 |
| 12 | 0x668084 | 0x66808f | 3 |
| 13 | 0x668090 | 0x668093 | 1 |
| 14 | 0x668094 | 0x6680b7 | 9 |
| 15 | 0x6680b8 | 0x6680df | 10 |
| 16 | 0x6680e0 | 0x668107 | 10 |
| 17 | 0x668108 | 0x66811b | 5 |
| 18 | 0x66811c | 0x668137 | 7 |
| 19 | 0x668138 | 0x668163 | 11 |
| 20 | 0x668164 | 0x668177 | 5 |
| 21 | 0x668178 | 0x668193 | 7 |
| 22 | 0x668194 | 0x6681b7 | 9 |
| 23 | 0x6681b8 | 0x6681cb | 5 |
| 24 | 0x6681cc | 0x6681e7 | 7 |
| 25 | 0x6681e8 | 0x668213 | 11 |
| 26 | 0x668214 | 0x668227 | 5 |
| 27 | 0x668228 | 0x668243 | 7 |
| 28 | 0x668244 | 0x668267 | 9 |
| 29 | 0x668268 | 0x66827b | 5 |
| 30 | 0x66827c | 0x668297 | 7 |
| 31 | 0x668298 | 0x6682bf | 10 |
| 32 | 0x6682c0 | 0x6682d3 | 5 |
| 33 | 0x6682d4 | 0x6682ef | 7 |
| 34 | 0x6682f0 | 0x6682fb | 3 |
| 35 | 0x6682fc | 0x668307 | 3 |
| 36 | 0x668308 | 0x66832f | 10 |
| 37 | 0x668330 | 0x668343 | 5 |
| 38 | 0x668344 | 0x66835b | 6 |
| 39 | 0x66835c | 0x668387 | 11 |
| 40 | 0x668388 | 0x66839b | 5 |
| 41 | 0x66839c | 0x6683b3 | 6 |
| 42 | 0x6683b4 | 0x6683db | 10 |
| 43 | 0x6683dc | 0x6683ef | 5 |
| 44 | 0x6683f0 | 0x668407 | 6 |
| 45 | 0x668408 | 0x66841b | 5 |
| 46 | 0x66841c | 0x66842b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 6 | 7 |
| 7 | 8 |
| 6 | 9 |
| 9 | 10 |
| 9 | 11 |
| 10 | 12 |
| 9 | 13 |
| 13 | 14 |
| 13 | 15 |
| 13 | 16 |
| 16 | 17 |
| 17 | 18 |
| 16 | 19 |
| 19 | 20 |
| 20 | 21 |
| 19 | 22 |
| 22 | 23 |
| 23 | 24 |
| 22 | 25 |
| 25 | 26 |
| 26 | 27 |
| 25 | 28 |
| 28 | 29 |
| 29 | 30 |
| 28 | 31 |
| 31 | 32 |
| 32 | 33 |
| 31 | 34 |
| 34 | 35 |
| 35 | 36 |
| 36 | 37 |
| 37 | 38 |
| 36 | 39 |
| 39 | 40 |
| 40 | 41 |
| 39 | 42 |
| 42 | 43 |
| 43 | 44 |
| 42 | 45 |
| 34 | 46 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | cinfo | typedef j_compress_ptr jpeg_compress_... |
| parameter | code | JPEG_MARKER |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000198, 8) |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x100001d8, 8) |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10000220, 8) |
| global_write | addr: (register, 0x4050, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10000260, 8) |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100006a8, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x100002e8, 8) |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (unique, 0xc200, 8) |

## Call Graph

```mermaid
flowchart LR
    emit_sof["emit_sof"]
    write_frame_header_caller["write_frame_header"]
    write_frame_header_caller --> emit_sof
    None_callee[""]
    emit_sof --->|"indirect"| None_callee
    None_callee[""]
    emit_sof --->|"indirect"| None_callee
    None_callee[""]
    emit_sof --->|"indirect"| None_callee
    None_callee[""]
    emit_sof --->|"indirect"| None_callee
    None_callee[""]
    emit_sof --->|"indirect"| None_callee
    None_callee[""]
    emit_sof --->|"indirect"| None_callee
    None_callee[""]
    emit_sof --->|"indirect"| None_callee
    None_callee[""]
    emit_sof --->|"indirect"| None_callee
    None_callee[""]
    emit_sof --->|"indirect"| None_callee
    None_callee[""]
    emit_sof --->|"indirect"| None_callee
    None_callee[""]
    emit_sof --->|"indirect"| None_callee
    None_callee[""]
    emit_sof --->|"indirect"| None_callee
    None_callee[""]
    emit_sof --->|"indirect"| None_callee
    None_callee[""]
    emit_sof --->|"indirect"| None_callee
    None_callee[""]
    emit_sof --->|"indirect"| None_callee
    None_callee[""]
    emit_sof --->|"indirect"| None_callee
    None_callee[""]
    emit_sof --->|"indirect"| None_callee
    None_callee[""]
    emit_sof --->|"indirect"| None_callee
    None_callee[""]
    emit_sof --->|"indirect"| None_callee
    None_callee[""]
    emit_sof --->|"indirect"| None_callee
    None_callee[""]
    emit_sof --->|"indirect"| None_callee
    None_callee[""]
    emit_sof --->|"indirect"| None_callee
    None_callee[""]
    emit_sof --->|"indirect"| None_callee
    None_callee[""]
    emit_sof --->|"indirect"| None_callee
    None_callee[""]
    emit_sof --->|"indirect"| None_callee
    None_callee[""]
    emit_sof --->|"indirect"| None_callee
    None_callee[""]
    emit_sof --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `write_frame_header` | `—` | `0x666e68` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x667f64` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x667f88` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x667fb8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x667fdc` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66801c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x668040` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x668070` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6680ac` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6680dc` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x668110` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x668134` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66816c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x668190` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6681c0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6681e4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66821c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x668240` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x668270` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x668294` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6682c8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6682ec` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x668338` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x668358` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x668390` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6683b0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6683e4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x668404` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87b900` | — | — | INDIRECTION | No | Yes |
| `0x8dd4b8` | — | — | DATA | No | Yes |
| `0x666f80` | write_frame_header | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | emit_sof | — | WRITE | Yes | Yes |
