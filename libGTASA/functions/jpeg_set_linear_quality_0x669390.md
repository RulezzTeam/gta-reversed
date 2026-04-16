# Function: `jpeg_set_linear_quality`

| Property | Value |
| -------- | ----- |
| **Address** | `0x669390` |
| **Signature** | `void jpeg_set_linear_quality(j_compress_ptr cinfo, int scale_factor, boolean force_baseline)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 108 |
| **Body Range** | `0x669390` .. `0x66953f` |

## Function Metadata

**Comment:**

JCPARAM.C:64
DWARF DIE: c5ff9a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x669390
 * Signature: void jpeg_set_linear_quality(j_compress_ptr cinfo, int scale_factor, boolean force_baseline)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: jpeg_alloc_quant_table @ 0x32fbd0 | (global)
 * TYPE: typedef boolean uchar | typedef boolean uchar
 * TYPE: typedef UINT16 word | typedef UINT16 word
 * TYPE: long | long
 * TYPE: JQUANT_TBL * | JQUANT_TBL
 * TYPE: int | int
 * TYPE: typedef j_compress_ptr jpeg_compress_struct * | typedef j_compress_ptr jpeg_compress_struct
 */

/* JCPARAM.C:64
   DWARF DIE: c5ff9a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void jpeg_set_linear_quality(j_compress_ptr cinfo,int scale_factor,boolean force_baseline)

{
  long lVar1;
  JQUANT_TBL *pJVar2;
  long lVar3;
  UINT16 UVar4;
  
                    /* Begin: inline void jpeg_add_quant_table(j_compress_ptr cinfo, int which_tbl,
                       uint * basic_table, int scale_factor, boolean force_baseline)
                       Unresolved local var: int i@[???]
                       Unresolved local var: long temp@[???] */
  if (cinfo->global_state != 100) {
    cinfo->err->msg_code = 0x14;
    (cinfo->err->msg_parm).i[0] = cinfo->global_state;
    (*cinfo->err->error_exit)((j_common_ptr)cinfo);
  }
  pJVar2 = cinfo->quant_tbl_ptrs[0];
  if (pJVar2 == (JQUANT_TBL *)0x0) {
    pJVar2 = jpeg_alloc_quant_table((j_common_ptr)cinfo);
    cinfo->quant_tbl_ptrs[0] = pJVar2;
  }
  lVar3 = 0;
  do {
    lVar1 = (long)((ulong)jpeg_set_linear_quality::std_luminance_quant_tbl[lVar3] *
                   (long)scale_factor + 0x32) / 100;
    if (lVar1 < 2) {
      lVar1 = 1;
    }
    if (0x7ffe < lVar1) {
      lVar1 = 0x7fff;
    }
    UVar4 = 0xff;
    if (lVar1 < 0x100 || force_baseline == '\0') {
      UVar4 = (UINT16)lVar1;
    }
    pJVar2->quantval[lVar3] = UVar4;
    pJVar2 = cinfo->quant_tbl_ptrs[0];
    lVar3 = lVar3 + 1;
  } while (lVar3 != 0x40);
  pJVar2->sent_table = '\0';
                    /* Begin: inline void jpeg_add_quant_table(j_compress_ptr cinfo, int which_tbl,
                       uint * basic_table, int scale_factor, boolean force_baseline)
                       Unresolved local var: long temp@[???] */
  if (cinfo->global_state != 100) {
    cinfo->err->msg_code = 0x14;
    (cinfo->err->msg_parm).i[0] = cinfo->global_state;
    (*cinfo->err->error_exit)((j_common_ptr)cinfo);
  }
  pJVar2 = cinfo->quant_tbl_ptrs[1];
  if (pJVar2 == (JQUANT_TBL *)0x0) {
    pJVar2 = jpeg_alloc_quant_table((j_common_ptr)cinfo);
    cinfo->quant_tbl_ptrs[1] = pJVar2;
  }
  lVar3 = 0;
  do {
    lVar1 = (long)((ulong)jpeg_set_linear_quality::std_chrominance_quant_tbl[lVar3] *
                   (long)scale_factor + 0x32) / 100;
    if (lVar1 < 2) {
      lVar1 = 1;
    }
    if (0x7ffe < lVar1) {
      lVar1 = 0x7fff;
    }
    UVar4 = 0xff;
    if (lVar1 < 0x100 || force_baseline == '\0') {
      UVar4 = (UINT16)lVar1;
    }
    pJVar2->quantval[lVar3] = UVar4;
    pJVar2 = cinfo->quant_tbl_ptrs[1];
    lVar3 = lVar3 + 1;
  } while (lVar3 != 0x40);
  pJVar2->sent_table = '\0';
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6693a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x6693a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6693b0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x64, 4)` | Integer inequality comparison (!=) |
| 3 | `0x6693b4` | **CBRANCH** | `` | `(ram, 0x6693e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6693b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000138, 8)` | Load value from memory address |
| 5 | `0x6693b8` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6693c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x14, 4)` | Store value to memory address |
| 7 | `0x6693c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6693c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x6693c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6693cc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000148, 8)` | Load value from memory address |
| 11 | `0x6693cc` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6693d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000264, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 13 | `0x6693d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6693d0` | **PTRSUB** | `(unique, 0x10000264, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 15 | `0x6693d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000150, 8)` | Load value from memory address |
| 16 | `0x6693d4` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6693d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000218, 8)` | Load value from memory address |
| 18 | `0x6693d8` | **PTRSUB** | `(unique, 0x10000218, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6693dc` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x1000026c, 8)` | Indirect (virtual/computed) function call |
| 20 | `0x6693dc` | **CAST** | `(unique, 0x1000026c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 21 | `0x6693e0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x6693e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6693e4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 24 | `0x6693e4` | **CBRANCH** | `` | `(ram, 0x6693f4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 25 | `0x6693ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fbd0, 8), (unique, 0x10000274, 8)` | Direct function call |
| 26 | `0x6693ec` | **CAST** | `(unique, 0x10000274, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 27 | `0x6693f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 28 | `0x6693f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6693f4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x669404` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 31 | `0x669408` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 32 | `0x669418` | **COPY** | `(register, 0x4060, 2)` | `(const, 0xff, 2)` | Direct copy/assignment of a value |
| 33 | `0x66941c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 34 | `0x66941c` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x49a00, 4)` | Zero-extend integer to a larger bit-width |
| 35 | `0x66941c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x66941c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x66941c` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(const, 0x0, 8), (const, 0x85a420, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x66941c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000120, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x669424` | **INT_MULT** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (register, 0x40a8, 8)` | Integer multiplication |
| 40 | `0x669428` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x32, 8)` | Integer addition |
| 41 | `0x669434` | **INT_SDIV** | `(unique, 0x100000c0, 8)` | `(unique, 0x1000027c, 8), (const, 0x64, 8)` | Signed integer division |
| 42 | `0x669434` | **CAST** | `(unique, 0x1000027c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 43 | `0x669440` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x100000c0, 8), (const, 0x2, 8)` | Signed integer less-than (<) |
| 44 | `0x669440` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 45 | `0x669440` | **COPY** | `(unique, 0x3c900, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 46 | `0x669440` | **MULTIEQUAL** | `(unique, 0x3c900, 8)` | `(unique, 0x100000c0, 8), (unique, 0x3c900, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x669448` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x7ffe, 8), (unique, 0x3c900, 8)` | Signed integer less-than (<) |
| 48 | `0x669448` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 49 | `0x669448` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x7fff, 8)` | Direct copy/assignment of a value |
| 50 | `0x669448` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x3c900, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x669450` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 52 | `0x669454` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000115, 1)` | Conditional branch based on boolean condition |
| 53 | `0x669454` | **INT_SLESS** | `(unique, 0x10000088, 1)` | `(unique, 0x3b500, 8), (const, 0x100, 8)` | Signed integer less-than (<) |
| 54 | `0x669454` | **BOOL_OR** | `(unique, 0x10000115, 1)` | `(unique, 0x10000088, 1), (register, 0x108, 1)` | Boolean OR |
| 55 | `0x669454` | **SUBPIECE** | `(register, 0x4068, 2)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 56 | `0x669454` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(unique, 0x10000260, 2), (register, 0x4068, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x669454` | **COPY** | `(unique, 0x10000260, 2)` | `(register, 0x4060, 2)` | Direct copy/assignment of a value |
| 58 | `0x669458` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x3b200, 2)` | Store value to memory address |
| 59 | `0x669458` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x669458` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000170, 8), (register, 0x4040, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x66945c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 62 | `0x66945c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x669460` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 64 | `0x669464` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x40, 8)` | Integer inequality comparison (!=) |
| 65 | `0x669468` | **CBRANCH** | `` | `(ram, 0x66941c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 66 | `0x66946c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 67 | `0x66946c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x669470` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 69 | `0x669470` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x669474` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x64, 4)` | Integer inequality comparison (!=) |
| 71 | `0x669478` | **CBRANCH** | `` | `(ram, 0x6694a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 72 | `0x66947c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000198, 8)` | Load value from memory address |
| 73 | `0x66947c` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x669488` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x14, 4)` | Store value to memory address |
| 75 | `0x669488` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x66948c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 77 | `0x66948c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x669490` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100001a8, 8)` | Load value from memory address |
| 79 | `0x669490` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x669494` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000284, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 81 | `0x669494` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x669494` | **PTRSUB** | `(unique, 0x10000284, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 83 | `0x669498` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001b0, 8)` | Load value from memory address |
| 84 | `0x669498` | **PTRSUB** | `(unique, 0x100001b0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x66949c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000238, 8)` | Load value from memory address |
| 86 | `0x66949c` | **PTRSUB** | `(unique, 0x10000238, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x6694a0` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x1000028c, 8)` | Indirect (virtual/computed) function call |
| 88 | `0x6694a0` | **CAST** | `(unique, 0x1000028c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 89 | `0x6694a4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 90 | `0x6694a4` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x6694a4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001b8, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x6694a8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 93 | `0x6694a8` | **CBRANCH** | `` | `(ram, 0x6694b8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 94 | `0x6694b0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fbd0, 8), (unique, 0x10000294, 8)` | Direct function call |
| 95 | `0x6694b0` | **CAST** | `(unique, 0x10000294, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 96 | `0x6694b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 97 | `0x6694b4` | **PTRSUB** | `(unique, 0x100001c8, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x6694b4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001c8, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x6694b8` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x6694c8` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 101 | `0x6694d8` | **COPY** | `(register, 0x4060, 2)` | `(const, 0xff, 2)` | Direct copy/assignment of a value |
| 102 | `0x6694dc` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 103 | `0x6694dc` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x49a00, 4)` | Zero-extend integer to a larger bit-width |
| 104 | `0x6694dc` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x6694dc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x6694dc` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(const, 0x0, 8), (const, 0x85a520, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x6694dc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000128, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x6694e4` | **INT_MULT** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (register, 0x40a8, 8)` | Integer multiplication |
| 109 | `0x6694e8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x32, 8)` | Integer addition |
| 110 | `0x6694f4` | **INT_SDIV** | `(unique, 0x10000100, 8)` | `(unique, 0x1000029c, 8), (const, 0x64, 8)` | Signed integer division |
| 111 | `0x6694f4` | **CAST** | `(unique, 0x1000029c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 112 | `0x669500` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x10000100, 8), (const, 0x2, 8)` | Signed integer less-than (<) |
| 113 | `0x669500` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 114 | `0x669500` | **COPY** | `(unique, 0x3c900, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 115 | `0x669500` | **MULTIEQUAL** | `(unique, 0x3c900, 8)` | `(unique, 0x10000100, 8), (unique, 0x3c900, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x669508` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x7ffe, 8), (unique, 0x3c900, 8)` | Signed integer less-than (<) |
| 117 | `0x669508` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 118 | `0x669508` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x7fff, 8)` | Direct copy/assignment of a value |
| 119 | `0x669508` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x3c900, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x669510` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 121 | `0x669514` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x1000011d, 1)` | Conditional branch based on boolean condition |
| 122 | `0x669514` | **INT_SLESS** | `(unique, 0x1000008c, 1)` | `(unique, 0x3b500, 8), (const, 0x100, 8)` | Signed integer less-than (<) |
| 123 | `0x669514` | **BOOL_OR** | `(unique, 0x1000011d, 1)` | `(unique, 0x1000008c, 1), (register, 0x108, 1)` | Boolean OR |
| 124 | `0x669514` | **SUBPIECE** | `(register, 0x4068, 2)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 125 | `0x669514` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(unique, 0x10000262, 2), (register, 0x4068, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x669514` | **COPY** | `(unique, 0x10000262, 2)` | `(register, 0x4060, 2)` | Direct copy/assignment of a value |
| 127 | `0x669518` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x3b200, 2)` | Store value to memory address |
| 128 | `0x669518` | **PTRSUB** | `(unique, 0x100001e0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x669518` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001e0, 8), (register, 0x4040, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x66951c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 131 | `0x66951c` | **PTRSUB** | `(unique, 0x100001f0, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x66951c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001f0, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 133 | `0x669520` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 134 | `0x669524` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x40, 8)` | Integer inequality comparison (!=) |
| 135 | `0x669528` | **CBRANCH** | `` | `(ram, 0x6694dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 136 | `0x66952c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 137 | `0x66952c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x66953c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| INT_SDIV | Signed integer division |
| INT_SLESS | Signed integer less-than (<) |
| BOOL_OR | Boolean OR |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| force_baseline | (register, 0x4010, 1) | ? | — | 804 | 808 | 4 |
| UVar4 | (unique, 0x3b200, 2) | ? | — | 202 | 877 | 675 |
| UVar4 | (unique, 0x3b200, 2) | ? | — | 404 | 888 | 484 |
| UVar4 | (unique, 0x10000260, 2) | ? | — | 877 | 929 | 52 |
| UVar4 | (unique, 0x10000262, 2) | ? | — | 888 | 930 | 42 |
| UVar4 | (register, 0x4068, 2) | ? | — | 876 | 877 | 1 |
| UVar4 | (register, 0x4068, 2) | ? | — | 887 | 888 | 1 |
| lVar1 | (unique, 0x3b500, 8) | ? | — | 525 | 876 | 351 |
| lVar1 | (unique, 0x3b500, 8) | ? | — | 156 | 525 | 369 |
| lVar1 | (unique, 0x3b500, 8) | ? | — | 523 | 887 | 364 |
| lVar1 | (unique, 0x3b500, 8) | ? | — | 358 | 523 | 165 |
| lVar1 | (unique, 0x3c900, 8) | ? | — | 153 | 529 | 376 |
| lVar1 | (unique, 0x3c900, 8) | ? | — | 142 | 529 | 387 |
| lVar1 | (unique, 0x3c900, 8) | ? | — | 355 | 527 | 172 |
| lVar1 | (unique, 0x3c900, 8) | ? | — | 344 | 527 | 183 |
| lVar1 | (unique, 0x100000c0, 8) | ? | — | 139 | 820 | 681 |
| lVar1 | (unique, 0x10000100, 8) | ? | — | 341 | 825 | 484 |
| pJVar2 | (register, 0x4000, 8) | ? | — | 656 | 899 | 243 |
| pJVar2 | (register, 0x4000, 8) | ? | — | 656 | 657 | 1 |
| pJVar2 | (register, 0x4000, 8) | ? | — | 204 | 902 | 698 |
| pJVar2 | (register, 0x4000, 8) | ? | — | 60 | 657 | 597 |
| pJVar2 | (register, 0x4000, 8) | ? | — | 65 | 657 | 592 |
| pJVar2 | (register, 0x4000, 8) | ? | — | 653 | 913 | 260 |
| pJVar2 | (register, 0x4000, 8) | ? | — | 653 | 654 | 1 |
| pJVar2 | (register, 0x4000, 8) | ? | — | 406 | 917 | 511 |
| pJVar2 | (register, 0x4000, 8) | ? | — | 263 | 654 | 391 |
| pJVar2 | (register, 0x4000, 8) | ? | — | 268 | 654 | 386 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 208 | 694 | 486 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 410 | 691 | 281 |
| lVar3 | (register, 0x4040, 8) | ? | — | 208 | 921 | 713 |
| lVar3 | (register, 0x4040, 8) | ? | — | 74 | 694 | 620 |
| lVar3 | (register, 0x4040, 8) | ? | — | 410 | 927 | 517 |
| lVar3 | (register, 0x4040, 8) | ? | — | 277 | 691 | 414 |
| scale_factor | (register, 0x4008, 4) | ? | — | 75 | 75 | 0 |
| cinfo | (register, 0x4000, 8) | ? | — | 891 | 937 | 46 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| force_baseline | typedef boolean uchar | 1 |
| scale_factor | int | 1 |
| cinfo | typedef j_compress_ptr jpeg_compress_struct * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| UVar4 | (unique, 0x3b200, 2) | 0x669454 | STORE@0x669458 |
| UVar4 | (unique, 0x3b200, 2) | 0x669514 | STORE@0x669518 |
| lVar1 | (unique, 0x3b500, 8) | 0x669448 | INT_SLESS@0x669454, SUBPIECE@0x669454 |
| lVar1 | (unique, 0x3b500, 8) | 0x669508 | INT_SLESS@0x669514, SUBPIECE@0x669514 |
| lVar1 | (unique, 0x3c900, 8) | 0x669440 | INT_SLESS@0x669448, MULTIEQUAL@0x669448 |
| lVar1 | (unique, 0x3c900, 8) | 0x669500 | INT_SLESS@0x669508, MULTIEQUAL@0x669508 |
| pJVar2 | (register, 0x4000, 8) | 0x66941c | PTRSUB@0x669458 |
| pJVar2 | (register, 0x4000, 8) | 0x6693f4 | MULTIEQUAL@0x66941c |
| pJVar2 | (register, 0x4000, 8) | 0x6694dc | PTRSUB@0x669518 |
| pJVar2 | (register, 0x4000, 8) | 0x6694b8 | MULTIEQUAL@0x6694dc |
| lVar3 | (register, 0x4040, 8) | 0x66941c | PTRADD@0x66941c, PTRADD@0x669458, INT_ADD@0x669460 |
| lVar3 | (register, 0x4040, 8) | 0x6694dc | PTRADD@0x6694dc, PTRADD@0x669518, INT_ADD@0x669520 |

### SSA Def-Use Graph

Nodes: 35 | Edges: 105

## Decompiler AST

Nodes: 304 | Edges: 303

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x669390 | — |
| block_1 | BlockNode | B1 | 0x6693b8 | — |
| block_2 | BlockNode | B2 | 0x6693e0 | — |
| block_3 | BlockNode | B3 | 0x6693e8 | — |
| block_4 | BlockNode | B4 | 0x6693f4 | — |
| block_5 | BlockNode | B5 | 0x66941c | — |
| block_6 | BlockNode | B6 | 0x669440 | — |
| block_7 | BlockNode | B7 | 0x669440 | — |
| block_8 | BlockNode | B8 | 0x669448 | — |
| block_9 | BlockNode | B9 | 0x669448 | — |
| block_10 | BlockNode | B10 | 0x669454 | — |
| block_11 | BlockNode | B11 | 0x669454 | — |
| block_12 | BlockNode | B12 | 0x66946c | — |
| block_13 | BlockNode | B13 | 0x66947c | — |
| block_14 | BlockNode | B14 | 0x6694a4 | — |
| block_15 | BlockNode | B15 | 0x6694ac | — |
| block_16 | BlockNode | B16 | 0x6694b8 | — |
| block_17 | BlockNode | B17 | 0x6694dc | — |
| block_18 | BlockNode | B18 | 0x669500 | — |
| block_19 | BlockNode | B19 | 0x669500 | — |
| block_20 | BlockNode | B20 | 0x669508 | — |
| block_21 | BlockNode | B21 | 0x669508 | — |
| block_22 | BlockNode | B22 | 0x669514 | — |
| block_23 | BlockNode | B23 | 0x669514 | — |
| block_24 | BlockNode | B24 | 0x66952c | — |
| stmt_0 | StmtNode | load | 0x6693a4 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6693a4 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6693b0 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x64, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x6693b4 | 3 |
| expr_7 | ExprNode | None (ram, 0x6693e0, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | load | 0x6693b8 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000138, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6693b8 | 5 |
| expr_11 | ExprNode | (unique, 0x10000138, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | store | 0x6693c4 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x14, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6693c4 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_16 | StmtNode | load | 0x6693c8 | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6693c8 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_20 | StmtNode | load | 0x6693cc | 10 |
| expr_21 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000148, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6693cc | 11 |
| expr_23 | ExprNode | (unique, 0x10000148, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | store | 0x6693d0 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000264, 8), (unique, 0x48f00, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6693d0 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x2c, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6693d0 | 14 |
| expr_29 | ExprNode | (unique, 0x10000264, 8) (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | load | 0x6693d4 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000150, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6693d4 | 16 |
| expr_33 | ExprNode | (unique, 0x10000150, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | load | 0x6693d8 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000218, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6693d8 | 18 |
| expr_37 | ExprNode | (unique, 0x10000218, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | call | 0x6693dc | 19 |
| expr_39 | ExprNode | None (register, 0x4040, 8), (unique, 0x1000026c, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6693dc | 20 |
| expr_41 | ExprNode | (unique, 0x1000026c, 8) (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | load | 0x6693e0 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6693e0 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6693e4 | 23 |
| expr_47 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x6693e4 | 24 |
| expr_49 | ExprNode | None (ram, 0x6693f4, 1), (unique, 0x31400, 1) | — | — |
| stmt_50 | StmtNode | call | 0x6693ec | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (ram, 0x32fbd0, 8), (unique, 0x10000274, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6693ec | 26 |
| expr_53 | ExprNode | (unique, 0x10000274, 8) (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | store | 0x6693f0 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6693f0 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6693f4 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x669404 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x669408 | 31 |
| expr_63 | ExprNode | (register, 0x40a8, 8) (register, 0x4008, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x669418 | 32 |
| expr_65 | ExprNode | (register, 0x4060, 2) (const, 0xff, 2) | — | — |
| stmt_66 | StmtNode | load | 0x66941c | 33 |
| expr_67 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x66941c | 34 |
| expr_69 | ExprNode | (register, 0x4068, 8) (unique, 0x49a00, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x66941c | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x66941c | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x66941c | 37 |
| expr_75 | ExprNode | (unique, 0x10000120, 8) (const, 0x0, 8), (const, 0x85a420, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x66941c | 38 |
| expr_77 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000120, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_78 | StmtNode | assignment | 0x669424 | 39 |
| expr_79 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (register, 0x40a8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x669428 | 40 |
| expr_81 | ExprNode | (unique, 0x23700, 8) (register, 0x4068, 8), (const, 0x32, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x669434 | 41 |
| expr_83 | ExprNode | (unique, 0x100000c0, 8) (unique, 0x1000027c, 8), (const, 0x64, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x669434 | 42 |
| expr_85 | ExprNode | (unique, 0x1000027c, 8) (unique, 0x23700, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x669440 | 43 |
| expr_87 | ExprNode | (unique, 0x4100, 1) (unique, 0x100000c0, 8), (const, 0x2, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x669440 | 44 |
| expr_89 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x669440 | 45 |
| expr_91 | ExprNode | (unique, 0x3c900, 8) (const, 0x1, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x669440 | 46 |
| expr_93 | ExprNode | (unique, 0x3c900, 8) (unique, 0x100000c0, 8), (unique, 0x3c900, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x669448 | 47 |
| expr_95 | ExprNode | (unique, 0x3d00, 1) (const, 0x7ffe, 8), (unique, 0x3c900, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x669448 | 48 |
| expr_97 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x669448 | 49 |
| expr_99 | ExprNode | (unique, 0x3b500, 8) (const, 0x7fff, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x669448 | 50 |
| expr_101 | ExprNode | (unique, 0x3b500, 8) (unique, 0x3c900, 8), (unique, 0x3b500, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x669450 | 51 |
| expr_103 | ExprNode | (register, 0x108, 1) (register, 0x4010, 1), (const, 0x0, 1) | — | — |
| stmt_104 | StmtNode | branch | 0x669454 | 52 |
| expr_105 | ExprNode | None (const, 0x2, 1), (unique, 0x10000115, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x669454 | 53 |
| expr_107 | ExprNode | (unique, 0x10000088, 1) (unique, 0x3b500, 8), (const, 0x100, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x669454 | 54 |
| expr_109 | ExprNode | (unique, 0x10000115, 1) (unique, 0x10000088, 1), (register, 0x108, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x669454 | 55 |
| expr_111 | ExprNode | (register, 0x4068, 2) (unique, 0x3b500, 8), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x669454 | 56 |
| expr_113 | ExprNode | (unique, 0x3b200, 2) (unique, 0x10000260, 2), (register, 0x4068, 2) | — | — |
| stmt_114 | StmtNode | assignment | 0x669454 | 57 |
| expr_115 | ExprNode | (unique, 0x10000260, 2) (register, 0x4060, 2) | — | — |
| stmt_116 | StmtNode | store | 0x669458 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x3b200, 2) | — | — |
| stmt_118 | StmtNode | assignment | 0x669458 | 59 |
| expr_119 | ExprNode | (unique, 0x10000170, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x669458 | 60 |
| expr_121 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000170, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_122 | StmtNode | load | 0x66945c | 61 |
| expr_123 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x66945c | 62 |
| expr_125 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x669460 | 63 |
| expr_127 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x669464 | 64 |
| expr_129 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x40, 8) | — | — |
| stmt_130 | StmtNode | branch | 0x669468 | 65 |
| expr_131 | ExprNode | None (ram, 0x66941c, 1), (register, 0x108, 1) | — | — |
| stmt_132 | StmtNode | store | 0x66946c | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x66946c | 67 |
| expr_135 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_136 | StmtNode | load | 0x669470 | 68 |
| expr_137 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x669470 | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x669474 | 70 |
| expr_141 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x64, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x669478 | 71 |
| expr_143 | ExprNode | None (ram, 0x6694a4, 1), (register, 0x108, 1) | — | — |
| stmt_144 | StmtNode | load | 0x66947c | 72 |
| expr_145 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000198, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x66947c | 73 |
| expr_147 | ExprNode | (unique, 0x10000198, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | store | 0x669488 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x14, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x669488 | 75 |
| expr_151 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_152 | StmtNode | load | 0x66948c | 76 |
| expr_153 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x66948c | 77 |
| expr_155 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_156 | StmtNode | load | 0x669490 | 78 |
| expr_157 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100001a8, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x669490 | 79 |
| expr_159 | ExprNode | (unique, 0x100001a8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | store | 0x669494 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000284, 8), (unique, 0x48f00, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x669494 | 81 |
| expr_163 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x2c, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x669494 | 82 |
| expr_165 | ExprNode | (unique, 0x10000284, 8) (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_166 | StmtNode | load | 0x669498 | 83 |
| expr_167 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001b0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x669498 | 84 |
| expr_169 | ExprNode | (unique, 0x100001b0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | load | 0x66949c | 85 |
| expr_171 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000238, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x66949c | 86 |
| expr_173 | ExprNode | (unique, 0x10000238, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | call | 0x6694a0 | 87 |
| expr_175 | ExprNode | None (register, 0x4040, 8), (unique, 0x1000028c, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6694a0 | 88 |
| expr_177 | ExprNode | (unique, 0x1000028c, 8) (register, 0x4000, 8) | — | — |
| stmt_178 | StmtNode | load | 0x6694a4 | 89 |
| expr_179 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6694a4 | 90 |
| expr_181 | ExprNode | (unique, 0x100001b8, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6694a4 | 91 |
| expr_183 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001b8, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6694a8 | 92 |
| expr_185 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | branch | 0x6694a8 | 93 |
| expr_187 | ExprNode | None (ram, 0x6694b8, 1), (unique, 0x31400, 1) | — | — |
| stmt_188 | StmtNode | call | 0x6694b0 | 94 |
| expr_189 | ExprNode | (register, 0x4000, 8) (ram, 0x32fbd0, 8), (unique, 0x10000294, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6694b0 | 95 |
| expr_191 | ExprNode | (unique, 0x10000294, 8) (register, 0x4000, 8) | — | — |
| stmt_192 | StmtNode | store | 0x6694b4 | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6694b4 | 97 |
| expr_195 | ExprNode | (unique, 0x100001c8, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6694b4 | 98 |
| expr_197 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001c8, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6694b8 | 99 |
| expr_199 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6694c8 | 100 |
| expr_201 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6694d8 | 101 |
| expr_203 | ExprNode | (register, 0x4060, 2) (const, 0xff, 2) | — | — |
| stmt_204 | StmtNode | load | 0x6694dc | 102 |
| expr_205 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6694dc | 103 |
| expr_207 | ExprNode | (register, 0x4068, 8) (unique, 0x49a00, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x6694dc | 104 |
| expr_209 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6694dc | 105 |
| expr_211 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6694dc | 106 |
| expr_213 | ExprNode | (unique, 0x10000128, 8) (const, 0x0, 8), (const, 0x85a520, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6694dc | 107 |
| expr_215 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000128, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_216 | StmtNode | assignment | 0x6694e4 | 108 |
| expr_217 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (register, 0x40a8, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6694e8 | 109 |
| expr_219 | ExprNode | (unique, 0x23700, 8) (register, 0x4068, 8), (const, 0x32, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6694f4 | 110 |
| expr_221 | ExprNode | (unique, 0x10000100, 8) (unique, 0x1000029c, 8), (const, 0x64, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6694f4 | 111 |
| expr_223 | ExprNode | (unique, 0x1000029c, 8) (unique, 0x23700, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x669500 | 112 |
| expr_225 | ExprNode | (unique, 0x4100, 1) (unique, 0x10000100, 8), (const, 0x2, 8) | — | — |
| stmt_226 | StmtNode | branch | 0x669500 | 113 |
| expr_227 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x669500 | 114 |
| expr_229 | ExprNode | (unique, 0x3c900, 8) (const, 0x1, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x669500 | 115 |
| expr_231 | ExprNode | (unique, 0x3c900, 8) (unique, 0x10000100, 8), (unique, 0x3c900, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x669508 | 116 |
| expr_233 | ExprNode | (unique, 0x3d00, 1) (const, 0x7ffe, 8), (unique, 0x3c900, 8) | — | — |
| stmt_234 | StmtNode | branch | 0x669508 | 117 |
| expr_235 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x669508 | 118 |
| expr_237 | ExprNode | (unique, 0x3b500, 8) (const, 0x7fff, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x669508 | 119 |
| expr_239 | ExprNode | (unique, 0x3b500, 8) (unique, 0x3c900, 8), (unique, 0x3b500, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x669510 | 120 |
| expr_241 | ExprNode | (register, 0x108, 1) (register, 0x4010, 1), (const, 0x0, 1) | — | — |
| stmt_242 | StmtNode | branch | 0x669514 | 121 |
| expr_243 | ExprNode | None (const, 0x2, 1), (unique, 0x1000011d, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x669514 | 122 |
| expr_245 | ExprNode | (unique, 0x1000008c, 1) (unique, 0x3b500, 8), (const, 0x100, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x669514 | 123 |
| expr_247 | ExprNode | (unique, 0x1000011d, 1) (unique, 0x1000008c, 1), (register, 0x108, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x669514 | 124 |
| expr_249 | ExprNode | (register, 0x4068, 2) (unique, 0x3b500, 8), (const, 0x0, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x669514 | 125 |
| expr_251 | ExprNode | (unique, 0x3b200, 2) (unique, 0x10000262, 2), (register, 0x4068, 2) | — | — |
| stmt_252 | StmtNode | assignment | 0x669514 | 126 |
| expr_253 | ExprNode | (unique, 0x10000262, 2) (register, 0x4060, 2) | — | — |
| stmt_254 | StmtNode | store | 0x669518 | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x3b200, 2) | — | — |
| stmt_256 | StmtNode | assignment | 0x669518 | 128 |
| expr_257 | ExprNode | (unique, 0x100001e0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x669518 | 129 |
| expr_259 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001e0, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_260 | StmtNode | load | 0x66951c | 130 |
| expr_261 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x66951c | 131 |
| expr_263 | ExprNode | (unique, 0x100001f0, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x66951c | 132 |
| expr_265 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001f0, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x669520 | 133 |
| expr_267 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x669524 | 134 |
| expr_269 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x40, 8) | — | — |
| stmt_270 | StmtNode | branch | 0x669528 | 135 |
| expr_271 | ExprNode | None (ram, 0x6694dc, 1), (register, 0x108, 1) | — | — |
| stmt_272 | StmtNode | store | 0x66952c | 136 |
| expr_273 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x66952c | 137 |
| expr_275 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_276 | StmtNode | return | 0x66953c | 138 |
| expr_277 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6693a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x6693a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 2 | 0x6693b0 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x64, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x64, 4) | inferred |
| 3 | 0x6693b4 | if ((register, 0x108, 1)) goto (ram, 0x6693e0, 1) |  | (ram, 0x6693e0, 1), (register, 0x108, 1) | inferred |
| 4 | 0x6693b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000138, 8) | exact |
| 5 | 0x6693b8 | (unique, 0x10000138, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000138, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6693c4 | *((unique, 0xc000, 8)) = (const, 0x14, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x14, 4) | exact |
| 7 | 0x6693c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 8 | 0x6693c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x6693c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 10 | 0x6693cc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000148, 8) | exact |
| 11 | 0x6693cc | (unique, 0x10000148, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000148, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x6693d0 | *((unique, 0x10000264, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000264, 8), (unique, 0x48f00, 4) | exact |
| 13 | 0x6693d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x2c, 8) | inferred |
| 14 | 0x6693d0 | (unique, 0x10000264, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 4)) | (unique, 0x10000264, 8) | (unique, 0xc000, 8), (const, 0x0, 4) | inferred |
| 15 | 0x6693d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000150, 8) | exact |
| 16 | 0x6693d4 | (unique, 0x10000150, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000150, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x6693d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000218, 8) | exact |
| 18 | 0x6693d8 | (unique, 0x10000218, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000218, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 19 | 0x6693dc | (register, 0x4040, 8)((unique, 0x1000026c, 8)) |  | (register, 0x4040, 8), (unique, 0x1000026c, 8) | inferred |
| 20 | 0x6693dc | (unique, 0x1000026c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000026c, 8) | (register, 0x4000, 8) | inferred |
| 21 | 0x6693e0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x6693e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 23 | 0x6693e4 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x6693e4 | if ((unique, 0x31400, 1)) goto (ram, 0x6693f4, 1) |  | (ram, 0x6693f4, 1), (unique, 0x31400, 1) | inferred |
| 25 | 0x6693ec | (register, 0x4000, 8) = (ram, 0x32fbd0, 8)((unique, 0x10000274, 8)) | (register, 0x4000, 8) | (ram, 0x32fbd0, 8), (unique, 0x10000274, 8) | inferred |
| 26 | 0x6693ec | (unique, 0x10000274, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000274, 8) | (register, 0x4000, 8) | inferred |
| 27 | 0x6693f0 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 28 | 0x6693f0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 29 | 0x6693f4 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 30 | 0x669404 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 31 | 0x669408 | (register, 0x40a8, 8) = int_sext((register, 0x4008, 4)) | (register, 0x40a8, 8) | (register, 0x4008, 4) | inferred |
| 32 | 0x669418 | (register, 0x4060, 2) = copy((const, 0xff, 2)) | (register, 0x4060, 2) | (const, 0xff, 2) | inferred |
| 33 | 0x66941c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 34 | 0x66941c | (register, 0x4068, 8) = int_zext((unique, 0x49a00, 4)) | (register, 0x4068, 8) | (unique, 0x49a00, 4) | inferred |
| 35 | 0x66941c | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 36 | 0x66941c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 37 | 0x66941c | (unique, 0x10000120, 8) = ptrsub((const, 0x0, 8), (const, 0x85a420, 8)) | (unique, 0x10000120, 8) | (const, 0x0, 8), (const, 0x85a420, 8) | inferred |
| 38 | 0x66941c | (unique, 0xe300, 8) = ptradd((unique, 0x10000120, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000120, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 39 | 0x669424 | (register, 0x4068, 8) = int_mult((register, 0x4068, 8), (register, 0x40a8, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (register, 0x40a8, 8) | inferred |
| 40 | 0x669428 | (unique, 0x23700, 8) = (register, 0x4068, 8) + (const, 0x32, 8) | (unique, 0x23700, 8) | (register, 0x4068, 8), (const, 0x32, 8) | exact |
| 41 | 0x669434 | (unique, 0x100000c0, 8) = int_sdiv((unique, 0x1000027c, 8), (const, 0x64, 8)) | (unique, 0x100000c0, 8) | (unique, 0x1000027c, 8), (const, 0x64, 8) | inferred |
| 42 | 0x669434 | (unique, 0x1000027c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000027c, 8) | (unique, 0x23700, 8) | inferred |
| 43 | 0x669440 | (unique, 0x4100, 1) = int_sless((unique, 0x100000c0, 8), (const, 0x2, 8)) | (unique, 0x4100, 1) | (unique, 0x100000c0, 8), (const, 0x2, 8) | inferred |
| 44 | 0x669440 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 45 | 0x669440 | (unique, 0x3c900, 8) = copy((const, 0x1, 8)) | (unique, 0x3c900, 8) | (const, 0x1, 8) | inferred |
| 46 | 0x669440 | (unique, 0x3c900, 8) = phi((unique, 0x100000c0, 8), (unique, 0x3c900, 8)) | (unique, 0x3c900, 8) | (unique, 0x100000c0, 8), (unique, 0x3c900, 8) | inferred |
| 47 | 0x669448 | (unique, 0x3d00, 1) = int_sless((const, 0x7ffe, 8), (unique, 0x3c900, 8)) | (unique, 0x3d00, 1) | (const, 0x7ffe, 8), (unique, 0x3c900, 8) | inferred |
| 48 | 0x669448 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 49 | 0x669448 | (unique, 0x3b500, 8) = copy((const, 0x7fff, 8)) | (unique, 0x3b500, 8) | (const, 0x7fff, 8) | inferred |
| 50 | 0x669448 | (unique, 0x3b500, 8) = phi((unique, 0x3c900, 8), (unique, 0x3b500, 8)) | (unique, 0x3b500, 8) | (unique, 0x3c900, 8), (unique, 0x3b500, 8) | inferred |
| 51 | 0x669450 | (register, 0x108, 1) = int_equal((register, 0x4010, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (register, 0x4010, 1), (const, 0x0, 1) | inferred |
| 52 | 0x669454 | if ((unique, 0x10000115, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000115, 1) | inferred |
| 53 | 0x669454 | (unique, 0x10000088, 1) = int_sless((unique, 0x3b500, 8), (const, 0x100, 8)) | (unique, 0x10000088, 1) | (unique, 0x3b500, 8), (const, 0x100, 8) | inferred |
| 54 | 0x669454 | (unique, 0x10000115, 1) = bool_or((unique, 0x10000088, 1), (register, 0x108, 1)) | (unique, 0x10000115, 1) | (unique, 0x10000088, 1), (register, 0x108, 1) | inferred |
| 55 | 0x669454 | (register, 0x4068, 2) = subpiece((unique, 0x3b500, 8), (const, 0x0, 4)) | (register, 0x4068, 2) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 56 | 0x669454 | (unique, 0x3b200, 2) = phi((unique, 0x10000260, 2), (register, 0x4068, 2)) | (unique, 0x3b200, 2) | (unique, 0x10000260, 2), (register, 0x4068, 2) | inferred |
| 57 | 0x669454 | (unique, 0x10000260, 2) = copy((register, 0x4060, 2)) | (unique, 0x10000260, 2) | (register, 0x4060, 2) | inferred |
| 58 | 0x669458 | *((unique, 0xe300, 8)) = (unique, 0x3b200, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x3b200, 2) | exact |
| 59 | 0x669458 | (unique, 0x10000170, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000170, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 60 | 0x669458 | (unique, 0xe300, 8) = ptradd((unique, 0x10000170, 8), (register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x10000170, 8), (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 61 | 0x66945c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 62 | 0x66945c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 63 | 0x669460 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 64 | 0x669464 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x40, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x40, 8) | inferred |
| 65 | 0x669468 | if ((register, 0x108, 1)) goto (ram, 0x66941c, 1) |  | (ram, 0x66941c, 1), (register, 0x108, 1) | inferred |
| 66 | 0x66946c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 67 | 0x66946c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 68 | 0x669470 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 69 | 0x669470 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 70 | 0x669474 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x64, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x64, 4) | inferred |
| 71 | 0x669478 | if ((register, 0x108, 1)) goto (ram, 0x6694a4, 1) |  | (ram, 0x6694a4, 1), (register, 0x108, 1) | inferred |
| 72 | 0x66947c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000198, 8) | exact |
| 73 | 0x66947c | (unique, 0x10000198, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000198, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 74 | 0x669488 | *((unique, 0xc000, 8)) = (const, 0x14, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x14, 4) | exact |
| 75 | 0x669488 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 76 | 0x66948c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 77 | 0x66948c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 78 | 0x669490 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100001a8, 8) | exact |
| 79 | 0x669490 | (unique, 0x100001a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 80 | 0x669494 | *((unique, 0x10000284, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000284, 8), (unique, 0x48f00, 4) | exact |
| 81 | 0x669494 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x2c, 8) | inferred |
| 82 | 0x669494 | (unique, 0x10000284, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 4)) | (unique, 0x10000284, 8) | (unique, 0xc000, 8), (const, 0x0, 4) | inferred |
| 83 | 0x669498 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001b0, 8) | exact |
| 84 | 0x669498 | (unique, 0x100001b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 85 | 0x66949c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000238, 8) | exact |
| 86 | 0x66949c | (unique, 0x10000238, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000238, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 87 | 0x6694a0 | (register, 0x4040, 8)((unique, 0x1000028c, 8)) |  | (register, 0x4040, 8), (unique, 0x1000028c, 8) | inferred |
| 88 | 0x6694a0 | (unique, 0x1000028c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000028c, 8) | (register, 0x4000, 8) | inferred |
| 89 | 0x6694a4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 90 | 0x6694a4 | (unique, 0x100001b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x100001b8, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 91 | 0x6694a4 | (unique, 0xc200, 8) = ptradd((unique, 0x100001b8, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001b8, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 92 | 0x6694a8 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 93 | 0x6694a8 | if ((unique, 0x31400, 1)) goto (ram, 0x6694b8, 1) |  | (ram, 0x6694b8, 1), (unique, 0x31400, 1) | inferred |
| 94 | 0x6694b0 | (register, 0x4000, 8) = (ram, 0x32fbd0, 8)((unique, 0x10000294, 8)) | (register, 0x4000, 8) | (ram, 0x32fbd0, 8), (unique, 0x10000294, 8) | inferred |
| 95 | 0x6694b0 | (unique, 0x10000294, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000294, 8) | (register, 0x4000, 8) | inferred |
| 96 | 0x6694b4 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 97 | 0x6694b4 | (unique, 0x100001c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x100001c8, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 98 | 0x6694b4 | (unique, 0xc200, 8) = ptradd((unique, 0x100001c8, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001c8, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 99 | 0x6694b8 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 100 | 0x6694c8 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 101 | 0x6694d8 | (register, 0x4060, 2) = copy((const, 0xff, 2)) | (register, 0x4060, 2) | (const, 0xff, 2) | inferred |
| 102 | 0x6694dc | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 103 | 0x6694dc | (register, 0x4068, 8) = int_zext((unique, 0x49a00, 4)) | (register, 0x4068, 8) | (unique, 0x49a00, 4) | inferred |
| 104 | 0x6694dc | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 105 | 0x6694dc | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 106 | 0x6694dc | (unique, 0x10000128, 8) = ptrsub((const, 0x0, 8), (const, 0x85a520, 8)) | (unique, 0x10000128, 8) | (const, 0x0, 8), (const, 0x85a520, 8) | inferred |
| 107 | 0x6694dc | (unique, 0xe300, 8) = ptradd((unique, 0x10000128, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000128, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 108 | 0x6694e4 | (register, 0x4068, 8) = int_mult((register, 0x4068, 8), (register, 0x40a8, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (register, 0x40a8, 8) | inferred |
| 109 | 0x6694e8 | (unique, 0x23700, 8) = (register, 0x4068, 8) + (const, 0x32, 8) | (unique, 0x23700, 8) | (register, 0x4068, 8), (const, 0x32, 8) | exact |
| 110 | 0x6694f4 | (unique, 0x10000100, 8) = int_sdiv((unique, 0x1000029c, 8), (const, 0x64, 8)) | (unique, 0x10000100, 8) | (unique, 0x1000029c, 8), (const, 0x64, 8) | inferred |
| 111 | 0x6694f4 | (unique, 0x1000029c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000029c, 8) | (unique, 0x23700, 8) | inferred |
| 112 | 0x669500 | (unique, 0x4100, 1) = int_sless((unique, 0x10000100, 8), (const, 0x2, 8)) | (unique, 0x4100, 1) | (unique, 0x10000100, 8), (const, 0x2, 8) | inferred |
| 113 | 0x669500 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 114 | 0x669500 | (unique, 0x3c900, 8) = copy((const, 0x1, 8)) | (unique, 0x3c900, 8) | (const, 0x1, 8) | inferred |
| 115 | 0x669500 | (unique, 0x3c900, 8) = phi((unique, 0x10000100, 8), (unique, 0x3c900, 8)) | (unique, 0x3c900, 8) | (unique, 0x10000100, 8), (unique, 0x3c900, 8) | inferred |
| 116 | 0x669508 | (unique, 0x3d00, 1) = int_sless((const, 0x7ffe, 8), (unique, 0x3c900, 8)) | (unique, 0x3d00, 1) | (const, 0x7ffe, 8), (unique, 0x3c900, 8) | inferred |
| 117 | 0x669508 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 118 | 0x669508 | (unique, 0x3b500, 8) = copy((const, 0x7fff, 8)) | (unique, 0x3b500, 8) | (const, 0x7fff, 8) | inferred |
| 119 | 0x669508 | (unique, 0x3b500, 8) = phi((unique, 0x3c900, 8), (unique, 0x3b500, 8)) | (unique, 0x3b500, 8) | (unique, 0x3c900, 8), (unique, 0x3b500, 8) | inferred |
| 120 | 0x669510 | (register, 0x108, 1) = int_equal((register, 0x4010, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (register, 0x4010, 1), (const, 0x0, 1) | inferred |
| 121 | 0x669514 | if ((unique, 0x1000011d, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x1000011d, 1) | inferred |
| 122 | 0x669514 | (unique, 0x1000008c, 1) = int_sless((unique, 0x3b500, 8), (const, 0x100, 8)) | (unique, 0x1000008c, 1) | (unique, 0x3b500, 8), (const, 0x100, 8) | inferred |
| 123 | 0x669514 | (unique, 0x1000011d, 1) = bool_or((unique, 0x1000008c, 1), (register, 0x108, 1)) | (unique, 0x1000011d, 1) | (unique, 0x1000008c, 1), (register, 0x108, 1) | inferred |
| 124 | 0x669514 | (register, 0x4068, 2) = subpiece((unique, 0x3b500, 8), (const, 0x0, 4)) | (register, 0x4068, 2) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 125 | 0x669514 | (unique, 0x3b200, 2) = phi((unique, 0x10000262, 2), (register, 0x4068, 2)) | (unique, 0x3b200, 2) | (unique, 0x10000262, 2), (register, 0x4068, 2) | inferred |
| 126 | 0x669514 | (unique, 0x10000262, 2) = copy((register, 0x4060, 2)) | (unique, 0x10000262, 2) | (register, 0x4060, 2) | inferred |
| 127 | 0x669518 | *((unique, 0xe300, 8)) = (unique, 0x3b200, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x3b200, 2) | exact |
| 128 | 0x669518 | (unique, 0x100001e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001e0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 129 | 0x669518 | (unique, 0xe300, 8) = ptradd((unique, 0x100001e0, 8), (register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x100001e0, 8), (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 130 | 0x66951c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 131 | 0x66951c | (unique, 0x100001f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x100001f0, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 132 | 0x66951c | (unique, 0xc200, 8) = ptradd((unique, 0x100001f0, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001f0, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 133 | 0x669520 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 134 | 0x669524 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x40, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x40, 8) | inferred |
| 135 | 0x669528 | if ((register, 0x108, 1)) goto (ram, 0x6694dc, 1) |  | (ram, 0x6694dc, 1), (register, 0x108, 1) | inferred |
| 136 | 0x66952c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 137 | 0x66952c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 138 | 0x66953c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x669390\n0x6693b4"]
    BB1["Block 1\n0x6693b8\n0x6693dc"]
    BB2["Block 2\n0x6693e0\n0x6693e4"]
    BB3["Block 3\n0x6693e8\n0x6693f0"]
    BB4["Block 4\n0x6693f4\n0x669418"]
    BB5["Block 5\n0x66941c\n0x669440"]
    BB6["Block 6\n0x669440\n0x669440"]
    BB7["Block 7\n0x669440\n0x669448"]
    BB8["Block 8\n0x669448\n0x669448"]
    BB9["Block 9\n0x669448\n0x669454"]
    BB10["Block 10\n0x669454\n0x669454"]
    BB11["Block 11\n0x669454\n0x669468"]
    BB12["Block 12\n0x66946c\n0x669478"]
    BB13["Block 13\n0x66947c\n0x6694a0"]
    BB14["Block 14\n0x6694a4\n0x6694a8"]
    BB15["Block 15\n0x6694ac\n0x6694b4"]
    BB16["Block 16\n0x6694b8\n0x6694d8"]
    BB17["Block 17\n0x6694dc\n0x669500"]
    BB18["Block 18\n0x669500\n0x669500"]
    BB19["Block 19\n0x669500\n0x669508"]
    BB20["Block 20\n0x669508\n0x669508"]
    BB21["Block 21\n0x669508\n0x669514"]
    BB22["Block 22\n0x669514\n0x669514"]
    BB23["Block 23\n0x669514\n0x669528"]
    BB24["Block 24\n0x66952c\n0x66953c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB5
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x669390 | 0x6693b4 | 0 | 2 |
| 1 | 0x6693b8 | 0x6693dc | 1 | 1 |
| 2 | 0x6693e0 | 0x6693e4 | 2 | 2 |
| 3 | 0x6693e8 | 0x6693f0 | 1 | 1 |
| 4 | 0x6693f4 | 0x669418 | 2 | 1 |
| 5 | 0x66941c | 0x669440 | 2 | 2 |
| 6 | 0x669440 | 0x669440 | 1 | 1 |
| 7 | 0x669440 | 0x669448 | 2 | 2 |
| 8 | 0x669448 | 0x669448 | 1 | 1 |
| 9 | 0x669448 | 0x669454 | 2 | 2 |
| 10 | 0x669454 | 0x669454 | 1 | 1 |
| 11 | 0x669454 | 0x669468 | 2 | 2 |
| 12 | 0x66946c | 0x669478 | 1 | 2 |
| 13 | 0x66947c | 0x6694a0 | 1 | 1 |
| 14 | 0x6694a4 | 0x6694a8 | 2 | 2 |
| 15 | 0x6694ac | 0x6694b4 | 1 | 1 |
| 16 | 0x6694b8 | 0x6694d8 | 2 | 1 |
| 17 | 0x6694dc | 0x669500 | 2 | 2 |
| 18 | 0x669500 | 0x669500 | 1 | 1 |
| 19 | 0x669500 | 0x669508 | 2 | 2 |
| 20 | 0x669508 | 0x669508 | 1 | 1 |
| 21 | 0x669508 | 0x669514 | 2 | 2 |
| 22 | 0x669514 | 0x669514 | 1 | 1 |
| 23 | 0x669514 | 0x669528 | 2 | 2 |
| 24 | 0x66952c | 0x66953c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x669390\n0x6693b7"]
    BB1["Block 1\n0x6693b8\n0x6693df"]
    BB2["Block 2\n0x6693e0\n0x6693e7"]
    BB3["Block 3\n0x6693e8\n0x6693f3"]
    BB4["Block 4\n0x6693f4\n0x66941b"]
    BB5["Block 5\n0x66941c\n0x66946b"]
    BB6["Block 6\n0x66946c\n0x66947b"]
    BB7["Block 7\n0x66947c\n0x6694a3"]
    BB8["Block 8\n0x6694a4\n0x6694ab"]
    BB9["Block 9\n0x6694ac\n0x6694b7"]
    BB10["Block 10\n0x6694b8\n0x6694db"]
    BB11["Block 11\n0x6694dc\n0x66952b"]
    BB12["Block 12\n0x66952c\n0x66953f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB11
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x669390 | 0x6693b7 | 10 |
| 1 | 0x6693b8 | 0x6693df | 10 |
| 2 | 0x6693e0 | 0x6693e7 | 2 |
| 3 | 0x6693e8 | 0x6693f3 | 3 |
| 4 | 0x6693f4 | 0x66941b | 10 |
| 5 | 0x66941c | 0x66946b | 20 |
| 6 | 0x66946c | 0x66947b | 4 |
| 7 | 0x66947c | 0x6694a3 | 10 |
| 8 | 0x6694a4 | 0x6694ab | 2 |
| 9 | 0x6694ac | 0x6694b7 | 3 |
| 10 | 0x6694b8 | 0x6694db | 9 |
| 11 | 0x6694dc | 0x66952b | 20 |
| 12 | 0x66952c | 0x66953f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 11 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 23 | 24 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | force_baseline | typedef boolean uchar |
| parameter | scale_factor | int |
| parameter | cinfo | typedef j_compress_ptr jpeg_compress_... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000264, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32fbd0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000284, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32fbd0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    jpeg_set_linear_quality["jpeg_set_linear_quality"]
    jpeg_set_defaults_caller["jpeg_set_defaults"]
    jpeg_set_defaults_caller --> jpeg_set_linear_quality
    jpeg_set_quality_caller["jpeg_set_quality"]
    jpeg_set_quality_caller --> jpeg_set_linear_quality
    None_callee[""]
    jpeg_set_linear_quality --->|"indirect"| None_callee
    jpeg_alloc_quant_table_callee["jpeg_alloc_quant_table"]
    jpeg_set_linear_quality -->|"call"| jpeg_alloc_quant_table_callee
    None_callee[""]
    jpeg_set_linear_quality --->|"indirect"| None_callee
    jpeg_alloc_quant_table_callee["jpeg_alloc_quant_table"]
    jpeg_set_linear_quality -->|"call"| jpeg_alloc_quant_table_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `jpeg_set_defaults` | `—` | `0x6695a8` |
| `jpeg_set_quality` | `—` | `0x669574` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6693dc` | Yes | No |  |
| `jpeg_alloc_quant_table` | `—` | `0x32fbd0` | `0x6693ec` | No | Yes | jpeg_alloc_quant_table |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6694a0` | Yes | No |  |
| `jpeg_alloc_quant_table` | `—` | `0x32fbd0` | `0x6694b0` | No | Yes | jpeg_alloc_quant_table |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b960` | — | — | INDIRECTION | No | Yes |
| `0x8dd660` | — | — | DATA | No | Yes |
| `0x669628` | jpeg_set_defaults | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x669598` | jpeg_set_quality | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6695a4` | jpeg_set_quality | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | jpeg_set_linear_quality | — | WRITE | Yes | Yes |
