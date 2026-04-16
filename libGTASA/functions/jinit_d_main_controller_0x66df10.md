# Function: `jinit_d_main_controller`

| Property | Value |
| -------- | ----- |
| **Address** | `0x66df10` |
| **Signature** | `void jinit_d_main_controller(j_decompress_ptr cinfo, boolean need_full_buffer)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 122 |
| **Body Range** | `0x66df10` .. `0x66e0f7` |

## Function Metadata

**Comment:**

JDMAINCT.C:476
DWARF DIE: c893b1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x66df10
 * Signature: void jinit_d_main_controller(j_decompress_ptr cinfo, boolean need_full_buffer)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ? @ (register, 0x4050, 8) | (global)
 * TYPE: typedef j_decompress_ptr jpeg_decompress_struct * | typedef j_decompress_ptr jpeg_decompress_struct
 * TYPE: void * | void
 * TYPE: typedef JSAMPARRAY JSAMPROW * | typedef JSAMPARRAY JSAMPROW
 * TYPE: jpeg_d_main_controller * | jpeg_d_main_controller
 * TYPE: typedef boolean uchar | typedef boolean uchar
 * TYPE: _func_void_j_decompress_ptr_JSAMPARRAY_JDIMENSION_ptr_JDIMENSION * | _func_void_j_decompress_ptr_JSAMPARRAY_JDIMENSION_ptr_JDIMENSION
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: long | long
 */

/* JDMAINCT.C:476
   DWARF DIE: c893b1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void jinit_d_main_controller(j_decompress_ptr cinfo,boolean need_full_buffer)

{
  uint uVar1;
  int iVar2;
  jpeg_d_main_controller *pjVar3;
  _func_void_j_decompress_ptr_JSAMPARRAY_JDIMENSION_ptr_JDIMENSION *p_Var4;
  void *pvVar5;
  JSAMPARRAY ppJVar6;
  int iVar7;
  long lVar8;
  int iVar9;
  jpeg_d_main_controller *pjVar10;
  long lVar11;
  int *piVar12;
  
                    /* Unresolved local var: my_main_ptr.conflict main@[???]
                       Unresolved local var: int ngroups@[???]
                       Unresolved local var: int ci@[???]
                       Unresolved local var: jpeg_component_info * compptr@[???]
                       Unresolved local var: int rgroup@[???] */
  pjVar3 = (*cinfo->mem->alloc_small)((j_common_ptr)cinfo,1,0x58);
  cinfo->main = pjVar3;
  pjVar3->start_pass = start_pass_main;
  if (need_full_buffer != '\0') {
    cinfo->err->msg_code = 4;
    (*cinfo->err->error_exit)((j_common_ptr)cinfo);
  }
  iVar9 = cinfo->min_DCT_scaled_size;
  if (cinfo->upsample->need_context_rows == '\0') {
    iVar7 = cinfo->num_components;
    iVar2 = iVar9;
  }
  else {
    if (iVar9 < 2) {
      cinfo->err->msg_code = 0x2f;
      (*cinfo->err->error_exit)((j_common_ptr)cinfo);
      iVar9 = cinfo->min_DCT_scaled_size;
    }
                    /* Begin: inline void alloc_funny_pointers(j_decompress_ptr cinfo)
                       Unresolved local var: my_main_ptr.conflict main@[???]
                       Unresolved local var: int ci@[???]
                       Unresolved local var: int M@[???]
                       Unresolved local var: int rgroup@[???]
                       Unresolved local var: JSAMPARRAY xbuf@[???] */
    pjVar10 = cinfo->main;
    p_Var4 = (*cinfo->mem->alloc_small)((j_common_ptr)cinfo,1,(long)cinfo->num_components << 4);
    pjVar10[3].process_data = p_Var4;
    pjVar10[4].start_pass =
         (_func_void_j_decompress_ptr_J_BUF_MODE *)(p_Var4 + (long)cinfo->num_components * 8);
    iVar7 = cinfo->num_components;
    if (0 < iVar7) {
      lVar11 = 0;
      piVar12 = &cinfo->comp_info->DCT_scaled_size;
      do {
        iVar2 = 0;
        if (cinfo->min_DCT_scaled_size != 0) {
          iVar2 = (*piVar12 * piVar12[-6]) / cinfo->min_DCT_scaled_size;
        }
        iVar7 = iVar2 * (iVar9 + 4);
        uVar1 = iVar7 * 2;
        pvVar5 = (*cinfo->mem->alloc_small)
                           ((j_common_ptr)cinfo,1,
                            -(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar1 << 3);
        pvVar5 = (void *)((long)pvVar5 + (long)iVar2 * 8);
        lVar8 = lVar11 * 8;
        lVar11 = lVar11 + 1;
        *(void **)(pjVar10[3].process_data + lVar8) = pvVar5;
        *(void **)(pjVar10[4].start_pass + lVar8) = (void *)((long)pvVar5 + (long)iVar7 * 8);
        iVar7 = cinfo->num_components;
        piVar12 = piVar12 + 0x18;
      } while (lVar11 < iVar7);
    }
    iVar9 = cinfo->min_DCT_scaled_size;
    iVar2 = iVar9 + 2;
  }
  if (0 < iVar7) {
    lVar11 = 2;
    piVar12 = &cinfo->comp_info->DCT_scaled_size;
    while( true ) {
      iVar7 = 0;
      if (iVar9 != 0) {
        iVar7 = (*piVar12 * piVar12[-6]) / iVar9;
      }
      ppJVar6 = (*cinfo->mem->alloc_sarray)
                          ((j_common_ptr)cinfo,1,piVar12[-2] * *piVar12,iVar7 * iVar2);
      (&pjVar3->start_pass)[lVar11] = (_func_void_j_decompress_ptr_J_BUF_MODE *)ppJVar6;
      if ((long)cinfo->num_components <= lVar11 + -1) break;
      iVar9 = cinfo->min_DCT_scaled_size;
      lVar11 = lVar11 + 1;
      piVar12 = piVar12 + 0x18;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x66df2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x66df2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x66df3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000099, 8)` | Load value from memory address |
| 3 | `0x66df3c` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x66df40` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (unique, 0x1000025f, 8), (const, 0x1, 4), (con...` | Indirect (virtual/computed) function call |
| 5 | `0x66df40` | **CAST** | `(unique, 0x1000025f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 6 | `0x66df50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 7 | `0x66df50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x208, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x66df54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a9, 8), (unique, 0x10000089, 8)` | Store value to memory address |
| 9 | `0x66df54` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(const, 0x0, 8), (const, 0x66e0f8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x66df54` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x66df58` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 12 | `0x66df58` | **CBRANCH** | `` | `(ram, 0x66df78, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13 | `0x66df5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b1, 8)` | Load value from memory address |
| 14 | `0x66df5c` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x66df68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4)` | Store value to memory address |
| 16 | `0x66df68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x66df6c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b9, 8)` | Load value from memory address |
| 18 | `0x66df6c` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x66df70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000022a, 8)` | Load value from memory address |
| 20 | `0x66df70` | **PTRSUB** | `(unique, 0x1000022a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x66df74` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x10000267, 8)` | Indirect (virtual/computed) function call |
| 22 | `0x66df74` | **CAST** | `(unique, 0x10000267, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 23 | `0x66df78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x66df78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x240, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x66df7c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 26 | `0x66df7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x66df80` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 28 | `0x66df80` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x66df84` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 30 | `0x66df84` | **CBRANCH** | `` | `(ram, 0x66e070, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 31 | `0x66df8c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 32 | `0x66df8c` | **CBRANCH** | `` | `(ram, 0x66dfb0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 33 | `0x66df90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d9, 8)` | Load value from memory address |
| 34 | `0x66df90` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x66df9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2f, 4)` | Store value to memory address |
| 36 | `0x66df9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x66dfa0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e1, 8)` | Load value from memory address |
| 38 | `0x66dfa0` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x66dfa4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000023a, 8)` | Load value from memory address |
| 40 | `0x66dfa4` | **PTRSUB** | `(unique, 0x1000023a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x66dfa8` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x1000026f, 8)` | Indirect (virtual/computed) function call |
| 42 | `0x66dfa8` | **CAST** | `(unique, 0x1000026f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 43 | `0x66dfac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 44 | `0x66dfac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x66dfb0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 46 | `0x66dfb0` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x66dfb0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x66dfb4` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 49 | `0x66dfb4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 50 | `0x66dfb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x66dfb8` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 52 | `0x66dfb8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x208, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x66dfc0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000109, 8)` | Load value from memory address |
| 54 | `0x66dfc0` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x66dfc4` | **INT_LEFT** | `(register, 0x4010, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Left bit shift |
| 56 | `0x66dfcc` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (unique, 0x10000277, 8), (const, 0x1, 4), (reg...` | Indirect (virtual/computed) function call |
| 57 | `0x66dfcc` | **CAST** | `(unique, 0x10000277, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 58 | `0x66dfd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 59 | `0x66dfd0` | **PTRADD** | `(unique, 0x10000111, 8)` | `(register, 0x40b0, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x66dfd0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000111, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x66dfd4` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 62 | `0x66dfd4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 63 | `0x66dfd4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x66dfd8` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer multiplication |
| 65 | `0x66dfd8` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (unique, 0x8800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x66dfdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000131, 8), (unique, 0x1000027f, 8)` | Store value to memory address |
| 67 | `0x66dfdc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x66dfdc` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x66dfdc` | **CAST** | `(unique, 0x1000027f, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 70 | `0x66dfe0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 71 | `0x66dfe0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x66dfe8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 73 | `0x66dfe8` | **CBRANCH** | `` | `(ram, 0x66e05c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 74 | `0x66dfec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 75 | `0x66dfec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x66dff0` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 77 | `0x66dff4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x4, 4)` | Integer addition |
| 78 | `0x66dff8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x66dff8` | **COPY** | `(unique, 0x1000024b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 80 | `0x66dffc` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 81 | `0x66dffc` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x66dffc` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x1000024b, 8), (unique, 0x10000253, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x66dffc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40c0, 8), (const, 0xfffffffffffffffa, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x66e000` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 85 | `0x66e000` | **PTRADD** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (const, 0x18, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x66e004` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 87 | `0x66e004` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x66e008` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 89 | `0x66e008` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x66e010` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x49300, 4), (unique, 0x49100, 4)` | Integer multiplication |
| 91 | `0x66e014` | **COPY** | `(unique, 0x6bf00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 92 | `0x66e014` | **INT_NOTEQUAL** | `(unique, 0x6c000, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 93 | `0x66e014` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c000, 1)` | Conditional branch based on boolean condition |
| 94 | `0x66e014` | **INT_SDIV** | `(unique, 0x6bf00, 4)` | `(unique, 0x55e00, 4), (unique, 0x48f00, 4)` | Signed integer division |
| 95 | `0x66e014` | **MULTIEQUAL** | `(unique, 0x6bf00, 4)` | `(unique, 0x6bf00, 4), (unique, 0x6bf00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x66e018` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000171, 8)` | Load value from memory address |
| 97 | `0x66e018` | **PTRSUB** | `(unique, 0x10000171, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x66e01c` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x6bf00, 4), (unique, 0x22f00, 4)` | Integer multiplication |
| 99 | `0x66e020` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x55e00, 4), (const, 0x2, 4)` | Integer multiplication |
| 100 | `0x66e020` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4fd00, 4)` | Zero-extend integer to a larger bit-width |
| 101 | `0x66e024` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Left bit shift |
| 102 | `0x66e024` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x1000004a, 4)` | Zero-extend integer to a larger bit-width |
| 103 | `0x66e024` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 104 | `0x66e024` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffff800000000, 8)` | Bitwise AND |
| 105 | `0x66e024` | **INT_OR** | `(register, 0x4010, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 106 | `0x66e024` | **INT_RIGHT** | `(unique, 0x1000004a, 4)` | `(unique, 0x4fd00, 4), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 107 | `0x66e02c` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (unique, 0x10000287, 8), (const, 0x1, 4), (reg...` | Indirect (virtual/computed) function call |
| 108 | `0x66e02c` | **CAST** | `(unique, 0x10000287, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 109 | `0x66e030` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 110 | `0x66e030` | **PTRADD** | `(unique, 0x10000179, 8)` | `(register, 0x40b0, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x66e030` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000179, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x66e034` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x6bf00, 4)` | Sign-extend integer to a larger bit-width |
| 113 | `0x66e034` | **INT_MULT** | `(unique, 0xb900, 8)` | `(unique, 0xb700, 8), (const, 0x8, 8)` | Integer multiplication |
| 114 | `0x66e034` | **INT_ADD** | `(unique, 0x10000297, 8)` | `(unique, 0x1000028f, 8), (unique, 0xb900, 8)` | Integer addition |
| 115 | `0x66e034` | **CAST** | `(unique, 0x1000028f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 116 | `0x66e034` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x10000297, 8)` | Type cast without changing bit representation |
| 117 | `0x66e038` | **INT_MULT** | `(register, 0x4050, 8)` | `(register, 0x40b8, 8), (const, 0x8, 8)` | Integer multiplication |
| 118 | `0x66e03c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 119 | `0x66e040` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x66e040` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000029f, 8), (unique, 0x22800, 8)` | Store value to memory address |
| 121 | `0x66e040` | **CAST** | `(unique, 0x1000029f, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 122 | `0x66e044` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000191, 8)` | Load value from memory address |
| 123 | `0x66e044` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x66e044` | **PTRSUB** | `(unique, 0x10000191, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x66e048` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x55e00, 4)` | Sign-extend integer to a larger bit-width |
| 126 | `0x66e048` | **INT_MULT** | `(unique, 0xb900, 8)` | `(unique, 0xb700, 8), (const, 0x8, 8)` | Integer multiplication |
| 127 | `0x66e048` | **INT_ADD** | `(unique, 0x100002af, 8)` | `(unique, 0x100002a7, 8), (unique, 0xb900, 8)` | Integer addition |
| 128 | `0x66e048` | **CAST** | `(unique, 0x100002a7, 8)` | `(unique, 0x22800, 8)` | Type cast without changing bit representation |
| 129 | `0x66e048` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x100002af, 8)` | Type cast without changing bit representation |
| 130 | `0x66e04c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x66e04c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002b7, 8), (unique, 0x22800, 8)` | Store value to memory address |
| 132 | `0x66e04c` | **CAST** | `(unique, 0x100002b7, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 133 | `0x66e050` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 134 | `0x66e050` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 135 | `0x66e050` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x66e058` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 137 | `0x66e058` | **CBRANCH** | `` | `(ram, 0x66dffc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 138 | `0x66e058` | **COPY** | `(unique, 0x10000253, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 139 | `0x66e05c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 140 | `0x66e05c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x4cd00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x66e05c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x66e060` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer addition |
| 143 | `0x66e070` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 144 | `0x66e070` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x66e07c` | **INT_SLESS** | `(unique, 0x10000211, 1)` | `(const, 0x0, 4), (unique, 0x10000212, 4)` | Signed integer less-than (<) |
| 146 | `0x66e07c` | **CBRANCH** | `` | `(ram, 0x66e0e0, 1), (unique, 0x10000211, 1)` | Conditional branch based on boolean condition |
| 147 | `0x66e07c` | **MULTIEQUAL** | `(unique, 0x10000209, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x66e07c` | **MULTIEQUAL** | `(unique, 0x1000020d, 4)` | `(unique, 0x1000025b, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x66e07c` | **MULTIEQUAL** | `(unique, 0x10000212, 4)` | `(unique, 0x48f00, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x66e07c` | **COPY** | `(unique, 0x1000025b, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 151 | `0x66e080` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 152 | `0x66e080` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x66e084` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 154 | `0x66e088` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x66e08c` | **BRANCH** | `` | `(ram, 0x66e09c, 1)` | Unconditional jump to target address |
| 156 | `0x66e090` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 157 | `0x66e090` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x66e094` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8)` | Integer addition |
| 159 | `0x66e098` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x18, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 160 | `0x66e09c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 161 | `0x66e09c` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x66e09c` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x66e09c` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x10000209, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x66e09c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x66e0a0` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 166 | `0x66e0a0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40b8, 8), (const, 0xfffffffffffffffa, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 167 | `0x66e0a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 168 | `0x66e0a8` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 169 | `0x66e0a8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40b8, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 170 | `0x66e0ac` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 171 | `0x66e0ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4050, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x66e0b4` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48f00, 4), (unique, 0x49100, 4)` | Integer multiplication |
| 173 | `0x66e0b8` | **COPY** | `(unique, 0x6bf00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 174 | `0x66e0b8` | **INT_NOTEQUAL** | `(unique, 0x6c000, 1)` | `(register, 0x40a8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 175 | `0x66e0b8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c000, 1)` | Conditional branch based on boolean condition |
| 176 | `0x66e0b8` | **INT_SDIV** | `(unique, 0x6bf00, 4)` | `(unique, 0x55e00, 4), (register, 0x40a8, 4)` | Signed integer division |
| 177 | `0x66e0b8` | **MULTIEQUAL** | `(unique, 0x6bf00, 4)` | `(unique, 0x6bf00, 4), (unique, 0x6bf00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x66e0bc` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x49100, 4), (unique, 0x48f00, 4)` | Integer multiplication |
| 179 | `0x66e0c0` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x6bf00, 4), (unique, 0x1000020d, 4)` | Integer multiplication |
| 180 | `0x66e0c8` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4050, 8), (unique, 0x100002bf, 8), (const, 0x1, 4), (uni...` | Indirect (virtual/computed) function call |
| 181 | `0x66e0c8` | **CAST** | `(unique, 0x100002bf, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 182 | `0x66e0cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x100002c7, 8)` | Store value to memory address |
| 183 | `0x66e0cc` | **PTRSUB** | `(unique, 0x100001f1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x66e0cc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001f1, 8), (register, 0x40c0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 185 | `0x66e0cc` | **CAST** | `(unique, 0x100002c7, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 186 | `0x66e0d0` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 187 | `0x66e0d0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 188 | `0x66e0d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x66e0d4` | **INT_ADD** | `(register, 0x4048, 8)` | `(register, 0x40c0, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 190 | `0x66e0dc` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Signed integer less-than-or-equal (<=) |
| 191 | `0x66e0dc` | **CBRANCH** | `` | `(ram, 0x66e090, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 192 | `0x66e0f4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_MULT | Integer multiplication |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| INT_SDIV | Signed integer division |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_RIGHT | Unsigned (logical) right bit shift |
| BRANCH | Unconditional jump to target address |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| cinfo | (register, 0x4000, 8) | ? | — | 1127 | 1202 | 75 |
| pvVar5 | (unique, 0x22800, 8) | ? | — | 249 | 1199 | 950 |
| pvVar5 | (register, 0x4000, 8) | ? | — | 223 | 1196 | 973 |
| ppJVar6 | (register, 0x4000, 8) | ? | — | 377 | 1203 | 826 |
| pjVar3 | (register, 0x4000, 8) | ? | — | 48 | 1171 | 1123 |
| need_full_buffer | (register, 0x4008, 1) | ? | — | 62 | 62 | 0 |
| p_Var4 | (register, 0x4000, 8) | ? | — | 131 | 141 | 10 |
| uVar1 | (unique, 0x4fd00, 4) | ? | — | 203 | 966 | 763 |
| iVar2 | (unique, 0x22f00, 4) | ? | — | 288 | 1175 | 887 |
| iVar2 | (unique, 0x6bf00, 4) | ? | — | 201 | 634 | 433 |
| iVar2 | (unique, 0x6bf00, 4) | ? | — | 194 | 634 | 440 |
| iVar2 | (unique, 0x6bf00, 4) | ? | — | 197 | 634 | 437 |
| iVar2 | (unique, 0x1000020d, 4) | ? | — | 372 | 1175 | 803 |
| iVar2 | (unique, 0x1000025b, 4) | ? | — | 1175 | 1189 | 14 |
| lVar11 | (unique, 0x23700, 8) | ? | — | 240 | 920 | 680 |
| lVar11 | (unique, 0x23700, 8) | ? | — | 405 | 924 | 519 |
| lVar11 | (register, 0x40b8, 8) | ? | — | 236 | 920 | 684 |
| lVar11 | (register, 0x40b8, 8) | ? | — | 164 | 920 | 756 |
| lVar11 | (register, 0x40c0, 8) | ? | — | 387 | 1185 | 798 |
| lVar11 | (register, 0x40c0, 8) | ? | — | 340 | 924 | 584 |
| piVar12 | (unique, 0x23700, 8) | ? | — | 921 | 1164 | 243 |
| piVar12 | (unique, 0x23700, 8) | ? | — | 921 | 1166 | 245 |
| piVar12 | (unique, 0x1000024b, 8) | ? | — | 926 | 1187 | 261 |
| piVar12 | (unique, 0x10000253, 8) | ? | — | 926 | 1188 | 262 |
| piVar12 | (register, 0x40b8, 8) | ? | — | 355 | 1169 | 814 |
| piVar12 | (register, 0x40c0, 8) | ? | — | 184 | 1152 | 968 |
| iVar9 | (unique, 0x48f00, 4) | ? | — | 400 | 952 | 552 |
| iVar9 | (unique, 0x48f00, 4) | ? | — | 80 | 1189 | 1109 |
| iVar9 | (unique, 0x48f00, 4) | ? | — | 115 | 950 | 835 |
| iVar9 | (unique, 0x48f00, 4) | ? | — | 283 | 1174 | 891 |
| iVar9 | (unique, 0x10000209, 4) | ? | — | 952 | 1174 | 222 |
| iVar9 | (register, 0x40a8, 4) | ? | — | 366 | 952 | 586 |
| iVar9 | (register, 0x40a8, 4) | ? | — | 168 | 950 | 782 |
| pjVar10 | (register, 0x40b0, 8) | ? | — | 123 | 1158 | 1035 |
| iVar7 | (unique, 0x48f00, 4) | ? | — | 417 | 1177 | 760 |
| iVar7 | (unique, 0x48f00, 4) | ? | — | 148 | 974 | 826 |
| iVar7 | (unique, 0x4cd00, 4) | ? | — | 269 | 974 | 705 |
| iVar7 | (unique, 0x55e00, 4) | ? | — | 201 | 252 | 51 |
| iVar7 | (unique, 0x6bf00, 4) | ? | — | 372 | 639 | 267 |
| iVar7 | (unique, 0x6bf00, 4) | ? | — | 365 | 639 | 274 |
| iVar7 | (unique, 0x6bf00, 4) | ? | — | 368 | 639 | 271 |
| iVar7 | (unique, 0x10000212, 4) | ? | — | 430 | 1177 | 747 |
| iVar7 | (register, 0x4040, 4) | ? | — | 974 | 1177 | 203 |
| lVar8 | (register, 0x4050, 8) | ? | — | 236 | 266 | 30 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cinfo | typedef j_decompress_ptr jpeg_decompress_struct * | 1 |
| need_full_buffer | typedef boolean uchar | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar2 | (unique, 0x6bf00, 4) | 0x66e014 | INT_MULT@0x66e01c, INT_SEXT@0x66e034 |
| iVar2 | (unique, 0x1000020d, 4) | 0x66e07c | INT_MULT@0x66e0c0 |
| lVar11 | (register, 0x40b8, 8) | 0x66dffc | INT_MULT@0x66e038, INT_ADD@0x66e03c |
| lVar11 | (register, 0x40c0, 8) | 0x66e09c | PTRADD@0x66e0cc, INT_ADD@0x66e0d4, INT_ADD@0x66e094 |
| piVar12 | (register, 0x40b8, 8) | 0x66e09c | PTRADD@0x66e0a0, LOAD@0x66e0a4, PTRADD@0x66e0a8, PTRADD@0x66e098 |
| piVar12 | (register, 0x40c0, 8) | 0x66dffc | PTRADD@0x66dffc, PTRADD@0x66e000, LOAD@0x66e000 |
| iVar9 | (unique, 0x10000209, 4) | 0x66e07c | MULTIEQUAL@0x66e09c |
| iVar9 | (register, 0x40a8, 4) | 0x66e09c | INT_NOTEQUAL@0x66e0b8, INT_SDIV@0x66e0b8 |
| iVar9 | (register, 0x40a8, 4) | 0x66dfb0 | INT_ADD@0x66dff4 |
| iVar7 | (unique, 0x6bf00, 4) | 0x66e0b8 | INT_MULT@0x66e0c0 |
| iVar7 | (unique, 0x10000212, 4) | 0x66e07c | INT_SLESS@0x66e07c |
| iVar7 | (register, 0x4040, 4) | 0x66e05c | MULTIEQUAL@0x66e07c |

### SSA Def-Use Graph

Nodes: 44 | Edges: 142

## Decompiler AST

Nodes: 406 | Edges: 405

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x66df10 | — |
| block_1 | BlockNode | B1 | 0x66df5c | — |
| block_2 | BlockNode | B2 | 0x66df78 | — |
| block_3 | BlockNode | B3 | 0x66e070 | — |
| block_4 | BlockNode | B4 | 0x66df88 | — |
| block_5 | BlockNode | B5 | 0x66df90 | — |
| block_6 | BlockNode | B6 | 0x66dfb0 | — |
| block_7 | BlockNode | B7 | 0x66dfec | — |
| block_8 | BlockNode | B8 | 0x66dffc | — |
| block_9 | BlockNode | B9 | 0x66e014 | — |
| block_10 | BlockNode | B10 | 0x66e014 | — |
| block_11 | BlockNode | B11 | 0x66e05c | — |
| block_12 | BlockNode | B12 | 0x66e07c | — |
| block_13 | BlockNode | B13 | 0x66e080 | — |
| block_14 | BlockNode | B14 | 0x66e09c | — |
| block_15 | BlockNode | B15 | 0x66e0b8 | — |
| block_16 | BlockNode | B16 | 0x66e0b8 | — |
| block_17 | BlockNode | B17 | 0x66e0e0 | — |
| block_18 | BlockNode | B18 | 0x66e090 | — |
| stmt_0 | StmtNode | load | 0x66df2c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x66df2c | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | load | 0x66df3c | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000099, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x66df3c | 3 |
| expr_7 | ExprNode | (unique, 0x10000099, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | call | 0x66df40 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (unique, 0x1000025f, 8), (const,... | — | — |
| stmt_10 | StmtNode | assignment | 0x66df40 | 5 |
| expr_11 | ExprNode | (unique, 0x1000025f, 8) (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | store | 0x66df50 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x66df50 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x208, 8) | — | — |
| stmt_16 | StmtNode | store | 0x66df54 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a9, 8), (unique, 0x10000089, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x66df54 | 9 |
| expr_19 | ExprNode | (unique, 0x10000089, 8) (const, 0x0, 8), (const, 0x66e0f8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x66df54 | 10 |
| expr_21 | ExprNode | (unique, 0x100000a9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x66df58 | 11 |
| expr_23 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 1), (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x66df58 | 12 |
| expr_25 | ExprNode | None (ram, 0x66df78, 1), (unique, 0x31500, 1) | — | — |
| stmt_26 | StmtNode | load | 0x66df5c | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000b1, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x66df5c | 14 |
| expr_29 | ExprNode | (unique, 0x100000b1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | store | 0x66df68 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x66df68 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_34 | StmtNode | load | 0x66df6c | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000b9, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x66df6c | 18 |
| expr_37 | ExprNode | (unique, 0x100000b9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | load | 0x66df70 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000022a, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x66df70 | 20 |
| expr_41 | ExprNode | (unique, 0x1000022a, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | call | 0x66df74 | 21 |
| expr_43 | ExprNode | None (register, 0x4040, 8), (unique, 0x10000267, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x66df74 | 22 |
| expr_45 | ExprNode | (unique, 0x10000267, 8) (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | load | 0x66df78 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x66df78 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x240, 8) | — | — |
| stmt_50 | StmtNode | load | 0x66df7c | 25 |
| expr_51 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x66df7c | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x180, 8) | — | — |
| stmt_54 | StmtNode | load | 0x66df80 | 27 |
| expr_55 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x66df80 | 28 |
| expr_57 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x66df84 | 29 |
| expr_59 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_60 | StmtNode | branch | 0x66df84 | 30 |
| expr_61 | ExprNode | None (ram, 0x66e070, 1), (unique, 0x31500, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x66df8c | 31 |
| expr_63 | ExprNode | (unique, 0x2800, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x66df8c | 32 |
| expr_65 | ExprNode | None (ram, 0x66dfb0, 1), (unique, 0x2800, 1) | — | — |
| stmt_66 | StmtNode | load | 0x66df90 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000d9, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x66df90 | 34 |
| expr_69 | ExprNode | (unique, 0x100000d9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | store | 0x66df9c | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2f, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x66df9c | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_74 | StmtNode | load | 0x66dfa0 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000e1, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x66dfa0 | 38 |
| expr_77 | ExprNode | (unique, 0x100000e1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | load | 0x66dfa4 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000023a, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x66dfa4 | 40 |
| expr_81 | ExprNode | (unique, 0x1000023a, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | call | 0x66dfa8 | 41 |
| expr_83 | ExprNode | None (register, 0x4040, 8), (unique, 0x1000026f, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x66dfa8 | 42 |
| expr_85 | ExprNode | (unique, 0x1000026f, 8) (register, 0x4000, 8) | — | — |
| stmt_86 | StmtNode | load | 0x66dfac | 43 |
| expr_87 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x66dfac | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x180, 8) | — | — |
| stmt_90 | StmtNode | load | 0x66dfb0 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x66dfb0 | 46 |
| expr_93 | ExprNode | (register, 0x40a8, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x66dfb0 | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | load | 0x66dfb4 | 48 |
| expr_97 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x66dfb4 | 49 |
| expr_99 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x66dfb4 | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_102 | StmtNode | load | 0x66dfb8 | 51 |
| expr_103 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x66dfb8 | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x208, 8) | — | — |
| stmt_106 | StmtNode | load | 0x66dfc0 | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000109, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x66dfc0 | 54 |
| expr_109 | ExprNode | (unique, 0x10000109, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x66dfc4 | 55 |
| expr_111 | ExprNode | (register, 0x4010, 8) (register, 0x4048, 8), (const, 0x4, 8) | — | — |
| stmt_112 | StmtNode | call | 0x66dfcc | 56 |
| expr_113 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (unique, 0x10000277, 8), (const,... | — | — |
| stmt_114 | StmtNode | assignment | 0x66dfcc | 57 |
| expr_115 | ExprNode | (unique, 0x10000277, 8) (register, 0x4000, 8) | — | — |
| stmt_116 | StmtNode | store | 0x66dfd0 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x66dfd0 | 59 |
| expr_119 | ExprNode | (unique, 0x10000111, 8) (register, 0x40b0, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x66dfd0 | 60 |
| expr_121 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000111, 8), (const, 0x8, 8) | — | — |
| stmt_122 | StmtNode | load | 0x66dfd4 | 61 |
| expr_123 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x66dfd4 | 62 |
| expr_125 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x66dfd4 | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x66dfd8 | 64 |
| expr_129 | ExprNode | (unique, 0x8800, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x66dfd8 | 65 |
| expr_131 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (unique, 0x8800, 8), (const, 0x1, 8) | — | — |
| stmt_132 | StmtNode | store | 0x66dfdc | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000131, 8), (unique, 0x1000027f, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x66dfdc | 67 |
| expr_135 | ExprNode | (unique, 0xc200, 8) (register, 0x40b0, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x66dfdc | 68 |
| expr_137 | ExprNode | (unique, 0x10000131, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x66dfdc | 69 |
| expr_139 | ExprNode | (unique, 0x1000027f, 8) (unique, 0x24100, 8) | — | — |
| stmt_140 | StmtNode | load | 0x66dfe0 | 70 |
| expr_141 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x66dfe0 | 71 |
| expr_143 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x66dfe8 | 72 |
| expr_145 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x66dfe8 | 73 |
| expr_147 | ExprNode | None (ram, 0x66e05c, 1), (unique, 0x2400, 1) | — | — |
| stmt_148 | StmtNode | load | 0x66dfec | 74 |
| expr_149 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x66dfec | 75 |
| expr_151 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x120, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x66dff0 | 76 |
| expr_153 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x66dff4 | 77 |
| expr_155 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a8, 4), (const, 0x4, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x66dff8 | 78 |
| expr_157 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x24, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x66dff8 | 79 |
| expr_159 | ExprNode | (unique, 0x1000024b, 8) (unique, 0x23700, 8) | — | — |
| stmt_160 | StmtNode | load | 0x66dffc | 80 |
| expr_161 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x66dffc | 81 |
| expr_163 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x66dffc | 82 |
| expr_165 | ExprNode | (register, 0x40c0, 8) (unique, 0x1000024b, 8), (unique, 0x10000253, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x66dffc | 83 |
| expr_167 | ExprNode | (unique, 0xcb00, 8) (register, 0x40c0, 8), (const, 0xfffffffffffffffa, 8), (c... | — | — |
| stmt_168 | StmtNode | load | 0x66e000 | 84 |
| expr_169 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x40c0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x66e000 | 85 |
| expr_171 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (const, 0x18, 8), (const, 0x4, 8) | — | — |
| stmt_172 | StmtNode | load | 0x66e004 | 86 |
| expr_173 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x66e004 | 87 |
| expr_175 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x180, 8) | — | — |
| stmt_176 | StmtNode | load | 0x66e008 | 88 |
| expr_177 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x66e008 | 89 |
| expr_179 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x66e010 | 90 |
| expr_181 | ExprNode | (unique, 0x55e00, 4) (unique, 0x49300, 4), (unique, 0x49100, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x66e014 | 91 |
| expr_183 | ExprNode | (unique, 0x6bf00, 4) (const, 0x0, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x66e014 | 92 |
| expr_185 | ExprNode | (unique, 0x6c000, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_186 | StmtNode | branch | 0x66e014 | 93 |
| expr_187 | ExprNode | None (const, 0x2, 1), (unique, 0x6c000, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x66e014 | 94 |
| expr_189 | ExprNode | (unique, 0x6bf00, 4) (unique, 0x55e00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x66e014 | 95 |
| expr_191 | ExprNode | (unique, 0x6bf00, 4) (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | — | — |
| stmt_192 | StmtNode | load | 0x66e018 | 96 |
| expr_193 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000171, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x66e018 | 97 |
| expr_195 | ExprNode | (unique, 0x10000171, 8) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x66e01c | 98 |
| expr_197 | ExprNode | (unique, 0x55e00, 4) (unique, 0x6bf00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x66e020 | 99 |
| expr_199 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x55e00, 4), (const, 0x2, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x66e020 | 100 |
| expr_201 | ExprNode | (register, 0x4048, 8) (unique, 0x4fd00, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x66e024 | 101 |
| expr_203 | ExprNode | (unique, 0x67500, 8) (register, 0x4048, 8), (const, 0x3, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x66e024 | 102 |
| expr_205 | ExprNode | (unique, 0x67600, 8) (unique, 0x1000004a, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x66e024 | 103 |
| expr_207 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67600, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x66e024 | 104 |
| expr_209 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xfffffff800000000, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x66e024 | 105 |
| expr_211 | ExprNode | (register, 0x4010, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x66e024 | 106 |
| expr_213 | ExprNode | (unique, 0x1000004a, 4) (unique, 0x4fd00, 4), (const, 0x1f, 8) | — | — |
| stmt_214 | StmtNode | call | 0x66e02c | 107 |
| expr_215 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (unique, 0x10000287, 8), (const,... | — | — |
| stmt_216 | StmtNode | assignment | 0x66e02c | 108 |
| expr_217 | ExprNode | (unique, 0x10000287, 8) (register, 0x4000, 8) | — | — |
| stmt_218 | StmtNode | load | 0x66e030 | 109 |
| expr_219 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x66e030 | 110 |
| expr_221 | ExprNode | (unique, 0x10000179, 8) (register, 0x40b0, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x66e030 | 111 |
| expr_223 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000179, 8), (const, 0x8, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x66e034 | 112 |
| expr_225 | ExprNode | (unique, 0xb700, 8) (unique, 0x6bf00, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x66e034 | 113 |
| expr_227 | ExprNode | (unique, 0xb900, 8) (unique, 0xb700, 8), (const, 0x8, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x66e034 | 114 |
| expr_229 | ExprNode | (unique, 0x10000297, 8) (unique, 0x1000028f, 8), (unique, 0xb900, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x66e034 | 115 |
| expr_231 | ExprNode | (unique, 0x1000028f, 8) (register, 0x4000, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x66e034 | 116 |
| expr_233 | ExprNode | (unique, 0x22800, 8) (unique, 0x10000297, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x66e038 | 117 |
| expr_235 | ExprNode | (register, 0x4050, 8) (register, 0x40b8, 8), (const, 0x8, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x66e03c | 118 |
| expr_237 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x1, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x66e040 | 119 |
| expr_239 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x4050, 8), (const, 0x1... | — | — |
| stmt_240 | StmtNode | store | 0x66e040 | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000029f, 8), (unique, 0x22800, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x66e040 | 121 |
| expr_243 | ExprNode | (unique, 0x1000029f, 8) (unique, 0xe300, 8) | — | — |
| stmt_244 | StmtNode | load | 0x66e044 | 122 |
| expr_245 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000191, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x66e044 | 123 |
| expr_247 | ExprNode | (unique, 0xc200, 8) (register, 0x40b0, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x66e044 | 124 |
| expr_249 | ExprNode | (unique, 0x10000191, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x66e048 | 125 |
| expr_251 | ExprNode | (unique, 0xb700, 8) (unique, 0x55e00, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x66e048 | 126 |
| expr_253 | ExprNode | (unique, 0xb900, 8) (unique, 0xb700, 8), (const, 0x8, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x66e048 | 127 |
| expr_255 | ExprNode | (unique, 0x100002af, 8) (unique, 0x100002a7, 8), (unique, 0xb900, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x66e048 | 128 |
| expr_257 | ExprNode | (unique, 0x100002a7, 8) (unique, 0x22800, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x66e048 | 129 |
| expr_259 | ExprNode | (unique, 0x22800, 8) (unique, 0x100002af, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x66e04c | 130 |
| expr_261 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x4050, 8), (const, 0x1... | — | — |
| stmt_262 | StmtNode | store | 0x66e04c | 131 |
| expr_263 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002b7, 8), (unique, 0x22800, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x66e04c | 132 |
| expr_265 | ExprNode | (unique, 0x100002b7, 8) (unique, 0xe300, 8) | — | — |
| stmt_266 | StmtNode | load | 0x66e050 | 133 |
| expr_267 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x66e050 | 134 |
| expr_269 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x66e050 | 135 |
| expr_271 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x66e058 | 136 |
| expr_273 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_274 | StmtNode | branch | 0x66e058 | 137 |
| expr_275 | ExprNode | None (ram, 0x66dffc, 1), (unique, 0x2400, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x66e058 | 138 |
| expr_277 | ExprNode | (unique, 0x10000253, 8) (register, 0x40c0, 8) | — | — |
| stmt_278 | StmtNode | load | 0x66e05c | 139 |
| expr_279 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x66e05c | 140 |
| expr_281 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (unique, 0x4cd00, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x66e05c | 141 |
| expr_283 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x180, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x66e060 | 142 |
| expr_285 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_286 | StmtNode | load | 0x66e070 | 143 |
| expr_287 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x66e070 | 144 |
| expr_289 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x66e07c | 145 |
| expr_291 | ExprNode | (unique, 0x10000211, 1) (const, 0x0, 4), (unique, 0x10000212, 4) | — | — |
| stmt_292 | StmtNode | branch | 0x66e07c | 146 |
| expr_293 | ExprNode | None (ram, 0x66e0e0, 1), (unique, 0x10000211, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x66e07c | 147 |
| expr_295 | ExprNode | (unique, 0x10000209, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x66e07c | 148 |
| expr_297 | ExprNode | (unique, 0x1000020d, 4) (unique, 0x1000025b, 4), (unique, 0x22f00, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x66e07c | 149 |
| expr_299 | ExprNode | (unique, 0x10000212, 4) (unique, 0x48f00, 4), (register, 0x4040, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x66e07c | 150 |
| expr_301 | ExprNode | (unique, 0x1000025b, 4) (unique, 0x48f00, 4) | — | — |
| stmt_302 | StmtNode | load | 0x66e080 | 151 |
| expr_303 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x66e080 | 152 |
| expr_305 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x120, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x66e084 | 153 |
| expr_307 | ExprNode | (register, 0x40c0, 8) (const, 0x2, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x66e088 | 154 |
| expr_309 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x24, 8) | — | — |
| stmt_310 | StmtNode | branch | 0x66e08c | 155 |
| expr_311 | ExprNode | None (ram, 0x66e09c, 1) | — | — |
| stmt_312 | StmtNode | load | 0x66e090 | 156 |
| expr_313 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x66e090 | 157 |
| expr_315 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x180, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x66e094 | 158 |
| expr_317 | ExprNode | (unique, 0x23700, 8) (register, 0x40c0, 8), (const, 0x1, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x66e098 | 159 |
| expr_319 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x18, 8), (const, 0x4, 8) | — | — |
| stmt_320 | StmtNode | load | 0x66e09c | 160 |
| expr_321 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x66e09c | 161 |
| expr_323 | ExprNode | (register, 0x40b8, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x66e09c | 162 |
| expr_325 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x66e09c | 163 |
| expr_327 | ExprNode | (register, 0x40a8, 4) (unique, 0x10000209, 4), (unique, 0x48f00, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x66e09c | 164 |
| expr_329 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_330 | StmtNode | load | 0x66e0a0 | 165 |
| expr_331 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x66e0a0 | 166 |
| expr_333 | ExprNode | (unique, 0xcb00, 8) (register, 0x40b8, 8), (const, 0xfffffffffffffffa, 8), (c... | — | — |
| stmt_334 | StmtNode | load | 0x66e0a4 | 167 |
| expr_335 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_336 | StmtNode | load | 0x66e0a8 | 168 |
| expr_337 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x66e0a8 | 169 |
| expr_339 | ExprNode | (unique, 0xcb00, 8) (register, 0x40b8, 8), (const, 0xfffffffffffffffe, 8), (c... | — | — |
| stmt_340 | StmtNode | load | 0x66e0ac | 170 |
| expr_341 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x66e0ac | 171 |
| expr_343 | ExprNode | (unique, 0xc200, 8) (register, 0x4050, 8), (const, 0x10, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x66e0b4 | 172 |
| expr_345 | ExprNode | (unique, 0x55e00, 4) (unique, 0x48f00, 4), (unique, 0x49100, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x66e0b8 | 173 |
| expr_347 | ExprNode | (unique, 0x6bf00, 4) (const, 0x0, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x66e0b8 | 174 |
| expr_349 | ExprNode | (unique, 0x6c000, 1) (register, 0x40a8, 4), (const, 0x0, 4) | — | — |
| stmt_350 | StmtNode | branch | 0x66e0b8 | 175 |
| expr_351 | ExprNode | None (const, 0x2, 1), (unique, 0x6c000, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x66e0b8 | 176 |
| expr_353 | ExprNode | (unique, 0x6bf00, 4) (unique, 0x55e00, 4), (register, 0x40a8, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x66e0b8 | 177 |
| expr_355 | ExprNode | (unique, 0x6bf00, 4) (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x66e0bc | 178 |
| expr_357 | ExprNode | (unique, 0x55e00, 4) (unique, 0x49100, 4), (unique, 0x48f00, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x66e0c0 | 179 |
| expr_359 | ExprNode | (unique, 0x55e00, 4) (unique, 0x6bf00, 4), (unique, 0x1000020d, 4) | — | — |
| stmt_360 | StmtNode | call | 0x66e0c8 | 180 |
| expr_361 | ExprNode | (register, 0x4000, 8) (register, 0x4050, 8), (unique, 0x100002bf, 8), (const,... | — | — |
| stmt_362 | StmtNode | assignment | 0x66e0c8 | 181 |
| expr_363 | ExprNode | (unique, 0x100002bf, 8) (register, 0x4000, 8) | — | — |
| stmt_364 | StmtNode | store | 0x66e0cc | 182 |
| expr_365 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x100002c7, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x66e0cc | 183 |
| expr_367 | ExprNode | (unique, 0x100001f1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x66e0cc | 184 |
| expr_369 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001f1, 8), (register, 0x40c0, 8), (const, 0... | — | — |
| stmt_370 | StmtNode | assignment | 0x66e0cc | 185 |
| expr_371 | ExprNode | (unique, 0x100002c7, 8) (register, 0x4000, 8) | — | — |
| stmt_372 | StmtNode | load | 0x66e0d0 | 186 |
| expr_373 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x66e0d0 | 187 |
| expr_375 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x66e0d0 | 188 |
| expr_377 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x66e0d4 | 189 |
| expr_379 | ExprNode | (register, 0x4048, 8) (register, 0x40c0, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x66e0dc | 190 |
| expr_381 | ExprNode | (unique, 0x2400, 1) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_382 | StmtNode | branch | 0x66e0dc | 191 |
| expr_383 | ExprNode | None (ram, 0x66e090, 1), (unique, 0x2400, 1) | — | — |
| stmt_384 | StmtNode | return | 0x66e0f4 | 192 |
| expr_385 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x66df2c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x66df2c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x66df3c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000099, 8) | exact |
| 3 | 0x66df3c | (unique, 0x10000099, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000099, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 4 | 0x66df40 | (register, 0x4000, 8) = (register, 0x4040, 8)((unique, 0x1000025f, 8), (const, 0x1, 4), (const, 0x58, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (unique, 0x1000025f, 8), (const, 0x1, 4), (c... | inferred |
| 5 | 0x66df40 | (unique, 0x1000025f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000025f, 8) | (register, 0x4000, 8) | inferred |
| 6 | 0x66df50 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 7 | 0x66df50 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x208, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x208, 8) | inferred |
| 8 | 0x66df54 | *((unique, 0x100000a9, 8)) = (unique, 0x10000089, 8) |  | (const, 0x1b1, 4), (unique, 0x100000a9, 8), (unique, 0x10000089, 8) | exact |
| 9 | 0x66df54 | (unique, 0x10000089, 8) = ptrsub((const, 0x0, 8), (const, 0x66e0f8, 8)) | (unique, 0x10000089, 8) | (const, 0x0, 8), (const, 0x66e0f8, 8) | inferred |
| 10 | 0x66df54 | (unique, 0x100000a9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x66df58 | (unique, 0x31500, 1) = int_notequal((register, 0x4008, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4008, 1), (const, 0x0, 1) | inferred |
| 12 | 0x66df58 | if ((unique, 0x31500, 1)) goto (ram, 0x66df78, 1) |  | (ram, 0x66df78, 1), (unique, 0x31500, 1) | inferred |
| 13 | 0x66df5c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000b1, 8) | exact |
| 14 | 0x66df5c | (unique, 0x100000b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x66df68 | *((unique, 0xc000, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4) | exact |
| 16 | 0x66df68 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 17 | 0x66df6c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000b9, 8) | exact |
| 18 | 0x66df6c | (unique, 0x100000b9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x66df70 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000022a, 8) | exact |
| 20 | 0x66df70 | (unique, 0x1000022a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000022a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 21 | 0x66df74 | (register, 0x4040, 8)((unique, 0x10000267, 8)) |  | (register, 0x4040, 8), (unique, 0x10000267, 8) | inferred |
| 22 | 0x66df74 | (unique, 0x10000267, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000267, 8) | (register, 0x4000, 8) | inferred |
| 23 | 0x66df78 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x66df78 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x240, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x240, 8) | inferred |
| 25 | 0x66df7c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 26 | 0x66df7c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x180, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x180, 8) | inferred |
| 27 | 0x66df80 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 28 | 0x66df80 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 29 | 0x66df84 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 30 | 0x66df84 | if ((unique, 0x31500, 1)) goto (ram, 0x66e070, 1) |  | (ram, 0x66e070, 1), (unique, 0x31500, 1) | inferred |
| 31 | 0x66df8c | (unique, 0x2800, 1) = int_sless((unique, 0x48f00, 4), (const, 0x2, 4)) | (unique, 0x2800, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 32 | 0x66df8c | if ((unique, 0x2800, 1)) goto (ram, 0x66dfb0, 1) |  | (ram, 0x66dfb0, 1), (unique, 0x2800, 1) | inferred |
| 33 | 0x66df90 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000d9, 8) | exact |
| 34 | 0x66df90 | (unique, 0x100000d9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x66df9c | *((unique, 0xc000, 8)) = (const, 0x2f, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2f, 4) | exact |
| 36 | 0x66df9c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 37 | 0x66dfa0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000e1, 8) | exact |
| 38 | 0x66dfa0 | (unique, 0x100000e1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x66dfa4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000023a, 8) | exact |
| 40 | 0x66dfa4 | (unique, 0x1000023a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000023a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 41 | 0x66dfa8 | (register, 0x4040, 8)((unique, 0x1000026f, 8)) |  | (register, 0x4040, 8), (unique, 0x1000026f, 8) | inferred |
| 42 | 0x66dfa8 | (unique, 0x1000026f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000026f, 8) | (register, 0x4000, 8) | inferred |
| 43 | 0x66dfac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 44 | 0x66dfac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x180, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x180, 8) | inferred |
| 45 | 0x66dfb0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 46 | 0x66dfb0 | (register, 0x40a8, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x40a8, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 47 | 0x66dfb0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 48 | 0x66dfb4 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 49 | 0x66dfb4 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 50 | 0x66dfb4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 51 | 0x66dfb8 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 52 | 0x66dfb8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x208, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x208, 8) | inferred |
| 53 | 0x66dfc0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000109, 8) | exact |
| 54 | 0x66dfc0 | (unique, 0x10000109, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000109, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 55 | 0x66dfc4 | (register, 0x4010, 8) = int_left((register, 0x4048, 8), (const, 0x4, 8)) | (register, 0x4010, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 56 | 0x66dfcc | (register, 0x4000, 8) = (register, 0x4040, 8)((unique, 0x10000277, 8), (const, 0x1, 4), (register, 0x4010, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (unique, 0x10000277, 8), (const, 0x1, 4), (r... | inferred |
| 57 | 0x66dfcc | (unique, 0x10000277, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000277, 8) | (register, 0x4000, 8) | inferred |
| 58 | 0x66dfd0 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 59 | 0x66dfd0 | (unique, 0x10000111, 8) = ptradd((register, 0x40b0, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000111, 8) | (register, 0x40b0, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 60 | 0x66dfd0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000111, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000111, 8), (const, 0x8, 8) | inferred |
| 61 | 0x66dfd4 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 62 | 0x66dfd4 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 63 | 0x66dfd4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 64 | 0x66dfd8 | (unique, 0x8800, 8) = int_mult((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x8800, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 65 | 0x66dfd8 | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (unique, 0x8800, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (unique, 0x8800, 8), (const, 0x1, 8) | inferred |
| 66 | 0x66dfdc | *((unique, 0x10000131, 8)) = (unique, 0x1000027f, 8) |  | (const, 0x1b1, 4), (unique, 0x10000131, 8), (unique, 0x1000027f, 8) | exact |
| 67 | 0x66dfdc | (unique, 0xc200, 8) = ptradd((register, 0x40b0, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 68 | 0x66dfdc | (unique, 0x10000131, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000131, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 69 | 0x66dfdc | (unique, 0x1000027f, 8) = cast((unique, 0x24100, 8)) | (unique, 0x1000027f, 8) | (unique, 0x24100, 8) | inferred |
| 70 | 0x66dfe0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 71 | 0x66dfe0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 72 | 0x66dfe8 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 73 | 0x66dfe8 | if ((unique, 0x2400, 1)) goto (ram, 0x66e05c, 1) |  | (ram, 0x66e05c, 1), (unique, 0x2400, 1) | inferred |
| 74 | 0x66dfec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 75 | 0x66dfec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x120, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x120, 8) | inferred |
| 76 | 0x66dff0 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 77 | 0x66dff4 | (unique, 0x22f00, 4) = (register, 0x40a8, 4) + (const, 0x4, 4) | (unique, 0x22f00, 4) | (register, 0x40a8, 4), (const, 0x4, 4) | exact |
| 78 | 0x66dff8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 79 | 0x66dff8 | (unique, 0x1000024b, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000024b, 8) | (unique, 0x23700, 8) | inferred |
| 80 | 0x66dffc | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 81 | 0x66dffc | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 82 | 0x66dffc | (register, 0x40c0, 8) = phi((unique, 0x1000024b, 8), (unique, 0x10000253, 8)) | (register, 0x40c0, 8) | (unique, 0x1000024b, 8), (unique, 0x10000253, 8) | inferred |
| 83 | 0x66dffc | (unique, 0xcb00, 8) = ptradd((register, 0x40c0, 8), (const, 0xfffffffffffffffa, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x40c0, 8), (const, 0xfffffffffffffffa, 8), (const, 0x4, 8) | inferred |
| 84 | 0x66e000 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x40c0, 8) | exact |
| 85 | 0x66e000 | (register, 0x40c0, 8) = ptradd((register, 0x40c0, 8), (const, 0x18, 8), (const, 0x4, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (const, 0x18, 8), (const, 0x4, 8) | inferred |
| 86 | 0x66e004 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 87 | 0x66e004 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x180, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x180, 8) | inferred |
| 88 | 0x66e008 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 89 | 0x66e008 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 90 | 0x66e010 | (unique, 0x55e00, 4) = int_mult((unique, 0x49300, 4), (unique, 0x49100, 4)) | (unique, 0x55e00, 4) | (unique, 0x49300, 4), (unique, 0x49100, 4) | inferred |
| 91 | 0x66e014 | (unique, 0x6bf00, 4) = copy((const, 0x0, 4)) | (unique, 0x6bf00, 4) | (const, 0x0, 4) | inferred |
| 92 | 0x66e014 | (unique, 0x6c000, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x6c000, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 93 | 0x66e014 | if ((unique, 0x6c000, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x6c000, 1) | inferred |
| 94 | 0x66e014 | (unique, 0x6bf00, 4) = int_sdiv((unique, 0x55e00, 4), (unique, 0x48f00, 4)) | (unique, 0x6bf00, 4) | (unique, 0x55e00, 4), (unique, 0x48f00, 4) | inferred |
| 95 | 0x66e014 | (unique, 0x6bf00, 4) = phi((unique, 0x6bf00, 4), (unique, 0x6bf00, 4)) | (unique, 0x6bf00, 4) | (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | inferred |
| 96 | 0x66e018 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000171, 8) | exact |
| 97 | 0x66e018 | (unique, 0x10000171, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x10000171, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 98 | 0x66e01c | (unique, 0x55e00, 4) = int_mult((unique, 0x6bf00, 4), (unique, 0x22f00, 4)) | (unique, 0x55e00, 4) | (unique, 0x6bf00, 4), (unique, 0x22f00, 4) | inferred |
| 99 | 0x66e020 | (unique, 0x4fd00, 4) = int_mult((unique, 0x55e00, 4), (const, 0x2, 4)) | (unique, 0x4fd00, 4) | (unique, 0x55e00, 4), (const, 0x2, 4) | inferred |
| 100 | 0x66e020 | (register, 0x4048, 8) = int_zext((unique, 0x4fd00, 4)) | (register, 0x4048, 8) | (unique, 0x4fd00, 4) | inferred |
| 101 | 0x66e024 | (unique, 0x67500, 8) = int_left((register, 0x4048, 8), (const, 0x3, 8)) | (unique, 0x67500, 8) | (register, 0x4048, 8), (const, 0x3, 8) | inferred |
| 102 | 0x66e024 | (unique, 0x67600, 8) = int_zext((unique, 0x1000004a, 4)) | (unique, 0x67600, 8) | (unique, 0x1000004a, 4) | inferred |
| 103 | 0x66e024 | (unique, 0x67a00, 8) = int_2comp((unique, 0x67600, 8)) | (unique, 0x67a00, 8) | (unique, 0x67600, 8) | inferred |
| 104 | 0x66e024 | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffff800000000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffff800000000, 8) | inferred |
| 105 | 0x66e024 | (register, 0x4010, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4010, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 106 | 0x66e024 | (unique, 0x1000004a, 4) = int_right((unique, 0x4fd00, 4), (const, 0x1f, 8)) | (unique, 0x1000004a, 4) | (unique, 0x4fd00, 4), (const, 0x1f, 8) | inferred |
| 107 | 0x66e02c | (register, 0x4000, 8) = (register, 0x4040, 8)((unique, 0x10000287, 8), (const, 0x1, 4), (register, 0x4010, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (unique, 0x10000287, 8), (const, 0x1, 4), (r... | inferred |
| 108 | 0x66e02c | (unique, 0x10000287, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000287, 8) | (register, 0x4000, 8) | inferred |
| 109 | 0x66e030 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 110 | 0x66e030 | (unique, 0x10000179, 8) = ptradd((register, 0x40b0, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000179, 8) | (register, 0x40b0, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 111 | 0x66e030 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000179, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000179, 8), (const, 0x8, 8) | inferred |
| 112 | 0x66e034 | (unique, 0xb700, 8) = int_sext((unique, 0x6bf00, 4)) | (unique, 0xb700, 8) | (unique, 0x6bf00, 4) | inferred |
| 113 | 0x66e034 | (unique, 0xb900, 8) = int_mult((unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xb900, 8) | (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 114 | 0x66e034 | (unique, 0x10000297, 8) = (unique, 0x1000028f, 8) + (unique, 0xb900, 8) | (unique, 0x10000297, 8) | (unique, 0x1000028f, 8), (unique, 0xb900, 8) | exact |
| 115 | 0x66e034 | (unique, 0x1000028f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000028f, 8) | (register, 0x4000, 8) | inferred |
| 116 | 0x66e034 | (unique, 0x22800, 8) = cast((unique, 0x10000297, 8)) | (unique, 0x22800, 8) | (unique, 0x10000297, 8) | inferred |
| 117 | 0x66e038 | (register, 0x4050, 8) = int_mult((register, 0x40b8, 8), (const, 0x8, 8)) | (register, 0x4050, 8) | (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 118 | 0x66e03c | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 119 | 0x66e040 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 120 | 0x66e040 | *((unique, 0x1000029f, 8)) = (unique, 0x22800, 8) |  | (const, 0x1b1, 4), (unique, 0x1000029f, 8), (unique, 0x22800, 8) | exact |
| 121 | 0x66e040 | (unique, 0x1000029f, 8) = cast((unique, 0xe300, 8)) | (unique, 0x1000029f, 8) | (unique, 0xe300, 8) | inferred |
| 122 | 0x66e044 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000191, 8) | exact |
| 123 | 0x66e044 | (unique, 0xc200, 8) = ptradd((register, 0x40b0, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 124 | 0x66e044 | (unique, 0x10000191, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000191, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 125 | 0x66e048 | (unique, 0xb700, 8) = int_sext((unique, 0x55e00, 4)) | (unique, 0xb700, 8) | (unique, 0x55e00, 4) | inferred |
| 126 | 0x66e048 | (unique, 0xb900, 8) = int_mult((unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xb900, 8) | (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 127 | 0x66e048 | (unique, 0x100002af, 8) = (unique, 0x100002a7, 8) + (unique, 0xb900, 8) | (unique, 0x100002af, 8) | (unique, 0x100002a7, 8), (unique, 0xb900, 8) | exact |
| 128 | 0x66e048 | (unique, 0x100002a7, 8) = cast((unique, 0x22800, 8)) | (unique, 0x100002a7, 8) | (unique, 0x22800, 8) | inferred |
| 129 | 0x66e048 | (unique, 0x22800, 8) = cast((unique, 0x100002af, 8)) | (unique, 0x22800, 8) | (unique, 0x100002af, 8) | inferred |
| 130 | 0x66e04c | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 131 | 0x66e04c | *((unique, 0x100002b7, 8)) = (unique, 0x22800, 8) |  | (const, 0x1b1, 4), (unique, 0x100002b7, 8), (unique, 0x22800, 8) | exact |
| 132 | 0x66e04c | (unique, 0x100002b7, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100002b7, 8) | (unique, 0xe300, 8) | inferred |
| 133 | 0x66e050 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 134 | 0x66e050 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 135 | 0x66e050 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 136 | 0x66e058 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 137 | 0x66e058 | if ((unique, 0x2400, 1)) goto (ram, 0x66dffc, 1) |  | (ram, 0x66dffc, 1), (unique, 0x2400, 1) | inferred |
| 138 | 0x66e058 | (unique, 0x10000253, 8) = copy((register, 0x40c0, 8)) | (unique, 0x10000253, 8) | (register, 0x40c0, 8) | inferred |
| 139 | 0x66e05c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 140 | 0x66e05c | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x4cd00, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x4cd00, 4) | inferred |
| 141 | 0x66e05c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x180, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x180, 8) | inferred |
| 142 | 0x66e060 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | exact |
| 143 | 0x66e070 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 144 | 0x66e070 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 145 | 0x66e07c | (unique, 0x10000211, 1) = int_sless((const, 0x0, 4), (unique, 0x10000212, 4)) | (unique, 0x10000211, 1) | (const, 0x0, 4), (unique, 0x10000212, 4) | inferred |
| 146 | 0x66e07c | if ((unique, 0x10000211, 1)) goto (ram, 0x66e0e0, 1) |  | (ram, 0x66e0e0, 1), (unique, 0x10000211, 1) | inferred |
| 147 | 0x66e07c | (unique, 0x10000209, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x10000209, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 148 | 0x66e07c | (unique, 0x1000020d, 4) = phi((unique, 0x1000025b, 4), (unique, 0x22f00, 4)) | (unique, 0x1000020d, 4) | (unique, 0x1000025b, 4), (unique, 0x22f00, 4) | inferred |
| 149 | 0x66e07c | (unique, 0x10000212, 4) = phi((unique, 0x48f00, 4), (register, 0x4040, 4)) | (unique, 0x10000212, 4) | (unique, 0x48f00, 4), (register, 0x4040, 4) | inferred |
| 150 | 0x66e07c | (unique, 0x1000025b, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x1000025b, 4) | (unique, 0x48f00, 4) | inferred |
| 151 | 0x66e080 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 152 | 0x66e080 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x120, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x120, 8) | inferred |
| 153 | 0x66e084 | (register, 0x40c0, 8) = copy((const, 0x2, 8)) | (register, 0x40c0, 8) | (const, 0x2, 8) | inferred |
| 154 | 0x66e088 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 155 | 0x66e08c | branch((ram, 0x66e09c, 1)) |  | (ram, 0x66e09c, 1) | inferred |
| 156 | 0x66e090 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 157 | 0x66e090 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x180, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x180, 8) | inferred |
| 158 | 0x66e094 | (unique, 0x23700, 8) = (register, 0x40c0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x1, 8) | exact |
| 159 | 0x66e098 | (unique, 0x23700, 8) = ptradd((register, 0x40b8, 8), (const, 0x18, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x18, 8), (const, 0x4, 8) | inferred |
| 160 | 0x66e09c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 161 | 0x66e09c | (register, 0x40b8, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 162 | 0x66e09c | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x23700, 8) | inferred |
| 163 | 0x66e09c | (register, 0x40a8, 4) = phi((unique, 0x10000209, 4), (unique, 0x48f00, 4)) | (register, 0x40a8, 4) | (unique, 0x10000209, 4), (unique, 0x48f00, 4) | inferred |
| 164 | 0x66e09c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 165 | 0x66e0a0 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 166 | 0x66e0a0 | (unique, 0xcb00, 8) = ptradd((register, 0x40b8, 8), (const, 0xfffffffffffffffa, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x40b8, 8), (const, 0xfffffffffffffffa, 8), (const, 0x4, 8) | inferred |
| 167 | 0x66e0a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 168 | 0x66e0a8 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 169 | 0x66e0a8 | (unique, 0xcb00, 8) = ptradd((register, 0x40b8, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x40b8, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8) | inferred |
| 170 | 0x66e0ac | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 171 | 0x66e0ac | (unique, 0xc200, 8) = ptrsub((register, 0x4050, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4050, 8), (const, 0x10, 8) | inferred |
| 172 | 0x66e0b4 | (unique, 0x55e00, 4) = int_mult((unique, 0x48f00, 4), (unique, 0x49100, 4)) | (unique, 0x55e00, 4) | (unique, 0x48f00, 4), (unique, 0x49100, 4) | inferred |
| 173 | 0x66e0b8 | (unique, 0x6bf00, 4) = copy((const, 0x0, 4)) | (unique, 0x6bf00, 4) | (const, 0x0, 4) | inferred |
| 174 | 0x66e0b8 | (unique, 0x6c000, 1) = int_notequal((register, 0x40a8, 4), (const, 0x0, 4)) | (unique, 0x6c000, 1) | (register, 0x40a8, 4), (const, 0x0, 4) | inferred |
| 175 | 0x66e0b8 | if ((unique, 0x6c000, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x6c000, 1) | inferred |
| 176 | 0x66e0b8 | (unique, 0x6bf00, 4) = int_sdiv((unique, 0x55e00, 4), (register, 0x40a8, 4)) | (unique, 0x6bf00, 4) | (unique, 0x55e00, 4), (register, 0x40a8, 4) | inferred |
| 177 | 0x66e0b8 | (unique, 0x6bf00, 4) = phi((unique, 0x6bf00, 4), (unique, 0x6bf00, 4)) | (unique, 0x6bf00, 4) | (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | inferred |
| 178 | 0x66e0bc | (unique, 0x55e00, 4) = int_mult((unique, 0x49100, 4), (unique, 0x48f00, 4)) | (unique, 0x55e00, 4) | (unique, 0x49100, 4), (unique, 0x48f00, 4) | inferred |
| 179 | 0x66e0c0 | (unique, 0x55e00, 4) = int_mult((unique, 0x6bf00, 4), (unique, 0x1000020d, 4)) | (unique, 0x55e00, 4) | (unique, 0x6bf00, 4), (unique, 0x1000020d, 4) | inferred |
| 180 | 0x66e0c8 | (register, 0x4000, 8) = (register, 0x4050, 8)((unique, 0x100002bf, 8), (const, 0x1, 4), (unique, 0x55e00, 4), (unique, 0x55e00, 4)) | (register, 0x4000, 8) | (register, 0x4050, 8), (unique, 0x100002bf, 8), (const, 0x1, 4), (u... | inferred |
| 181 | 0x66e0c8 | (unique, 0x100002bf, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002bf, 8) | (register, 0x4000, 8) | inferred |
| 182 | 0x66e0cc | *((unique, 0xe300, 8)) = (unique, 0x100002c7, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x100002c7, 8) | exact |
| 183 | 0x66e0cc | (unique, 0x100001f1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 184 | 0x66e0cc | (unique, 0xe300, 8) = ptradd((unique, 0x100001f1, 8), (register, 0x40c0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001f1, 8), (register, 0x40c0, 8), (const, 0x8, 8) | inferred |
| 185 | 0x66e0cc | (unique, 0x100002c7, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002c7, 8) | (register, 0x4000, 8) | inferred |
| 186 | 0x66e0d0 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 187 | 0x66e0d0 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 188 | 0x66e0d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 189 | 0x66e0d4 | (register, 0x4048, 8) = (register, 0x40c0, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4048, 8) | (register, 0x40c0, 8), (const, 0xffffffffffffffff, 8) | exact |
| 190 | 0x66e0dc | (unique, 0x2400, 1) = int_slessequal((register, 0x4040, 8), (register, 0x4048, 8)) | (unique, 0x2400, 1) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 191 | 0x66e0dc | if ((unique, 0x2400, 1)) goto (ram, 0x66e090, 1) |  | (ram, 0x66e090, 1), (unique, 0x2400, 1) | inferred |
| 192 | 0x66e0f4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x66df10\n0x66df58"]
    BB1["Block 1\n0x66df5c\n0x66df74"]
    BB2["Block 2\n0x66df78\n0x66df84"]
    BB3["Block 3\n0x66e070\n0x66e07c"]
    BB4["Block 4\n0x66df88\n0x66df8c"]
    BB5["Block 5\n0x66df90\n0x66dfac"]
    BB6["Block 6\n0x66dfb0\n0x66dfe8"]
    BB7["Block 7\n0x66dfec\n0x66dff8"]
    BB8["Block 8\n0x66dffc\n0x66e014"]
    BB9["Block 9\n0x66e014\n0x66e014"]
    BB10["Block 10\n0x66e014\n0x66e058"]
    BB11["Block 11\n0x66e05c\n0x66e068"]
    BB12["Block 12\n0x66e07c\n0x66e07c"]
    BB13["Block 13\n0x66e080\n0x66e08c"]
    BB14["Block 14\n0x66e09c\n0x66e0b8"]
    BB15["Block 15\n0x66e0b8\n0x66e0b8"]
    BB16["Block 16\n0x66e0b8\n0x66e0dc"]
    BB17["Block 17\n0x66e0e0\n0x66e0f4"]
    BB18["Block 18\n0x66e090\n0x66e098"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB12
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB8
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB17
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB18 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x66df10 | 0x66df58 | 0 | 2 |
| 1 | 0x66df5c | 0x66df74 | 1 | 1 |
| 2 | 0x66df78 | 0x66df84 | 2 | 2 |
| 3 | 0x66e070 | 0x66e07c | 1 | 1 |
| 4 | 0x66df88 | 0x66df8c | 1 | 2 |
| 5 | 0x66df90 | 0x66dfac | 1 | 1 |
| 6 | 0x66dfb0 | 0x66dfe8 | 2 | 2 |
| 7 | 0x66dfec | 0x66dff8 | 1 | 1 |
| 8 | 0x66dffc | 0x66e014 | 2 | 2 |
| 9 | 0x66e014 | 0x66e014 | 1 | 1 |
| 10 | 0x66e014 | 0x66e058 | 2 | 2 |
| 11 | 0x66e05c | 0x66e068 | 2 | 1 |
| 12 | 0x66e07c | 0x66e07c | 2 | 2 |
| 13 | 0x66e080 | 0x66e08c | 1 | 1 |
| 14 | 0x66e09c | 0x66e0b8 | 2 | 2 |
| 15 | 0x66e0b8 | 0x66e0b8 | 1 | 1 |
| 16 | 0x66e0b8 | 0x66e0dc | 2 | 2 |
| 17 | 0x66e0e0 | 0x66e0f4 | 2 | 0 |
| 18 | 0x66e090 | 0x66e098 | 1 | 1 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x66df10\n0x66df5b"]
    BB1["Block 1\n0x66df5c\n0x66df77"]
    BB2["Block 2\n0x66df78\n0x66df87"]
    BB3["Block 3\n0x66df88\n0x66df8f"]
    BB4["Block 4\n0x66df90\n0x66dfaf"]
    BB5["Block 5\n0x66dfb0\n0x66dfeb"]
    BB6["Block 6\n0x66dfec\n0x66dffb"]
    BB7["Block 7\n0x66dffc\n0x66e05b"]
    BB8["Block 8\n0x66e05c\n0x66e06b"]
    BB9["Block 9\n0x66e06c\n0x66e06f"]
    BB10["Block 10\n0x66e070\n0x66e07f"]
    BB11["Block 11\n0x66e080\n0x66e08f"]
    BB12["Block 12\n0x66e090\n0x66e09b"]
    BB13["Block 13\n0x66e09c\n0x66e0df"]
    BB14["Block 14\n0x66e0e0\n0x66e0f7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB14
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB13
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB12
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x66df10 | 0x66df5b | 19 |
| 1 | 0x66df5c | 0x66df77 | 7 |
| 2 | 0x66df78 | 0x66df87 | 4 |
| 3 | 0x66df88 | 0x66df8f | 2 |
| 4 | 0x66df90 | 0x66dfaf | 8 |
| 5 | 0x66dfb0 | 0x66dfeb | 15 |
| 6 | 0x66dfec | 0x66dffb | 4 |
| 7 | 0x66dffc | 0x66e05b | 24 |
| 8 | 0x66e05c | 0x66e06b | 4 |
| 9 | 0x66e06c | 0x66e06f | 1 |
| 10 | 0x66e070 | 0x66e07f | 4 |
| 11 | 0x66e080 | 0x66e08f | 4 |
| 12 | 0x66e090 | 0x66e09b | 3 |
| 13 | 0x66e09c | 0x66e0df | 17 |
| 14 | 0x66e0e0 | 0x66e0f7 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 12 | 13 |
| 16 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | cinfo | typedef j_decompress_ptr jpeg_decompr... |
| parameter | need_full_buffer | typedef boolean uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100000a9, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000131, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x1000029f, 8) |
| global_write | addr: (unique, 0x100002b7, 8) |
| call_arg | callee: (register, 0x4050, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    jinit_d_main_controller["jinit_d_main_controller"]
    jinit_d_main_controller_caller["jinit_d_main_controller"]
    jinit_d_main_controller_caller --> jinit_d_main_controller
    None_callee[""]
    jinit_d_main_controller --->|"indirect"| None_callee
    None_callee[""]
    jinit_d_main_controller --->|"indirect"| None_callee
    None_callee[""]
    jinit_d_main_controller --->|"indirect"| None_callee
    None_callee[""]
    jinit_d_main_controller --->|"indirect"| None_callee
    None_callee[""]
    jinit_d_main_controller --->|"indirect"| None_callee
    None_callee[""]
    jinit_d_main_controller --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `jinit_d_main_controller` | `—` | `0x320420` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66df40` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66df74` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66dfa8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66dfcc` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66e02c` | Yes | No |  |
| `(register, 0x4050, 8)` | `—` | `(register, 0x4050, 8)` | `0x66e0c8` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9412c0` | — | — | DATA | No | Yes |
| `0x32042c` | jinit_d_main_controller | — | COMPUTED_CALL | Yes | Yes |
| `0x87bb70` | — | — | INDIRECTION | No | Yes |
| `0x8ddf58` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | jinit_d_main_controller | — | WRITE | Yes | Yes |
