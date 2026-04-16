# Function: `jinit_color_deconverter`

| Property | Value |
| -------- | ----- |
| **Address** | `0x66c2e0` |
| **Signature** | `void jinit_color_deconverter(j_decompress_ptr cinfo)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 249 |
| **Body Range** | `0x66c2e0` .. `0x66c6c3` |

## Function Metadata

**Comment:**

JDCOLOR.C:304
DWARF DIE: c7d6e4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x66c2e0
 * Signature: void jinit_color_deconverter(j_decompress_ptr cinfo)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: typedef j_decompress_ptr jpeg_decompress_struct * | typedef j_decompress_ptr jpeg_decompress_struct
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: undefined * | undefined
 * TYPE: _func_void_j_decompress_ptr_JSAMPIMAGE_JDIMENSION_JSAMPARRAY_int * | _func_void_j_decompress_ptr_JSAMPIMAGE_JDIMENSION_JSAMPARRAY_int
 * TYPE: _func_void_j_decompress_ptr * | _func_void_j_decompress_ptr
 * TYPE: jpeg_color_deconverter * | jpeg_color_deconverter
 * TYPE: typedef boolean uchar | typedef boolean uchar
 * TYPE: J_COLOR_SPACE | J_COLOR_SPACE
 */

/* JDCOLOR.C:304
   DWARF DIE: c7d6e4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void jinit_color_deconverter(j_decompress_ptr cinfo)

{
  int iVar1;
  J_COLOR_SPACE JVar2;
  boolean bVar3;
  jpeg_color_deconverter *pjVar4;
  _func_void_j_decompress_ptr *p_Var5;
  _func_void_j_decompress_ptr_JSAMPIMAGE_JDIMENSION_JSAMPARRAY_int *p_Var6;
  long lVar7;
  code *pcVar8;
  long lVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  
                    /* Unresolved local var: my_cconvert_ptr.conflict cconvert@[???]
                       Unresolved local var: int ci@[???] */
  pjVar4 = (*cinfo->mem->alloc_small)((j_common_ptr)cinfo,1,0x30);
  cinfo->cconvert = pjVar4;
  pjVar4->start_pass = start_pass_dcolor;
  JVar2 = cinfo->jpeg_color_space;
  if (JVar2 - JCS_RGB < 2) {
    if (cinfo->num_components != 3) goto LAB_0066c35c;
  }
  else if (JVar2 - JCS_CMYK < 2) {
    if (cinfo->num_components != 4) goto LAB_0066c35c;
  }
  else if (JVar2 == JCS_GRAYSCALE) {
    if (cinfo->num_components != 1) {
LAB_0066c35c:
      cinfo->err->msg_code = 10;
      (*cinfo->err->error_exit)((j_common_ptr)cinfo);
    }
  }
  else if (cinfo->num_components < 1) goto LAB_0066c35c;
  JVar2 = cinfo->out_color_space;
  iVar10 = -0xb2f480;
  iVar11 = -0xe25100;
  iVar12 = 0x5b6900;
  iVar13 = 0x2c8d00;
  if (JVar2 == JCS_CMYK) {
    cinfo->out_color_components = 4;
    if (cinfo->jpeg_color_space == JCS_CMYK) {
      pcVar8 = null_convert;
LAB_0066c6b4:
      pjVar4->color_convert = pcVar8;
      bVar3 = cinfo->quantize_colors;
      goto joined_r0x0066c644;
    }
    if (cinfo->jpeg_color_space == JCS_YCCK) {
      pjVar4->color_convert = ycck_cmyk_convert;
                    /* Begin: inline void build_ycc_rgb_table(j_decompress_ptr cinfo)
                       Unresolved local var: my_cconvert_ptr.conflict cconvert@[???]
                       Unresolved local var: INT32 x@[???]
                       Unresolved local var: int i@[???] */
      pjVar4 = cinfo->cconvert;
      p_Var5 = (*cinfo->mem->alloc_small)((j_common_ptr)cinfo,1,0x400);
      pjVar4[1].start_pass = p_Var5;
      p_Var6 = (*cinfo->mem->alloc_small)((j_common_ptr)cinfo,1,0x400);
      pjVar4[1].color_convert = p_Var6;
      p_Var5 = (*cinfo->mem->alloc_small)((j_common_ptr)cinfo,1,0x400);
      pjVar4[2].start_pass = p_Var5;
      p_Var6 = (*cinfo->mem->alloc_small)((j_common_ptr)cinfo,1,0x400);
      lVar7 = 0;
      pjVar4[2].color_convert = p_Var6;
      do {
        iVar1 = iVar10 >> 0x10;
        iVar10 = iVar10 + 0x166e9;
        *(int *)(pjVar4[1].start_pass + lVar7) = iVar1;
        iVar1 = iVar11 >> 0x10;
        iVar11 = iVar11 + 0x1c5a2;
        *(int *)(pjVar4[1].color_convert + lVar7) = iVar1;
        *(int *)(pjVar4[2].start_pass + lVar7) = iVar12;
        iVar12 = iVar12 + -0xb6d2;
        *(int *)(pjVar4[2].color_convert + lVar7) = iVar13;
        lVar7 = lVar7 + 4;
        iVar13 = iVar13 + -0x581a;
      } while (lVar7 != 0x400);
      goto LAB_0066c610;
    }
  }
  else if (JVar2 == JCS_RGB) {
    cinfo->out_color_components = 4;
    if (cinfo->jpeg_color_space == JCS_GRAYSCALE) {
      pcVar8 = gray_rgb_convert;
      goto LAB_0066c6b4;
    }
    if (cinfo->jpeg_color_space == JCS_YCbCr) {
      pjVar4->color_convert = ycc_rgb_convert;
                    /* Begin: inline void build_ycc_rgb_table(j_decompress_ptr cinfo)
                       Unresolved local var: my_cconvert_ptr.conflict cconvert@[???]
                       Unresolved local var: INT32 x@[???]
                       Unresolved local var: int i@[???] */
      pjVar4 = cinfo->cconvert;
      p_Var5 = (*cinfo->mem->alloc_small)((j_common_ptr)cinfo,1,0x400);
      pjVar4[1].start_pass = p_Var5;
      p_Var6 = (*cinfo->mem->alloc_small)((j_common_ptr)cinfo,1,0x400);
      pjVar4[1].color_convert = p_Var6;
      p_Var5 = (*cinfo->mem->alloc_small)((j_common_ptr)cinfo,1,0x400);
      pjVar4[2].start_pass = p_Var5;
      p_Var6 = (*cinfo->mem->alloc_small)((j_common_ptr)cinfo,1,0x400);
      lVar7 = 0;
      pjVar4[2].color_convert = p_Var6;
      do {
        iVar1 = iVar10 >> 0x10;
        iVar10 = iVar10 + 0x166e9;
        *(int *)(pjVar4[1].start_pass + lVar7) = iVar1;
        iVar1 = iVar11 >> 0x10;
        iVar11 = iVar11 + 0x1c5a2;
        *(int *)(pjVar4[1].color_convert + lVar7) = iVar1;
        *(int *)(pjVar4[2].start_pass + lVar7) = iVar12;
        iVar12 = iVar12 + -0xb6d2;
        *(int *)(pjVar4[2].color_convert + lVar7) = iVar13;
        lVar7 = lVar7 + 4;
        iVar13 = iVar13 + -0x581a;
      } while (lVar7 != 0x400);
      goto LAB_0066c610;
    }
  }
  else if (JVar2 == JCS_GRAYSCALE) {
    cinfo->out_color_components = 1;
    if ((cinfo->jpeg_color_space | JCS_RGB) == JCS_YCbCr) {
      pjVar4->color_convert = grayscale_convert;
      if (1 < cinfo->num_components) {
        lVar7 = 1;
        lVar9 = 0x90;
        do {
          lVar7 = lVar7 + 1;
          *(undefined1 *)((long)&cinfo->comp_info->component_id + lVar9) = 0;
          lVar9 = lVar9 + 0x60;
        } while (lVar7 < cinfo->num_components);
      }
LAB_0066c610:
      bVar3 = cinfo->quantize_colors;
      goto joined_r0x0066c644;
    }
  }
  else if (JVar2 == cinfo->jpeg_color_space) {
    cinfo->out_color_components = cinfo->num_components;
    pjVar4->color_convert = null_convert;
    bVar3 = cinfo->quantize_colors;
    goto joined_r0x0066c644;
  }
  cinfo->err->msg_code = 0x1b;
  (*cinfo->err->error_exit)((j_common_ptr)cinfo);
  bVar3 = cinfo->quantize_colors;
joined_r0x0066c644:
  if (bVar3 == '\0') {
    iVar10 = cinfo->out_color_components;
  }
  else {
    iVar10 = 1;
  }
  cinfo->output_components = iVar10;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x66c2fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x66c2fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x66c308` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000fe, 8)` | Load value from memory address |
| 3 | `0x66c308` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x66c30c` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (unique, 0x10000410, 8), (const, 0x1, 4), (con...` | Indirect (virtual/computed) function call |
| 5 | `0x66c30c` | **CAST** | `(unique, 0x10000410, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 6 | `0x66c31c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 7 | `0x66c31c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x248, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x66c320` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000010e, 8), (unique, 0x100000ce, 8)` | Store value to memory address |
| 9 | `0x66c320` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(const, 0x0, 8), (const, 0x66c6c4, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x66c320` | **PTRSUB** | `(unique, 0x1000010e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x66c324` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x66c324` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x66c328` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer subtraction |
| 14 | `0x66c32c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 15 | `0x66c330` | **CBRANCH** | `` | `(ram, 0x66c350, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 16 | `0x66c334` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer subtraction |
| 17 | `0x66c338` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 18 | `0x66c33c` | **CBRANCH** | `` | `(ram, 0x66c41c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 19 | `0x66c340` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 20 | `0x66c340` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x66c344` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| 22 | `0x66c348` | **CBRANCH** | `` | `(ram, 0x66c35c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x66c350` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 24 | `0x66c350` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x66c354` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 26 | `0x66c358` | **CBRANCH** | `` | `(ram, 0x66c378, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x66c35c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000012e, 8)` | Load value from memory address |
| 28 | `0x66c35c` | **PTRSUB** | `(unique, 0x1000012e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x66c368` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xa, 4)` | Store value to memory address |
| 30 | `0x66c368` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x66c36c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000136, 8)` | Load value from memory address |
| 32 | `0x66c36c` | **PTRSUB** | `(unique, 0x10000136, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x66c370` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100003ee, 8)` | Load value from memory address |
| 34 | `0x66c370` | **PTRSUB** | `(unique, 0x100003ee, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x66c374` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x10000418, 8)` | Indirect (virtual/computed) function call |
| 36 | `0x66c374` | **CAST** | `(unique, 0x10000418, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 37 | `0x66c378` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 38 | `0x66c378` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x66c394` | **COPY** | `(unique, 0x53700, 4)` | `(const, 0xff4d0b80, 4)` | Direct copy/assignment of a value |
| 40 | `0x66c398` | **COPY** | `(unique, 0x53700, 4)` | `(const, 0xff1daf00, 4)` | Direct copy/assignment of a value |
| 41 | `0x66c39c` | **COPY** | `(unique, 0x53700, 4)` | `(const, 0x5b6900, 4)` | Direct copy/assignment of a value |
| 42 | `0x66c3a0` | **COPY** | `(unique, 0x53700, 4)` | `(const, 0x2c8d00, 4)` | Direct copy/assignment of a value |
| 43 | `0x66c3a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 44 | `0x66c3b0` | **CBRANCH** | `` | `(ram, 0x66c434, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 45 | `0x66c3b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 46 | `0x66c3b8` | **CBRANCH** | `` | `(ram, 0x66c524, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 47 | `0x66c3bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 48 | `0x66c3c0` | **CBRANCH** | `` | `(ram, 0x66c620, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 49 | `0x66c3c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 50 | `0x66c3c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x66c3cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 52 | `0x66c3cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x66c3d0` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Bitwise OR |
| 54 | `0x66c3d4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 55 | `0x66c3d8` | **CBRANCH** | `` | `(ram, 0x66c64c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 56 | `0x66c3e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000d6, 8)` | Store value to memory address |
| 57 | `0x66c3e4` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(const, 0x0, 8), (const, 0x66c6c8, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x66c3e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x66c3e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 60 | `0x66c3e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x66c3f0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 62 | `0x66c3f0` | **CBRANCH** | `` | `(ram, 0x66c610, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 63 | `0x66c3f4` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 64 | `0x66c3f8` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x90, 8)` | Direct copy/assignment of a value |
| 65 | `0x66c3fc` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 66 | `0x66c3fc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x66c3fc` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x66c3fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x66c400` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 70 | `0x66c404` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 71 | `0x66c404` | **PTRSUB** | `(unique, 0x1000016e, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x66c404` | **INT_ADD** | `(unique, 0x100004b0, 8)` | `(unique, 0x100004a8, 8), (register, 0x4048, 8)` | Integer addition |
| 73 | `0x66c404` | **CAST** | `(unique, 0x100004a8, 8)` | `(unique, 0x1000016e, 8)` | Type cast without changing bit representation |
| 74 | `0x66c404` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100004b0, 8)` | Type cast without changing bit representation |
| 75 | `0x66c408` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 76 | `0x66c408` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 77 | `0x66c408` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x66c40c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x60, 8)` | Integer addition |
| 79 | `0x66c414` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4050, 8)` | Signed integer less-than (<) |
| 80 | `0x66c414` | **CBRANCH** | `` | `(ram, 0x66c3fc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 81 | `0x66c41c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 82 | `0x66c420` | **CBRANCH** | `` | `(ram, 0x66c690, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 83 | `0x66c424` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 84 | `0x66c424` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x66c428` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 86 | `0x66c42c` | **CBRANCH** | `` | `(ram, 0x66c35c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 87 | `0x66c434` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 88 | `0x66c434` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x66c43c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4)` | Store value to memory address |
| 90 | `0x66c43c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x66c440` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 92 | `0x66c444` | **CBRANCH** | `` | `(ram, 0x66c6a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 93 | `0x66c448` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 94 | `0x66c44c` | **CBRANCH** | `` | `(ram, 0x66c64c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 95 | `0x66c458` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000ee, 8)` | Store value to memory address |
| 96 | `0x66c458` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(const, 0x0, 8), (const, 0x66c888, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x66c458` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x66c45c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 99 | `0x66c45c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x66c460` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 101 | `0x66c460` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x248, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x66c46c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001b6, 8)` | Load value from memory address |
| 103 | `0x66c46c` | **PTRSUB** | `(unique, 0x100001b6, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x66c474` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (unique, 0x10000420, 8), (const, 0x1, 4), (con...` | Indirect (virtual/computed) function call |
| 105 | `0x66c474` | **CAST** | `(unique, 0x10000420, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 106 | `0x66c478` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c6, 8), (register, 0x4000, 8)` | Store value to memory address |
| 107 | `0x66c478` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x66c478` | **PTRSUB** | `(unique, 0x100001c6, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x66c47c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 110 | `0x66c47c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x66c48c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001d6, 8)` | Load value from memory address |
| 112 | `0x66c48c` | **PTRSUB** | `(unique, 0x100001d6, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x66c490` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (unique, 0x10000428, 8), (const, 0x1, 4), (con...` | Indirect (virtual/computed) function call |
| 114 | `0x66c490` | **CAST** | `(unique, 0x10000428, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 115 | `0x66c494` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 116 | `0x66c494` | **PTRADD** | `(unique, 0x100001de, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x66c494` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001de, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x66c498` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 119 | `0x66c498` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x66c4a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001f6, 8)` | Load value from memory address |
| 121 | `0x66c4a8` | **PTRSUB** | `(unique, 0x100001f6, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x66c4ac` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (unique, 0x10000430, 8), (const, 0x1, 4), (con...` | Indirect (virtual/computed) function call |
| 123 | `0x66c4ac` | **CAST** | `(unique, 0x10000430, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 124 | `0x66c4b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000206, 8), (register, 0x4000, 8)` | Store value to memory address |
| 125 | `0x66c4b0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x66c4b0` | **PTRSUB** | `(unique, 0x10000206, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x66c4b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 128 | `0x66c4b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x66c4c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000216, 8)` | Load value from memory address |
| 130 | `0x66c4c4` | **PTRSUB** | `(unique, 0x10000216, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x66c4c8` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (unique, 0x10000438, 8), (const, 0x1, 4), (con...` | Indirect (virtual/computed) function call |
| 132 | `0x66c4c8` | **CAST** | `(unique, 0x10000438, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 133 | `0x66c4cc` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 134 | `0x66c4d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 135 | `0x66c4d8` | **PTRADD** | `(unique, 0x1000021e, 8)` | `(register, 0x40a0, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 136 | `0x66c4d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000021e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x66c4dc` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x10000236, 8)` | Load value from memory address |
| 138 | `0x66c4dc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x66c4dc` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x53700, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x66c4dc` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x53700, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x66c4dc` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(unique, 0x53700, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x66c4dc` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x53700, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x66c4dc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 144 | `0x66c4dc` | **PTRSUB** | `(unique, 0x10000236, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x66c4e0` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(register, 0x40a8, 4), (const, 0x10, 4)` | Signed (arithmetic) right bit shift |
| 146 | `0x66c4e4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40a8, 4), (const, 0x166e9, 4)` | Integer addition |
| 147 | `0x66c4e8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 148 | `0x66c4e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000440, 8), (unique, 0x26500, 4)` | Store value to memory address |
| 149 | `0x66c4e8` | **CAST** | `(unique, 0x10000440, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 150 | `0x66c4ec` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 151 | `0x66c4ec` | **PTRADD** | `(unique, 0x1000023e, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 152 | `0x66c4ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000023e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x66c4f0` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(register, 0x40b0, 4), (const, 0x10, 4)` | Signed (arithmetic) right bit shift |
| 154 | `0x66c4f4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40b0, 4), (const, 0x1c5a2, 4)` | Integer addition |
| 155 | `0x66c4f8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 156 | `0x66c4f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000448, 8), (unique, 0x26500, 4)` | Store value to memory address |
| 157 | `0x66c4f8` | **CAST** | `(unique, 0x10000448, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 158 | `0x66c4fc` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x10000256, 8)` | Load value from memory address |
| 159 | `0x66c4fc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 160 | `0x66c4fc` | **PTRSUB** | `(unique, 0x10000256, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x66c500` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 162 | `0x66c500` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000450, 8), (register, 0x40b8, 4)` | Store value to memory address |
| 163 | `0x66c500` | **CAST** | `(unique, 0x10000450, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 164 | `0x66c504` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 165 | `0x66c504` | **PTRADD** | `(unique, 0x1000025e, 8)` | `(register, 0x40a0, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 166 | `0x66c504` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000025e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x66c508` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40b8, 4), (const, 0xffff492e, 4)` | Integer addition |
| 168 | `0x66c50c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 169 | `0x66c50c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000458, 8), (register, 0x40c0, 4)` | Store value to memory address |
| 170 | `0x66c50c` | **CAST** | `(unique, 0x10000458, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 171 | `0x66c510` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer addition |
| 172 | `0x66c514` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40c0, 4), (const, 0xffffa7e6, 4)` | Integer addition |
| 173 | `0x66c518` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x400, 8)` | Integer inequality comparison (!=) |
| 174 | `0x66c51c` | **CBRANCH** | `` | `(ram, 0x66c4dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 175 | `0x66c524` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 176 | `0x66c524` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x66c52c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4)` | Store value to memory address |
| 178 | `0x66c52c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x66c530` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 180 | `0x66c534` | **CBRANCH** | `` | `(ram, 0x66c6ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 181 | `0x66c538` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 182 | `0x66c53c` | **CBRANCH** | `` | `(ram, 0x66c64c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 183 | `0x66c548` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000de, 8)` | Store value to memory address |
| 184 | `0x66c548` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(const, 0x0, 8), (const, 0x66c6e4, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x66c548` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x66c54c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 187 | `0x66c54c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x66c550` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 189 | `0x66c550` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x248, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x66c55c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000296, 8)` | Load value from memory address |
| 191 | `0x66c55c` | **PTRSUB** | `(unique, 0x10000296, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x66c564` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (unique, 0x10000460, 8), (const, 0x1, 4), (con...` | Indirect (virtual/computed) function call |
| 193 | `0x66c564` | **CAST** | `(unique, 0x10000460, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 194 | `0x66c568` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002a6, 8), (register, 0x4000, 8)` | Store value to memory address |
| 195 | `0x66c568` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 196 | `0x66c568` | **PTRSUB** | `(unique, 0x100002a6, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x66c56c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 198 | `0x66c56c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x66c57c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002b6, 8)` | Load value from memory address |
| 200 | `0x66c57c` | **PTRSUB** | `(unique, 0x100002b6, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x66c580` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (unique, 0x10000468, 8), (const, 0x1, 4), (con...` | Indirect (virtual/computed) function call |
| 202 | `0x66c580` | **CAST** | `(unique, 0x10000468, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 203 | `0x66c584` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 204 | `0x66c584` | **PTRADD** | `(unique, 0x100002be, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 205 | `0x66c584` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002be, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x66c588` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 207 | `0x66c588` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x66c598` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002d6, 8)` | Load value from memory address |
| 209 | `0x66c598` | **PTRSUB** | `(unique, 0x100002d6, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x66c59c` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (unique, 0x10000470, 8), (const, 0x1, 4), (con...` | Indirect (virtual/computed) function call |
| 211 | `0x66c59c` | **CAST** | `(unique, 0x10000470, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 212 | `0x66c5a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002e6, 8), (register, 0x4000, 8)` | Store value to memory address |
| 213 | `0x66c5a0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 214 | `0x66c5a0` | **PTRSUB** | `(unique, 0x100002e6, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x66c5a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 216 | `0x66c5a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x66c5b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002f6, 8)` | Load value from memory address |
| 218 | `0x66c5b4` | **PTRSUB** | `(unique, 0x100002f6, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x66c5b8` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (unique, 0x10000478, 8), (const, 0x1, 4), (con...` | Indirect (virtual/computed) function call |
| 220 | `0x66c5b8` | **CAST** | `(unique, 0x10000478, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 221 | `0x66c5bc` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 222 | `0x66c5c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 223 | `0x66c5c8` | **PTRADD** | `(unique, 0x100002fe, 8)` | `(register, 0x40a0, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 224 | `0x66c5c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002fe, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x66c5cc` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x10000316, 8)` | Load value from memory address |
| 226 | `0x66c5cc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x66c5cc` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x53700, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x66c5cc` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x53700, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x66c5cc` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(unique, 0x53700, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x66c5cc` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x53700, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x66c5cc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 232 | `0x66c5cc` | **PTRSUB** | `(unique, 0x10000316, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x66c5d0` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(register, 0x40a8, 4), (const, 0x10, 4)` | Signed (arithmetic) right bit shift |
| 234 | `0x66c5d4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40a8, 4), (const, 0x166e9, 4)` | Integer addition |
| 235 | `0x66c5d8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 236 | `0x66c5d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000480, 8), (unique, 0x26500, 4)` | Store value to memory address |
| 237 | `0x66c5d8` | **CAST** | `(unique, 0x10000480, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 238 | `0x66c5dc` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 239 | `0x66c5dc` | **PTRADD** | `(unique, 0x1000031e, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 240 | `0x66c5dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000031e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x66c5e0` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(register, 0x40b0, 4), (const, 0x10, 4)` | Signed (arithmetic) right bit shift |
| 242 | `0x66c5e4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40b0, 4), (const, 0x1c5a2, 4)` | Integer addition |
| 243 | `0x66c5e8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 244 | `0x66c5e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000488, 8), (unique, 0x26500, 4)` | Store value to memory address |
| 245 | `0x66c5e8` | **CAST** | `(unique, 0x10000488, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 246 | `0x66c5ec` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x10000336, 8)` | Load value from memory address |
| 247 | `0x66c5ec` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 248 | `0x66c5ec` | **PTRSUB** | `(unique, 0x10000336, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x66c5f0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 250 | `0x66c5f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000490, 8), (register, 0x40b8, 4)` | Store value to memory address |
| 251 | `0x66c5f0` | **CAST** | `(unique, 0x10000490, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 252 | `0x66c5f4` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 253 | `0x66c5f4` | **PTRADD** | `(unique, 0x1000033e, 8)` | `(register, 0x40a0, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 254 | `0x66c5f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000033e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x66c5f8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40b8, 4), (const, 0xffff492e, 4)` | Integer addition |
| 256 | `0x66c5fc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 257 | `0x66c5fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000498, 8), (register, 0x40c0, 4)` | Store value to memory address |
| 258 | `0x66c5fc` | **CAST** | `(unique, 0x10000498, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 259 | `0x66c600` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer addition |
| 260 | `0x66c604` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40c0, 4), (const, 0xffffa7e6, 4)` | Integer addition |
| 261 | `0x66c608` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x400, 8)` | Integer inequality comparison (!=) |
| 262 | `0x66c60c` | **CBRANCH** | `` | `(ram, 0x66c5cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 263 | `0x66c610` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 264 | `0x66c610` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x62, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x66c618` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 266 | `0x66c61c` | **BRANCH** | `` | `(ram, 0x66c674, 1)` | Unconditional jump to target address |
| 267 | `0x66c620` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 268 | `0x66c620` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x66c624` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 270 | `0x66c628` | **CBRANCH** | `` | `(ram, 0x66c64c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 271 | `0x66c62c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 272 | `0x66c62c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x66c638` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 274 | `0x66c638` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x66c63c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000e6, 8)` | Store value to memory address |
| 276 | `0x66c63c` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(const, 0x0, 8), (const, 0x66c814, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x66c63c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x66c640` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 279 | `0x66c640` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x62, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x66c644` | **INT_EQUAL** | `(unique, 0x10000406, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 281 | `0x66c644` | **CBRANCH** | `` | `(ram, 0x66c618, 1), (unique, 0x10000406, 1)` | Conditional branch based on boolean condition |
| 282 | `0x66c644` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x66c64c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000037e, 8)` | Load value from memory address |
| 284 | `0x66c64c` | **PTRSUB** | `(unique, 0x1000037e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x66c658` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1b, 4)` | Store value to memory address |
| 286 | `0x66c658` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x66c65c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000386, 8)` | Load value from memory address |
| 288 | `0x66c65c` | **PTRSUB** | `(unique, 0x10000386, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x66c660` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100003fe, 8)` | Load value from memory address |
| 290 | `0x66c660` | **PTRSUB** | `(unique, 0x100003fe, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x66c664` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x100004a0, 8)` | Indirect (virtual/computed) function call |
| 292 | `0x66c664` | **CAST** | `(unique, 0x100004a0, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 293 | `0x66c668` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 294 | `0x66c668` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x62, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x66c670` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 296 | `0x66c670` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x66c674` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 298 | `0x66c674` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x66c674` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x66c68c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 301 | `0x66c690` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 302 | `0x66c690` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x66c698` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 304 | `0x66c698` | **CBRANCH** | `` | `(ram, 0x66c378, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 305 | `0x66c6a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x66c814, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x66c6a8` | **BRANCH** | `` | `(ram, 0x66c6b4, 1)` | Unconditional jump to target address |
| 307 | `0x66c6b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x66c7b0, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x66c6b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 309 | `0x66c6b4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x66c6b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x66c6b8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 312 | `0x66c6b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x62, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLIND | Indirect (virtual/computed) function call |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| INT_OR | Bitwise OR |
| INT_SLESS | Signed integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| cinfo | (register, 0x4000, 8) | ? | — | 1736 | 1872 | 136 |
| iVar13 | (unique, 0x23d00, 4) | ? | — | 702 | 1517 | 815 |
| iVar13 | (unique, 0x23d00, 4) | ? | — | 511 | 1518 | 1007 |
| iVar13 | (unique, 0x53700, 4) | ? | — | 127 | 1518 | 1391 |
| iVar13 | (register, 0x40c0, 4) | ? | — | 500 | 1518 | 1018 |
| iVar13 | (register, 0x40c0, 4) | ? | — | 691 | 1517 | 826 |
| iVar12 | (unique, 0x23d00, 4) | ? | — | 682 | 1512 | 830 |
| iVar12 | (unique, 0x23d00, 4) | ? | — | 491 | 1513 | 1022 |
| iVar12 | (unique, 0x53700, 4) | ? | — | 124 | 1513 | 1389 |
| iVar12 | (register, 0x40b8, 4) | ? | — | 485 | 1513 | 1028 |
| iVar12 | (register, 0x40b8, 4) | ? | — | 676 | 1512 | 836 |
| iVar11 | (unique, 0x23d00, 4) | ? | — | 659 | 1507 | 848 |
| iVar11 | (unique, 0x23d00, 4) | ? | — | 468 | 1508 | 1040 |
| iVar11 | (unique, 0x53700, 4) | ? | — | 121 | 1508 | 1387 |
| iVar11 | (register, 0x40b0, 4) | ? | — | 463 | 1508 | 1045 |
| iVar11 | (register, 0x40b0, 4) | ? | — | 654 | 1507 | 853 |
| iVar10 | (unique, 0x23d00, 4) | ? | — | 642 | 1502 | 860 |
| iVar10 | (unique, 0x23d00, 4) | ? | — | 451 | 1503 | 1052 |
| iVar10 | (unique, 0x48f00, 4) | ? | — | 297 | 1551 | 1254 |
| iVar10 | (unique, 0x53700, 4) | ? | — | 118 | 1503 | 1385 |
| iVar10 | (register, 0x4040, 4) | ? | — | 262 | 1551 | 1289 |
| iVar10 | (register, 0x4040, 4) | ? | — | 1551 | 1552 | 1 |
| iVar10 | (register, 0x40a8, 4) | ? | — | 446 | 1503 | 1057 |
| iVar10 | (register, 0x40a8, 4) | ? | — | 637 | 1502 | 865 |
| lVar9 | (unique, 0x23700, 8) | ? | — | 238 | 1348 | 1110 |
| lVar9 | (register, 0x4048, 8) | ? | — | 238 | 1752 | 1514 |
| lVar9 | (register, 0x4048, 8) | ? | — | 215 | 1348 | 1133 |
| pcVar8 | (unique, 0x23700, 8) | ? | — | 531 | 1316 | 785 |
| pcVar8 | (unique, 0x23700, 8) | ? | — | 723 | 1316 | 593 |
| pcVar8 | (register, 0x4040, 8) | ? | — | 536 | 1316 | 780 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 695 | 1315 | 620 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 504 | 1312 | 808 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 221 | 1310 | 1089 |
| lVar7 | (register, 0x4040, 8) | ? | — | 650 | 1315 | 665 |
| lVar7 | (register, 0x4040, 8) | ? | — | 630 | 1315 | 685 |
| lVar7 | (register, 0x4040, 8) | ? | — | 459 | 1312 | 853 |
| lVar7 | (register, 0x4040, 8) | ? | — | 439 | 1312 | 873 |
| lVar7 | (register, 0x4040, 8) | ? | — | 221 | 1310 | 1089 |
| lVar7 | (register, 0x4040, 8) | ? | — | 214 | 1310 | 1096 |
| p_Var6 | (register, 0x4000, 8) | ? | — | 605 | 607 | 2 |
| p_Var6 | (register, 0x4000, 8) | ? | — | 629 | 634 | 5 |
| p_Var6 | (register, 0x4000, 8) | ? | — | 414 | 416 | 2 |
| p_Var6 | (register, 0x4000, 8) | ? | — | 438 | 443 | 5 |
| p_Var5 | (register, 0x4000, 8) | ? | — | 593 | 595 | 2 |
| p_Var5 | (register, 0x4000, 8) | ? | — | 617 | 619 | 2 |
| p_Var5 | (register, 0x4000, 8) | ? | — | 402 | 404 | 2 |
| p_Var5 | (register, 0x4000, 8) | ? | — | 426 | 428 | 2 |
| pjVar4 | (register, 0x4000, 8) | ? | — | 48 | 1823 | 1775 |
| pjVar4 | (register, 0x40a0, 8) | ? | — | 585 | 1781 | 1196 |
| pjVar4 | (register, 0x40a0, 8) | ? | — | 394 | 1809 | 1415 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 349 | 1849 | 1500 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 347 | 1849 | 1502 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 538 | 1849 | 1311 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 313 | 1849 | 1536 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 255 | 1849 | 1594 |
| JVar2 | (unique, 0x48f00, 4) | ? | — | 63 | 746 | 683 |
| JVar2 | (unique, 0x48f00, 4) | ? | — | 109 | 324 | 215 |
| iVar1 | (unique, 0x26500, 4) | ? | — | 637 | 651 | 14 |
| iVar1 | (unique, 0x26500, 4) | ? | — | 654 | 668 | 14 |
| iVar1 | (unique, 0x26500, 4) | ? | — | 446 | 460 | 14 |
| iVar1 | (unique, 0x26500, 4) | ? | — | 463 | 477 | 14 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cinfo | typedef j_decompress_ptr jpeg_decompress_struct * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar13 | (register, 0x40c0, 4) | 0x66c5cc | STORE@0x66c5fc, INT_ADD@0x66c604 |
| iVar13 | (register, 0x40c0, 4) | 0x66c4dc | STORE@0x66c50c, INT_ADD@0x66c514 |
| iVar12 | (register, 0x40b8, 4) | 0x66c5cc | STORE@0x66c5f0, INT_ADD@0x66c5f8 |
| iVar12 | (register, 0x40b8, 4) | 0x66c4dc | STORE@0x66c500, INT_ADD@0x66c508 |
| iVar11 | (register, 0x40b0, 4) | 0x66c5cc | INT_SRIGHT@0x66c5e0, INT_ADD@0x66c5e4 |
| iVar11 | (register, 0x40b0, 4) | 0x66c4dc | INT_SRIGHT@0x66c4f0, INT_ADD@0x66c4f4 |
| iVar10 | (register, 0x4040, 4) | 0x66c674 | STORE@0x66c674 |
| iVar10 | (register, 0x40a8, 4) | 0x66c5cc | INT_SRIGHT@0x66c5d0, INT_ADD@0x66c5d4 |
| iVar10 | (register, 0x40a8, 4) | 0x66c4dc | INT_SRIGHT@0x66c4e0, INT_ADD@0x66c4e4 |
| lVar9 | (register, 0x4048, 8) | 0x66c3fc | INT_ADD@0x66c404, INT_ADD@0x66c40c |
| pcVar8 | (register, 0x4040, 8) | 0x66c6b4 | STORE@0x66c6b4 |
| lVar7 | (register, 0x4040, 8) | 0x66c4dc | PTRADD@0x66c4e8, PTRADD@0x66c4f8, PTRADD@0x66c500, PTRADD@0x66c50c, INT_ADD@0x66c510 |
| lVar7 | (register, 0x4040, 8) | 0x66c5cc | PTRADD@0x66c5d8, PTRADD@0x66c5e8, PTRADD@0x66c5f0, PTRADD@0x66c5fc, INT_ADD@0x66c600 |
| lVar7 | (register, 0x4040, 8) | 0x66c3fc | INT_ADD@0x66c400 |
| bVar3 | (unique, 0x4a100, 1) | 0x66c644 | INT_EQUAL@0x66c644 |

### SSA Def-Use Graph

Nodes: 61 | Edges: 220

## Decompiler AST

Nodes: 661 | Edges: 660

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x66c2e0 | — |
| block_1 | BlockNode | B1 | 0x66c350 | — |
| block_2 | BlockNode | B2 | 0x66c334 | — |
| block_3 | BlockNode | B3 | 0x66c41c | — |
| block_4 | BlockNode | B4 | 0x66c690 | — |
| block_5 | BlockNode | B5 | 0x66c424 | — |
| block_6 | BlockNode | B6 | 0x66c340 | — |
| block_7 | BlockNode | B7 | 0x66c35c | — |
| block_8 | BlockNode | B8 | 0x66c378 | — |
| block_9 | BlockNode | B9 | 0x66c434 | — |
| block_10 | BlockNode | B10 | 0x66c448 | — |
| block_11 | BlockNode | B11 | 0x66c450 | — |
| block_12 | BlockNode | B12 | 0x66c4dc | — |
| block_13 | BlockNode | B13 | 0x66c6a0 | — |
| block_14 | BlockNode | B14 | 0x66c3b4 | — |
| block_15 | BlockNode | B15 | 0x66c524 | — |
| block_16 | BlockNode | B16 | 0x66c6ac | — |
| block_17 | BlockNode | B17 | 0x66c6b4 | — |
| block_18 | BlockNode | B18 | 0x66c538 | — |
| block_19 | BlockNode | B19 | 0x66c540 | — |
| block_20 | BlockNode | B20 | 0x66c5cc | — |
| block_21 | BlockNode | B21 | 0x66c3bc | — |
| block_22 | BlockNode | B22 | 0x66c620 | — |
| block_23 | BlockNode | B23 | 0x66c62c | — |
| block_24 | BlockNode | B24 | 0x66c3c4 | — |
| block_25 | BlockNode | B25 | 0x66c64c | — |
| block_26 | BlockNode | B26 | 0x66c3dc | — |
| block_27 | BlockNode | B27 | 0x66c3f4 | — |
| block_28 | BlockNode | B28 | 0x66c3fc | — |
| block_29 | BlockNode | B29 | 0x66c610 | — |
| block_30 | BlockNode | B30 | 0x66c644 | — |
| block_31 | BlockNode | B31 | 0x66c618 | — |
| block_32 | BlockNode | B32 | 0x66c670 | — |
| block_33 | BlockNode | B33 | 0x66c674 | — |
| stmt_0 | StmtNode | load | 0x66c2fc | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x66c2fc | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | load | 0x66c308 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000fe, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x66c308 | 3 |
| expr_7 | ExprNode | (unique, 0x100000fe, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | call | 0x66c30c | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (unique, 0x10000410, 8), (const,... | — | — |
| stmt_10 | StmtNode | assignment | 0x66c30c | 5 |
| expr_11 | ExprNode | (unique, 0x10000410, 8) (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | store | 0x66c31c | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x66c31c | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x248, 8) | — | — |
| stmt_16 | StmtNode | store | 0x66c320 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000010e, 8), (unique, 0x100000ce, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x66c320 | 9 |
| expr_19 | ExprNode | (unique, 0x100000ce, 8) (const, 0x0, 8), (const, 0x66c6c4, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x66c320 | 10 |
| expr_21 | ExprNode | (unique, 0x1000010e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | load | 0x66c324 | 11 |
| expr_23 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x66c324 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x66c328 | 13 |
| expr_27 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x66c32c | 14 |
| expr_29 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0x2, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x66c330 | 15 |
| expr_31 | ExprNode | None (ram, 0x66c350, 1), (register, 0x105, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x66c334 | 16 |
| expr_33 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x66c338 | 17 |
| expr_35 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0x2, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x66c33c | 18 |
| expr_37 | ExprNode | None (ram, 0x66c41c, 1), (register, 0x105, 1) | — | — |
| stmt_38 | StmtNode | load | 0x66c340 | 19 |
| expr_39 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x66c340 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x66c344 | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x66c348 | 22 |
| expr_45 | ExprNode | None (ram, 0x66c35c, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | load | 0x66c350 | 23 |
| expr_47 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x66c350 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x66c354 | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x66c358 | 26 |
| expr_53 | ExprNode | None (ram, 0x66c378, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | load | 0x66c35c | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000012e, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x66c35c | 28 |
| expr_57 | ExprNode | (unique, 0x1000012e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | store | 0x66c368 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xa, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x66c368 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_62 | StmtNode | load | 0x66c36c | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000136, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x66c36c | 32 |
| expr_65 | ExprNode | (unique, 0x10000136, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | load | 0x66c370 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100003ee, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x66c370 | 34 |
| expr_69 | ExprNode | (unique, 0x100003ee, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | call | 0x66c374 | 35 |
| expr_71 | ExprNode | None (register, 0x4040, 8), (unique, 0x10000418, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x66c374 | 36 |
| expr_73 | ExprNode | (unique, 0x10000418, 8) (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | load | 0x66c378 | 37 |
| expr_75 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x66c378 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x66c394 | 39 |
| expr_79 | ExprNode | (unique, 0x53700, 4) (const, 0xff4d0b80, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x66c398 | 40 |
| expr_81 | ExprNode | (unique, 0x53700, 4) (const, 0xff1daf00, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x66c39c | 41 |
| expr_83 | ExprNode | (unique, 0x53700, 4) (const, 0x5b6900, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x66c3a0 | 42 |
| expr_85 | ExprNode | (unique, 0x53700, 4) (const, 0x2c8d00, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x66c3a8 | 43 |
| expr_87 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x66c3b0 | 44 |
| expr_89 | ExprNode | None (ram, 0x66c434, 1), (register, 0x108, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x66c3b4 | 45 |
| expr_91 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x66c3b8 | 46 |
| expr_93 | ExprNode | None (ram, 0x66c524, 1), (register, 0x108, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x66c3bc | 47 |
| expr_95 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x66c3c0 | 48 |
| expr_97 | ExprNode | None (ram, 0x66c620, 1), (register, 0x108, 1) | — | — |
| stmt_98 | StmtNode | load | 0x66c3c4 | 49 |
| expr_99 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x66c3c4 | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_102 | StmtNode | store | 0x66c3cc | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x66c3cc | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x7c, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x66c3d0 | 53 |
| expr_107 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x66c3d4 | 54 |
| expr_109 | ExprNode | (register, 0x108, 1) (unique, 0x59b00, 4), (const, 0x3, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x66c3d8 | 55 |
| expr_111 | ExprNode | None (ram, 0x66c64c, 1), (register, 0x108, 1) | — | — |
| stmt_112 | StmtNode | store | 0x66c3e4 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000d6, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x66c3e4 | 57 |
| expr_115 | ExprNode | (unique, 0x100000d6, 8) (const, 0x0, 8), (const, 0x66c6c8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x66c3e4 | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | load | 0x66c3e8 | 59 |
| expr_119 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x66c3e8 | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x66c3f0 | 61 |
| expr_123 | ExprNode | (unique, 0x2400, 1) (const, 0x1, 4), (unique, 0x48f00, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x66c3f0 | 62 |
| expr_125 | ExprNode | None (ram, 0x66c610, 1), (unique, 0x2400, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x66c3f4 | 63 |
| expr_127 | ExprNode | (register, 0x4040, 8) (const, 0x1, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x66c3f8 | 64 |
| expr_129 | ExprNode | (register, 0x4048, 8) (const, 0x90, 8) | — | — |
| stmt_130 | StmtNode | load | 0x66c3fc | 65 |
| expr_131 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x66c3fc | 66 |
| expr_133 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x66c3fc | 67 |
| expr_135 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x66c3fc | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x120, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x66c400 | 69 |
| expr_139 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_140 | StmtNode | store | 0x66c404 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x66c404 | 71 |
| expr_143 | ExprNode | (unique, 0x1000016e, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x66c404 | 72 |
| expr_145 | ExprNode | (unique, 0x100004b0, 8) (unique, 0x100004a8, 8), (register, 0x4048, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x66c404 | 73 |
| expr_147 | ExprNode | (unique, 0x100004a8, 8) (unique, 0x1000016e, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x66c404 | 74 |
| expr_149 | ExprNode | (unique, 0xe300, 8) (unique, 0x100004b0, 8) | — | — |
| stmt_150 | StmtNode | load | 0x66c408 | 75 |
| expr_151 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x66c408 | 76 |
| expr_153 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x66c408 | 77 |
| expr_155 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x66c40c | 78 |
| expr_157 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x60, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x66c414 | 79 |
| expr_159 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4050, 8) | — | — |
| stmt_160 | StmtNode | branch | 0x66c414 | 80 |
| expr_161 | ExprNode | None (ram, 0x66c3fc, 1), (unique, 0x2400, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x66c41c | 81 |
| expr_163 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_164 | StmtNode | branch | 0x66c420 | 82 |
| expr_165 | ExprNode | None (ram, 0x66c690, 1), (register, 0x108, 1) | — | — |
| stmt_166 | StmtNode | load | 0x66c424 | 83 |
| expr_167 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x66c424 | 84 |
| expr_169 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x66c428 | 85 |
| expr_171 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_172 | StmtNode | branch | 0x66c42c | 86 |
| expr_173 | ExprNode | None (ram, 0x66c35c, 1), (register, 0x108, 1) | — | — |
| stmt_174 | StmtNode | load | 0x66c434 | 87 |
| expr_175 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x66c434 | 88 |
| expr_177 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_178 | StmtNode | store | 0x66c43c | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x66c43c | 90 |
| expr_181 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x7c, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x66c440 | 91 |
| expr_183 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_184 | StmtNode | branch | 0x66c444 | 92 |
| expr_185 | ExprNode | None (ram, 0x66c6a0, 1), (register, 0x108, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x66c448 | 93 |
| expr_187 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x5, 4) | — | — |
| stmt_188 | StmtNode | branch | 0x66c44c | 94 |
| expr_189 | ExprNode | None (ram, 0x66c64c, 1), (register, 0x108, 1) | — | — |
| stmt_190 | StmtNode | store | 0x66c458 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000ee, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x66c458 | 96 |
| expr_193 | ExprNode | (unique, 0x100000ee, 8) (const, 0x0, 8), (const, 0x66c888, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x66c458 | 97 |
| expr_195 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_196 | StmtNode | load | 0x66c45c | 98 |
| expr_197 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x66c45c | 99 |
| expr_199 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_200 | StmtNode | load | 0x66c460 | 100 |
| expr_201 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x66c460 | 101 |
| expr_203 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x248, 8) | — | — |
| stmt_204 | StmtNode | load | 0x66c46c | 102 |
| expr_205 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001b6, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x66c46c | 103 |
| expr_207 | ExprNode | (unique, 0x100001b6, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | call | 0x66c474 | 104 |
| expr_209 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (unique, 0x10000420, 8), (const,... | — | — |
| stmt_210 | StmtNode | assignment | 0x66c474 | 105 |
| expr_211 | ExprNode | (unique, 0x10000420, 8) (register, 0x4000, 8) | — | — |
| stmt_212 | StmtNode | store | 0x66c478 | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c6, 8), (register, 0x4000, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x66c478 | 107 |
| expr_215 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x66c478 | 108 |
| expr_217 | ExprNode | (unique, 0x100001c6, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | load | 0x66c47c | 109 |
| expr_219 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x66c47c | 110 |
| expr_221 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_222 | StmtNode | load | 0x66c48c | 111 |
| expr_223 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001d6, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x66c48c | 112 |
| expr_225 | ExprNode | (unique, 0x100001d6, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | call | 0x66c490 | 113 |
| expr_227 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (unique, 0x10000428, 8), (const,... | — | — |
| stmt_228 | StmtNode | assignment | 0x66c490 | 114 |
| expr_229 | ExprNode | (unique, 0x10000428, 8) (register, 0x4000, 8) | — | — |
| stmt_230 | StmtNode | store | 0x66c494 | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x66c494 | 116 |
| expr_233 | ExprNode | (unique, 0x100001de, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x66c494 | 117 |
| expr_235 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001de, 8), (const, 0x8, 8) | — | — |
| stmt_236 | StmtNode | load | 0x66c498 | 118 |
| expr_237 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x66c498 | 119 |
| expr_239 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_240 | StmtNode | load | 0x66c4a8 | 120 |
| expr_241 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001f6, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x66c4a8 | 121 |
| expr_243 | ExprNode | (unique, 0x100001f6, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | call | 0x66c4ac | 122 |
| expr_245 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (unique, 0x10000430, 8), (const,... | — | — |
| stmt_246 | StmtNode | assignment | 0x66c4ac | 123 |
| expr_247 | ExprNode | (unique, 0x10000430, 8) (register, 0x4000, 8) | — | — |
| stmt_248 | StmtNode | store | 0x66c4b0 | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000206, 8), (register, 0x4000, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x66c4b0 | 125 |
| expr_251 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x66c4b0 | 126 |
| expr_253 | ExprNode | (unique, 0x10000206, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | load | 0x66c4b4 | 127 |
| expr_255 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x66c4b4 | 128 |
| expr_257 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_258 | StmtNode | load | 0x66c4c4 | 129 |
| expr_259 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000216, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x66c4c4 | 130 |
| expr_261 | ExprNode | (unique, 0x10000216, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | call | 0x66c4c8 | 131 |
| expr_263 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (unique, 0x10000438, 8), (const,... | — | — |
| stmt_264 | StmtNode | assignment | 0x66c4c8 | 132 |
| expr_265 | ExprNode | (unique, 0x10000438, 8) (register, 0x4000, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x66c4cc | 133 |
| expr_267 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | store | 0x66c4d8 | 134 |
| expr_269 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x66c4d8 | 135 |
| expr_271 | ExprNode | (unique, 0x1000021e, 8) (register, 0x40a0, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x66c4d8 | 136 |
| expr_273 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000021e, 8), (const, 0x8, 8) | — | — |
| stmt_274 | StmtNode | load | 0x66c4dc | 137 |
| expr_275 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x10000236, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x66c4dc | 138 |
| expr_277 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x66c4dc | 139 |
| expr_279 | ExprNode | (register, 0x40a8, 4) (unique, 0x53700, 4), (unique, 0x23d00, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x66c4dc | 140 |
| expr_281 | ExprNode | (register, 0x40b0, 4) (unique, 0x53700, 4), (unique, 0x23d00, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x66c4dc | 141 |
| expr_283 | ExprNode | (register, 0x40b8, 4) (unique, 0x53700, 4), (unique, 0x23d00, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x66c4dc | 142 |
| expr_285 | ExprNode | (register, 0x40c0, 4) (unique, 0x53700, 4), (unique, 0x23d00, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x66c4dc | 143 |
| expr_287 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x66c4dc | 144 |
| expr_289 | ExprNode | (unique, 0x10000236, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x66c4e0 | 145 |
| expr_291 | ExprNode | (unique, 0x26500, 4) (register, 0x40a8, 4), (const, 0x10, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x66c4e4 | 146 |
| expr_293 | ExprNode | (unique, 0x23d00, 4) (register, 0x40a8, 4), (const, 0x166e9, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x66c4e8 | 147 |
| expr_295 | ExprNode | (unique, 0xe300, 8) (register, 0x4058, 8), (register, 0x4040, 8), (const, 0x1... | — | — |
| stmt_296 | StmtNode | store | 0x66c4e8 | 148 |
| expr_297 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000440, 8), (unique, 0x26500, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x66c4e8 | 149 |
| expr_299 | ExprNode | (unique, 0x10000440, 8) (unique, 0xe300, 8) | — | — |
| stmt_300 | StmtNode | load | 0x66c4ec | 150 |
| expr_301 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x66c4ec | 151 |
| expr_303 | ExprNode | (unique, 0x1000023e, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x66c4ec | 152 |
| expr_305 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000023e, 8), (const, 0x8, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x66c4f0 | 153 |
| expr_307 | ExprNode | (unique, 0x26500, 4) (register, 0x40b0, 4), (const, 0x10, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x66c4f4 | 154 |
| expr_309 | ExprNode | (unique, 0x23d00, 4) (register, 0x40b0, 4), (const, 0x1c5a2, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x66c4f8 | 155 |
| expr_311 | ExprNode | (unique, 0xe300, 8) (register, 0x4058, 8), (register, 0x4040, 8), (const, 0x1... | — | — |
| stmt_312 | StmtNode | store | 0x66c4f8 | 156 |
| expr_313 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000448, 8), (unique, 0x26500, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x66c4f8 | 157 |
| expr_315 | ExprNode | (unique, 0x10000448, 8) (unique, 0xe300, 8) | — | — |
| stmt_316 | StmtNode | load | 0x66c4fc | 158 |
| expr_317 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x10000256, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x66c4fc | 159 |
| expr_319 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x66c4fc | 160 |
| expr_321 | ExprNode | (unique, 0x10000256, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x66c500 | 161 |
| expr_323 | ExprNode | (unique, 0xe300, 8) (register, 0x4058, 8), (register, 0x4040, 8), (const, 0x1... | — | — |
| stmt_324 | StmtNode | store | 0x66c500 | 162 |
| expr_325 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000450, 8), (register, 0x40b8, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x66c500 | 163 |
| expr_327 | ExprNode | (unique, 0x10000450, 8) (unique, 0xe300, 8) | — | — |
| stmt_328 | StmtNode | load | 0x66c504 | 164 |
| expr_329 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x66c504 | 165 |
| expr_331 | ExprNode | (unique, 0x1000025e, 8) (register, 0x40a0, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x66c504 | 166 |
| expr_333 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000025e, 8), (const, 0x8, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x66c508 | 167 |
| expr_335 | ExprNode | (unique, 0x23d00, 4) (register, 0x40b8, 4), (const, 0xffff492e, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x66c50c | 168 |
| expr_337 | ExprNode | (unique, 0xe300, 8) (register, 0x4058, 8), (register, 0x4040, 8), (const, 0x1... | — | — |
| stmt_338 | StmtNode | store | 0x66c50c | 169 |
| expr_339 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000458, 8), (register, 0x40c0, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x66c50c | 170 |
| expr_341 | ExprNode | (unique, 0x10000458, 8) (unique, 0xe300, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x66c510 | 171 |
| expr_343 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x66c514 | 172 |
| expr_345 | ExprNode | (unique, 0x23d00, 4) (register, 0x40c0, 4), (const, 0xffffa7e6, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x66c518 | 173 |
| expr_347 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x400, 8) | — | — |
| stmt_348 | StmtNode | branch | 0x66c51c | 174 |
| expr_349 | ExprNode | None (ram, 0x66c4dc, 1), (register, 0x108, 1) | — | — |
| stmt_350 | StmtNode | load | 0x66c524 | 175 |
| expr_351 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x66c524 | 176 |
| expr_353 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_354 | StmtNode | store | 0x66c52c | 177 |
| expr_355 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x66c52c | 178 |
| expr_357 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x7c, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x66c530 | 179 |
| expr_359 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_360 | StmtNode | branch | 0x66c534 | 180 |
| expr_361 | ExprNode | None (ram, 0x66c6ac, 1), (register, 0x108, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x66c538 | 181 |
| expr_363 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_364 | StmtNode | branch | 0x66c53c | 182 |
| expr_365 | ExprNode | None (ram, 0x66c64c, 1), (register, 0x108, 1) | — | — |
| stmt_366 | StmtNode | store | 0x66c548 | 183 |
| expr_367 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000de, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x66c548 | 184 |
| expr_369 | ExprNode | (unique, 0x100000de, 8) (const, 0x0, 8), (const, 0x66c6e4, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x66c548 | 185 |
| expr_371 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_372 | StmtNode | load | 0x66c54c | 186 |
| expr_373 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x66c54c | 187 |
| expr_375 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_376 | StmtNode | load | 0x66c550 | 188 |
| expr_377 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x66c550 | 189 |
| expr_379 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x248, 8) | — | — |
| stmt_380 | StmtNode | load | 0x66c55c | 190 |
| expr_381 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000296, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x66c55c | 191 |
| expr_383 | ExprNode | (unique, 0x10000296, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | call | 0x66c564 | 192 |
| expr_385 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (unique, 0x10000460, 8), (const,... | — | — |
| stmt_386 | StmtNode | assignment | 0x66c564 | 193 |
| expr_387 | ExprNode | (unique, 0x10000460, 8) (register, 0x4000, 8) | — | — |
| stmt_388 | StmtNode | store | 0x66c568 | 194 |
| expr_389 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002a6, 8), (register, 0x4000, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x66c568 | 195 |
| expr_391 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x66c568 | 196 |
| expr_393 | ExprNode | (unique, 0x100002a6, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | load | 0x66c56c | 197 |
| expr_395 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x66c56c | 198 |
| expr_397 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_398 | StmtNode | load | 0x66c57c | 199 |
| expr_399 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002b6, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x66c57c | 200 |
| expr_401 | ExprNode | (unique, 0x100002b6, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | call | 0x66c580 | 201 |
| expr_403 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (unique, 0x10000468, 8), (const,... | — | — |
| stmt_404 | StmtNode | assignment | 0x66c580 | 202 |
| expr_405 | ExprNode | (unique, 0x10000468, 8) (register, 0x4000, 8) | — | — |
| stmt_406 | StmtNode | store | 0x66c584 | 203 |
| expr_407 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x66c584 | 204 |
| expr_409 | ExprNode | (unique, 0x100002be, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x66c584 | 205 |
| expr_411 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002be, 8), (const, 0x8, 8) | — | — |
| stmt_412 | StmtNode | load | 0x66c588 | 206 |
| expr_413 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x66c588 | 207 |
| expr_415 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_416 | StmtNode | load | 0x66c598 | 208 |
| expr_417 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002d6, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x66c598 | 209 |
| expr_419 | ExprNode | (unique, 0x100002d6, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | call | 0x66c59c | 210 |
| expr_421 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (unique, 0x10000470, 8), (const,... | — | — |
| stmt_422 | StmtNode | assignment | 0x66c59c | 211 |
| expr_423 | ExprNode | (unique, 0x10000470, 8) (register, 0x4000, 8) | — | — |
| stmt_424 | StmtNode | store | 0x66c5a0 | 212 |
| expr_425 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002e6, 8), (register, 0x4000, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x66c5a0 | 213 |
| expr_427 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x66c5a0 | 214 |
| expr_429 | ExprNode | (unique, 0x100002e6, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_430 | StmtNode | load | 0x66c5a4 | 215 |
| expr_431 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x66c5a4 | 216 |
| expr_433 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_434 | StmtNode | load | 0x66c5b4 | 217 |
| expr_435 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002f6, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x66c5b4 | 218 |
| expr_437 | ExprNode | (unique, 0x100002f6, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | call | 0x66c5b8 | 219 |
| expr_439 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (unique, 0x10000478, 8), (const,... | — | — |
| stmt_440 | StmtNode | assignment | 0x66c5b8 | 220 |
| expr_441 | ExprNode | (unique, 0x10000478, 8) (register, 0x4000, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x66c5bc | 221 |
| expr_443 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_444 | StmtNode | store | 0x66c5c8 | 222 |
| expr_445 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x66c5c8 | 223 |
| expr_447 | ExprNode | (unique, 0x100002fe, 8) (register, 0x40a0, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x66c5c8 | 224 |
| expr_449 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002fe, 8), (const, 0x8, 8) | — | — |
| stmt_450 | StmtNode | load | 0x66c5cc | 225 |
| expr_451 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x10000316, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x66c5cc | 226 |
| expr_453 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x66c5cc | 227 |
| expr_455 | ExprNode | (register, 0x40a8, 4) (unique, 0x53700, 4), (unique, 0x23d00, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x66c5cc | 228 |
| expr_457 | ExprNode | (register, 0x40b0, 4) (unique, 0x53700, 4), (unique, 0x23d00, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x66c5cc | 229 |
| expr_459 | ExprNode | (register, 0x40b8, 4) (unique, 0x53700, 4), (unique, 0x23d00, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x66c5cc | 230 |
| expr_461 | ExprNode | (register, 0x40c0, 4) (unique, 0x53700, 4), (unique, 0x23d00, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x66c5cc | 231 |
| expr_463 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x66c5cc | 232 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x66c2fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x66c2fc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x66c308 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000fe, 8) | exact |
| 3 | 0x66c308 | (unique, 0x100000fe, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000fe, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 4 | 0x66c30c | (register, 0x4000, 8) = (register, 0x4040, 8)((unique, 0x10000410, 8), (const, 0x1, 4), (const, 0x30, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (unique, 0x10000410, 8), (const, 0x1, 4), (c... | inferred |
| 5 | 0x66c30c | (unique, 0x10000410, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000410, 8) | (register, 0x4000, 8) | inferred |
| 6 | 0x66c31c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 7 | 0x66c31c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x248, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x248, 8) | inferred |
| 8 | 0x66c320 | *((unique, 0x1000010e, 8)) = (unique, 0x100000ce, 8) |  | (const, 0x1b1, 4), (unique, 0x1000010e, 8), (unique, 0x100000ce, 8) | exact |
| 9 | 0x66c320 | (unique, 0x100000ce, 8) = ptrsub((const, 0x0, 8), (const, 0x66c6c4, 8)) | (unique, 0x100000ce, 8) | (const, 0x0, 8), (const, 0x66c6c4, 8) | inferred |
| 10 | 0x66c320 | (unique, 0x1000010e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000010e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x66c324 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x66c324 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 13 | 0x66c328 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x2, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | exact |
| 14 | 0x66c32c | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x2, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x2, 4) | inferred |
| 15 | 0x66c330 | if ((register, 0x105, 1)) goto (ram, 0x66c350, 1) |  | (ram, 0x66c350, 1), (register, 0x105, 1) | inferred |
| 16 | 0x66c334 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x4, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x4, 4) | exact |
| 17 | 0x66c338 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x2, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x2, 4) | inferred |
| 18 | 0x66c33c | if ((register, 0x105, 1)) goto (ram, 0x66c41c, 1) |  | (ram, 0x66c41c, 1), (register, 0x105, 1) | inferred |
| 19 | 0x66c340 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 20 | 0x66c340 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 21 | 0x66c344 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 22 | 0x66c348 | if ((register, 0x108, 1)) goto (ram, 0x66c35c, 1) |  | (ram, 0x66c35c, 1), (register, 0x108, 1) | inferred |
| 23 | 0x66c350 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 24 | 0x66c350 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 25 | 0x66c354 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 26 | 0x66c358 | if ((register, 0x108, 1)) goto (ram, 0x66c378, 1) |  | (ram, 0x66c378, 1), (register, 0x108, 1) | inferred |
| 27 | 0x66c35c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000012e, 8) | exact |
| 28 | 0x66c35c | (unique, 0x1000012e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000012e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x66c368 | *((unique, 0xc000, 8)) = (const, 0xa, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xa, 4) | exact |
| 30 | 0x66c368 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 31 | 0x66c36c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000136, 8) | exact |
| 32 | 0x66c36c | (unique, 0x10000136, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000136, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x66c370 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100003ee, 8) | exact |
| 34 | 0x66c370 | (unique, 0x100003ee, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003ee, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 35 | 0x66c374 | (register, 0x4040, 8)((unique, 0x10000418, 8)) |  | (register, 0x4040, 8), (unique, 0x10000418, 8) | inferred |
| 36 | 0x66c374 | (unique, 0x10000418, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000418, 8) | (register, 0x4000, 8) | inferred |
| 37 | 0x66c378 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 38 | 0x66c378 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 39 | 0x66c394 | (unique, 0x53700, 4) = copy((const, 0xff4d0b80, 4)) | (unique, 0x53700, 4) | (const, 0xff4d0b80, 4) | inferred |
| 40 | 0x66c398 | (unique, 0x53700, 4) = copy((const, 0xff1daf00, 4)) | (unique, 0x53700, 4) | (const, 0xff1daf00, 4) | inferred |
| 41 | 0x66c39c | (unique, 0x53700, 4) = copy((const, 0x5b6900, 4)) | (unique, 0x53700, 4) | (const, 0x5b6900, 4) | inferred |
| 42 | 0x66c3a0 | (unique, 0x53700, 4) = copy((const, 0x2c8d00, 4)) | (unique, 0x53700, 4) | (const, 0x2c8d00, 4) | inferred |
| 43 | 0x66c3a8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 44 | 0x66c3b0 | if ((register, 0x108, 1)) goto (ram, 0x66c434, 1) |  | (ram, 0x66c434, 1), (register, 0x108, 1) | inferred |
| 45 | 0x66c3b4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 46 | 0x66c3b8 | if ((register, 0x108, 1)) goto (ram, 0x66c524, 1) |  | (ram, 0x66c524, 1), (register, 0x108, 1) | inferred |
| 47 | 0x66c3bc | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 48 | 0x66c3c0 | if ((register, 0x108, 1)) goto (ram, 0x66c620, 1) |  | (ram, 0x66c620, 1), (register, 0x108, 1) | inferred |
| 49 | 0x66c3c4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 50 | 0x66c3c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 51 | 0x66c3cc | *((unique, 0xc000, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | exact |
| 52 | 0x66c3cc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x7c, 8) | inferred |
| 53 | 0x66c3d0 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x2, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 54 | 0x66c3d4 | (register, 0x108, 1) = int_equal((unique, 0x59b00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x59b00, 4), (const, 0x3, 4) | inferred |
| 55 | 0x66c3d8 | if ((register, 0x108, 1)) goto (ram, 0x66c64c, 1) |  | (ram, 0x66c64c, 1), (register, 0x108, 1) | inferred |
| 56 | 0x66c3e4 | *((unique, 0xc200, 8)) = (unique, 0x100000d6, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000d6, 8) | exact |
| 57 | 0x66c3e4 | (unique, 0x100000d6, 8) = ptrsub((const, 0x0, 8), (const, 0x66c6c8, 8)) | (unique, 0x100000d6, 8) | (const, 0x0, 8), (const, 0x66c6c8, 8) | inferred |
| 58 | 0x66c3e4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 59 | 0x66c3e8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 60 | 0x66c3e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 61 | 0x66c3f0 | (unique, 0x2400, 1) = int_sless((const, 0x1, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x1, 4), (unique, 0x48f00, 4) | inferred |
| 62 | 0x66c3f0 | if ((unique, 0x2400, 1)) goto (ram, 0x66c610, 1) |  | (ram, 0x66c610, 1), (unique, 0x2400, 1) | inferred |
| 63 | 0x66c3f4 | (register, 0x4040, 8) = copy((const, 0x1, 8)) | (register, 0x4040, 8) | (const, 0x1, 8) | inferred |
| 64 | 0x66c3f8 | (register, 0x4048, 8) = copy((const, 0x90, 8)) | (register, 0x4048, 8) | (const, 0x90, 8) | inferred |
| 65 | 0x66c3fc | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 66 | 0x66c3fc | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 67 | 0x66c3fc | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 68 | 0x66c3fc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x120, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x120, 8) | inferred |
| 69 | 0x66c400 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 70 | 0x66c404 | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 71 | 0x66c404 | (unique, 0x1000016e, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x1000016e, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 72 | 0x66c404 | (unique, 0x100004b0, 8) = (unique, 0x100004a8, 8) + (register, 0x4048, 8) | (unique, 0x100004b0, 8) | (unique, 0x100004a8, 8), (register, 0x4048, 8) | exact |
| 73 | 0x66c404 | (unique, 0x100004a8, 8) = cast((unique, 0x1000016e, 8)) | (unique, 0x100004a8, 8) | (unique, 0x1000016e, 8) | inferred |
| 74 | 0x66c404 | (unique, 0xe300, 8) = cast((unique, 0x100004b0, 8)) | (unique, 0xe300, 8) | (unique, 0x100004b0, 8) | inferred |
| 75 | 0x66c408 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 76 | 0x66c408 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 77 | 0x66c408 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 78 | 0x66c40c | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x60, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x60, 8) | exact |
| 79 | 0x66c414 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4050, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4050, 8) | inferred |
| 80 | 0x66c414 | if ((unique, 0x2400, 1)) goto (ram, 0x66c3fc, 1) |  | (ram, 0x66c3fc, 1), (unique, 0x2400, 1) | inferred |
| 81 | 0x66c41c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 82 | 0x66c420 | if ((register, 0x108, 1)) goto (ram, 0x66c690, 1) |  | (ram, 0x66c690, 1), (register, 0x108, 1) | inferred |
| 83 | 0x66c424 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 84 | 0x66c424 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 85 | 0x66c428 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 86 | 0x66c42c | if ((register, 0x108, 1)) goto (ram, 0x66c35c, 1) |  | (ram, 0x66c35c, 1), (register, 0x108, 1) | inferred |
| 87 | 0x66c434 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 88 | 0x66c434 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 89 | 0x66c43c | *((unique, 0xc000, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4) | exact |
| 90 | 0x66c43c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x7c, 8) | inferred |
| 91 | 0x66c440 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 92 | 0x66c444 | if ((register, 0x108, 1)) goto (ram, 0x66c6a0, 1) |  | (ram, 0x66c6a0, 1), (register, 0x108, 1) | inferred |
| 93 | 0x66c448 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 94 | 0x66c44c | if ((register, 0x108, 1)) goto (ram, 0x66c64c, 1) |  | (ram, 0x66c64c, 1), (register, 0x108, 1) | inferred |
| 95 | 0x66c458 | *((unique, 0xc200, 8)) = (unique, 0x100000ee, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000ee, 8) | exact |
| 96 | 0x66c458 | (unique, 0x100000ee, 8) = ptrsub((const, 0x0, 8), (const, 0x66c888, 8)) | (unique, 0x100000ee, 8) | (const, 0x0, 8), (const, 0x66c888, 8) | inferred |
| 97 | 0x66c458 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 98 | 0x66c45c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 99 | 0x66c45c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 100 | 0x66c460 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 101 | 0x66c460 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x248, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x248, 8) | inferred |
| 102 | 0x66c46c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001b6, 8) | exact |
| 103 | 0x66c46c | (unique, 0x100001b6, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001b6, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 104 | 0x66c474 | (register, 0x4000, 8) = (register, 0x4040, 8)((unique, 0x10000420, 8), (const, 0x1, 4), (const, 0x400, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (unique, 0x10000420, 8), (const, 0x1, 4), (c... | inferred |
| 105 | 0x66c474 | (unique, 0x10000420, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000420, 8) | (register, 0x4000, 8) | inferred |
| 106 | 0x66c478 | *((unique, 0x100001c6, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x100001c6, 8), (register, 0x4000, 8) | exact |
| 107 | 0x66c478 | (unique, 0xc200, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 108 | 0x66c478 | (unique, 0x100001c6, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100001c6, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 109 | 0x66c47c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 110 | 0x66c47c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 111 | 0x66c48c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001d6, 8) | exact |
| 112 | 0x66c48c | (unique, 0x100001d6, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001d6, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 113 | 0x66c490 | (register, 0x4000, 8) = (register, 0x4040, 8)((unique, 0x10000428, 8), (const, 0x1, 4), (const, 0x400, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (unique, 0x10000428, 8), (const, 0x1, 4), (c... | inferred |
| 114 | 0x66c490 | (unique, 0x10000428, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000428, 8) | (register, 0x4000, 8) | inferred |
| 115 | 0x66c494 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 116 | 0x66c494 | (unique, 0x100001de, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100001de, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 117 | 0x66c494 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001de, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001de, 8), (const, 0x8, 8) | inferred |
| 118 | 0x66c498 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 119 | 0x66c498 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 120 | 0x66c4a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001f6, 8) | exact |
| 121 | 0x66c4a8 | (unique, 0x100001f6, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001f6, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 122 | 0x66c4ac | (register, 0x4000, 8) = (register, 0x4040, 8)((unique, 0x10000430, 8), (const, 0x1, 4), (const, 0x400, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (unique, 0x10000430, 8), (const, 0x1, 4), (c... | inferred |
| 123 | 0x66c4ac | (unique, 0x10000430, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000430, 8) | (register, 0x4000, 8) | inferred |
| 124 | 0x66c4b0 | *((unique, 0x10000206, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000206, 8), (register, 0x4000, 8) | exact |
| 125 | 0x66c4b0 | (unique, 0xc200, 8) = ptradd((register, 0x40a0, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 126 | 0x66c4b0 | (unique, 0x10000206, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000206, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 127 | 0x66c4b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 128 | 0x66c4b4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 129 | 0x66c4c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000216, 8) | exact |
| 130 | 0x66c4c4 | (unique, 0x10000216, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000216, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 131 | 0x66c4c8 | (register, 0x4000, 8) = (register, 0x4040, 8)((unique, 0x10000438, 8), (const, 0x1, 4), (const, 0x400, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (unique, 0x10000438, 8), (const, 0x1, 4), (c... | inferred |
| 132 | 0x66c4c8 | (unique, 0x10000438, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000438, 8) | (register, 0x4000, 8) | inferred |
| 133 | 0x66c4cc | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 134 | 0x66c4d8 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 135 | 0x66c4d8 | (unique, 0x1000021e, 8) = ptradd((register, 0x40a0, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x1000021e, 8) | (register, 0x40a0, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 136 | 0x66c4d8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000021e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000021e, 8), (const, 0x8, 8) | inferred |
| 137 | 0x66c4dc | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x10000236, 8) | exact |
| 138 | 0x66c4dc | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 139 | 0x66c4dc | (register, 0x40a8, 4) = phi((unique, 0x53700, 4), (unique, 0x23d00, 4)) | (register, 0x40a8, 4) | (unique, 0x53700, 4), (unique, 0x23d00, 4) | inferred |
| 140 | 0x66c4dc | (register, 0x40b0, 4) = phi((unique, 0x53700, 4), (unique, 0x23d00, 4)) | (register, 0x40b0, 4) | (unique, 0x53700, 4), (unique, 0x23d00, 4) | inferred |
| 141 | 0x66c4dc | (register, 0x40b8, 4) = phi((unique, 0x53700, 4), (unique, 0x23d00, 4)) | (register, 0x40b8, 4) | (unique, 0x53700, 4), (unique, 0x23d00, 4) | inferred |
| 142 | 0x66c4dc | (register, 0x40c0, 4) = phi((unique, 0x53700, 4), (unique, 0x23d00, 4)) | (register, 0x40c0, 4) | (unique, 0x53700, 4), (unique, 0x23d00, 4) | inferred |
| 143 | 0x66c4dc | (unique, 0xc200, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 144 | 0x66c4dc | (unique, 0x10000236, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000236, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 145 | 0x66c4e0 | (unique, 0x26500, 4) = int_sright((register, 0x40a8, 4), (const, 0x10, 4)) | (unique, 0x26500, 4) | (register, 0x40a8, 4), (const, 0x10, 4) | inferred |
| 146 | 0x66c4e4 | (unique, 0x23d00, 4) = (register, 0x40a8, 4) + (const, 0x166e9, 4) | (unique, 0x23d00, 4) | (register, 0x40a8, 4), (const, 0x166e9, 4) | exact |
| 147 | 0x66c4e8 | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 148 | 0x66c4e8 | *((unique, 0x10000440, 8)) = (unique, 0x26500, 4) |  | (const, 0x1b1, 4), (unique, 0x10000440, 8), (unique, 0x26500, 4) | exact |
| 149 | 0x66c4e8 | (unique, 0x10000440, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000440, 8) | (unique, 0xe300, 8) | inferred |
| 150 | 0x66c4ec | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 151 | 0x66c4ec | (unique, 0x1000023e, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000023e, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 152 | 0x66c4ec | (unique, 0xc200, 8) = ptrsub((unique, 0x1000023e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000023e, 8), (const, 0x8, 8) | inferred |
| 153 | 0x66c4f0 | (unique, 0x26500, 4) = int_sright((register, 0x40b0, 4), (const, 0x10, 4)) | (unique, 0x26500, 4) | (register, 0x40b0, 4), (const, 0x10, 4) | inferred |
| 154 | 0x66c4f4 | (unique, 0x23d00, 4) = (register, 0x40b0, 4) + (const, 0x1c5a2, 4) | (unique, 0x23d00, 4) | (register, 0x40b0, 4), (const, 0x1c5a2, 4) | exact |
| 155 | 0x66c4f8 | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 156 | 0x66c4f8 | *((unique, 0x10000448, 8)) = (unique, 0x26500, 4) |  | (const, 0x1b1, 4), (unique, 0x10000448, 8), (unique, 0x26500, 4) | exact |
| 157 | 0x66c4f8 | (unique, 0x10000448, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000448, 8) | (unique, 0xe300, 8) | inferred |
| 158 | 0x66c4fc | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x10000256, 8) | exact |
| 159 | 0x66c4fc | (unique, 0xc200, 8) = ptradd((register, 0x40a0, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 160 | 0x66c4fc | (unique, 0x10000256, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000256, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 161 | 0x66c500 | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 162 | 0x66c500 | *((unique, 0x10000450, 8)) = (register, 0x40b8, 4) |  | (const, 0x1b1, 4), (unique, 0x10000450, 8), (register, 0x40b8, 4) | exact |
| 163 | 0x66c500 | (unique, 0x10000450, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000450, 8) | (unique, 0xe300, 8) | inferred |
| 164 | 0x66c504 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 165 | 0x66c504 | (unique, 0x1000025e, 8) = ptradd((register, 0x40a0, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x1000025e, 8) | (register, 0x40a0, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 166 | 0x66c504 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000025e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000025e, 8), (const, 0x8, 8) | inferred |
| 167 | 0x66c508 | (unique, 0x23d00, 4) = (register, 0x40b8, 4) + (const, 0xffff492e, 4) | (unique, 0x23d00, 4) | (register, 0x40b8, 4), (const, 0xffff492e, 4) | exact |
| 168 | 0x66c50c | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 169 | 0x66c50c | *((unique, 0x10000458, 8)) = (register, 0x40c0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000458, 8), (register, 0x40c0, 4) | exact |
| 170 | 0x66c50c | (unique, 0x10000458, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000458, 8) | (unique, 0xe300, 8) | inferred |
| 171 | 0x66c510 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x4, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x4, 8) | exact |
| 172 | 0x66c514 | (unique, 0x23d00, 4) = (register, 0x40c0, 4) + (const, 0xffffa7e6, 4) | (unique, 0x23d00, 4) | (register, 0x40c0, 4), (const, 0xffffa7e6, 4) | exact |
| 173 | 0x66c518 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x400, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x400, 8) | inferred |
| 174 | 0x66c51c | if ((register, 0x108, 1)) goto (ram, 0x66c4dc, 1) |  | (ram, 0x66c4dc, 1), (register, 0x108, 1) | inferred |
| 175 | 0x66c524 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 176 | 0x66c524 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 177 | 0x66c52c | *((unique, 0xc000, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4) | exact |
| 178 | 0x66c52c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x7c, 8) | inferred |
| 179 | 0x66c530 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 180 | 0x66c534 | if ((register, 0x108, 1)) goto (ram, 0x66c6ac, 1) |  | (ram, 0x66c6ac, 1), (register, 0x108, 1) | inferred |
| 181 | 0x66c538 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 182 | 0x66c53c | if ((register, 0x108, 1)) goto (ram, 0x66c64c, 1) |  | (ram, 0x66c64c, 1), (register, 0x108, 1) | inferred |
| 183 | 0x66c548 | *((unique, 0xc200, 8)) = (unique, 0x100000de, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000de, 8) | exact |
| 184 | 0x66c548 | (unique, 0x100000de, 8) = ptrsub((const, 0x0, 8), (const, 0x66c6e4, 8)) | (unique, 0x100000de, 8) | (const, 0x0, 8), (const, 0x66c6e4, 8) | inferred |
| 185 | 0x66c548 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 186 | 0x66c54c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 187 | 0x66c54c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 188 | 0x66c550 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 189 | 0x66c550 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x248, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x248, 8) | inferred |
| 190 | 0x66c55c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000296, 8) | exact |
| 191 | 0x66c55c | (unique, 0x10000296, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000296, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 192 | 0x66c564 | (register, 0x4000, 8) = (register, 0x4040, 8)((unique, 0x10000460, 8), (const, 0x1, 4), (const, 0x400, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (unique, 0x10000460, 8), (const, 0x1, 4), (c... | inferred |
| 193 | 0x66c564 | (unique, 0x10000460, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000460, 8) | (register, 0x4000, 8) | inferred |
| 194 | 0x66c568 | *((unique, 0x100002a6, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x100002a6, 8), (register, 0x4000, 8) | exact |
| 195 | 0x66c568 | (unique, 0xc200, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 196 | 0x66c568 | (unique, 0x100002a6, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100002a6, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 197 | 0x66c56c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 198 | 0x66c56c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 199 | 0x66c57c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002b6, 8) | exact |
| 200 | 0x66c57c | (unique, 0x100002b6, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002b6, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 201 | 0x66c580 | (register, 0x4000, 8) = (register, 0x4040, 8)((unique, 0x10000468, 8), (const, 0x1, 4), (const, 0x400, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (unique, 0x10000468, 8), (const, 0x1, 4), (c... | inferred |
| 202 | 0x66c580 | (unique, 0x10000468, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000468, 8) | (register, 0x4000, 8) | inferred |
| 203 | 0x66c584 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 204 | 0x66c584 | (unique, 0x100002be, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100002be, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 205 | 0x66c584 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002be, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002be, 8), (const, 0x8, 8) | inferred |
| 206 | 0x66c588 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 207 | 0x66c588 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 208 | 0x66c598 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002d6, 8) | exact |
| 209 | 0x66c598 | (unique, 0x100002d6, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002d6, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 210 | 0x66c59c | (register, 0x4000, 8) = (register, 0x4040, 8)((unique, 0x10000470, 8), (const, 0x1, 4), (const, 0x400, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (unique, 0x10000470, 8), (const, 0x1, 4), (c... | inferred |
| 211 | 0x66c59c | (unique, 0x10000470, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000470, 8) | (register, 0x4000, 8) | inferred |
| 212 | 0x66c5a0 | *((unique, 0x100002e6, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x100002e6, 8), (register, 0x4000, 8) | exact |
| 213 | 0x66c5a0 | (unique, 0xc200, 8) = ptradd((register, 0x40a0, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 214 | 0x66c5a0 | (unique, 0x100002e6, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100002e6, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 215 | 0x66c5a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 216 | 0x66c5a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 217 | 0x66c5b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002f6, 8) | exact |
| 218 | 0x66c5b4 | (unique, 0x100002f6, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002f6, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 219 | 0x66c5b8 | (register, 0x4000, 8) = (register, 0x4040, 8)((unique, 0x10000478, 8), (const, 0x1, 4), (const, 0x400, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (unique, 0x10000478, 8), (const, 0x1, 4), (c... | inferred |
| 220 | 0x66c5b8 | (unique, 0x10000478, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000478, 8) | (register, 0x4000, 8) | inferred |
| 221 | 0x66c5bc | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 222 | 0x66c5c8 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 223 | 0x66c5c8 | (unique, 0x100002fe, 8) = ptradd((register, 0x40a0, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100002fe, 8) | (register, 0x40a0, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 224 | 0x66c5c8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002fe, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002fe, 8), (const, 0x8, 8) | inferred |
| 225 | 0x66c5cc | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x10000316, 8) | exact |
| 226 | 0x66c5cc | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 227 | 0x66c5cc | (register, 0x40a8, 4) = phi((unique, 0x53700, 4), (unique, 0x23d00, 4)) | (register, 0x40a8, 4) | (unique, 0x53700, 4), (unique, 0x23d00, 4) | inferred |
| 228 | 0x66c5cc | (register, 0x40b0, 4) = phi((unique, 0x53700, 4), (unique, 0x23d00, 4)) | (register, 0x40b0, 4) | (unique, 0x53700, 4), (unique, 0x23d00, 4) | inferred |
| 229 | 0x66c5cc | (register, 0x40b8, 4) = phi((unique, 0x53700, 4), (unique, 0x23d00, 4)) | (register, 0x40b8, 4) | (unique, 0x53700, 4), (unique, 0x23d00, 4) | inferred |
| 230 | 0x66c5cc | (register, 0x40c0, 4) = phi((unique, 0x53700, 4), (unique, 0x23d00, 4)) | (register, 0x40c0, 4) | (unique, 0x53700, 4), (unique, 0x23d00, 4) | inferred |
| 231 | 0x66c5cc | (unique, 0xc200, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 232 | 0x66c5cc | (unique, 0x10000316, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000316, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 233 | 0x66c5d0 | (unique, 0x26500, 4) = int_sright((register, 0x40a8, 4), (const, 0x10, 4)) | (unique, 0x26500, 4) | (register, 0x40a8, 4), (const, 0x10, 4) | inferred |
| 234 | 0x66c5d4 | (unique, 0x23d00, 4) = (register, 0x40a8, 4) + (const, 0x166e9, 4) | (unique, 0x23d00, 4) | (register, 0x40a8, 4), (const, 0x166e9, 4) | exact |
| 235 | 0x66c5d8 | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 236 | 0x66c5d8 | *((unique, 0x10000480, 8)) = (unique, 0x26500, 4) |  | (const, 0x1b1, 4), (unique, 0x10000480, 8), (unique, 0x26500, 4) | exact |
| 237 | 0x66c5d8 | (unique, 0x10000480, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000480, 8) | (unique, 0xe300, 8) | inferred |
| 238 | 0x66c5dc | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 239 | 0x66c5dc | (unique, 0x1000031e, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000031e, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 240 | 0x66c5dc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000031e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000031e, 8), (const, 0x8, 8) | inferred |
| 241 | 0x66c5e0 | (unique, 0x26500, 4) = int_sright((register, 0x40b0, 4), (const, 0x10, 4)) | (unique, 0x26500, 4) | (register, 0x40b0, 4), (const, 0x10, 4) | inferred |
| 242 | 0x66c5e4 | (unique, 0x23d00, 4) = (register, 0x40b0, 4) + (const, 0x1c5a2, 4) | (unique, 0x23d00, 4) | (register, 0x40b0, 4), (const, 0x1c5a2, 4) | exact |
| 243 | 0x66c5e8 | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 244 | 0x66c5e8 | *((unique, 0x10000488, 8)) = (unique, 0x26500, 4) |  | (const, 0x1b1, 4), (unique, 0x10000488, 8), (unique, 0x26500, 4) | exact |
| 245 | 0x66c5e8 | (unique, 0x10000488, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000488, 8) | (unique, 0xe300, 8) | inferred |
| 246 | 0x66c5ec | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x10000336, 8) | exact |
| 247 | 0x66c5ec | (unique, 0xc200, 8) = ptradd((register, 0x40a0, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 248 | 0x66c5ec | (unique, 0x10000336, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000336, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 249 | 0x66c5f0 | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 250 | 0x66c5f0 | *((unique, 0x10000490, 8)) = (register, 0x40b8, 4) |  | (const, 0x1b1, 4), (unique, 0x10000490, 8), (register, 0x40b8, 4) | exact |
| 251 | 0x66c5f0 | (unique, 0x10000490, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000490, 8) | (unique, 0xe300, 8) | inferred |
| 252 | 0x66c5f4 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 253 | 0x66c5f4 | (unique, 0x1000033e, 8) = ptradd((register, 0x40a0, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x1000033e, 8) | (register, 0x40a0, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 254 | 0x66c5f4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000033e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000033e, 8), (const, 0x8, 8) | inferred |
| 255 | 0x66c5f8 | (unique, 0x23d00, 4) = (register, 0x40b8, 4) + (const, 0xffff492e, 4) | (unique, 0x23d00, 4) | (register, 0x40b8, 4), (const, 0xffff492e, 4) | exact |
| 256 | 0x66c5fc | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 257 | 0x66c5fc | *((unique, 0x10000498, 8)) = (register, 0x40c0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000498, 8), (register, 0x40c0, 4) | exact |
| 258 | 0x66c5fc | (unique, 0x10000498, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000498, 8) | (unique, 0xe300, 8) | inferred |
| 259 | 0x66c600 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x4, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x4, 8) | exact |
| 260 | 0x66c604 | (unique, 0x23d00, 4) = (register, 0x40c0, 4) + (const, 0xffffa7e6, 4) | (unique, 0x23d00, 4) | (register, 0x40c0, 4), (const, 0xffffa7e6, 4) | exact |
| 261 | 0x66c608 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x400, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x400, 8) | inferred |
| 262 | 0x66c60c | if ((register, 0x108, 1)) goto (ram, 0x66c5cc, 1) |  | (ram, 0x66c5cc, 1), (register, 0x108, 1) | inferred |
| 263 | 0x66c610 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 264 | 0x66c610 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x62, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x62, 8) | inferred |
| 265 | 0x66c618 | (register, 0x4040, 4) = copy((const, 0x1, 4)) | (register, 0x4040, 4) | (const, 0x1, 4) | inferred |
| 266 | 0x66c61c | branch((ram, 0x66c674, 1)) |  | (ram, 0x66c674, 1) | inferred |
| 267 | 0x66c620 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 268 | 0x66c620 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 269 | 0x66c624 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 270 | 0x66c628 | if ((register, 0x108, 1)) goto (ram, 0x66c64c, 1) |  | (ram, 0x66c64c, 1), (register, 0x108, 1) | inferred |
| 271 | 0x66c62c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 272 | 0x66c62c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 273 | 0x66c638 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 274 | 0x66c638 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x7c, 8) | inferred |
| 275 | 0x66c63c | *((unique, 0xc200, 8)) = (unique, 0x100000e6, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000e6, 8) | exact |
| 276 | 0x66c63c | (unique, 0x100000e6, 8) = ptrsub((const, 0x0, 8), (const, 0x66c814, 8)) | (unique, 0x100000e6, 8) | (const, 0x0, 8), (const, 0x66c814, 8) | inferred |
| 277 | 0x66c63c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 278 | 0x66c640 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 279 | 0x66c640 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x62, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x62, 8) | inferred |
| 280 | 0x66c644 | (unique, 0x10000406, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x10000406, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 281 | 0x66c644 | if ((unique, 0x10000406, 1)) goto (ram, 0x66c618, 1) |  | (ram, 0x66c618, 1), (unique, 0x10000406, 1) | inferred |
| 282 | 0x66c644 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (... | inferred |
| 283 | 0x66c64c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000037e, 8) | exact |
| 284 | 0x66c64c | (unique, 0x1000037e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000037e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 285 | 0x66c658 | *((unique, 0xc000, 8)) = (const, 0x1b, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1b, 4) | exact |
| 286 | 0x66c658 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 287 | 0x66c65c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000386, 8) | exact |
| 288 | 0x66c65c | (unique, 0x10000386, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000386, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 289 | 0x66c660 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100003fe, 8) | exact |
| 290 | 0x66c660 | (unique, 0x100003fe, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003fe, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 291 | 0x66c664 | (register, 0x4040, 8)((unique, 0x100004a0, 8)) |  | (register, 0x4040, 8), (unique, 0x100004a0, 8) | inferred |
| 292 | 0x66c664 | (unique, 0x100004a0, 8) = cast((register, 0x4000, 8)) | (unique, 0x100004a0, 8) | (register, 0x4000, 8) | inferred |
| 293 | 0x66c668 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 294 | 0x66c668 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x62, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x62, 8) | inferred |
| 295 | 0x66c670 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 296 | 0x66c670 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x7c, 8) | inferred |
| 297 | 0x66c674 | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 298 | 0x66c674 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x48f00, 4) | inferred |
| 299 | 0x66c674 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 300 | 0x66c68c | return  |  | (const, 0x0, 8) | inferred |
| 301 | 0x66c690 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 302 | 0x66c690 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 303 | 0x66c698 | (unique, 0x2800, 1) = int_sless((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x2800, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 304 | 0x66c698 | if ((unique, 0x2800, 1)) goto (ram, 0x66c378, 1) |  | (ram, 0x66c378, 1), (unique, 0x2800, 1) | inferred |
| 305 | 0x66c6a4 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x66c814, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x66c814, 8) | inferred |
| 306 | 0x66c6a8 | branch((ram, 0x66c6b4, 1)) |  | (ram, 0x66c6b4, 1) | inferred |
| 307 | 0x66c6b0 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x66c7b0, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x66c7b0, 8) | inferred |
| 308 | 0x66c6b4 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 309 | 0x66c6b4 | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 310 | 0x66c6b4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 311 | 0x66c6b8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 312 | 0x66c6b8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x62, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x62, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 34 | **Edges:** 54

```mermaid
flowchart TD
    BB0["Block 0\n0x66c2e0\n0x66c330"]
    BB1["Block 1\n0x66c350\n0x66c358"]
    BB2["Block 2\n0x66c334\n0x66c33c"]
    BB3["Block 3\n0x66c41c\n0x66c420"]
    BB4["Block 4\n0x66c690\n0x66c698"]
    BB5["Block 5\n0x66c424\n0x66c42c"]
    BB6["Block 6\n0x66c340\n0x66c348"]
    BB7["Block 7\n0x66c35c\n0x66c374"]
    BB8["Block 8\n0x66c378\n0x66c3b0"]
    BB9["Block 9\n0x66c434\n0x66c444"]
    BB10["Block 10\n0x66c448\n0x66c44c"]
    BB11["Block 11\n0x66c450\n0x66c4d8"]
    BB12["Block 12\n0x66c4dc\n0x66c51c"]
    BB13["Block 13\n0x66c6a0\n0x66c6a8"]
    BB14["Block 14\n0x66c3b4\n0x66c3b8"]
    BB15["Block 15\n0x66c524\n0x66c534"]
    BB16["Block 16\n0x66c6ac\n0x66c6b0"]
    BB17["Block 17\n0x66c6b4\n0x66c6bc"]
    BB18["Block 18\n0x66c538\n0x66c53c"]
    BB19["Block 19\n0x66c540\n0x66c5c8"]
    BB20["Block 20\n0x66c5cc\n0x66c60c"]
    BB21["Block 21\n0x66c3bc\n0x66c3c0"]
    BB22["Block 22\n0x66c620\n0x66c628"]
    BB23["Block 23\n0x66c62c\n0x66c644"]
    BB24["Block 24\n0x66c3c4\n0x66c3d8"]
    BB25["Block 25\n0x66c64c\n0x66c66c"]
    BB26["Block 26\n0x66c3dc\n0x66c3f0"]
    BB27["Block 27\n0x66c3f4\n0x66c3f8"]
    BB28["Block 28\n0x66c3fc\n0x66c414"]
    BB29["Block 29\n0x66c610\n0x66c614"]
    BB30["Block 30\n0x66c644\n0x66c644"]
    BB31["Block 31\n0x66c618\n0x66c61c"]
    BB32["Block 32\n0x66c670\n0x66c670"]
    BB33["Block 33\n0x66c674\n0x66c68c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB7
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB14
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB13
    BB10 -->|"branch false"| BB25
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB29
    BB12 -->|"branch true"| BB12
    BB13 -->|"fallthrough"| BB17
    BB14 -->|"branch false"| BB21
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB30
    BB18 -->|"branch false"| BB25
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB29
    BB20 -->|"branch true"| BB20
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB24
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB30
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"fallthrough"| BB30
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB28
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB32
    BB31 -->|"fallthrough"| BB33
    BB32 -->|"fallthrough"| BB33
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x66c2e0 | 0x66c330 | 0 | 2 |
| 1 | 0x66c350 | 0x66c358 | 1 | 2 |
| 2 | 0x66c334 | 0x66c33c | 1 | 2 |
| 3 | 0x66c41c | 0x66c420 | 1 | 2 |
| 4 | 0x66c690 | 0x66c698 | 1 | 2 |
| 5 | 0x66c424 | 0x66c42c | 1 | 2 |
| 6 | 0x66c340 | 0x66c348 | 1 | 2 |
| 7 | 0x66c35c | 0x66c374 | 4 | 1 |
| 8 | 0x66c378 | 0x66c3b0 | 5 | 2 |
| 9 | 0x66c434 | 0x66c444 | 1 | 2 |
| 10 | 0x66c448 | 0x66c44c | 1 | 2 |
| 11 | 0x66c450 | 0x66c4d8 | 1 | 1 |
| 12 | 0x66c4dc | 0x66c51c | 2 | 2 |
| 13 | 0x66c6a0 | 0x66c6a8 | 1 | 1 |
| 14 | 0x66c3b4 | 0x66c3b8 | 1 | 2 |
| 15 | 0x66c524 | 0x66c534 | 1 | 2 |
| 16 | 0x66c6ac | 0x66c6b0 | 1 | 1 |
| 17 | 0x66c6b4 | 0x66c6bc | 2 | 1 |
| 18 | 0x66c538 | 0x66c53c | 1 | 2 |
| 19 | 0x66c540 | 0x66c5c8 | 1 | 1 |
| 20 | 0x66c5cc | 0x66c60c | 2 | 2 |
| 21 | 0x66c3bc | 0x66c3c0 | 1 | 2 |
| 22 | 0x66c620 | 0x66c628 | 1 | 2 |
| 23 | 0x66c62c | 0x66c644 | 1 | 1 |
| 24 | 0x66c3c4 | 0x66c3d8 | 1 | 2 |
| 25 | 0x66c64c | 0x66c66c | 4 | 1 |
| 26 | 0x66c3dc | 0x66c3f0 | 1 | 2 |
| 27 | 0x66c3f4 | 0x66c3f8 | 1 | 1 |
| 28 | 0x66c3fc | 0x66c414 | 2 | 2 |
| 29 | 0x66c610 | 0x66c614 | 4 | 1 |
| 30 | 0x66c644 | 0x66c644 | 4 | 2 |
| 31 | 0x66c618 | 0x66c61c | 1 | 1 |
| 32 | 0x66c670 | 0x66c670 | 1 | 1 |
| 33 | 0x66c674 | 0x66c68c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 40 | **Edges:** 63

```mermaid
flowchart TD
    BB0["Block 0\n0x66c2e0\n0x66c333"]
    BB1["Block 1\n0x66c334\n0x66c33f"]
    BB2["Block 2\n0x66c340\n0x66c34b"]
    BB3["Block 3\n0x66c34c\n0x66c34f"]
    BB4["Block 4\n0x66c350\n0x66c35b"]
    BB5["Block 5\n0x66c35c\n0x66c377"]
    BB6["Block 6\n0x66c378\n0x66c3b3"]
    BB7["Block 7\n0x66c3b4\n0x66c3bb"]
    BB8["Block 8\n0x66c3bc\n0x66c3c3"]
    BB9["Block 9\n0x66c3c4\n0x66c3db"]
    BB10["Block 10\n0x66c3dc\n0x66c3f3"]
    BB11["Block 11\n0x66c3f4\n0x66c3fb"]
    BB12["Block 12\n0x66c3fc\n0x66c417"]
    BB13["Block 13\n0x66c418\n0x66c41b"]
    BB14["Block 14\n0x66c41c\n0x66c423"]
    BB15["Block 15\n0x66c424\n0x66c42f"]
    BB16["Block 16\n0x66c430\n0x66c433"]
    BB17["Block 17\n0x66c434\n0x66c447"]
    BB18["Block 18\n0x66c448\n0x66c44f"]
    BB19["Block 19\n0x66c450\n0x66c4db"]
    BB20["Block 20\n0x66c4dc\n0x66c51f"]
    BB21["Block 21\n0x66c520\n0x66c523"]
    BB22["Block 22\n0x66c524\n0x66c537"]
    BB23["Block 23\n0x66c538\n0x66c53f"]
    BB24["Block 24\n0x66c540\n0x66c5cb"]
    BB25["Block 25\n0x66c5cc\n0x66c60f"]
    BB26["Block 26\n0x66c610\n0x66c617"]
    BB27["Block 27\n0x66c618\n0x66c61f"]
    BB28["Block 28\n0x66c620\n0x66c62b"]
    BB29["Block 29\n0x66c62c\n0x66c647"]
    BB30["Block 30\n0x66c648\n0x66c64b"]
    BB31["Block 31\n0x66c64c\n0x66c66f"]
    BB32["Block 32\n0x66c670\n0x66c673"]
    BB33["Block 33\n0x66c674\n0x66c68f"]
    BB34["Block 34\n0x66c690\n0x66c69b"]
    BB35["Block 35\n0x66c69c\n0x66c69f"]
    BB36["Block 36\n0x66c6a0\n0x66c6ab"]
    BB37["Block 37\n0x66c6ac\n0x66c6b3"]
    BB38["Block 38\n0x66c6b4\n0x66c6bf"]
    BB39["Block 39\n0x66c6c0\n0x66c6c3"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB14
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB6
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB17
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB22
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB28
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB31
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB26
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB26
    BB14 -->|"CONDITIONAL JUMP"| BB34
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB5
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB6
    BB17 -->|"CONDITIONAL JUMP"| BB36
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB31
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB26
    BB22 -->|"CONDITIONAL JUMP"| BB37
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB31
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB32
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB33
    BB28 -->|"CONDITIONAL JUMP"| BB31
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB27
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB32
    BB31 -->|"CONDITIONAL JUMP"| BB27
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB34 -->|"CONDITIONAL JUMP"| BB6
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB5
    BB36 -->|"UNCONDITIONAL JUMP"| BB38
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB27
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"UNCONDITIONAL JUMP"| BB32
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x66c2e0 | 0x66c333 | 21 |
| 1 | 0x66c334 | 0x66c33f | 3 |
| 2 | 0x66c340 | 0x66c34b | 3 |
| 3 | 0x66c34c | 0x66c34f | 1 |
| 4 | 0x66c350 | 0x66c35b | 3 |
| 5 | 0x66c35c | 0x66c377 | 7 |
| 6 | 0x66c378 | 0x66c3b3 | 15 |
| 7 | 0x66c3b4 | 0x66c3bb | 2 |
| 8 | 0x66c3bc | 0x66c3c3 | 2 |
| 9 | 0x66c3c4 | 0x66c3db | 6 |
| 10 | 0x66c3dc | 0x66c3f3 | 6 |
| 11 | 0x66c3f4 | 0x66c3fb | 2 |
| 12 | 0x66c3fc | 0x66c417 | 7 |
| 13 | 0x66c418 | 0x66c41b | 1 |
| 14 | 0x66c41c | 0x66c423 | 2 |
| 15 | 0x66c424 | 0x66c42f | 3 |
| 16 | 0x66c430 | 0x66c433 | 1 |
| 17 | 0x66c434 | 0x66c447 | 5 |
| 18 | 0x66c448 | 0x66c44f | 2 |
| 19 | 0x66c450 | 0x66c4db | 35 |
| 20 | 0x66c4dc | 0x66c51f | 17 |
| 21 | 0x66c520 | 0x66c523 | 1 |
| 22 | 0x66c524 | 0x66c537 | 5 |
| 23 | 0x66c538 | 0x66c53f | 2 |
| 24 | 0x66c540 | 0x66c5cb | 35 |
| 25 | 0x66c5cc | 0x66c60f | 17 |
| 26 | 0x66c610 | 0x66c617 | 2 |
| 27 | 0x66c618 | 0x66c61f | 2 |
| 28 | 0x66c620 | 0x66c62b | 3 |
| 29 | 0x66c62c | 0x66c647 | 7 |
| 30 | 0x66c648 | 0x66c64b | 1 |
| 31 | 0x66c64c | 0x66c66f | 9 |
| 32 | 0x66c670 | 0x66c673 | 1 |
| 33 | 0x66c674 | 0x66c68f | 7 |
| 34 | 0x66c690 | 0x66c69b | 3 |
| 35 | 0x66c69c | 0x66c69f | 1 |
| 36 | 0x66c6a0 | 0x66c6ab | 3 |
| 37 | 0x66c6ac | 0x66c6b3 | 2 |
| 38 | 0x66c6b4 | 0x66c6bf | 3 |
| 39 | 0x66c6c0 | 0x66c6c3 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 2 | 6 |
| 0 | 7 |
| 0 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 9 | 13 |
| 8 | 14 |
| 14 | 15 |
| 15 | 16 |
| 8 | 17 |
| 15 | 18 |
| 18 | 19 |
| 19 | 20 |
| 14 | 21 |
| 21 | 22 |
| 22 | 23 |
| 21 | 24 |
| 8 | 25 |
| 24 | 26 |
| 26 | 27 |
| 27 | 28 |
| 8 | 29 |
| 8 | 30 |
| 30 | 31 |
| 30 | 32 |
| 30 | 33 |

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
| global_write | addr: (unique, 0x1000010e, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x100001c6, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10000206, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000440, 8) |
| global_write | addr: (unique, 0x10000448, 8) |
| global_write | addr: (unique, 0x10000450, 8) |
| global_write | addr: (unique, 0x10000458, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x100002a6, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x100002e6, 8) |

## Call Graph

```mermaid
flowchart LR
    jinit_color_deconverter["jinit_color_deconverter"]
    jinit_color_deconverter_caller["jinit_color_deconverter"]
    jinit_color_deconverter_caller --> jinit_color_deconverter
    None_callee[""]
    jinit_color_deconverter --->|"indirect"| None_callee
    None_callee[""]
    jinit_color_deconverter --->|"indirect"| None_callee
    None_callee[""]
    jinit_color_deconverter --->|"indirect"| None_callee
    None_callee[""]
    jinit_color_deconverter --->|"indirect"| None_callee
    None_callee[""]
    jinit_color_deconverter --->|"indirect"| None_callee
    None_callee[""]
    jinit_color_deconverter --->|"indirect"| None_callee
    None_callee[""]
    jinit_color_deconverter --->|"indirect"| None_callee
    None_callee[""]
    jinit_color_deconverter --->|"indirect"| None_callee
    None_callee[""]
    jinit_color_deconverter --->|"indirect"| None_callee
    None_callee[""]
    jinit_color_deconverter --->|"indirect"| None_callee
    None_callee[""]
    jinit_color_deconverter --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `jinit_color_deconverter` | `—` | `0x328030` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66c30c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66c374` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66c474` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66c490` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66c4ac` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66c4c8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66c564` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66c580` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66c59c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66c5b8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66c664` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9450c8` | — | — | DATA | No | Yes |
| `0x32803c` | jinit_color_deconverter | — | COMPUTED_CALL | Yes | Yes |
| `0x87bad0` | — | — | INDIRECTION | No | Yes |
| `0x8ddc90` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | jinit_color_deconverter | — | WRITE | Yes | Yes |
