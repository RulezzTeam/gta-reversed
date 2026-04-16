# Function: `jinit_c_coef_controller`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6630a4` |
| **Signature** | `void jinit_c_coef_controller(j_compress_ptr cinfo, boolean need_full_buffer)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 80 |
| **Body Range** | `0x6630a4` .. `0x6631e3` |

## Function Metadata

**Comment:**

JCCOEFCT.C:405
DWARF DIE: c48545
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6630a4
 * Signature: void jinit_c_coef_controller(j_compress_ptr cinfo, boolean need_full_buffer)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: jround_up @ 0x329360 | (global)
 * CALLEE: ? @ (register, 0x40c0, 8) | (global)
 * TYPE: typedef boolean uchar | typedef boolean uchar
 * TYPE: _func_void_j_compress_ptr_J_BUF_MODE * | _func_void_j_compress_ptr_J_BUF_MODE
 * TYPE: typedef j_compress_ptr jpeg_compress_struct * | typedef j_compress_ptr jpeg_compress_struct
 * TYPE: long | long
 * TYPE: JDIMENSION * | JDIMENSION
 * TYPE: _func_jvirt_barray_ptr_j_common_ptr_int_boolean_JDIMENSION_JDIMENSION_JDIMENSION * | _func_jvirt_barray_ptr_j_common_ptr_int_boolean_JDIMENSION_JDIMENSION_JDIMENSION
 * TYPE: jpeg_c_coef_controller * | jpeg_c_coef_controller
 * TYPE: typedef jvirt_barray_ptr jvirt_barray_control * | typedef jvirt_barray_ptr jvirt_barray_control
 */

/* JCCOEFCT.C:405
   DWARF DIE: c48545
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void jinit_c_coef_controller(j_compress_ptr cinfo,boolean need_full_buffer)

{
  jpeg_c_coef_controller *pjVar1;
  long lVar2;
  long lVar3;
  jvirt_barray_ptr pjVar4;
  _func_void_j_compress_ptr_J_BUF_MODE *p_Var5;
  long lVar6;
  JDIMENSION *pJVar7;
  _func_jvirt_barray_ptr_j_common_ptr_int_boolean_JDIMENSION_JDIMENSION_JDIMENSION *p_Var8;
  
                    /* Unresolved local var: my_coef_ptr coef@[???] */
  pjVar1 = (*cinfo->mem->alloc_small)((j_common_ptr)cinfo,1,0x90);
  cinfo->coef = pjVar1;
  pjVar1->start_pass = start_pass_coef;
  if (need_full_buffer == '\0') {
                    /* Begin: lexical_block_1
                       Unresolved local var: JBLOCKROW buffer@[???]
                       Unresolved local var: int i@[???] */
    p_Var5 = (*cinfo->mem->alloc_large)((j_common_ptr)cinfo,1,0x500);
    pjVar1[3].start_pass = p_Var5 + 0x100;
    pjVar1[2].compress_data = (_func_boolean_j_compress_ptr_JSAMPIMAGE *)(p_Var5 + 0x80);
    pjVar1[4].start_pass = p_Var5 + 0x200;
    pjVar1[3].compress_data = (_func_boolean_j_compress_ptr_JSAMPIMAGE *)(p_Var5 + 0x180);
    pjVar1[2].start_pass = p_Var5;
    pjVar1[5].start_pass = p_Var5 + 0x300;
    pjVar1[4].compress_data = (_func_boolean_j_compress_ptr_JSAMPIMAGE *)(p_Var5 + 0x280);
    pjVar1[6].start_pass = p_Var5 + 0x400;
    pjVar1[5].compress_data = (_func_boolean_j_compress_ptr_JSAMPIMAGE *)(p_Var5 + 0x380);
    pjVar1[6].compress_data = (_func_boolean_j_compress_ptr_JSAMPIMAGE *)(p_Var5 + 0x480);
    pjVar1[7].start_pass = (_func_void_j_compress_ptr_J_BUF_MODE *)0x0;
  }
  else {
                    /* Begin: lexical_block_0
                       Unresolved local var: int ci@[???]
                       Unresolved local var: jpeg_component_info * compptr@[???] */
    if (0 < cinfo->num_components) {
      lVar6 = 0;
      pJVar7 = &cinfo->comp_info->width_in_blocks;
      do {
        p_Var8 = cinfo->mem->request_virt_barray;
        lVar2 = jround_up((ulong)*pJVar7,(long)(int)pJVar7[-5]);
        lVar3 = jround_up((ulong)pJVar7[1],(long)(int)pJVar7[-4]);
        pjVar4 = (*p_Var8)((j_common_ptr)cinfo,1,'\0',(JDIMENSION)lVar2,(JDIMENSION)lVar3,pJVar7[-4]
                          );
        (&pjVar1[7].start_pass)[lVar6] = (_func_void_j_compress_ptr_J_BUF_MODE *)pjVar4;
        lVar6 = lVar6 + 1;
        pJVar7 = pJVar7 + 0x18;
      } while (lVar6 < cinfo->num_components);
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6630bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6630bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6630cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a3, 8)` | Load value from memory address |
| 3 | `0x6630cc` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6630d0` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (unique, 0x100001ff, 8), (const, 0x1, 4), (con...` | Indirect (virtual/computed) function call |
| 5 | `0x6630d0` | **CAST** | `(unique, 0x100001ff, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 6 | `0x6630e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 7 | `0x6630e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1b8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6630e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b3, 8), (unique, 0x10000093, 8)` | Store value to memory address |
| 9 | `0x6630e4` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(const, 0x0, 8), (const, 0x6631e4, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6630e4` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6630e8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 12 | `0x6630e8` | **CBRANCH** | `` | `(ram, 0x663168, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13 | `0x6630ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 14 | `0x6630ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6630f4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 16 | `0x6630f4` | **CBRANCH** | `` | `(ram, 0x6631d0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 17 | `0x6630f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x6630f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6630fc` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 20 | `0x663104` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x663108` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x663108` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x663108` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x663108` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x66310c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 26 | `0x66310c` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 27 | `0x663110` | **LOAD** | `(unique, 0x4d800, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 28 | `0x663110` | **INT_SEXT** | `(register, 0x4008, 8)` | `(unique, 0x10000237, 4)` | Sign-extend integer to a larger bit-width |
| 29 | `0x663110` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40b8, 8), (const, 0xfffffffffffffffb, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x663110` | **CAST** | `(unique, 0x10000237, 4)` | `(unique, 0x4d800, 4)` | Type cast without changing bit representation |
| 31 | `0x663114` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x663114` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x663118` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329360, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 34 | `0x66311c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 35 | `0x66311c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 36 | `0x66311c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x663120` | **LOAD** | `(unique, 0x4d800, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 38 | `0x663120` | **INT_SEXT** | `(register, 0x4008, 8)` | `(unique, 0x1000023b, 4)` | Sign-extend integer to a larger bit-width |
| 39 | `0x663120` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40b8, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x663120` | **CAST** | `(unique, 0x1000023b, 4)` | `(unique, 0x4d800, 4)` | Type cast without changing bit representation |
| 41 | `0x66312c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329360, 8), (register, 0x4040, 8), (register, 0x4008, 8)` | Direct function call |
| 42 | `0x663130` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 43 | `0x663130` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40b8, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x663148` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x40c0, 8), (unique, 0x1000023f, 8), (const, 0x1, 4), (con...` | Indirect (virtual/computed) function call |
| 45 | `0x663148` | **SUBPIECE** | `(unique, 0x10000087, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 46 | `0x663148` | **SUBPIECE** | `(unique, 0x1000008b, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 47 | `0x663148` | **CAST** | `(unique, 0x1000023f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 48 | `0x66314c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000247, 8)` | Store value to memory address |
| 49 | `0x66314c` | **PTRADD** | `(unique, 0x1000010b, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x66314c` | **PTRSUB** | `(unique, 0x10000113, 8)` | `(unique, 0x1000010b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x66314c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000113, 8), (register, 0x40a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x66314c` | **CAST** | `(unique, 0x10000247, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 53 | `0x663150` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 54 | `0x663150` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 55 | `0x663150` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x663154` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 57 | `0x663158` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x18, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x663160` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 59 | `0x663160` | **CBRANCH** | `` | `(ram, 0x663108, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 60 | `0x663168` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 61 | `0x663168` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x663178` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 63 | `0x663178` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x66317c` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (unique, 0x10000207, 8), (const, 0x1, 4), (con...` | Indirect (virtual/computed) function call |
| 65 | `0x66317c` | **CAST** | `(unique, 0x10000207, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 66 | `0x6631a4` | **PTRADD** | `(register, 0x5020, 8)` | `(register, 0x4000, 8), (const, 0x80, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x6631a4` | **PTRADD** | `(register, 0x5028, 8)` | `(register, 0x4000, 8), (const, 0x100, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x6631a8` | **PTRADD** | `(register, 0x5040, 8)` | `(register, 0x4000, 8), (const, 0x180, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x6631a8` | **PTRADD** | `(register, 0x5048, 8)` | `(register, 0x4000, 8), (const, 0x200, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x6631ac` | **PTRADD** | `(register, 0x5060, 8)` | `(register, 0x4000, 8), (const, 0x280, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x6631ac` | **PTRADD** | `(register, 0x5068, 8)` | `(register, 0x4000, 8), (const, 0x300, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x6631b0` | **PTRADD** | `(register, 0x5000, 8)` | `(register, 0x4000, 8), (const, 0x380, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x6631b0` | **PTRADD** | `(register, 0x5008, 8)` | `(register, 0x4000, 8), (const, 0x400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x6631b4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x480, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x6631b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000153, 8), (register, 0x5028, 8)` | Store value to memory address |
| 76 | `0x6631b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x1000020f, 8)` | Store value to memory address |
| 77 | `0x6631b8` | **PTRADD** | `(unique, 0x10000143, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x6631b8` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000143, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x6631b8` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(unique, 0x1000003d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x6631b8` | **PTRADD** | `(unique, 0x1000003d, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x6631b8` | **CAST** | `(unique, 0x1000020f, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 82 | `0x6631bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000173, 8), (register, 0x5048, 8)` | Store value to memory address |
| 83 | `0x6631bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x10000217, 8)` | Store value to memory address |
| 84 | `0x6631bc` | **PTRADD** | `(unique, 0x10000163, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x6631bc` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000163, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x6631bc` | **PTRSUB** | `(unique, 0x10000173, 8)` | `(unique, 0x1000004d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x6631bc` | **PTRADD** | `(unique, 0x1000004d, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x6631bc` | **CAST** | `(unique, 0x10000217, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 89 | `0x6631c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000018b, 8), (register, 0x4000, 8)` | Store value to memory address |
| 90 | `0x6631c0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x6631c0` | **PTRSUB** | `(unique, 0x1000018b, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x6631c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a3, 8), (register, 0x5068, 8)` | Store value to memory address |
| 93 | `0x6631c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x1000021f, 8)` | Store value to memory address |
| 94 | `0x6631c4` | **PTRADD** | `(unique, 0x10000193, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x6631c4` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000193, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x6631c4` | **PTRSUB** | `(unique, 0x100001a3, 8)` | `(unique, 0x1000005d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x6631c4` | **PTRADD** | `(unique, 0x1000005d, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x6631c4` | **CAST** | `(unique, 0x1000021f, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 99 | `0x6631c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c3, 8), (register, 0x5008, 8)` | Store value to memory address |
| 100 | `0x6631c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x10000227, 8)` | Store value to memory address |
| 101 | `0x6631c8` | **PTRADD** | `(unique, 0x100001b3, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x6631c8` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100001b3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x6631c8` | **PTRSUB** | `(unique, 0x100001c3, 8)` | `(unique, 0x1000002d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x6631c8` | **PTRADD** | `(unique, 0x1000002d, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x6631c8` | **CAST** | `(unique, 0x10000227, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 106 | `0x6631cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x1000022f, 8)` | Store value to memory address |
| 107 | `0x6631cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001eb, 8), (const, 0x0, 8)` | Store value to memory address |
| 108 | `0x6631cc` | **PTRADD** | `(unique, 0x100001d3, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x6631cc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100001d3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x6631cc` | **PTRADD** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x6631cc` | **PTRSUB** | `(unique, 0x100001eb, 8)` | `(unique, 0x74100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x6631cc` | **CAST** | `(unique, 0x1000022f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 113 | `0x6631e0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| need_full_buffer | (register, 0x4008, 1) | ? | — | 56 | 56 | 0 |
| p_Var5 | (register, 0x4000, 8) | ? | — | 195 | 248 | 53 |
| cinfo | (register, 0x4000, 8) | ? | — | 674 | 728 | 54 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 136 | 456 | 320 |
| lVar6 | (register, 0x40a8, 8) | ? | — | 136 | 718 | 582 |
| lVar6 | (register, 0x40a8, 8) | ? | — | 75 | 456 | 381 |
| pJVar7 | (unique, 0x23700, 8) | ? | — | 459 | 681 | 222 |
| pJVar7 | (unique, 0x23700, 8) | ? | — | 459 | 692 | 233 |
| pJVar7 | (register, 0x40b8, 8) | ? | — | 93 | 692 | 599 |
| p_Var8 | (register, 0x40c0, 8) | ? | — | 99 | 123 | 24 |
| pjVar1 | (register, 0x4000, 8) | ? | — | 42 | 715 | 673 |
| lVar2 | (register, 0x4000, 8) | ? | — | 101 | 671 | 570 |
| lVar3 | (register, 0x4000, 8) | ? | — | 111 | 670 | 559 |
| pjVar4 | (register, 0x4000, 8) | ? | — | 123 | 729 | 606 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| need_full_buffer | typedef boolean uchar | 1 |
| cinfo | typedef j_compress_ptr jpeg_compress_struct * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar6 | (register, 0x40a8, 8) | 0x663108 | PTRADD@0x66314c, INT_ADD@0x663154 |
| pJVar7 | (register, 0x40b8, 8) | 0x663108 | LOAD@0x66310c, PTRADD@0x663110, PTRADD@0x66311c, PTRADD@0x663120, PTRADD@0x663130, PTRA... |

### SSA Def-Use Graph

Nodes: 14 | Edges: 64

## Decompiler AST

Nodes: 235 | Edges: 234

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6630a4 | — |
| block_1 | BlockNode | B1 | 0x663168 | — |
| block_2 | BlockNode | B2 | 0x6630ec | — |
| block_3 | BlockNode | B3 | 0x6630f8 | — |
| block_4 | BlockNode | B4 | 0x663108 | — |
| block_5 | BlockNode | B5 | 0x6631d0 | — |
| stmt_0 | StmtNode | load | 0x6630bc | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6630bc | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | load | 0x6630cc | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000a3, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6630cc | 3 |
| expr_7 | ExprNode | (unique, 0x100000a3, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | call | 0x6630d0 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (unique, 0x100001ff, 8), (const,... | — | — |
| stmt_10 | StmtNode | assignment | 0x6630d0 | 5 |
| expr_11 | ExprNode | (unique, 0x100001ff, 8) (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | store | 0x6630e0 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6630e0 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1b8, 8) | — | — |
| stmt_16 | StmtNode | store | 0x6630e4 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b3, 8), (unique, 0x10000093, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6630e4 | 9 |
| expr_19 | ExprNode | (unique, 0x10000093, 8) (const, 0x0, 8), (const, 0x6631e4, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6630e4 | 10 |
| expr_21 | ExprNode | (unique, 0x100000b3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6630e8 | 11 |
| expr_23 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 1), (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x6630e8 | 12 |
| expr_25 | ExprNode | None (ram, 0x663168, 1), (unique, 0x31500, 1) | — | — |
| stmt_26 | StmtNode | load | 0x6630ec | 13 |
| expr_27 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6630ec | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6630f4 | 15 |
| expr_31 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x6630f4 | 16 |
| expr_33 | ExprNode | None (ram, 0x6631d0, 1), (unique, 0x2400, 1) | — | — |
| stmt_34 | StmtNode | load | 0x6630f8 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6630f8 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6630fc | 19 |
| expr_39 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x663104 | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1c, 8) | — | — |
| stmt_42 | StmtNode | load | 0x663108 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x663108 | 22 |
| expr_45 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x663108 | 23 |
| expr_47 | ExprNode | (register, 0x40b8, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x663108 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | load | 0x66310c | 25 |
| expr_51 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x66310c | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (unique, 0x48f00, 4) | — | — |
| stmt_54 | StmtNode | load | 0x663110 | 27 |
| expr_55 | ExprNode | (unique, 0x4d800, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x663110 | 28 |
| expr_57 | ExprNode | (register, 0x4008, 8) (unique, 0x10000237, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x663110 | 29 |
| expr_59 | ExprNode | (unique, 0xcb00, 8) (register, 0x40b8, 8), (const, 0xfffffffffffffffb, 8), (c... | — | — |
| stmt_60 | StmtNode | assignment | 0x663110 | 30 |
| expr_61 | ExprNode | (unique, 0x10000237, 4) (unique, 0x4d800, 4) | — | — |
| stmt_62 | StmtNode | load | 0x663114 | 31 |
| expr_63 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x663114 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_66 | StmtNode | call | 0x663118 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (ram, 0x329360, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_68 | StmtNode | load | 0x66311c | 34 |
| expr_69 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x66311c | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x66311c | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_74 | StmtNode | load | 0x663120 | 37 |
| expr_75 | ExprNode | (unique, 0x4d800, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x663120 | 38 |
| expr_77 | ExprNode | (register, 0x4008, 8) (unique, 0x1000023b, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x663120 | 39 |
| expr_79 | ExprNode | (unique, 0xcb00, 8) (register, 0x40b8, 8), (const, 0xfffffffffffffffc, 8), (c... | — | — |
| stmt_80 | StmtNode | assignment | 0x663120 | 40 |
| expr_81 | ExprNode | (unique, 0x1000023b, 4) (unique, 0x4d800, 4) | — | — |
| stmt_82 | StmtNode | call | 0x66312c | 41 |
| expr_83 | ExprNode | (register, 0x4000, 8) (ram, 0x329360, 8), (register, 0x4040, 8), (register, 0... | — | — |
| stmt_84 | StmtNode | load | 0x663130 | 42 |
| expr_85 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x663130 | 43 |
| expr_87 | ExprNode | (unique, 0xcb00, 8) (register, 0x40b8, 8), (const, 0xfffffffffffffffc, 8), (c... | — | — |
| stmt_88 | StmtNode | call | 0x663148 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 8) (register, 0x40c0, 8), (unique, 0x1000023f, 8), (const,... | — | — |
| stmt_90 | StmtNode | assignment | 0x663148 | 45 |
| expr_91 | ExprNode | (unique, 0x10000087, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x663148 | 46 |
| expr_93 | ExprNode | (unique, 0x1000008b, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x663148 | 47 |
| expr_95 | ExprNode | (unique, 0x1000023f, 8) (register, 0x4000, 8) | — | — |
| stmt_96 | StmtNode | store | 0x66314c | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000247, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x66314c | 49 |
| expr_99 | ExprNode | (unique, 0x1000010b, 8) (register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x66314c | 50 |
| expr_101 | ExprNode | (unique, 0x10000113, 8) (unique, 0x1000010b, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x66314c | 51 |
| expr_103 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000113, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_104 | StmtNode | assignment | 0x66314c | 52 |
| expr_105 | ExprNode | (unique, 0x10000247, 8) (register, 0x4000, 8) | — | — |
| stmt_106 | StmtNode | load | 0x663150 | 53 |
| expr_107 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x663150 | 54 |
| expr_109 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x663150 | 55 |
| expr_111 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x663154 | 56 |
| expr_113 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x663158 | 57 |
| expr_115 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x18, 8), (const, 0x4, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x663160 | 58 |
| expr_117 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x663160 | 59 |
| expr_119 | ExprNode | None (ram, 0x663108, 1), (unique, 0x2400, 1) | — | — |
| stmt_120 | StmtNode | load | 0x663168 | 60 |
| expr_121 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x663168 | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | load | 0x663178 | 62 |
| expr_125 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x663178 | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | call | 0x66317c | 64 |
| expr_129 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (unique, 0x10000207, 8), (const,... | — | — |
| stmt_130 | StmtNode | assignment | 0x66317c | 65 |
| expr_131 | ExprNode | (unique, 0x10000207, 8) (register, 0x4000, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6631a4 | 66 |
| expr_133 | ExprNode | (register, 0x5020, 8) (register, 0x4000, 8), (const, 0x80, 8), (const, 0x1, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6631a4 | 67 |
| expr_135 | ExprNode | (register, 0x5028, 8) (register, 0x4000, 8), (const, 0x100, 8), (const, 0x1, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6631a8 | 68 |
| expr_137 | ExprNode | (register, 0x5040, 8) (register, 0x4000, 8), (const, 0x180, 8), (const, 0x1, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6631a8 | 69 |
| expr_139 | ExprNode | (register, 0x5048, 8) (register, 0x4000, 8), (const, 0x200, 8), (const, 0x1, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6631ac | 70 |
| expr_141 | ExprNode | (register, 0x5060, 8) (register, 0x4000, 8), (const, 0x280, 8), (const, 0x1, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6631ac | 71 |
| expr_143 | ExprNode | (register, 0x5068, 8) (register, 0x4000, 8), (const, 0x300, 8), (const, 0x1, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6631b0 | 72 |
| expr_145 | ExprNode | (register, 0x5000, 8) (register, 0x4000, 8), (const, 0x380, 8), (const, 0x1, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6631b0 | 73 |
| expr_147 | ExprNode | (register, 0x5008, 8) (register, 0x4000, 8), (const, 0x400, 8), (const, 0x1, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6631b4 | 74 |
| expr_149 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x480, 8), (const, 0x1, 8) | — | — |
| stmt_150 | StmtNode | store | 0x6631b8 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000153, 8), (register, 0x5028, 8) | — | — |
| stmt_152 | StmtNode | store | 0x6631b8 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x1000020f, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6631b8 | 77 |
| expr_155 | ExprNode | (unique, 0x10000143, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6631b8 | 78 |
| expr_157 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000143, 8), (const, 0x8, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6631b8 | 79 |
| expr_159 | ExprNode | (unique, 0x10000153, 8) (unique, 0x1000003d, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6631b8 | 80 |
| expr_161 | ExprNode | (unique, 0x1000003d, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6631b8 | 81 |
| expr_163 | ExprNode | (unique, 0x1000020f, 8) (register, 0x5020, 8) | — | — |
| stmt_164 | StmtNode | store | 0x6631bc | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000173, 8), (register, 0x5048, 8) | — | — |
| stmt_166 | StmtNode | store | 0x6631bc | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x10000217, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6631bc | 84 |
| expr_169 | ExprNode | (unique, 0x10000163, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6631bc | 85 |
| expr_171 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000163, 8), (const, 0x8, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6631bc | 86 |
| expr_173 | ExprNode | (unique, 0x10000173, 8) (unique, 0x1000004d, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6631bc | 87 |
| expr_175 | ExprNode | (unique, 0x1000004d, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6631bc | 88 |
| expr_177 | ExprNode | (unique, 0x10000217, 8) (register, 0x5040, 8) | — | — |
| stmt_178 | StmtNode | store | 0x6631c0 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000018b, 8), (register, 0x4000, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6631c0 | 90 |
| expr_181 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6631c0 | 91 |
| expr_183 | ExprNode | (unique, 0x1000018b, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | store | 0x6631c4 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a3, 8), (register, 0x5068, 8) | — | — |
| stmt_186 | StmtNode | store | 0x6631c4 | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x1000021f, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6631c4 | 94 |
| expr_189 | ExprNode | (unique, 0x10000193, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6631c4 | 95 |
| expr_191 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000193, 8), (const, 0x8, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6631c4 | 96 |
| expr_193 | ExprNode | (unique, 0x100001a3, 8) (unique, 0x1000005d, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6631c4 | 97 |
| expr_195 | ExprNode | (unique, 0x1000005d, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6631c4 | 98 |
| expr_197 | ExprNode | (unique, 0x1000021f, 8) (register, 0x5060, 8) | — | — |
| stmt_198 | StmtNode | store | 0x6631c8 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c3, 8), (register, 0x5008, 8) | — | — |
| stmt_200 | StmtNode | store | 0x6631c8 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x10000227, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6631c8 | 101 |
| expr_203 | ExprNode | (unique, 0x100001b3, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6631c8 | 102 |
| expr_205 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001b3, 8), (const, 0x8, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6631c8 | 103 |
| expr_207 | ExprNode | (unique, 0x100001c3, 8) (unique, 0x1000002d, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6631c8 | 104 |
| expr_209 | ExprNode | (unique, 0x1000002d, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6631c8 | 105 |
| expr_211 | ExprNode | (unique, 0x10000227, 8) (register, 0x5000, 8) | — | — |
| stmt_212 | StmtNode | store | 0x6631cc | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x1000022f, 8) | — | — |
| stmt_214 | StmtNode | store | 0x6631cc | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001eb, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6631cc | 108 |
| expr_217 | ExprNode | (unique, 0x100001d3, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6631cc | 109 |
| expr_219 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001d3, 8), (const, 0x8, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6631cc | 110 |
| expr_221 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6631cc | 111 |
| expr_223 | ExprNode | (unique, 0x100001eb, 8) (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6631cc | 112 |
| expr_225 | ExprNode | (unique, 0x1000022f, 8) (unique, 0x23700, 8) | — | — |
| stmt_226 | StmtNode | return | 0x6631e0 | 113 |
| expr_227 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6630bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6630bc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x6630cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000a3, 8) | exact |
| 3 | 0x6630cc | (unique, 0x100000a3, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000a3, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6630d0 | (register, 0x4000, 8) = (register, 0x4040, 8)((unique, 0x100001ff, 8), (const, 0x1, 4), (const, 0x90, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (unique, 0x100001ff, 8), (const, 0x1, 4), (c... | inferred |
| 5 | 0x6630d0 | (unique, 0x100001ff, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001ff, 8) | (register, 0x4000, 8) | inferred |
| 6 | 0x6630e0 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 7 | 0x6630e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1b8, 8) | inferred |
| 8 | 0x6630e4 | *((unique, 0x100000b3, 8)) = (unique, 0x10000093, 8) |  | (const, 0x1b1, 4), (unique, 0x100000b3, 8), (unique, 0x10000093, 8) | exact |
| 9 | 0x6630e4 | (unique, 0x10000093, 8) = ptrsub((const, 0x0, 8), (const, 0x6631e4, 8)) | (unique, 0x10000093, 8) | (const, 0x0, 8), (const, 0x6631e4, 8) | inferred |
| 10 | 0x6630e4 | (unique, 0x100000b3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6630e8 | (unique, 0x31500, 1) = int_equal((register, 0x4008, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4008, 1), (const, 0x0, 1) | inferred |
| 12 | 0x6630e8 | if ((unique, 0x31500, 1)) goto (ram, 0x663168, 1) |  | (ram, 0x663168, 1), (unique, 0x31500, 1) | inferred |
| 13 | 0x6630ec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 14 | 0x6630ec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 15 | 0x6630f4 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 16 | 0x6630f4 | if ((unique, 0x2400, 1)) goto (ram, 0x6631d0, 1) |  | (ram, 0x6631d0, 1), (unique, 0x2400, 1) | inferred |
| 17 | 0x6630f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x6630f8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 19 | 0x6630fc | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 20 | 0x663104 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x1c, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1c, 8) | inferred |
| 21 | 0x663108 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x663108 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 23 | 0x663108 | (register, 0x40b8, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 24 | 0x663108 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 25 | 0x66310c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 26 | 0x66310c | (register, 0x4000, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4000, 8) | (unique, 0x48f00, 4) | inferred |
| 27 | 0x663110 | (unique, 0x4d800, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d800, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 28 | 0x663110 | (register, 0x4008, 8) = int_sext((unique, 0x10000237, 4)) | (register, 0x4008, 8) | (unique, 0x10000237, 4) | inferred |
| 29 | 0x663110 | (unique, 0xcb00, 8) = ptradd((register, 0x40b8, 8), (const, 0xfffffffffffffffb, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x40b8, 8), (const, 0xfffffffffffffffb, 8), (const, 0x4, 8) | inferred |
| 30 | 0x663110 | (unique, 0x10000237, 4) = cast((unique, 0x4d800, 4)) | (unique, 0x10000237, 4) | (unique, 0x4d800, 4) | inferred |
| 31 | 0x663114 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x663114 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 33 | 0x663118 | (register, 0x4000, 8) = (ram, 0x329360, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x329360, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 34 | 0x66311c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 35 | 0x66311c | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 36 | 0x66311c | (unique, 0xc000, 8) = ptradd((register, 0x40b8, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 37 | 0x663120 | (unique, 0x4d800, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d800, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 38 | 0x663120 | (register, 0x4008, 8) = int_sext((unique, 0x1000023b, 4)) | (register, 0x4008, 8) | (unique, 0x1000023b, 4) | inferred |
| 39 | 0x663120 | (unique, 0xcb00, 8) = ptradd((register, 0x40b8, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x40b8, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8) | inferred |
| 40 | 0x663120 | (unique, 0x1000023b, 4) = cast((unique, 0x4d800, 4)) | (unique, 0x1000023b, 4) | (unique, 0x4d800, 4) | inferred |
| 41 | 0x66312c | (register, 0x4000, 8) = (ram, 0x329360, 8)((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x329360, 8), (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 42 | 0x663130 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 43 | 0x663130 | (unique, 0xcb00, 8) = ptradd((register, 0x40b8, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x40b8, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8) | inferred |
| 44 | 0x663148 | (register, 0x4000, 8) = (register, 0x40c0, 8)((unique, 0x1000023f, 8), (const, 0x1, 4), (const, 0x0, 1), (unique, 0x1000008b, 4), (unique, 0x10000087, 4), (unique, 0x49100, 4)) | (register, 0x4000, 8) | (register, 0x40c0, 8), (unique, 0x1000023f, 8), (const, 0x1, 4), (c... | inferred |
| 45 | 0x663148 | (unique, 0x10000087, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000087, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 46 | 0x663148 | (unique, 0x1000008b, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000008b, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 47 | 0x663148 | (unique, 0x1000023f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000023f, 8) | (register, 0x4000, 8) | inferred |
| 48 | 0x66314c | *((unique, 0xe300, 8)) = (unique, 0x10000247, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000247, 8) | exact |
| 49 | 0x66314c | (unique, 0x1000010b, 8) = ptradd((register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8)) | (unique, 0x1000010b, 8) | (register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8) | inferred |
| 50 | 0x66314c | (unique, 0x10000113, 8) = ptrsub((unique, 0x1000010b, 8), (const, 0x0, 8)) | (unique, 0x10000113, 8) | (unique, 0x1000010b, 8), (const, 0x0, 8) | inferred |
| 51 | 0x66314c | (unique, 0xe300, 8) = ptradd((unique, 0x10000113, 8), (register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000113, 8), (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 52 | 0x66314c | (unique, 0x10000247, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000247, 8) | (register, 0x4000, 8) | inferred |
| 53 | 0x663150 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 54 | 0x663150 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 55 | 0x663150 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 56 | 0x663154 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 57 | 0x663158 | (unique, 0x23700, 8) = ptradd((register, 0x40b8, 8), (const, 0x18, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x18, 8), (const, 0x4, 8) | inferred |
| 58 | 0x663160 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 59 | 0x663160 | if ((unique, 0x2400, 1)) goto (ram, 0x663108, 1) |  | (ram, 0x663108, 1), (unique, 0x2400, 1) | inferred |
| 60 | 0x663168 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 61 | 0x663168 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 62 | 0x663178 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 63 | 0x663178 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 64 | 0x66317c | (register, 0x4000, 8) = (register, 0x4040, 8)((unique, 0x10000207, 8), (const, 0x1, 4), (const, 0x500, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (unique, 0x10000207, 8), (const, 0x1, 4), (c... | inferred |
| 65 | 0x66317c | (unique, 0x10000207, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000207, 8) | (register, 0x4000, 8) | inferred |
| 66 | 0x6631a4 | (register, 0x5020, 8) = ptradd((register, 0x4000, 8), (const, 0x80, 8), (const, 0x1, 8)) | (register, 0x5020, 8) | (register, 0x4000, 8), (const, 0x80, 8), (const, 0x1, 8) | inferred |
| 67 | 0x6631a4 | (register, 0x5028, 8) = ptradd((register, 0x4000, 8), (const, 0x100, 8), (const, 0x1, 8)) | (register, 0x5028, 8) | (register, 0x4000, 8), (const, 0x100, 8), (const, 0x1, 8) | inferred |
| 68 | 0x6631a8 | (register, 0x5040, 8) = ptradd((register, 0x4000, 8), (const, 0x180, 8), (const, 0x1, 8)) | (register, 0x5040, 8) | (register, 0x4000, 8), (const, 0x180, 8), (const, 0x1, 8) | inferred |
| 69 | 0x6631a8 | (register, 0x5048, 8) = ptradd((register, 0x4000, 8), (const, 0x200, 8), (const, 0x1, 8)) | (register, 0x5048, 8) | (register, 0x4000, 8), (const, 0x200, 8), (const, 0x1, 8) | inferred |
| 70 | 0x6631ac | (register, 0x5060, 8) = ptradd((register, 0x4000, 8), (const, 0x280, 8), (const, 0x1, 8)) | (register, 0x5060, 8) | (register, 0x4000, 8), (const, 0x280, 8), (const, 0x1, 8) | inferred |
| 71 | 0x6631ac | (register, 0x5068, 8) = ptradd((register, 0x4000, 8), (const, 0x300, 8), (const, 0x1, 8)) | (register, 0x5068, 8) | (register, 0x4000, 8), (const, 0x300, 8), (const, 0x1, 8) | inferred |
| 72 | 0x6631b0 | (register, 0x5000, 8) = ptradd((register, 0x4000, 8), (const, 0x380, 8), (const, 0x1, 8)) | (register, 0x5000, 8) | (register, 0x4000, 8), (const, 0x380, 8), (const, 0x1, 8) | inferred |
| 73 | 0x6631b0 | (register, 0x5008, 8) = ptradd((register, 0x4000, 8), (const, 0x400, 8), (const, 0x1, 8)) | (register, 0x5008, 8) | (register, 0x4000, 8), (const, 0x400, 8), (const, 0x1, 8) | inferred |
| 74 | 0x6631b4 | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x480, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x480, 8), (const, 0x1, 8) | inferred |
| 75 | 0x6631b8 | *((unique, 0x10000153, 8)) = (register, 0x5028, 8) |  | (const, 0x1b1, 4), (unique, 0x10000153, 8), (register, 0x5028, 8) | exact |
| 76 | 0x6631b8 | *((unique, 0xcb00, 8)) = (unique, 0x1000020f, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x1000020f, 8) | exact |
| 77 | 0x6631b8 | (unique, 0x10000143, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000143, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 78 | 0x6631b8 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000143, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000143, 8), (const, 0x8, 8) | inferred |
| 79 | 0x6631b8 | (unique, 0x10000153, 8) = ptrsub((unique, 0x1000003d, 8), (const, 0x0, 8)) | (unique, 0x10000153, 8) | (unique, 0x1000003d, 8), (const, 0x0, 8) | inferred |
| 80 | 0x6631b8 | (unique, 0x1000003d, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x1000003d, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 81 | 0x6631b8 | (unique, 0x1000020f, 8) = cast((register, 0x5020, 8)) | (unique, 0x1000020f, 8) | (register, 0x5020, 8) | inferred |
| 82 | 0x6631bc | *((unique, 0x10000173, 8)) = (register, 0x5048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000173, 8), (register, 0x5048, 8) | exact |
| 83 | 0x6631bc | *((unique, 0xcb00, 8)) = (unique, 0x10000217, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x10000217, 8) | exact |
| 84 | 0x6631bc | (unique, 0x10000163, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000163, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 85 | 0x6631bc | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000163, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000163, 8), (const, 0x8, 8) | inferred |
| 86 | 0x6631bc | (unique, 0x10000173, 8) = ptrsub((unique, 0x1000004d, 8), (const, 0x0, 8)) | (unique, 0x10000173, 8) | (unique, 0x1000004d, 8), (const, 0x0, 8) | inferred |
| 87 | 0x6631bc | (unique, 0x1000004d, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x1000004d, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 88 | 0x6631bc | (unique, 0x10000217, 8) = cast((register, 0x5040, 8)) | (unique, 0x10000217, 8) | (register, 0x5040, 8) | inferred |
| 89 | 0x6631c0 | *((unique, 0x1000018b, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x1000018b, 8), (register, 0x4000, 8) | exact |
| 90 | 0x6631c0 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 91 | 0x6631c0 | (unique, 0x1000018b, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000018b, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 92 | 0x6631c4 | *((unique, 0x100001a3, 8)) = (register, 0x5068, 8) |  | (const, 0x1b1, 4), (unique, 0x100001a3, 8), (register, 0x5068, 8) | exact |
| 93 | 0x6631c4 | *((unique, 0xcb00, 8)) = (unique, 0x1000021f, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x1000021f, 8) | exact |
| 94 | 0x6631c4 | (unique, 0x10000193, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x10000193, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 95 | 0x6631c4 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000193, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000193, 8), (const, 0x8, 8) | inferred |
| 96 | 0x6631c4 | (unique, 0x100001a3, 8) = ptrsub((unique, 0x1000005d, 8), (const, 0x0, 8)) | (unique, 0x100001a3, 8) | (unique, 0x1000005d, 8), (const, 0x0, 8) | inferred |
| 97 | 0x6631c4 | (unique, 0x1000005d, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0x1000005d, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 98 | 0x6631c4 | (unique, 0x1000021f, 8) = cast((register, 0x5060, 8)) | (unique, 0x1000021f, 8) | (register, 0x5060, 8) | inferred |
| 99 | 0x6631c8 | *((unique, 0x100001c3, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100001c3, 8), (register, 0x5008, 8) | exact |
| 100 | 0x6631c8 | *((unique, 0xcb00, 8)) = (unique, 0x10000227, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x10000227, 8) | exact |
| 101 | 0x6631c8 | (unique, 0x100001b3, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0x100001b3, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 102 | 0x6631c8 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100001b3, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001b3, 8), (const, 0x8, 8) | inferred |
| 103 | 0x6631c8 | (unique, 0x100001c3, 8) = ptrsub((unique, 0x1000002d, 8), (const, 0x0, 8)) | (unique, 0x100001c3, 8) | (unique, 0x1000002d, 8), (const, 0x0, 8) | inferred |
| 104 | 0x6631c8 | (unique, 0x1000002d, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8)) | (unique, 0x1000002d, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8) | inferred |
| 105 | 0x6631c8 | (unique, 0x10000227, 8) = cast((register, 0x5000, 8)) | (unique, 0x10000227, 8) | (register, 0x5000, 8) | inferred |
| 106 | 0x6631cc | *((unique, 0xef00, 8)) = (unique, 0x1000022f, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x1000022f, 8) | exact |
| 107 | 0x6631cc | *((unique, 0x100001eb, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100001eb, 8), (const, 0x0, 8) | exact |
| 108 | 0x6631cc | (unique, 0x100001d3, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8)) | (unique, 0x100001d3, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8) | inferred |
| 109 | 0x6631cc | (unique, 0xef00, 8) = ptrsub((unique, 0x100001d3, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100001d3, 8), (const, 0x8, 8) | inferred |
| 110 | 0x6631cc | (unique, 0x74100, 8) = ptradd((register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8) | inferred |
| 111 | 0x6631cc | (unique, 0x100001eb, 8) = ptrsub((unique, 0x74100, 8), (const, 0x0, 8)) | (unique, 0x100001eb, 8) | (unique, 0x74100, 8), (const, 0x0, 8) | inferred |
| 112 | 0x6631cc | (unique, 0x1000022f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000022f, 8) | (unique, 0x23700, 8) | inferred |
| 113 | 0x6631e0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x6630a4\n0x6630e8"]
    BB1["Block 1\n0x663168\n0x6631cc"]
    BB2["Block 2\n0x6630ec\n0x6630f4"]
    BB3["Block 3\n0x6630f8\n0x663104"]
    BB4["Block 4\n0x663108\n0x663160"]
    BB5["Block 5\n0x6631d0\n0x6631e0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB5
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6630a4 | 0x6630e8 | 0 | 2 |
| 1 | 0x663168 | 0x6631cc | 1 | 1 |
| 2 | 0x6630ec | 0x6630f4 | 1 | 2 |
| 3 | 0x6630f8 | 0x663104 | 1 | 1 |
| 4 | 0x663108 | 0x663160 | 2 | 2 |
| 5 | 0x6631d0 | 0x6631e0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x6630a4\n0x6630eb"]
    BB1["Block 1\n0x6630ec\n0x6630f7"]
    BB2["Block 2\n0x6630f8\n0x663107"]
    BB3["Block 3\n0x663108\n0x663163"]
    BB4["Block 4\n0x663164\n0x663167"]
    BB5["Block 5\n0x663168\n0x6631cf"]
    BB6["Block 6\n0x6631d0\n0x6631e3"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6630a4 | 0x6630eb | 18 |
| 1 | 0x6630ec | 0x6630f7 | 3 |
| 2 | 0x6630f8 | 0x663107 | 4 |
| 3 | 0x663108 | 0x663163 | 23 |
| 4 | 0x663164 | 0x663167 | 1 |
| 5 | 0x663168 | 0x6631cf | 26 |
| 6 | 0x6631d0 | 0x6631e3 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | need_full_buffer | typedef boolean uchar |
| parameter | cinfo | typedef j_compress_ptr jpeg_compress_... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100000b3, 8) |
| call_arg | callee: (ram, 0x329360, 8) |
| call_arg | callee: (ram, 0x329360, 8) |
| call_arg | callee: (register, 0x40c0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10000153, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000173, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x1000018b, 8) |
| global_write | addr: (unique, 0x100001a3, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x100001c3, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x100001eb, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    jinit_c_coef_controller["jinit_c_coef_controller"]
    jinit_c_coef_controller_caller["jinit_c_coef_controller"]
    jinit_c_coef_controller_caller --> jinit_c_coef_controller
    None_callee[""]
    jinit_c_coef_controller --->|"indirect"| None_callee
    jround_up_callee["jround_up"]
    jinit_c_coef_controller -->|"call"| jround_up_callee
    jround_up_callee["jround_up"]
    jinit_c_coef_controller -->|"call"| jround_up_callee
    None_callee[""]
    jinit_c_coef_controller --->|"indirect"| None_callee
    None_callee[""]
    jinit_c_coef_controller --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `jinit_c_coef_controller` | `—` | `0x319940` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6630d0` | Yes | No |  |
| `jround_up` | `—` | `0x329360` | `0x663118` | No | Yes | jround_up |
| `jround_up` | `—` | `0x329360` | `0x66312c` | No | Yes | jround_up |
| `(register, 0x40c0, 8)` | `—` | `(register, 0x40c0, 8)` | `0x663148` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66317c` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93dd50` | — | — | DATA | No | Yes |
| `0x31994c` | jinit_c_coef_controller | — | COMPUTED_CALL | Yes | Yes |
| `0x87b7d8` | — | — | INDIRECTION | No | Yes |
| `0x8dcf48` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | jinit_c_coef_controller | — | WRITE | Yes | Yes |
