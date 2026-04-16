# Function: `jpeg_set_defaults`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6695a8` |
| **Signature** | `void jpeg_set_defaults(j_compress_ptr cinfo)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 119 |
| **Body Range** | `0x6695a8` .. `0x669783` |

## Function Metadata

**Comment:**

JCPARAM.C:268
DWARF DIE: c62b26
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6695a8
 * Signature: void jpeg_set_defaults(j_compress_ptr cinfo)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: jpeg_set_linear_quality @ 0x669390 | (global)
 * CALLEE: add_huff_table @ 0x669db4 | (global)
 * CALLEE: ? @ (const, 0x10000000, 4) | (global)
 * CALLEE: ? @ (const, 0x10000003, 4) | (global)
 * CALLEE: jpeg_default_colorspace @ 0x669784 | (global)
 * TYPE: jpeg_component_info * | jpeg_component_info
 * TYPE: typedef j_compress_ptr jpeg_compress_struct * | typedef j_compress_ptr jpeg_compress_struct
 */

/* JCPARAM.C:268
   DWARF DIE: c62b26
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void jpeg_set_defaults(j_compress_ptr cinfo)

{
  jpeg_component_info *pjVar1;
  
                    /* Unresolved local var: int i@[???] */
  if (cinfo->global_state != 100) {
    cinfo->err->msg_code = 0x14;
    (cinfo->err->msg_parm).i[0] = cinfo->global_state;
    (*cinfo->err->error_exit)((j_common_ptr)cinfo);
  }
  if (cinfo->comp_info == (jpeg_component_info *)0x0) {
    pjVar1 = (*cinfo->mem->alloc_small)((j_common_ptr)cinfo,0,0x180);
    cinfo->comp_info = pjVar1;
  }
                    /* Begin: inline void jpeg_set_quality(j_compress_ptr cinfo, int quality,
                       boolean force_baseline) */
  cinfo->data_precision = 8;
  jpeg_set_linear_quality(cinfo,0x32,'\x01');
                    /* Begin: inline void std_huff_tables(j_compress_ptr cinfo) */
  add_huff_table(cinfo,cinfo->dc_huff_tbl_ptrs,(UINT8 *)"",(UINT8 *)"");
  add_huff_table(cinfo,cinfo->ac_huff_tbl_ptrs,(UINT8 *)"",(UINT8 *)"\x01\x02\x03");
  add_huff_table(cinfo,cinfo->dc_huff_tbl_ptrs + 1,(UINT8 *)"",(UINT8 *)"");
  add_huff_table(cinfo,cinfo->ac_huff_tbl_ptrs + 1,(UINT8 *)"",(UINT8 *)"");
  builtin_memcpy(cinfo->arith_dc_U,"\x01\x01\x01\x01",4);
  cinfo->optimize_coding = '\0';
  cinfo->optimize_coding = 8 < cinfo->data_precision;
  cinfo->arith_dc_L[0] = '\0';
  cinfo->arith_dc_L[1] = '\0';
  cinfo->arith_dc_L[2] = '\0';
  cinfo->arith_dc_L[3] = '\0';
  cinfo->arith_dc_L[4] = '\0';
  cinfo->arith_dc_L[5] = '\0';
  cinfo->arith_dc_U[6] = '\x01';
  cinfo->arith_dc_U[7] = '\x01';
  cinfo->arith_dc_U[8] = '\x01';
  cinfo->arith_dc_U[9] = '\x01';
  cinfo->arith_dc_U[10] = '\x01';
  cinfo->arith_dc_U[0xb] = '\x01';
  cinfo->arith_dc_U[0xc] = '\x01';
  cinfo->arith_dc_U[0xd] = '\x01';
  cinfo->arith_dc_U[0xe] = '\x01';
  cinfo->arith_dc_U[0xf] = '\x01';
  cinfo->arith_dc_L[6] = '\0';
  cinfo->arith_dc_L[7] = '\0';
  cinfo->arith_dc_L[8] = '\0';
  cinfo->arith_dc_L[9] = '\0';
  cinfo->arith_dc_L[10] = '\0';
  cinfo->arith_dc_L[0xb] = '\0';
  cinfo->arith_dc_L[0xc] = '\0';
  cinfo->arith_dc_L[0xd] = '\0';
  cinfo->arith_dc_L[0xe] = '\0';
  cinfo->arith_dc_L[0xf] = '\0';
  cinfo->num_scans = 0;
  cinfo->raw_data_in = '\0';
  cinfo->arith_code = '\0';
  cinfo->scan_info = (jpeg_scan_info *)0x0;
  builtin_memcpy(cinfo->arith_ac_K,
                 "\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05",0x10);
  *(undefined1 *)((long)&cinfo->restart_in_rows + 3) = 0;
  cinfo->arith_dc_U[4] = '\x01';
  cinfo->arith_dc_U[5] = '\x01';
  *(undefined8 *)((long)&cinfo->dct_method + 3) = 0;
  *(undefined8 *)&cinfo->CCIR601_sampling = 0;
  cinfo->JFIF_major_version = '\x01';
  cinfo->JFIF_minor_version = '\x01';
  cinfo->density_unit = '\0';
  cinfo->X_density = 1;
  cinfo->Y_density = 1;
  jpeg_default_colorspace(cinfo);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6695b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x6695b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6695bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x64, 4)` | Integer inequality comparison (!=) |
| 3 | `0x6695c0` | **CBRANCH** | `` | `(ram, 0x6695ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6695c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000009a, 8)` | Load value from memory address |
| 5 | `0x6695c4` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6695d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x14, 4)` | Store value to memory address |
| 7 | `0x6695d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6695d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x6695d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6695d8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100000aa, 8)` | Load value from memory address |
| 11 | `0x6695d8` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6695dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000566, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 13 | `0x6695dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6695dc` | **PTRSUB** | `(unique, 0x10000566, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 15 | `0x6695e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b2, 8)` | Load value from memory address |
| 16 | `0x6695e0` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6695e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000036e, 8)` | Load value from memory address |
| 18 | `0x6695e4` | **PTRSUB** | `(unique, 0x1000036e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6695e8` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x1000056e, 8)` | Indirect (virtual/computed) function call |
| 20 | `0x6695e8` | **CAST** | `(unique, 0x1000056e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 21 | `0x6695ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x6695ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6695f0` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 24 | `0x6695f0` | **CBRANCH** | `` | `(ram, 0x669610, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 25 | `0x6695f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x6695f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x669604` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ca, 8)` | Load value from memory address |
| 28 | `0x669604` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x669608` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (unique, 0x10000576, 8), (const, 0x0, 4), (con...` | Indirect (virtual/computed) function call |
| 30 | `0x669608` | **CAST** | `(unique, 0x10000576, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 31 | `0x66960c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 32 | `0x66960c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x669620` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x8, 4)` | Store value to memory address |
| 34 | `0x669620` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x669628` | **CALL** | `` | `(ram, 0x669390, 8), (register, 0x4000, 8), (const, 0x32, 4), (const, ...` | Direct function call |
| 36 | `0x669634` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x669644` | **CALL** | `` | `(ram, 0x669db4, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 38 | `0x669644` | **COPY** | `(unique, 0x10000052, 8)` | `(const, 0x85a620, 8)` | Direct copy/assignment of a value |
| 39 | `0x669644` | **COPY** | `(unique, 0x1000005a, 8)` | `(const, 0x85a631, 8)` | Direct copy/assignment of a value |
| 40 | `0x669644` | **CAST** | `(unique, 0x1000057e, 8)` | `(unique, 0x10000052, 8)` | Type cast without changing bit representation |
| 41 | `0x669644` | **CAST** | `(unique, 0x10000586, 8)` | `(unique, 0x1000005a, 8)` | Type cast without changing bit representation |
| 42 | `0x669650` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x669660` | **CALL** | `` | `(ram, 0x669db4, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 44 | `0x669660` | **COPY** | `(unique, 0x10000072, 8)` | `(const, 0x85a65a, 8)` | Direct copy/assignment of a value |
| 45 | `0x669660` | **COPY** | `(unique, 0x1000007a, 8)` | `(const, 0x85a66b, 8)` | Direct copy/assignment of a value |
| 46 | `0x669660` | **CAST** | `(unique, 0x1000058e, 8)` | `(unique, 0x10000072, 8)` | Type cast without changing bit representation |
| 47 | `0x669660` | **CAST** | `(unique, 0x10000596, 8)` | `(unique, 0x1000007a, 8)` | Type cast without changing bit representation |
| 48 | `0x66966c` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x66966c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100000f2, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x66967c` | **CALL** | `` | `(ram, 0x669db4, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 51 | `0x66967c` | **COPY** | `(unique, 0x10000062, 8)` | `(const, 0x85a63d, 8)` | Direct copy/assignment of a value |
| 52 | `0x66967c` | **COPY** | `(unique, 0x1000006a, 8)` | `(const, 0x85a64e, 8)` | Direct copy/assignment of a value |
| 53 | `0x66967c` | **CAST** | `(unique, 0x1000059e, 8)` | `(unique, 0x10000062, 8)` | Type cast without changing bit representation |
| 54 | `0x66967c` | **CAST** | `(unique, 0x100005a6, 8)` | `(unique, 0x1000006a, 8)` | Type cast without changing bit representation |
| 55 | `0x669688` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x669688` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000102, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x669698` | **CALL** | `` | `(ram, 0x669db4, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 58 | `0x669698` | **COPY** | `(unique, 0x10000082, 8)` | `(const, 0x85a70d, 8)` | Direct copy/assignment of a value |
| 59 | `0x669698` | **COPY** | `(unique, 0x1000008a, 8)` | `(const, 0x85a71e, 8)` | Direct copy/assignment of a value |
| 60 | `0x669698` | **CAST** | `(unique, 0x100005ae, 8)` | `(unique, 0x10000082, 8)` | Type cast without changing bit representation |
| 61 | `0x669698` | **CAST** | `(unique, 0x100005b6, 8)` | `(unique, 0x1000008a, 8)` | Type cast without changing bit representation |
| 62 | `0x6696a0` | **PTRSUB** | `(unique, 0x10000386, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6696a0` | **CALLOTHER** | `(unique, 0x1000055e, 8)` | `(const, 0x10000000, 4), (const, 0xef0673d6006696a0, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 64 | `0x6696a0` | **CALLOTHER** | `` | `(const, 0x10000003, 4), (unique, 0x10000386, 8), (unique, 0x1000055e,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 65 | `0x6696a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 66 | `0x6696a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6696b8` | **INT_SLESS** | `(unique, 0x5a00, 1)` | `(const, 0x8, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 68 | `0x6696c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 69 | `0x6696c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x102, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x6696c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x5a00, 1)` | Store value to memory address |
| 71 | `0x6696c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x102, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x6696c8` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(register, 0x4000, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x6696c8` | **INT_ADD** | `(unique, 0x100005c6, 8)` | `(unique, 0x100005be, 8), (const, 0x3, 8)` | Integer addition |
| 74 | `0x6696c8` | **CAST** | `(unique, 0x100005be, 8)` | `(unique, 0x10000132, 8)` | Type cast without changing bit representation |
| 75 | `0x6696c8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100005c6, 8)` | Type cast without changing bit representation |
| 76 | `0x6696cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003ce, 8), (const, 0x0, 1)` | Store value to memory address |
| 77 | `0x6696cc` | **PTRSUB** | `(unique, 0x100003c6, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x6696cc` | **PTRADD** | `(unique, 0x100003ce, 8)` | `(unique, 0x100003c6, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x6696cc` | **PTRSUB** | `(unique, 0x100003d6, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x6696cc` | **PTRADD** | `(unique, 0x100003de, 8)` | `(unique, 0x100003d6, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x6696cc` | **PTRSUB** | `(unique, 0x100003e6, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x6696cc` | **PTRADD** | `(unique, 0x100003ee, 8)` | `(unique, 0x100003e6, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x6696cc` | **PTRSUB** | `(unique, 0x100003f6, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x6696cc` | **PTRADD** | `(unique, 0x100003fe, 8)` | `(unique, 0x100003f6, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x6696cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003de, 8), (const, 0x0, 1)` | Store value to memory address |
| 86 | `0x6696cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003ee, 8), (const, 0x0, 1)` | Store value to memory address |
| 87 | `0x6696cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003fe, 8), (const, 0x0, 1)` | Store value to memory address |
| 88 | `0x6696d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000040e, 8), (const, 0x0, 1)` | Store value to memory address |
| 89 | `0x6696d0` | **PTRSUB** | `(unique, 0x10000406, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x6696d0` | **PTRADD** | `(unique, 0x1000040e, 8)` | `(unique, 0x10000406, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x6696d0` | **PTRSUB** | `(unique, 0x10000416, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x6696d0` | **PTRADD** | `(unique, 0x1000041e, 8)` | `(unique, 0x10000416, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x6696d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000041e, 8), (const, 0x0, 1)` | Store value to memory address |
| 94 | `0x6696d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 95 | `0x6696d4` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x6696d4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000015a, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x6696d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 98 | `0x6696d8` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x6696d8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000016a, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x6696dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 101 | `0x6696dc` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x6696dc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000017a, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x6696e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 104 | `0x6696e0` | **PTRSUB** | `(unique, 0x1000018a, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x6696e0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000018a, 8), (const, 0x9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x6696e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 107 | `0x6696e4` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x6696e4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000019a, 8), (const, 0xa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x6696e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 110 | `0x6696e8` | **PTRSUB** | `(unique, 0x100001aa, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x6696e8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100001aa, 8), (const, 0xb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x6696ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 113 | `0x6696ec` | **PTRSUB** | `(unique, 0x100001ba, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x6696ec` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100001ba, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x6696f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 116 | `0x6696f0` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x6696f0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100001ca, 8), (const, 0xd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x6696f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 119 | `0x6696f4` | **PTRSUB** | `(unique, 0x100001da, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x6696f4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100001da, 8), (const, 0xe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x6696f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 122 | `0x6696f8` | **PTRSUB** | `(unique, 0x100001ea, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x6696f8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100001ea, 8), (const, 0xf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x6696fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000042e, 8), (const, 0x0, 1)` | Store value to memory address |
| 125 | `0x6696fc` | **PTRSUB** | `(unique, 0x10000426, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x6696fc` | **PTRADD** | `(unique, 0x1000042e, 8)` | `(unique, 0x10000426, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 127 | `0x6696fc` | **PTRSUB** | `(unique, 0x10000436, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x6696fc` | **PTRADD** | `(unique, 0x1000043e, 8)` | `(unique, 0x10000436, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x6696fc` | **PTRSUB** | `(unique, 0x10000446, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x6696fc` | **PTRADD** | `(unique, 0x1000044e, 8)` | `(unique, 0x10000446, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x6696fc` | **PTRSUB** | `(unique, 0x10000456, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x6696fc` | **PTRADD** | `(unique, 0x1000045e, 8)` | `(unique, 0x10000456, 8), (const, 0x9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 133 | `0x6696fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000043e, 8), (const, 0x0, 1)` | Store value to memory address |
| 134 | `0x6696fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000044e, 8), (const, 0x0, 1)` | Store value to memory address |
| 135 | `0x6696fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000045e, 8), (const, 0x0, 1)` | Store value to memory address |
| 136 | `0x669700` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000046e, 8), (const, 0x0, 1)` | Store value to memory address |
| 137 | `0x669700` | **PTRSUB** | `(unique, 0x10000466, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x669700` | **PTRADD** | `(unique, 0x1000046e, 8)` | `(unique, 0x10000466, 8), (const, 0xa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x669700` | **PTRSUB** | `(unique, 0x10000476, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x669700` | **PTRADD** | `(unique, 0x1000047e, 8)` | `(unique, 0x10000476, 8), (const, 0xb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 141 | `0x669700` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000047e, 8), (const, 0x0, 1)` | Store value to memory address |
| 142 | `0x669704` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000048e, 8), (const, 0x0, 1)` | Store value to memory address |
| 143 | `0x669704` | **PTRSUB** | `(unique, 0x10000486, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x669704` | **PTRADD** | `(unique, 0x1000048e, 8)` | `(unique, 0x10000486, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 145 | `0x669704` | **PTRSUB** | `(unique, 0x10000496, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x669704` | **PTRADD** | `(unique, 0x1000049e, 8)` | `(unique, 0x10000496, 8), (const, 0xd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 147 | `0x669704` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000049e, 8), (const, 0x0, 1)` | Store value to memory address |
| 148 | `0x669708` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004ae, 8), (const, 0x0, 1)` | Store value to memory address |
| 149 | `0x669708` | **PTRSUB** | `(unique, 0x100004a6, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x669708` | **PTRADD** | `(unique, 0x100004ae, 8)` | `(unique, 0x100004a6, 8), (const, 0xe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 151 | `0x669708` | **PTRSUB** | `(unique, 0x100004b6, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x669708` | **PTRADD** | `(unique, 0x100004be, 8)` | `(unique, 0x100004b6, 8), (const, 0xf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 153 | `0x669708` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004be, 8), (const, 0x0, 1)` | Store value to memory address |
| 154 | `0x66970c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 155 | `0x66970c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x669710` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004c6, 8), (const, 0x0, 1)` | Store value to memory address |
| 157 | `0x669710` | **PTRSUB** | `(unique, 0x100004c6, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x669710` | **PTRSUB** | `(unique, 0x100004ce, 8)` | `(register, 0x4000, 8), (const, 0x101, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x669710` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004ce, 8), (const, 0x0, 1)` | Store value to memory address |
| 160 | `0x669714` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 161 | `0x669714` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x669718` | **PTRSUB** | `(unique, 0x100004d6, 8)` | `(register, 0x4000, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x669718` | **CALLOTHER** | `(unique, 0x10000516, 8)` | `(const, 0x10000000, 4), (const, 0x403f0ea000669718, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 164 | `0x669718` | **CALLOTHER** | `` | `(const, 0x10000003, 4), (unique, 0x100004d6, 8), (unique, 0x10000516,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 165 | `0x66971c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x103, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x669754` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 167 | `0x669754` | **PTRSUB** | `(unique, 0x1000032a, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x669754` | **INT_ADD** | `(unique, 0x100005d6, 8)` | `(unique, 0x100005ce, 8), (const, 0x3, 8)` | Integer addition |
| 169 | `0x669754` | **CAST** | `(unique, 0x100005ce, 8)` | `(unique, 0x1000032a, 8)` | Type cast without changing bit representation |
| 170 | `0x669754` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100005d6, 8)` | Type cast without changing bit representation |
| 171 | `0x669758` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000526, 8), (const, 0x1, 1)` | Store value to memory address |
| 172 | `0x669758` | **PTRSUB** | `(unique, 0x1000051e, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x669758` | **PTRADD** | `(unique, 0x10000526, 8)` | `(unique, 0x1000051e, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 174 | `0x669758` | **PTRSUB** | `(unique, 0x1000052e, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x669758` | **PTRADD** | `(unique, 0x10000536, 8)` | `(unique, 0x1000052e, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 176 | `0x669758` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000536, 8), (const, 0x1, 1)` | Store value to memory address |
| 177 | `0x66975c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 178 | `0x669764` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005de, 8), (const, 0x0, 8)` | Store value to memory address |
| 179 | `0x669764` | **CAST** | `(unique, 0x100005de, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 180 | `0x669768` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000053e, 8), (const, 0x1, 1)` | Store value to memory address |
| 181 | `0x669768` | **PTRSUB** | `(unique, 0x1000053e, 8)` | `(register, 0x4000, 8), (const, 0x115, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x669768` | **PTRSUB** | `(unique, 0x10000546, 8)` | `(register, 0x4000, 8), (const, 0x116, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x669768` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000546, 8), (const, 0x1, 1)` | Store value to memory address |
| 184 | `0x66976c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 185 | `0x66976c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x117, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x669770` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000054e, 8), (const, 0x1, 2)` | Store value to memory address |
| 187 | `0x669770` | **PTRSUB** | `(unique, 0x1000054e, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x669770` | **PTRSUB** | `(unique, 0x10000556, 8)` | `(register, 0x4000, 8), (const, 0x11a, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x669770` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000556, 8), (const, 0x1, 2)` | Store value to memory address |
| 190 | `0x669780` | **CALL** | `` | `(ram, 0x669784, 8), (register, 0x4000, 8)` | Direct function call |
| 191 | `0x669780` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_SLESS | Signed integer less-than (<) |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pjVar1 | (register, 0x4000, 8) | ? | — | 70 | 72 | 2 |
| cinfo | (register, 0x4000, 8) | ? | — | 81 | 944 | 863 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cinfo | typedef j_compress_ptr jpeg_compress_struct * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 68

## Decompiler AST

Nodes: 390 | Edges: 389

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6695a8 | — |
| block_1 | BlockNode | B1 | 0x6695c4 | — |
| block_2 | BlockNode | B2 | 0x6695ec | — |
| block_3 | BlockNode | B3 | 0x6695f4 | — |
| block_4 | BlockNode | B4 | 0x669610 | — |
| stmt_0 | StmtNode | load | 0x6695b8 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6695b8 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6695bc | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x64, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x6695c0 | 3 |
| expr_7 | ExprNode | None (ram, 0x6695ec, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | load | 0x6695c4 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000009a, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6695c4 | 5 |
| expr_11 | ExprNode | (unique, 0x1000009a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | store | 0x6695d0 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x14, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6695d0 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_16 | StmtNode | load | 0x6695d4 | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6695d4 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_20 | StmtNode | load | 0x6695d8 | 10 |
| expr_21 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100000aa, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6695d8 | 11 |
| expr_23 | ExprNode | (unique, 0x100000aa, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | store | 0x6695dc | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000566, 8), (unique, 0x48f00, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6695dc | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x2c, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6695dc | 14 |
| expr_29 | ExprNode | (unique, 0x10000566, 8) (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | load | 0x6695e0 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000b2, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6695e0 | 16 |
| expr_33 | ExprNode | (unique, 0x100000b2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | load | 0x6695e4 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000036e, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6695e4 | 18 |
| expr_37 | ExprNode | (unique, 0x1000036e, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | call | 0x6695e8 | 19 |
| expr_39 | ExprNode | None (register, 0x4040, 8), (unique, 0x1000056e, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6695e8 | 20 |
| expr_41 | ExprNode | (unique, 0x1000056e, 8) (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | load | 0x6695ec | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6695ec | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6695f0 | 23 |
| expr_47 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x6695f0 | 24 |
| expr_49 | ExprNode | None (ram, 0x669610, 1), (unique, 0x31400, 1) | — | — |
| stmt_50 | StmtNode | load | 0x6695f4 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6695f4 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | load | 0x669604 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000ca, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x669604 | 28 |
| expr_57 | ExprNode | (unique, 0x100000ca, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | call | 0x669608 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (unique, 0x10000576, 8), (const,... | — | — |
| stmt_60 | StmtNode | assignment | 0x669608 | 30 |
| expr_61 | ExprNode | (unique, 0x10000576, 8) (register, 0x4000, 8) | — | — |
| stmt_62 | StmtNode | store | 0x66960c | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x66960c | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_66 | StmtNode | store | 0x669620 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x8, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x669620 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_70 | StmtNode | call | 0x669628 | 35 |
| expr_71 | ExprNode | None (ram, 0x669390, 8), (register, 0x4000, 8), (const, 0x32, 4), (const, 0x1... | — | — |
| stmt_72 | StmtNode | assignment | 0x669634 | 36 |
| expr_73 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_74 | StmtNode | call | 0x669644 | 37 |
| expr_75 | ExprNode | None (ram, 0x669db4, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (unique... | — | — |
| stmt_76 | StmtNode | assignment | 0x669644 | 38 |
| expr_77 | ExprNode | (unique, 0x10000052, 8) (const, 0x85a620, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x669644 | 39 |
| expr_79 | ExprNode | (unique, 0x1000005a, 8) (const, 0x85a631, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x669644 | 40 |
| expr_81 | ExprNode | (unique, 0x1000057e, 8) (unique, 0x10000052, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x669644 | 41 |
| expr_83 | ExprNode | (unique, 0x10000586, 8) (unique, 0x1000005a, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x669650 | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_86 | StmtNode | call | 0x669660 | 43 |
| expr_87 | ExprNode | None (ram, 0x669db4, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (unique... | — | — |
| stmt_88 | StmtNode | assignment | 0x669660 | 44 |
| expr_89 | ExprNode | (unique, 0x10000072, 8) (const, 0x85a65a, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x669660 | 45 |
| expr_91 | ExprNode | (unique, 0x1000007a, 8) (const, 0x85a66b, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x669660 | 46 |
| expr_93 | ExprNode | (unique, 0x1000058e, 8) (unique, 0x10000072, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x669660 | 47 |
| expr_95 | ExprNode | (unique, 0x10000596, 8) (unique, 0x1000007a, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x66966c | 48 |
| expr_97 | ExprNode | (unique, 0x100000f2, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x66966c | 49 |
| expr_99 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000f2, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | call | 0x66967c | 50 |
| expr_101 | ExprNode | None (ram, 0x669db4, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (unique... | — | — |
| stmt_102 | StmtNode | assignment | 0x66967c | 51 |
| expr_103 | ExprNode | (unique, 0x10000062, 8) (const, 0x85a63d, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x66967c | 52 |
| expr_105 | ExprNode | (unique, 0x1000006a, 8) (const, 0x85a64e, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x66967c | 53 |
| expr_107 | ExprNode | (unique, 0x1000059e, 8) (unique, 0x10000062, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x66967c | 54 |
| expr_109 | ExprNode | (unique, 0x100005a6, 8) (unique, 0x1000006a, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x669688 | 55 |
| expr_111 | ExprNode | (unique, 0x10000102, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x669688 | 56 |
| expr_113 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000102, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_114 | StmtNode | call | 0x669698 | 57 |
| expr_115 | ExprNode | None (ram, 0x669db4, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (unique... | — | — |
| stmt_116 | StmtNode | assignment | 0x669698 | 58 |
| expr_117 | ExprNode | (unique, 0x10000082, 8) (const, 0x85a70d, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x669698 | 59 |
| expr_119 | ExprNode | (unique, 0x1000008a, 8) (const, 0x85a71e, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x669698 | 60 |
| expr_121 | ExprNode | (unique, 0x100005ae, 8) (unique, 0x10000082, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x669698 | 61 |
| expr_123 | ExprNode | (unique, 0x100005b6, 8) (unique, 0x1000008a, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6696a0 | 62 |
| expr_125 | ExprNode | (unique, 0x10000386, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_126 | StmtNode | call | 0x6696a0 | 63 |
| expr_127 | ExprNode | (unique, 0x1000055e, 8) (const, 0x10000000, 4), (const, 0xef0673d6006696a0, 8) | — | — |
| stmt_128 | StmtNode | call | 0x6696a0 | 64 |
| expr_129 | ExprNode | None (const, 0x10000003, 4), (unique, 0x10000386, 8), (unique, 0x1000055e, 8)... | — | — |
| stmt_130 | StmtNode | load | 0x6696a4 | 65 |
| expr_131 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6696a4 | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6696b8 | 67 |
| expr_135 | ExprNode | (unique, 0x5a00, 1) (const, 0x8, 4), (unique, 0x48f00, 4) | — | — |
| stmt_136 | StmtNode | store | 0x6696c0 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x6696c0 | 69 |
| expr_139 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x102, 8) | — | — |
| stmt_140 | StmtNode | store | 0x6696c4 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x5a00, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x6696c4 | 71 |
| expr_143 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x102, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6696c8 | 72 |
| expr_145 | ExprNode | (unique, 0x10000132, 8) (register, 0x4000, 8), (const, 0x108, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6696c8 | 73 |
| expr_147 | ExprNode | (unique, 0x100005c6, 8) (unique, 0x100005be, 8), (const, 0x3, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6696c8 | 74 |
| expr_149 | ExprNode | (unique, 0x100005be, 8) (unique, 0x10000132, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6696c8 | 75 |
| expr_151 | ExprNode | (unique, 0x23700, 8) (unique, 0x100005c6, 8) | — | — |
| stmt_152 | StmtNode | store | 0x6696cc | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003ce, 8), (const, 0x0, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x6696cc | 77 |
| expr_155 | ExprNode | (unique, 0x100003c6, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6696cc | 78 |
| expr_157 | ExprNode | (unique, 0x100003ce, 8) (unique, 0x100003c6, 8), (const, 0x0, 8), (const, 0x1... | — | — |
| stmt_158 | StmtNode | assignment | 0x6696cc | 79 |
| expr_159 | ExprNode | (unique, 0x100003d6, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6696cc | 80 |
| expr_161 | ExprNode | (unique, 0x100003de, 8) (unique, 0x100003d6, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_162 | StmtNode | assignment | 0x6696cc | 81 |
| expr_163 | ExprNode | (unique, 0x100003e6, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6696cc | 82 |
| expr_165 | ExprNode | (unique, 0x100003ee, 8) (unique, 0x100003e6, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_166 | StmtNode | assignment | 0x6696cc | 83 |
| expr_167 | ExprNode | (unique, 0x100003f6, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6696cc | 84 |
| expr_169 | ExprNode | (unique, 0x100003fe, 8) (unique, 0x100003f6, 8), (const, 0x3, 8), (const, 0x1... | — | — |
| stmt_170 | StmtNode | store | 0x6696cc | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003de, 8), (const, 0x0, 1) | — | — |
| stmt_172 | StmtNode | store | 0x6696cc | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003ee, 8), (const, 0x0, 1) | — | — |
| stmt_174 | StmtNode | store | 0x6696cc | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003fe, 8), (const, 0x0, 1) | — | — |
| stmt_176 | StmtNode | store | 0x6696d0 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000040e, 8), (const, 0x0, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x6696d0 | 89 |
| expr_179 | ExprNode | (unique, 0x10000406, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6696d0 | 90 |
| expr_181 | ExprNode | (unique, 0x1000040e, 8) (unique, 0x10000406, 8), (const, 0x4, 8), (const, 0x1... | — | — |
| stmt_182 | StmtNode | assignment | 0x6696d0 | 91 |
| expr_183 | ExprNode | (unique, 0x10000416, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6696d0 | 92 |
| expr_185 | ExprNode | (unique, 0x1000041e, 8) (unique, 0x10000416, 8), (const, 0x5, 8), (const, 0x1... | — | — |
| stmt_186 | StmtNode | store | 0x6696d0 | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000041e, 8), (const, 0x0, 1) | — | — |
| stmt_188 | StmtNode | store | 0x6696d4 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x6696d4 | 95 |
| expr_191 | ExprNode | (unique, 0x1000015a, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6696d4 | 96 |
| expr_193 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000015a, 8), (const, 0x6, 8), (const, 0x1, 8) | — | — |
| stmt_194 | StmtNode | store | 0x6696d8 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x6696d8 | 98 |
| expr_197 | ExprNode | (unique, 0x1000016a, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6696d8 | 99 |
| expr_199 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000016a, 8), (const, 0x7, 8), (const, 0x1, 8) | — | — |
| stmt_200 | StmtNode | store | 0x6696dc | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x6696dc | 101 |
| expr_203 | ExprNode | (unique, 0x1000017a, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6696dc | 102 |
| expr_205 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000017a, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_206 | StmtNode | store | 0x6696e0 | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x6696e0 | 104 |
| expr_209 | ExprNode | (unique, 0x1000018a, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6696e0 | 105 |
| expr_211 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000018a, 8), (const, 0x9, 8), (const, 0x1, 8) | — | — |
| stmt_212 | StmtNode | store | 0x6696e4 | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x6696e4 | 107 |
| expr_215 | ExprNode | (unique, 0x1000019a, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6696e4 | 108 |
| expr_217 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000019a, 8), (const, 0xa, 8), (const, 0x1, 8) | — | — |
| stmt_218 | StmtNode | store | 0x6696e8 | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x6696e8 | 110 |
| expr_221 | ExprNode | (unique, 0x100001aa, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6696e8 | 111 |
| expr_223 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001aa, 8), (const, 0xb, 8), (const, 0x1, 8) | — | — |
| stmt_224 | StmtNode | store | 0x6696ec | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x6696ec | 113 |
| expr_227 | ExprNode | (unique, 0x100001ba, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6696ec | 114 |
| expr_229 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001ba, 8), (const, 0xc, 8), (const, 0x1, 8) | — | — |
| stmt_230 | StmtNode | store | 0x6696f0 | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x6696f0 | 116 |
| expr_233 | ExprNode | (unique, 0x100001ca, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x6696f0 | 117 |
| expr_235 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001ca, 8), (const, 0xd, 8), (const, 0x1, 8) | — | — |
| stmt_236 | StmtNode | store | 0x6696f4 | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x6696f4 | 119 |
| expr_239 | ExprNode | (unique, 0x100001da, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6696f4 | 120 |
| expr_241 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001da, 8), (const, 0xe, 8), (const, 0x1, 8) | — | — |
| stmt_242 | StmtNode | store | 0x6696f8 | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x6696f8 | 122 |
| expr_245 | ExprNode | (unique, 0x100001ea, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x6696f8 | 123 |
| expr_247 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001ea, 8), (const, 0xf, 8), (const, 0x1, 8) | — | — |
| stmt_248 | StmtNode | store | 0x6696fc | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000042e, 8), (const, 0x0, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x6696fc | 125 |
| expr_251 | ExprNode | (unique, 0x10000426, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x6696fc | 126 |
| expr_253 | ExprNode | (unique, 0x1000042e, 8) (unique, 0x10000426, 8), (const, 0x6, 8), (const, 0x1... | — | — |
| stmt_254 | StmtNode | assignment | 0x6696fc | 127 |
| expr_255 | ExprNode | (unique, 0x10000436, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6696fc | 128 |
| expr_257 | ExprNode | (unique, 0x1000043e, 8) (unique, 0x10000436, 8), (const, 0x7, 8), (const, 0x1... | — | — |
| stmt_258 | StmtNode | assignment | 0x6696fc | 129 |
| expr_259 | ExprNode | (unique, 0x10000446, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6696fc | 130 |
| expr_261 | ExprNode | (unique, 0x1000044e, 8) (unique, 0x10000446, 8), (const, 0x8, 8), (const, 0x1... | — | — |
| stmt_262 | StmtNode | assignment | 0x6696fc | 131 |
| expr_263 | ExprNode | (unique, 0x10000456, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x6696fc | 132 |
| expr_265 | ExprNode | (unique, 0x1000045e, 8) (unique, 0x10000456, 8), (const, 0x9, 8), (const, 0x1... | — | — |
| stmt_266 | StmtNode | store | 0x6696fc | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000043e, 8), (const, 0x0, 1) | — | — |
| stmt_268 | StmtNode | store | 0x6696fc | 134 |
| expr_269 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000044e, 8), (const, 0x0, 1) | — | — |
| stmt_270 | StmtNode | store | 0x6696fc | 135 |
| expr_271 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000045e, 8), (const, 0x0, 1) | — | — |
| stmt_272 | StmtNode | store | 0x669700 | 136 |
| expr_273 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000046e, 8), (const, 0x0, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x669700 | 137 |
| expr_275 | ExprNode | (unique, 0x10000466, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x669700 | 138 |
| expr_277 | ExprNode | (unique, 0x1000046e, 8) (unique, 0x10000466, 8), (const, 0xa, 8), (const, 0x1... | — | — |
| stmt_278 | StmtNode | assignment | 0x669700 | 139 |
| expr_279 | ExprNode | (unique, 0x10000476, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x669700 | 140 |
| expr_281 | ExprNode | (unique, 0x1000047e, 8) (unique, 0x10000476, 8), (const, 0xb, 8), (const, 0x1... | — | — |
| stmt_282 | StmtNode | store | 0x669700 | 141 |
| expr_283 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000047e, 8), (const, 0x0, 1) | — | — |
| stmt_284 | StmtNode | store | 0x669704 | 142 |
| expr_285 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000048e, 8), (const, 0x0, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x669704 | 143 |
| expr_287 | ExprNode | (unique, 0x10000486, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x669704 | 144 |
| expr_289 | ExprNode | (unique, 0x1000048e, 8) (unique, 0x10000486, 8), (const, 0xc, 8), (const, 0x1... | — | — |
| stmt_290 | StmtNode | assignment | 0x669704 | 145 |
| expr_291 | ExprNode | (unique, 0x10000496, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x669704 | 146 |
| expr_293 | ExprNode | (unique, 0x1000049e, 8) (unique, 0x10000496, 8), (const, 0xd, 8), (const, 0x1... | — | — |
| stmt_294 | StmtNode | store | 0x669704 | 147 |
| expr_295 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000049e, 8), (const, 0x0, 1) | — | — |
| stmt_296 | StmtNode | store | 0x669708 | 148 |
| expr_297 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004ae, 8), (const, 0x0, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x669708 | 149 |
| expr_299 | ExprNode | (unique, 0x100004a6, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x669708 | 150 |
| expr_301 | ExprNode | (unique, 0x100004ae, 8) (unique, 0x100004a6, 8), (const, 0xe, 8), (const, 0x1... | — | — |
| stmt_302 | StmtNode | assignment | 0x669708 | 151 |
| expr_303 | ExprNode | (unique, 0x100004b6, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x669708 | 152 |
| expr_305 | ExprNode | (unique, 0x100004be, 8) (unique, 0x100004b6, 8), (const, 0xf, 8), (const, 0x1... | — | — |
| stmt_306 | StmtNode | store | 0x669708 | 153 |
| expr_307 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004be, 8), (const, 0x0, 1) | — | — |
| stmt_308 | StmtNode | store | 0x66970c | 154 |
| expr_309 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x66970c | 155 |
| expr_311 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_312 | StmtNode | store | 0x669710 | 156 |
| expr_313 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004c6, 8), (const, 0x0, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x669710 | 157 |
| expr_315 | ExprNode | (unique, 0x100004c6, 8) (register, 0x4000, 8), (const, 0x100, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x669710 | 158 |
| expr_317 | ExprNode | (unique, 0x100004ce, 8) (register, 0x4000, 8), (const, 0x101, 8) | — | — |
| stmt_318 | StmtNode | store | 0x669710 | 159 |
| expr_319 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004ce, 8), (const, 0x0, 1) | — | — |
| stmt_320 | StmtNode | store | 0x669714 | 160 |
| expr_321 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x669714 | 161 |
| expr_323 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x669718 | 162 |
| expr_325 | ExprNode | (unique, 0x100004d6, 8) (register, 0x4000, 8), (const, 0xe0, 8) | — | — |
| stmt_326 | StmtNode | call | 0x669718 | 163 |
| expr_327 | ExprNode | (unique, 0x10000516, 8) (const, 0x10000000, 4), (const, 0x403f0ea000669718, 8) | — | — |
| stmt_328 | StmtNode | call | 0x669718 | 164 |
| expr_329 | ExprNode | None (const, 0x10000003, 4), (unique, 0x100004d6, 8), (unique, 0x10000516, 8)... | — | — |
| stmt_330 | StmtNode | assignment | 0x66971c | 165 |
| expr_331 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x103, 8) | — | — |
| stmt_332 | StmtNode | store | 0x669754 | 166 |
| expr_333 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x669754 | 167 |
| expr_335 | ExprNode | (unique, 0x1000032a, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x669754 | 168 |
| expr_337 | ExprNode | (unique, 0x100005d6, 8) (unique, 0x100005ce, 8), (const, 0x3, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x669754 | 169 |
| expr_339 | ExprNode | (unique, 0x100005ce, 8) (unique, 0x1000032a, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x669754 | 170 |
| expr_341 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100005d6, 8) | — | — |
| stmt_342 | StmtNode | store | 0x669758 | 171 |
| expr_343 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000526, 8), (const, 0x1, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x669758 | 172 |
| expr_345 | ExprNode | (unique, 0x1000051e, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x669758 | 173 |
| expr_347 | ExprNode | (unique, 0x10000526, 8) (unique, 0x1000051e, 8), (const, 0x4, 8), (const, 0x1... | — | — |
| stmt_348 | StmtNode | assignment | 0x669758 | 174 |
| expr_349 | ExprNode | (unique, 0x1000052e, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x669758 | 175 |
| expr_351 | ExprNode | (unique, 0x10000536, 8) (unique, 0x1000052e, 8), (const, 0x5, 8), (const, 0x1... | — | — |
| stmt_352 | StmtNode | store | 0x669758 | 176 |
| expr_353 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000536, 8), (const, 0x1, 1) | — | — |
| stmt_354 | StmtNode | store | 0x66975c | 177 |
| expr_355 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | store | 0x669764 | 178 |
| expr_357 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005de, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x669764 | 179 |
| expr_359 | ExprNode | (unique, 0x100005de, 8) (unique, 0x23700, 8) | — | — |
| stmt_360 | StmtNode | store | 0x669768 | 180 |
| expr_361 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000053e, 8), (const, 0x1, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x669768 | 181 |
| expr_363 | ExprNode | (unique, 0x1000053e, 8) (register, 0x4000, 8), (const, 0x115, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x669768 | 182 |
| expr_365 | ExprNode | (unique, 0x10000546, 8) (register, 0x4000, 8), (const, 0x116, 8) | — | — |
| stmt_366 | StmtNode | store | 0x669768 | 183 |
| expr_367 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000546, 8), (const, 0x1, 1) | — | — |
| stmt_368 | StmtNode | store | 0x66976c | 184 |
| expr_369 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x66976c | 185 |
| expr_371 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x117, 8) | — | — |
| stmt_372 | StmtNode | store | 0x669770 | 186 |
| expr_373 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000054e, 8), (const, 0x1, 2) | — | — |
| stmt_374 | StmtNode | assignment | 0x669770 | 187 |
| expr_375 | ExprNode | (unique, 0x1000054e, 8) (register, 0x4000, 8), (const, 0x118, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x669770 | 188 |
| expr_377 | ExprNode | (unique, 0x10000556, 8) (register, 0x4000, 8), (const, 0x11a, 8) | — | — |
| stmt_378 | StmtNode | store | 0x669770 | 189 |
| expr_379 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000556, 8), (const, 0x1, 2) | — | — |
| stmt_380 | StmtNode | call | 0x669780 | 190 |
| expr_381 | ExprNode | None (ram, 0x669784, 8), (register, 0x4000, 8) | — | — |
| stmt_382 | StmtNode | return | 0x669780 | 191 |
| expr_383 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6695b8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x6695b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 2 | 0x6695bc | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x64, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x64, 4) | inferred |
| 3 | 0x6695c0 | if ((register, 0x108, 1)) goto (ram, 0x6695ec, 1) |  | (ram, 0x6695ec, 1), (register, 0x108, 1) | inferred |
| 4 | 0x6695c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000009a, 8) | exact |
| 5 | 0x6695c4 | (unique, 0x1000009a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6695d0 | *((unique, 0xc000, 8)) = (const, 0x14, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x14, 4) | exact |
| 7 | 0x6695d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 8 | 0x6695d4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x6695d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 10 | 0x6695d8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100000aa, 8) | exact |
| 11 | 0x6695d8 | (unique, 0x100000aa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000aa, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x6695dc | *((unique, 0x10000566, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000566, 8), (unique, 0x48f00, 4) | exact |
| 13 | 0x6695dc | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x2c, 8) | inferred |
| 14 | 0x6695dc | (unique, 0x10000566, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 4)) | (unique, 0x10000566, 8) | (unique, 0xc000, 8), (const, 0x0, 4) | inferred |
| 15 | 0x6695e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000b2, 8) | exact |
| 16 | 0x6695e0 | (unique, 0x100000b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x6695e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000036e, 8) | exact |
| 18 | 0x6695e4 | (unique, 0x1000036e, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000036e, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 19 | 0x6695e8 | (register, 0x4040, 8)((unique, 0x1000056e, 8)) |  | (register, 0x4040, 8), (unique, 0x1000056e, 8) | inferred |
| 20 | 0x6695e8 | (unique, 0x1000056e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000056e, 8) | (register, 0x4000, 8) | inferred |
| 21 | 0x6695ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x6695ec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 23 | 0x6695f0 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 24 | 0x6695f0 | if ((unique, 0x31400, 1)) goto (ram, 0x669610, 1) |  | (ram, 0x669610, 1), (unique, 0x31400, 1) | inferred |
| 25 | 0x6695f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x6695f4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 27 | 0x669604 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000ca, 8) | exact |
| 28 | 0x669604 | (unique, 0x100000ca, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000ca, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 29 | 0x669608 | (register, 0x4000, 8) = (register, 0x4040, 8)((unique, 0x10000576, 8), (const, 0x0, 4), (const, 0x180, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (unique, 0x10000576, 8), (const, 0x0, 4), (c... | inferred |
| 30 | 0x669608 | (unique, 0x10000576, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000576, 8) | (register, 0x4000, 8) | inferred |
| 31 | 0x66960c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 32 | 0x66960c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 33 | 0x669620 | *((unique, 0xc000, 8)) = (const, 0x8, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x8, 4) | exact |
| 34 | 0x669620 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 35 | 0x669628 | (ram, 0x669390, 8)((register, 0x4000, 8), (const, 0x32, 4), (const, 0x1, 1)) |  | (ram, 0x669390, 8), (register, 0x4000, 8), (const, 0x32, 4), (const... | inferred |
| 36 | 0x669634 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 37 | 0x669644 | (ram, 0x669db4, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (unique, 0x1000057e, 8), (unique, 0x10000586, 8)) |  | (ram, 0x669db4, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (u... | inferred |
| 38 | 0x669644 | (unique, 0x10000052, 8) = copy((const, 0x85a620, 8)) | (unique, 0x10000052, 8) | (const, 0x85a620, 8) | inferred |
| 39 | 0x669644 | (unique, 0x1000005a, 8) = copy((const, 0x85a631, 8)) | (unique, 0x1000005a, 8) | (const, 0x85a631, 8) | inferred |
| 40 | 0x669644 | (unique, 0x1000057e, 8) = cast((unique, 0x10000052, 8)) | (unique, 0x1000057e, 8) | (unique, 0x10000052, 8) | inferred |
| 41 | 0x669644 | (unique, 0x10000586, 8) = cast((unique, 0x1000005a, 8)) | (unique, 0x10000586, 8) | (unique, 0x1000005a, 8) | inferred |
| 42 | 0x669650 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 43 | 0x669660 | (ram, 0x669db4, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (unique, 0x1000058e, 8), (unique, 0x10000596, 8)) |  | (ram, 0x669db4, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (u... | inferred |
| 44 | 0x669660 | (unique, 0x10000072, 8) = copy((const, 0x85a65a, 8)) | (unique, 0x10000072, 8) | (const, 0x85a65a, 8) | inferred |
| 45 | 0x669660 | (unique, 0x1000007a, 8) = copy((const, 0x85a66b, 8)) | (unique, 0x1000007a, 8) | (const, 0x85a66b, 8) | inferred |
| 46 | 0x669660 | (unique, 0x1000058e, 8) = cast((unique, 0x10000072, 8)) | (unique, 0x1000058e, 8) | (unique, 0x10000072, 8) | inferred |
| 47 | 0x669660 | (unique, 0x10000596, 8) = cast((unique, 0x1000007a, 8)) | (unique, 0x10000596, 8) | (unique, 0x1000007a, 8) | inferred |
| 48 | 0x66966c | (unique, 0x100000f2, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0x100000f2, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 49 | 0x66966c | (unique, 0x23700, 8) = ptradd((unique, 0x100000f2, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000f2, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 50 | 0x66967c | (ram, 0x669db4, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (unique, 0x1000059e, 8), (unique, 0x100005a6, 8)) |  | (ram, 0x669db4, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (u... | inferred |
| 51 | 0x66967c | (unique, 0x10000062, 8) = copy((const, 0x85a63d, 8)) | (unique, 0x10000062, 8) | (const, 0x85a63d, 8) | inferred |
| 52 | 0x66967c | (unique, 0x1000006a, 8) = copy((const, 0x85a64e, 8)) | (unique, 0x1000006a, 8) | (const, 0x85a64e, 8) | inferred |
| 53 | 0x66967c | (unique, 0x1000059e, 8) = cast((unique, 0x10000062, 8)) | (unique, 0x1000059e, 8) | (unique, 0x10000062, 8) | inferred |
| 54 | 0x66967c | (unique, 0x100005a6, 8) = cast((unique, 0x1000006a, 8)) | (unique, 0x100005a6, 8) | (unique, 0x1000006a, 8) | inferred |
| 55 | 0x669688 | (unique, 0x10000102, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0x10000102, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 56 | 0x669688 | (unique, 0x23700, 8) = ptradd((unique, 0x10000102, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000102, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 57 | 0x669698 | (ram, 0x669db4, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (unique, 0x100005ae, 8), (unique, 0x100005b6, 8)) |  | (ram, 0x669db4, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (u... | inferred |
| 58 | 0x669698 | (unique, 0x10000082, 8) = copy((const, 0x85a70d, 8)) | (unique, 0x10000082, 8) | (const, 0x85a70d, 8) | inferred |
| 59 | 0x669698 | (unique, 0x1000008a, 8) = copy((const, 0x85a71e, 8)) | (unique, 0x1000008a, 8) | (const, 0x85a71e, 8) | inferred |
| 60 | 0x669698 | (unique, 0x100005ae, 8) = cast((unique, 0x10000082, 8)) | (unique, 0x100005ae, 8) | (unique, 0x10000082, 8) | inferred |
| 61 | 0x669698 | (unique, 0x100005b6, 8) = cast((unique, 0x1000008a, 8)) | (unique, 0x100005b6, 8) | (unique, 0x1000008a, 8) | inferred |
| 62 | 0x6696a0 | (unique, 0x10000386, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x10000386, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 63 | 0x6696a0 | (unique, 0x1000055e, 8) = (const, 0x10000000, 4)((const, 0xef0673d6006696a0, 8)) | (unique, 0x1000055e, 8) | (const, 0x10000000, 4), (const, 0xef0673d6006696a0, 8) | inferred |
| 64 | 0x6696a0 | (const, 0x10000003, 4)((unique, 0x10000386, 8), (unique, 0x1000055e, 8), (const, 0x4, 4)) |  | (const, 0x10000003, 4), (unique, 0x10000386, 8), (unique, 0x1000055... | inferred |
| 65 | 0x6696a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 66 | 0x6696a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 67 | 0x6696b8 | (unique, 0x5a00, 1) = int_sless((const, 0x8, 4), (unique, 0x48f00, 4)) | (unique, 0x5a00, 1) | (const, 0x8, 4), (unique, 0x48f00, 4) | inferred |
| 68 | 0x6696c0 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 69 | 0x6696c0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x102, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x102, 8) | inferred |
| 70 | 0x6696c4 | *((unique, 0xbc00, 8)) = (unique, 0x5a00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x5a00, 1) | exact |
| 71 | 0x6696c4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x102, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x102, 8) | inferred |
| 72 | 0x6696c8 | (unique, 0x10000132, 8) = ptrsub((register, 0x4000, 8), (const, 0x108, 8)) | (unique, 0x10000132, 8) | (register, 0x4000, 8), (const, 0x108, 8) | inferred |
| 73 | 0x6696c8 | (unique, 0x100005c6, 8) = (unique, 0x100005be, 8) + (const, 0x3, 8) | (unique, 0x100005c6, 8) | (unique, 0x100005be, 8), (const, 0x3, 8) | exact |
| 74 | 0x6696c8 | (unique, 0x100005be, 8) = cast((unique, 0x10000132, 8)) | (unique, 0x100005be, 8) | (unique, 0x10000132, 8) | inferred |
| 75 | 0x6696c8 | (unique, 0x23700, 8) = cast((unique, 0x100005c6, 8)) | (unique, 0x23700, 8) | (unique, 0x100005c6, 8) | inferred |
| 76 | 0x6696cc | *((unique, 0x100003ce, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100003ce, 8), (const, 0x0, 1) | exact |
| 77 | 0x6696cc | (unique, 0x100003c6, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x100003c6, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 78 | 0x6696cc | (unique, 0x100003ce, 8) = ptradd((unique, 0x100003c6, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x100003ce, 8) | (unique, 0x100003c6, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 79 | 0x6696cc | (unique, 0x100003d6, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x100003d6, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 80 | 0x6696cc | (unique, 0x100003de, 8) = ptradd((unique, 0x100003d6, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x100003de, 8) | (unique, 0x100003d6, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 81 | 0x6696cc | (unique, 0x100003e6, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x100003e6, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 82 | 0x6696cc | (unique, 0x100003ee, 8) = ptradd((unique, 0x100003e6, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x100003ee, 8) | (unique, 0x100003e6, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 83 | 0x6696cc | (unique, 0x100003f6, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x100003f6, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 84 | 0x6696cc | (unique, 0x100003fe, 8) = ptradd((unique, 0x100003f6, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x100003fe, 8) | (unique, 0x100003f6, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 85 | 0x6696cc | *((unique, 0x100003de, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100003de, 8), (const, 0x0, 1) | exact |
| 86 | 0x6696cc | *((unique, 0x100003ee, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100003ee, 8), (const, 0x0, 1) | exact |
| 87 | 0x6696cc | *((unique, 0x100003fe, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100003fe, 8), (const, 0x0, 1) | exact |
| 88 | 0x6696d0 | *((unique, 0x1000040e, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000040e, 8), (const, 0x0, 1) | exact |
| 89 | 0x6696d0 | (unique, 0x10000406, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x10000406, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 90 | 0x6696d0 | (unique, 0x1000040e, 8) = ptradd((unique, 0x10000406, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x1000040e, 8) | (unique, 0x10000406, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 91 | 0x6696d0 | (unique, 0x10000416, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x10000416, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 92 | 0x6696d0 | (unique, 0x1000041e, 8) = ptradd((unique, 0x10000416, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0x1000041e, 8) | (unique, 0x10000416, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 93 | 0x6696d0 | *((unique, 0x1000041e, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000041e, 8), (const, 0x0, 1) | exact |
| 94 | 0x6696d4 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 95 | 0x6696d4 | (unique, 0x1000015a, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x1000015a, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 96 | 0x6696d4 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000015a, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000015a, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 97 | 0x6696d8 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 98 | 0x6696d8 | (unique, 0x1000016a, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x1000016a, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 99 | 0x6696d8 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000016a, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000016a, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 100 | 0x6696dc | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 101 | 0x6696dc | (unique, 0x1000017a, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x1000017a, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 102 | 0x6696dc | (unique, 0xbc00, 8) = ptradd((unique, 0x1000017a, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000017a, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 103 | 0x6696e0 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 104 | 0x6696e0 | (unique, 0x1000018a, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x1000018a, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 105 | 0x6696e0 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000018a, 8), (const, 0x9, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000018a, 8), (const, 0x9, 8), (const, 0x1, 8) | inferred |
| 106 | 0x6696e4 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 107 | 0x6696e4 | (unique, 0x1000019a, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x1000019a, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 108 | 0x6696e4 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000019a, 8), (const, 0xa, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000019a, 8), (const, 0xa, 8), (const, 0x1, 8) | inferred |
| 109 | 0x6696e8 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 110 | 0x6696e8 | (unique, 0x100001aa, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x100001aa, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 111 | 0x6696e8 | (unique, 0xbc00, 8) = ptradd((unique, 0x100001aa, 8), (const, 0xb, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001aa, 8), (const, 0xb, 8), (const, 0x1, 8) | inferred |
| 112 | 0x6696ec | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 113 | 0x6696ec | (unique, 0x100001ba, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x100001ba, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 114 | 0x6696ec | (unique, 0xbc00, 8) = ptradd((unique, 0x100001ba, 8), (const, 0xc, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001ba, 8), (const, 0xc, 8), (const, 0x1, 8) | inferred |
| 115 | 0x6696f0 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 116 | 0x6696f0 | (unique, 0x100001ca, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x100001ca, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 117 | 0x6696f0 | (unique, 0xbc00, 8) = ptradd((unique, 0x100001ca, 8), (const, 0xd, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001ca, 8), (const, 0xd, 8), (const, 0x1, 8) | inferred |
| 118 | 0x6696f4 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 119 | 0x6696f4 | (unique, 0x100001da, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x100001da, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 120 | 0x6696f4 | (unique, 0xbc00, 8) = ptradd((unique, 0x100001da, 8), (const, 0xe, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001da, 8), (const, 0xe, 8), (const, 0x1, 8) | inferred |
| 121 | 0x6696f8 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 122 | 0x6696f8 | (unique, 0x100001ea, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x100001ea, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 123 | 0x6696f8 | (unique, 0xbc00, 8) = ptradd((unique, 0x100001ea, 8), (const, 0xf, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001ea, 8), (const, 0xf, 8), (const, 0x1, 8) | inferred |
| 124 | 0x6696fc | *((unique, 0x1000042e, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000042e, 8), (const, 0x0, 1) | exact |
| 125 | 0x6696fc | (unique, 0x10000426, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x10000426, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 126 | 0x6696fc | (unique, 0x1000042e, 8) = ptradd((unique, 0x10000426, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0x1000042e, 8) | (unique, 0x10000426, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 127 | 0x6696fc | (unique, 0x10000436, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x10000436, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 128 | 0x6696fc | (unique, 0x1000043e, 8) = ptradd((unique, 0x10000436, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0x1000043e, 8) | (unique, 0x10000436, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 129 | 0x6696fc | (unique, 0x10000446, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x10000446, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 130 | 0x6696fc | (unique, 0x1000044e, 8) = ptradd((unique, 0x10000446, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x1000044e, 8) | (unique, 0x10000446, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 131 | 0x6696fc | (unique, 0x10000456, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x10000456, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 132 | 0x6696fc | (unique, 0x1000045e, 8) = ptradd((unique, 0x10000456, 8), (const, 0x9, 8), (const, 0x1, 8)) | (unique, 0x1000045e, 8) | (unique, 0x10000456, 8), (const, 0x9, 8), (const, 0x1, 8) | inferred |
| 133 | 0x6696fc | *((unique, 0x1000043e, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000043e, 8), (const, 0x0, 1) | exact |
| 134 | 0x6696fc | *((unique, 0x1000044e, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000044e, 8), (const, 0x0, 1) | exact |
| 135 | 0x6696fc | *((unique, 0x1000045e, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000045e, 8), (const, 0x0, 1) | exact |
| 136 | 0x669700 | *((unique, 0x1000046e, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000046e, 8), (const, 0x0, 1) | exact |
| 137 | 0x669700 | (unique, 0x10000466, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x10000466, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 138 | 0x669700 | (unique, 0x1000046e, 8) = ptradd((unique, 0x10000466, 8), (const, 0xa, 8), (const, 0x1, 8)) | (unique, 0x1000046e, 8) | (unique, 0x10000466, 8), (const, 0xa, 8), (const, 0x1, 8) | inferred |
| 139 | 0x669700 | (unique, 0x10000476, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x10000476, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 140 | 0x669700 | (unique, 0x1000047e, 8) = ptradd((unique, 0x10000476, 8), (const, 0xb, 8), (const, 0x1, 8)) | (unique, 0x1000047e, 8) | (unique, 0x10000476, 8), (const, 0xb, 8), (const, 0x1, 8) | inferred |
| 141 | 0x669700 | *((unique, 0x1000047e, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000047e, 8), (const, 0x0, 1) | exact |
| 142 | 0x669704 | *((unique, 0x1000048e, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000048e, 8), (const, 0x0, 1) | exact |
| 143 | 0x669704 | (unique, 0x10000486, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x10000486, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 144 | 0x669704 | (unique, 0x1000048e, 8) = ptradd((unique, 0x10000486, 8), (const, 0xc, 8), (const, 0x1, 8)) | (unique, 0x1000048e, 8) | (unique, 0x10000486, 8), (const, 0xc, 8), (const, 0x1, 8) | inferred |
| 145 | 0x669704 | (unique, 0x10000496, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x10000496, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 146 | 0x669704 | (unique, 0x1000049e, 8) = ptradd((unique, 0x10000496, 8), (const, 0xd, 8), (const, 0x1, 8)) | (unique, 0x1000049e, 8) | (unique, 0x10000496, 8), (const, 0xd, 8), (const, 0x1, 8) | inferred |
| 147 | 0x669704 | *((unique, 0x1000049e, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000049e, 8), (const, 0x0, 1) | exact |
| 148 | 0x669708 | *((unique, 0x100004ae, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100004ae, 8), (const, 0x0, 1) | exact |
| 149 | 0x669708 | (unique, 0x100004a6, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x100004a6, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 150 | 0x669708 | (unique, 0x100004ae, 8) = ptradd((unique, 0x100004a6, 8), (const, 0xe, 8), (const, 0x1, 8)) | (unique, 0x100004ae, 8) | (unique, 0x100004a6, 8), (const, 0xe, 8), (const, 0x1, 8) | inferred |
| 151 | 0x669708 | (unique, 0x100004b6, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x100004b6, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 152 | 0x669708 | (unique, 0x100004be, 8) = ptradd((unique, 0x100004b6, 8), (const, 0xf, 8), (const, 0x1, 8)) | (unique, 0x100004be, 8) | (unique, 0x100004b6, 8), (const, 0xf, 8), (const, 0x1, 8) | inferred |
| 153 | 0x669708 | *((unique, 0x100004be, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100004be, 8), (const, 0x0, 1) | exact |
| 154 | 0x66970c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 155 | 0x66970c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 156 | 0x669710 | *((unique, 0x100004c6, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100004c6, 8), (const, 0x0, 1) | exact |
| 157 | 0x669710 | (unique, 0x100004c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x100, 8)) | (unique, 0x100004c6, 8) | (register, 0x4000, 8), (const, 0x100, 8) | inferred |
| 158 | 0x669710 | (unique, 0x100004ce, 8) = ptrsub((register, 0x4000, 8), (const, 0x101, 8)) | (unique, 0x100004ce, 8) | (register, 0x4000, 8), (const, 0x101, 8) | inferred |
| 159 | 0x669710 | *((unique, 0x100004ce, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100004ce, 8), (const, 0x0, 1) | exact |
| 160 | 0x669714 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 161 | 0x669714 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 162 | 0x669718 | (unique, 0x100004d6, 8) = ptrsub((register, 0x4000, 8), (const, 0xe0, 8)) | (unique, 0x100004d6, 8) | (register, 0x4000, 8), (const, 0xe0, 8) | inferred |
| 163 | 0x669718 | (unique, 0x10000516, 8) = (const, 0x10000000, 4)((const, 0x403f0ea000669718, 8)) | (unique, 0x10000516, 8) | (const, 0x10000000, 4), (const, 0x403f0ea000669718, 8) | inferred |
| 164 | 0x669718 | (const, 0x10000003, 4)((unique, 0x100004d6, 8), (unique, 0x10000516, 8), (const, 0x10, 4)) |  | (const, 0x10000003, 4), (unique, 0x100004d6, 8), (unique, 0x1000051... | inferred |
| 165 | 0x66971c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x103, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x103, 8) | inferred |
| 166 | 0x669754 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 167 | 0x669754 | (unique, 0x1000032a, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0x1000032a, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 168 | 0x669754 | (unique, 0x100005d6, 8) = (unique, 0x100005ce, 8) + (const, 0x3, 8) | (unique, 0x100005d6, 8) | (unique, 0x100005ce, 8), (const, 0x3, 8) | exact |
| 169 | 0x669754 | (unique, 0x100005ce, 8) = cast((unique, 0x1000032a, 8)) | (unique, 0x100005ce, 8) | (unique, 0x1000032a, 8) | inferred |
| 170 | 0x669754 | (unique, 0xbc00, 8) = cast((unique, 0x100005d6, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005d6, 8) | inferred |
| 171 | 0x669758 | *((unique, 0x10000526, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x10000526, 8), (const, 0x1, 1) | exact |
| 172 | 0x669758 | (unique, 0x1000051e, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x1000051e, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 173 | 0x669758 | (unique, 0x10000526, 8) = ptradd((unique, 0x1000051e, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x10000526, 8) | (unique, 0x1000051e, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 174 | 0x669758 | (unique, 0x1000052e, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x1000052e, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 175 | 0x669758 | (unique, 0x10000536, 8) = ptradd((unique, 0x1000052e, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0x10000536, 8) | (unique, 0x1000052e, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 176 | 0x669758 | *((unique, 0x10000536, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x10000536, 8), (const, 0x1, 1) | exact |
| 177 | 0x66975c | *((unique, 0x23700, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | exact |
| 178 | 0x669764 | *((unique, 0x100005de, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100005de, 8), (const, 0x0, 8) | exact |
| 179 | 0x669764 | (unique, 0x100005de, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005de, 8) | (unique, 0x23700, 8) | inferred |
| 180 | 0x669768 | *((unique, 0x1000053e, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x1000053e, 8), (const, 0x1, 1) | exact |
| 181 | 0x669768 | (unique, 0x1000053e, 8) = ptrsub((register, 0x4000, 8), (const, 0x115, 8)) | (unique, 0x1000053e, 8) | (register, 0x4000, 8), (const, 0x115, 8) | inferred |
| 182 | 0x669768 | (unique, 0x10000546, 8) = ptrsub((register, 0x4000, 8), (const, 0x116, 8)) | (unique, 0x10000546, 8) | (register, 0x4000, 8), (const, 0x116, 8) | inferred |
| 183 | 0x669768 | *((unique, 0x10000546, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x10000546, 8), (const, 0x1, 1) | exact |
| 184 | 0x66976c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 185 | 0x66976c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x117, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x117, 8) | inferred |
| 186 | 0x669770 | *((unique, 0x1000054e, 8)) = (const, 0x1, 2) |  | (const, 0x1b1, 4), (unique, 0x1000054e, 8), (const, 0x1, 2) | exact |
| 187 | 0x669770 | (unique, 0x1000054e, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0x1000054e, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 188 | 0x669770 | (unique, 0x10000556, 8) = ptrsub((register, 0x4000, 8), (const, 0x11a, 8)) | (unique, 0x10000556, 8) | (register, 0x4000, 8), (const, 0x11a, 8) | inferred |
| 189 | 0x669770 | *((unique, 0x10000556, 8)) = (const, 0x1, 2) |  | (const, 0x1b1, 4), (unique, 0x10000556, 8), (const, 0x1, 2) | exact |
| 190 | 0x669780 | (ram, 0x669784, 8)((register, 0x4000, 8)) |  | (ram, 0x669784, 8), (register, 0x4000, 8) | inferred |
| 191 | 0x669780 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6695a8\n0x6695c0"]
    BB1["Block 1\n0x6695c4\n0x6695e8"]
    BB2["Block 2\n0x6695ec\n0x6695f0"]
    BB3["Block 3\n0x6695f4\n0x66960c"]
    BB4["Block 4\n0x669610\n0x669780"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6695a8 | 0x6695c0 | 0 | 2 |
| 1 | 0x6695c4 | 0x6695e8 | 1 | 1 |
| 2 | 0x6695ec | 0x6695f0 | 2 | 2 |
| 3 | 0x6695f4 | 0x66960c | 1 | 1 |
| 4 | 0x669610 | 0x669780 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6695a8\n0x6695c3"]
    BB1["Block 1\n0x6695c4\n0x6695eb"]
    BB2["Block 2\n0x6695ec\n0x6695f3"]
    BB3["Block 3\n0x6695f4\n0x66960f"]
    BB4["Block 4\n0x669610\n0x669783"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6695a8 | 0x6695c3 | 7 |
| 1 | 0x6695c4 | 0x6695eb | 10 |
| 2 | 0x6695ec | 0x6695f3 | 2 |
| 3 | 0x6695f4 | 0x66960f | 7 |
| 4 | 0x669610 | 0x669783 | 93 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | cinfo | typedef j_compress_ptr jpeg_compress_... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000566, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x669390, 8) |
| call_arg | callee: (ram, 0x669db4, 8) |
| call_arg | callee: (ram, 0x669db4, 8) |
| call_arg | callee: (ram, 0x669db4, 8) |
| call_arg | callee: (ram, 0x669db4, 8) |
| call_arg | callee: (const, 0x10000000, 4) |
| call_arg | callee: (const, 0x10000003, 4) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100003ce, 8) |
| global_write | addr: (unique, 0x100003de, 8) |
| global_write | addr: (unique, 0x100003ee, 8) |
| global_write | addr: (unique, 0x100003fe, 8) |
| global_write | addr: (unique, 0x1000040e, 8) |
| global_write | addr: (unique, 0x1000041e, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |

## Call Graph

```mermaid
flowchart LR
    jpeg_set_defaults["jpeg_set_defaults"]
    jpeg_set_defaults_caller["jpeg_set_defaults"]
    jpeg_set_defaults_caller --> jpeg_set_defaults
    None_callee[""]
    jpeg_set_defaults --->|"indirect"| None_callee
    None_callee[""]
    jpeg_set_defaults --->|"indirect"| None_callee
    jpeg_set_linear_quality_callee["jpeg_set_linear_quality"]
    jpeg_set_defaults -->|"call"| jpeg_set_linear_quality_callee
    add_huff_table_callee["add_huff_table"]
    jpeg_set_defaults -->|"call"| add_huff_table_callee
    add_huff_table_callee["add_huff_table"]
    jpeg_set_defaults -->|"call"| add_huff_table_callee
    add_huff_table_callee["add_huff_table"]
    jpeg_set_defaults -->|"call"| add_huff_table_callee
    add_huff_table_callee["add_huff_table"]
    jpeg_set_defaults -->|"call"| add_huff_table_callee
    None_callee[""]
    jpeg_set_defaults -->|"call"| None_callee
    None_callee[""]
    jpeg_set_defaults -->|"call"| None_callee
    None_callee[""]
    jpeg_set_defaults -->|"call"| None_callee
    None_callee[""]
    jpeg_set_defaults -->|"call"| None_callee
    jpeg_default_colorspace_callee["jpeg_default_colorspace"]
    jpeg_set_defaults -->|"call"| jpeg_default_colorspace_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `jpeg_set_defaults` | `—` | `0x32be30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6695e8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x669608` | Yes | No |  |
| `jpeg_set_linear_quality` | `—` | `0x669390` | `0x669628` | No | No |  |
| `add_huff_table` | `—` | `0x669db4` | `0x669644` | No | No |  |
| `add_huff_table` | `—` | `0x669db4` | `0x669660` | No | No |  |
| `add_huff_table` | `—` | `0x669db4` | `0x66967c` | No | No |  |
| `add_huff_table` | `—` | `0x669db4` | `0x669698` | No | No |  |
| `(const, 0x10000000, 4)` | `—` | `(const, 0x10000000, 4)` | `0x6696a0` | No | No |  |
| `(const, 0x10000003, 4)` | `—` | `(const, 0x10000003, 4)` | `0x6696a0` | No | No |  |
| `(const, 0x10000000, 4)` | `—` | `(const, 0x10000000, 4)` | `0x669718` | No | No |  |
| `(const, 0x10000003, 4)` | `—` | `(const, 0x10000003, 4)` | `0x669718` | No | No |  |
| `jpeg_default_colorspace` | `—` | `0x669784` | `0x669780` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946fc8` | — | — | DATA | No | Yes |
| `0x32be3c` | jpeg_set_defaults | — | COMPUTED_CALL | Yes | Yes |
| `0x87b978` | — | — | INDIRECTION | No | Yes |
| `0x8dd6b0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | jpeg_set_defaults | — | WRITE | Yes | Yes |
