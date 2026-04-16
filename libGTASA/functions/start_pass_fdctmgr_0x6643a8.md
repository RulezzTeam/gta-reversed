# Function: `start_pass_fdctmgr`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6643a8` |
| **Signature** | `void start_pass_fdctmgr(j_compress_ptr cinfo)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 160 |
| **Body Range** | `0x6643a8` .. `0x664627` |

## Function Metadata

**Comment:**

JCDCTMGR.C:54
DWARF DIE: c4b67a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6643a8
 * Signature: void start_pass_fdctmgr(j_compress_ptr cinfo)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * TYPE: double | double
 * TYPE: long | long
 * TYPE: _func_void_j_compress_ptr * | _func_void_j_compress_ptr
 * TYPE: uint | uint
 * TYPE: UINT16 * | UINT16
 * TYPE: typedef j_compress_ptr jpeg_compress_struct * | typedef j_compress_ptr jpeg_compress_struct
 * TYPE: JQUANT_TBL * | JQUANT_TBL
 * TYPE: jpeg_component_info * | jpeg_component_info
 * TYPE: jpeg_forward_dct * | jpeg_forward_dct
 * TYPE: int | int
 * TYPE: float * | float
 */

/* JCDCTMGR.C:54
   DWARF DIE: c4b67a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void start_pass_fdctmgr(j_compress_ptr cinfo)

{
  UINT16 *pUVar1;
  uint uVar2;
  _func_void_j_compress_ptr *p_Var3;
  long lVar4;
  UINT16 *pUVar5;
  float *pfVar6;
  int iVar7;
  jpeg_forward_dct *pjVar8;
  jpeg_component_info *pjVar9;
  JQUANT_TBL *pJVar10;
  _func_void_j_compress_ptr **pp_Var11;
  double dVar12;
  double dVar13;
  
                    /* Unresolved local var: int ci@[???]
                       Unresolved local var: my_fdct_ptr fdct@[???]
                       Unresolved local var: jpeg_component_info * compptr@[???]
                       Unresolved local var: int qtblno@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: JQUANT_TBL * qtbl@[???] */
  if (0 < cinfo->num_components) {
    pjVar8 = cinfo->fdct;
    pjVar9 = cinfo->comp_info;
    iVar7 = 0;
    do {
      uVar2 = pjVar9->quant_tbl_no;
      if ((3 < uVar2) || (pJVar10 = cinfo->quant_tbl_ptrs[(int)uVar2], pJVar10 == (JQUANT_TBL *)0x0)
         ) {
        cinfo->err->msg_code = 0x34;
        (cinfo->err->msg_parm).i[0] = uVar2;
        (*cinfo->err->error_exit)((j_common_ptr)cinfo);
        pJVar10 = cinfo->quant_tbl_ptrs[(int)uVar2];
      }
      if (cinfo->dct_method == JDCT_FLOAT) {
        pp_Var11 = &pjVar8[4].start_pass + (int)uVar2;
                    /* Begin: lexical_block_0
                       Unresolved local var: int row@[???]
                       Unresolved local var: float * fdtbl@[???]
                       Unresolved local var: int col@[???] */
        p_Var3 = *pp_Var11;
        if (p_Var3 == (_func_void_j_compress_ptr *)0x0) {
          p_Var3 = (*cinfo->mem->alloc_small)((j_common_ptr)cinfo,1,0x100);
          *pp_Var11 = p_Var3;
        }
        lVar4 = 0;
        pUVar5 = pJVar10->quantval + 4;
        pfVar6 = (float *)(p_Var3 + 0x10);
        do {
          dVar12 = *(double *)((long)start_pass_fdctmgr::aanscalefactor + lVar4);
          lVar4 = lVar4 + 8;
          dVar13 = (double)NEON_ucvtf((ulong)((JQUANT_TBL *)(pUVar5 + -4))->quantval[0]);
          pfVar6[-4] = (float)(1.0 / (dVar12 * dVar13 * 8.0));
          dVar13 = (double)NEON_ucvtf((ulong)pUVar5[-3]);
          pfVar6[-3] = (float)(1.0 / (dVar12 * dVar13 * 1.387039845 * 8.0));
          dVar13 = (double)NEON_ucvtf((ulong)pUVar5[-2]);
          pfVar6[-2] = (float)(1.0 / (dVar12 * dVar13 * 1.306562965 * 8.0));
          dVar13 = (double)NEON_ucvtf((ulong)pUVar5[-1]);
          pfVar6[-1] = (float)(1.0 / (dVar12 * dVar13 * 1.175875602 * 8.0));
          dVar13 = (double)NEON_ucvtf((ulong)*pUVar5);
          *pfVar6 = (float)(1.0 / (dVar12 * dVar13 * 8.0));
          dVar13 = (double)NEON_ucvtf((ulong)pUVar5[1]);
          pfVar6[1] = (float)(1.0 / (dVar12 * dVar13 * 0.785694958 * 8.0));
          dVar13 = (double)NEON_ucvtf((ulong)pUVar5[2]);
          pfVar6[2] = (float)(1.0 / (dVar12 * dVar13 * 0.5411961 * 8.0));
          pUVar1 = pUVar5 + 3;
          pUVar5 = pUVar5 + 8;
          dVar13 = (double)NEON_ucvtf((ulong)*pUVar1);
          pfVar6[3] = (float)(1.0 / (dVar12 * dVar13 * 0.275899379 * 8.0));
          pfVar6 = pfVar6 + 8;
        } while (lVar4 != 0x40);
      }
      else {
        cinfo->err->msg_code = 0x30;
        (*cinfo->err->error_exit)((j_common_ptr)cinfo);
      }
      iVar7 = iVar7 + 1;
      pjVar9 = pjVar9 + 1;
    } while (iVar7 < cinfo->num_components);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6643d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x6643d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6643e0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 3 | `0x6643e0` | **CBRANCH** | `` | `(ram, 0x6645fc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 4 | `0x664410` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x664410` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1d8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x664414` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x664414` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x664420` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 9 | `0x664438` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x664438` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x664438` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x664438` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x66443c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100001ca, 4)` | Sign-extend integer to a larger bit-width |
| 14 | `0x66443c` | **CAST** | `(unique, 0x100001ca, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 15 | `0x664444` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x664444` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000006e, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x664448` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x3, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 18 | `0x664448` | **CBRANCH** | `` | `(ram, 0x664454, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 19 | `0x66444c` | **LOAD** | `(register, 0x40d0, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 20 | `0x664450` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 21 | `0x664450` | **CBRANCH** | `` | `(ram, 0x664478, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 22 | `0x664454` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000007e, 8)` | Load value from memory address |
| 23 | `0x664454` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x66445c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x34, 4)` | Store value to memory address |
| 25 | `0x66445c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x664460` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000086, 8)` | Load value from memory address |
| 27 | `0x664460` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x664464` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ce, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 29 | `0x664464` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x664464` | **PTRSUB** | `(unique, 0x100001ce, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 31 | `0x664468` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000008e, 8)` | Load value from memory address |
| 32 | `0x664468` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x66446c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000018a, 8)` | Load value from memory address |
| 34 | `0x66446c` | **PTRSUB** | `(unique, 0x1000018a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x664470` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x100001d6, 8)` | Indirect (virtual/computed) function call |
| 36 | `0x664470` | **CAST** | `(unique, 0x100001d6, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 37 | `0x664474` | **LOAD** | `(register, 0x40d0, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 38 | `0x664478` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 39 | `0x664478` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x664478` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x66447c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 42 | `0x664480` | **CBRANCH** | `` | `(ram, 0x6645d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 43 | `0x664484` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x100001e6, 4)` | Sign-extend integer to a larger bit-width |
| 44 | `0x664484` | **CAST** | `(unique, 0x100001e6, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 45 | `0x66448c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40d8, 8)` | Load value from memory address |
| 46 | `0x66448c` | **PTRADD** | `(unique, 0x100000a6, 8)` | `(register, 0x40a8, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x66448c` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(unique, 0x100000a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x66448c` | **PTRADD** | `(register, 0x40d8, 8)` | `(unique, 0x100000ae, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x664490` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 50 | `0x664490` | **CBRANCH** | `` | `(ram, 0x6644b0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 51 | `0x664494` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 52 | `0x664494` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6644a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c6, 8)` | Load value from memory address |
| 54 | `0x6644a4` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6644a8` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (unique, 0x100001ea, 8), (const, 0x1, 4), (con...` | Indirect (virtual/computed) function call |
| 56 | `0x6644a8` | **CAST** | `(unique, 0x100001ea, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 57 | `0x6644ac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40d8, 8), (register, 0x4000, 8)` | Store value to memory address |
| 58 | `0x6644b0` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 59 | `0x6644b0` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x6644b4` | **PTRSUB** | `(unique, 0x100001aa, 8)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6644b4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100001aa, 8), (const, 0x4, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x6644b8` | **PTRADD** | `(unique, 0x100001f2, 8)` | `(register, 0x4000, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x6644b8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100001f2, 8)` | Type cast without changing bit representation |
| 64 | `0x6644bc` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0x100001ba, 8)` | Load value from memory address |
| 65 | `0x6644bc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x6644bc` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x6644bc` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x6644bc` | **INT_ZEXT** | `(register, 0x5020, 8)` | `(register, 0x5020, 2)` | Zero-extend integer to a larger bit-width |
| 69 | `0x6644bc` | **PTRADD** | `(unique, 0x100001fa, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffc, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x6644bc` | **PTRSUB** | `(unique, 0x100001ba, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x6644bc` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100001fa, 8)` | Type cast without changing bit representation |
| 72 | `0x6644c0` | **INT_ADD** | `(unique, 0x1000020a, 8)` | `(unique, 0x10000202, 8), (register, 0x4040, 8)` | Integer addition |
| 73 | `0x6644c0` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x1a6500, 8)` | Load value from memory address |
| 74 | `0x6644c0` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(const, 0x0, 8), (const, 0x85a380, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x6644c0` | **CAST** | `(unique, 0x10000202, 8)` | `(unique, 0x10000036, 8)` | Type cast without changing bit representation |
| 76 | `0x6644c0` | **CAST** | `(unique, 0x1a6500, 8)` | `(unique, 0x1000020a, 8)` | Type cast without changing bit representation |
| 77 | `0x6644c4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 78 | `0x6644c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x40, 8)` | Integer inequality comparison (!=) |
| 79 | `0x6644cc` | **CALLOTHER** | `(unique, 0x10000212, 8)` | `(const, 0x10a, 4), (register, 0x5020, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 80 | `0x6644cc` | **CAST** | `(register, 0x5020, 8)` | `(unique, 0x10000212, 8)` | Type cast without changing bit representation |
| 81 | `0x6644d0` | **FLOAT_MULT** | `(register, 0x5020, 8)` | `(register, 0x5000, 8), (register, 0x5020, 8)` | Floating-point multiplication |
| 82 | `0x6644d4` | **FLOAT_MULT** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (const, 0x4020000000000000, 8)` | Floating-point multiplication |
| 83 | `0x6644d8` | **FLOAT_DIV** | `(register, 0x5020, 8)` | `(const, 0x3ff0000000000000, 8), (register, 0x5020, 8)` | Floating-point division |
| 84 | `0x6644dc` | **FLOAT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x5020, 8)` | P-code operation |
| 85 | `0x6644e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5020, 4)` | Store value to memory address |
| 86 | `0x6644e0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x6644e4` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 88 | `0x6644e4` | **INT_ZEXT** | `(register, 0x5020, 8)` | `(register, 0x5020, 2)` | Zero-extend integer to a larger bit-width |
| 89 | `0x6644e4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffd, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x6644e8` | **CALLOTHER** | `(unique, 0x1000021a, 8)` | `(const, 0x10a, 4), (register, 0x5020, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 91 | `0x6644e8` | **CAST** | `(register, 0x5020, 8)` | `(unique, 0x1000021a, 8)` | Type cast without changing bit representation |
| 92 | `0x6644ec` | **FLOAT_MULT** | `(register, 0x5020, 8)` | `(register, 0x5000, 8), (register, 0x5020, 8)` | Floating-point multiplication |
| 93 | `0x6644f0` | **FLOAT_MULT** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (const, 0x3ff63150b14861ef, 8)` | Floating-point multiplication |
| 94 | `0x6644f4` | **FLOAT_MULT** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (const, 0x4020000000000000, 8)` | Floating-point multiplication |
| 95 | `0x6644f8` | **FLOAT_DIV** | `(register, 0x5020, 8)` | `(const, 0x3ff0000000000000, 8), (register, 0x5020, 8)` | Floating-point division |
| 96 | `0x6644fc` | **FLOAT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x5020, 8)` | P-code operation |
| 97 | `0x664500` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5020, 4)` | Store value to memory address |
| 98 | `0x664500` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x664504` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 100 | `0x664504` | **INT_ZEXT** | `(register, 0x5020, 8)` | `(register, 0x5020, 2)` | Zero-extend integer to a larger bit-width |
| 101 | `0x664504` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x664508` | **CALLOTHER** | `(unique, 0x10000222, 8)` | `(const, 0x10a, 4), (register, 0x5020, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 103 | `0x664508` | **CAST** | `(register, 0x5020, 8)` | `(unique, 0x10000222, 8)` | Type cast without changing bit representation |
| 104 | `0x66450c` | **FLOAT_MULT** | `(register, 0x5020, 8)` | `(register, 0x5000, 8), (register, 0x5020, 8)` | Floating-point multiplication |
| 105 | `0x664510` | **FLOAT_MULT** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (const, 0x3ff4e7ae914d6fca, 8)` | Floating-point multiplication |
| 106 | `0x664514` | **FLOAT_MULT** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (const, 0x4020000000000000, 8)` | Floating-point multiplication |
| 107 | `0x664518` | **FLOAT_DIV** | `(register, 0x5020, 8)` | `(const, 0x3ff0000000000000, 8), (register, 0x5020, 8)` | Floating-point division |
| 108 | `0x66451c` | **FLOAT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x5020, 8)` | P-code operation |
| 109 | `0x664520` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5020, 4)` | Store value to memory address |
| 110 | `0x664520` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x664524` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 112 | `0x664524` | **INT_ZEXT** | `(register, 0x5020, 8)` | `(register, 0x5020, 2)` | Zero-extend integer to a larger bit-width |
| 113 | `0x664524` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x664528` | **CALLOTHER** | `(unique, 0x1000022a, 8)` | `(const, 0x10a, 4), (register, 0x5020, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 115 | `0x664528` | **CAST** | `(register, 0x5020, 8)` | `(unique, 0x1000022a, 8)` | Type cast without changing bit representation |
| 116 | `0x66452c` | **FLOAT_MULT** | `(register, 0x5020, 8)` | `(register, 0x5000, 8), (register, 0x5020, 8)` | Floating-point multiplication |
| 117 | `0x664530` | **FLOAT_MULT** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (const, 0x3ff2d062ef6c11aa, 8)` | Floating-point multiplication |
| 118 | `0x664534` | **FLOAT_MULT** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (const, 0x4020000000000000, 8)` | Floating-point multiplication |
| 119 | `0x664538` | **FLOAT_DIV** | `(register, 0x5020, 8)` | `(const, 0x3ff0000000000000, 8), (register, 0x5020, 8)` | Floating-point division |
| 120 | `0x66453c` | **FLOAT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x5020, 8)` | P-code operation |
| 121 | `0x664540` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5020, 4)` | Store value to memory address |
| 122 | `0x664540` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x664544` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 124 | `0x664544` | **INT_ZEXT** | `(register, 0x5020, 8)` | `(register, 0x5020, 2)` | Zero-extend integer to a larger bit-width |
| 125 | `0x664548` | **CALLOTHER** | `(unique, 0x10000232, 8)` | `(const, 0x10a, 4), (register, 0x5020, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 126 | `0x664548` | **CAST** | `(register, 0x5020, 8)` | `(unique, 0x10000232, 8)` | Type cast without changing bit representation |
| 127 | `0x66454c` | **FLOAT_MULT** | `(register, 0x5020, 8)` | `(register, 0x5000, 8), (register, 0x5020, 8)` | Floating-point multiplication |
| 128 | `0x664550` | **FLOAT_MULT** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (const, 0x4020000000000000, 8)` | Floating-point multiplication |
| 129 | `0x664554` | **FLOAT_DIV** | `(register, 0x5020, 8)` | `(const, 0x3ff0000000000000, 8), (register, 0x5020, 8)` | Floating-point division |
| 130 | `0x664558` | **FLOAT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x5020, 8)` | P-code operation |
| 131 | `0x66455c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (register, 0x5020, 4)` | Store value to memory address |
| 132 | `0x664560` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 133 | `0x664560` | **INT_ZEXT** | `(register, 0x5020, 8)` | `(register, 0x5020, 2)` | Zero-extend integer to a larger bit-width |
| 134 | `0x664560` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x664564` | **CALLOTHER** | `(unique, 0x1000023a, 8)` | `(const, 0x10a, 4), (register, 0x5020, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 136 | `0x664564` | **CAST** | `(register, 0x5020, 8)` | `(unique, 0x1000023a, 8)` | Type cast without changing bit representation |
| 137 | `0x664568` | **FLOAT_MULT** | `(register, 0x5020, 8)` | `(register, 0x5000, 8), (register, 0x5020, 8)` | Floating-point multiplication |
| 138 | `0x66456c` | **FLOAT_MULT** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (const, 0x3fe92469c0a7bf3b, 8)` | Floating-point multiplication |
| 139 | `0x664570` | **FLOAT_MULT** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (const, 0x4020000000000000, 8)` | Floating-point multiplication |
| 140 | `0x664574` | **FLOAT_DIV** | `(register, 0x5020, 8)` | `(const, 0x3ff0000000000000, 8), (register, 0x5020, 8)` | Floating-point division |
| 141 | `0x664578` | **FLOAT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x5020, 8)` | P-code operation |
| 142 | `0x66457c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 143 | `0x66457c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 144 | `0x664580` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 145 | `0x664580` | **INT_ZEXT** | `(register, 0x5020, 8)` | `(register, 0x5020, 2)` | Zero-extend integer to a larger bit-width |
| 146 | `0x664580` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 147 | `0x664584` | **CALLOTHER** | `(unique, 0x10000242, 8)` | `(const, 0x10a, 4), (register, 0x5020, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 148 | `0x664584` | **CAST** | `(register, 0x5020, 8)` | `(unique, 0x10000242, 8)` | Type cast without changing bit representation |
| 149 | `0x664588` | **FLOAT_MULT** | `(register, 0x5020, 8)` | `(register, 0x5000, 8), (register, 0x5020, 8)` | Floating-point multiplication |
| 150 | `0x66458c` | **FLOAT_MULT** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (const, 0x3fe1517a7bc720bb, 8)` | Floating-point multiplication |
| 151 | `0x664590` | **FLOAT_MULT** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (const, 0x4020000000000000, 8)` | Floating-point multiplication |
| 152 | `0x664594` | **FLOAT_DIV** | `(register, 0x5020, 8)` | `(const, 0x3ff0000000000000, 8), (register, 0x5020, 8)` | Floating-point division |
| 153 | `0x664598` | **FLOAT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x5020, 8)` | P-code operation |
| 154 | `0x66459c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 155 | `0x66459c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 156 | `0x6645a0` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 157 | `0x6645a0` | **INT_ZEXT** | `(register, 0x5020, 8)` | `(register, 0x5020, 2)` | Zero-extend integer to a larger bit-width |
| 158 | `0x6645a0` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 159 | `0x6645a4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x8, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 160 | `0x6645a8` | **CALLOTHER** | `(unique, 0x1000024a, 8)` | `(const, 0x10a, 4), (register, 0x5020, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 161 | `0x6645a8` | **CAST** | `(register, 0x5020, 8)` | `(unique, 0x1000024a, 8)` | Type cast without changing bit representation |
| 162 | `0x6645ac` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5020, 8)` | Floating-point multiplication |
| 163 | `0x6645b0` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0x3fd1a855de72ab5d, 8)` | Floating-point multiplication |
| 164 | `0x6645b4` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0x4020000000000000, 8)` | Floating-point multiplication |
| 165 | `0x6645b8` | **FLOAT_DIV** | `(register, 0x5000, 8)` | `(const, 0x3ff0000000000000, 8), (register, 0x5000, 8)` | Floating-point division |
| 166 | `0x6645bc` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 167 | `0x6645c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 168 | `0x6645c0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 169 | `0x6645c4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 170 | `0x6645c8` | **CBRANCH** | `` | `(ram, 0x6644bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 171 | `0x6645d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000014e, 8)` | Load value from memory address |
| 172 | `0x6645d0` | **PTRSUB** | `(unique, 0x1000014e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x6645d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x30, 4)` | Store value to memory address |
| 174 | `0x6645d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x6645dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000156, 8)` | Load value from memory address |
| 176 | `0x6645dc` | **PTRSUB** | `(unique, 0x10000156, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x6645e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001a2, 8)` | Load value from memory address |
| 178 | `0x6645e0` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x6645e4` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x100001de, 8)` | Indirect (virtual/computed) function call |
| 180 | `0x6645e4` | **CAST** | `(unique, 0x100001de, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 181 | `0x6645e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 182 | `0x6645e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x6645ec` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer addition |
| 184 | `0x6645f0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 185 | `0x6645f8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 186 | `0x6645f8` | **CBRANCH** | `` | `(ram, 0x664438, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 187 | `0x664624` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_LESS | Unsigned integer less-than (<) |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_DIV | Floating-point division |
| FLOAT2FLOAT | P-code operation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| dVar13 | (register, 0x5020, 8) | ? | — | 277 | 1527 | 1250 |
| dVar13 | (register, 0x5020, 8) | ? | — | 303 | 1528 | 1225 |
| dVar13 | (register, 0x5020, 8) | ? | — | 333 | 1529 | 1196 |
| dVar13 | (register, 0x5020, 8) | ? | — | 363 | 1530 | 1167 |
| dVar13 | (register, 0x5020, 8) | ? | — | 393 | 1531 | 1138 |
| dVar13 | (register, 0x5020, 8) | ? | — | 419 | 1532 | 1113 |
| dVar13 | (register, 0x5020, 8) | ? | — | 449 | 1533 | 1084 |
| dVar13 | (register, 0x5020, 8) | ? | — | 486 | 1534 | 1048 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 262 | 862 | 600 |
| lVar4 | (register, 0x4040, 8) | ? | — | 254 | 862 | 608 |
| lVar4 | (register, 0x4040, 8) | ? | — | 232 | 862 | 630 |
| p_Var3 | (register, 0x4000, 8) | ? | — | 243 | 829 | 586 |
| p_Var3 | (register, 0x4000, 8) | ? | — | 217 | 829 | 612 |
| p_Var3 | (register, 0x4000, 8) | ? | — | 229 | 829 | 600 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 138 | 1521 | 1383 |
| pUVar1 | (unique, 0xbe00, 8) | ? | — | 473 | 1497 | 1024 |
| dVar12 | (register, 0x5000, 8) | ? | — | 255 | 486 | 231 |
| cinfo | (register, 0x4000, 8) | ? | — | 1467 | 1522 | 55 |
| pp_Var11 | (register, 0x40d8, 8) | ? | — | 217 | 1510 | 1293 |
| pJVar10 | (register, 0x40d0, 8) | ? | — | 902 | 1513 | 611 |
| pJVar10 | (register, 0x40d0, 8) | ? | — | 171 | 902 | 731 |
| pJVar10 | (register, 0x40d0, 8) | ? | — | 191 | 902 | 711 |
| pjVar9 | (unique, 0x23700, 8) | ? | — | 896 | 1504 | 608 |
| pjVar9 | (register, 0x40b0, 8) | ? | — | 896 | 1504 | 608 |
| pjVar9 | (register, 0x40b0, 8) | ? | — | 109 | 896 | 787 |
| pjVar8 | (register, 0x40a8, 8) | ? | — | 107 | 1480 | 1373 |
| iVar7 | (unique, 0x22f00, 4) | ? | — | 525 | 1269 | 744 |
| iVar7 | (register, 0x40a0, 4) | ? | — | 525 | 1269 | 744 |
| iVar7 | (register, 0x40a0, 4) | ? | — | 1268 | 1269 | 1 |
| pfVar6 | (unique, 0x23700, 8) | ? | — | 880 | 1523 | 643 |
| pfVar6 | (unique, 0x23700, 8) | ? | — | 880 | 1500 | 620 |
| pfVar6 | (register, 0x4050, 8) | ? | — | 411 | 1500 | 1089 |
| pUVar5 | (unique, 0x23700, 8) | ? | — | 871 | 1516 | 645 |
| pUVar5 | (unique, 0x23700, 8) | ? | — | 871 | 1498 | 627 |
| pUVar5 | (register, 0x4048, 8) | ? | — | 387 | 1498 | 1111 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cinfo | typedef j_compress_ptr jpeg_compress_struct * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar4 | (register, 0x4040, 8) | 0x6644bc | INT_ADD@0x6644c0, INT_ADD@0x6644c4 |
| p_Var3 | (register, 0x4000, 8) | 0x6644b0 | PTRADD@0x6644b8 |
| pJVar10 | (register, 0x40d0, 8) | 0x664478 | PTRSUB@0x6644b4 |
| pjVar9 | (register, 0x40b0, 8) | 0x664438 | PTRSUB@0x664438, PTRADD@0x6645f0 |
| iVar7 | (register, 0x40a0, 4) | 0x664438 | INT_ADD@0x6645ec |
| pfVar6 | (register, 0x4050, 8) | 0x6644bc | PTRADD@0x6644e0, PTRADD@0x664500, PTRADD@0x664520, PTRADD@0x664540, STORE@0x66455c, PTR... |
| pUVar5 | (register, 0x4048, 8) | 0x6644bc | PTRADD@0x6644bc, PTRADD@0x6644e4, PTRADD@0x664504, PTRADD@0x664524, LOAD@0x664544, PTRA... |

### SSA Def-Use Graph

Nodes: 35 | Edges: 117

## Decompiler AST

Nodes: 390 | Edges: 389

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6643a8 | — |
| block_1 | BlockNode | B1 | 0x6643e4 | — |
| block_2 | BlockNode | B2 | 0x664438 | — |
| block_3 | BlockNode | B3 | 0x66444c | — |
| block_4 | BlockNode | B4 | 0x664454 | — |
| block_5 | BlockNode | B5 | 0x664478 | — |
| block_6 | BlockNode | B6 | 0x6645d0 | — |
| block_7 | BlockNode | B7 | 0x664484 | — |
| block_8 | BlockNode | B8 | 0x664494 | — |
| block_9 | BlockNode | B9 | 0x6644b0 | — |
| block_10 | BlockNode | B10 | 0x6644bc | — |
| block_11 | BlockNode | B11 | 0x6645e8 | — |
| block_12 | BlockNode | B12 | 0x6645fc | — |
| stmt_0 | StmtNode | load | 0x6643d8 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6643d8 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6643e0 | 2 |
| expr_5 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x6643e0 | 3 |
| expr_7 | ExprNode | None (ram, 0x6645fc, 1), (unique, 0x2400, 1) | — | — |
| stmt_8 | StmtNode | load | 0x664410 | 4 |
| expr_9 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x664410 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1d8, 8) | — | — |
| stmt_12 | StmtNode | load | 0x664414 | 6 |
| expr_13 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x664414 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x664420 | 8 |
| expr_17 | ExprNode | (register, 0x40a0, 4) (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | load | 0x664438 | 9 |
| expr_19 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x664438 | 10 |
| expr_21 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x664438 | 11 |
| expr_23 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x664438 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x40b0, 8), (const, 0x10, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x66443c | 13 |
| expr_27 | ExprNode | (unique, 0xb700, 8) (unique, 0x100001ca, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x66443c | 14 |
| expr_29 | ExprNode | (unique, 0x100001ca, 4) (unique, 0x48f00, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x664444 | 15 |
| expr_31 | ExprNode | (unique, 0x1000006e, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x664444 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000006e, 8), (unique, 0xb700, 8), (const, 0x... | — | — |
| stmt_34 | StmtNode | assignment | 0x664448 | 17 |
| expr_35 | ExprNode | (unique, 0x1d00, 1) (const, 0x3, 4), (unique, 0x48f00, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x664448 | 18 |
| expr_37 | ExprNode | None (ram, 0x664454, 1), (unique, 0x1d00, 1) | — | — |
| stmt_38 | StmtNode | load | 0x66444c | 19 |
| expr_39 | ExprNode | (register, 0x40d0, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x664450 | 20 |
| expr_41 | ExprNode | (unique, 0x31400, 1) (register, 0x40d0, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x664450 | 21 |
| expr_43 | ExprNode | None (ram, 0x664478, 1), (unique, 0x31400, 1) | — | — |
| stmt_44 | StmtNode | load | 0x664454 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000007e, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x664454 | 23 |
| expr_47 | ExprNode | (unique, 0x1000007e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | store | 0x66445c | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x34, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x66445c | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_52 | StmtNode | load | 0x664460 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000086, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x664460 | 27 |
| expr_55 | ExprNode | (unique, 0x10000086, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | store | 0x664464 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ce, 8), (unique, 0x48f00, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x664464 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x2c, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x664464 | 30 |
| expr_61 | ExprNode | (unique, 0x100001ce, 8) (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | load | 0x664468 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000008e, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x664468 | 32 |
| expr_65 | ExprNode | (unique, 0x1000008e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | load | 0x66446c | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000018a, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x66446c | 34 |
| expr_69 | ExprNode | (unique, 0x1000018a, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | call | 0x664470 | 35 |
| expr_71 | ExprNode | None (register, 0x4040, 8), (unique, 0x100001d6, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x664470 | 36 |
| expr_73 | ExprNode | (unique, 0x100001d6, 8) (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | load | 0x664474 | 37 |
| expr_75 | ExprNode | (register, 0x40d0, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_76 | StmtNode | load | 0x664478 | 38 |
| expr_77 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x664478 | 39 |
| expr_79 | ExprNode | (register, 0x40d0, 8) (register, 0x40d0, 8), (register, 0x40d0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x664478 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x108, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x66447c | 41 |
| expr_83 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x664480 | 42 |
| expr_85 | ExprNode | None (ram, 0x6645d0, 1), (register, 0x108, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x664484 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (unique, 0x100001e6, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x664484 | 44 |
| expr_89 | ExprNode | (unique, 0x100001e6, 4) (unique, 0x48f00, 4) | — | — |
| stmt_90 | StmtNode | load | 0x66448c | 45 |
| expr_91 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40d8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x66448c | 46 |
| expr_93 | ExprNode | (unique, 0x100000a6, 8) (register, 0x40a8, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x66448c | 47 |
| expr_95 | ExprNode | (unique, 0x100000ae, 8) (unique, 0x100000a6, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x66448c | 48 |
| expr_97 | ExprNode | (register, 0x40d8, 8) (unique, 0x100000ae, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_98 | StmtNode | assignment | 0x664490 | 49 |
| expr_99 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x664490 | 50 |
| expr_101 | ExprNode | None (ram, 0x6644b0, 1), (unique, 0x31400, 1) | — | — |
| stmt_102 | StmtNode | load | 0x664494 | 51 |
| expr_103 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x664494 | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | load | 0x6644a4 | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000c6, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6644a4 | 54 |
| expr_109 | ExprNode | (unique, 0x100000c6, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | call | 0x6644a8 | 55 |
| expr_111 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (unique, 0x100001ea, 8), (const,... | — | — |
| stmt_112 | StmtNode | assignment | 0x6644a8 | 56 |
| expr_113 | ExprNode | (unique, 0x100001ea, 8) (register, 0x4000, 8) | — | — |
| stmt_114 | StmtNode | store | 0x6644ac | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (register, 0x40d8, 8), (register, 0x4000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6644b0 | 58 |
| expr_117 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6644b0 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6644b4 | 60 |
| expr_121 | ExprNode | (unique, 0x100001aa, 8) (register, 0x40d0, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6644b4 | 61 |
| expr_123 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001aa, 8), (const, 0x4, 8), (const, 0x2, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6644b8 | 62 |
| expr_125 | ExprNode | (unique, 0x100001f2, 8) (register, 0x4000, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6644b8 | 63 |
| expr_127 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001f2, 8) | — | — |
| stmt_128 | StmtNode | load | 0x6644bc | 64 |
| expr_129 | ExprNode | (register, 0x5020, 2) (const, 0x1b1, 4), (unique, 0x100001ba, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6644bc | 65 |
| expr_131 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6644bc | 66 |
| expr_133 | ExprNode | (register, 0x4048, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6644bc | 67 |
| expr_135 | ExprNode | (register, 0x4050, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6644bc | 68 |
| expr_137 | ExprNode | (register, 0x5020, 8) (register, 0x5020, 2) | — | — |
| stmt_138 | StmtNode | assignment | 0x6644bc | 69 |
| expr_139 | ExprNode | (unique, 0x100001fa, 8) (register, 0x4048, 8), (const, 0xfffffffffffffffc, 8)... | — | — |
| stmt_140 | StmtNode | assignment | 0x6644bc | 70 |
| expr_141 | ExprNode | (unique, 0x100001ba, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6644bc | 71 |
| expr_143 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001fa, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6644c0 | 72 |
| expr_145 | ExprNode | (unique, 0x1000020a, 8) (unique, 0x10000202, 8), (register, 0x4040, 8) | — | — |
| stmt_146 | StmtNode | load | 0x6644c0 | 73 |
| expr_147 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x1a6500, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6644c0 | 74 |
| expr_149 | ExprNode | (unique, 0x10000036, 8) (const, 0x0, 8), (const, 0x85a380, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6644c0 | 75 |
| expr_151 | ExprNode | (unique, 0x10000202, 8) (unique, 0x10000036, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6644c0 | 76 |
| expr_153 | ExprNode | (unique, 0x1a6500, 8) (unique, 0x1000020a, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6644c4 | 77 |
| expr_155 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6644c8 | 78 |
| expr_157 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x40, 8) | — | — |
| stmt_158 | StmtNode | call | 0x6644cc | 79 |
| expr_159 | ExprNode | (unique, 0x10000212, 8) (const, 0x10a, 4), (register, 0x5020, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6644cc | 80 |
| expr_161 | ExprNode | (register, 0x5020, 8) (unique, 0x10000212, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6644d0 | 81 |
| expr_163 | ExprNode | (register, 0x5020, 8) (register, 0x5000, 8), (register, 0x5020, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6644d4 | 82 |
| expr_165 | ExprNode | (register, 0x5020, 8) (register, 0x5020, 8), (const, 0x4020000000000000, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6644d8 | 83 |
| expr_167 | ExprNode | (register, 0x5020, 8) (const, 0x3ff0000000000000, 8), (register, 0x5020, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6644dc | 84 |
| expr_169 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 8) | — | — |
| stmt_170 | StmtNode | store | 0x6644e0 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5020, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x6644e0 | 86 |
| expr_173 | ExprNode | (unique, 0xcb00, 8) (register, 0x4050, 8), (const, 0xfffffffffffffffc, 8), (c... | — | — |
| stmt_174 | StmtNode | load | 0x6644e4 | 87 |
| expr_175 | ExprNode | (register, 0x5020, 2) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6644e4 | 88 |
| expr_177 | ExprNode | (register, 0x5020, 8) (register, 0x5020, 2) | — | — |
| stmt_178 | StmtNode | assignment | 0x6644e4 | 89 |
| expr_179 | ExprNode | (unique, 0xcb00, 8) (register, 0x4048, 8), (const, 0xfffffffffffffffd, 8), (c... | — | — |
| stmt_180 | StmtNode | call | 0x6644e8 | 90 |
| expr_181 | ExprNode | (unique, 0x1000021a, 8) (const, 0x10a, 4), (register, 0x5020, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6644e8 | 91 |
| expr_183 | ExprNode | (register, 0x5020, 8) (unique, 0x1000021a, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6644ec | 92 |
| expr_185 | ExprNode | (register, 0x5020, 8) (register, 0x5000, 8), (register, 0x5020, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6644f0 | 93 |
| expr_187 | ExprNode | (register, 0x5020, 8) (register, 0x5020, 8), (const, 0x3ff63150b14861ef, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6644f4 | 94 |
| expr_189 | ExprNode | (register, 0x5020, 8) (register, 0x5020, 8), (const, 0x4020000000000000, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6644f8 | 95 |
| expr_191 | ExprNode | (register, 0x5020, 8) (const, 0x3ff0000000000000, 8), (register, 0x5020, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6644fc | 96 |
| expr_193 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 8) | — | — |
| stmt_194 | StmtNode | store | 0x664500 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5020, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x664500 | 98 |
| expr_197 | ExprNode | (unique, 0xcb00, 8) (register, 0x4050, 8), (const, 0xfffffffffffffffd, 8), (c... | — | — |
| stmt_198 | StmtNode | load | 0x664504 | 99 |
| expr_199 | ExprNode | (register, 0x5020, 2) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x664504 | 100 |
| expr_201 | ExprNode | (register, 0x5020, 8) (register, 0x5020, 2) | — | — |
| stmt_202 | StmtNode | assignment | 0x664504 | 101 |
| expr_203 | ExprNode | (unique, 0xcb00, 8) (register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (c... | — | — |
| stmt_204 | StmtNode | call | 0x664508 | 102 |
| expr_205 | ExprNode | (unique, 0x10000222, 8) (const, 0x10a, 4), (register, 0x5020, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x664508 | 103 |
| expr_207 | ExprNode | (register, 0x5020, 8) (unique, 0x10000222, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x66450c | 104 |
| expr_209 | ExprNode | (register, 0x5020, 8) (register, 0x5000, 8), (register, 0x5020, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x664510 | 105 |
| expr_211 | ExprNode | (register, 0x5020, 8) (register, 0x5020, 8), (const, 0x3ff4e7ae914d6fca, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x664514 | 106 |
| expr_213 | ExprNode | (register, 0x5020, 8) (register, 0x5020, 8), (const, 0x4020000000000000, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x664518 | 107 |
| expr_215 | ExprNode | (register, 0x5020, 8) (const, 0x3ff0000000000000, 8), (register, 0x5020, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x66451c | 108 |
| expr_217 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 8) | — | — |
| stmt_218 | StmtNode | store | 0x664520 | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5020, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x664520 | 110 |
| expr_221 | ExprNode | (unique, 0xcb00, 8) (register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (c... | — | — |
| stmt_222 | StmtNode | load | 0x664524 | 111 |
| expr_223 | ExprNode | (register, 0x5020, 2) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x664524 | 112 |
| expr_225 | ExprNode | (register, 0x5020, 8) (register, 0x5020, 2) | — | — |
| stmt_226 | StmtNode | assignment | 0x664524 | 113 |
| expr_227 | ExprNode | (unique, 0xcb00, 8) (register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_228 | StmtNode | call | 0x664528 | 114 |
| expr_229 | ExprNode | (unique, 0x1000022a, 8) (const, 0x10a, 4), (register, 0x5020, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x664528 | 115 |
| expr_231 | ExprNode | (register, 0x5020, 8) (unique, 0x1000022a, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x66452c | 116 |
| expr_233 | ExprNode | (register, 0x5020, 8) (register, 0x5000, 8), (register, 0x5020, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x664530 | 117 |
| expr_235 | ExprNode | (register, 0x5020, 8) (register, 0x5020, 8), (const, 0x3ff2d062ef6c11aa, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x664534 | 118 |
| expr_237 | ExprNode | (register, 0x5020, 8) (register, 0x5020, 8), (const, 0x4020000000000000, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x664538 | 119 |
| expr_239 | ExprNode | (register, 0x5020, 8) (const, 0x3ff0000000000000, 8), (register, 0x5020, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x66453c | 120 |
| expr_241 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 8) | — | — |
| stmt_242 | StmtNode | store | 0x664540 | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5020, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x664540 | 122 |
| expr_245 | ExprNode | (unique, 0xcb00, 8) (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_246 | StmtNode | load | 0x664544 | 123 |
| expr_247 | ExprNode | (register, 0x5020, 2) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x664544 | 124 |
| expr_249 | ExprNode | (register, 0x5020, 8) (register, 0x5020, 2) | — | — |
| stmt_250 | StmtNode | call | 0x664548 | 125 |
| expr_251 | ExprNode | (unique, 0x10000232, 8) (const, 0x10a, 4), (register, 0x5020, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x664548 | 126 |
| expr_253 | ExprNode | (register, 0x5020, 8) (unique, 0x10000232, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x66454c | 127 |
| expr_255 | ExprNode | (register, 0x5020, 8) (register, 0x5000, 8), (register, 0x5020, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x664550 | 128 |
| expr_257 | ExprNode | (register, 0x5020, 8) (register, 0x5020, 8), (const, 0x4020000000000000, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x664554 | 129 |
| expr_259 | ExprNode | (register, 0x5020, 8) (const, 0x3ff0000000000000, 8), (register, 0x5020, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x664558 | 130 |
| expr_261 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 8) | — | — |
| stmt_262 | StmtNode | store | 0x66455c | 131 |
| expr_263 | ExprNode | None (const, 0x1b1, 4), (register, 0x4050, 8), (register, 0x5020, 4) | — | — |
| stmt_264 | StmtNode | load | 0x664560 | 132 |
| expr_265 | ExprNode | (register, 0x5020, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x664560 | 133 |
| expr_267 | ExprNode | (register, 0x5020, 8) (register, 0x5020, 2) | — | — |
| stmt_268 | StmtNode | assignment | 0x664560 | 134 |
| expr_269 | ExprNode | (unique, 0xbe00, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_270 | StmtNode | call | 0x664564 | 135 |
| expr_271 | ExprNode | (unique, 0x1000023a, 8) (const, 0x10a, 4), (register, 0x5020, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x664564 | 136 |
| expr_273 | ExprNode | (register, 0x5020, 8) (unique, 0x1000023a, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x664568 | 137 |
| expr_275 | ExprNode | (register, 0x5020, 8) (register, 0x5000, 8), (register, 0x5020, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x66456c | 138 |
| expr_277 | ExprNode | (register, 0x5020, 8) (register, 0x5020, 8), (const, 0x3fe92469c0a7bf3b, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x664570 | 139 |
| expr_279 | ExprNode | (register, 0x5020, 8) (register, 0x5020, 8), (const, 0x4020000000000000, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x664574 | 140 |
| expr_281 | ExprNode | (register, 0x5020, 8) (const, 0x3ff0000000000000, 8), (register, 0x5020, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x664578 | 141 |
| expr_283 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 8) | — | — |
| stmt_284 | StmtNode | store | 0x66457c | 142 |
| expr_285 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x66457c | 143 |
| expr_287 | ExprNode | (unique, 0xc000, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_288 | StmtNode | load | 0x664580 | 144 |
| expr_289 | ExprNode | (register, 0x5020, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x664580 | 145 |
| expr_291 | ExprNode | (register, 0x5020, 8) (register, 0x5020, 2) | — | — |
| stmt_292 | StmtNode | assignment | 0x664580 | 146 |
| expr_293 | ExprNode | (unique, 0xbe00, 8) (register, 0x4048, 8), (const, 0x2, 8), (const, 0x2, 8) | — | — |
| stmt_294 | StmtNode | call | 0x664584 | 147 |
| expr_295 | ExprNode | (unique, 0x10000242, 8) (const, 0x10a, 4), (register, 0x5020, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x664584 | 148 |
| expr_297 | ExprNode | (register, 0x5020, 8) (unique, 0x10000242, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x664588 | 149 |
| expr_299 | ExprNode | (register, 0x5020, 8) (register, 0x5000, 8), (register, 0x5020, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x66458c | 150 |
| expr_301 | ExprNode | (register, 0x5020, 8) (register, 0x5020, 8), (const, 0x3fe1517a7bc720bb, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x664590 | 151 |
| expr_303 | ExprNode | (register, 0x5020, 8) (register, 0x5020, 8), (const, 0x4020000000000000, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x664594 | 152 |
| expr_305 | ExprNode | (register, 0x5020, 8) (const, 0x3ff0000000000000, 8), (register, 0x5020, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x664598 | 153 |
| expr_307 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 8) | — | — |
| stmt_308 | StmtNode | store | 0x66459c | 154 |
| expr_309 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x66459c | 155 |
| expr_311 | ExprNode | (unique, 0xc000, 8) (register, 0x4050, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_312 | StmtNode | load | 0x6645a0 | 156 |
| expr_313 | ExprNode | (register, 0x5020, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x6645a0 | 157 |
| expr_315 | ExprNode | (register, 0x5020, 8) (register, 0x5020, 2) | — | — |
| stmt_316 | StmtNode | assignment | 0x6645a0 | 158 |
| expr_317 | ExprNode | (unique, 0xbe00, 8) (register, 0x4048, 8), (const, 0x3, 8), (const, 0x2, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x6645a4 | 159 |
| expr_319 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x8, 8), (const, 0x2, 8) | — | — |
| stmt_320 | StmtNode | call | 0x6645a8 | 160 |
| expr_321 | ExprNode | (unique, 0x1000024a, 8) (const, 0x10a, 4), (register, 0x5020, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x6645a8 | 161 |
| expr_323 | ExprNode | (register, 0x5020, 8) (unique, 0x1000024a, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x6645ac | 162 |
| expr_325 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5020, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x6645b0 | 163 |
| expr_327 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (const, 0x3fd1a855de72ab5d, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x6645b4 | 164 |
| expr_329 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (const, 0x4020000000000000, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x6645b8 | 165 |
| expr_331 | ExprNode | (register, 0x5000, 8) (const, 0x3ff0000000000000, 8), (register, 0x5000, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x6645bc | 166 |
| expr_333 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 8) | — | — |
| stmt_334 | StmtNode | store | 0x6645c0 | 167 |
| expr_335 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x6645c0 | 168 |
| expr_337 | ExprNode | (unique, 0xc000, 8) (register, 0x4050, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x6645c4 | 169 |
| expr_339 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x8, 8), (const, 0x4, 8) | — | — |
| stmt_340 | StmtNode | branch | 0x6645c8 | 170 |
| expr_341 | ExprNode | None (ram, 0x6644bc, 1), (register, 0x108, 1) | — | — |
| stmt_342 | StmtNode | load | 0x6645d0 | 171 |
| expr_343 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000014e, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x6645d0 | 172 |
| expr_345 | ExprNode | (unique, 0x1000014e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | store | 0x6645d8 | 173 |
| expr_347 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x30, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x6645d8 | 174 |
| expr_349 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_350 | StmtNode | load | 0x6645dc | 175 |
| expr_351 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000156, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x6645dc | 176 |
| expr_353 | ExprNode | (unique, 0x10000156, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | load | 0x6645e0 | 177 |
| expr_355 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001a2, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x6645e0 | 178 |
| expr_357 | ExprNode | (unique, 0x100001a2, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | call | 0x6645e4 | 179 |
| expr_359 | ExprNode | None (register, 0x4040, 8), (unique, 0x100001de, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x6645e4 | 180 |
| expr_361 | ExprNode | (unique, 0x100001de, 8) (register, 0x4000, 8) | — | — |
| stmt_362 | StmtNode | load | 0x6645e8 | 181 |
| expr_363 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x6645e8 | 182 |
| expr_365 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x6645ec | 183 |
| expr_367 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a0, 4), (const, 0x1, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x6645f0 | 184 |
| expr_369 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x6645f8 | 185 |
| expr_371 | ExprNode | (unique, 0x2400, 1) (unique, 0x22f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_372 | StmtNode | branch | 0x6645f8 | 186 |
| expr_373 | ExprNode | None (ram, 0x664438, 1), (unique, 0x2400, 1) | — | — |
| stmt_374 | StmtNode | return | 0x664624 | 187 |
| expr_375 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6643d8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x6643d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 2 | 0x6643e0 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 3 | 0x6643e0 | if ((unique, 0x2400, 1)) goto (ram, 0x6645fc, 1) |  | (ram, 0x6645fc, 1), (unique, 0x2400, 1) | inferred |
| 4 | 0x664410 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x664410 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1d8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1d8, 8) | inferred |
| 6 | 0x664414 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x664414 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 8 | 0x664420 | (register, 0x40a0, 4) = copy((const, 0x0, 4)) | (register, 0x40a0, 4) | (const, 0x0, 4) | inferred |
| 9 | 0x664438 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x664438 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 11 | 0x664438 | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (unique, 0x22f00, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (unique, 0x22f00, 4) | inferred |
| 12 | 0x664438 | (unique, 0xc000, 8) = ptrsub((register, 0x40b0, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x40b0, 8), (const, 0x10, 8) | inferred |
| 13 | 0x66443c | (unique, 0xb700, 8) = int_sext((unique, 0x100001ca, 4)) | (unique, 0xb700, 8) | (unique, 0x100001ca, 4) | inferred |
| 14 | 0x66443c | (unique, 0x100001ca, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100001ca, 4) | (unique, 0x48f00, 4) | inferred |
| 15 | 0x664444 | (unique, 0x1000006e, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x1000006e, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 16 | 0x664444 | (unique, 0x23700, 8) = ptradd((unique, 0x1000006e, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000006e, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 17 | 0x664448 | (unique, 0x1d00, 1) = int_less((const, 0x3, 4), (unique, 0x48f00, 4)) | (unique, 0x1d00, 1) | (const, 0x3, 4), (unique, 0x48f00, 4) | inferred |
| 18 | 0x664448 | if ((unique, 0x1d00, 1)) goto (ram, 0x664454, 1) |  | (ram, 0x664454, 1), (unique, 0x1d00, 1) | inferred |
| 19 | 0x66444c | (register, 0x40d0, 8) = *((const, 0x1b1, 4)) | (register, 0x40d0, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 20 | 0x664450 | (unique, 0x31400, 1) = int_equal((register, 0x40d0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40d0, 8), (const, 0x0, 8) | inferred |
| 21 | 0x664450 | if ((unique, 0x31400, 1)) goto (ram, 0x664478, 1) |  | (ram, 0x664478, 1), (unique, 0x31400, 1) | inferred |
| 22 | 0x664454 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000007e, 8) | exact |
| 23 | 0x664454 | (unique, 0x1000007e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x66445c | *((unique, 0xc000, 8)) = (const, 0x34, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x34, 4) | exact |
| 25 | 0x66445c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 26 | 0x664460 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000086, 8) | exact |
| 27 | 0x664460 | (unique, 0x10000086, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000086, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x664464 | *((unique, 0x100001ce, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100001ce, 8), (unique, 0x48f00, 4) | exact |
| 29 | 0x664464 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 30 | 0x664464 | (unique, 0x100001ce, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 4)) | (unique, 0x100001ce, 8) | (unique, 0xc000, 8), (const, 0x0, 4) | inferred |
| 31 | 0x664468 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000008e, 8) | exact |
| 32 | 0x664468 | (unique, 0x1000008e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x66446c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000018a, 8) | exact |
| 34 | 0x66446c | (unique, 0x1000018a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000018a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 35 | 0x664470 | (register, 0x4040, 8)((unique, 0x100001d6, 8)) |  | (register, 0x4040, 8), (unique, 0x100001d6, 8) | inferred |
| 36 | 0x664470 | (unique, 0x100001d6, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001d6, 8) | (register, 0x4000, 8) | inferred |
| 37 | 0x664474 | (register, 0x40d0, 8) = *((const, 0x1b1, 4)) | (register, 0x40d0, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 38 | 0x664478 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 39 | 0x664478 | (register, 0x40d0, 8) = phi((register, 0x40d0, 8), (register, 0x40d0, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (register, 0x40d0, 8) | inferred |
| 40 | 0x664478 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x108, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x108, 8) | inferred |
| 41 | 0x66447c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 42 | 0x664480 | if ((register, 0x108, 1)) goto (ram, 0x6645d0, 1) |  | (ram, 0x6645d0, 1), (register, 0x108, 1) | inferred |
| 43 | 0x664484 | (register, 0x4040, 8) = int_sext((unique, 0x100001e6, 4)) | (register, 0x4040, 8) | (unique, 0x100001e6, 4) | inferred |
| 44 | 0x664484 | (unique, 0x100001e6, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100001e6, 4) | (unique, 0x48f00, 4) | inferred |
| 45 | 0x66448c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40d8, 8) | exact |
| 46 | 0x66448c | (unique, 0x100000a6, 8) = ptradd((register, 0x40a8, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x100000a6, 8) | (register, 0x40a8, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 47 | 0x66448c | (unique, 0x100000ae, 8) = ptrsub((unique, 0x100000a6, 8), (const, 0x0, 8)) | (unique, 0x100000ae, 8) | (unique, 0x100000a6, 8), (const, 0x0, 8) | inferred |
| 48 | 0x66448c | (register, 0x40d8, 8) = ptradd((unique, 0x100000ae, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (register, 0x40d8, 8) | (unique, 0x100000ae, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 49 | 0x664490 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 50 | 0x664490 | if ((unique, 0x31400, 1)) goto (ram, 0x6644b0, 1) |  | (ram, 0x6644b0, 1), (unique, 0x31400, 1) | inferred |
| 51 | 0x664494 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 52 | 0x664494 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 53 | 0x6644a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000c6, 8) | exact |
| 54 | 0x6644a4 | (unique, 0x100000c6, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000c6, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 55 | 0x6644a8 | (register, 0x4000, 8) = (register, 0x4040, 8)((unique, 0x100001ea, 8), (const, 0x1, 4), (const, 0x100, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (unique, 0x100001ea, 8), (const, 0x1, 4), (c... | inferred |
| 56 | 0x6644a8 | (unique, 0x100001ea, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001ea, 8) | (register, 0x4000, 8) | inferred |
| 57 | 0x6644ac | *((register, 0x40d8, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (register, 0x40d8, 8), (register, 0x4000, 8) | exact |
| 58 | 0x6644b0 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 59 | 0x6644b0 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 60 | 0x6644b4 | (unique, 0x100001aa, 8) = ptrsub((register, 0x40d0, 8), (const, 0x0, 8)) | (unique, 0x100001aa, 8) | (register, 0x40d0, 8), (const, 0x0, 8) | inferred |
| 61 | 0x6644b4 | (unique, 0x23700, 8) = ptradd((unique, 0x100001aa, 8), (const, 0x4, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (unique, 0x100001aa, 8), (const, 0x4, 8), (const, 0x2, 8) | inferred |
| 62 | 0x6644b8 | (unique, 0x100001f2, 8) = ptradd((register, 0x4000, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0x100001f2, 8) | (register, 0x4000, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 63 | 0x6644b8 | (unique, 0x23700, 8) = cast((unique, 0x100001f2, 8)) | (unique, 0x23700, 8) | (unique, 0x100001f2, 8) | inferred |
| 64 | 0x6644bc | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0x100001ba, 8) | exact |
| 65 | 0x6644bc | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 66 | 0x6644bc | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 67 | 0x6644bc | (register, 0x4050, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 68 | 0x6644bc | (register, 0x5020, 8) = int_zext((register, 0x5020, 2)) | (register, 0x5020, 8) | (register, 0x5020, 2) | inferred |
| 69 | 0x6644bc | (unique, 0x100001fa, 8) = ptradd((register, 0x4048, 8), (const, 0xfffffffffffffffc, 8), (const, 0x2, 8)) | (unique, 0x100001fa, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffffc, 8), (const, 0x2, 8) | inferred |
| 70 | 0x6644bc | (unique, 0x100001ba, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100001ba, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 71 | 0x6644bc | (unique, 0xcb00, 8) = cast((unique, 0x100001fa, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001fa, 8) | inferred |
| 72 | 0x6644c0 | (unique, 0x1000020a, 8) = (unique, 0x10000202, 8) + (register, 0x4040, 8) | (unique, 0x1000020a, 8) | (unique, 0x10000202, 8), (register, 0x4040, 8) | exact |
| 73 | 0x6644c0 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x1a6500, 8) | exact |
| 74 | 0x6644c0 | (unique, 0x10000036, 8) = ptrsub((const, 0x0, 8), (const, 0x85a380, 8)) | (unique, 0x10000036, 8) | (const, 0x0, 8), (const, 0x85a380, 8) | inferred |
| 75 | 0x6644c0 | (unique, 0x10000202, 8) = cast((unique, 0x10000036, 8)) | (unique, 0x10000202, 8) | (unique, 0x10000036, 8) | inferred |
| 76 | 0x6644c0 | (unique, 0x1a6500, 8) = cast((unique, 0x1000020a, 8)) | (unique, 0x1a6500, 8) | (unique, 0x1000020a, 8) | inferred |
| 77 | 0x6644c4 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 78 | 0x6644c8 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x40, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x40, 8) | inferred |
| 79 | 0x6644cc | (unique, 0x10000212, 8) = (const, 0x10a, 4)((register, 0x5020, 8)) | (unique, 0x10000212, 8) | (const, 0x10a, 4), (register, 0x5020, 8) | inferred |
| 80 | 0x6644cc | (register, 0x5020, 8) = cast((unique, 0x10000212, 8)) | (register, 0x5020, 8) | (unique, 0x10000212, 8) | inferred |
| 81 | 0x6644d0 | (register, 0x5020, 8) = float_mult((register, 0x5000, 8), (register, 0x5020, 8)) | (register, 0x5020, 8) | (register, 0x5000, 8), (register, 0x5020, 8) | inferred |
| 82 | 0x6644d4 | (register, 0x5020, 8) = float_mult((register, 0x5020, 8), (const, 0x4020000000000000, 8)) | (register, 0x5020, 8) | (register, 0x5020, 8), (const, 0x4020000000000000, 8) | inferred |
| 83 | 0x6644d8 | (register, 0x5020, 8) = float_div((const, 0x3ff0000000000000, 8), (register, 0x5020, 8)) | (register, 0x5020, 8) | (const, 0x3ff0000000000000, 8), (register, 0x5020, 8) | inferred |
| 84 | 0x6644dc | (register, 0x5020, 4) = float2float((register, 0x5020, 8)) | (register, 0x5020, 4) | (register, 0x5020, 8) | inferred |
| 85 | 0x6644e0 | *((unique, 0xcb00, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5020, 4) | exact |
| 86 | 0x6644e0 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8) | inferred |
| 87 | 0x6644e4 | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 88 | 0x6644e4 | (register, 0x5020, 8) = int_zext((register, 0x5020, 2)) | (register, 0x5020, 8) | (register, 0x5020, 2) | inferred |
| 89 | 0x6644e4 | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xfffffffffffffffd, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffffd, 8), (const, 0x2, 8) | inferred |
| 90 | 0x6644e8 | (unique, 0x1000021a, 8) = (const, 0x10a, 4)((register, 0x5020, 8)) | (unique, 0x1000021a, 8) | (const, 0x10a, 4), (register, 0x5020, 8) | inferred |
| 91 | 0x6644e8 | (register, 0x5020, 8) = cast((unique, 0x1000021a, 8)) | (register, 0x5020, 8) | (unique, 0x1000021a, 8) | inferred |
| 92 | 0x6644ec | (register, 0x5020, 8) = float_mult((register, 0x5000, 8), (register, 0x5020, 8)) | (register, 0x5020, 8) | (register, 0x5000, 8), (register, 0x5020, 8) | inferred |
| 93 | 0x6644f0 | (register, 0x5020, 8) = float_mult((register, 0x5020, 8), (const, 0x3ff63150b14861ef, 8)) | (register, 0x5020, 8) | (register, 0x5020, 8), (const, 0x3ff63150b14861ef, 8) | inferred |
| 94 | 0x6644f4 | (register, 0x5020, 8) = float_mult((register, 0x5020, 8), (const, 0x4020000000000000, 8)) | (register, 0x5020, 8) | (register, 0x5020, 8), (const, 0x4020000000000000, 8) | inferred |
| 95 | 0x6644f8 | (register, 0x5020, 8) = float_div((const, 0x3ff0000000000000, 8), (register, 0x5020, 8)) | (register, 0x5020, 8) | (const, 0x3ff0000000000000, 8), (register, 0x5020, 8) | inferred |
| 96 | 0x6644fc | (register, 0x5020, 4) = float2float((register, 0x5020, 8)) | (register, 0x5020, 4) | (register, 0x5020, 8) | inferred |
| 97 | 0x664500 | *((unique, 0xcb00, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5020, 4) | exact |
| 98 | 0x664500 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffffd, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffffd, 8), (const, 0x4, 8) | inferred |
| 99 | 0x664504 | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 100 | 0x664504 | (register, 0x5020, 8) = int_zext((register, 0x5020, 2)) | (register, 0x5020, 8) | (register, 0x5020, 2) | inferred |
| 101 | 0x664504 | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x2, 8) | inferred |
| 102 | 0x664508 | (unique, 0x10000222, 8) = (const, 0x10a, 4)((register, 0x5020, 8)) | (unique, 0x10000222, 8) | (const, 0x10a, 4), (register, 0x5020, 8) | inferred |
| 103 | 0x664508 | (register, 0x5020, 8) = cast((unique, 0x10000222, 8)) | (register, 0x5020, 8) | (unique, 0x10000222, 8) | inferred |
| 104 | 0x66450c | (register, 0x5020, 8) = float_mult((register, 0x5000, 8), (register, 0x5020, 8)) | (register, 0x5020, 8) | (register, 0x5000, 8), (register, 0x5020, 8) | inferred |
| 105 | 0x664510 | (register, 0x5020, 8) = float_mult((register, 0x5020, 8), (const, 0x3ff4e7ae914d6fca, 8)) | (register, 0x5020, 8) | (register, 0x5020, 8), (const, 0x3ff4e7ae914d6fca, 8) | inferred |
| 106 | 0x664514 | (register, 0x5020, 8) = float_mult((register, 0x5020, 8), (const, 0x4020000000000000, 8)) | (register, 0x5020, 8) | (register, 0x5020, 8), (const, 0x4020000000000000, 8) | inferred |
| 107 | 0x664518 | (register, 0x5020, 8) = float_div((const, 0x3ff0000000000000, 8), (register, 0x5020, 8)) | (register, 0x5020, 8) | (const, 0x3ff0000000000000, 8), (register, 0x5020, 8) | inferred |
| 108 | 0x66451c | (register, 0x5020, 4) = float2float((register, 0x5020, 8)) | (register, 0x5020, 4) | (register, 0x5020, 8) | inferred |
| 109 | 0x664520 | *((unique, 0xcb00, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5020, 4) | exact |
| 110 | 0x664520 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8) | inferred |
| 111 | 0x664524 | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 112 | 0x664524 | (register, 0x5020, 8) = int_zext((register, 0x5020, 2)) | (register, 0x5020, 8) | (register, 0x5020, 2) | inferred |
| 113 | 0x664524 | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8) | inferred |
| 114 | 0x664528 | (unique, 0x1000022a, 8) = (const, 0x10a, 4)((register, 0x5020, 8)) | (unique, 0x1000022a, 8) | (const, 0x10a, 4), (register, 0x5020, 8) | inferred |
| 115 | 0x664528 | (register, 0x5020, 8) = cast((unique, 0x1000022a, 8)) | (register, 0x5020, 8) | (unique, 0x1000022a, 8) | inferred |
| 116 | 0x66452c | (register, 0x5020, 8) = float_mult((register, 0x5000, 8), (register, 0x5020, 8)) | (register, 0x5020, 8) | (register, 0x5000, 8), (register, 0x5020, 8) | inferred |
| 117 | 0x664530 | (register, 0x5020, 8) = float_mult((register, 0x5020, 8), (const, 0x3ff2d062ef6c11aa, 8)) | (register, 0x5020, 8) | (register, 0x5020, 8), (const, 0x3ff2d062ef6c11aa, 8) | inferred |
| 118 | 0x664534 | (register, 0x5020, 8) = float_mult((register, 0x5020, 8), (const, 0x4020000000000000, 8)) | (register, 0x5020, 8) | (register, 0x5020, 8), (const, 0x4020000000000000, 8) | inferred |
| 119 | 0x664538 | (register, 0x5020, 8) = float_div((const, 0x3ff0000000000000, 8), (register, 0x5020, 8)) | (register, 0x5020, 8) | (const, 0x3ff0000000000000, 8), (register, 0x5020, 8) | inferred |
| 120 | 0x66453c | (register, 0x5020, 4) = float2float((register, 0x5020, 8)) | (register, 0x5020, 4) | (register, 0x5020, 8) | inferred |
| 121 | 0x664540 | *((unique, 0xcb00, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5020, 4) | exact |
| 122 | 0x664540 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 123 | 0x664544 | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 124 | 0x664544 | (register, 0x5020, 8) = int_zext((register, 0x5020, 2)) | (register, 0x5020, 8) | (register, 0x5020, 2) | inferred |
| 125 | 0x664548 | (unique, 0x10000232, 8) = (const, 0x10a, 4)((register, 0x5020, 8)) | (unique, 0x10000232, 8) | (const, 0x10a, 4), (register, 0x5020, 8) | inferred |
| 126 | 0x664548 | (register, 0x5020, 8) = cast((unique, 0x10000232, 8)) | (register, 0x5020, 8) | (unique, 0x10000232, 8) | inferred |
| 127 | 0x66454c | (register, 0x5020, 8) = float_mult((register, 0x5000, 8), (register, 0x5020, 8)) | (register, 0x5020, 8) | (register, 0x5000, 8), (register, 0x5020, 8) | inferred |
| 128 | 0x664550 | (register, 0x5020, 8) = float_mult((register, 0x5020, 8), (const, 0x4020000000000000, 8)) | (register, 0x5020, 8) | (register, 0x5020, 8), (const, 0x4020000000000000, 8) | inferred |
| 129 | 0x664554 | (register, 0x5020, 8) = float_div((const, 0x3ff0000000000000, 8), (register, 0x5020, 8)) | (register, 0x5020, 8) | (const, 0x3ff0000000000000, 8), (register, 0x5020, 8) | inferred |
| 130 | 0x664558 | (register, 0x5020, 4) = float2float((register, 0x5020, 8)) | (register, 0x5020, 4) | (register, 0x5020, 8) | inferred |
| 131 | 0x66455c | *((register, 0x4050, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (register, 0x4050, 8), (register, 0x5020, 4) | exact |
| 132 | 0x664560 | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 133 | 0x664560 | (register, 0x5020, 8) = int_zext((register, 0x5020, 2)) | (register, 0x5020, 8) | (register, 0x5020, 2) | inferred |
| 134 | 0x664560 | (unique, 0xbe00, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 135 | 0x664564 | (unique, 0x1000023a, 8) = (const, 0x10a, 4)((register, 0x5020, 8)) | (unique, 0x1000023a, 8) | (const, 0x10a, 4), (register, 0x5020, 8) | inferred |
| 136 | 0x664564 | (register, 0x5020, 8) = cast((unique, 0x1000023a, 8)) | (register, 0x5020, 8) | (unique, 0x1000023a, 8) | inferred |
| 137 | 0x664568 | (register, 0x5020, 8) = float_mult((register, 0x5000, 8), (register, 0x5020, 8)) | (register, 0x5020, 8) | (register, 0x5000, 8), (register, 0x5020, 8) | inferred |
| 138 | 0x66456c | (register, 0x5020, 8) = float_mult((register, 0x5020, 8), (const, 0x3fe92469c0a7bf3b, 8)) | (register, 0x5020, 8) | (register, 0x5020, 8), (const, 0x3fe92469c0a7bf3b, 8) | inferred |
| 139 | 0x664570 | (register, 0x5020, 8) = float_mult((register, 0x5020, 8), (const, 0x4020000000000000, 8)) | (register, 0x5020, 8) | (register, 0x5020, 8), (const, 0x4020000000000000, 8) | inferred |
| 140 | 0x664574 | (register, 0x5020, 8) = float_div((const, 0x3ff0000000000000, 8), (register, 0x5020, 8)) | (register, 0x5020, 8) | (const, 0x3ff0000000000000, 8), (register, 0x5020, 8) | inferred |
| 141 | 0x664578 | (register, 0x5020, 4) = float2float((register, 0x5020, 8)) | (register, 0x5020, 4) | (register, 0x5020, 8) | inferred |
| 142 | 0x66457c | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 143 | 0x66457c | (unique, 0xc000, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 144 | 0x664580 | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 145 | 0x664580 | (register, 0x5020, 8) = int_zext((register, 0x5020, 2)) | (register, 0x5020, 8) | (register, 0x5020, 2) | inferred |
| 146 | 0x664580 | (unique, 0xbe00, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 147 | 0x664584 | (unique, 0x10000242, 8) = (const, 0x10a, 4)((register, 0x5020, 8)) | (unique, 0x10000242, 8) | (const, 0x10a, 4), (register, 0x5020, 8) | inferred |
| 148 | 0x664584 | (register, 0x5020, 8) = cast((unique, 0x10000242, 8)) | (register, 0x5020, 8) | (unique, 0x10000242, 8) | inferred |
| 149 | 0x664588 | (register, 0x5020, 8) = float_mult((register, 0x5000, 8), (register, 0x5020, 8)) | (register, 0x5020, 8) | (register, 0x5000, 8), (register, 0x5020, 8) | inferred |
| 150 | 0x66458c | (register, 0x5020, 8) = float_mult((register, 0x5020, 8), (const, 0x3fe1517a7bc720bb, 8)) | (register, 0x5020, 8) | (register, 0x5020, 8), (const, 0x3fe1517a7bc720bb, 8) | inferred |
| 151 | 0x664590 | (register, 0x5020, 8) = float_mult((register, 0x5020, 8), (const, 0x4020000000000000, 8)) | (register, 0x5020, 8) | (register, 0x5020, 8), (const, 0x4020000000000000, 8) | inferred |
| 152 | 0x664594 | (register, 0x5020, 8) = float_div((const, 0x3ff0000000000000, 8), (register, 0x5020, 8)) | (register, 0x5020, 8) | (const, 0x3ff0000000000000, 8), (register, 0x5020, 8) | inferred |
| 153 | 0x664598 | (register, 0x5020, 4) = float2float((register, 0x5020, 8)) | (register, 0x5020, 4) | (register, 0x5020, 8) | inferred |
| 154 | 0x66459c | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 155 | 0x66459c | (unique, 0xc000, 8) = ptradd((register, 0x4050, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 156 | 0x6645a0 | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 157 | 0x6645a0 | (register, 0x5020, 8) = int_zext((register, 0x5020, 2)) | (register, 0x5020, 8) | (register, 0x5020, 2) | inferred |
| 158 | 0x6645a0 | (unique, 0xbe00, 8) = ptradd((register, 0x4048, 8), (const, 0x3, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4048, 8), (const, 0x3, 8), (const, 0x2, 8) | inferred |
| 159 | 0x6645a4 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x8, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x8, 8), (const, 0x2, 8) | inferred |
| 160 | 0x6645a8 | (unique, 0x1000024a, 8) = (const, 0x10a, 4)((register, 0x5020, 8)) | (unique, 0x1000024a, 8) | (const, 0x10a, 4), (register, 0x5020, 8) | inferred |
| 161 | 0x6645a8 | (register, 0x5020, 8) = cast((unique, 0x1000024a, 8)) | (register, 0x5020, 8) | (unique, 0x1000024a, 8) | inferred |
| 162 | 0x6645ac | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (register, 0x5020, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5020, 8) | inferred |
| 163 | 0x6645b0 | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (const, 0x3fd1a855de72ab5d, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (const, 0x3fd1a855de72ab5d, 8) | inferred |
| 164 | 0x6645b4 | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (const, 0x4020000000000000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (const, 0x4020000000000000, 8) | inferred |
| 165 | 0x6645b8 | (register, 0x5000, 8) = float_div((const, 0x3ff0000000000000, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (const, 0x3ff0000000000000, 8), (register, 0x5000, 8) | inferred |
| 166 | 0x6645bc | (register, 0x5000, 4) = float2float((register, 0x5000, 8)) | (register, 0x5000, 4) | (register, 0x5000, 8) | inferred |
| 167 | 0x6645c0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 168 | 0x6645c0 | (unique, 0xc000, 8) = ptradd((register, 0x4050, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 169 | 0x6645c4 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 170 | 0x6645c8 | if ((register, 0x108, 1)) goto (ram, 0x6644bc, 1) |  | (ram, 0x6644bc, 1), (register, 0x108, 1) | inferred |
| 171 | 0x6645d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000014e, 8) | exact |
| 172 | 0x6645d0 | (unique, 0x1000014e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000014e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 173 | 0x6645d8 | *((unique, 0xc000, 8)) = (const, 0x30, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x30, 4) | exact |
| 174 | 0x6645d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 175 | 0x6645dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000156, 8) | exact |
| 176 | 0x6645dc | (unique, 0x10000156, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000156, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 177 | 0x6645e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001a2, 8) | exact |
| 178 | 0x6645e0 | (unique, 0x100001a2, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001a2, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 179 | 0x6645e4 | (register, 0x4040, 8)((unique, 0x100001de, 8)) |  | (register, 0x4040, 8), (unique, 0x100001de, 8) | inferred |
| 180 | 0x6645e4 | (unique, 0x100001de, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001de, 8) | (register, 0x4000, 8) | inferred |
| 181 | 0x6645e8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 182 | 0x6645e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 183 | 0x6645ec | (unique, 0x22f00, 4) = (register, 0x40a0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a0, 4), (const, 0x1, 4) | exact |
| 184 | 0x6645f0 | (unique, 0x23700, 8) = ptradd((register, 0x40b0, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 185 | 0x6645f8 | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 186 | 0x6645f8 | if ((unique, 0x2400, 1)) goto (ram, 0x664438, 1) |  | (ram, 0x664438, 1), (unique, 0x2400, 1) | inferred |
| 187 | 0x664624 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x6643a8\n0x6643e0"]
    BB1["Block 1\n0x6643e4\n0x664434"]
    BB2["Block 2\n0x664438\n0x664448"]
    BB3["Block 3\n0x66444c\n0x664450"]
    BB4["Block 4\n0x664454\n0x664474"]
    BB5["Block 5\n0x664478\n0x664480"]
    BB6["Block 6\n0x6645d0\n0x6645e4"]
    BB7["Block 7\n0x664484\n0x664490"]
    BB8["Block 8\n0x664494\n0x6644ac"]
    BB9["Block 9\n0x6644b0\n0x6644b8"]
    BB10["Block 10\n0x6644bc\n0x6645c8"]
    BB11["Block 11\n0x6645e8\n0x6645f8"]
    BB12["Block 12\n0x6645fc\n0x664624"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB11
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6643a8 | 0x6643e0 | 0 | 2 |
| 1 | 0x6643e4 | 0x664434 | 1 | 1 |
| 2 | 0x664438 | 0x664448 | 2 | 2 |
| 3 | 0x66444c | 0x664450 | 1 | 2 |
| 4 | 0x664454 | 0x664474 | 2 | 1 |
| 5 | 0x664478 | 0x664480 | 2 | 2 |
| 6 | 0x6645d0 | 0x6645e4 | 1 | 1 |
| 7 | 0x664484 | 0x664490 | 1 | 2 |
| 8 | 0x664494 | 0x6644ac | 1 | 1 |
| 9 | 0x6644b0 | 0x6644b8 | 2 | 1 |
| 10 | 0x6644bc | 0x6645c8 | 2 | 2 |
| 11 | 0x6645e8 | 0x6645f8 | 2 | 2 |
| 12 | 0x6645fc | 0x664624 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x6643a8\n0x6643e3"]
    BB1["Block 1\n0x6643e4\n0x664437"]
    BB2["Block 2\n0x664438\n0x66444b"]
    BB3["Block 3\n0x66444c\n0x664453"]
    BB4["Block 4\n0x664454\n0x664477"]
    BB5["Block 5\n0x664478\n0x664483"]
    BB6["Block 6\n0x664484\n0x664493"]
    BB7["Block 7\n0x664494\n0x6644af"]
    BB8["Block 8\n0x6644b0\n0x6644bb"]
    BB9["Block 9\n0x6644bc\n0x6645cb"]
    BB10["Block 10\n0x6645cc\n0x6645cf"]
    BB11["Block 11\n0x6645d0\n0x6645e7"]
    BB12["Block 12\n0x6645e8\n0x6645fb"]
    BB13["Block 13\n0x6645fc\n0x664627"]
    BB0 -->|"CONDITIONAL JUMP"| BB13
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB2
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6643a8 | 0x6643e3 | 15 |
| 1 | 0x6643e4 | 0x664437 | 21 |
| 2 | 0x664438 | 0x66444b | 5 |
| 3 | 0x66444c | 0x664453 | 2 |
| 4 | 0x664454 | 0x664477 | 9 |
| 5 | 0x664478 | 0x664483 | 3 |
| 6 | 0x664484 | 0x664493 | 4 |
| 7 | 0x664494 | 0x6644af | 7 |
| 8 | 0x6644b0 | 0x6644bb | 3 |
| 9 | 0x6644bc | 0x6645cb | 68 |
| 10 | 0x6645cc | 0x6645cf | 1 |
| 11 | 0x6645d0 | 0x6645e7 | 6 |
| 12 | 0x6645e8 | 0x6645fb | 5 |
| 13 | 0x6645fc | 0x664627 | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 5 | 11 |
| 0 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | cinfo | typedef j_compress_ptr jpeg_compress_... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100001ce, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (register, 0x40d8, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (unique, 0xcb00, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (unique, 0xcb00, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (unique, 0xcb00, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (unique, 0xcb00, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (register, 0x4050, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    start_pass_fdctmgr["start_pass_fdctmgr"]
    None_callee[""]
    start_pass_fdctmgr --->|"indirect"| None_callee
    None_callee[""]
    start_pass_fdctmgr --->|"indirect"| None_callee
    None_callee[""]
    start_pass_fdctmgr -->|"call"| None_callee
    None_callee[""]
    start_pass_fdctmgr -->|"call"| None_callee
    None_callee[""]
    start_pass_fdctmgr -->|"call"| None_callee
    None_callee[""]
    start_pass_fdctmgr -->|"call"| None_callee
    None_callee[""]
    start_pass_fdctmgr -->|"call"| None_callee
    None_callee[""]
    start_pass_fdctmgr -->|"call"| None_callee
    None_callee[""]
    start_pass_fdctmgr -->|"call"| None_callee
    None_callee[""]
    start_pass_fdctmgr -->|"call"| None_callee
    None_callee[""]
    start_pass_fdctmgr --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x664470` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6644a8` | Yes | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x6644cc` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x6644e8` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x664508` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x664528` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x664548` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x664564` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x664584` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x6645a8` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6645e4` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87b848` | — | — | INDIRECTION | No | Yes |
| `0x8dd110` | — | — | DATA | No | Yes |
| `0x664344` | jinit_forward_dct | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff60` | — | start_pass_fdctmgr | — | WRITE | Yes | Yes |
