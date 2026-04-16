# Function: `start_pass_huff`

| Property | Value |
| -------- | ----- |
| **Address** | `0x664df4` |
| **Signature** | `void start_pass_huff(j_compress_ptr cinfo, boolean gather_statistics)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 107 |
| **Body Range** | `0x664df4` .. `0x664f9f` |

## Function Metadata

**Comment:**

JCHUFF.C:106
DWARF DIE: c50e61
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x664df4
 * Signature: void start_pass_huff(j_compress_ptr cinfo, boolean gather_statistics)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: jpeg_make_c_derived_tbl @ 0x664834 | (global)
 * TYPE: typedef j_compress_ptr jpeg_compress_struct * | typedef j_compress_ptr jpeg_compress_struct
 * TYPE: long | long
 * TYPE: jpeg_entropy_encoder * | jpeg_entropy_encoder
 * TYPE: _func_boolean_j_compress_ptr_JBLOCKROW_ptr * | _func_boolean_j_compress_ptr_JBLOCKROW_ptr
 * TYPE: _func_void_j_compress_ptr_boolean * | _func_void_j_compress_ptr_boolean
 * TYPE: typedef boolean uchar | typedef boolean uchar
 * TYPE: uint | uint
 * TYPE: _func_void_j_compress_ptr * | _func_void_j_compress_ptr
 */

/* JCHUFF.C:106
   DWARF DIE: c50e61
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void start_pass_huff(j_compress_ptr cinfo,boolean gather_statistics)

{
  _func_void_j_compress_ptr *p_Var1;
  uint tblno;
  uint tblno_00;
  _func_void_j_compress_ptr_boolean *__s;
  _func_boolean_j_compress_ptr_JBLOCKROW_ptr *p_Var2;
  jpeg_entropy_encoder *pjVar3;
  long lVar4;
  
                    /* Unresolved local var: huff_entropy_ptr entropy@[???]
                       Unresolved local var: int ci@[???]
                       Unresolved local var: jpeg_component_info * compptr@[???]
                       Unresolved local var: int dctbl@[???]
                       Unresolved local var: int actbl@[???] */
  pjVar3 = cinfo->entropy;
  p_Var1 = finish_pass_gather;
  p_Var2 = encode_mcu_gather;
  if (gather_statistics == '\0') {
    p_Var1 = finish_pass_huff;
    p_Var2 = encode_mcu_huff;
  }
  pjVar3->encode_mcu = p_Var2;
  pjVar3->finish_pass = p_Var1;
  if (0 < cinfo->comps_in_scan) {
    lVar4 = 0;
    do {
      tblno = cinfo->cur_comp_info[lVar4]->dc_tbl_no;
      tblno_00 = cinfo->cur_comp_info[lVar4]->ac_tbl_no;
      if (gather_statistics == '\0') {
        jpeg_make_c_derived_tbl
                  (cinfo,'\x01',tblno,(c_derived_tbl **)(&pjVar3[2].encode_mcu + (int)tblno));
        jpeg_make_c_derived_tbl
                  (cinfo,'\0',tblno_00,(c_derived_tbl **)(&pjVar3[3].finish_pass + (int)tblno_00));
      }
      else {
        if (3 < tblno) {
          cinfo->err->msg_code = 0x32;
          (cinfo->err->msg_parm).i[0] = tblno;
          (*cinfo->err->error_exit)((j_common_ptr)cinfo);
        }
        if (3 < tblno_00) {
          cinfo->err->msg_code = 0x32;
          (cinfo->err->msg_parm).i[0] = tblno_00;
          (*cinfo->err->error_exit)((j_common_ptr)cinfo);
        }
        __s = (&pjVar3[5].start_pass)[(int)tblno];
        if (__s == (_func_void_j_compress_ptr_boolean *)0x0) {
          __s = (*cinfo->mem->alloc_small)((j_common_ptr)cinfo,1,0x808);
          (&pjVar3[5].start_pass)[(int)tblno] = __s;
        }
        memset(__s,0,0x808);
        p_Var2 = (&pjVar3[6].encode_mcu)[(int)tblno_00];
        if (p_Var2 == (_func_boolean_j_compress_ptr_JBLOCKROW_ptr *)0x0) {
          p_Var2 = (*cinfo->mem->alloc_small)((j_common_ptr)cinfo,1,0x808);
          (&pjVar3[6].encode_mcu)[(int)tblno_00] = p_Var2;
        }
        memset(p_Var2,0,0x808);
      }
      *(undefined4 *)((long)&pjVar3[1].encode_mcu + lVar4 * 4) = 0;
      lVar4 = lVar4 + 1;
    } while (lVar4 < cinfo->comps_in_scan);
  }
  pjVar3[1].start_pass = (_func_void_j_compress_ptr_boolean *)0x0;
  *(uint *)&pjVar3[2].start_pass = cinfo->restart_interval;
  *(undefined4 *)((long)&pjVar3[2].start_pass + 4) = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x664e14` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x664e14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1e0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x664e28` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x6652d4, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x664e2c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x664fa0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x664e30` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 5 | `0x664e34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x665cd4, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x664e38` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x6651dc, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x664e3c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x664e3c` | **COPY** | `(unique, 0x1000026a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 9 | `0x664e3c` | **COPY** | `(unique, 0x1000027a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 10 | `0x664e40` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000026a, 8), (unique, 0x10000272, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x664e40` | **MULTIEQUAL** | `(unique, 0x10000054, 8)` | `(unique, 0x1000027a, 8), (unique, 0x10000282, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x664e40` | **COPY** | `(unique, 0x10000272, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 13 | `0x664e40` | **COPY** | `(unique, 0x10000282, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 14 | `0x664e44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000054, 8)` | Store value to memory address |
| 15 | `0x664e44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x3b500, 8)` | Store value to memory address |
| 16 | `0x664e44` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x664e44` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x40a8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x664e48` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x664e48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x134, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x664e50` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 21 | `0x664e50` | **CBRANCH** | `` | `(ram, 0x664f78, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 22 | `0x664e54` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 23 | `0x664e64` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x664e68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x664e68` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(register, 0x4000, 8), (const, 0x138, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x664e68` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000009a, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x664e6c` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 28 | `0x664e6c` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 29 | `0x664e6c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x664e6c` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x664e70` | **INT_SEXT** | `(register, 0x40d8, 8)` | `(unique, 0x100002c2, 4)` | Sign-extend integer to a larger bit-width |
| 32 | `0x664e70` | **INT_SEXT** | `(register, 0x40d8, 8)` | `(unique, 0x1000028a, 4)` | Sign-extend integer to a larger bit-width |
| 33 | `0x664e70` | **CAST** | `(unique, 0x1000028a, 4)` | `(unique, 0x47c00, 4)` | Type cast without changing bit representation |
| 34 | `0x664e70` | **CAST** | `(unique, 0x100002c2, 4)` | `(unique, 0x47c00, 4)` | Type cast without changing bit representation |
| 35 | `0x664e74` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(unique, 0x100002ce, 4)` | Sign-extend integer to a larger bit-width |
| 36 | `0x664e74` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(unique, 0x10000296, 4)` | Sign-extend integer to a larger bit-width |
| 37 | `0x664e74` | **CAST** | `(unique, 0x10000296, 4)` | `(unique, 0x48000, 4)` | Type cast without changing bit representation |
| 38 | `0x664e74` | **CAST** | `(unique, 0x100002ce, 4)` | `(unique, 0x48000, 4)` | Type cast without changing bit representation |
| 39 | `0x664e78` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 40 | `0x664e78` | **CBRANCH** | `` | `(ram, 0x664f38, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 41 | `0x664e7c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x3, 4), (unique, 0x47c00, 4)` | Unsigned integer less-than (<) |
| 42 | `0x664e80` | **CBRANCH** | `` | `(ram, 0x664ea4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 43 | `0x664e84` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000aa, 8)` | Load value from memory address |
| 44 | `0x664e84` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x664e8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x32, 4)` | Store value to memory address |
| 46 | `0x664e8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x664e90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b2, 8)` | Load value from memory address |
| 48 | `0x664e90` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x664e94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002a2, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 50 | `0x664e94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x664e94` | **PTRSUB** | `(unique, 0x100002a2, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 52 | `0x664e98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ba, 8)` | Load value from memory address |
| 53 | `0x664e98` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x664e9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000021a, 8)` | Load value from memory address |
| 55 | `0x664e9c` | **PTRSUB** | `(unique, 0x1000021a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x664ea0` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x100002aa, 8)` | Indirect (virtual/computed) function call |
| 57 | `0x664ea0` | **CAST** | `(unique, 0x100002aa, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 58 | `0x664ea4` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x3, 4), (unique, 0x48000, 4)` | Unsigned integer less-than (<) |
| 59 | `0x664ea8` | **CBRANCH** | `` | `(ram, 0x664ecc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 60 | `0x664eac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c2, 8)` | Load value from memory address |
| 61 | `0x664eac` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x664eb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x32, 4)` | Store value to memory address |
| 63 | `0x664eb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x664eb8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ca, 8)` | Load value from memory address |
| 65 | `0x664eb8` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x664ebc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002b2, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 67 | `0x664ebc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x664ebc` | **PTRSUB** | `(unique, 0x100002b2, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 69 | `0x664ec0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d2, 8)` | Load value from memory address |
| 70 | `0x664ec0` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x664ec4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000232, 8)` | Load value from memory address |
| 72 | `0x664ec4` | **PTRSUB** | `(unique, 0x10000232, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x664ec8` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x100002ba, 8)` | Indirect (virtual/computed) function call |
| 74 | `0x664ec8` | **CAST** | `(unique, 0x100002ba, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 75 | `0x664ed0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 76 | `0x664ed0` | **PTRADD** | `(unique, 0x100000e2, 8)` | `(register, 0x40a8, 8), (const, 0x5, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x664ed0` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(unique, 0x100000e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x664ed0` | **PTRADD** | `(register, 0x40a0, 8)` | `(unique, 0x100000ea, 8), (register, 0x40d8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x664ed4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 80 | `0x664ed4` | **CBRANCH** | `` | `(ram, 0x664ef4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 81 | `0x664ed8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 82 | `0x664ed8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x664ee8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000102, 8)` | Load value from memory address |
| 84 | `0x664ee8` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x664eec` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (unique, 0x100002c6, 8), (const, 0x1, 4), (con...` | Indirect (virtual/computed) function call |
| 86 | `0x664eec` | **CAST** | `(unique, 0x100002c6, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 87 | `0x664ef0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (register, 0x4000, 8)` | Store value to memory address |
| 88 | `0x664ef4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x664efc` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 90 | `0x664f04` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 91 | `0x664f04` | **PTRADD** | `(unique, 0x1000011a, 8)` | `(register, 0x40a8, 8), (const, 0x6, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x664f04` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(unique, 0x1000011a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x664f04` | **PTRADD** | `(register, 0x40a0, 8)` | `(unique, 0x10000122, 8), (register, 0x40d0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x664f08` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 95 | `0x664f08` | **CBRANCH** | `` | `(ram, 0x664f28, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 96 | `0x664f0c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 97 | `0x664f0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x664f1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000013a, 8)` | Load value from memory address |
| 99 | `0x664f1c` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x664f20` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (unique, 0x100002d2, 8), (const, 0x1, 4), (con...` | Indirect (virtual/computed) function call |
| 101 | `0x664f20` | **CAST** | `(unique, 0x100002d2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 102 | `0x664f24` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (register, 0x4000, 8)` | Store value to memory address |
| 103 | `0x664f28` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x664f30` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 105 | `0x664f34` | **BRANCH** | `` | `(ram, 0x664f64, 1)` | Unconditional jump to target address |
| 106 | `0x664f3c` | **PTRADD** | `(unique, 0x10000152, 8)` | `(register, 0x40a8, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x664f3c` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(unique, 0x10000152, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x664f3c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000015a, 8), (register, 0x40d8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x664f48` | **CALL** | `` | `(ram, 0x664834, 8), (register, 0x4000, 8), (const, 0x1, 1), (unique, ...` | Direct function call |
| 110 | `0x664f48` | **CAST** | `(unique, 0x1000028e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 111 | `0x664f50` | **PTRADD** | `(unique, 0x1000017a, 8)` | `(register, 0x40a8, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x664f50` | **PTRSUB** | `(unique, 0x10000182, 8)` | `(unique, 0x1000017a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x664f50` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000182, 8), (register, 0x40d0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x664f60` | **CALL** | `` | `(ram, 0x664834, 8), (register, 0x4000, 8), (const, 0x0, 1), (unique, ...` | Direct function call |
| 115 | `0x664f60` | **CAST** | `(unique, 0x1000029a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 116 | `0x664f64` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x40b0, 8), (const, 0x4, 8)` | Integer multiplication |
| 117 | `0x664f64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4)` | Store value to memory address |
| 118 | `0x664f64` | **PTRADD** | `(unique, 0x1000019a, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x664f64` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(unique, 0x1000019a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x664f64` | **INT_ADD** | `(unique, 0x100002e2, 8)` | `(unique, 0x100002da, 8), (unique, 0xda00, 8)` | Integer addition |
| 121 | `0x664f64` | **CAST** | `(unique, 0x100002da, 8)` | `(unique, 0x100001a2, 8)` | Type cast without changing bit representation |
| 122 | `0x664f64` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100002e2, 8)` | Type cast without changing bit representation |
| 123 | `0x664f68` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 124 | `0x664f68` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 125 | `0x664f68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x134, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x664f6c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 127 | `0x664f74` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 128 | `0x664f74` | **CBRANCH** | `` | `(ram, 0x664e64, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 129 | `0x664f78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c2, 8), (const, 0x0, 8)` | Store value to memory address |
| 130 | `0x664f78` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x664f78` | **PTRSUB** | `(unique, 0x100001c2, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x664f7c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 133 | `0x664f7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10c, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x664f80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ea, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 135 | `0x664f80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4)` | Store value to memory address |
| 136 | `0x664f80` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x40a8, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x664f80` | **PTRSUB** | `(unique, 0x100001da, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x664f80` | **PTRADD** | `(unique, 0x100001e2, 8)` | `(register, 0x40a8, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x664f80` | **PTRSUB** | `(unique, 0x100001ea, 8)` | `(unique, 0x100001e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x664f80` | **INT_ADD** | `(unique, 0x100002fa, 8)` | `(unique, 0x100002f2, 8), (const, 0x4, 8)` | Integer addition |
| 141 | `0x664f80` | **CAST** | `(unique, 0x100002ea, 8)` | `(unique, 0x100001da, 8)` | Type cast without changing bit representation |
| 142 | `0x664f80` | **CAST** | `(unique, 0x100002f2, 8)` | `(unique, 0x100001ea, 8)` | Type cast without changing bit representation |
| 143 | `0x664f80` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x100002fa, 8)` | Type cast without changing bit representation |
| 144 | `0x664f9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| INT_SLESS | Signed integer less-than (<) |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_LESS | Unsigned integer less-than (<) |
| CALLIND | Indirect (virtual/computed) function call |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| cinfo | (register, 0x4000, 8) | ? | — | 355 | 1042 | 687 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 274 | 755 | 481 |
| lVar4 | (register, 0x40b0, 8) | ? | — | 265 | 1010 | 745 |
| lVar4 | (register, 0x40b0, 8) | ? | — | 113 | 755 | 642 |
| pjVar3 | (register, 0x40a8, 8) | ? | — | 42 | 1005 | 963 |
| p_Var2 | (unique, 0x10000054, 8) | ? | — | 95 | 785 | 690 |
| p_Var2 | (unique, 0x1000027a, 8) | ? | — | 785 | 1029 | 244 |
| p_Var2 | (unique, 0x10000282, 8) | ? | — | 785 | 1030 | 245 |
| p_Var2 | (register, 0x4000, 8) | ? | — | 259 | 616 | 357 |
| p_Var2 | (register, 0x4000, 8) | ? | — | 240 | 616 | 376 |
| p_Var2 | (register, 0x4000, 8) | ? | — | 252 | 616 | 364 |
| __s | (register, 0x4000, 8) | ? | — | 230 | 617 | 387 |
| __s | (register, 0x4000, 8) | ? | — | 211 | 617 | 406 |
| __s | (register, 0x4000, 8) | ? | — | 223 | 617 | 394 |
| gather_statistics | (register, 0x4008, 1) | ? | — | 63 | 144 | 81 |
| tblno_00 | (unique, 0x48000, 4) | ? | — | 138 | 1041 | 903 |
| tblno | (unique, 0x47c00, 4) | ? | — | 135 | 1039 | 904 |
| p_Var1 | (unique, 0x3b500, 8) | ? | — | 97 | 458 | 361 |
| p_Var1 | (unique, 0x1000026a, 8) | ? | — | 458 | 1027 | 569 |
| p_Var1 | (unique, 0x10000272, 8) | ? | — | 458 | 1028 | 570 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cinfo | typedef j_compress_ptr jpeg_compress_struct * | 1 |
| gather_statistics | typedef boolean uchar | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar4 | (register, 0x40b0, 8) | 0x664e64 | PTRADD@0x664e68, INT_MULT@0x664f64, INT_ADD@0x664f6c |
| p_Var2 | (unique, 0x10000054, 8) | 0x664e40 | STORE@0x664e44 |
| p_Var2 | (register, 0x4000, 8) | 0x664f28 | CALL@0x664f30 |
| __s | (register, 0x4000, 8) | 0x664ef4 | CALL@0x664efc |
| p_Var1 | (unique, 0x3b500, 8) | 0x664e40 | STORE@0x664e44 |

### SSA Def-Use Graph

Nodes: 20 | Edges: 81

## Decompiler AST

Nodes: 308 | Edges: 307

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x664df4 | — |
| block_1 | BlockNode | B1 | 0x664e3c | — |
| block_2 | BlockNode | B2 | 0x664e40 | — |
| block_3 | BlockNode | B3 | 0x664e54 | — |
| block_4 | BlockNode | B4 | 0x664e64 | — |
| block_5 | BlockNode | B5 | 0x664f38 | — |
| block_6 | BlockNode | B6 | 0x664e7c | — |
| block_7 | BlockNode | B7 | 0x664e84 | — |
| block_8 | BlockNode | B8 | 0x664ea4 | — |
| block_9 | BlockNode | B9 | 0x664eac | — |
| block_10 | BlockNode | B10 | 0x664ecc | — |
| block_11 | BlockNode | B11 | 0x664ed8 | — |
| block_12 | BlockNode | B12 | 0x664ef4 | — |
| block_13 | BlockNode | B13 | 0x664f0c | — |
| block_14 | BlockNode | B14 | 0x664f28 | — |
| block_15 | BlockNode | B15 | 0x664f64 | — |
| block_16 | BlockNode | B16 | 0x664f78 | — |
| stmt_0 | StmtNode | load | 0x664e14 | 0 |
| expr_1 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x664e14 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1e0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x664e28 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x6652d4, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x664e2c | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x664fa0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x664e30 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (register, 0x4008, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x664e34 | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x665cd4, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x664e38 | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x6651dc, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x664e3c | 7 |
| expr_15 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x664e3c | 8 |
| expr_17 | ExprNode | (unique, 0x1000026a, 8) (unique, 0x23700, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x664e3c | 9 |
| expr_19 | ExprNode | (unique, 0x1000027a, 8) (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x664e40 | 10 |
| expr_21 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000026a, 8), (unique, 0x10000272, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x664e40 | 11 |
| expr_23 | ExprNode | (unique, 0x10000054, 8) (unique, 0x1000027a, 8), (unique, 0x10000282, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x664e40 | 12 |
| expr_25 | ExprNode | (unique, 0x10000272, 8) (unique, 0x23700, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x664e40 | 13 |
| expr_27 | ExprNode | (unique, 0x10000282, 8) (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | store | 0x664e44 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000054, 8) | — | — |
| stmt_30 | StmtNode | store | 0x664e44 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x3b500, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x664e44 | 16 |
| expr_33 | ExprNode | (unique, 0xef00, 8) (register, 0x40a8, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x664e44 | 17 |
| expr_35 | ExprNode | (unique, 0x74100, 8) (register, 0x40a8, 8), (const, 0x10, 8) | — | — |
| stmt_36 | StmtNode | load | 0x664e48 | 18 |
| expr_37 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x664e48 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x134, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x664e50 | 20 |
| expr_41 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x664e50 | 21 |
| expr_43 | ExprNode | None (ram, 0x664f78, 1), (unique, 0x2400, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x664e54 | 22 |
| expr_45 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x664e64 | 23 |
| expr_47 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_48 | StmtNode | load | 0x664e68 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x664e68 | 25 |
| expr_51 | ExprNode | (unique, 0x1000009a, 8) (register, 0x4000, 8), (const, 0x138, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x664e68 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000009a, 8), (register, 0x40b0, 8), (const, 0... | — | — |
| stmt_54 | StmtNode | load | 0x664e6c | 27 |
| expr_55 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_56 | StmtNode | load | 0x664e6c | 28 |
| expr_57 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x664e6c | 29 |
| expr_59 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x664e6c | 30 |
| expr_61 | ExprNode | (unique, 0x47f00, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x664e70 | 31 |
| expr_63 | ExprNode | (register, 0x40d8, 8) (unique, 0x100002c2, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x664e70 | 32 |
| expr_65 | ExprNode | (register, 0x40d8, 8) (unique, 0x1000028a, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x664e70 | 33 |
| expr_67 | ExprNode | (unique, 0x1000028a, 4) (unique, 0x47c00, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x664e70 | 34 |
| expr_69 | ExprNode | (unique, 0x100002c2, 4) (unique, 0x47c00, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x664e74 | 35 |
| expr_71 | ExprNode | (register, 0x40d0, 8) (unique, 0x100002ce, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x664e74 | 36 |
| expr_73 | ExprNode | (register, 0x40d0, 8) (unique, 0x10000296, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x664e74 | 37 |
| expr_75 | ExprNode | (unique, 0x10000296, 4) (unique, 0x48000, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x664e74 | 38 |
| expr_77 | ExprNode | (unique, 0x100002ce, 4) (unique, 0x48000, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x664e78 | 39 |
| expr_79 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 1), (const, 0x0, 1) | — | — |
| stmt_80 | StmtNode | branch | 0x664e78 | 40 |
| expr_81 | ExprNode | None (ram, 0x664f38, 1), (unique, 0x31500, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x664e7c | 41 |
| expr_83 | ExprNode | (register, 0x105, 1) (const, 0x3, 4), (unique, 0x47c00, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x664e80 | 42 |
| expr_85 | ExprNode | None (ram, 0x664ea4, 1), (register, 0x105, 1) | — | — |
| stmt_86 | StmtNode | load | 0x664e84 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000aa, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x664e84 | 44 |
| expr_89 | ExprNode | (unique, 0x100000aa, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | store | 0x664e8c | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x32, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x664e8c | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_94 | StmtNode | load | 0x664e90 | 47 |
| expr_95 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000b2, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x664e90 | 48 |
| expr_97 | ExprNode | (unique, 0x100000b2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | store | 0x664e94 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002a2, 8), (unique, 0x47c00, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x664e94 | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x2c, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x664e94 | 51 |
| expr_103 | ExprNode | (unique, 0x100002a2, 8) (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | load | 0x664e98 | 52 |
| expr_105 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000ba, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x664e98 | 53 |
| expr_107 | ExprNode | (unique, 0x100000ba, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | load | 0x664e9c | 54 |
| expr_109 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000021a, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x664e9c | 55 |
| expr_111 | ExprNode | (unique, 0x1000021a, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | call | 0x664ea0 | 56 |
| expr_113 | ExprNode | None (register, 0x4040, 8), (unique, 0x100002aa, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x664ea0 | 57 |
| expr_115 | ExprNode | (unique, 0x100002aa, 8) (register, 0x4000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x664ea4 | 58 |
| expr_117 | ExprNode | (register, 0x105, 1) (const, 0x3, 4), (unique, 0x48000, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x664ea8 | 59 |
| expr_119 | ExprNode | None (ram, 0x664ecc, 1), (register, 0x105, 1) | — | — |
| stmt_120 | StmtNode | load | 0x664eac | 60 |
| expr_121 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000c2, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x664eac | 61 |
| expr_123 | ExprNode | (unique, 0x100000c2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | store | 0x664eb4 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x32, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x664eb4 | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_128 | StmtNode | load | 0x664eb8 | 64 |
| expr_129 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000ca, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x664eb8 | 65 |
| expr_131 | ExprNode | (unique, 0x100000ca, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | store | 0x664ebc | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002b2, 8), (unique, 0x48000, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x664ebc | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x2c, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x664ebc | 68 |
| expr_137 | ExprNode | (unique, 0x100002b2, 8) (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | load | 0x664ec0 | 69 |
| expr_139 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000d2, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x664ec0 | 70 |
| expr_141 | ExprNode | (unique, 0x100000d2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | load | 0x664ec4 | 71 |
| expr_143 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000232, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x664ec4 | 72 |
| expr_145 | ExprNode | (unique, 0x10000232, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | call | 0x664ec8 | 73 |
| expr_147 | ExprNode | None (register, 0x4040, 8), (unique, 0x100002ba, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x664ec8 | 74 |
| expr_149 | ExprNode | (unique, 0x100002ba, 8) (register, 0x4000, 8) | — | — |
| stmt_150 | StmtNode | load | 0x664ed0 | 75 |
| expr_151 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x664ed0 | 76 |
| expr_153 | ExprNode | (unique, 0x100000e2, 8) (register, 0x40a8, 8), (const, 0x5, 8), (const, 0x18, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x664ed0 | 77 |
| expr_155 | ExprNode | (unique, 0x100000ea, 8) (unique, 0x100000e2, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x664ed0 | 78 |
| expr_157 | ExprNode | (register, 0x40a0, 8) (unique, 0x100000ea, 8), (register, 0x40d8, 8), (const,... | — | — |
| stmt_158 | StmtNode | assignment | 0x664ed4 | 79 |
| expr_159 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | branch | 0x664ed4 | 80 |
| expr_161 | ExprNode | None (ram, 0x664ef4, 1), (unique, 0x31400, 1) | — | — |
| stmt_162 | StmtNode | load | 0x664ed8 | 81 |
| expr_163 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x664ed8 | 82 |
| expr_165 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_166 | StmtNode | load | 0x664ee8 | 83 |
| expr_167 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000102, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x664ee8 | 84 |
| expr_169 | ExprNode | (unique, 0x10000102, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | call | 0x664eec | 85 |
| expr_171 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (unique, 0x100002c6, 8), (const,... | — | — |
| stmt_172 | StmtNode | assignment | 0x664eec | 86 |
| expr_173 | ExprNode | (unique, 0x100002c6, 8) (register, 0x4000, 8) | — | — |
| stmt_174 | StmtNode | store | 0x664ef0 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a0, 8), (register, 0x4000, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x664ef4 | 88 |
| expr_177 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_178 | StmtNode | call | 0x664efc | 89 |
| expr_179 | ExprNode | None (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0x80... | — | — |
| stmt_180 | StmtNode | load | 0x664f04 | 90 |
| expr_181 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x664f04 | 91 |
| expr_183 | ExprNode | (unique, 0x1000011a, 8) (register, 0x40a8, 8), (const, 0x6, 8), (const, 0x18, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x664f04 | 92 |
| expr_185 | ExprNode | (unique, 0x10000122, 8) (unique, 0x1000011a, 8), (const, 0x8, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x664f04 | 93 |
| expr_187 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000122, 8), (register, 0x40d0, 8), (const,... | — | — |
| stmt_188 | StmtNode | assignment | 0x664f08 | 94 |
| expr_189 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | branch | 0x664f08 | 95 |
| expr_191 | ExprNode | None (ram, 0x664f28, 1), (unique, 0x31400, 1) | — | — |
| stmt_192 | StmtNode | load | 0x664f0c | 96 |
| expr_193 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x664f0c | 97 |
| expr_195 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_196 | StmtNode | load | 0x664f1c | 98 |
| expr_197 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000013a, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x664f1c | 99 |
| expr_199 | ExprNode | (unique, 0x1000013a, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | call | 0x664f20 | 100 |
| expr_201 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (unique, 0x100002d2, 8), (const,... | — | — |
| stmt_202 | StmtNode | assignment | 0x664f20 | 101 |
| expr_203 | ExprNode | (unique, 0x100002d2, 8) (register, 0x4000, 8) | — | — |
| stmt_204 | StmtNode | store | 0x664f24 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a0, 8), (register, 0x4000, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x664f28 | 103 |
| expr_207 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_208 | StmtNode | call | 0x664f30 | 104 |
| expr_209 | ExprNode | None (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0x80... | — | — |
| stmt_210 | StmtNode | branch | 0x664f34 | 105 |
| expr_211 | ExprNode | None (ram, 0x664f64, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x664f3c | 106 |
| expr_213 | ExprNode | (unique, 0x10000152, 8) (register, 0x40a8, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x664f3c | 107 |
| expr_215 | ExprNode | (unique, 0x1000015a, 8) (unique, 0x10000152, 8), (const, 0x8, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x664f3c | 108 |
| expr_217 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000015a, 8), (register, 0x40d8, 8), (const, ... | — | — |
| stmt_218 | StmtNode | call | 0x664f48 | 109 |
| expr_219 | ExprNode | None (ram, 0x664834, 8), (register, 0x4000, 8), (const, 0x1, 1), (unique, 0x4... | — | — |
| stmt_220 | StmtNode | assignment | 0x664f48 | 110 |
| expr_221 | ExprNode | (unique, 0x1000028e, 8) (unique, 0x23700, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x664f50 | 111 |
| expr_223 | ExprNode | (unique, 0x1000017a, 8) (register, 0x40a8, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x664f50 | 112 |
| expr_225 | ExprNode | (unique, 0x10000182, 8) (unique, 0x1000017a, 8), (const, 0x10, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x664f50 | 113 |
| expr_227 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000182, 8), (register, 0x40d0, 8), (const, ... | — | — |
| stmt_228 | StmtNode | call | 0x664f60 | 114 |
| expr_229 | ExprNode | None (ram, 0x664834, 8), (register, 0x4000, 8), (const, 0x0, 1), (unique, 0x4... | — | — |
| stmt_230 | StmtNode | assignment | 0x664f60 | 115 |
| expr_231 | ExprNode | (unique, 0x1000029a, 8) (unique, 0x23700, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x664f64 | 116 |
| expr_233 | ExprNode | (unique, 0xda00, 8) (register, 0x40b0, 8), (const, 0x4, 8) | — | — |
| stmt_234 | StmtNode | store | 0x664f64 | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x664f64 | 118 |
| expr_237 | ExprNode | (unique, 0x1000019a, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x664f64 | 119 |
| expr_239 | ExprNode | (unique, 0x100001a2, 8) (unique, 0x1000019a, 8), (const, 0x8, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x664f64 | 120 |
| expr_241 | ExprNode | (unique, 0x100002e2, 8) (unique, 0x100002da, 8), (unique, 0xda00, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x664f64 | 121 |
| expr_243 | ExprNode | (unique, 0x100002da, 8) (unique, 0x100001a2, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x664f64 | 122 |
| expr_245 | ExprNode | (unique, 0xe300, 8) (unique, 0x100002e2, 8) | — | — |
| stmt_246 | StmtNode | load | 0x664f68 | 123 |
| expr_247 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x664f68 | 124 |
| expr_249 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x664f68 | 125 |
| expr_251 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x134, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x664f6c | 126 |
| expr_253 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x664f74 | 127 |
| expr_255 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_256 | StmtNode | branch | 0x664f74 | 128 |
| expr_257 | ExprNode | None (ram, 0x664e64, 1), (unique, 0x2400, 1) | — | — |
| stmt_258 | StmtNode | store | 0x664f78 | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c2, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x664f78 | 130 |
| expr_261 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x664f78 | 131 |
| expr_263 | ExprNode | (unique, 0x100001c2, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | load | 0x664f7c | 132 |
| expr_265 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x664f7c | 133 |
| expr_267 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10c, 8) | — | — |
| stmt_268 | StmtNode | store | 0x664f80 | 134 |
| expr_269 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002ea, 8), (unique, 0x48f00, 4) | — | — |
| stmt_270 | StmtNode | store | 0x664f80 | 135 |
| expr_271 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x664f80 | 136 |
| expr_273 | ExprNode | (unique, 0xef00, 8) (register, 0x40a8, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x664f80 | 137 |
| expr_275 | ExprNode | (unique, 0x100001da, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x664f80 | 138 |
| expr_277 | ExprNode | (unique, 0x100001e2, 8) (register, 0x40a8, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x664f80 | 139 |
| expr_279 | ExprNode | (unique, 0x100001ea, 8) (unique, 0x100001e2, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x664f80 | 140 |
| expr_281 | ExprNode | (unique, 0x100002fa, 8) (unique, 0x100002f2, 8), (const, 0x4, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x664f80 | 141 |
| expr_283 | ExprNode | (unique, 0x100002ea, 8) (unique, 0x100001da, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x664f80 | 142 |
| expr_285 | ExprNode | (unique, 0x100002f2, 8) (unique, 0x100001ea, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x664f80 | 143 |
| expr_287 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100002fa, 8) | — | — |
| stmt_288 | StmtNode | return | 0x664f9c | 144 |
| expr_289 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x664e14 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x664e14 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1e0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1e0, 8) | inferred |
| 2 | 0x664e28 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x6652d4, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x6652d4, 8) | inferred |
| 3 | 0x664e2c | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x664fa0, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x664fa0, 8) | inferred |
| 4 | 0x664e30 | (register, 0x108, 1) = int_equal((register, 0x4008, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (register, 0x4008, 1), (const, 0x0, 1) | inferred |
| 5 | 0x664e34 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x665cd4, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x665cd4, 8) | inferred |
| 6 | 0x664e38 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x6651dc, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x6651dc, 8) | inferred |
| 7 | 0x664e3c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 8 | 0x664e3c | (unique, 0x1000026a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000026a, 8) | (unique, 0x23700, 8) | inferred |
| 9 | 0x664e3c | (unique, 0x1000027a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000027a, 8) | (unique, 0x23700, 8) | inferred |
| 10 | 0x664e40 | (unique, 0x3b500, 8) = phi((unique, 0x1000026a, 8), (unique, 0x10000272, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000026a, 8), (unique, 0x10000272, 8) | inferred |
| 11 | 0x664e40 | (unique, 0x10000054, 8) = phi((unique, 0x1000027a, 8), (unique, 0x10000282, 8)) | (unique, 0x10000054, 8) | (unique, 0x1000027a, 8), (unique, 0x10000282, 8) | inferred |
| 12 | 0x664e40 | (unique, 0x10000272, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000272, 8) | (unique, 0x23700, 8) | inferred |
| 13 | 0x664e40 | (unique, 0x10000282, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000282, 8) | (unique, 0x23700, 8) | inferred |
| 14 | 0x664e44 | *((unique, 0xef00, 8)) = (unique, 0x10000054, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000054, 8) | exact |
| 15 | 0x664e44 | *((unique, 0x74100, 8)) = (unique, 0x3b500, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x3b500, 8) | exact |
| 16 | 0x664e44 | (unique, 0xef00, 8) = ptrsub((register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 17 | 0x664e44 | (unique, 0x74100, 8) = ptrsub((register, 0x40a8, 8), (const, 0x10, 8)) | (unique, 0x74100, 8) | (register, 0x40a8, 8), (const, 0x10, 8) | inferred |
| 18 | 0x664e48 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x664e48 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x134, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x134, 8) | inferred |
| 20 | 0x664e50 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 21 | 0x664e50 | if ((unique, 0x2400, 1)) goto (ram, 0x664f78, 1) |  | (ram, 0x664f78, 1), (unique, 0x2400, 1) | inferred |
| 22 | 0x664e54 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 23 | 0x664e64 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 24 | 0x664e68 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x664e68 | (unique, 0x1000009a, 8) = ptrsub((register, 0x4000, 8), (const, 0x138, 8)) | (unique, 0x1000009a, 8) | (register, 0x4000, 8), (const, 0x138, 8) | inferred |
| 26 | 0x664e68 | (unique, 0xc200, 8) = ptradd((unique, 0x1000009a, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000009a, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 27 | 0x664e6c | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 28 | 0x664e6c | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 29 | 0x664e6c | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 30 | 0x664e6c | (unique, 0x47f00, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x47f00, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 31 | 0x664e70 | (register, 0x40d8, 8) = int_sext((unique, 0x100002c2, 4)) | (register, 0x40d8, 8) | (unique, 0x100002c2, 4) | inferred |
| 32 | 0x664e70 | (register, 0x40d8, 8) = int_sext((unique, 0x1000028a, 4)) | (register, 0x40d8, 8) | (unique, 0x1000028a, 4) | inferred |
| 33 | 0x664e70 | (unique, 0x1000028a, 4) = cast((unique, 0x47c00, 4)) | (unique, 0x1000028a, 4) | (unique, 0x47c00, 4) | inferred |
| 34 | 0x664e70 | (unique, 0x100002c2, 4) = cast((unique, 0x47c00, 4)) | (unique, 0x100002c2, 4) | (unique, 0x47c00, 4) | inferred |
| 35 | 0x664e74 | (register, 0x40d0, 8) = int_sext((unique, 0x100002ce, 4)) | (register, 0x40d0, 8) | (unique, 0x100002ce, 4) | inferred |
| 36 | 0x664e74 | (register, 0x40d0, 8) = int_sext((unique, 0x10000296, 4)) | (register, 0x40d0, 8) | (unique, 0x10000296, 4) | inferred |
| 37 | 0x664e74 | (unique, 0x10000296, 4) = cast((unique, 0x48000, 4)) | (unique, 0x10000296, 4) | (unique, 0x48000, 4) | inferred |
| 38 | 0x664e74 | (unique, 0x100002ce, 4) = cast((unique, 0x48000, 4)) | (unique, 0x100002ce, 4) | (unique, 0x48000, 4) | inferred |
| 39 | 0x664e78 | (unique, 0x31500, 1) = int_equal((register, 0x4008, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4008, 1), (const, 0x0, 1) | inferred |
| 40 | 0x664e78 | if ((unique, 0x31500, 1)) goto (ram, 0x664f38, 1) |  | (ram, 0x664f38, 1), (unique, 0x31500, 1) | inferred |
| 41 | 0x664e7c | (register, 0x105, 1) = int_less((const, 0x3, 4), (unique, 0x47c00, 4)) | (register, 0x105, 1) | (const, 0x3, 4), (unique, 0x47c00, 4) | inferred |
| 42 | 0x664e80 | if ((register, 0x105, 1)) goto (ram, 0x664ea4, 1) |  | (ram, 0x664ea4, 1), (register, 0x105, 1) | inferred |
| 43 | 0x664e84 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000aa, 8) | exact |
| 44 | 0x664e84 | (unique, 0x100000aa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000aa, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x664e8c | *((unique, 0xc000, 8)) = (const, 0x32, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x32, 4) | exact |
| 46 | 0x664e8c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 47 | 0x664e90 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000b2, 8) | exact |
| 48 | 0x664e90 | (unique, 0x100000b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x664e94 | *((unique, 0x100002a2, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0x100002a2, 8), (unique, 0x47c00, 4) | exact |
| 50 | 0x664e94 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 51 | 0x664e94 | (unique, 0x100002a2, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 4)) | (unique, 0x100002a2, 8) | (unique, 0xc000, 8), (const, 0x0, 4) | inferred |
| 52 | 0x664e98 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000ba, 8) | exact |
| 53 | 0x664e98 | (unique, 0x100000ba, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ba, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 54 | 0x664e9c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000021a, 8) | exact |
| 55 | 0x664e9c | (unique, 0x1000021a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000021a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 56 | 0x664ea0 | (register, 0x4040, 8)((unique, 0x100002aa, 8)) |  | (register, 0x4040, 8), (unique, 0x100002aa, 8) | inferred |
| 57 | 0x664ea0 | (unique, 0x100002aa, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002aa, 8) | (register, 0x4000, 8) | inferred |
| 58 | 0x664ea4 | (register, 0x105, 1) = int_less((const, 0x3, 4), (unique, 0x48000, 4)) | (register, 0x105, 1) | (const, 0x3, 4), (unique, 0x48000, 4) | inferred |
| 59 | 0x664ea8 | if ((register, 0x105, 1)) goto (ram, 0x664ecc, 1) |  | (ram, 0x664ecc, 1), (register, 0x105, 1) | inferred |
| 60 | 0x664eac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000c2, 8) | exact |
| 61 | 0x664eac | (unique, 0x100000c2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 62 | 0x664eb4 | *((unique, 0xc000, 8)) = (const, 0x32, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x32, 4) | exact |
| 63 | 0x664eb4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 64 | 0x664eb8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000ca, 8) | exact |
| 65 | 0x664eb8 | (unique, 0x100000ca, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ca, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 66 | 0x664ebc | *((unique, 0x100002b2, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x100002b2, 8), (unique, 0x48000, 4) | exact |
| 67 | 0x664ebc | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 68 | 0x664ebc | (unique, 0x100002b2, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 4)) | (unique, 0x100002b2, 8) | (unique, 0xc000, 8), (const, 0x0, 4) | inferred |
| 69 | 0x664ec0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000d2, 8) | exact |
| 70 | 0x664ec0 | (unique, 0x100000d2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 71 | 0x664ec4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000232, 8) | exact |
| 72 | 0x664ec4 | (unique, 0x10000232, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000232, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 73 | 0x664ec8 | (register, 0x4040, 8)((unique, 0x100002ba, 8)) |  | (register, 0x4040, 8), (unique, 0x100002ba, 8) | inferred |
| 74 | 0x664ec8 | (unique, 0x100002ba, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002ba, 8) | (register, 0x4000, 8) | inferred |
| 75 | 0x664ed0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 76 | 0x664ed0 | (unique, 0x100000e2, 8) = ptradd((register, 0x40a8, 8), (const, 0x5, 8), (const, 0x18, 8)) | (unique, 0x100000e2, 8) | (register, 0x40a8, 8), (const, 0x5, 8), (const, 0x18, 8) | inferred |
| 77 | 0x664ed0 | (unique, 0x100000ea, 8) = ptrsub((unique, 0x100000e2, 8), (const, 0x0, 8)) | (unique, 0x100000ea, 8) | (unique, 0x100000e2, 8), (const, 0x0, 8) | inferred |
| 78 | 0x664ed0 | (register, 0x40a0, 8) = ptradd((unique, 0x100000ea, 8), (register, 0x40d8, 8), (const, 0x8, 8)) | (register, 0x40a0, 8) | (unique, 0x100000ea, 8), (register, 0x40d8, 8), (const, 0x8, 8) | inferred |
| 79 | 0x664ed4 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 80 | 0x664ed4 | if ((unique, 0x31400, 1)) goto (ram, 0x664ef4, 1) |  | (ram, 0x664ef4, 1), (unique, 0x31400, 1) | inferred |
| 81 | 0x664ed8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 82 | 0x664ed8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 83 | 0x664ee8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000102, 8) | exact |
| 84 | 0x664ee8 | (unique, 0x10000102, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000102, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 85 | 0x664eec | (register, 0x4000, 8) = (register, 0x4040, 8)((unique, 0x100002c6, 8), (const, 0x1, 4), (const, 0x808, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (unique, 0x100002c6, 8), (const, 0x1, 4), (c... | inferred |
| 86 | 0x664eec | (unique, 0x100002c6, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002c6, 8) | (register, 0x4000, 8) | inferred |
| 87 | 0x664ef0 | *((register, 0x40a0, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (register, 0x40a0, 8), (register, 0x4000, 8) | exact |
| 88 | 0x664ef4 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 89 | 0x664efc | (ram, 0x31fff0, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x808, 8)) |  | (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 90 | 0x664f04 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 91 | 0x664f04 | (unique, 0x1000011a, 8) = ptradd((register, 0x40a8, 8), (const, 0x6, 8), (const, 0x18, 8)) | (unique, 0x1000011a, 8) | (register, 0x40a8, 8), (const, 0x6, 8), (const, 0x18, 8) | inferred |
| 92 | 0x664f04 | (unique, 0x10000122, 8) = ptrsub((unique, 0x1000011a, 8), (const, 0x8, 8)) | (unique, 0x10000122, 8) | (unique, 0x1000011a, 8), (const, 0x8, 8) | inferred |
| 93 | 0x664f04 | (register, 0x40a0, 8) = ptradd((unique, 0x10000122, 8), (register, 0x40d0, 8), (const, 0x8, 8)) | (register, 0x40a0, 8) | (unique, 0x10000122, 8), (register, 0x40d0, 8), (const, 0x8, 8) | inferred |
| 94 | 0x664f08 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 95 | 0x664f08 | if ((unique, 0x31400, 1)) goto (ram, 0x664f28, 1) |  | (ram, 0x664f28, 1), (unique, 0x31400, 1) | inferred |
| 96 | 0x664f0c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 97 | 0x664f0c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 98 | 0x664f1c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000013a, 8) | exact |
| 99 | 0x664f1c | (unique, 0x1000013a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000013a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 100 | 0x664f20 | (register, 0x4000, 8) = (register, 0x4040, 8)((unique, 0x100002d2, 8), (const, 0x1, 4), (const, 0x808, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (unique, 0x100002d2, 8), (const, 0x1, 4), (c... | inferred |
| 101 | 0x664f20 | (unique, 0x100002d2, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002d2, 8) | (register, 0x4000, 8) | inferred |
| 102 | 0x664f24 | *((register, 0x40a0, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (register, 0x40a0, 8), (register, 0x4000, 8) | exact |
| 103 | 0x664f28 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 104 | 0x664f30 | (ram, 0x31fff0, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x808, 8)) |  | (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 105 | 0x664f34 | branch((ram, 0x664f64, 1)) |  | (ram, 0x664f64, 1) | inferred |
| 106 | 0x664f3c | (unique, 0x10000152, 8) = ptradd((register, 0x40a8, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000152, 8) | (register, 0x40a8, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 107 | 0x664f3c | (unique, 0x1000015a, 8) = ptrsub((unique, 0x10000152, 8), (const, 0x8, 8)) | (unique, 0x1000015a, 8) | (unique, 0x10000152, 8), (const, 0x8, 8) | inferred |
| 108 | 0x664f3c | (unique, 0x23700, 8) = ptradd((unique, 0x1000015a, 8), (register, 0x40d8, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000015a, 8), (register, 0x40d8, 8), (const, 0x8, 8) | inferred |
| 109 | 0x664f48 | (ram, 0x664834, 8)((register, 0x4000, 8), (const, 0x1, 1), (unique, 0x47c00, 4), (unique, 0x1000028e, 8)) |  | (ram, 0x664834, 8), (register, 0x4000, 8), (const, 0x1, 1), (unique... | inferred |
| 110 | 0x664f48 | (unique, 0x1000028e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000028e, 8) | (unique, 0x23700, 8) | inferred |
| 111 | 0x664f50 | (unique, 0x1000017a, 8) = ptradd((register, 0x40a8, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x1000017a, 8) | (register, 0x40a8, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 112 | 0x664f50 | (unique, 0x10000182, 8) = ptrsub((unique, 0x1000017a, 8), (const, 0x10, 8)) | (unique, 0x10000182, 8) | (unique, 0x1000017a, 8), (const, 0x10, 8) | inferred |
| 113 | 0x664f50 | (unique, 0x23700, 8) = ptradd((unique, 0x10000182, 8), (register, 0x40d0, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000182, 8), (register, 0x40d0, 8), (const, 0x8, 8) | inferred |
| 114 | 0x664f60 | (ram, 0x664834, 8)((register, 0x4000, 8), (const, 0x0, 1), (unique, 0x48000, 4), (unique, 0x1000029a, 8)) |  | (ram, 0x664834, 8), (register, 0x4000, 8), (const, 0x0, 1), (unique... | inferred |
| 115 | 0x664f60 | (unique, 0x1000029a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000029a, 8) | (unique, 0x23700, 8) | inferred |
| 116 | 0x664f64 | (unique, 0xda00, 8) = int_mult((register, 0x40b0, 8), (const, 0x4, 8)) | (unique, 0xda00, 8) | (register, 0x40b0, 8), (const, 0x4, 8) | inferred |
| 117 | 0x664f64 | *((unique, 0xe300, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | exact |
| 118 | 0x664f64 | (unique, 0x1000019a, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000019a, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 119 | 0x664f64 | (unique, 0x100001a2, 8) = ptrsub((unique, 0x1000019a, 8), (const, 0x8, 8)) | (unique, 0x100001a2, 8) | (unique, 0x1000019a, 8), (const, 0x8, 8) | inferred |
| 120 | 0x664f64 | (unique, 0x100002e2, 8) = (unique, 0x100002da, 8) + (unique, 0xda00, 8) | (unique, 0x100002e2, 8) | (unique, 0x100002da, 8), (unique, 0xda00, 8) | exact |
| 121 | 0x664f64 | (unique, 0x100002da, 8) = cast((unique, 0x100001a2, 8)) | (unique, 0x100002da, 8) | (unique, 0x100001a2, 8) | inferred |
| 122 | 0x664f64 | (unique, 0xe300, 8) = cast((unique, 0x100002e2, 8)) | (unique, 0xe300, 8) | (unique, 0x100002e2, 8) | inferred |
| 123 | 0x664f68 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 124 | 0x664f68 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 125 | 0x664f68 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x134, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x134, 8) | inferred |
| 126 | 0x664f6c | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 127 | 0x664f74 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 128 | 0x664f74 | if ((unique, 0x2400, 1)) goto (ram, 0x664e64, 1) |  | (ram, 0x664e64, 1), (unique, 0x2400, 1) | inferred |
| 129 | 0x664f78 | *((unique, 0x100001c2, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100001c2, 8), (const, 0x0, 8) | exact |
| 130 | 0x664f78 | (unique, 0xc200, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 131 | 0x664f78 | (unique, 0x100001c2, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100001c2, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 132 | 0x664f7c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 133 | 0x664f7c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10c, 8) | inferred |
| 134 | 0x664f80 | *((unique, 0x100002ea, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100002ea, 8), (unique, 0x48f00, 4) | exact |
| 135 | 0x664f80 | *((unique, 0x73e00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | exact |
| 136 | 0x664f80 | (unique, 0xef00, 8) = ptradd((register, 0x40a8, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x40a8, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 137 | 0x664f80 | (unique, 0x100001da, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100001da, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 138 | 0x664f80 | (unique, 0x100001e2, 8) = ptradd((register, 0x40a8, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100001e2, 8) | (register, 0x40a8, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 139 | 0x664f80 | (unique, 0x100001ea, 8) = ptrsub((unique, 0x100001e2, 8), (const, 0x0, 8)) | (unique, 0x100001ea, 8) | (unique, 0x100001e2, 8), (const, 0x0, 8) | inferred |
| 140 | 0x664f80 | (unique, 0x100002fa, 8) = (unique, 0x100002f2, 8) + (const, 0x4, 8) | (unique, 0x100002fa, 8) | (unique, 0x100002f2, 8), (const, 0x4, 8) | exact |
| 141 | 0x664f80 | (unique, 0x100002ea, 8) = cast((unique, 0x100001da, 8)) | (unique, 0x100002ea, 8) | (unique, 0x100001da, 8) | inferred |
| 142 | 0x664f80 | (unique, 0x100002f2, 8) = cast((unique, 0x100001ea, 8)) | (unique, 0x100002f2, 8) | (unique, 0x100001ea, 8) | inferred |
| 143 | 0x664f80 | (unique, 0x73e00, 8) = cast((unique, 0x100002fa, 8)) | (unique, 0x73e00, 8) | (unique, 0x100002fa, 8) | inferred |
| 144 | 0x664f9c | return  |  | (const, 0x0, 8) | inferred |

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

**Basic Blocks:** 17 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x664df4\n0x664e3c"]
    BB1["Block 1\n0x664e3c\n0x664e40"]
    BB2["Block 2\n0x664e40\n0x664e50"]
    BB3["Block 3\n0x664e54\n0x664e60"]
    BB4["Block 4\n0x664e64\n0x664e78"]
    BB5["Block 5\n0x664f38\n0x664f60"]
    BB6["Block 6\n0x664e7c\n0x664e80"]
    BB7["Block 7\n0x664e84\n0x664ea0"]
    BB8["Block 8\n0x664ea4\n0x664ea8"]
    BB9["Block 9\n0x664eac\n0x664ec8"]
    BB10["Block 10\n0x664ecc\n0x664ed4"]
    BB11["Block 11\n0x664ed8\n0x664ef0"]
    BB12["Block 12\n0x664ef4\n0x664f08"]
    BB13["Block 13\n0x664f0c\n0x664f24"]
    BB14["Block 14\n0x664f28\n0x664f34"]
    BB15["Block 15\n0x664f64\n0x664f74"]
    BB16["Block 16\n0x664f78\n0x664f9c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB16
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB15
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x664df4 | 0x664e3c | 0 | 2 |
| 1 | 0x664e3c | 0x664e40 | 1 | 1 |
| 2 | 0x664e40 | 0x664e50 | 2 | 2 |
| 3 | 0x664e54 | 0x664e60 | 1 | 1 |
| 4 | 0x664e64 | 0x664e78 | 2 | 2 |
| 5 | 0x664f38 | 0x664f60 | 1 | 1 |
| 6 | 0x664e7c | 0x664e80 | 1 | 2 |
| 7 | 0x664e84 | 0x664ea0 | 1 | 1 |
| 8 | 0x664ea4 | 0x664ea8 | 2 | 2 |
| 9 | 0x664eac | 0x664ec8 | 1 | 1 |
| 10 | 0x664ecc | 0x664ed4 | 2 | 2 |
| 11 | 0x664ed8 | 0x664ef0 | 1 | 1 |
| 12 | 0x664ef4 | 0x664f08 | 2 | 2 |
| 13 | 0x664f0c | 0x664f24 | 1 | 1 |
| 14 | 0x664f28 | 0x664f34 | 2 | 1 |
| 15 | 0x664f64 | 0x664f74 | 2 | 2 |
| 16 | 0x664f78 | 0x664f9c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x664df4\n0x664e53"]
    BB1["Block 1\n0x664e54\n0x664e63"]
    BB2["Block 2\n0x664e64\n0x664e7b"]
    BB3["Block 3\n0x664e7c\n0x664e83"]
    BB4["Block 4\n0x664e84\n0x664ea3"]
    BB5["Block 5\n0x664ea4\n0x664eab"]
    BB6["Block 6\n0x664eac\n0x664ecb"]
    BB7["Block 7\n0x664ecc\n0x664ed7"]
    BB8["Block 8\n0x664ed8\n0x664ef3"]
    BB9["Block 9\n0x664ef4\n0x664f0b"]
    BB10["Block 10\n0x664f0c\n0x664f27"]
    BB11["Block 11\n0x664f28\n0x664f37"]
    BB12["Block 12\n0x664f38\n0x664f63"]
    BB13["Block 13\n0x664f64\n0x664f77"]
    BB14["Block 14\n0x664f78\n0x664f9f"]
    BB0 -->|"CONDITIONAL JUMP"| BB14
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB12
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB13
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB2
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x664df4 | 0x664e53 | 24 |
| 1 | 0x664e54 | 0x664e63 | 4 |
| 2 | 0x664e64 | 0x664e7b | 6 |
| 3 | 0x664e7c | 0x664e83 | 2 |
| 4 | 0x664e84 | 0x664ea3 | 8 |
| 5 | 0x664ea4 | 0x664eab | 2 |
| 6 | 0x664eac | 0x664ecb | 8 |
| 7 | 0x664ecc | 0x664ed7 | 3 |
| 8 | 0x664ed8 | 0x664ef3 | 7 |
| 9 | 0x664ef4 | 0x664f0b | 6 |
| 10 | 0x664f0c | 0x664f27 | 7 |
| 11 | 0x664f28 | 0x664f37 | 4 |
| 12 | 0x664f38 | 0x664f63 | 11 |
| 13 | 0x664f64 | 0x664f77 | 5 |
| 14 | 0x664f78 | 0x664f9f | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 4 | 15 |
| 2 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | cinfo | typedef j_compress_ptr jpeg_compress_... |
| parameter | gather_statistics | typedef boolean uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100002a2, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100002b2, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (register, 0x40a0, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (register, 0x40a0, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x664834, 8) |
| call_arg | callee: (ram, 0x664834, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x100001c2, 8) |
| global_write | addr: (unique, 0x100002ea, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    start_pass_huff["start_pass_huff"]
    None_callee[""]
    start_pass_huff --->|"indirect"| None_callee
    None_callee[""]
    start_pass_huff --->|"indirect"| None_callee
    None_callee[""]
    start_pass_huff --->|"indirect"| None_callee
    memset_callee["memset"]
    start_pass_huff -->|"call"| memset_callee
    None_callee[""]
    start_pass_huff --->|"indirect"| None_callee
    memset_callee["memset"]
    start_pass_huff -->|"call"| memset_callee
    jpeg_make_c_derived_tbl_callee["jpeg_make_c_derived_tbl"]
    start_pass_huff -->|"call"| jpeg_make_c_derived_tbl_callee
    jpeg_make_c_derived_tbl_callee["jpeg_make_c_derived_tbl"]
    start_pass_huff -->|"call"| jpeg_make_c_derived_tbl_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x664ea0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x664ec8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x664eec` | Yes | No |  |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x664efc` | No | Yes | memset |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x664f20` | Yes | No |  |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x664f30` | No | Yes | memset |
| `jpeg_make_c_derived_tbl` | `—` | `0x664834` | `0x664f48` | No | No |  |
| `jpeg_make_c_derived_tbl` | `—` | `0x664834` | `0x664f60` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87b870` | — | — | INDIRECTION | No | Yes |
| `0x8dd208` | — | — | DATA | No | Yes |
| `0x664dc4` | jinit_huff_encoder | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | start_pass_huff | — | WRITE | Yes | Yes |
