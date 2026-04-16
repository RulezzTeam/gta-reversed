# Function: `jinit_upsampler`

| Property | Value |
| -------- | ----- |
| **Address** | `0x670c90` |
| **Signature** | `void jinit_upsampler(j_decompress_ptr cinfo)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 155 |
| **Body Range** | `0x670c90` .. `0x670efb` |

## Function Metadata

**Comment:**

JDSAMPLE.C:399
DWARF DIE: c98a81
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x670c90
 * Signature: void jinit_upsampler(j_decompress_ptr cinfo)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: jround_up @ 0x329360 | (global)
 * CALLEE: ? @ (register, 0x40d0, 8) | (global)
 * TYPE: int | int
 * TYPE: jpeg_upsampler * | jpeg_upsampler
 * TYPE: long | long
 * TYPE: typedef JSAMPARRAY JSAMPROW * | typedef JSAMPARRAY JSAMPROW
 * TYPE: _func_void_j_decompress_ptr_JSAMPIMAGE_JDIMENSION_ptr_JDIMENSION_JSAMPARRAY_JDIMENSION_ptr_JDIMENSIO | _func_void_j_decompress_ptr_JSAMPIMAGE_JDIMENSION_ptr_JDIMENSION_JSAMPARRAY_JDIMENSION_ptr_JDIMENSION
 * TYPE: _func_JSAMPARRAY_j_common_ptr_int_JDIMENSION_JDIMENSION * | _func_JSAMPARRAY_j_common_ptr_int_JDIMENSION_JDIMENSION
 * TYPE: typedef j_decompress_ptr jpeg_decompress_struct * | typedef j_decompress_ptr jpeg_decompress_struct
 * TYPE: bool | bool
 */

/* JDSAMPLE.C:399
   DWARF DIE: c98a81
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void jinit_upsampler(j_decompress_ptr cinfo)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  jpeg_upsampler *pjVar9;
  long lVar10;
  JSAMPARRAY ppJVar11;
  _func_void_j_decompress_ptr_JSAMPIMAGE_JDIMENSION_ptr_JDIMENSION_JSAMPARRAY_JDIMENSION_ptr_JDIMENSION
  *p_Var12;
  long lVar13;
  _func_JSAMPARRAY_j_common_ptr_int_JDIMENSION_JDIMENSION *p_Var14;
  int *piVar15;
  
                    /* Unresolved local var: my_upsample_ptr upsample@[???]
                       Unresolved local var: int ci@[???]
                       Unresolved local var: jpeg_component_info * compptr@[???]
                       Unresolved local var: int h_in_group@[???]
                       Unresolved local var: int v_in_group@[???]
                       Unresolved local var: int h_out_group@[???]
                       Unresolved local var: int v_out_group@[???]
                       Unresolved local var: boolean need_buffer@[???]
                       Unresolved local var: boolean do_fancy@[???] */
  pjVar9 = (*cinfo->mem->alloc_small)((j_common_ptr)cinfo,1,0x78);
  cinfo->upsample = pjVar9;
  pjVar9->start_pass = start_pass_upsample;
  pjVar9->upsample = sep_upsample;
  pjVar9->need_context_rows = '\0';
  if (cinfo->CCIR601_sampling != '\0') {
    cinfo->err->msg_code = 0x19;
    (*cinfo->err->error_exit)((j_common_ptr)cinfo);
  }
  if (cinfo->do_fancy_upsampling == '\0') {
    bVar1 = false;
  }
  else {
    bVar1 = 1 < cinfo->min_DCT_scaled_size;
  }
  if (0 < cinfo->num_components) {
    lVar13 = 0;
    piVar15 = &cinfo->comp_info->DCT_scaled_size;
    do {
      iVar3 = *piVar15;
      iVar2 = piVar15[-7];
      iVar4 = cinfo->min_DCT_scaled_size;
      iVar5 = cinfo->max_h_samp_factor;
      iVar7 = 0;
      if (iVar4 != 0) {
        iVar7 = (piVar15[-6] * iVar3) / iVar4;
      }
      iVar6 = cinfo->max_v_samp_factor;
      *(int *)((long)&pjVar9[4].start_pass + lVar13 * 4) = iVar7;
      if (*(boolean *)(piVar15 + 3) == '\0') {
        (&pjVar9[2].upsample)[lVar13] = noop_upsample;
      }
      else {
        iVar8 = 0;
        if (iVar4 != 0) {
          iVar8 = (iVar3 * iVar2) / iVar4;
        }
        if ((iVar8 == iVar5) && (iVar7 == iVar6)) {
          (&pjVar9[2].upsample)[lVar13] = fullsize_upsample;
        }
        else {
          if ((iVar8 << 1 == iVar5) && (iVar7 == iVar6)) {
            if ((!bVar1) || (p_Var12 = h2v1_fancy_upsample, (uint)piVar15[1] < 3)) {
              p_Var12 = h2v1_upsample;
            }
            (&pjVar9[2].upsample)[lVar13] = p_Var12;
          }
          else if ((iVar8 << 1 == iVar5) && (iVar7 << 1 == iVar6)) {
            if ((bVar1) && (2 < (uint)piVar15[1])) {
              (&pjVar9[2].upsample)[lVar13] = h2v2_fancy_upsample;
              pjVar9->need_context_rows = '\x01';
            }
            else {
              (&pjVar9[2].upsample)[lVar13] = h2v2_upsample;
            }
          }
          else {
            iVar2 = 0;
            if (iVar8 != 0) {
              iVar2 = iVar5 / iVar8;
            }
            if (iVar5 == iVar2 * iVar8) {
              iVar3 = 0;
              if (iVar7 != 0) {
                iVar3 = iVar6 / iVar7;
              }
              if (iVar6 == iVar3 * iVar7) {
                (&pjVar9[2].upsample)[lVar13] = int_upsample;
                (&pjVar9[4].field_0x14 + lVar13)[-4] = (char)iVar2;
                (&pjVar9[4].field_0x14)[lVar13] = (char)iVar3;
                goto LAB_00670e9c;
              }
            }
            cinfo->err->msg_code = 0x26;
            (*cinfo->err->error_exit)((j_common_ptr)cinfo);
          }
LAB_00670e9c:
          p_Var14 = cinfo->mem->alloc_sarray;
          lVar10 = jround_up((ulong)cinfo->output_width,(long)cinfo->max_h_samp_factor);
          ppJVar11 = (*p_Var14)((j_common_ptr)cinfo,1,(JDIMENSION)lVar10,cinfo->max_v_samp_factor);
          (&pjVar9[1].start_pass)[lVar13] = (_func_void_j_decompress_ptr *)ppJVar11;
        }
      }
      lVar13 = lVar13 + 1;
      piVar15 = piVar15 + 0x18;
    } while (lVar13 < cinfo->num_components);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x670cb0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x670cb0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x670cbc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b6, 8)` | Load value from memory address |
| 3 | `0x670cbc` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x670cc0` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (unique, 0x100003ca, 8), (const, 0x1, 4), (con...` | Indirect (virtual/computed) function call |
| 5 | `0x670cc0` | **CAST** | `(unique, 0x100003ca, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 6 | `0x670cd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 7 | `0x670cd8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x240, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x670cdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c6, 8), (unique, 0x10000076, 8)` | Store value to memory address |
| 9 | `0x670cdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x1000007e, 8)` | Store value to memory address |
| 10 | `0x670cdc` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(const, 0x0, 8), (const, 0x670efc, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x670cdc` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(const, 0x0, 8), (const, 0x670f14, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x670cdc` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x670cdc` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x670ce0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 15 | `0x670ce0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x670ce4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 17 | `0x670ce4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x16a, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x670ce8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 19 | `0x670ce8` | **CBRANCH** | `` | `(ram, 0x670d08, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 20 | `0x670cec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e6, 8)` | Load value from memory address |
| 21 | `0x670cec` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x670cf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x19, 4)` | Store value to memory address |
| 23 | `0x670cf8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x670cfc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ee, 8)` | Load value from memory address |
| 25 | `0x670cfc` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x670d00` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000036a, 8)` | Load value from memory address |
| 27 | `0x670d00` | **PTRSUB** | `(unique, 0x1000036a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x670d04` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x100003d2, 8)` | Indirect (virtual/computed) function call |
| 29 | `0x670d04` | **CAST** | `(unique, 0x100003d2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 30 | `0x670d08` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 31 | `0x670d08` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x670d0c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 33 | `0x670d0c` | **CBRANCH** | `` | `(ram, 0x670d20, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 34 | `0x670d10` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 35 | `0x670d10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x670d18` | **INT_SLESS** | `(unique, 0x5a00, 1)` | `(const, 0x1, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 37 | `0x670d1c` | **BRANCH** | `` | `(ram, 0x670d24, 1)` | Unconditional jump to target address |
| 38 | `0x670d20` | **COPY** | `(unique, 0x10000068, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 39 | `0x670d24` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 40 | `0x670d24` | **MULTIEQUAL** | `(unique, 0x10000065, 1)` | `(unique, 0x5a00, 1), (unique, 0x10000068, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x670d24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x670d2c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 43 | `0x670d2c` | **CBRANCH** | `` | `(ram, 0x670ee0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 44 | `0x670d30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 45 | `0x670d30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x670d40` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 47 | `0x670d50` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x67124c, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x670d54` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x670d58` | **BRANCH** | `` | `(ram, 0x670d7c, 1)` | Unconditional jump to target address |
| 50 | `0x670d64` | **PTRADD** | `(unique, 0x10000176, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x670d64` | **PTRSUB** | `(unique, 0x1000017e, 8)` | `(unique, 0x10000176, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x670d64` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000017e, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x670d6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x100000a6, 8)` | Store value to memory address |
| 54 | `0x670d6c` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(const, 0x0, 8), (const, 0x6716d4, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x670d6c` | **PTRADD** | `(unique, 0x10000196, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x670d6c` | **PTRSUB** | `(unique, 0x1000019e, 8)` | `(unique, 0x10000196, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x670d6c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x1000019e, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x670d70` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x24100, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x670d70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1)` | Store value to memory address |
| 60 | `0x670d70` | **SUBPIECE** | `(unique, 0x74e00, 1)` | `(unique, 0x6bf00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 61 | `0x670d74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 62 | `0x670d74` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x6bf00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 63 | `0x670d78` | **BRANCH** | `` | `(ram, 0x670e9c, 1)` | Unconditional jump to target address |
| 64 | `0x670d7c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40e0, 8)` | Load value from memory address |
| 65 | `0x670d7c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x670d7c` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x670d80` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 68 | `0x670d80` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 69 | `0x670d80` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x40e0, 8), (const, 0xfffffffffffffff9, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x670d80` | **PTRADD** | `(unique, 0x47f00, 8)` | `(register, 0x40e0, 8), (const, 0xfffffffffffffffa, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x670d84` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 72 | `0x670d84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x670d88` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x40b0, 8), (const, 0x4, 8)` | Integer multiplication |
| 74 | `0x670d8c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 75 | `0x670d8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x670d90` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48000, 4), (unique, 0x48f00, 4)` | Integer multiplication |
| 77 | `0x670d94` | **COPY** | `(unique, 0x6bf00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 78 | `0x670d94` | **INT_NOTEQUAL** | `(unique, 0x6c000, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 79 | `0x670d94` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c000, 1)` | Conditional branch based on boolean condition |
| 80 | `0x670d94` | **INT_SDIV** | `(unique, 0x6bf00, 4)` | `(unique, 0x55e00, 4), (unique, 0x48f00, 4)` | Signed integer division |
| 81 | `0x670d94` | **MULTIEQUAL** | `(unique, 0x6bf00, 4)` | `(unique, 0x6bf00, 4), (unique, 0x6bf00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x670d98` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 83 | `0x670d98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x17c, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x670d9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x6bf00, 4)` | Store value to memory address |
| 85 | `0x670d9c` | **PTRADD** | `(unique, 0x100001e6, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x670d9c` | **PTRSUB** | `(unique, 0x100001ee, 8)` | `(unique, 0x100001e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x670d9c` | **INT_ADD** | `(unique, 0x100003e2, 8)` | `(unique, 0x100003da, 8), (unique, 0x8800, 8)` | Integer addition |
| 88 | `0x670d9c` | **CAST** | `(unique, 0x100003da, 8)` | `(unique, 0x100001ee, 8)` | Type cast without changing bit representation |
| 89 | `0x670d9c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100003e2, 8)` | Type cast without changing bit representation |
| 90 | `0x670da0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100003ea, 8)` | Load value from memory address |
| 91 | `0x670da0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x40e0, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x670da0` | **CAST** | `(unique, 0x100003ea, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 93 | `0x670da4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 94 | `0x670da4` | **CBRANCH** | `` | `(ram, 0x670dcc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 95 | `0x670da8` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48f00, 4), (unique, 0x47c00, 4)` | Integer multiplication |
| 96 | `0x670dac` | **COPY** | `(unique, 0x6bf00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 97 | `0x670dac` | **INT_NOTEQUAL** | `(unique, 0x6c000, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 98 | `0x670dac` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c000, 1)` | Conditional branch based on boolean condition |
| 99 | `0x670dac` | **INT_SDIV** | `(unique, 0x6bf00, 4)` | `(unique, 0x55e00, 4), (unique, 0x48f00, 4)` | Signed integer division |
| 100 | `0x670dac` | **MULTIEQUAL** | `(unique, 0x6bf00, 4)` | `(unique, 0x6bf00, 4), (unique, 0x6bf00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x670db0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x6bf00, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 102 | `0x670db4` | **CBRANCH** | `` | `(ram, 0x670dd8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 103 | `0x670db8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x6bf00, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 104 | `0x670dbc` | **CBRANCH** | `` | `(ram, 0x670dd8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 105 | `0x670dc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x1000008e, 8)` | Store value to memory address |
| 106 | `0x670dc4` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(const, 0x0, 8), (const, 0x67106c, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x670dc4` | **PTRADD** | `(unique, 0x1000021e, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x670dc4` | **PTRSUB** | `(unique, 0x10000226, 8)` | `(unique, 0x1000021e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x670dc4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10000226, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x670dc8` | **BRANCH** | `` | `(ram, 0x670ecc, 1)` | Unconditional jump to target address |
| 111 | `0x670dd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x10000086, 8)` | Store value to memory address |
| 112 | `0x670dd0` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(const, 0x0, 8), (const, 0x671064, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x670dd0` | **PTRADD** | `(unique, 0x10000246, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x670dd0` | **PTRSUB** | `(unique, 0x1000024e, 8)` | `(unique, 0x10000246, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x670dd0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x1000024e, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x670dd4` | **BRANCH** | `` | `(ram, 0x670ecc, 1)` | Unconditional jump to target address |
| 117 | `0x670dd8` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x6bf00, 4), (const, 0x1, 4)` | Left bit shift |
| 118 | `0x670ddc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4fd00, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 119 | `0x670de0` | **CBRANCH** | `` | `(ram, 0x670e14, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 120 | `0x670de4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x6bf00, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 121 | `0x670de8` | **CBRANCH** | `` | `(ram, 0x670e14, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 122 | `0x670dec` | **CBRANCH** | `` | `(ram, 0x670e04, 1), (unique, 0x10000066, 1)` | Conditional branch based on boolean condition |
| 123 | `0x670dec` | **BOOL_NEGATE** | `(unique, 0x10000066, 1)` | `(unique, 0x10000065, 1)` | Boolean NOT (logical negation) |
| 124 | `0x670df0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 125 | `0x670df0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40e0, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x670dfc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x671074, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x670e00` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x100003fe, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 128 | `0x670e00` | **CBRANCH** | `` | `(ram, 0x670e08, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 129 | `0x670e00` | **COPY** | `(unique, 0x100003ba, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 130 | `0x670e00` | **CAST** | `(unique, 0x100003fe, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 131 | `0x670e04` | **COPY** | `(unique, 0x100003c2, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 132 | `0x670e08` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x100003ba, 8), (unique, 0x100003c2, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x670e0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4040, 8)` | Store value to memory address |
| 134 | `0x670e0c` | **PTRADD** | `(unique, 0x10000276, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x670e0c` | **PTRSUB** | `(unique, 0x1000027e, 8)` | `(unique, 0x10000276, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x670e0c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x1000027e, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x670e10` | **BRANCH** | `` | `(ram, 0x670e9c, 1)` | Unconditional jump to target address |
| 138 | `0x670e14` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4fd00, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 139 | `0x670e18` | **CBRANCH** | `` | `(ram, 0x670e54, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 140 | `0x670e1c` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x6bf00, 4), (const, 0x1, 4)` | Left bit shift |
| 141 | `0x670e20` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4fd00, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 142 | `0x670e24` | **CBRANCH** | `` | `(ram, 0x670e54, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 143 | `0x670e28` | **CBRANCH** | `` | `(ram, 0x670e8c, 1), (unique, 0x10000065, 1)` | Conditional branch based on boolean condition |
| 144 | `0x670e2c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 145 | `0x670e2c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40e0, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 146 | `0x670e30` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x2, 4), (unique, 0x100003fa, 4)` | Unsigned integer less-than (<) |
| 147 | `0x670e30` | **CAST** | `(unique, 0x100003fa, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 148 | `0x670e34` | **CBRANCH** | `` | `(ram, 0x670e8c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 149 | `0x670e44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x10000096, 8)` | Store value to memory address |
| 150 | `0x670e44` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(const, 0x0, 8), (const, 0x67134c, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x670e44` | **PTRADD** | `(unique, 0x100002a6, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 152 | `0x670e44` | **PTRSUB** | `(unique, 0x100002ae, 8)` | `(unique, 0x100002a6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x670e44` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x100002ae, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 154 | `0x670e4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 155 | `0x670e4c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x670e50` | **BRANCH** | `` | `(ram, 0x670e9c, 1)` | Unconditional jump to target address |
| 157 | `0x670e54` | **COPY** | `(unique, 0x6bf00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 158 | `0x670e54` | **INT_NOTEQUAL** | `(unique, 0x6c000, 1)` | `(unique, 0x6bf00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 159 | `0x670e54` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c000, 1)` | Conditional branch based on boolean condition |
| 160 | `0x670e54` | **INT_SDIV** | `(unique, 0x6bf00, 4)` | `(unique, 0x48f00, 4), (unique, 0x6bf00, 4)` | Signed integer division |
| 161 | `0x670e54` | **MULTIEQUAL** | `(unique, 0x6bf00, 4)` | `(unique, 0x6bf00, 4), (unique, 0x6bf00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x670e58` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x6bf00, 4), (unique, 0x6bf00, 4)` | Integer multiplication |
| 163 | `0x670e5c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (unique, 0x55500, 4)` | Integer equality comparison (==) |
| 164 | `0x670e5c` | **CBRANCH** | `` | `(ram, 0x670e6c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 165 | `0x670e60` | **COPY** | `(unique, 0x6bf00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 166 | `0x670e60` | **INT_NOTEQUAL** | `(unique, 0x6c000, 1)` | `(unique, 0x6bf00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 167 | `0x670e60` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c000, 1)` | Conditional branch based on boolean condition |
| 168 | `0x670e60` | **INT_SDIV** | `(unique, 0x6bf00, 4)` | `(unique, 0x48f00, 4), (unique, 0x6bf00, 4)` | Signed integer division |
| 169 | `0x670e60` | **MULTIEQUAL** | `(unique, 0x6bf00, 4)` | `(unique, 0x6bf00, 4), (unique, 0x6bf00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x670e64` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x6bf00, 4), (unique, 0x6bf00, 4)` | Integer multiplication |
| 171 | `0x670e68` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (unique, 0x55500, 4)` | Integer equality comparison (==) |
| 172 | `0x670e68` | **CBRANCH** | `` | `(ram, 0x670d5c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 173 | `0x670e6c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002c6, 8)` | Load value from memory address |
| 174 | `0x670e6c` | **PTRSUB** | `(unique, 0x100002c6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x670e78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x26, 4)` | Store value to memory address |
| 176 | `0x670e78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x670e7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002ce, 8)` | Load value from memory address |
| 178 | `0x670e7c` | **PTRSUB** | `(unique, 0x100002ce, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x670e80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100003a2, 8)` | Load value from memory address |
| 180 | `0x670e80` | **PTRSUB** | `(unique, 0x100003a2, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x670e84` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x100003f2, 8)` | Indirect (virtual/computed) function call |
| 182 | `0x670e84` | **CAST** | `(unique, 0x100003f2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 183 | `0x670e88` | **BRANCH** | `` | `(ram, 0x670e9c, 1)` | Unconditional jump to target address |
| 184 | `0x670e98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x1000009e, 8)` | Store value to memory address |
| 185 | `0x670e98` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(const, 0x0, 8), (const, 0x67157c, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x670e98` | **PTRADD** | `(unique, 0x100002e6, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 187 | `0x670e98` | **PTRSUB** | `(unique, 0x100002ee, 8)` | `(unique, 0x100002e6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x670e98` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x100002ee, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 189 | `0x670e9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 190 | `0x670e9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x670ea0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 192 | `0x670ea0` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 193 | `0x670ea0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x670ea4` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 195 | `0x670ea4` | **INT_SEXT** | `(register, 0x4008, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 196 | `0x670ea4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x670ea8` | **LOAD** | `(register, 0x40d0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 198 | `0x670ea8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x670eac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329360, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 200 | `0x670eb0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 201 | `0x670eb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x17c, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x670ec0` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x40d0, 8), (unique, 0x10000402, 8), (const, 0x1, 4), (uni...` | Indirect (virtual/computed) function call |
| 203 | `0x670ec0` | **SUBPIECE** | `(unique, 0x10000072, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 204 | `0x670ec0` | **CAST** | `(unique, 0x10000402, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 205 | `0x670ec8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x1000040a, 8)` | Store value to memory address |
| 206 | `0x670ec8` | **PTRADD** | `(unique, 0x10000336, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 207 | `0x670ec8` | **PTRSUB** | `(unique, 0x1000033e, 8)` | `(unique, 0x10000336, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x670ec8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x1000033e, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 209 | `0x670ec8` | **CAST** | `(unique, 0x1000040a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 210 | `0x670ecc` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 211 | `0x670ecc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 212 | `0x670ecc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x670ed0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 214 | `0x670ed4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40e0, 8), (const, 0x18, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 215 | `0x670edc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 216 | `0x670edc` | **CBRANCH** | `` | `(ram, 0x670d7c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 217 | `0x670ef8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| INT_EQUAL | Integer equality comparison (==) |
| INT_SLESS | Signed integer less-than (<) |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_MULT | Integer multiplication |
| INT_SDIV | Signed integer division |
| INT_ADD | Integer addition |
| INT_LEFT | Left bit shift |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_LESS | Unsigned integer less-than (<) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar5 | (unique, 0x48f00, 4) | ? | — | 205 | 520 | 315 |
| iVar6 | (unique, 0x48f00, 4) | ? | — | 215 | 530 | 315 |
| iVar7 | (unique, 0x6bf00, 4) | ? | — | 219 | 773 | 554 |
| iVar7 | (unique, 0x6bf00, 4) | ? | — | 209 | 773 | 564 |
| iVar7 | (unique, 0x6bf00, 4) | ? | — | 212 | 773 | 561 |
| iVar8 | (unique, 0x6bf00, 4) | ? | — | 236 | 770 | 534 |
| iVar8 | (unique, 0x6bf00, 4) | ? | — | 227 | 770 | 543 |
| iVar8 | (unique, 0x6bf00, 4) | ? | — | 230 | 770 | 540 |
| pjVar9 | (register, 0x4000, 8) | ? | — | 54 | 1425 | 1371 |
| lVar10 | (register, 0x4000, 8) | ? | — | 407 | 1336 | 929 |
| ppJVar11 | (register, 0x4000, 8) | ? | — | 416 | 1453 | 1037 |
| p_Var12 | (unique, 0x100003ba, 8) | ? | — | 1017 | 1442 | 425 |
| p_Var12 | (unique, 0x100003c2, 8) | ? | — | 1017 | 1443 | 426 |
| p_Var12 | (register, 0x4040, 8) | ? | — | 394 | 1017 | 623 |
| lVar13 | (unique, 0x23700, 8) | ? | — | 272 | 1146 | 874 |
| lVar13 | (register, 0x40b0, 8) | ? | — | 196 | 1441 | 1245 |
| lVar13 | (register, 0x40b0, 8) | ? | — | 145 | 1146 | 1001 |
| p_Var14 | (register, 0x40d0, 8) | ? | — | 405 | 416 | 11 |
| piVar15 | (unique, 0x23700, 8) | ? | — | 1155 | 1366 | 211 |
| piVar15 | (unique, 0x23700, 8) | ? | — | 1155 | 1429 | 274 |
| piVar15 | (register, 0x40e0, 8) | ? | — | 183 | 1429 | 1246 |
| cinfo | (register, 0x4000, 8) | ? | — | 1344 | 1452 | 108 |
| bVar1 | (unique, 0x5a00, 1) | ? | — | 122 | 1325 | 1203 |
| bVar1 | (unique, 0x10000065, 1) | ? | — | 453 | 1326 | 873 |
| bVar1 | (unique, 0x10000068, 1) | ? | — | 1325 | 1328 | 3 |
| iVar2 | (unique, 0x47c00, 4) | ? | — | 186 | 225 | 39 |
| iVar2 | (unique, 0x6bf00, 4) | ? | — | 517 | 788 | 271 |
| iVar2 | (unique, 0x6bf00, 4) | ? | — | 512 | 768 | 256 |
| iVar2 | (unique, 0x6bf00, 4) | ? | — | 515 | 768 | 253 |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 183 | 225 | 42 |
| iVar3 | (unique, 0x6bf00, 4) | ? | — | 527 | 783 | 256 |
| iVar3 | (unique, 0x6bf00, 4) | ? | — | 522 | 765 | 243 |
| iVar3 | (unique, 0x6bf00, 4) | ? | — | 525 | 765 | 240 |
| iVar4 | (unique, 0x48f00, 4) | ? | — | 194 | 230 | 36 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cinfo | typedef j_decompress_ptr jpeg_decompress_struct * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar7 | (unique, 0x6bf00, 4) | 0x670d94 | STORE@0x670d9c, INT_EQUAL@0x670db8, INT_EQUAL@0x670de4, INT_LEFT@0x670e1c, INT_NOTEQUAL... |
| iVar8 | (unique, 0x6bf00, 4) | 0x670dac | INT_EQUAL@0x670db0, INT_LEFT@0x670dd8, INT_NOTEQUAL@0x670e54, INT_SDIV@0x670e54, INT_MU... |
| p_Var12 | (register, 0x4040, 8) | 0x670e08 | STORE@0x670e0c |
| lVar13 | (register, 0x40b0, 8) | 0x670d7c | INT_MULT@0x670d88, PTRADD@0x670dd0, PTRADD@0x670d64, PTRADD@0x670d6c, PTRADD@0x670e98, ... |
| piVar15 | (register, 0x40e0, 8) | 0x670d7c | LOAD@0x670d7c, PTRADD@0x670d80, PTRADD@0x670d80, PTRADD@0x670da0, PTRADD@0x670e2c, PTRA... |
| bVar1 | (unique, 0x10000065, 1) | 0x670d24 | CBRANCH@0x670e28, BOOL_NEGATE@0x670dec |
| iVar2 | (unique, 0x6bf00, 4) | 0x670e54 | INT_MULT@0x670e58, SUBPIECE@0x670d70 |
| iVar3 | (unique, 0x6bf00, 4) | 0x670e60 | INT_MULT@0x670e64, SUBPIECE@0x670d74 |

### SSA Def-Use Graph

Nodes: 34 | Edges: 143

## Decompiler AST

Nodes: 476 | Edges: 475

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x670c90 | — |
| block_1 | BlockNode | B1 | 0x670cec | — |
| block_2 | BlockNode | B2 | 0x670d08 | — |
| block_3 | BlockNode | B3 | 0x670d20 | — |
| block_4 | BlockNode | B4 | 0x670d10 | — |
| block_5 | BlockNode | B5 | 0x670d24 | — |
| block_6 | BlockNode | B6 | 0x670d30 | — |
| block_7 | BlockNode | B7 | 0x670d7c | — |
| block_8 | BlockNode | B8 | 0x670d94 | — |
| block_9 | BlockNode | B9 | 0x670d94 | — |
| block_10 | BlockNode | B10 | 0x670dcc | — |
| block_11 | BlockNode | B11 | 0x670da8 | — |
| block_12 | BlockNode | B12 | 0x670dac | — |
| block_13 | BlockNode | B13 | 0x670dac | — |
| block_14 | BlockNode | B14 | 0x670db8 | — |
| block_15 | BlockNode | B15 | 0x670dd8 | — |
| block_16 | BlockNode | B16 | 0x670de4 | — |
| block_17 | BlockNode | B17 | 0x670e14 | — |
| block_18 | BlockNode | B18 | 0x670e1c | — |
| block_19 | BlockNode | B19 | 0x670e54 | — |
| block_20 | BlockNode | B20 | 0x670e54 | — |
| block_21 | BlockNode | B21 | 0x670e54 | — |
| block_22 | BlockNode | B22 | 0x670e60 | — |
| block_23 | BlockNode | B23 | 0x670e60 | — |
| block_24 | BlockNode | B24 | 0x670e60 | — |
| block_25 | BlockNode | B25 | 0x670d5c | — |
| block_26 | BlockNode | B26 | 0x670e6c | — |
| block_27 | BlockNode | B27 | 0x670e28 | — |
| block_28 | BlockNode | B28 | 0x670e2c | — |
| block_29 | BlockNode | B29 | 0x670e8c | — |
| block_30 | BlockNode | B30 | 0x670e38 | — |
| block_31 | BlockNode | B31 | 0x670dec | — |
| block_32 | BlockNode | B32 | 0x670df0 | — |
| block_33 | BlockNode | B33 | 0x670e04 | — |
| block_34 | BlockNode | B34 | 0x670e08 | — |
| block_35 | BlockNode | B35 | 0x670e9c | — |
| block_36 | BlockNode | B36 | 0x670dc0 | — |
| block_37 | BlockNode | B37 | 0x670ecc | — |
| block_38 | BlockNode | B38 | 0x670ee0 | — |
| stmt_0 | StmtNode | load | 0x670cb0 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x670cb0 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | load | 0x670cbc | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000b6, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x670cbc | 3 |
| expr_7 | ExprNode | (unique, 0x100000b6, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | call | 0x670cc0 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (unique, 0x100003ca, 8), (const,... | — | — |
| stmt_10 | StmtNode | assignment | 0x670cc0 | 5 |
| expr_11 | ExprNode | (unique, 0x100003ca, 8) (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | store | 0x670cd8 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x670cd8 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x240, 8) | — | — |
| stmt_16 | StmtNode | store | 0x670cdc | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c6, 8), (unique, 0x10000076, 8) | — | — |
| stmt_18 | StmtNode | store | 0x670cdc | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x1000007e, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x670cdc | 10 |
| expr_21 | ExprNode | (unique, 0x10000076, 8) (const, 0x0, 8), (const, 0x670efc, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x670cdc | 11 |
| expr_23 | ExprNode | (unique, 0x1000007e, 8) (const, 0x0, 8), (const, 0x670f14, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x670cdc | 12 |
| expr_25 | ExprNode | (unique, 0x100000c6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x670cdc | 13 |
| expr_27 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | store | 0x670ce0 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x670ce0 | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_32 | StmtNode | load | 0x670ce4 | 16 |
| expr_33 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x670ce4 | 17 |
| expr_35 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x16a, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x670ce8 | 18 |
| expr_37 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x670ce8 | 19 |
| expr_39 | ExprNode | None (ram, 0x670d08, 1), (unique, 0x31500, 1) | — | — |
| stmt_40 | StmtNode | load | 0x670cec | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000e6, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x670cec | 21 |
| expr_43 | ExprNode | (unique, 0x100000e6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | store | 0x670cf8 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x19, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x670cf8 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_48 | StmtNode | load | 0x670cfc | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000ee, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x670cfc | 25 |
| expr_51 | ExprNode | (unique, 0x100000ee, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | load | 0x670d00 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000036a, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x670d00 | 27 |
| expr_55 | ExprNode | (unique, 0x1000036a, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | call | 0x670d04 | 28 |
| expr_57 | ExprNode | None (register, 0x4040, 8), (unique, 0x100003d2, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x670d04 | 29 |
| expr_59 | ExprNode | (unique, 0x100003d2, 8) (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | load | 0x670d08 | 30 |
| expr_61 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x670d08 | 31 |
| expr_63 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x670d0c | 32 |
| expr_65 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | branch | 0x670d0c | 33 |
| expr_67 | ExprNode | None (ram, 0x670d20, 1), (unique, 0x31500, 1) | — | — |
| stmt_68 | StmtNode | load | 0x670d10 | 34 |
| expr_69 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x670d10 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x180, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x670d18 | 36 |
| expr_73 | ExprNode | (unique, 0x5a00, 1) (const, 0x1, 4), (unique, 0x48f00, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x670d1c | 37 |
| expr_75 | ExprNode | None (ram, 0x670d24, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x670d20 | 38 |
| expr_77 | ExprNode | (unique, 0x10000068, 1) (const, 0x0, 1) | — | — |
| stmt_78 | StmtNode | load | 0x670d24 | 39 |
| expr_79 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x670d24 | 40 |
| expr_81 | ExprNode | (unique, 0x10000065, 1) (unique, 0x5a00, 1), (unique, 0x10000068, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x670d24 | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x670d2c | 42 |
| expr_85 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x670d2c | 43 |
| expr_87 | ExprNode | None (ram, 0x670ee0, 1), (unique, 0x2400, 1) | — | — |
| stmt_88 | StmtNode | load | 0x670d30 | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x670d30 | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x120, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x670d40 | 46 |
| expr_93 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x670d50 | 47 |
| expr_95 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x67124c, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x670d54 | 48 |
| expr_97 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x24, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x670d58 | 49 |
| expr_99 | ExprNode | None (ram, 0x670d7c, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x670d64 | 50 |
| expr_101 | ExprNode | (unique, 0x10000176, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x670d64 | 51 |
| expr_103 | ExprNode | (unique, 0x1000017e, 8) (unique, 0x10000176, 8), (const, 0x14, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x670d64 | 52 |
| expr_105 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000017e, 8), (register, 0x40b0, 8), (const, ... | — | — |
| stmt_106 | StmtNode | store | 0x670d6c | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x100000a6, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x670d6c | 54 |
| expr_109 | ExprNode | (unique, 0x100000a6, 8) (const, 0x0, 8), (const, 0x6716d4, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x670d6c | 55 |
| expr_111 | ExprNode | (unique, 0x10000196, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x670d6c | 56 |
| expr_113 | ExprNode | (unique, 0x1000019e, 8) (unique, 0x10000196, 8), (const, 0x8, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x670d6c | 57 |
| expr_115 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000019e, 8), (register, 0x40b0, 8), (const, 0... | — | — |
| stmt_116 | StmtNode | assignment | 0x670d70 | 58 |
| expr_117 | ExprNode | (unique, 0xcb00, 8) (unique, 0x24100, 8), (const, 0xfffffffffffffffc, 8), (co... | — | — |
| stmt_118 | StmtNode | store | 0x670d70 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x670d70 | 60 |
| expr_121 | ExprNode | (unique, 0x74e00, 1) (unique, 0x6bf00, 4), (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | store | 0x670d74 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x74700, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x670d74 | 62 |
| expr_125 | ExprNode | (unique, 0x74700, 1) (unique, 0x6bf00, 4), (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x670d78 | 63 |
| expr_127 | ExprNode | None (ram, 0x670e9c, 1) | — | — |
| stmt_128 | StmtNode | load | 0x670d7c | 64 |
| expr_129 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x40e0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x670d7c | 65 |
| expr_131 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x670d7c | 66 |
| expr_133 | ExprNode | (register, 0x40e0, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_134 | StmtNode | load | 0x670d80 | 67 |
| expr_135 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_136 | StmtNode | load | 0x670d80 | 68 |
| expr_137 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x670d80 | 69 |
| expr_139 | ExprNode | (unique, 0xef00, 8) (register, 0x40e0, 8), (const, 0xfffffffffffffff9, 8), (c... | — | — |
| stmt_140 | StmtNode | assignment | 0x670d80 | 70 |
| expr_141 | ExprNode | (unique, 0x47f00, 8) (register, 0x40e0, 8), (const, 0xfffffffffffffffa, 8), (... | — | — |
| stmt_142 | StmtNode | load | 0x670d84 | 71 |
| expr_143 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x670d84 | 72 |
| expr_145 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x180, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x670d88 | 73 |
| expr_147 | ExprNode | (unique, 0x8800, 8) (register, 0x40b0, 8), (const, 0x4, 8) | — | — |
| stmt_148 | StmtNode | load | 0x670d8c | 74 |
| expr_149 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x670d8c | 75 |
| expr_151 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x670d90 | 76 |
| expr_153 | ExprNode | (unique, 0x55e00, 4) (unique, 0x48000, 4), (unique, 0x48f00, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x670d94 | 77 |
| expr_155 | ExprNode | (unique, 0x6bf00, 4) (const, 0x0, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x670d94 | 78 |
| expr_157 | ExprNode | (unique, 0x6c000, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_158 | StmtNode | branch | 0x670d94 | 79 |
| expr_159 | ExprNode | None (const, 0x2, 1), (unique, 0x6c000, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x670d94 | 80 |
| expr_161 | ExprNode | (unique, 0x6bf00, 4) (unique, 0x55e00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x670d94 | 81 |
| expr_163 | ExprNode | (unique, 0x6bf00, 4) (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | — | — |
| stmt_164 | StmtNode | load | 0x670d98 | 82 |
| expr_165 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x670d98 | 83 |
| expr_167 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x17c, 8) | — | — |
| stmt_168 | StmtNode | store | 0x670d9c | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x6bf00, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x670d9c | 85 |
| expr_171 | ExprNode | (unique, 0x100001e6, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x670d9c | 86 |
| expr_173 | ExprNode | (unique, 0x100001ee, 8) (unique, 0x100001e6, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x670d9c | 87 |
| expr_175 | ExprNode | (unique, 0x100003e2, 8) (unique, 0x100003da, 8), (unique, 0x8800, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x670d9c | 88 |
| expr_177 | ExprNode | (unique, 0x100003da, 8) (unique, 0x100001ee, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x670d9c | 89 |
| expr_179 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100003e2, 8) | — | — |
| stmt_180 | StmtNode | load | 0x670da0 | 90 |
| expr_181 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100003ea, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x670da0 | 91 |
| expr_183 | ExprNode | (unique, 0xbc00, 8) (register, 0x40e0, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x670da0 | 92 |
| expr_185 | ExprNode | (unique, 0x100003ea, 8) (unique, 0xbc00, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x670da4 | 93 |
| expr_187 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_188 | StmtNode | branch | 0x670da4 | 94 |
| expr_189 | ExprNode | None (ram, 0x670dcc, 1), (unique, 0x31500, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x670da8 | 95 |
| expr_191 | ExprNode | (unique, 0x55e00, 4) (unique, 0x48f00, 4), (unique, 0x47c00, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x670dac | 96 |
| expr_193 | ExprNode | (unique, 0x6bf00, 4) (const, 0x0, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x670dac | 97 |
| expr_195 | ExprNode | (unique, 0x6c000, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_196 | StmtNode | branch | 0x670dac | 98 |
| expr_197 | ExprNode | None (const, 0x2, 1), (unique, 0x6c000, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x670dac | 99 |
| expr_199 | ExprNode | (unique, 0x6bf00, 4) (unique, 0x55e00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x670dac | 100 |
| expr_201 | ExprNode | (unique, 0x6bf00, 4) (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x670db0 | 101 |
| expr_203 | ExprNode | (register, 0x108, 1) (unique, 0x6bf00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_204 | StmtNode | branch | 0x670db4 | 102 |
| expr_205 | ExprNode | None (ram, 0x670dd8, 1), (register, 0x108, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x670db8 | 103 |
| expr_207 | ExprNode | (register, 0x108, 1) (unique, 0x6bf00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_208 | StmtNode | branch | 0x670dbc | 104 |
| expr_209 | ExprNode | None (ram, 0x670dd8, 1), (register, 0x108, 1) | — | — |
| stmt_210 | StmtNode | store | 0x670dc4 | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x1000008e, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x670dc4 | 106 |
| expr_213 | ExprNode | (unique, 0x1000008e, 8) (const, 0x0, 8), (const, 0x67106c, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x670dc4 | 107 |
| expr_215 | ExprNode | (unique, 0x1000021e, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x670dc4 | 108 |
| expr_217 | ExprNode | (unique, 0x10000226, 8) (unique, 0x1000021e, 8), (const, 0x8, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x670dc4 | 109 |
| expr_219 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000226, 8), (register, 0x40b0, 8), (const, 0... | — | — |
| stmt_220 | StmtNode | branch | 0x670dc8 | 110 |
| expr_221 | ExprNode | None (ram, 0x670ecc, 1) | — | — |
| stmt_222 | StmtNode | store | 0x670dd0 | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x10000086, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x670dd0 | 112 |
| expr_225 | ExprNode | (unique, 0x10000086, 8) (const, 0x0, 8), (const, 0x671064, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x670dd0 | 113 |
| expr_227 | ExprNode | (unique, 0x10000246, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x670dd0 | 114 |
| expr_229 | ExprNode | (unique, 0x1000024e, 8) (unique, 0x10000246, 8), (const, 0x8, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x670dd0 | 115 |
| expr_231 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000024e, 8), (register, 0x40b0, 8), (const, 0... | — | — |
| stmt_232 | StmtNode | branch | 0x670dd4 | 116 |
| expr_233 | ExprNode | None (ram, 0x670ecc, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x670dd8 | 117 |
| expr_235 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x6bf00, 4), (const, 0x1, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x670ddc | 118 |
| expr_237 | ExprNode | (register, 0x108, 1) (unique, 0x4fd00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_238 | StmtNode | branch | 0x670de0 | 119 |
| expr_239 | ExprNode | None (ram, 0x670e14, 1), (register, 0x108, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x670de4 | 120 |
| expr_241 | ExprNode | (register, 0x108, 1) (unique, 0x6bf00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_242 | StmtNode | branch | 0x670de8 | 121 |
| expr_243 | ExprNode | None (ram, 0x670e14, 1), (register, 0x108, 1) | — | — |
| stmt_244 | StmtNode | branch | 0x670dec | 122 |
| expr_245 | ExprNode | None (ram, 0x670e04, 1), (unique, 0x10000066, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x670dec | 123 |
| expr_247 | ExprNode | (unique, 0x10000066, 1) (unique, 0x10000065, 1) | — | — |
| stmt_248 | StmtNode | load | 0x670df0 | 124 |
| expr_249 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x670df0 | 125 |
| expr_251 | ExprNode | (unique, 0xc000, 8) (register, 0x40e0, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x670dfc | 126 |
| expr_253 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x671074, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x670e00 | 127 |
| expr_255 | ExprNode | (unique, 0x1d00, 1) (unique, 0x100003fe, 4), (const, 0x3, 4) | — | — |
| stmt_256 | StmtNode | branch | 0x670e00 | 128 |
| expr_257 | ExprNode | None (ram, 0x670e08, 1), (unique, 0x1d00, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x670e00 | 129 |
| expr_259 | ExprNode | (unique, 0x100003ba, 8) (unique, 0x23700, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x670e00 | 130 |
| expr_261 | ExprNode | (unique, 0x100003fe, 4) (unique, 0x48f00, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x670e04 | 131 |
| expr_263 | ExprNode | (unique, 0x100003c2, 8) (unique, 0x23700, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x670e08 | 132 |
| expr_265 | ExprNode | (register, 0x4040, 8) (unique, 0x100003ba, 8), (unique, 0x100003c2, 8) | — | — |
| stmt_266 | StmtNode | store | 0x670e0c | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4040, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x670e0c | 134 |
| expr_269 | ExprNode | (unique, 0x10000276, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x670e0c | 135 |
| expr_271 | ExprNode | (unique, 0x1000027e, 8) (unique, 0x10000276, 8), (const, 0x8, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x670e0c | 136 |
| expr_273 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000027e, 8), (register, 0x40b0, 8), (const, 0... | — | — |
| stmt_274 | StmtNode | branch | 0x670e10 | 137 |
| expr_275 | ExprNode | None (ram, 0x670e9c, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x670e14 | 138 |
| expr_277 | ExprNode | (register, 0x108, 1) (unique, 0x4fd00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_278 | StmtNode | branch | 0x670e18 | 139 |
| expr_279 | ExprNode | None (ram, 0x670e54, 1), (register, 0x108, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x670e1c | 140 |
| expr_281 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x6bf00, 4), (const, 0x1, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x670e20 | 141 |
| expr_283 | ExprNode | (register, 0x108, 1) (unique, 0x4fd00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_284 | StmtNode | branch | 0x670e24 | 142 |
| expr_285 | ExprNode | None (ram, 0x670e54, 1), (register, 0x108, 1) | — | — |
| stmt_286 | StmtNode | branch | 0x670e28 | 143 |
| expr_287 | ExprNode | None (ram, 0x670e8c, 1), (unique, 0x10000065, 1) | — | — |
| stmt_288 | StmtNode | load | 0x670e2c | 144 |
| expr_289 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x670e2c | 145 |
| expr_291 | ExprNode | (unique, 0xc000, 8) (register, 0x40e0, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x670e30 | 146 |
| expr_293 | ExprNode | (register, 0x105, 1) (const, 0x2, 4), (unique, 0x100003fa, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x670e30 | 147 |
| expr_295 | ExprNode | (unique, 0x100003fa, 4) (unique, 0x48f00, 4) | — | — |
| stmt_296 | StmtNode | branch | 0x670e34 | 148 |
| expr_297 | ExprNode | None (ram, 0x670e8c, 1), (register, 0x105, 1) | — | — |
| stmt_298 | StmtNode | store | 0x670e44 | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x10000096, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x670e44 | 150 |
| expr_301 | ExprNode | (unique, 0x10000096, 8) (const, 0x0, 8), (const, 0x67134c, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x670e44 | 151 |
| expr_303 | ExprNode | (unique, 0x100002a6, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x670e44 | 152 |
| expr_305 | ExprNode | (unique, 0x100002ae, 8) (unique, 0x100002a6, 8), (const, 0x8, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x670e44 | 153 |
| expr_307 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100002ae, 8), (register, 0x40b0, 8), (const, 0... | — | — |
| stmt_308 | StmtNode | store | 0x670e4c | 154 |
| expr_309 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x670e4c | 155 |
| expr_311 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_312 | StmtNode | branch | 0x670e50 | 156 |
| expr_313 | ExprNode | None (ram, 0x670e9c, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x670e54 | 157 |
| expr_315 | ExprNode | (unique, 0x6bf00, 4) (const, 0x0, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x670e54 | 158 |
| expr_317 | ExprNode | (unique, 0x6c000, 1) (unique, 0x6bf00, 4), (const, 0x0, 4) | — | — |
| stmt_318 | StmtNode | branch | 0x670e54 | 159 |
| expr_319 | ExprNode | None (const, 0x2, 1), (unique, 0x6c000, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x670e54 | 160 |
| expr_321 | ExprNode | (unique, 0x6bf00, 4) (unique, 0x48f00, 4), (unique, 0x6bf00, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x670e54 | 161 |
| expr_323 | ExprNode | (unique, 0x6bf00, 4) (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x670e58 | 162 |
| expr_325 | ExprNode | (unique, 0x55500, 4) (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x670e5c | 163 |
| expr_327 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (unique, 0x55500, 4) | — | — |
| stmt_328 | StmtNode | branch | 0x670e5c | 164 |
| expr_329 | ExprNode | None (ram, 0x670e6c, 1), (unique, 0x31300, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x670e60 | 165 |
| expr_331 | ExprNode | (unique, 0x6bf00, 4) (const, 0x0, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x670e60 | 166 |
| expr_333 | ExprNode | (unique, 0x6c000, 1) (unique, 0x6bf00, 4), (const, 0x0, 4) | — | — |
| stmt_334 | StmtNode | branch | 0x670e60 | 167 |
| expr_335 | ExprNode | None (const, 0x2, 1), (unique, 0x6c000, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x670e60 | 168 |
| expr_337 | ExprNode | (unique, 0x6bf00, 4) (unique, 0x48f00, 4), (unique, 0x6bf00, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x670e60 | 169 |
| expr_339 | ExprNode | (unique, 0x6bf00, 4) (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x670e64 | 170 |
| expr_341 | ExprNode | (unique, 0x55500, 4) (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x670e68 | 171 |
| expr_343 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (unique, 0x55500, 4) | — | — |
| stmt_344 | StmtNode | branch | 0x670e68 | 172 |
| expr_345 | ExprNode | None (ram, 0x670d5c, 1), (unique, 0x31500, 1) | — | — |
| stmt_346 | StmtNode | load | 0x670e6c | 173 |
| expr_347 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002c6, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x670e6c | 174 |
| expr_349 | ExprNode | (unique, 0x100002c6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | store | 0x670e78 | 175 |
| expr_351 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x26, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x670e78 | 176 |
| expr_353 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_354 | StmtNode | load | 0x670e7c | 177 |
| expr_355 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002ce, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x670e7c | 178 |
| expr_357 | ExprNode | (unique, 0x100002ce, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | load | 0x670e80 | 179 |
| expr_359 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100003a2, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x670e80 | 180 |
| expr_361 | ExprNode | (unique, 0x100003a2, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | call | 0x670e84 | 181 |
| expr_363 | ExprNode | None (register, 0x4040, 8), (unique, 0x100003f2, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x670e84 | 182 |
| expr_365 | ExprNode | (unique, 0x100003f2, 8) (register, 0x4000, 8) | — | — |
| stmt_366 | StmtNode | branch | 0x670e88 | 183 |
| expr_367 | ExprNode | None (ram, 0x670e9c, 1) | — | — |
| stmt_368 | StmtNode | store | 0x670e98 | 184 |
| expr_369 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x1000009e, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x670e98 | 185 |
| expr_371 | ExprNode | (unique, 0x1000009e, 8) (const, 0x0, 8), (const, 0x67157c, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x670e98 | 186 |
| expr_373 | ExprNode | (unique, 0x100002e6, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x670e98 | 187 |
| expr_375 | ExprNode | (unique, 0x100002ee, 8) (unique, 0x100002e6, 8), (const, 0x8, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x670e98 | 188 |
| expr_377 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100002ee, 8), (register, 0x40b0, 8), (const, 0... | — | — |
| stmt_378 | StmtNode | load | 0x670e9c | 189 |
| expr_379 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x670e9c | 190 |
| expr_381 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_382 | StmtNode | load | 0x670ea0 | 191 |
| expr_383 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x670ea0 | 192 |
| expr_385 | ExprNode | (register, 0x4000, 8) (unique, 0x48f00, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x670ea0 | 193 |
| expr_387 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_388 | StmtNode | load | 0x670ea4 | 194 |
| expr_389 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x670ea4 | 195 |
| expr_391 | ExprNode | (register, 0x4008, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x670ea4 | 196 |
| expr_393 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_394 | StmtNode | load | 0x670ea8 | 197 |
| expr_395 | ExprNode | (register, 0x40d0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x670ea8 | 198 |
| expr_397 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_398 | StmtNode | call | 0x670eac | 199 |
| expr_399 | ExprNode | (register, 0x4000, 8) (ram, 0x329360, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_400 | StmtNode | load | 0x670eb0 | 200 |
| expr_401 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x670eb0 | 201 |
| expr_403 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x17c, 8) | — | — |
| stmt_404 | StmtNode | call | 0x670ec0 | 202 |
| expr_405 | ExprNode | (register, 0x4000, 8) (register, 0x40d0, 8), (unique, 0x10000402, 8), (const,... | — | — |
| stmt_406 | StmtNode | assignment | 0x670ec0 | 203 |
| expr_407 | ExprNode | (unique, 0x10000072, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x670ec0 | 204 |
| expr_409 | ExprNode | (unique, 0x10000402, 8) (register, 0x4000, 8) | — | — |
| stmt_410 | StmtNode | store | 0x670ec8 | 205 |
| expr_411 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x1000040a, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x670ec8 | 206 |
| expr_413 | ExprNode | (unique, 0x10000336, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x670ec8 | 207 |
| expr_415 | ExprNode | (unique, 0x1000033e, 8) (unique, 0x10000336, 8), (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x670ec8 | 208 |
| expr_417 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000033e, 8), (register, 0x40b0, 8), (const, 0... | — | — |
| stmt_418 | StmtNode | assignment | 0x670ec8 | 209 |
| expr_419 | ExprNode | (unique, 0x1000040a, 8) (register, 0x4000, 8) | — | — |
| stmt_420 | StmtNode | load | 0x670ecc | 210 |
| expr_421 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x670ecc | 211 |
| expr_423 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x670ecc | 212 |
| expr_425 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x670ed0 | 213 |
| expr_427 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x670ed4 | 214 |
| expr_429 | ExprNode | (unique, 0x23700, 8) (register, 0x40e0, 8), (const, 0x18, 8), (const, 0x4, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x670edc | 215 |
| expr_431 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_432 | StmtNode | branch | 0x670edc | 216 |
| expr_433 | ExprNode | None (ram, 0x670d7c, 1), (unique, 0x2400, 1) | — | — |
| stmt_434 | StmtNode | return | 0x670ef8 | 217 |
| expr_435 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x670cb0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x670cb0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x670cbc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000b6, 8) | exact |
| 3 | 0x670cbc | (unique, 0x100000b6, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000b6, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 4 | 0x670cc0 | (register, 0x4000, 8) = (register, 0x4040, 8)((unique, 0x100003ca, 8), (const, 0x1, 4), (const, 0x78, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (unique, 0x100003ca, 8), (const, 0x1, 4), (c... | inferred |
| 5 | 0x670cc0 | (unique, 0x100003ca, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003ca, 8) | (register, 0x4000, 8) | inferred |
| 6 | 0x670cd8 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 7 | 0x670cd8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x240, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x240, 8) | inferred |
| 8 | 0x670cdc | *((unique, 0x100000c6, 8)) = (unique, 0x10000076, 8) |  | (const, 0x1b1, 4), (unique, 0x100000c6, 8), (unique, 0x10000076, 8) | exact |
| 9 | 0x670cdc | *((unique, 0x74100, 8)) = (unique, 0x1000007e, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x1000007e, 8) | exact |
| 10 | 0x670cdc | (unique, 0x10000076, 8) = ptrsub((const, 0x0, 8), (const, 0x670efc, 8)) | (unique, 0x10000076, 8) | (const, 0x0, 8), (const, 0x670efc, 8) | inferred |
| 11 | 0x670cdc | (unique, 0x1000007e, 8) = ptrsub((const, 0x0, 8), (const, 0x670f14, 8)) | (unique, 0x1000007e, 8) | (const, 0x0, 8), (const, 0x670f14, 8) | inferred |
| 12 | 0x670cdc | (unique, 0x100000c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x670cdc | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 14 | 0x670ce0 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 15 | 0x670ce0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 16 | 0x670ce4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 17 | 0x670ce4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x16a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x16a, 8) | inferred |
| 18 | 0x670ce8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 19 | 0x670ce8 | if ((unique, 0x31500, 1)) goto (ram, 0x670d08, 1) |  | (ram, 0x670d08, 1), (unique, 0x31500, 1) | inferred |
| 20 | 0x670cec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000e6, 8) | exact |
| 21 | 0x670cec | (unique, 0x100000e6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x670cf8 | *((unique, 0xc000, 8)) = (const, 0x19, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x19, 4) | exact |
| 23 | 0x670cf8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 24 | 0x670cfc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000ee, 8) | exact |
| 25 | 0x670cfc | (unique, 0x100000ee, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ee, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x670d00 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000036a, 8) | exact |
| 27 | 0x670d00 | (unique, 0x1000036a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000036a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 28 | 0x670d04 | (register, 0x4040, 8)((unique, 0x100003d2, 8)) |  | (register, 0x4040, 8), (unique, 0x100003d2, 8) | inferred |
| 29 | 0x670d04 | (unique, 0x100003d2, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003d2, 8) | (register, 0x4000, 8) | inferred |
| 30 | 0x670d08 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 31 | 0x670d08 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 32 | 0x670d0c | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 33 | 0x670d0c | if ((unique, 0x31500, 1)) goto (ram, 0x670d20, 1) |  | (ram, 0x670d20, 1), (unique, 0x31500, 1) | inferred |
| 34 | 0x670d10 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 35 | 0x670d10 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x180, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x180, 8) | inferred |
| 36 | 0x670d18 | (unique, 0x5a00, 1) = int_sless((const, 0x1, 4), (unique, 0x48f00, 4)) | (unique, 0x5a00, 1) | (const, 0x1, 4), (unique, 0x48f00, 4) | inferred |
| 37 | 0x670d1c | branch((ram, 0x670d24, 1)) |  | (ram, 0x670d24, 1) | inferred |
| 38 | 0x670d20 | (unique, 0x10000068, 1) = copy((const, 0x0, 1)) | (unique, 0x10000068, 1) | (const, 0x0, 1) | inferred |
| 39 | 0x670d24 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 40 | 0x670d24 | (unique, 0x10000065, 1) = phi((unique, 0x5a00, 1), (unique, 0x10000068, 1)) | (unique, 0x10000065, 1) | (unique, 0x5a00, 1), (unique, 0x10000068, 1) | inferred |
| 41 | 0x670d24 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 42 | 0x670d2c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 43 | 0x670d2c | if ((unique, 0x2400, 1)) goto (ram, 0x670ee0, 1) |  | (ram, 0x670ee0, 1), (unique, 0x2400, 1) | inferred |
| 44 | 0x670d30 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 45 | 0x670d30 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x120, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x120, 8) | inferred |
| 46 | 0x670d40 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 47 | 0x670d50 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x67124c, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x67124c, 8) | inferred |
| 48 | 0x670d54 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 49 | 0x670d58 | branch((ram, 0x670d7c, 1)) |  | (ram, 0x670d7c, 1) | inferred |
| 50 | 0x670d64 | (unique, 0x10000176, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x10000176, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 51 | 0x670d64 | (unique, 0x1000017e, 8) = ptrsub((unique, 0x10000176, 8), (const, 0x14, 8)) | (unique, 0x1000017e, 8) | (unique, 0x10000176, 8), (const, 0x14, 8) | inferred |
| 52 | 0x670d64 | (unique, 0x24100, 8) = ptradd((unique, 0x1000017e, 8), (register, 0x40b0, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x1000017e, 8), (register, 0x40b0, 8), (const, 0x1, 8) | inferred |
| 53 | 0x670d6c | *((unique, 0xcb00, 8)) = (unique, 0x100000a6, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x100000a6, 8) | exact |
| 54 | 0x670d6c | (unique, 0x100000a6, 8) = ptrsub((const, 0x0, 8), (const, 0x6716d4, 8)) | (unique, 0x100000a6, 8) | (const, 0x0, 8), (const, 0x6716d4, 8) | inferred |
| 55 | 0x670d6c | (unique, 0x10000196, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000196, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 56 | 0x670d6c | (unique, 0x1000019e, 8) = ptrsub((unique, 0x10000196, 8), (const, 0x8, 8)) | (unique, 0x1000019e, 8) | (unique, 0x10000196, 8), (const, 0x8, 8) | inferred |
| 57 | 0x670d6c | (unique, 0xcb00, 8) = ptradd((unique, 0x1000019e, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000019e, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 58 | 0x670d70 | (unique, 0xcb00, 8) = ptradd((unique, 0x24100, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (unique, 0x24100, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8) | inferred |
| 59 | 0x670d70 | *((unique, 0xcb00, 8)) = (unique, 0x74e00, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1) | exact |
| 60 | 0x670d70 | (unique, 0x74e00, 1) = subpiece((unique, 0x6bf00, 4), (const, 0x0, 4)) | (unique, 0x74e00, 1) | (unique, 0x6bf00, 4), (const, 0x0, 4) | inferred |
| 61 | 0x670d74 | *((unique, 0x24100, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x74700, 1) | exact |
| 62 | 0x670d74 | (unique, 0x74700, 1) = subpiece((unique, 0x6bf00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x6bf00, 4), (const, 0x0, 4) | inferred |
| 63 | 0x670d78 | branch((ram, 0x670e9c, 1)) |  | (ram, 0x670e9c, 1) | inferred |
| 64 | 0x670d7c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40e0, 8) | exact |
| 65 | 0x670d7c | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 66 | 0x670d7c | (register, 0x40e0, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40e0, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 67 | 0x670d80 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 68 | 0x670d80 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 69 | 0x670d80 | (unique, 0xef00, 8) = ptradd((register, 0x40e0, 8), (const, 0xfffffffffffffff9, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x40e0, 8), (const, 0xfffffffffffffff9, 8), (const, 0x4, 8) | inferred |
| 70 | 0x670d80 | (unique, 0x47f00, 8) = ptradd((register, 0x40e0, 8), (const, 0xfffffffffffffffa, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (register, 0x40e0, 8), (const, 0xfffffffffffffffa, 8), (const, 0x4, 8) | inferred |
| 71 | 0x670d84 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 72 | 0x670d84 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x180, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x180, 8) | inferred |
| 73 | 0x670d88 | (unique, 0x8800, 8) = int_mult((register, 0x40b0, 8), (const, 0x4, 8)) | (unique, 0x8800, 8) | (register, 0x40b0, 8), (const, 0x4, 8) | inferred |
| 74 | 0x670d8c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 75 | 0x670d8c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 76 | 0x670d90 | (unique, 0x55e00, 4) = int_mult((unique, 0x48000, 4), (unique, 0x48f00, 4)) | (unique, 0x55e00, 4) | (unique, 0x48000, 4), (unique, 0x48f00, 4) | inferred |
| 77 | 0x670d94 | (unique, 0x6bf00, 4) = copy((const, 0x0, 4)) | (unique, 0x6bf00, 4) | (const, 0x0, 4) | inferred |
| 78 | 0x670d94 | (unique, 0x6c000, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x6c000, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 79 | 0x670d94 | if ((unique, 0x6c000, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x6c000, 1) | inferred |
| 80 | 0x670d94 | (unique, 0x6bf00, 4) = int_sdiv((unique, 0x55e00, 4), (unique, 0x48f00, 4)) | (unique, 0x6bf00, 4) | (unique, 0x55e00, 4), (unique, 0x48f00, 4) | inferred |
| 81 | 0x670d94 | (unique, 0x6bf00, 4) = phi((unique, 0x6bf00, 4), (unique, 0x6bf00, 4)) | (unique, 0x6bf00, 4) | (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | inferred |
| 82 | 0x670d98 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 83 | 0x670d98 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x17c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x17c, 8) | inferred |
| 84 | 0x670d9c | *((unique, 0xcb00, 8)) = (unique, 0x6bf00, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x6bf00, 4) | exact |
| 85 | 0x670d9c | (unique, 0x100001e6, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x100001e6, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 86 | 0x670d9c | (unique, 0x100001ee, 8) = ptrsub((unique, 0x100001e6, 8), (const, 0x0, 8)) | (unique, 0x100001ee, 8) | (unique, 0x100001e6, 8), (const, 0x0, 8) | inferred |
| 87 | 0x670d9c | (unique, 0x100003e2, 8) = (unique, 0x100003da, 8) + (unique, 0x8800, 8) | (unique, 0x100003e2, 8) | (unique, 0x100003da, 8), (unique, 0x8800, 8) | exact |
| 88 | 0x670d9c | (unique, 0x100003da, 8) = cast((unique, 0x100001ee, 8)) | (unique, 0x100003da, 8) | (unique, 0x100001ee, 8) | inferred |
| 89 | 0x670d9c | (unique, 0xcb00, 8) = cast((unique, 0x100003e2, 8)) | (unique, 0xcb00, 8) | (unique, 0x100003e2, 8) | inferred |
| 90 | 0x670da0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100003ea, 8) | exact |
| 91 | 0x670da0 | (unique, 0xbc00, 8) = ptradd((register, 0x40e0, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (register, 0x40e0, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 92 | 0x670da0 | (unique, 0x100003ea, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100003ea, 8) | (unique, 0xbc00, 8) | inferred |
| 93 | 0x670da4 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 94 | 0x670da4 | if ((unique, 0x31500, 1)) goto (ram, 0x670dcc, 1) |  | (ram, 0x670dcc, 1), (unique, 0x31500, 1) | inferred |
| 95 | 0x670da8 | (unique, 0x55e00, 4) = int_mult((unique, 0x48f00, 4), (unique, 0x47c00, 4)) | (unique, 0x55e00, 4) | (unique, 0x48f00, 4), (unique, 0x47c00, 4) | inferred |
| 96 | 0x670dac | (unique, 0x6bf00, 4) = copy((const, 0x0, 4)) | (unique, 0x6bf00, 4) | (const, 0x0, 4) | inferred |
| 97 | 0x670dac | (unique, 0x6c000, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x6c000, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 98 | 0x670dac | if ((unique, 0x6c000, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x6c000, 1) | inferred |
| 99 | 0x670dac | (unique, 0x6bf00, 4) = int_sdiv((unique, 0x55e00, 4), (unique, 0x48f00, 4)) | (unique, 0x6bf00, 4) | (unique, 0x55e00, 4), (unique, 0x48f00, 4) | inferred |
| 100 | 0x670dac | (unique, 0x6bf00, 4) = phi((unique, 0x6bf00, 4), (unique, 0x6bf00, 4)) | (unique, 0x6bf00, 4) | (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | inferred |
| 101 | 0x670db0 | (register, 0x108, 1) = int_equal((unique, 0x6bf00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x6bf00, 4), (unique, 0x48f00, 4) | inferred |
| 102 | 0x670db4 | if ((register, 0x108, 1)) goto (ram, 0x670dd8, 1) |  | (ram, 0x670dd8, 1), (register, 0x108, 1) | inferred |
| 103 | 0x670db8 | (register, 0x108, 1) = int_equal((unique, 0x6bf00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x6bf00, 4), (unique, 0x48f00, 4) | inferred |
| 104 | 0x670dbc | if ((register, 0x108, 1)) goto (ram, 0x670dd8, 1) |  | (ram, 0x670dd8, 1), (register, 0x108, 1) | inferred |
| 105 | 0x670dc4 | *((unique, 0xcb00, 8)) = (unique, 0x1000008e, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x1000008e, 8) | exact |
| 106 | 0x670dc4 | (unique, 0x1000008e, 8) = ptrsub((const, 0x0, 8), (const, 0x67106c, 8)) | (unique, 0x1000008e, 8) | (const, 0x0, 8), (const, 0x67106c, 8) | inferred |
| 107 | 0x670dc4 | (unique, 0x1000021e, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000021e, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 108 | 0x670dc4 | (unique, 0x10000226, 8) = ptrsub((unique, 0x1000021e, 8), (const, 0x8, 8)) | (unique, 0x10000226, 8) | (unique, 0x1000021e, 8), (const, 0x8, 8) | inferred |
| 109 | 0x670dc4 | (unique, 0xcb00, 8) = ptradd((unique, 0x10000226, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000226, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 110 | 0x670dc8 | branch((ram, 0x670ecc, 1)) |  | (ram, 0x670ecc, 1) | inferred |
| 111 | 0x670dd0 | *((unique, 0xcb00, 8)) = (unique, 0x10000086, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x10000086, 8) | exact |
| 112 | 0x670dd0 | (unique, 0x10000086, 8) = ptrsub((const, 0x0, 8), (const, 0x671064, 8)) | (unique, 0x10000086, 8) | (const, 0x0, 8), (const, 0x671064, 8) | inferred |
| 113 | 0x670dd0 | (unique, 0x10000246, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000246, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 114 | 0x670dd0 | (unique, 0x1000024e, 8) = ptrsub((unique, 0x10000246, 8), (const, 0x8, 8)) | (unique, 0x1000024e, 8) | (unique, 0x10000246, 8), (const, 0x8, 8) | inferred |
| 115 | 0x670dd0 | (unique, 0xcb00, 8) = ptradd((unique, 0x1000024e, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000024e, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 116 | 0x670dd4 | branch((ram, 0x670ecc, 1)) |  | (ram, 0x670ecc, 1) | inferred |
| 117 | 0x670dd8 | (unique, 0x4fd00, 4) = int_left((unique, 0x6bf00, 4), (const, 0x1, 4)) | (unique, 0x4fd00, 4) | (unique, 0x6bf00, 4), (const, 0x1, 4) | inferred |
| 118 | 0x670ddc | (register, 0x108, 1) = int_equal((unique, 0x4fd00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x4fd00, 4), (unique, 0x48f00, 4) | inferred |
| 119 | 0x670de0 | if ((register, 0x108, 1)) goto (ram, 0x670e14, 1) |  | (ram, 0x670e14, 1), (register, 0x108, 1) | inferred |
| 120 | 0x670de4 | (register, 0x108, 1) = int_equal((unique, 0x6bf00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x6bf00, 4), (unique, 0x48f00, 4) | inferred |
| 121 | 0x670de8 | if ((register, 0x108, 1)) goto (ram, 0x670e14, 1) |  | (ram, 0x670e14, 1), (register, 0x108, 1) | inferred |
| 122 | 0x670dec | if ((unique, 0x10000066, 1)) goto (ram, 0x670e04, 1) |  | (ram, 0x670e04, 1), (unique, 0x10000066, 1) | inferred |
| 123 | 0x670dec | (unique, 0x10000066, 1) = bool_negate((unique, 0x10000065, 1)) | (unique, 0x10000066, 1) | (unique, 0x10000065, 1) | inferred |
| 124 | 0x670df0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 125 | 0x670df0 | (unique, 0xc000, 8) = ptradd((register, 0x40e0, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x40e0, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 126 | 0x670dfc | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x671074, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x671074, 8) | inferred |
| 127 | 0x670e00 | (unique, 0x1d00, 1) = int_less((unique, 0x100003fe, 4), (const, 0x3, 4)) | (unique, 0x1d00, 1) | (unique, 0x100003fe, 4), (const, 0x3, 4) | inferred |
| 128 | 0x670e00 | if ((unique, 0x1d00, 1)) goto (ram, 0x670e08, 1) |  | (ram, 0x670e08, 1), (unique, 0x1d00, 1) | inferred |
| 129 | 0x670e00 | (unique, 0x100003ba, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100003ba, 8) | (unique, 0x23700, 8) | inferred |
| 130 | 0x670e00 | (unique, 0x100003fe, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100003fe, 4) | (unique, 0x48f00, 4) | inferred |
| 131 | 0x670e04 | (unique, 0x100003c2, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100003c2, 8) | (unique, 0x23700, 8) | inferred |
| 132 | 0x670e08 | (register, 0x4040, 8) = phi((unique, 0x100003ba, 8), (unique, 0x100003c2, 8)) | (register, 0x4040, 8) | (unique, 0x100003ba, 8), (unique, 0x100003c2, 8) | inferred |
| 133 | 0x670e0c | *((unique, 0xcb00, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4040, 8) | exact |
| 134 | 0x670e0c | (unique, 0x10000276, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000276, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 135 | 0x670e0c | (unique, 0x1000027e, 8) = ptrsub((unique, 0x10000276, 8), (const, 0x8, 8)) | (unique, 0x1000027e, 8) | (unique, 0x10000276, 8), (const, 0x8, 8) | inferred |
| 136 | 0x670e0c | (unique, 0xcb00, 8) = ptradd((unique, 0x1000027e, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000027e, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 137 | 0x670e10 | branch((ram, 0x670e9c, 1)) |  | (ram, 0x670e9c, 1) | inferred |
| 138 | 0x670e14 | (register, 0x108, 1) = int_equal((unique, 0x4fd00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x4fd00, 4), (unique, 0x48f00, 4) | inferred |
| 139 | 0x670e18 | if ((register, 0x108, 1)) goto (ram, 0x670e54, 1) |  | (ram, 0x670e54, 1), (register, 0x108, 1) | inferred |
| 140 | 0x670e1c | (unique, 0x4fd00, 4) = int_left((unique, 0x6bf00, 4), (const, 0x1, 4)) | (unique, 0x4fd00, 4) | (unique, 0x6bf00, 4), (const, 0x1, 4) | inferred |
| 141 | 0x670e20 | (register, 0x108, 1) = int_equal((unique, 0x4fd00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x4fd00, 4), (unique, 0x48f00, 4) | inferred |
| 142 | 0x670e24 | if ((register, 0x108, 1)) goto (ram, 0x670e54, 1) |  | (ram, 0x670e54, 1), (register, 0x108, 1) | inferred |
| 143 | 0x670e28 | if ((unique, 0x10000065, 1)) goto (ram, 0x670e8c, 1) |  | (ram, 0x670e8c, 1), (unique, 0x10000065, 1) | inferred |
| 144 | 0x670e2c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 145 | 0x670e2c | (unique, 0xc000, 8) = ptradd((register, 0x40e0, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x40e0, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 146 | 0x670e30 | (register, 0x105, 1) = int_less((const, 0x2, 4), (unique, 0x100003fa, 4)) | (register, 0x105, 1) | (const, 0x2, 4), (unique, 0x100003fa, 4) | inferred |
| 147 | 0x670e30 | (unique, 0x100003fa, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100003fa, 4) | (unique, 0x48f00, 4) | inferred |
| 148 | 0x670e34 | if ((register, 0x105, 1)) goto (ram, 0x670e8c, 1) |  | (ram, 0x670e8c, 1), (register, 0x105, 1) | inferred |
| 149 | 0x670e44 | *((unique, 0xcb00, 8)) = (unique, 0x10000096, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x10000096, 8) | exact |
| 150 | 0x670e44 | (unique, 0x10000096, 8) = ptrsub((const, 0x0, 8), (const, 0x67134c, 8)) | (unique, 0x10000096, 8) | (const, 0x0, 8), (const, 0x67134c, 8) | inferred |
| 151 | 0x670e44 | (unique, 0x100002a6, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100002a6, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 152 | 0x670e44 | (unique, 0x100002ae, 8) = ptrsub((unique, 0x100002a6, 8), (const, 0x8, 8)) | (unique, 0x100002ae, 8) | (unique, 0x100002a6, 8), (const, 0x8, 8) | inferred |
| 153 | 0x670e44 | (unique, 0xcb00, 8) = ptradd((unique, 0x100002ae, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x100002ae, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 154 | 0x670e4c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 155 | 0x670e4c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 156 | 0x670e50 | branch((ram, 0x670e9c, 1)) |  | (ram, 0x670e9c, 1) | inferred |
| 157 | 0x670e54 | (unique, 0x6bf00, 4) = copy((const, 0x0, 4)) | (unique, 0x6bf00, 4) | (const, 0x0, 4) | inferred |
| 158 | 0x670e54 | (unique, 0x6c000, 1) = int_notequal((unique, 0x6bf00, 4), (const, 0x0, 4)) | (unique, 0x6c000, 1) | (unique, 0x6bf00, 4), (const, 0x0, 4) | inferred |
| 159 | 0x670e54 | if ((unique, 0x6c000, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x6c000, 1) | inferred |
| 160 | 0x670e54 | (unique, 0x6bf00, 4) = int_sdiv((unique, 0x48f00, 4), (unique, 0x6bf00, 4)) | (unique, 0x6bf00, 4) | (unique, 0x48f00, 4), (unique, 0x6bf00, 4) | inferred |
| 161 | 0x670e54 | (unique, 0x6bf00, 4) = phi((unique, 0x6bf00, 4), (unique, 0x6bf00, 4)) | (unique, 0x6bf00, 4) | (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | inferred |
| 162 | 0x670e58 | (unique, 0x55500, 4) = int_mult((unique, 0x6bf00, 4), (unique, 0x6bf00, 4)) | (unique, 0x55500, 4) | (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | inferred |
| 163 | 0x670e5c | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (unique, 0x55500, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (unique, 0x55500, 4) | inferred |
| 164 | 0x670e5c | if ((unique, 0x31300, 1)) goto (ram, 0x670e6c, 1) |  | (ram, 0x670e6c, 1), (unique, 0x31300, 1) | inferred |
| 165 | 0x670e60 | (unique, 0x6bf00, 4) = copy((const, 0x0, 4)) | (unique, 0x6bf00, 4) | (const, 0x0, 4) | inferred |
| 166 | 0x670e60 | (unique, 0x6c000, 1) = int_notequal((unique, 0x6bf00, 4), (const, 0x0, 4)) | (unique, 0x6c000, 1) | (unique, 0x6bf00, 4), (const, 0x0, 4) | inferred |
| 167 | 0x670e60 | if ((unique, 0x6c000, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x6c000, 1) | inferred |
| 168 | 0x670e60 | (unique, 0x6bf00, 4) = int_sdiv((unique, 0x48f00, 4), (unique, 0x6bf00, 4)) | (unique, 0x6bf00, 4) | (unique, 0x48f00, 4), (unique, 0x6bf00, 4) | inferred |
| 169 | 0x670e60 | (unique, 0x6bf00, 4) = phi((unique, 0x6bf00, 4), (unique, 0x6bf00, 4)) | (unique, 0x6bf00, 4) | (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | inferred |
| 170 | 0x670e64 | (unique, 0x55500, 4) = int_mult((unique, 0x6bf00, 4), (unique, 0x6bf00, 4)) | (unique, 0x55500, 4) | (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | inferred |
| 171 | 0x670e68 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (unique, 0x55500, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (unique, 0x55500, 4) | inferred |
| 172 | 0x670e68 | if ((unique, 0x31500, 1)) goto (ram, 0x670d5c, 1) |  | (ram, 0x670d5c, 1), (unique, 0x31500, 1) | inferred |
| 173 | 0x670e6c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002c6, 8) | exact |
| 174 | 0x670e6c | (unique, 0x100002c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002c6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 175 | 0x670e78 | *((unique, 0xc000, 8)) = (const, 0x26, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x26, 4) | exact |
| 176 | 0x670e78 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 177 | 0x670e7c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002ce, 8) | exact |
| 178 | 0x670e7c | (unique, 0x100002ce, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002ce, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 179 | 0x670e80 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100003a2, 8) | exact |
| 180 | 0x670e80 | (unique, 0x100003a2, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003a2, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 181 | 0x670e84 | (register, 0x4040, 8)((unique, 0x100003f2, 8)) |  | (register, 0x4040, 8), (unique, 0x100003f2, 8) | inferred |
| 182 | 0x670e84 | (unique, 0x100003f2, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003f2, 8) | (register, 0x4000, 8) | inferred |
| 183 | 0x670e88 | branch((ram, 0x670e9c, 1)) |  | (ram, 0x670e9c, 1) | inferred |
| 184 | 0x670e98 | *((unique, 0xcb00, 8)) = (unique, 0x1000009e, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x1000009e, 8) | exact |
| 185 | 0x670e98 | (unique, 0x1000009e, 8) = ptrsub((const, 0x0, 8), (const, 0x67157c, 8)) | (unique, 0x1000009e, 8) | (const, 0x0, 8), (const, 0x67157c, 8) | inferred |
| 186 | 0x670e98 | (unique, 0x100002e6, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100002e6, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 187 | 0x670e98 | (unique, 0x100002ee, 8) = ptrsub((unique, 0x100002e6, 8), (const, 0x8, 8)) | (unique, 0x100002ee, 8) | (unique, 0x100002e6, 8), (const, 0x8, 8) | inferred |
| 188 | 0x670e98 | (unique, 0xcb00, 8) = ptradd((unique, 0x100002ee, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x100002ee, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 189 | 0x670e9c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 190 | 0x670e9c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 191 | 0x670ea0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 192 | 0x670ea0 | (register, 0x4000, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4000, 8) | (unique, 0x48f00, 4) | inferred |
| 193 | 0x670ea0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 194 | 0x670ea4 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 195 | 0x670ea4 | (register, 0x4008, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4008, 8) | (unique, 0x4cd00, 4) | inferred |
| 196 | 0x670ea4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 197 | 0x670ea8 | (register, 0x40d0, 8) = *((const, 0x1b1, 4)) | (register, 0x40d0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 198 | 0x670ea8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 199 | 0x670eac | (register, 0x4000, 8) = (ram, 0x329360, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x329360, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 200 | 0x670eb0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 201 | 0x670eb0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x17c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x17c, 8) | inferred |
| 202 | 0x670ec0 | (register, 0x4000, 8) = (register, 0x40d0, 8)((unique, 0x10000402, 8), (const, 0x1, 4), (unique, 0x10000072, 4), (unique, 0x48f00, 4)) | (register, 0x4000, 8) | (register, 0x40d0, 8), (unique, 0x10000402, 8), (const, 0x1, 4), (u... | inferred |
| 203 | 0x670ec0 | (unique, 0x10000072, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000072, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 204 | 0x670ec0 | (unique, 0x10000402, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000402, 8) | (register, 0x4000, 8) | inferred |
| 205 | 0x670ec8 | *((unique, 0xcb00, 8)) = (unique, 0x1000040a, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x1000040a, 8) | exact |
| 206 | 0x670ec8 | (unique, 0x10000336, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000336, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 207 | 0x670ec8 | (unique, 0x1000033e, 8) = ptrsub((unique, 0x10000336, 8), (const, 0x0, 8)) | (unique, 0x1000033e, 8) | (unique, 0x10000336, 8), (const, 0x0, 8) | inferred |
| 208 | 0x670ec8 | (unique, 0xcb00, 8) = ptradd((unique, 0x1000033e, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000033e, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 209 | 0x670ec8 | (unique, 0x1000040a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000040a, 8) | (register, 0x4000, 8) | inferred |
| 210 | 0x670ecc | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 211 | 0x670ecc | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 212 | 0x670ecc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 213 | 0x670ed0 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 214 | 0x670ed4 | (unique, 0x23700, 8) = ptradd((register, 0x40e0, 8), (const, 0x18, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x40e0, 8), (const, 0x18, 8), (const, 0x4, 8) | inferred |
| 215 | 0x670edc | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 216 | 0x670edc | if ((unique, 0x2400, 1)) goto (ram, 0x670d7c, 1) |  | (ram, 0x670d7c, 1), (unique, 0x2400, 1) | inferred |
| 217 | 0x670ef8 | return  |  | (const, 0x0, 8) | inferred |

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

**Basic Blocks:** 39 | **Edges:** 59

```mermaid
flowchart TD
    BB0["Block 0\n0x670c90\n0x670ce8"]
    BB1["Block 1\n0x670cec\n0x670d04"]
    BB2["Block 2\n0x670d08\n0x670d0c"]
    BB3["Block 3\n0x670d20\n0x670d20"]
    BB4["Block 4\n0x670d10\n0x670d1c"]
    BB5["Block 5\n0x670d24\n0x670d2c"]
    BB6["Block 6\n0x670d30\n0x670d58"]
    BB7["Block 7\n0x670d7c\n0x670d94"]
    BB8["Block 8\n0x670d94\n0x670d94"]
    BB9["Block 9\n0x670d94\n0x670da4"]
    BB10["Block 10\n0x670dcc\n0x670dd4"]
    BB11["Block 11\n0x670da8\n0x670dac"]
    BB12["Block 12\n0x670dac\n0x670dac"]
    BB13["Block 13\n0x670dac\n0x670db4"]
    BB14["Block 14\n0x670db8\n0x670dbc"]
    BB15["Block 15\n0x670dd8\n0x670de0"]
    BB16["Block 16\n0x670de4\n0x670de8"]
    BB17["Block 17\n0x670e14\n0x670e18"]
    BB18["Block 18\n0x670e1c\n0x670e24"]
    BB19["Block 19\n0x670e54\n0x670e54"]
    BB20["Block 20\n0x670e54\n0x670e54"]
    BB21["Block 21\n0x670e54\n0x670e5c"]
    BB22["Block 22\n0x670e60\n0x670e60"]
    BB23["Block 23\n0x670e60\n0x670e60"]
    BB24["Block 24\n0x670e60\n0x670e68"]
    BB25["Block 25\n0x670d5c\n0x670d78"]
    BB26["Block 26\n0x670e6c\n0x670e88"]
    BB27["Block 27\n0x670e28\n0x670e28"]
    BB28["Block 28\n0x670e2c\n0x670e34"]
    BB29["Block 29\n0x670e8c\n0x670e98"]
    BB30["Block 30\n0x670e38\n0x670e50"]
    BB31["Block 31\n0x670dec\n0x670dec"]
    BB32["Block 32\n0x670df0\n0x670e00"]
    BB33["Block 33\n0x670e04\n0x670e04"]
    BB34["Block 34\n0x670e08\n0x670e10"]
    BB35["Block 35\n0x670e9c\n0x670ec8"]
    BB36["Block 36\n0x670dc0\n0x670dc8"]
    BB37["Block 37\n0x670ecc\n0x670edc"]
    BB38["Block 38\n0x670ee0\n0x670ef8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB38
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB37
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB36
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB31
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB27
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB26
    BB21 -->|"branch true"| BB24
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB35
    BB26 -->|"fallthrough"| BB35
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB30
    BB29 -->|"fallthrough"| BB35
    BB30 -->|"fallthrough"| BB35
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB33
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x670c90 | 0x670ce8 | 0 | 2 |
| 1 | 0x670cec | 0x670d04 | 1 | 1 |
| 2 | 0x670d08 | 0x670d0c | 2 | 2 |
| 3 | 0x670d20 | 0x670d20 | 1 | 1 |
| 4 | 0x670d10 | 0x670d1c | 1 | 1 |
| 5 | 0x670d24 | 0x670d2c | 2 | 2 |
| 6 | 0x670d30 | 0x670d58 | 1 | 1 |
| 7 | 0x670d7c | 0x670d94 | 2 | 2 |
| 8 | 0x670d94 | 0x670d94 | 1 | 1 |
| 9 | 0x670d94 | 0x670da4 | 2 | 2 |
| 10 | 0x670dcc | 0x670dd4 | 1 | 1 |
| 11 | 0x670da8 | 0x670dac | 1 | 2 |
| 12 | 0x670dac | 0x670dac | 1 | 1 |
| 13 | 0x670dac | 0x670db4 | 2 | 2 |
| 14 | 0x670db8 | 0x670dbc | 1 | 2 |
| 15 | 0x670dd8 | 0x670de0 | 2 | 2 |
| 16 | 0x670de4 | 0x670de8 | 1 | 2 |
| 17 | 0x670e14 | 0x670e18 | 2 | 2 |
| 18 | 0x670e1c | 0x670e24 | 1 | 2 |
| 19 | 0x670e54 | 0x670e54 | 2 | 2 |
| 20 | 0x670e54 | 0x670e54 | 1 | 1 |
| 21 | 0x670e54 | 0x670e5c | 2 | 2 |
| 22 | 0x670e60 | 0x670e60 | 1 | 2 |
| 23 | 0x670e60 | 0x670e60 | 1 | 1 |
| 24 | 0x670e60 | 0x670e68 | 2 | 2 |
| 25 | 0x670d5c | 0x670d78 | 1 | 1 |
| 26 | 0x670e6c | 0x670e88 | 2 | 1 |
| 27 | 0x670e28 | 0x670e28 | 1 | 2 |
| 28 | 0x670e2c | 0x670e34 | 1 | 2 |
| 29 | 0x670e8c | 0x670e98 | 2 | 1 |
| 30 | 0x670e38 | 0x670e50 | 1 | 1 |
| 31 | 0x670dec | 0x670dec | 1 | 2 |
| 32 | 0x670df0 | 0x670e00 | 1 | 2 |
| 33 | 0x670e04 | 0x670e04 | 2 | 1 |
| 34 | 0x670e08 | 0x670e10 | 2 | 1 |
| 35 | 0x670e9c | 0x670ec8 | 5 | 1 |
| 36 | 0x670dc0 | 0x670dc8 | 1 | 1 |
| 37 | 0x670ecc | 0x670edc | 3 | 2 |
| 38 | 0x670ee0 | 0x670ef8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 31 | **Edges:** 47

```mermaid
flowchart TD
    BB0["Block 0\n0x670c90\n0x670ceb"]
    BB1["Block 1\n0x670cec\n0x670d07"]
    BB2["Block 2\n0x670d08\n0x670d0f"]
    BB3["Block 3\n0x670d10\n0x670d1f"]
    BB4["Block 4\n0x670d20\n0x670d23"]
    BB5["Block 5\n0x670d24\n0x670d2f"]
    BB6["Block 6\n0x670d30\n0x670d5b"]
    BB7["Block 7\n0x670d5c\n0x670d7b"]
    BB8["Block 8\n0x670d7c\n0x670da7"]
    BB9["Block 9\n0x670da8\n0x670db7"]
    BB10["Block 10\n0x670db8\n0x670dbf"]
    BB11["Block 11\n0x670dc0\n0x670dcb"]
    BB12["Block 12\n0x670dcc\n0x670dd7"]
    BB13["Block 13\n0x670dd8\n0x670de3"]
    BB14["Block 14\n0x670de4\n0x670deb"]
    BB15["Block 15\n0x670dec\n0x670def"]
    BB16["Block 16\n0x670df0\n0x670e03"]
    BB17["Block 17\n0x670e04\n0x670e07"]
    BB18["Block 18\n0x670e08\n0x670e13"]
    BB19["Block 19\n0x670e14\n0x670e1b"]
    BB20["Block 20\n0x670e1c\n0x670e27"]
    BB21["Block 21\n0x670e28\n0x670e2b"]
    BB22["Block 22\n0x670e2c\n0x670e37"]
    BB23["Block 23\n0x670e38\n0x670e53"]
    BB24["Block 24\n0x670e54\n0x670e5f"]
    BB25["Block 25\n0x670e60\n0x670e6b"]
    BB26["Block 26\n0x670e6c\n0x670e8b"]
    BB27["Block 27\n0x670e8c\n0x670e9b"]
    BB28["Block 28\n0x670e9c\n0x670ecb"]
    BB29["Block 29\n0x670ecc\n0x670edf"]
    BB30["Block 30\n0x670ee0\n0x670efb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB30
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"UNCONDITIONAL JUMP"| BB28
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB29
    BB12 -->|"UNCONDITIONAL JUMP"| BB29
    BB13 -->|"CONDITIONAL JUMP"| BB19
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB19
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB28
    BB19 -->|"CONDITIONAL JUMP"| BB24
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB24
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB27
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB27
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB28
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB7
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB28
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB8
    BB29 -->|"FALL THROUGH"| BB30
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x670c90 | 0x670ceb | 23 |
| 1 | 0x670cec | 0x670d07 | 7 |
| 2 | 0x670d08 | 0x670d0f | 2 |
| 3 | 0x670d10 | 0x670d1f | 4 |
| 4 | 0x670d20 | 0x670d23 | 1 |
| 5 | 0x670d24 | 0x670d2f | 3 |
| 6 | 0x670d30 | 0x670d5b | 11 |
| 7 | 0x670d5c | 0x670d7b | 8 |
| 8 | 0x670d7c | 0x670da7 | 11 |
| 9 | 0x670da8 | 0x670db7 | 4 |
| 10 | 0x670db8 | 0x670dbf | 2 |
| 11 | 0x670dc0 | 0x670dcb | 3 |
| 12 | 0x670dcc | 0x670dd7 | 3 |
| 13 | 0x670dd8 | 0x670de3 | 3 |
| 14 | 0x670de4 | 0x670deb | 2 |
| 15 | 0x670dec | 0x670def | 1 |
| 16 | 0x670df0 | 0x670e03 | 5 |
| 17 | 0x670e04 | 0x670e07 | 1 |
| 18 | 0x670e08 | 0x670e13 | 3 |
| 19 | 0x670e14 | 0x670e1b | 2 |
| 20 | 0x670e1c | 0x670e27 | 3 |
| 21 | 0x670e28 | 0x670e2b | 1 |
| 22 | 0x670e2c | 0x670e37 | 3 |
| 23 | 0x670e38 | 0x670e53 | 7 |
| 24 | 0x670e54 | 0x670e5f | 3 |
| 25 | 0x670e60 | 0x670e6b | 3 |
| 26 | 0x670e6c | 0x670e8b | 8 |
| 27 | 0x670e8c | 0x670e9b | 4 |
| 28 | 0x670e9c | 0x670ecb | 12 |
| 29 | 0x670ecc | 0x670edf | 5 |
| 30 | 0x670ee0 | 0x670efb | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 5 | 6 |
| 9 | 10 |
| 9 | 11 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 24 | 25 |
| 18 | 27 |
| 27 | 28 |
| 27 | 29 |
| 28 | 30 |
| 16 | 31 |
| 31 | 32 |
| 31 | 33 |
| 31 | 34 |
| 14 | 36 |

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
| global_write | addr: (unique, 0x100000c6, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| call_arg | callee: (ram, 0x329360, 8) |
| call_arg | callee: (register, 0x40d0, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    jinit_upsampler["jinit_upsampler"]
    jinit_upsampler_caller["jinit_upsampler"]
    jinit_upsampler_caller --> jinit_upsampler
    None_callee[""]
    jinit_upsampler --->|"indirect"| None_callee
    None_callee[""]
    jinit_upsampler --->|"indirect"| None_callee
    None_callee[""]
    jinit_upsampler --->|"indirect"| None_callee
    jround_up_callee["jround_up"]
    jinit_upsampler -->|"call"| jround_up_callee
    None_callee[""]
    jinit_upsampler --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `jinit_upsampler` | `—` | `0x32a9f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x670cc0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x670d04` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x670e84` | Yes | No |  |
| `jround_up` | `—` | `0x329360` | `0x670eac` | No | Yes | jround_up |
| `(register, 0x40d0, 8)` | `—` | `(register, 0x40d0, 8)` | `0x670ec0` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9465a8` | — | — | DATA | No | Yes |
| `0x32a9fc` | jinit_upsampler | — | COMPUTED_CALL | Yes | Yes |
| `0x87bc18` | — | — | INDIRECTION | No | Yes |
| `0x8de268` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | jinit_upsampler | — | WRITE | Yes | Yes |
